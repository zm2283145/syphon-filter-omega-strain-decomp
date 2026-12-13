# Region progress (PAL and Korea)

The source tree builds the NTSC-U executable `SCUS_972.64`. Two other retail
releases are tracked in ByteMatch. Their reports credit two kinds of match:

* **carry-over:** existing US matches whose bytes occur unchanged in the
  region (the method below);
* **region source:** functions that differ from US and that
  `tools/region_match.py` verified by compiling the same source with region
  guards (`include/region.h`), listed in `progress/<serial>/region_matches.json`
  ([PAL](region_pal_matching.md), [Korea](region_kor_matching.md)).

Each report splits code into **shared with US** and **region-specific**, so
the region differences can be tracked on their own. No overlay or IRX module
is tracked.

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
one per linked data section (split at its relocations), each with its
relocated fields. A block's **pattern** is its US bytes with every relocated
field's relocated bits masked out (for example the 26 target bits of a
`jal` or the low 16 bits of a `lui`/`addiu`). Opcodes, registers and other
immediates are never masked.

Every relocated field is decoded in both executables: `R_MIPS_26`,
HI16/LO16 pairs in relocation-table order, `R_MIPS_32`, GPREL16 (with each
executable's `_gp`) and PC16. A field's **displacement** is region value
minus US value.

### Placing blocks

Placement only proposes where a block is; the verdict comes from judging
(below). Placement and judging alternate until nothing changes (at most 12
rounds; in practice 2–3). No two blocks may overlap.

1. **Pin.** A block whose masked bytes occur exactly once in the executable
   is placed there if it is *strong*: at least 16 bytes with an unmasked run
   of at least 12. Pins that agree with a US-order neighbour go first.
2. **Neighbour order.** Other blocks are tried at a located US-order
   neighbour's displacement, else searched in the gap between the
   neighbours (at most 256 KiB). With several hits in the gap, the one
   copy whose relocations agree with independent evidence is taken;
   otherwise the block is ambiguous.
3. **Whole-executable search.** Each block that is not matched is searched
   across the whole executable with a *predicted* pattern: fields whose
   targets are already resolved by other blocks are filled in with their
   region value, which turns fully relocated tables (vtables, pointer
   tables) into searchable bytes. A candidate must not overlap a matched
   block, and must be consistent: every field agrees with its target's
   resolution, and fields to the same unresolved target agree with each
   other. The block moves there if exactly one candidate is consistent (or
   exactly one in the neighbour gap), and it has independent evidence (a
   field agreeing with another block's resolution or an anchor) or is
   strong.
   A block placed at a neighbour's displacement remembers that neighbour.
   If the neighbour is later unplaced (step 4 moves it, or it is found to
   belong to another function), the blocks placed through it are unplaced
   too, so later passes can place them on their own evidence.
4. **Move functions to their references.** A function moves to address A
   when its masked bytes occur at A, and more referring blocks point at A
   than at its current place or any other address. A referrer counts only
   if every other field of it agrees with its target (or points at a copy
   of that target function). This fixes generic functions placed on the
   wrong one of several identical copies (the region reorders the
   `StaticInit_*` functions, for example, and the sinit table says where
   each is).

A block placed by rule 3 or 4 is never moved or evicted again, so the
rounds always terminate.

### Judging (each round)

Each target gets **one region displacement for the whole executable**:

* a located function: its located address;
* any other symbol, section or local: the displacement most *credible*
  blocks agree on. A block votes for a target only if all its fields to
  that target agree, and its fields to every other target agree with that
  target's resolution (or it is unresolved). This repeats until stable, so
  a misplaced block's garbage values do not outvote good ones. A tie is
  broken only by an **anchor**: the displacement of the matched block
  containing the target's US address, or the displacement that both
  neighbouring resolved targets (each backed by at least two blocks)
  agree on within 64 KiB. Otherwise the target stays unresolved.

A placed block is then:

* **matched** if every field agrees with its target's resolution;
* **relocation** if a field disagrees;
* **dangling** if the only disagreeing fields point into a function with
  no region address (anything but its entry, for example a jump table of
  a function whose code differs). Such a label cannot be checked, so these
  fields never vote and never pass;
* **unconfirmed** if it would match, but only through a target that no
  other block refers to (the block "vouches for itself") and whose value
  contradicts the anchor there, and nothing else justifies its place:
  it is not strong, it is not the only consistent place for its predicted
  pattern in the executable, no credible block refers to it there, and
  (for a data piece) it does not continue a matched piece of the same
  section at the same displacement.

A located function is also distrusted (**relocation**) when otherwise
matching blocks refer to *another copy* of it (its masked bytes occur
there) at least as often as to its place.

Blocks never placed are split at the end into **absent** (the masked bytes
occur nowhere in the executable) and **unplaced** (they occur, but every
such place is taken by a matched block or is inconsistent; typically a
generic function whose region copy was dropped, while its identical
siblings are matched). Placement that cannot decide between copies leaves
the block **ambiguous**.

### Why this is sound

* Non-relocated bits are always compared; only a field's relocated bits are
  exempt, and only if they resolve to the single displacement fixed for
  that target across the executable.
* A function target's displacement is its located place, so a call into a
  function must agree with where that function's own bytes were found.
* No evidence is self-justifying. Placement (rules 2–3) counts only fields
  whose resolution is backed by *another* block or by an anchor, and a
  target only the judged block refers to is treated as unresolved there.
  The judge accepts such a target's value only when the block is
  identified independently of it (strong bytes, unique fit, a credible
  referrer, or the contiguity of its section), and never when it
  contradicts the anchor.
* Moving a function needs a strict majority of credible references, at an
  address where its own masked bytes occur.
* `--self-test` runs the same procedure against the US executable. Every
  block must match at its own address; it does, giving 14,348/14,348
  functions.

### Report

`progress/<serial>/report.json` retains the tracked functions, units and
categories and adds `regional/unassigned` for all uncovered data. The `main`
category is named after the serial. Data is measured against that serial's
SHA-256-checked retail image, not the US unit weights.

`regional/additional` adds distinct regional-only entries, verified helper
copies and supplemental compiler matches. When present, `regional/unmatched` lists
unverified functions by entry address from `config/<serial>/unmatched_code.txt`.
Each line is a hexadecimal start and exclusive end. The audit rejects overlaps,
invalid endings and nonzero gaps outside these ranges. Remove a range only
when its bytes are accounted for elsewhere. Both units count toward `main`
and `region_specific`; aliases at the same address do not increase the count.

`image_inventory.json` independently accounts for the entire ELF, including
metadata and padding. The unverified total includes data gaps, unmatched
functions and all residual zeros, even within mixed gaps. Never add the
US-weighted function sizes to the physical inventory.

`data_inventory.json` lists half-open address windows, records
`[address, byte_count, unit, evidence]` and gaps `[address, byte_count]`.
The two embedded ranges in `region.json` cover the startup data objects.
The tail runs from the end of the last main function (PAL `0x47D838`,
Korea `0x4830EC`) to the end of the file-backed load. BSS and ELF metadata are
outside these windows. Subtract the union of verified function extents,
including the hash routines and static initializers. The Korean initializer
`[0x4E29B0,0x4E29F8)` is verified separately as `InitKoreanCharMap`.

Carried objects and anchors use actual regional lengths. `native_literals`
requires a matched owner's paired address load with zero addend and a
complete compiled literal comparison, including relocations. Only bytes
not already covered count. No US object is required. US-only diagnostics
such as the module retry message create no regional obligation or credit.
`alignment` records reproduce linker fill, attributed to the following
unit. The verified US link map must show an explicit zero fill between
the same two whole carried sections, neither replaced by a regional
anchor. The following section's object alignment must predict exactly
that gap in both layouts. Every byte must be unclaimed and match the
generated zeros in the regional image. This includes alignment between
initializer functions, not their instructions.

PAL adds one source unit, `src/data/pal.c`, compiled using the lobby
data compiler and flags. Its `object` records cover 142 whole initialized
symbols (3,912 bytes), including the SDK and lobby network status tables,
UI strings, controls and configuration. `D_pal_` names give the placement.
The checker verifies all 86 pointer relocations and requires a verified
object at each destination. These are reconstructed storage boundaries;
the original translation units and types are not known in every case.

Korea's `src/data/kor.c` shares `region_network.inc` with PAL and adds
keyboard mappings, font data, UI and configuration objects. Its 165 objects
cover 5,040 bytes with 81 verified references. Regional alignment includes
the extra Korean initializer as a boundary, not a match.

PAL `regional_alignment` records add 797 bytes of zero fill. The regional
layout uses the next object's alignment (reduced to eight for an eight-
but not sixteen-aligned placement), 16-byte constructor entries and a
256-byte boundary for the first constructor. The startup table and two
GUI pools include leading fill in a carried section. In these cases check
the entire run up to the aligned payload, crediting only uncovered bytes.
The alignment rules are a reconstruction, not an independent regional link.

Unassigned bytes may include alignment, unknown code or regional-only data;
these are conservative coverage windows, not a complete linker map.

* A function scores 100% if it matched and 0% otherwise. A matched
  function's region address is in `metadata.virtual_address`.
* After carry-over, each entry of `progress/<serial>/region_matches.json` is
  credited: `matched` entries as `source`, `unchanged_code` entries as
  `compiled`. A carry-over match is never overridden, no region address is
  credited twice, and an entry naming a unit that has since been merged is
  matched by its function name when that name is unique.
* In `us_weighted_report.json` only, unit data is the US matched data scaled by the share of the unit's
  data-section bytes found intact. This is all-or-nothing per section.
  Region-specific data can also count when `region_match.py check` verifies
  the entire compiled object, including each relocation, at an independently
  anchored retail address. Add `symbol`, `section`, `literal_function` or
  `switch_function`, US data-block start, region
  address, and evidence for the placement to `data_anchors` in the
  region's `region.json`. The generated `data_matches` receipt follows the
  US data block across source merges and cannot replace or overlap an
  existing match. For changes in size, specify `region_size` in bytes. The
  checker requires the full regional extent and checks it for overlap, even
  when carry-over already found a prefix at the same start. US weights remain unchanged.
  For compiler-generated switch tables, use the owning function instead of
  a generated label. Both builds must load the table address through paired
  relocations and every entry must point to the exact compiled instruction
  offset within that build's function.
  For a compiler-renumbered literal, `literal_function` names the matched
  function loading the whole object in both builds. The checker decodes
  each build's own paired address load and checks the complete regional
  object rather than relying on a generated `@NNN` label. If ownership
  changes, specify `{ "us": "...", "region": "..." }`. Both functions
  must match and the literal must be identical across builds.
* Before source credit, the matcher may correct a tentative collision only
  when matched code identifies both destinations and the displaced object
  fits independently. Adjacent repeated blocks may move to free space if
  their loads prove the same displacement with at least two distinct
  matched callers across the pair. An unreferenced matched neighbor can
  corroborate a new placement with two callers, but not a move. Released
  space can be reused only for complete, independently referenced blocks.
  These checks preserve source receipts and verify bytes and relocated pointers.
* When a source receipt supersedes an unconfirmed location, the matcher
  checks whether that exact slot is still free using actual regional sizes.
  It can then separate adjacent equal-sized, pointer-free objects when
  matched loads identify both addresses and both full byte ranges agree.
  A tentative zero run can also be rejected when two independently
  compiled objects and loads from distinct matched functions prove a
  shorter zero initializer elsewhere and a different object at its old
  address. The normal source overlap checks still apply.
* Two extra categories split the code:
  * `region_specific` ("<serial> region-specific code") holds every function
    whose US bytes are `absent` from the region or that matched only as
    `source`;
  * `shared` ("<serial> code shared with US") holds the rest. Only the
    historical report assigns data to this code category.
* `config/<serial>/symbol_map.txt` lists every US function's region
  address (or `?`) and its status: `matched`, `source`, `compiled`,
  `relocation`, `dangling`, `unconfirmed`, `ambiguous`, `unplaced` or
  `absent`.

## Results

| Regional image | Verified physical bytes | Unassigned bytes | Gaps |
| --- | ---: | ---: | ---: |
| PAL | 344,688 / 344,688 | 0 | 0 |
| Korea | 345,952 / 345,952 | 0 | 0 |

PAL and Korean data have no remaining gap. `D_pal_0049EFA8` /
`D_pal_0049EFE8` and `D_kor_004A4B08` / `D_kor_004A4B48` are the software-key
halves. Their words are generated locally from the retail image and are not
committed.

The US build compares byte for byte with retail. The following historical
US-weighted comparisons do not establish full PAL or Korean executable links.

| Release | Functions | Code bytes | Weighted data bytes | Complete units |
| --- | --- | --- | --- | --- |
| `SCUS_972.64` | 14,348 / 14,348 | 3,660,472 / 3,660,472 | 339,664 / 339,664 | 3,166 / 3,166 |
| `SCES_520.33` | 14,342 / 14,342 | 3,658,540 / 3,658,540 | 338,904 / 339,664 | 3,139 / 3,166 |
| `SCKA_200.32` | 14,342 / 14,342 | 3,659,108 / 3,659,108 | 338,561 / 339,664 | 3,119 / 3,166 |

Of the 760 weighted bytes still unmatched in PAL, 70 belong to the US-only
module retry diagnostic in `989snd_3` and 20 to the US-only CD error
diagnostic in `FileHalPS2`. Neither string occurs in the PAL image. These
US objects remain in the denominator; their absence is not a PAL link error.

US objdiff scores the 96-byte `_copyRefImage` as matched. Its splat target is data
words, so `tools/assemble.py` gives the target the source's `%hi`/`%lo` pair of
`D_00106460` (a reviewed `symbol_pairs` entry in `config/asm_literal_offsets.json`).

| Function status | PAL | Korea |
| --- | --- | --- |
| Matched by carry-over | 13,849 (3,339,900 B) | 13,563 (3,133,576 B) |
| Compiled unchanged | 8 (320 B) | 14 (548 B) |
| Region-specific matches | 485 / 485 (318,320 B) | 765 / 765 (524,984 B) |
| Absent and unmatched | 0 | 0 |

The two regional inventories each exclude six functions documented below.

| Physical data status | PAL blocks (bytes) | Korean blocks (bytes) |
| --- | --- | --- |
| matched | 8,432 (327,389) | 8,399 (327,063) |
| absent | 10 (500) | 10 (508) |
| relocation | 0 (0) | 0 (0) |
| unplaced | 20 (175) | 37 (385) |
| ambiguous | 5 (44) | 20 (144) |
| dangling | 0 (0) | 0 (0) |
| unconfirmed | 0 (0) | 1 (8) |

The VU1 programs at `0x00477AF0` and `0x0047BA70` are uploaded by
`cVU1Man_RequestProg`. Headset output consumes the samples at `0x00495710`.
These three word arrays are identical across all releases. Six words coincide
with US symbol addresses but remain unchanged when those symbols move.
The symbol configuration marks only these arrays as containing no references.
Physical block sizes above use US extents. The regional initializer lists
match all 203 PAL and 204 Korean pointers, including Korea's extra glyph-map
initializer. The Korean end pointer addresses the next section, not a zero word.

## Regenerating

```sh
ninja && ninja report                     # verified US build (prints OK)
python tools/region_match.py check        # PAL region-source matches (writes region_matches.json)
python tools/region_match.py --serial SCKA_200.32 check
python tools/region_progress.py --self-test
python tools/region_progress.py           # every config/*/region.json
python tools/region_progress.py -v        # also print per-round status counts
python -m unittest tests.test_region_progress
```

The output is deterministic. Rerun the tool whenever `progress/report.json`
or a `progress/<serial>/region_matches.json` is republished, so the region
reports keep pace. A partial unit check requires a full check before
regeneration. Keep all four JSON files in `progress/<serial>/` together with
`config/<serial>/symbol_map.txt`.
The workflow uploads the reports as `SCES_520.33_report` and
`SCKA_200.32_report`.

## Regional whole-image audit

Run `python -m tools.pal_link_audit --compiler` from the repository root after
regenerating the reports with a verified `build/SCUS_972.64`. It wraps a synthetic image using
`config/SCES_520.33/elf_layout.json` and compares only the 808 bytes
outside the load image to retail. It does not build a playable executable.
Add `--serial SCKA_200.32` for the Korean layout and compiler objects.
The tracker generator runs the full audit automatically for both releases.

`build/region/SCES_520.33/link_audit.json` lists gaps as
`[virtual_address, size, all_zero]`. The union of verified function
extents covers 3,675,356 bytes, including regional-only functions. Another
592 bytes match the three [excluded assembly routines](remaining_assembly.md)
in the US link. They do not receive tracked function credit.

The audit verifies 22 helper instances (8,280 bytes): ten by relocating
direct calls and twelve by relinking compiler sections, including paired
HI16/LO16 references. Both primary and additional instances must match.
These checks do not establish original translation-unit ownership.

The compiler pass verifies 13 supplemental functions (4,620 bytes) in PAL
and 32 (9,172 bytes) in Korea, including both placements of `Utf8_CharSize`.
Korea also has 27 helper instances (10,788 bytes). The full alignment pass
requires the US build and regional objects from `region_match.py check`.
The default map-only audit omits these checks and reports more gaps.

All 14,388 PAL and 14,415 Korean tracked functions match. The incremental
alignment audit retains the prior coverage and accounts for the final nine
PAL gaps (56 bytes) and 62 Korean gaps (460 bytes). Total map and alignment
padding is 64,568 bytes for PAL and 64,824 bytes for Korea. Each gap is
bounded by verified code and contains exactly the zero fill required by the
following 8- or 16-byte-aligned compiler section. Masked instruction checks
identify the section for alignment only; they do not grant function credit.

To repeat this incremental check, pass `--baseline <previous-image-inventory>`
to `python -m tools.pal_link_audit --serial <serial>` using the inventory
from `1e137c57`. It writes `build/region/<serial>/boundary_audit.json`.
Use existing supplemental objects and compile the following boundary units
to `build/region/<serial>/obj/src/<unit>.o` with the regional define:
the source-specific units at the gap ends, `lib/func_00357150` in both
regions, `lib/func_002BC910` in PAL and `lib/libc/libc_129630` in Korea.
Use native GCC alignment before US postprocessing and `-ffunction-sections`
for PAL `lib/func_0027D438` to emit `sce_sync` separately from its helper.

With PS2 binutils on PATH, `python -m tools.region_link <serial>` links the
supplemental objects and checks each output address, length and relocated
byte against retail. The result under `build/region/<serial>/supplemental`
uses absolute bindings for external references. Neither this partial link
nor complete inventory coverage proves a byte-identical full executable.

## Full regional links

`tools.region_shared` produced complete PAL (4,103,336 bytes) and Korean
(4,127,400 bytes) executables matching the SHA-256 values above. This is
a **reference-assisted reconstruction**, not a clean-room or reference-free
build. Preparation reads the verified US build and regional retail files to
recover section placements, select compiler outputs and resolve relocation
targets. The assembler input uses object contents and MIPS relocations, not
copied retail ranges. The three documented assembly routines remain assembly.

The following commands replay the link **from prepared objects**, not from
a fresh checkout. They require the US map, its original object files, the US
report, regional reports and inventories, and the supplemental and native
objects described above. The verified run used a retained US map from before
unit merging. Keep its matching objects; regenerating the map from a different
source layout is not equivalent.

Populate `build/region/<serial>/obj/src/<unit>.o` for the regional receipt
units, data owners and current replacements for historical `build/asm`
entries. Use the regional define and per-unit compiler settings, including
the predecessors in `config/same_invocation.json` (compile Korean `machine`
alone), the modern assembler recipe for `SHSTransform`, and the `sce_sync`
exception above. Assemble `src/asm/10FBBC.s` as `obj/src/hasm/10FBBC.o`.
Compile `src/data/region_link.c` as `obj/src/data/region_link.o` with MWCC
b38, `-c -O4,p -nostdinc -sdatathreshold 0 -char signed -lang c -Iinclude
-Isrc` and `-DSFO_PAL` or `-DSFO_KOR`. Object preparation is not yet
automated end to end.

```sh
python -m tools.region_shared prepare SCES_520.33 SCKA_200.32
python -m tools.region_shared link SCES_520.33 SCKA_200.32
```

The second command expects `mips-ps2-decompals-` binutils on PATH or a
`--prefix` ending in the tool prefix. The output directory is
`build/region/<serial>/shared/`. `shared.elf` is an intermediate GNU link,
not the retail-format executable. The tool rejects linker warnings, unresolved
bindings, gaps, overlaps and byte mismatches. It wraps the linked load image
with `config/<serial>/elf_layout.json` and writes `<serial>` only after
the full-file SHA-256 matches. Generated inputs and executables stay local.

## Functions absent from a region

Some US functions do not exist in a region executable as functions of their own: the
region build inlined them into their caller, or it links fewer copies of a duplicated
template function or destructor. They can never be matched there, so they are taken out
of that region's totals, explicitly:

* `config/<serial>/absent_functions.txt` lists them, one `unit function  # evidence` per
  line. An entry needs positive evidence of absence: the caller's region code contains
  the inlined body and matches, every identical copy in the region executable is
  credited to another US function, or the function went away with its only call site
  (the caller matches without the call and matched functions cover the unit's whole
  address range in the region). "Could not find it" is not enough; functions of
  another SDK release and unmatched rewrites do not belong on the list.
* `tools/region_progress.py` validates the list (each entry must be a US report function,
  listed once, and not credited) and leaves those functions and their bytes out of the
  region report: they are not in `units[].functions`, not in any total, and have status
  `not_in_region` in `symbol_map.txt`. The US report is not affected.
* The historical weighted total is **the US function list minus the functions absent from
  that executable**. PAL: 14,348 - 6 = 14,342 functions (3,658,540 code bytes); the six
  are SaveAgentWidget_Prepare and cMemCard_FileExists (inlined into matched callers),
  GuiEndGameObjectives_dtor_void and two string-compare template copies (PAL links one
  copy fewer of each), and cMan_BloodHitPart (removed with its only call site: the PAL
  build has no blood decals, and PAL cMan_BloodHit matches without the call). Korea:
  14,348 - 6 = 14,342 functions (3,659,108 code bytes); the six are
  SaveAgentWidget_Prepare and cMemCard_FileExists (inlined into matched callers, as in
  PAL), GuiEndGameObjectives_dtor_void and the same two string-compare template copies
  (one copy fewer of each), and Global_SnowBelarus2 (removed with its call sites: the
  Korean build has no Belarus-2 snow effect).

## Caveats

* **Code totals are not ELF coverage.** US-derived entries retain their US
  weights. Additional entries use regional sizes. Use the physical image
  inventory for the byte union, not the sum of function sizes.
* **Conservative counting.** A generic small function or data section with
  several identical copies stays unmatched unless its neighbours, its
  references or its resolved relocations pin it down. The same holds for a
  target whose references disagree, such as one US symbol that covers
  objects the region placed apart.
* **Wrong-copy placement.** Among byte-identical copies whose fields all
  agree, the reported address may be a sibling's copy. The credit is
  unaffected, because each copy is credited to only one block.
* **Correspondence comes from bytes.** A function and its counterpart are
  linked through masked bytes, neighbours and references, not through
  region symbols, because the region executables are stripped. A
  `virtual_address` is where the identical code was found.
