"""Locate and invoke the original-era EE toolchain (ee-gcc 3.2.3)."""

from __future__ import annotations

import os
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent

# The 2018 ps2toolchain package is an MSYS 1.0 tree.
OLD_ROOT = Path(os.environ.get("EE_OLD_ROOT", r"C:\AIC\ps2dev-old\MinGW"))
EE_BIN = Path(
    os.environ.get(
        "EE_OLD_BIN", OLD_ROOT / "msys" / "1.0" / "local" / "ps2dev" / "ee" / "bin"
    )
)
MSYS_BIN = OLD_ROOT / "msys" / "1.0" / "bin"
MINGW_BIN = OLD_ROOT / "bin"

DEFAULT_FLAGS = os.environ.get("MATCH_FLAGS", "-O2 -G0 -mabi=eabi -march=r5900 -falign-functions=4")


def env() -> dict[str, str]:
    e = os.environ.copy()
    e["PATH"] = os.pathsep.join(
        [str(MINGW_BIN), str(MSYS_BIN), str(EE_BIN), e.get("PATH", "")]
    )
    return e


def gcc() -> Path:
    return EE_BIN / ("ee-gcc.exe" if os.name == "nt" else "ee-gcc")


def compile_c(source: Path, out: Path, flags: str = DEFAULT_FLAGS) -> subprocess.CompletedProcess:
    out.parent.mkdir(parents=True, exist_ok=True)
    return subprocess.run(
        [str(gcc()), *flags.split(), "-c", str(source), "-o", str(out)],
        cwd=ROOT,
        env=env(),
        capture_output=True,
        text=True,
    )
