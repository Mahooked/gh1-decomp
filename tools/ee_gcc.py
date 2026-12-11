"""Locate and invoke the original EE toolchains.

Retail code was built with two compilers:

* SN Systems ee-gcc 2.95.3 (`2.95.3-136`) for the main game code. It emits
  the `sq`-based callee-saved prologue with `sd $ra` in frame slot 0.
* SCE ee-gcc 2.9-991111 for a smaller set of middleware/engine functions. It
  emits `sd $s*` saves with `$ra` in the highest slot.

Both use `-O2 -G0`. Functions compiled with the second are listed in
`matched_sce.txt`; everything else uses the SN compiler.

Set EE_SN_BIN / EE_SCE_BIN to the directory containing ee-gcc.exe, or
EE_GCC / EE_SCE_GCC to the executables directly.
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
SCE_CANDIDATES = [
    Path(os.environ["EE_SCE_BIN"]) if "EE_SCE_BIN" in os.environ else None,
    Path(r"C:\AIC\toolchains\ee29\bin"),
    ROOT / "toolchains" / "ee29" / "bin",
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


def _find(override: str, candidates: list[Path | None]) -> Path | None:
    if os.environ.get(override):
        return Path(os.environ[override])
    for d in candidates:
        if d is None:
            continue
        exe = d / ("ee-gcc.exe" if os.name == "nt" else "ee-gcc")
        if exe.exists():
            return exe
    return None


def gcc(compiler: str = "sn") -> Path:
    if compiler == "sce":
        found = _find("EE_SCE_GCC", SCE_CANDIDATES)
        if found:
            return found
    else:
        found = _find("EE_GCC", SN_CANDIDATES)
        if found:
            return found
    exe = EE_BIN / ("ee-gcc.exe" if os.name == "nt" else "ee-gcc")
    if exe.exists():
        return exe
    raise FileNotFoundError(
        f"no ee-gcc found for compiler {compiler!r}: set EE_GCC/EE_SN_BIN or EE_SCE_GCC/EE_SCE_BIN"
    )


def compile_c(
    source: Path,
    out: Path,
    flags: str = DEFAULT_FLAGS,
    compiler: str = "sn",
) -> subprocess.CompletedProcess:
    out.parent.mkdir(parents=True, exist_ok=True)
    return subprocess.run(
        [str(gcc(compiler)), *flags.split(), "-c", str(source), "-o", str(out)],
        cwd=ROOT,
        env=env(),
        capture_output=True,
        text=True,
    )
