#!/usr/bin/env python3
"""Verify that a built binary is byte-identical to the retail image."""

from __future__ import annotations

import hashlib
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ROM_PATH = ROOT / "build" / "SLUS_212.24.rom"
EXPECTED_SHA1 = "0f9473968ff5b7cbd2ca6f5bd422de11610d3b6f"


def sha1(path: Path) -> str:
    h = hashlib.sha1()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def main() -> int:
    built = Path(sys.argv[1]) if len(sys.argv) > 1 else None
    if built is None or not built.exists():
        print("usage: py tools/check_rom.py <built.bin>", file=sys.stderr)
        return 2

    if not ROM_PATH.exists():
        print(f"error: {ROM_PATH} missing, run tools/extract_rom.py first", file=sys.stderr)
        return 2

    expected = sha1(ROM_PATH)
    if expected != EXPECTED_SHA1:
        print(f"warning: extracted ROM sha1 {expected} != pinned {EXPECTED_SHA1}", file=sys.stderr)

    got = sha1(built)
    if got == expected:
        print(f"OK: {built.name} matches the retail image ({got})")
        return 0

    print(f"MISMATCH: built {got} != retail {expected}")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
