#!/usr/bin/env python3
"""Import function labels detected by spimdisasm into symbol_addrs.txt.

The first splat pass disassembles each code segment as one blob, but
spimdisasm still detects function entry points and emits `glabel func_XXXXXXXX`
for them. This script harvests those labels so the next splat pass can split
the segments into one assembly file per function.

Run it while the monolithic asm/ output still exists, then re-split:

    py tools/import_labels.py
    py -m splat split splat.yaml
"""

from __future__ import annotations

import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SYMBOL_ADDRS = ROOT / "symbol_addrs.txt"
ASM_DIR = ROOT / "asm"

GLABEL_RE = re.compile(r"^glabel\s+(\S+)\s*$")
FUNC_RE = re.compile(r"^func_([0-9A-Fa-f]{8})$")
SYMBOL_LINE_RE = re.compile(r"^(\S+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;")


def load_existing() -> dict[str, int]:
    symbols: dict[str, int] = {}
    if not SYMBOL_ADDRS.exists():
        return symbols
    for line in SYMBOL_ADDRS.read_text(encoding="utf-8").splitlines():
        m = SYMBOL_LINE_RE.match(line)
        if m:
            symbols[m.group(1)] = int(m.group(2), 16)
    return symbols


def main() -> int:
    if not ASM_DIR.is_dir():
        print(f"error: {ASM_DIR} not found - run splat first", flush=True)
        return 1

    existing = load_existing()
    known_addrs = set(existing.values())
    found: dict[int, str] = {}

    for path in sorted(ASM_DIR.rglob("*.s")):
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            m = GLABEL_RE.match(line)
            if not m:
                continue
            fm = FUNC_RE.match(m.group(1))
            if not fm:
                continue
            addr = int(fm.group(1), 16)
            if addr in known_addrs or addr in found:
                continue
            found[addr] = m.group(1)

    if not found:
        print("no new function labels found")
        return 0

    lines = [
        "// Visit https://github.com/ethteck/splat/wiki/Adding-Symbols for documentation about this file",
    ]
    lines += [f"{name} = {addr:#010x}; // type:func" for name, addr in sorted(existing.items(), key=lambda kv: kv[1])]
    lines += [f"{name} = {addr:#010x}; // type:func" for addr, name in sorted(found.items())]

    SYMBOL_ADDRS.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    print(f"added {len(found)} function symbols to {SYMBOL_ADDRS.name} ({len(existing) + len(found)} total)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
