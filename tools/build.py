#!/usr/bin/env python3
"""Build SLUS_212.24 from the split assembly and verify it against the retail image.

Portable replacement for the Makefile on Windows: uses the EE toolchain
(mips64r5900el-ps2-elf-*) and the splat linker script.

Usage:
    py tools/build.py            # assemble everything, link, compare
    py tools/build.py --jobs 8
    py tools/build.py --clean

Requires EE_BIN (or the toolchain on PATH), see README.
"""

from __future__ import annotations

import argparse
import hashlib
import os
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from ee_gcc import compile_c

ROOT = Path(__file__).resolve().parent.parent
BUILD = ROOT / "build"
ASM = ROOT / "asm"
LDSCRIPT = ROOT / "SLUS_212.24.ld"
BASENAME = "SLUS_212.24"
DEFAULT_EE_BIN = Path(r"C:\AIC\ps2dev\ee\bin")
EXPECTED_SHA1 = "0f9473968ff5b7cbd2ca6f5bd422de11610d3b6f"

ASFLAGS = ["-march=r5900", "-mabi=eabi", "-G0", "-Wa,-Iinclude"]


def tool(name: str) -> str:
    ee_bin = Path(os.environ.get("EE_BIN", DEFAULT_EE_BIN))
    exe = ee_bin / f"mips64r5900el-ps2-elf-{name}.exe"
    if exe.exists():
        return str(exe)
    found = None
    for entry in os.environ.get("PATH", "").split(os.pathsep):
        candidate = Path(entry) / f"mips64r5900el-ps2-elf-{name}.exe"
        if candidate.exists():
            found = candidate
            break
    if not found:
        sys.exit(f"error: mips64r5900el-ps2-elf-{name} not found (set EE_BIN)")
    return str(found)


def sha1(path: Path) -> str:
    h = hashlib.sha1()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def assemble(src: Path, cc: str) -> tuple[Path, bool, str]:
    obj = BUILD / "asm" / src.relative_to(ASM).with_suffix(".o")
    obj.parent.mkdir(parents=True, exist_ok=True)
    if obj.exists() and obj.stat().st_mtime >= src.stat().st_mtime:
        return obj, True, ""
    proc = subprocess.run(
        [cc, *ASFLAGS, "-c", str(src.relative_to(ROOT)), "-o", str(obj.relative_to(ROOT))],
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    return obj, proc.returncode == 0, proc.stderr


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 4)
    ap.add_argument("--clean", action="store_true")
    args = ap.parse_args()

    if args.clean:
        import shutil

        shutil.rmtree(BUILD / "asm", ignore_errors=True)
        for name in (f"{BASENAME}.elf", f"{BASENAME}.bin", f"{BASENAME}.map"):
            (BUILD / name).unlink(missing_ok=True)
        print("cleaned")
        return 0

    cc = tool("gcc")
    ld = tool("ld")
    objcopy = tool("objcopy")

    sources = sorted(ASM.rglob("*.s"))
    if not sources:
        sys.exit("error: no assembly sources - run splat split first")
    print(f"assembling {len(sources)} files with {args.jobs} jobs")

    objects: list[Path] = []
    failed = False
    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        for i, (obj, ok, err) in enumerate(pool.map(lambda s: assemble(s, cc), sources), 1):
            if not ok:
                if not failed:
                    print(f"FAILED: {err}", file=sys.stderr)
                failed = True
            objects.append(obj)
            if i % 1000 == 0:
                print(f"  {i}/{len(sources)}")
    if failed:
        return 1

    c_sources = sorted((ROOT / "src").rglob("*.c"))
    if c_sources:
        sce = set()
        sce_path = ROOT / "matched_sce.txt"
        if sce_path.exists():
            sce = {
                line.strip()
                for line in sce_path.read_text(encoding="utf-8").splitlines()
                if line.strip() and not line.startswith("#")
            }
        print(f"compiling {len(c_sources)} C files with ee-gcc")
        for src in c_sources:
            obj = BUILD / "src" / src.relative_to(ROOT / "src").with_suffix(".o")
            compiler = "sce" if src.stem in sce else "sn"
            proc = compile_c(src, obj, compiler=compiler)
            if proc.returncode != 0:
                print(proc.stderr or proc.stdout, file=sys.stderr)
                return 1

    BUILD.mkdir(exist_ok=True)
    # The splat linker script references every object by name, so we must not
    # also pass the objects on the command line. Absolute symbols that splat
    # could not place live in the undefined_*_auto files; prepend them.
    script = LDSCRIPT.read_text(encoding="utf-8")
    extra = []
    for name in ("undefined_funcs_auto.txt", "undefined_syms_auto.txt"):
        path = ROOT / name
        if path.exists():
            extra.append(path.read_text(encoding="utf-8"))
    combined = BUILD / "linker_script.ld"
    # .sbss lives at 0x343A80 in the retail image (0x80-aligned), right after
    # the except table's trailing padding. The generated script would pack it
    # at the next 16-byte boundary, so pin the alignment here. Note: the
    # single-argument ALIGN form is the only one this ld implements correctly.
    script = script.replace("cod_SBSS_START = .;", ". = ALIGN(0x80);\n        cod_SBSS_START = .;")
    # Drop the padding after the except table: retail's loaded image ends
    # exactly at 0x343A14.
    script = script.replace(
        "        . = ALIGN(., 16);\n        cod_GCC_EXCEPT_TABLE_END = .;",
        "        cod_GCC_EXCEPT_TABLE_END = .;",
    )
    # No C code yet, so nothing legitimately lives in COMMON/.scommon; the
    # wildcards only pick up stray symbols and shift the bss layout.
    script = script.replace(" COMMON .scommon", "")
    # This binutils build miscomputes the two-argument ALIGN(., N) form, so
    # use the single-argument form everywhere.
    script = script.replace(". = ALIGN(., 16);", ". = ALIGN(16);")
    combined.write_text("\n".join(extra) + "\n" + script, encoding="utf-8", newline="\n")

    elf = BUILD / f"{BASENAME}.elf"
    mapfile = BUILD / f"{BASENAME}.map"
    print("linking")
    proc = subprocess.run(
        [ld, "-m", "elf32lr5900", "-T", str(combined), "-Map", str(mapfile), "-o", str(elf)],
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    if proc.returncode != 0:
        print(proc.stderr, file=sys.stderr)
        return 1

    binary = BUILD / f"{BASENAME}.bin"
    subprocess.run([objcopy, "-O", "binary", str(elf), str(binary)], check=True)

    got = sha1(binary)
    if got == EXPECTED_SHA1:
        print(f"OK: byte-identical to the retail image ({got})")
        return 0
    print(f"MISMATCH: built {got} != retail {EXPECTED_SHA1}")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
