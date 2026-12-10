#!/usr/bin/env python3
"""Normalize splat's assembly output so the split reassembles identically.

spimdisasm's EEGCC profile emits `.align 3` (8 bytes) at the top of function
files, but retail functions are only 4-byte aligned. GAS pads a section up to
its alignment, which shifts every following function, so downgrade the leading
alignment directive in code files to 4 bytes.

Run after `splat split`:

    py tools/post_split.py
"""

from __future__ import annotations

from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ASM_CODE = ROOT / "asm" / "cod"


def main() -> int:
    changed = 0
    for path in sorted(ASM_CODE.rglob("*.s")):
        text = path.read_text(encoding="utf-8")
        new = text.replace(".align 3\n", ".align 2\n", 1)
        if new != text:
            path.write_text(new, encoding="utf-8", newline="\n")
            changed += 1
    print(f"adjusted {changed} assembly files")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
