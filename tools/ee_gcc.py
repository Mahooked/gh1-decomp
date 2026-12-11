"""Locate and invoke the retail-era EE toolchain (SN Systems ee-gcc 2.95.3).

The retail code was compiled with SN Systems' EE GCC 2.95.3 (ProDG); its
code generation matches the retail image, including the callee-saved
prologue layout (`sq` saves, `sd $ra` in slot 0) that the later Sony
2.9/3.2 builds do not reproduce.

Set EE_SN_BIN to the directory containing ee-gcc.exe, or EE_GCC to point
at the executable directly. The later 3.2.3 toolchain is kept as a last
resort fallback for environments without the SN build.
"""

from __future__ import annotations

import os
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent

SN_CANDIDATES = [
    Path(os.environ["EE_SN_BIN"]) if "EE_SN_BIN" in os.environ else None,
    Path(r"C:\AIC\toolchains\ee-gcc2.95.3-136\bin"),
    ROOT / "toolchains" / "ee-gcc2.95.3-136" / "bin",
]

# Legacy 2018 ps2toolchain package (ee-gcc 3.2.3), fallback only.
OLD_ROOT = Path(os.environ.get("EE_OLD_ROOT", r"C:\AIC\ps2dev-old\MinGW"))
EE_BIN = Path(
    os.environ.get(
        "EE_OLD_BIN", OLD_ROOT / "msys" / "1.0" / "local" / "ps2dev" / "ee" / "bin"
    )
)
MSYS_BIN = OLD_ROOT / "msys" / "1.0" / "bin"
MINGW_BIN = OLD_ROOT / "bin"

DEFAULT_FLAGS = os.environ.get("MATCH_FLAGS", "-O2 -G0")


def env() -> dict[str, str]:
    e = os.environ.copy()
    e["PATH"] = os.pathsep.join(
        [str(MINGW_BIN), str(MSYS_BIN), str(EE_BIN), e.get("PATH", "")]
    )
    return e


def gcc() -> Path:
    override = os.environ.get("EE_GCC")
    if override:
        return Path(override)
    for d in SN_CANDIDATES:
        if d is None:
            continue
        exe = d / ("ee-gcc.exe" if os.name == "nt" else "ee-gcc")
        if exe.exists():
            return exe
    exe = EE_BIN / ("ee-gcc.exe" if os.name == "nt" else "ee-gcc")
    if exe.exists():
        return exe
    raise FileNotFoundError(
        "no ee-gcc found: set EE_GCC or EE_SN_BIN to the SN Systems 2.95.3 toolchain"
    )


def compile_c(source: Path, out: Path, flags: str = DEFAULT_FLAGS) -> subprocess.CompletedProcess:
    out.parent.mkdir(parents=True, exist_ok=True)
    return subprocess.run(
        [str(gcc()), *flags.split(), "-c", str(source), "-o", str(out)],
        cwd=ROOT,
        env=env(),
        capture_output=True,
        text=True,
    )
