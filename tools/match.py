#!/usr/bin/env python3
"""Byte-match a single function against the retail binary.

Compiles src/cod/<function>.c with the original-era EE toolchain (ee-gcc
3.2.3) and compares the resulting .text bytes with the retail image slice for
that function.

Usage:
    py tools/match.py func_00102730
    py tools/match.py func_00102730 --flags "-O2 -G0 -mabi=eabi -march=r5900"

On success the function is recorded in matched.txt.
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

from capstone import Cs, CS_ARCH_MIPS, CS_MODE_MIPS32, CS_MODE_LITTLE_ENDIAN
from elftools.elf.elffile import ELFFile

from ee_gcc import DEFAULT_FLAGS, compile_c
from compare import compare, load_symbol_values

ROOT = Path(__file__).resolve().parent.parent
ROM = ROOT / "build" / "SLUS_212.24.rom"
SYMBOL_ADDRS = ROOT / "symbol_addrs.txt"
ASM_DIR = ROOT / "asm" / "cod"
SRC_DIR = ROOT / "src" / "cod"
OUT_DIR = ROOT / "build" / "match"
MATCHED = ROOT / "matched.txt"
SCE_LIST = ROOT / "matched_sce.txt"

SYMBOL_LINE_RE = re.compile(r"^(\S+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;")


def function_address(name: str) -> int:
    for line in SYMBOL_ADDRS.read_text(encoding="utf-8").splitlines():
        m = SYMBOL_LINE_RE.match(line.strip())
        if m and m.group(1) == name:
            return int(m.group(2), 16)
    sys.exit(f"error: {name} not found in symbol_addrs.txt")


def function_size(name: str) -> int:
    path = ASM_DIR / f"{name}.s"
    if path.exists():
        m = re.search(
            r"nonmatching\s+\S+,\s*(0x[0-9A-Fa-f]+)",
            path.read_text(encoding="utf-8", errors="replace"),
        )
        if m:
            return int(m.group(1), 16)
    for line in MATCHED.read_text(encoding="utf-8").splitlines():
        parts = line.split()
        if len(parts) == 2 and parts[0] == name:
            return int(parts[1], 16)
    sys.exit(f"error: no size known for {name}")


def sce_functions() -> set[str]:
    if not SCE_LIST.exists():
        return set()
    return {
        line.strip()
        for line in SCE_LIST.read_text(encoding="utf-8").splitlines()
        if line.strip() and not line.startswith("#")
    }


def record_match(name: str, size: int) -> None:
    lines = MATCHED.read_text(encoding="utf-8").splitlines() if MATCHED.exists() else []
    header = [l for l in lines if l.startswith("#")]
    entries = {}
    for line in lines:
        parts = line.split()
        if len(parts) == 2 and not line.startswith("#"):
            entries[parts[0]] = int(parts[1], 16)
    entries[name] = size
    body = [f"{n} 0x{s:X}" for n, s in sorted(entries.items(), key=lambda kv: int(kv[0].rsplit('_', 1)[-1], 16) if kv[0].startswith("func_") else 0)]
    MATCHED.write_text(
        "\n".join(header + body) + "\n", encoding="utf-8", newline="\n"
    )


def object_text(path: Path) -> bytes:
    with path.open("rb") as f:
        return ELFFile(f).get_section_by_name(".text").data()


def disasm(data: bytes, base: int) -> list[str]:
    md = Cs(CS_ARCH_MIPS, CS_MODE_MIPS32 + CS_MODE_LITTLE_ENDIAN)
    return [
        f"    {i.address:08X}  {i.bytes.hex():8s}  {i.mnemonic:12s} {i.op_str}"
        for i in md.disasm(data, base)
    ]


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("function")
    ap.add_argument("--flags", default=DEFAULT_FLAGS)
    args = ap.parse_args()

    name = args.function
    addr = function_address(name)
    size = function_size(name)
    source = SRC_DIR / f"{name}.c"
    if not source.exists():
        sys.exit(f"error: {source} not found")

    rom = ROM.read_bytes()
    retail = rom[addr - 0x100000 : addr - 0x100000 + size]

    out = OUT_DIR / f"{name}.o"
    compiler = "sce" if name in sce_functions() else "sn"
    proc = compile_c(source, out, args.flags, compiler=compiler)
    if proc.returncode != 0:
        print(proc.stderr or proc.stdout, file=sys.stderr)
        return 1
    ok, patched = compare(out, retail, load_symbol_values())

    if ok:
        record_match(name, size)
        print(f"MATCH: {name} (0x{size:X} bytes) with flags: {args.flags}")
        return 0

    print(f"NO MATCH: {name} (retail 0x{size:X}) with flags: {args.flags}")
    print("retail:")
    print("\n".join(disasm(retail, addr)))
    if isinstance(patched, bytes):
        print("built (relocations applied):")
        print("\n".join(disasm(patched, addr)))
    else:
        print(f"built: could not resolve relocations: {patched}")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
