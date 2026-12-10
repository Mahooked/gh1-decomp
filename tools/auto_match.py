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


def candidate(insns: list[tuple[str, str]], name: str) -> str | None:
    """Return a C body for a recognized instruction sequence, else None."""
    nop = insns[-1:] == [("nop", "")]
    body = insns[:-1] if nop else insns

    jr_idx = next((i for i, (mn, _) in enumerate(body) if mn == "jr"), None)
    if jr_idx is None or body[jr_idx][1] != "$ra":
        return None
    before = body[:jr_idx]
    after = body[jr_idx + 1 :]
    ops = before + after

    if not ops:
        return "void f(void) {}"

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
        if mn == "addiu" and len(parts) == 3 and parts[0] == "$v0" and parts[1] == "$a0":
            return f"int f(int x) {{ return x + {int(parts[2], 0)}; }}"
        if mn == "ori" and len(parts) == 3 and parts[0] == "$v0" and parts[1] == "$zero":
            return f"int f(void) {{ return {int(parts[2], 0)}; }}"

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
