# Functions that remain assembly

By the owner's decision of 2026-12-03, the last three unmatched functions of
SCUS_972.64 stay as assembly units. The final state of the main executable is
**14,348 of 14,351 functions matched in C**; the retail SHA-256 still verifies
with these three built from assembly.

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
producing toolchain turns up. No source, splat or build configuration was
changed for this decision.
