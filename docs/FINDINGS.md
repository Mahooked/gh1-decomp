# Findings

Notes on the retail executable and what has been recovered so far.

## Target

| | |
| --- | --- |
| Game | Guitar Hero (USA) |
| Executable | `SLUS_212.24` |
| ELF | MIPS `ET_EXEC`, little-endian, stripped |
| Load address | `0x00100000` |
| Entry point | `_start` @ `0x00100010` |
| GP | `0x0034BA70` (from `.reginfo`) |
| File size | `0x248C00` |
| Loaded image | `0x243A14` bytes, single `PT_LOAD` |

## Entry point

`_start` @ `0x00100010`:

1. Zeros all GPRs/FPRs and the accumulator/HI/LO registers.
2. Clears the bss range `0x00343A80`-`0x0042E67C` in 16-byte chunks.
3. Sets `gp = 0x0034BA70`, requests the stack with `syscall 0x3C`, initializes
   the heap `0x001F8000`-`0x00080000` with `syscall 0x3D`.
4. Calls `func_0027C390` (C runtime init) and `func_00277060(0)`.
5. Enables interrupts and calls `main(argc, argv)` @ `0x00100200`.
6. Jumps to `func_0027C588` (`exit`).

`main` calls `func_00100A88` (argument parsing / app init), then
`func_00100258` (the game entry), `func_00100480` and `func_001003E0`.

## The engine

This is Harmonix's in-house Milo engine, written in C++. The binary is full of
engine and script identifiers:

- 11,756 printable strings in the loaded image.
- 1,380 unique identifier-like strings such as `set_anim`, `crowd_*`,
  `new_*`, `anim_*`, `beatmatcher`, `scoring`, `campaign`, `store`, `memcard`.
  These look like DTA script command and property names.
- Repeated C++/STL type-name blocks (`MemHandle`, `hmx_alloc`,
  `__stlp_chunk_malloc`, `DataArray`, `PQ24_STL...`) spread over `.rodata` -
  STLport template instantiation names duplicated per translation unit.
- Class/method names surviving in log messages:

  | Name | Name |
  | --- | --- |
  | `AnimClipSamples::SampleSet` | `App::Run` |
  | `AppChild::Connect` | `Archive::Verify` |
  | `DataNode::Value` | `Player::WinGame` |
  | `PlayerMatcher::Start` | `VoiceMgr::Play` |

- Script/config paths: `config/gh.dta`, `config/credits.dta`, `config/mc.dta`,
  `ghui/eng/locale.dta`, `venues/%s/%s.dta`, `gen/main_%i.ark`.

## Disc layout

```
SLUS_212.24      main ELF
SYSTEM.CNF       BOOT2 = cdrom0:\SLUS_212.24;1
GEN/MAIN.HDR     Harmonix archive header
GEN/MAIN_0.ARK   Harmonix archive (assets, DTA scripts, ...)
IOP/*.IRX        IOP modules (pad, mc, audio, synth, ...)
```

## VU microcode overlays

18 `.DVP.overlay.*` sections are stored after the loaded image
(`0x244A98` onwards) and are not part of `PT_LOAD`. They are VU microcode
overlays swapped in by the DVP driver at runtime. They are not yet split or
committed as assets.

| Overlay | Size |
| --- | --- |
| `.0x2e60.3155.29.0` | `0x240` |
| `.0x3730.3155.32.1` | `0x30` |
| `.0x30b0.3155.35.2` | `0x680` |
| `.0x30a0.3155.38.3` | `0x10` |
| `.0x3e28.3155.41.4` | `0x1d8` |
| `.0x3760.3155.44.5` | `0x6c8` |
| `.0x21b0.3155.47.6` | `0x800` |
| `.0x29b0.385531.381.7` | `0x4b0` |
| `.0x2080.3155.50.8` | `0x130` |
| `.0x1e30.3155.53.9` | `0x250` |
| `.0x1ca0.3155.56.10` | `0x188` |
| `.0x1b98.3155.59.11` | `0x108` |
| `.0x1b48.3155.62.12` | `0x50` |
| `.0xcd8.3155.65.13` | `0x800` |
| `.0x14d8.100107.451.14` | `0x560` |
| `.0xbe0.3155.68.15` | `0xf8` |
| `.0x1a38.3155.71.16` | `0x110` |
| `.0x9c8.3155.74.17` | `0x218` |

## Symbol recovery

- 8,720 function entry points recovered by spimdisasm (`func_XXXXXXXX`).
- `_start` and `main` identified.
- 45 functions reference at least one embedded string; see
  [string_refs.md](string_refs.md). Example: `func_0010ADF8` references
  `scoring`, `func_00143240` references `animate_transition`.

## Build

The split reassembles to a byte-identical copy of the loaded image
(`sha1 0f9473968ff5b7cbd2ca6f5bd422de11610d3b6f`) with the ps2dev Windows
toolchain (EE GCC 15.2.0, binutils 2.45.1). This is the baseline: any change
that breaks it shows up immediately.

Quirks that had to be handled (see `tools/post_split.py` and `tools/build.py`):

- spimdisasm emits `.align 3` (8 bytes) per function, but retail functions are
  4-byte aligned; GAS pads the section, shifting everything after it.
- `.gcc_except_table` is exactly `0x94` bytes; the rest up to `.sbss` is
  padding that is not part of the loaded image.
- `.sbss` starts at `0x343A80` (0x80-aligned), not at the next 16-byte
  boundary.
- This binutils build miscomputes the two-argument `ALIGN(., N)` form.
- splat's `COMMON .scommon` wildcards pull stray symbols into the bss layout.

## Compiler

The retail executable was built with **SN Systems ee-gcc 2.95.3**
(`2.95.3-136`), the ProDG-era EE compiler preserved in the decomp.me compiler
archive (`ee-gcc2.95.3-136.tar.gz`). Matching flags: `-O2 -G0`.

The identification is conclusive from the callee-saved prologue. Retail saves
`$s0-$s7` with `sq` and places `$ra` in the *first* frame slot, e.g.

```
addiu sp,sp,-0x20
sq    s0,0x10(sp)
sd    ra,0x0(sp)
...
ld    ra,0x0(sp)
lq    s0,0x10(sp)
```

while the later Sony 3.2.3 build emits `sd` saves, `$s` first and `$ra` last.
Recompiling a real retail function (`func_00297D28`) with `2.95.3-136 -O2 -G0`
reproduces it byte-for-byte, and **838/838** previously matched functions still
match, so the whole matched set now uses this compiler.

`-G0` matters: no code uses GP-relative addressing.

Matching so far: **1758 functions** (see `matched.txt`). The batch matcher
(`tools/auto_match.py`) recognizes simple shapes and compiles them with the
original compiler; `tools/compare.py` applies relocations (`jal`, `%hi`/`%lo`,
32-bit pointers) against the recovered symbol map before comparing bytes, which
unlocked calls and global-variable accessors.

Recognized families now include trivial wrappers around `jal` (constant,
pass-through, and loaded arguments), field getters/setters, field exchanges and
copies, return-constant/return-argument stubs, vtable/float constructors,
array-of-struct lookups, multi-field zero initialisers, and comparison stubs.
Some shapes need a register hint to reproduce ee-gcc's allocation, e.g.
`register int *r asm("$2") = p;`.

Matched C is compiled by ee-gcc and linked into the main build in place of its
assembly; the build still reproduces the retail sha1. When a matched function
was followed by alignment padding in the original assembly, `gen_splat.py`
emits an explicit pad subsegment so following functions keep their addresses.

## Open questions

- **Compiler version.** `.comment` is stripped and no GCC version string
  survives, but code generation identifies SN Systems `ee-gcc 2.95.3`
  (`2.95.3-136`); its exact ProDG service pack is still unconfirmed.
- **Function boundaries.** The 8,720 entries come from spimdisasm heuristics
  (jal targets, prologues) and need verification; some may be mid-function
  labels.
- **Data symbols.** `.data`/`.rodata` are still one blob per section.
- **VU code.** `.vutext` and the DVP overlays are raw binary for now.
