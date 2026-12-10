#!/usr/bin/env python3
"""Byte-match a single function against the retail binary.

Compiles src/cod/<function>.c with the original-era EE toolchain and compares
the resulting .text bytes with the retail image slice for that function.

Usage:
    py tools/match.py func_00102730
    py tools/match.py func_00102730 --flags "-O2 -G0 -mabi=eabi -march=r5900"

Environment:
    EE_OLD_BIN   directory containing ee-gcc (default: the 2018 ps2toolchain
                 install under C:\\AIC\\ps2dev-old)
"""

from __future__ import annotations

import argparse
import os
import re
import subprocess
import sys
from pathlib import Path

import capstone
from capstone import Cs, CS_ARCH_MIPS, CS_MODE_MIPS32, CS_MODE_LITTLE_ENDIAN
from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parent.parent
ROM = ROOT / "build" / "SLUS_212.24.rom"
SYMBOL_ADDRS = ROOT / "symbol_addrs.txt"
ASM_DIR = ROOT / "asm" / "cod"
SRC_DIR = ROOT / "src" / "cod"
OUT_DIR = ROOT / "build" / "match"

DEFAULT_FLAGS = "-O2 -G0 -mabi=eabi -march=r5900"

# The 2018 ps2toolchain package is an MSYS 1.0 tree.
OLD_ROOT = Path(os.environ.get("EE_OLD_ROOT", r"C:\AIC\ps2dev-old\MinGW"))
EE_BIN = Path(os.environ.get("EE_OLD_BIN", OLD_ROOT / "msys" / "1.0" / "local" / "ps2dev" / "ee" / "bin"))
MSYS_BIN = OLD_ROOT / "msys" / "1.0" / "bin"
MINGW_BIN = OLD_ROOT / "bin"

SYMBOL_LINE_RE = re.compile(r"^(\S+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;")


def function_address(name: str) -> int:
    for line in SYMBOL_ADDRS.read_text(encoding="utf-8").splitlines():
        m = SYMBOL_LINE_RE.match(line.strip())
        if m and m.group(1) == name:
            return int(m.group(2), 16)
    sys.exit(f"error: {name} not found in symbol_addrs.txt")


def function_size(name: str) -> int:
    path = ASM_DIR / f"{name}.s"
    if not path.exists():
        sys.exit(f"error: {path} not found (function must still be in asm/)")
    m = re.search(r"nonmatching\s+\S+,\s*(0x[0-9A-Fa-f]+)", path.read_text(encoding="utf-8", errors="replace"))
    if not m:
        sys.exit(f"error: no size found in {path}")
    return int(m.group(1), 16)


def compile_c(source: Path, out: Path, flags: str) -> None:
    env = os.environ.copy()
    env["PATH"] = os.pathsep.join([str(MINGW_BIN), str(MSYS_BIN), str(EE_BIN), env.get("PATH", "")])
    gcc = EE_BIN / "ee-gcc.exe"
    out.parent.mkdir(parents=True, exist_ok=True)
    proc = subprocess.run(
        [str(gcc), *flags.split(), "-c", str(source), "-o", str(out)],
        cwd=ROOT,
        env=env,
        capture_output=True,
        text=True,
    )
    if proc.returncode != 0:
        print(proc.stderr or proc.stdout, file=sys.stderr)
        sys.exit("compile failed")


def object_text(path: Path) -> bytes:
    with path.open("rb") as f:
        return ELFFile(f).get_section_by_name(".text").data()


def disasm(data: bytes, base: int) -> list[str]:
    md = Cs(CS_ARCH_MIPS, CS_MODE_MIPS32 + CS_MODE_LITTLE_ENDIAN)
    out = []
    for insn in md.disasm(data, base):
        out.append(f"    {insn.address:08X}  {insn.bytes.hex():8s}  {insn.mnemonic:12s} {insn.op_str}")
    return out


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("function")
    ap.add_argument("--flags", default=os.environ.get("MATCH_FLAGS", DEFAULT_FLAGS))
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
    compile_c(source, out, args.flags)
    built = object_text(out)

    if retail == built:
        print(f"MATCH: {name} (0x{size:X} bytes) with flags: {args.flags}")
        return 0

    print(f"NO MATCH: {name} (retail 0x{size:X}, built 0x{len(built):X}) with flags: {args.flags}")
    print("retail:")
    print("\n".join(disasm(retail, addr)))
    print("built:")
    print("\n".join(disasm(built, addr)))
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
