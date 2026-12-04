# Functions that remain assembly

By the owner's decision of 2026-12-03, the last three unmatched functions of
SCUS_972.64 stay as assembly units, and (Option A, chosen the same day) they
are excluded from the progress report. The report therefore shows
**14,348 / 14,348 functions and 3,660,472 / 3,660,472 code bytes: 100 % of the
tracked set**. Three functions (592 bytes) are kept as assembly and excluded;
they are not counted as matched. Of the executable's 14,351 functions,
14,348 are built from C. The retail SHA-256 still verifies with these three
built from assembly.

| Function | Address | Size | Unit |
| --- | --- | --- | --- |
| `CalcCostFunc` | 0x316ED8 | 324 bytes | `asm/316ED8` |
| `NellyLog2` | 0x323660 | 116 bytes | `asm/323660` |
| `NellyInvLog2` | 0x3236D8 | 152 bytes | `asm/323660` |

These are voice-codec/library routines (the Nellymoser codec library), not
game code.

## What was tried

- `NellyLog2` / `NellyInvLog2`: the text is GCC 2.9x-style (`dli`/`li.s`
  macro expansions) with real `nop`s and an untruncated `sw` of a 64-bit
  register. No compiler in the tree emits that: three Metrowerks versions and
  nine EE-GCC versions (including 3.2) were tried; the closest GCC 2.96 shape
  was 0x70 bytes against 0x74 (19 words). The ProDG 2.0 and 3.01 toolchains
  contain only cc1 builds already in the tree, plus GNU as 991111b and SN
  ps2eeas 1.8.19/1.9.25; none reproduces the untruncated `sw` or the padding
  `nop`s.
- `CalcCostFunc`: accumulator code (`adda.s`/`madda.s`), `max.s`, a `bnel`
  with a `nop` delay slot and padding `nop`s. No available cc1 emits
  `adda.s`/`madda.s`.

## Decision

The compilers that produced these functions do not appear to be public, and
the likelihood that they still exist somewhere is almost zero. The functions
therefore stay as assembly; no further matching effort is planned unless the
producing toolchain turns up.

## What changed in the build configuration

Only the progress report. `config/untracked_asm.txt` lists the two asm units
(`0x216ED8` = `asm/316ED8`, `0x223660` = `asm/323660`); `configure.py` still
assembles and links them exactly as before but does not list them in
`objdiff.json`. No source, `config/splat.yaml` or link change was made: the
rebuilt executable and its SHA-256 are unchanged. Consequently the report's
code total (3,660,472 bytes) is 592 bytes less than the code of the executable
(3,661,064 bytes), its function total is 14,348 instead of 14,351, and its unit
total is 4,975 instead of 4,977. The units are not in `config/handwritten.txt`:
they are compiler output, not hand-written assembly. To track them again,
remove their lines from `config/untracked_asm.txt` and re-run `configure.py`.
