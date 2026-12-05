# Region progress (PAL and Korea)

The source tree builds the NTSC-U executable `SCUS_972.64`. Two other retail
releases are tracked in ByteMatch. Their numbers come only from **existing US
matches that carry over unchanged**. No source is written or changed for
region-specific code, and no overlay or IRX module is tracked.

| Serial | Release | File size | SHA-256 |
| --- | --- | --- | --- |
| `SCUS_972.64` | NTSC-U (reference) | 4,071,592 | `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6` |
| `SCES_520.33` | PAL, Europe/Australia (En/Fr/De/Es/It), `VMODE = PAL` | 4,103,336 | `5eaa3017395847012550ea3868e18cca75208dc07be739336d061b6d7f0fb16a` |
| `SCKA_200.32` | Korea (the "Asian" disc), `VMODE = NTSC` | 4,127,400 | `d3ff4a4e02f636d06863526d73f433cba061dcc81398c8673693bfc95467400c` |

Each executable is the `BOOT2` file named in its disc's `SYSTEM.CNF`. Put
it at `orig/SCES_520.33` or `orig/SCKA_200.32`; `/orig/` is git-ignored.
`config/<serial>/region.json` records the expected size and hash.

## Layout compared with US

All three are stripped MWCC ELFs with entry point `0x100008` and one loadable
segment at `0x100000`.

| | US | PAL | Korea |
| --- | --- | --- | --- |
| File-backed image | `0x3E1D80` | `0x3E9980` (+0x7C00) | `0x3EF780` (+0xDA00) |
| Image incl. bss | `0x498980` | `0x4A1380` | `0x4B3800` |
| `_gp` | `0x4E9B70` | `0x4F1770` | `0x4F7570` |

The regions use mostly the same objects in mostly the same order. Because
region code is inserted and some objects moved in the link, most functions
sit at a different address. Only about 5% of words are equal at equal
offsets. In PAL, 221 distinct displacements map the US functions; the most
common are +0x2268, 0, +0x6D0, +0x21A10 and +0x219D0. Korea has 319, the
most common being +0x4038, 0, +0x7F0 and +0x251C0. Common causes of a
genuine difference include:

* class layouts that grew in the region, such as `cGameSystem` being 8
  bytes larger in PAL, which changes field offsets in getters;
* region-specific text and video handling;
* data that differs in content.

## Method

`tools/region_progress.py` reads the verified US build: `build/SCUS_972.64`
(the hash is checked), its map, the linked objects, `objdiff.json` and
`build/report.json`. From them it makes one block per report function and
one per linked data section, each with its relocations. Then, for each
region:

1. **Locate.** Each block's US bytes are compared with every relocated
   field's relocated bits masked out (for example the 26 target bits of a
   `jal` or the low 16 bits of a `lui`/`addiu`). Opcodes, registers and
   other immediates are never masked.
   * Blocks whose masked bytes occur exactly once in the region executable
     are placed there first. Blocks that agree with a neighbour in US order
     go before the rest, and no two blocks may overlap.
   * The remaining blocks are tried at their located US-order neighbours'
     displacement. Failing that, they are searched in the gap between those
     neighbours when the gap is at most 256 KiB; more than one hit there
     makes the block "ambiguous".
2. **Check relocations.** Every relocated field is decoded in both
   executables: `R_MIPS_26`, HI16/LO16 pairs in relocation-table order,
   `R_MIPS_32`, GPREL16 (with each executable's `_gp`) and PC16. Each
   target gets one region address for the whole executable:
   * a located function: its own address;
   * any other symbol: the address most references agree on.

   A block matches only if every field resolves to its target's region
   address. A tie leaves the target unresolved, and the blocks referring
   to it stay unmatched. A located function is also distrusted when an
   otherwise matching block refers to it at a different address inside
   the executable.
3. **Report.** `progress/<serial>/report.json` uses the US report's units,
   functions, sizes and categories. The `main` category is named after the
   serial.
   * A function scores 100% if it matched and 0% otherwise; a matched
     function's region address is in `metadata.virtual_address`.
   * Unit data is the US matched data scaled by the share of the unit's
     data-section bytes found intact. This is all-or-nothing per section.
   * `config/<serial>/symbol_map.txt` lists every US function's region
     address (or `?`) and its status (`matched`, `relocation`, `missing`,
     `ambiguous`).

`--self-test` runs the same procedure against the US executable itself.
Every block must match at its own address; it currently does, giving
14,348/14,348 functions.

## Results

| | Functions | Code bytes | Data bytes | Complete units |
| --- | --- | --- | --- | --- |
| `SCUS_972.64` | 14,348 / 14,348 | 3,660,472 (100%) | 339,640 / 339,664 | 4,163 / 4,164 |
| `SCES_520.33` | 13,769 / 14,348 | 3,328,796 (90.94%) | 280,056 (82.45%) | 3,616 / 4,164 |
| `SCKA_200.32` | 13,471 / 14,348 | 3,122,552 (85.30%) | 275,625 (81.15%) | 3,480 / 4,164 |

Unmatched functions:

| Region | Missing | Relocation mismatch | Ambiguous | Total |
| --- | --- | --- | --- | --- |
| PAL | 552 | 24 | 3 | 579 |
| Korea | 831 | 37 | 9 | 877 |

* **Missing:** the masked bytes were not found. Of PAL's 552, 479
  (about 319 KB) do not occur anywhere in the executable.
* **Relocation mismatch:** the bytes were found, but a reference
  disagrees. Many of these access bss variables placed differently in the
  region.

Data sections:

| Region | Matched | Missing | Relocation mismatch | Ambiguous |
| --- | --- | --- | --- | --- |
| PAL | 7,866 / 8,468 | 339 | 41 | 222 |
| Korea | 7,765 / 8,468 | 368 | 68 | 267 |

## Regenerating

```sh
ninja && ninja report                     # verified US build (prints OK)
python tools/region_progress.py --self-test
python tools/region_progress.py           # every config/*/region.json
```

The output is deterministic. Rerun the tool whenever `progress/report.json`
is republished, so the region reports keep pace with the US units, and
commit `progress/<serial>/report.json` and `config/<serial>/symbol_map.txt`.
The workflow uploads the reports as `SCES_520.33_report` and
`SCKA_200.32_report`.

## Caveats

* **Totals use the US inventory.** Code and data that exist only in a
  region are not counted at all (the PAL and Korean images are 31 KB and
  55 KB larger than US). Region totals are therefore US totals.
* **Conservative counting.** A generic small function or data section with
  several identical copies stays unmatched unless its neighbours pin it
  down. The same holds for a target whose references disagree, such as one
  US symbol that covers objects the region placed apart.
* **Correspondence comes from bytes.** A function and its counterpart are
  linked through masked bytes, neighbours and references, not through
  region symbols, because the region executables are stripped. A
  `virtual_address` is where the identical code was found.
