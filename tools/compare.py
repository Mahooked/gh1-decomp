"""Relocation-aware comparison of a compiled object against retail bytes.

A compiled object contains placeholder immediates for extern references
(`jal target`, `lui/addiu %hi/%lo`). To compare against the linked retail
image we resolve those relocations using the project's symbol map, then diff.
"""

from __future__ import annotations

import re
from pathlib import Path

from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parent.parent

R_MIPS_32 = 2
R_MIPS_26 = 4
R_MIPS_HI16 = 5
R_MIPS_LO16 = 6


class Unresolved(Exception):
    pass


def load_symbol_values() -> dict[str, int]:
    """All known symbol -> address assignments from the project."""
    values: dict[str, int] = {}
    for name in ("undefined_syms_auto.txt", "undefined_funcs_auto.txt", "symbol_addrs.txt"):
        path = ROOT / name
        if not path.exists():
            continue
        for line in path.read_text(encoding="utf-8").splitlines():
            line = line.strip()
            if not line or line.startswith("//") or "=" not in line:
                continue
            sym, rest = line.split("=", 1)
            try:
                values.setdefault(sym.strip(), int(rest.split(";")[0].strip(), 16))
            except ValueError:
                continue

    # Symbols defined inside the data-segment assembly (dlabel/glabel/...)
    label_re = re.compile(r"^(?:d|g|j|a|eh|endd|end)label\s+(\S+)\s*$")
    addr_re = re.compile(r"/\*\s*((?:[0-9A-F]{6,8}\s*)+)\*/")
    data_dir = ROOT / "asm" / "data"
    if data_dir.is_dir():
        for path in sorted(data_dir.rglob("*.s")):
            pending: str | None = None
            for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
                m = label_re.match(line.strip())
                if m:
                    pending = m.group(1)
                    continue
                if pending is not None:
                    am = addr_re.search(line)
                    if am:
                        # "/* offset vram */" (or just "/* vram */" when equal)
                        tokens = am.group(1).split()
                        vram = int(tokens[1] if len(tokens) > 1 else tokens[0], 16)
                        values.setdefault(pending, vram)
                        pending = None
    return values


def apply_relocations(obj_path: Path, text: bytes, symbol_values: dict[str, int]) -> bytes:
    """Patch the object's .text with resolved relocation values."""
    with obj_path.open("rb") as f:
        elf = ELFFile(f)
        out = bytearray(text)
        symtab = elf.get_section_by_name(".symtab")
        hi_pending: list[tuple[int, int]] = []  # (instruction offset, symbol value)

        for rel in elf.iter_sections():
            if rel.name != ".rel.text":
                continue
            for r in rel.iter_relocations():
                sym = symtab.get_symbol(r["r_info_sym"])
                rtype = r["r_info_type"]
                off = r["r_offset"]

                if sym["st_shndx"] != "SHN_UNDEF":
                    if sym["st_shndx"] == "SHN_ABS":
                        s_value = sym["st_value"]
                    else:
                        raise Unresolved(f"defined local symbol {sym.name!r} needs layout")
                else:
                    s_value = symbol_values.get(sym.name)
                    if s_value is None:
                        raise Unresolved(f"unknown symbol {sym.name!r}")

                word = int.from_bytes(out[off : off + 4], "little")

                if rtype == R_MIPS_32:
                    word = (word + s_value) & 0xFFFFFFFF
                    out[off : off + 4] = word.to_bytes(4, "little")
                elif rtype == R_MIPS_26:
                    a = (word & 0x03FFFFFF) << 2
                    target = s_value + a
                    word = (word & 0xFC000000) | ((target >> 2) & 0x03FFFFFF)
                    out[off : off + 4] = word.to_bytes(4, "little")
                elif rtype == R_MIPS_HI16:
                    hi_pending.append((off, s_value))
                elif rtype == R_MIPS_LO16:
                    lo = word & 0xFFFF
                    lo_signed = lo - 0x10000 if lo & 0x8000 else lo
                    value = s_value + lo_signed
                    for hi_off, hi_value in hi_pending:
                        hi_val = hi_value + lo_signed
                        hi_imm = ((hi_val >> 16) + ((hi_val >> 15) & 1)) & 0xFFFF
                        hi_word = int.from_bytes(out[hi_off : hi_off + 4], "little")
                        out[hi_off : hi_off + 4] = ((hi_word & 0xFFFF0000) | hi_imm).to_bytes(4, "little")
                    hi_pending.clear()
                    lo_word = (word & 0xFFFF0000) | (value & 0xFFFF)
                    out[off : off + 4] = lo_word.to_bytes(4, "little")
                else:
                    raise Unresolved(f"unsupported relocation type {rtype}")

    if hi_pending:
        raise Unresolved("HI16 without LO16")
    return bytes(out)


def compare(obj_path: Path, retail: bytes, symbol_values: dict[str, int]) -> tuple[bool, bytes | str]:
    """Return (matched, patched_bytes_or_reason)."""
    with obj_path.open("rb") as f:
        text = ELFFile(f).get_section_by_name(".text").data()
    try:
        patched = apply_relocations(obj_path, text, symbol_values)
    except Unresolved as e:
        return False, str(e)
    return patched == retail, patched
