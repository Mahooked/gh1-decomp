#!/usr/bin/env python3
"""Extract the loadable image from the retail ELF into a flat ROM for splat.

The retail SLUS_212.24 ELF has a single PT_LOAD program header, so the flat
image splat expects is simply that segment's file contents. We also read the
GP value from .reginfo so the splat config can stay in sync with the binary.

Usage:
    py tools/extract_rom.py
"""

from __future__ import annotations

import hashlib
import struct
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parent.parent
ELF_PATH = ROOT / "orig" / "SLUS_212.24"
OUT_PATH = ROOT / "build" / "SLUS_212.24.rom"


def main() -> int:
    if not ELF_PATH.exists():
        print(f"error: retail ELF not found at {ELF_PATH}", file=sys.stderr)
        print("Place your own copy of the game's SLUS_212.24 in orig/ first.", file=sys.stderr)
        return 1

    with ELF_PATH.open("rb") as f:
        elf = ELFFile(f)

        loads = [seg for seg in elf.iter_segments() if seg["p_type"] == "PT_LOAD"]
        if len(loads) != 1:
            print(f"error: expected 1 PT_LOAD segment, found {len(loads)}", file=sys.stderr)
            return 1

        seg = loads[0]
        f.seek(seg["p_offset"])
        image = f.read(seg["p_filesz"])

        gp = None
        reginfo = elf.get_section_by_name(".reginfo")
        if reginfo is not None:
            data = reginfo.data()
            if len(data) >= 24:
                gp = struct.unpack("<I", data[20:24])[0]

    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_bytes(image)

    print(f"wrote {OUT_PATH.relative_to(ROOT)} ({len(image):#x} bytes)")
    print(f"sha1: {hashlib.sha1(image).hexdigest()}")
    if gp is not None:
        print(f"gp:   {gp:#010x}")
    print(f"load address: {seg['p_vaddr']:#010x}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
