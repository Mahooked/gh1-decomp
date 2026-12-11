#!/usr/bin/env python3
"""Automatically match simple leaf functions (accessors and thunks).

Scans the remaining assembly for small functions with a recognizable shape,
generates candidate C, compiles it with ee-gcc 3.2.3 and keeps the ones that
byte-match the retail image.

Usage:
    py tools/auto_match.py            # try everything
    py tools/auto_match.py --max 0x40
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

from ee_gcc import DEFAULT_FLAGS, compile_c
from compare import compare, load_symbol_values

ROOT = Path(__file__).resolve().parent.parent
ROM = ROOT / "build" / "SLUS_212.24.rom"
SYMBOL_ADDRS = ROOT / "symbol_addrs.txt"
ASM_DIR = ROOT / "asm" / "cod"
SRC_DIR = ROOT / "src" / "cod"
OUT_DIR = ROOT / "build" / "match" / "auto"
MATCHED = ROOT / "matched.txt"

INSN_RE = re.compile(r"/\*\s*[0-9A-F]+\s+([0-9A-F]+)\s+[0-9A-F]+\s*\*/\s+(\S+)\s*(.*)$")
SYMBOL_LINE_RE = re.compile(r"^(\S+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;")


def load_addresses() -> dict[str, int]:
    out = {}
    for line in SYMBOL_ADDRS.read_text(encoding="utf-8").splitlines():
        m = SYMBOL_LINE_RE.match(line.strip())
        if m:
            out[m.group(1)] = int(m.group(2), 16)
    return out


def load_matched() -> dict[str, int]:
    out = {}
    if MATCHED.exists():
        for line in MATCHED.read_text(encoding="utf-8").splitlines():
            parts = line.split()
            if len(parts) == 2 and not line.startswith("#"):
                out[parts[0]] = int(parts[1], 16)
    return out


def save_matched(entries: dict[str, int]) -> None:
    header = [
        "# Functions with a byte-matching C implementation in src/",
        "# name size",
    ]
    body = [
        f"{n} 0x{s:X}"
        for n, s in sorted(
            entries.items(),
            key=lambda kv: int(kv[0].rsplit("_", 1)[-1], 16) if kv[0].startswith("func_") else 0,
        )
    ]
    MATCHED.write_text("\n".join(header + body) + "\n", encoding="utf-8", newline="\n")


def parse_function(path: Path) -> tuple[str, list[tuple[str, str]]] | None:
    text = path.read_text(encoding="utf-8", errors="replace")
    m = re.search(r"nonmatching\s+(\S+),\s*(0x[0-9A-Fa-f]+)", text)
    if not m:
        return None
    # Trust the declared size: spimdisasm emits padding `nop`s after the
    # function that belong to the next symbol, not to this one.
    size = int(m.group(2), 16)
    insns = []
    for line in text.splitlines():
        im = INSN_RE.search(line)
        if im:
            insns.append((im.group(2), " ".join(im.group(3).split())))
    return m.group(1), insns[: size // 4]


def mem_operand(op: str) -> tuple[int, str] | None:
    m = re.fullmatch(r"(-?0x[0-9A-Fa-f]+|\d+)\((\$\w+)\)", op)
    if not m:
        return None
    return int(m.group(1), 0), m.group(2)


_LOAD_TYPES = {
    "lw": ("int", 4),
    "lh": ("short", 2),
    "lhu": ("unsigned short", 2),
    "lb": ("signed char", 1),
    "lbu": ("unsigned char", 1),
}


def _arg_setup(insn: tuple[str, str]) -> tuple[int, str, set[int]] | None:
    """Recognize a write to an argument register ($a0-$a3).

    Returns (dest_register, C_expression, source_registers) where the C
    expression refers to the wrapper's parameters as ``p0``..``p3``.
    """
    mn, op = insn
    parts = [x.strip() for x in op.split(",")]
    if not parts:
        return None
    m = re.fullmatch(r"\$a([0-3])", parts[0])
    if not m:
        return None
    dst = int(m.group(1))

    # argument setup: $aN = constant
    if mn == "la" and len(parts) == 2:
        return dst, f"(int)&{parts[1]}", set()

    # constant: $aN = imm
    if mn in ("addiu", "ori") and len(parts) == 3 and parts[1] == "$zero":
        return dst, str(int(parts[2], 0)), set()
    if mn in ("daddu", "or") and len(parts) == 3 and parts[1] == "$zero" and parts[2] == "$zero":
        return dst, "0", set()

    # register copy: $aN = $aM
    if mn in ("daddu", "or") and len(parts) == 3 and parts[2] == "$zero":
        sm = re.fullmatch(r"\$a([0-3])", parts[1])
        if sm:
            src = int(sm.group(1))
            return dst, f"p{src}", {src}

    # load from a source argument register: $aN = mem[$aM + off]
    if mn in _LOAD_TYPES and len(parts) == 2:
        mem = mem_operand(parts[1])
        if mem:
            sm = re.fullmatch(r"\$a([0-3])", mem[1])
            if sm:
                src = int(sm.group(1))
                ctype, size = _LOAD_TYPES[mn]
                return dst, f"(({ctype} *)(long)p{src})[{mem[0] // size}]", {src}

    # pointer arithmetic: $aN = $aM + imm
    if mn == "addiu" and len(parts) == 3:
        sm = re.fullmatch(r"\$a([0-3])", parts[1])
        if sm:
            src = int(sm.group(1))
            return dst, f"p{src} + {int(parts[2], 0)}", {src}
    return None


def _merge_addr_pairs(
    insns: list[tuple[str, str]],
) -> list[tuple[str, str]]:
    """Fold `lui $aN,%hi(SYM)` + `addiu $aN,$aN,%lo(SYM)` into one `la`."""
    out: list[tuple[str, str]] = []
    pending: dict[int, str] = {}
    for mn, op in insns:
        if mn == "lui":
            m = re.fullmatch(r"\$a([0-3]), %hi\((\w+)\)", op)
            if m:
                pending[int(m.group(1))] = m.group(2)
                continue
        if mn == "addiu":
            m = re.fullmatch(r"\$a([0-3]), \$a([0-3]), %lo\((\w+)\)", op)
            if m and m.group(1) == m.group(2):
                reg = int(m.group(1))
                if pending.get(reg) == m.group(3):
                    out.append(("la", f"$a{reg}, {m.group(3)}"))
                    del pending[reg]
                    continue
        out.append((mn, op))
    return out


def wrapper_candidate(insns: list[tuple[str, str]]) -> str | None:
    """Recognize `save ra; jal target; [args]; restore ra; return` thunks.

    Argument registers are filled from constants, fields of a pointer
    argument, or passed through; the rest form the wrapper's parameters.
    """
    if len(insns) < 5:
        return None
    insns = _merge_addr_pairs(insns)

    # addiu $sp, $sp, -N
    mn, op = insns[0]
    parts = [x.strip() for x in op.split(",")]
    if mn != "addiu" or len(parts) != 3 or parts[0] != "$sp" or parts[1] != "$sp":
        return None
    frame = int(parts[2], 0)
    if frame >= 0:
        return None

    written: dict[int, tuple[str, set[int]]] = {}
    sources: set[int] = set()

    def add_setup(insn: tuple[str, str]) -> bool:
        setup = _arg_setup(insn)
        if setup is None:
            return False
        dst, expr, srcs = setup
        if dst in written:
            return False
        written[dst] = (expr, srcs)
        sources.update(srcs)
        return True

    i = 1
    # argument setup before the ra save
    while i < len(insns):
        mn, op = insns[i]
        if mn == "sd" and op.replace(" ", "").startswith("$ra,"):
            break
        if not add_setup(insns[i]):
            return None
        i += 1
    if i >= len(insns):
        return None
    save_off = op.split(",", 1)[1].strip()
    i += 1

    # argument setup between the ra save and the call
    while i < len(insns) and insns[i][0] != "jal":
        if not add_setup(insns[i]):
            return None
        i += 1

    # jal target
    if i >= len(insns) or insns[i][0] != "jal":
        return None
    target = insns[i][1]
    i += 1

    # branch-delay slot: another argument setup, or nop
    if i < len(insns):
        if insns[i][0] != "nop" and not add_setup(insns[i]):
            return None
        i += 1

    # optional result dereference through the return register
    result = None
    if i + 1 < len(insns) and insns[i][0] == "lw":
        rparts = [x.strip() for x in insns[i][1].split(",")]
        if len(rparts) == 2 and rparts[0] == "$v0":
            mem = mem_operand(rparts[1])
            if mem and mem[1] == "$v0":
                result = mem[0] // 4
                i += 1

    # ld $ra, <same offset>($sp)
    if i >= len(insns):
        return None
    mn, op = insns[i]
    if mn != "ld" or not op.replace(" ", "").startswith("$ra,") or op.split(",", 1)[1].strip() != save_off:
        return None
    i += 1

    # jr $ra
    if i >= len(insns) or insns[i] != ("jr", "$ra"):
        return None
    i += 1

    # addiu $sp, $sp, N
    if i >= len(insns):
        return None
    mn, op = insns[i]
    parts = [x.strip() for x in op.split(",")]
    if mn != "addiu" or len(parts) != 3 or parts[0] != "$sp" or parts[1] != "$sp" or int(parts[2], 0) != -frame:
        return None
    i += 1
    if i != len(insns):
        return None

    if not written:
        call = f"{target}()"
        if result is None:
            return f"extern void {target}(void);\nvoid f(void) {{ {call}; }}"
        return (
            f"extern int {target}(void);\n"
            f"int f(void) {{ return ((int *)(long){call})[{result}]; }}"
        )

    highest = max(set(written) | sources)
    params = sorted(sources | {r for r in range(highest + 1) if r not in written})
    sig = ", ".join(f"int p{r}" for r in params) if params else "void"
    decl = ", ".join(["int"] * (highest + 1))
    call = ", ".join(written[r][0] if r in written else f"p{r}" for r in range(highest + 1))
    extra_syms = sorted(
        {
            m.group(1)
            for expr, _ in written.values()
            for m in [re.search(r"&(\w+)$", expr)]
            if m
        }
    )
    extra = "".join(f"extern int {sym};\n" for sym in extra_syms)
    if result is None:
        return f"{extra}extern void {target}({decl});\nvoid f({sig}) {{ {target}({call}); }}"
    return (
        f"{extra}extern int {target}({decl});\n"
        f"int f({sig}) {{ return ((int *)(long){target}({call}))[{result}]; }}"
    )


def candidate(insns: list[tuple[str, str]], name: str) -> str | None:
    """Return a C body for a recognized instruction sequence, else None."""
    nop = insns[-1:] == [("nop", "")]
    body = insns[:-1] if nop else insns

    wrapper = wrapper_candidate(body)
    if wrapper is not None:
        return wrapper

    jr_idx = next((i for i, (mn, _) in enumerate(body) if mn == "jr"), None)
    if jr_idx is None or body[jr_idx][1] != "$ra":
        return None
    before = body[:jr_idx]
    after = body[jr_idx + 1 :]
    ops = before + after

    if not ops:
        return "void f(void) {}"

    # --- address of a global: lui $v0,%hi(SYM); jr $ra; addiu $v0,$v0,%lo(SYM)
    if len(before) == 1 and len(after) == 1:
        mn, op = before[0]
        m = re.fullmatch(r"\$v0, %hi\((\w+)\)", op)
        mn2, op2 = after[0]
        m2 = re.fullmatch(r"\$v0, \$v0, %lo\((\w+)\)", op2)
        if mn == "lui" and m and mn2 == "addiu" and m2 and m2.group(1) == m.group(1):
            sym = m.group(1)
            return f"extern int {sym};\nvoid *f(void) {{ return &{sym}; }}"

    # --- two-level field load: lw $v1,off($a0); jr $ra; lw $v0,off2($v1)
    if len(before) == 1 and len(after) == 1:
        mn, op = before[0]
        parts = [x.strip() for x in op.split(",")]
        if mn == "lw" and len(parts) == 2 and parts[0] == "$v1":
            mem = mem_operand(parts[1])
            mn2, op2 = after[0]
            parts2 = [x.strip() for x in op2.split(",")]
            if mem and mem[1] == "$a0" and mn2 == "lw" and len(parts2) == 2 and parts2[0] == "$v0":
                mem2 = mem_operand(parts2[1])
                if mem2 and mem2[1] == "$v1":
                    return f"int f(int *p) {{ return *(int *)(p[{mem[0] // 4}] + {mem2[0]}); }}"

    # --- field exchange / copy: lw $v0,off($a0); jr $ra; sw <src>,off2(<base>)
    if len(before) == 1 and len(after) == 1:
        lmn, lop = before[0]
        lparts = [x.strip() for x in lop.split(",")]
        smn, sop = after[0]
        sparts = [x.strip() for x in sop.split(",")]
        if lmn == "lw" and smn == "sw" and len(lparts) == 2 and len(sparts) == 2:
            lmem = mem_operand(lparts[1])
            smem = mem_operand(sparts[1])
            if lparts[0] == "$v0" and lmem and lmem[1] == "$a0" and smem:
                o1 = lmem[0] // 4
                o2 = smem[0] // 4
                if sparts[0] == "$a1" and smem[1] == "$a0":
                    return f"int f(int *p, int v) {{ int o = p[{o1}]; p[{o2}] = v; return o; }}"
                if sparts[0] == "$v0" and smem[1] == "$a0":
                    return f"int f(int *p) {{ int o = p[{o1}]; p[{o2}] = o; return o; }}"
                if sparts[0] == "$v0" and smem[1] == "$a2":
                    return f"int f(int *p, int x, int *q) {{ int o = p[{o1}]; q[{o2}] = o; return o; }}"

    # --- equality test: lw $v1,a($a0); lw $v0,b($a0); xor; jr; sltiu $v0,$v0,1
    if len(before) == 3 and len(after) == 1:
        (m0, o0), (m1, o1), (m2, o2) = before
        q0 = [x.strip() for x in o0.split(",")]
        q1 = [x.strip() for x in o1.split(",")]
        q2 = [x.strip() for x in o2.split(",")]
        amn, aop = after[0]
        if (
            m0 == "lw" and m1 == "lw" and m2 == "xor"
            and len(q0) == 2 and len(q1) == 2
            and q0[0] == "$v1" and q1[0] == "$v0"
            and q2 == ["$v0", "$v0", "$v1"]
            and amn == "sltiu" and aop.replace(" ", "") == "$v0,$v0,0x1"
        ):
            ma = mem_operand(q0[1])
            mb = mem_operand(q1[1])
            if ma and mb and ma[1] == "$a0" and mb[1] == "$a0":
                return f"int f(int *p) {{ return p[{mb[0] // 4}] == p[{ma[0] // 4}]; }}"

    # --- store zero: jr $ra; sw $zero,off($a0)
    if len(before) == 0 and len(after) == 1:
        mn, op = after[0]
        parts = [x.strip() for x in op.split(",")]
        if mn == "sw" and len(parts) == 2 and parts[0] == "$zero":
            mem = mem_operand(parts[1])
            if mem and mem[1] == "$a0":
                return f"void f(int *p) {{ p[{mem[0] // 4}] = 0; }}"

    if len(before) == 0 and len(after) == 1:
        mn, op = after[0]
        mem = mem_operand(op.split(",", 1)[-1].strip()) if "," in op else None
        if mem and mem[1] == "$a0":
            off, _ = mem
            if mn == "lw":
                return f"int f(int *p) {{ return p[{off // 4}]; }}"
            if mn == "lh":
                return f"short f(short *p) {{ return p[{off // 2}]; }}"
            if mn == "lhu":
                return f"unsigned short f(unsigned short *p) {{ return p[{off // 2}]; }}"
            if mn == "lb":
                return f"signed char f(signed char *p) {{ return p[{off}]; }}"
            if mn == "lbu":
                return f"unsigned char f(unsigned char *p) {{ return p[{off}]; }}"
            if mn == "lwc1":
                return f"float f(float *p) {{ return p[{off // 4}]; }}"
            if mn == "ldc1":
                return f"double f(double *p) {{ return p[{off // 8}]; }}"
            if mn == "sw":
                return f"void f(int *p, int v) {{ p[{off // 4}] = v; }}"
            if mn == "sh":
                return f"void f(short *p, short v) {{ p[{off // 2}] = v; }}"
            if mn == "sb":
                return f"void f(char *p, char v) {{ p[{off}] = v; }}"
            if mn == "swc1":
                return f"void f(float *p, float v) {{ p[{off // 4}] = v; }}"
            if mn == "sdc1":
                return f"void f(double *p, double v) {{ p[{off // 8}] = v; }}"

        # Value computed in the return delay slot:
        #   jr $ra; daddu $v0, $zero, $zero   -> return 0
        #   jr $ra; daddu $v0, $a0, $zero     -> return x
        #   jr $ra; addiu $v0, <src>, imm     -> return <src> + imm
        parts = [x.strip() for x in op.split(",")]
        if mn == "daddu" and len(parts) == 3 and parts[0] == "$v0":
            if parts[1] == "$zero" and parts[2] == "$zero":
                return "int f(void) { return 0; }"
            if parts[1] == "$a0" and parts[2] == "$zero":
                return "int f(int x) { return x; }"
        if mn in ("addiu", "ori") and len(parts) == 3 and parts[0] == "$v0":
            imm = int(parts[2], 0)
            if parts[1] == "$zero":
                return f"int f(void) {{ return {imm}; }}"
            if mn == "addiu" and parts[1] == "$a0":
                return f"int f(int x) {{ return x + {imm}; }}"
            if mn == "ori" and parts[1] == "$a0":
                return f"int f(int x) {{ return x | {imm}; }}"

    if len(before) == 1 and len(after) == 0:
        mn, op = before[0]
        parts = [x.strip() for x in op.split(",")]
        if mn in ("lw", "lh", "lhu", "lb", "lbu", "lwc1", "ldc1") and len(parts) == 2:
            mem = mem_operand(parts[1])
            if parts[0] == "$v0" and mem and mem[1] == "$a0":
                off = mem[0]
                if mn == "lw":
                    return f"int f(int *p) {{ return p[{off // 4}]; }}"
                if mn == "lh":
                    return f"short f(short *p) {{ return p[{off // 2}]; }}"
                if mn == "lhu":
                    return f"unsigned short f(unsigned short *p) {{ return p[{off // 2}]; }}"
                if mn == "lb":
                    return f"signed char f(signed char *p) {{ return p[{off}]; }}"
                if mn == "lbu":
                    return f"unsigned char f(unsigned char *p) {{ return p[{off}]; }}"
                if mn == "lwc1":
                    return f"float f(float *p) {{ return p[{off // 4}]; }}"
                if mn == "ldc1":
                    return f"double f(double *p) {{ return p[{off // 8}]; }}"
        if mn in ("sw", "sh", "sb", "swc1", "sdc1") and len(parts) == 2:
            mem = mem_operand(parts[1])
            if parts[0] == "$a1" and mem and mem[1] == "$a0":
                off = mem[0]
                if mn == "sw":
                    return f"void f(int *p, int v) {{ p[{off // 4}] = v; }}"
                if mn == "sh":
                    return f"void f(short *p, short v) {{ p[{off // 2}] = v; }}"
                if mn == "sb":
                    return f"void f(char *p, char v) {{ p[{off}] = v; }}"
                if mn == "swc1":
                    return f"void f(float *p, float v) {{ p[{off // 4}] = v; }}"
                if mn == "sdc1":
                    return f"void f(double *p, double v) {{ p[{off // 8}] = v; }}"
        if mn == "daddu" and parts == ["$v0", "$a0", "$zero"]:
            return "int f(int x) { return x; }"
        if mn == "daddu" and parts == ["$v0", "$zero", "$zero"]:
            return "int f(void) { return 0; }"
        if mn == "mtc1" and op.replace(" ", "") == "$zero,$f0":
            return "float f(void) { return 0.0f; }"
        if mn == "addiu" and len(parts) == 3 and parts[0] == "$v0" and parts[1] == "$a0":
            return f"int f(int x) {{ return x + {int(parts[2], 0)}; }}"
        if mn == "ori" and len(parts) == 3 and parts[0] == "$v0" and parts[1] == "$zero":
            return f"int f(void) {{ return {int(parts[2], 0)}; }}"

    def P(insn: tuple[str, str]) -> list[str]:
        return [x.strip() for x in insn[1].split(",")]

    # --- vtable constructor:
    #     lui $v1,%hi(SYM); daddu $v0,$a0,$zero; addiu $v1,$v1,%lo(SYM);
    #     jr $ra; sw $v1,off($a0)
    if len(before) == 3 and len(after) == 1:
        m = re.fullmatch(r"\$v1, %hi\((\w+)\)", before[0][1])
        m2 = re.fullmatch(r"\$v1, \$v1, %lo\((\w+)\)", before[2][1])
        ap = P(after[0])
        if (
            before[0][0] == "lui" and m
            and P(before[1]) == ["$v0", "$a0", "$zero"]
            and before[2][0] == "addiu" and m2 and m2.group(1) == m.group(1)
            and after[0][0] == "sw" and len(ap) == 2 and ap[0] == "$v1"
        ):
            mem = mem_operand(ap[1])
            if mem and mem[1] == "$a0":
                sym = m.group(1)
                return (
                    f"extern int {sym};\n"
                    f"void *f(int *p) {{ p[{mem[0] // 4}] = (int)&{sym}; return p; }}"
                )

    # --- float type constructor:
    #     lwc1 $f0,qoff($a1); addiu $v1,$zero,C; daddu $v0,$a0,$zero;
    #     sw $v1,coff($a0); jr $ra; swc1 $f0,doff($a0)
    if len(before) == 4 and len(after) == 1:
        b0 = P(before[0])
        b1 = P(before[1])
        b3 = P(before[3])
        ap = P(after[0])
        if (
            before[0][0] == "lwc1" and len(b0) == 2 and b0[0] == "$f0"
            and before[1][0] == "addiu" and len(b1) == 3
            and b1[0] == "$v1" and b1[1] == "$zero"
            and P(before[2]) == ["$v0", "$a0", "$zero"]
            and before[3][0] == "sw" and len(b3) == 2 and b3[0] == "$v1"
            and after[0][0] == "swc1" and len(ap) == 2 and ap[0] == "$f0"
        ):
            qmem = mem_operand(b0[1])
            cmem = mem_operand(b3[1])
            dmem = mem_operand(ap[1])
            if (
                qmem and qmem[1] == "$a1"
                and cmem and cmem[1] == "$a0"
                and dmem and dmem[1] == "$a0"
            ):
                const = int(b1[2], 0)
                return (
                    "int f(int *p, float *q) {\n"
                    '    register int *r asm("$2") = p;\n'
                    f"    r[{cmem[0] // 4}] = {const};\n"
                    f"    *(float *)((char *)r + {dmem[0]}) = q[{qmem[0] // 4}];\n"
                    "    return (int)r;\n"
                    "}"
                )

    # --- pointer copy constructor:
    #     lw $v1,qoff($a1); daddu $v0,$a0,$zero; sw $zero,coff($a0);
    #     jr $ra; sw $v1,doff($a0)
    if len(before) == 3 and len(after) == 1:
        b0 = P(before[0])
        b2 = P(before[2])
        ap = P(after[0])
        if (
            before[0][0] == "lw" and len(b0) == 2 and b0[0] == "$v1"
            and P(before[1]) == ["$v0", "$a0", "$zero"]
            and before[2][0] == "sw" and b2 == ["$zero"] + b2[1:]
            and after[0][0] == "sw" and len(ap) == 2 and ap[0] == "$v1"
        ):
            qmem = mem_operand(b0[1])
            cmem = mem_operand(b2[1]) if len(b2) == 2 else None
            dmem = mem_operand(ap[1])
            if (
                qmem and qmem[1] == "$a1"
                and cmem and cmem[1] == "$a0"
                and dmem and dmem[1] == "$a0"
            ):
                return (
                    f"int f(int *p, int *q) {{ p[{dmem[0] // 4}] = q[{qmem[0] // 4}]; "
                    f"p[{cmem[0] // 4}] = 0; return (int)p; }}"
                )

    # --- global-initialised constructor:
    #     lui $v0,%hi(SYM); lw $v1,%lo(SYM)($v0); daddu $v0,$a0,$zero;
    #     sw $zero,coff($a0); jr $ra; sw $v1,doff($a0)
    if len(before) == 4 and len(after) == 1:
        m = re.fullmatch(r"\$v0, %hi\((\w+)\)", before[0][1])
        m2 = re.fullmatch(r"\$v1, %lo\((\w+)\)\(\$v0\)", before[1][1])
        b3 = P(before[3])
        ap = P(after[0])
        if (
            before[0][0] == "lui" and m
            and before[1][0] == "lw" and m2 and m2.group(1) == m.group(1)
            and P(before[2]) == ["$v0", "$a0", "$zero"]
            and before[3][0] == "sw" and len(b3) == 2 and b3[0] == "$zero"
            and after[0][0] == "sw" and len(ap) == 2 and ap[0] == "$v1"
        ):
            cmem = mem_operand(b3[1])
            dmem = mem_operand(ap[1])
            if cmem and cmem[1] == "$a0" and dmem and dmem[1] == "$a0":
                sym = m.group(1)
                return (
                    f"extern int {sym};\n"
                    f"int f(int *p) {{ int t = {sym}; p[{cmem[0] // 4}] = 0; "
                    f"p[{dmem[0] // 4}] = t; return (int)p; }}"
                )

    # --- read-modify-write: lw $v0,off($a0); addiu $v0,$v0,imm; jr $ra; sw $v0,off($a0)
    if len(before) == 2 and len(after) == 1:
        b0 = P(before[0])
        b1 = P(before[1])
        ap = P(after[0])
        if (
            before[0][0] == "lw" and len(b0) == 2 and b0[0] == "$v0"
            and before[1][0] == "addiu" and len(b1) == 3
            and b1[:2] == ["$v0", "$v0"]
            and after[0][0] == "sw" and len(ap) == 2 and ap[0] == "$v0"
        ):
            mem = mem_operand(b0[1])
            mem2 = mem_operand(ap[1])
            if mem and mem2 and mem[1] == "$a0" and mem2[1] == "$a0" and mem[0] == mem2[0]:
                return (
                    f"int f(int *p) {{ int v = p[{mem[0] // 4}] + {int(b1[2], 0)}; "
                    f"p[{mem[0] // 4}] = v; return v; }}"
                )

    # --- block copy returning constant:
    #     lw $v1,off($a0); addiu $v0,$zero,imm; jr $ra; sw $v1,off2($a1)
    if len(before) == 2 and len(after) == 1:
        b0 = P(before[0])
        b1 = P(before[1])
        ap = P(after[0])
        if (
            before[0][0] == "lw" and len(b0) == 2 and b0[0] == "$v1"
            and before[1][0] == "addiu" and len(b1) == 3
            and b1[:2] == ["$v0", "$zero"]
            and after[0][0] == "sw" and len(ap) == 2 and ap[0] == "$v1"
        ):
            mem = mem_operand(b0[1])
            mem2 = mem_operand(ap[1])
            if mem and mem2 and mem[1] == "$a0" and mem2[1] == "$a1":
                return (
                    f"int f(int *p, int *q) {{ q[{mem2[0] // 4}] = p[{mem[0] // 4}]; "
                    f"return {int(b1[2], 0)}; }}"
                )

    # --- array of structs lookup:
    #     lui $r,%hi(SYM); sll $a0,$a0,SH; addiu $r,$r,%lo(SYM); addu ...
    #     jr $ra; lw $v0,0(base)
    if len(before) == 4 and len(after) == 1:
        m = re.fullmatch(r"\$(\w+), %hi\((\w+)\)", before[0][1])
        b1 = P(before[1])
        b3 = P(before[3])
        ap = P(after[0])
        if (
            before[0][0] == "lui" and m
            and before[1][0] == "sll" and len(b1) == 3
            and b1[0] == "$a0" and b1[1] == "$a0"
            and before[2][0] == "addiu"
            and before[3][0] == "addu" and len(b3) == 3
            and after[0][0] == "lw" and len(ap) == 2 and ap[0] == "$v0"
        ):
            base = m.group(1)
            sym = m.group(2)
            m2 = re.fullmatch(rf"\${base}, \${base}, %lo\({sym}\)", before[2][1])
            mem = mem_operand(ap[1])
            if m2 and mem and mem[0] == 0:
                stride = 1 << int(b1[2], 0)
                return (
                    f"extern int {sym}[];\n"
                    f"int f(int i) {{ return *(int *)((char *){sym} + i * {stride}); }}"
                )

    # --- vtable / zero initialiser:
    #     lui $v1,%hi(SYM); daddu $v0,$a0,$zero; addiu $v1,$v1,%lo(SYM);
    #     sw $zero,off($a0); jr $ra; sw $v1,off2($a0)
    if len(before) == 4 and len(after) == 1:
        m = re.fullmatch(r"\$v1, %hi\((\w+)\)", before[0][1])
        m2 = re.fullmatch(r"\$v1, \$v1, %lo\((\w+)\)", before[2][1])
        b3 = P(before[3])
        ap = P(after[0])
        if (
            before[0][0] == "lui" and m
            and P(before[1]) == ["$v0", "$a0", "$zero"]
            and before[2][0] == "addiu" and m2 and m2.group(1) == m.group(1)
            and before[3][0] == "sw" and len(b3) == 2 and b3[0] == "$zero"
            and after[0][0] == "sw" and len(ap) == 2 and ap[0] == "$v1"
        ):
            zmem = mem_operand(b3[1])
            vmem = mem_operand(ap[1])
            if zmem and zmem[1] == "$a0" and vmem and vmem[1] == "$a0":
                sym = m.group(1)
                return (
                    f"extern int {sym};\n"
                    f"void *f(int *p) {{ p[{zmem[0] // 4}] = 0; "
                    f"p[{vmem[0] // 4}] = (int)&{sym}; return p; }}"
                )

    # --- set a field to a constant, returning it:
    #     addiu $v0,$zero,imm; jr $ra; sw $v0,off($a0)
    if len(before) == 1 and len(after) == 1:
        b0 = P(before[0])
        ap = P(after[0])
        if (
            before[0][0] == "addiu" and len(b0) == 3 and b0[:2] == ["$v0", "$zero"]
            and after[0][0] == "sw" and len(ap) == 2 and ap[0] == "$v0"
        ):
            mem = mem_operand(ap[1])
            if mem and mem[1] == "$a0":
                imm = int(b0[2], 0)
                return f"int f(int *p) {{ p[{mem[0] // 4}] = {imm}; return {imm}; }}"

    # --- nonzero test: lw $v0,off($a0); jr $ra; sltu $v0,$zero,$v0
    if len(before) == 1 and len(after) == 1:
        b0 = P(before[0])
        ap = P(after[0])
        if (
            before[0][0] == "lw" and len(b0) == 2 and b0[0] == "$v0"
            and after[0][0] == "sltu" and ap == ["$v0", "$zero", "$v0"]
        ):
            mem = mem_operand(b0[1])
            if mem and mem[1] == "$a0":
                return f"int f(int *p) {{ return p[{mem[0] // 4}] != 0; }}"

    # --- pointer plus shifted index: lw $v0,off($a0); sll $a1,$a1,SH;
    #     jr $ra; addu $v0,$v0,$a1
    if len(before) == 2 and len(after) == 1:
        b0 = P(before[0])
        b1 = P(before[1])
        ap = P(after[0])
        if (
            before[0][0] == "lw" and len(b0) == 2 and b0[0] == "$v0"
            and before[1][0] == "sll" and b1 == ["$a1", "$a1", b1[2]]
            and after[0][0] == "addu" and ap == ["$v0", "$v0", "$a1"]
        ):
            mem = mem_operand(b0[1])
            if mem and mem[1] == "$a0":
                return (
                    f"int f(int *p, int i) {{ return p[{mem[0] // 4}] + "
                    f"(i << {int(b1[2], 0)}); }}"
                )

    # --- scaled struct array:
    #     addiu $v0,$zero,SZ; lw $v1,off($a0); mult $a1,$a1,$v0;
    #     addu $v1,$v1,$a1; jr $ra; lw $v0,off2($v1)
    if len(before) == 4 and len(after) == 1:
        b0 = P(before[0])
        b1 = P(before[1])
        b2 = P(before[2])
        b3 = P(before[3])
        ap = P(after[0])
        if (
            before[0][0] == "addiu" and len(b0) == 3 and b0[:2] == ["$v0", "$zero"]
            and before[1][0] == "lw" and len(b1) == 2 and b1[0] == "$v1"
            and before[2][0] == "mult" and b2 == ["$a1", "$a1", "$v0"]
            and before[3][0] == "addu" and b3 == ["$v1", "$v1", "$a1"]
            and after[0][0] == "lw" and len(ap) == 2 and ap[0] == "$v0"
        ):
            amem = mem_operand(b1[1])
            dmem = mem_operand(ap[1])
            if amem and amem[1] == "$a0" and dmem and dmem[1] == "$v1":
                idx = amem[0] // 4
                size = int(b0[2], 0)
                return (
                    "int f(int *p, int i) {\n"
                    f'    register int base asm("$3") = p[{idx}];\n'
                    f'    register int off asm("$5") = i * {size};\n'
                    f"    return *(int *)(base + off + {dmem[0]});\n"
                    "}"
                )

    # --- zero several consecutive fields, returning the pointer
    if len(before) >= 2 and len(after) == 1 and P(before[0]) == ["$v0", "$a0", "$zero"]:
        stores = before[1:] + after
        offsets: list[int] = []
        ok = True
        for smn, sop in stores:
            sp = [x.strip() for x in sop.split(",")]
            if smn != "sw" or len(sp) != 2 or sp[0] != "$zero":
                ok = False
                break
            mem = mem_operand(sp[1])
            if not mem or mem[1] != "$a0":
                ok = False
                break
            offsets.append(mem[0])
        if ok and offsets:
            lines = "\n".join(f"    r[{o // 4}] = 0;" for o in offsets)
            return (
                "int f(int *p) {\n"
                '    register int *r asm("$2") = p;\n'
                + lines + "\n"
                + "    return (int)r;\n"
                + "}"
            )

    # --- compare a second argument against a constant: xori; jr; sltiu 1
    if len(before) == 1 and len(after) == 1:
        b0 = P(before[0])
        ap = P(after[0])
        if (
            before[0][0] == "xori" and len(b0) == 3 and b0[0] == "$v0" and b0[1] == "$a1"
            and after[0][0] == "sltiu" and ap == ["$v0", "$v0", "0x1"]
        ):
            return f"int f(int x, int y) {{ return y == {int(b0[2], 0)}; }}"

    # --- compare a field against a constant: lw; xori; jr; sltiu 1
    if len(before) == 2 and len(after) == 1:
        b0 = P(before[0])
        b1 = P(before[1])
        ap = P(after[0])
        if (
            before[0][0] == "lw" and len(b0) == 2 and b0[0] == "$v0"
            and before[1][0] == "xori" and b1[:2] == ["$v0", "$v0"]
            and after[0][0] == "sltiu" and ap == ["$v0", "$v0", "0x1"]
        ):
            mem = mem_operand(b0[1])
            if mem and mem[1] == "$a0":
                return (
                    f"int f(int *p) {{ return p[{mem[0] // 4}] == {int(b1[2], 0)}; }}"
                )

    # Global variable access: lui reg, %hi(SYM) ... <op> reg2, %lo(SYM)(reg)
    for i, (mn, op) in enumerate(insns):
        if mn != "lui":
            continue
        m = re.fullmatch(r"\$(\w+), %hi\((\w+)\)", op)
        if not m:
            continue
        base, sym = m.groups()
        loads: list[str] = []
        stores: list[str] = []
        for mn2, op2 in insns[i + 1 :]:
            m2 = re.fullmatch(r"\$(\w+), %lo\((\w+)\)\(\$(\w+)\)", op2)
            if not m2 or m2.group(2) != sym or m2.group(3) != base:
                continue
            dst = "$" + m2.group(1)
            if mn2 in ("lw", "lh", "lhu", "lb", "lbu", "lwc1", "ldc1"):
                loads.append(dst)
            elif mn2 in ("sw", "sh", "sb", "swc1", "sdc1"):
                stores.append(dst)

        if not loads and not stores:
            continue

        # An exchange: load old value into $v0, store argument, return old.
        if "$a0" in stores and "$v0" in loads:
            return f"extern int {sym}; int f(int v) {{ int old = {sym}; {sym} = v; return old; }}"

        # Store a constant that also sets the return value in $v0.
        ret_const = None
        for mn2, op2 in insns[i + 1 :]:
            p2 = [x.strip() for x in op2.split(",")]
            if mn2 in ("addiu", "ori") and len(p2) == 3 and p2[0] == "$v0" and p2[1] == "$zero":
                ret_const = int(p2[2], 0)
                break

        if "$a0" in stores:
            return f"extern int {sym}; void f(int v) {{ {sym} = v; }}"
        if "$zero" in stores:
            if ret_const is not None:
                return f"extern int {sym}; int f(void) {{ {sym} = 0; return {ret_const}; }}"
            return f"extern int {sym}; void f(void) {{ {sym} = 0; }}"
        if "$v1" in stores and "$v1" not in loads:
            for mn3, op3 in insns[:i]:
                mem3 = mem_operand(op3.split(",", 1)[-1].strip()) if "," in op3 else None
                if mn3 == "lw" and op3.startswith("$v1,") and mem3 and mem3[1] == "$a0":
                    return f"extern int {sym}; void f(int *p) {{ {sym} = p[{mem3[0] // 4}]; }}"
        if "$v0" in loads:
            return f"extern int {sym}; int f(void) {{ return {sym}; }}"
        if "$f0" in loads:
            return f"extern float {sym}; float f(void) {{ return {sym}; }}"
        if "$f12" in stores:
            return f"extern float {sym}; void f(float v) {{ {sym} = v; }}"

    return None


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--max", default="0x40", help="max function size to attempt")
    ap.add_argument("--flags", default=DEFAULT_FLAGS)
    args = ap.parse_args()
    max_size = int(args.max, 0)

    rom = ROM.read_bytes()
    addresses = load_addresses()
    matched = load_matched()
    symbol_values = load_symbol_values()
    OUT_DIR.mkdir(parents=True, exist_ok=True)

    attempts = 0
    hits = 0
    for path in sorted(ASM_DIR.glob("*.s")):
        parsed = parse_function(path)
        if not parsed:
            continue
        name, insns = parsed
        if name in matched or name not in addresses:
            continue
        size = len(insns) * 4
        if size > max_size:
            continue
        body = candidate(insns, name)
        if body is None:
            continue
        attempts += 1
        source = SRC_DIR / f"{name}.c"
        if source.exists():
            continue
        # Templates use `f` as a placeholder; give each function its real name.
        source.write_text(body.replace("f(", f"{name}(", 1) + "\n", encoding="utf-8", newline="\n")
        obj = OUT_DIR / f"{name}.o"
        proc = compile_c(source, obj, args.flags)
        if proc.returncode != 0:
            source.unlink()
            continue
        addr = addresses[name]
        retail = rom[addr - 0x100000 : addr - 0x100000 + size]
        ok, _ = compare(obj, retail, symbol_values)
        if ok:
            matched[name] = size
            hits += 1
        else:
            source.unlink()

    save_matched(matched)
    print(f"tried {attempts} candidates, matched {hits} (total matched: {len(matched)})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
