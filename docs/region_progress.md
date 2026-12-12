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

`progress/<serial>/report.json` uses the US report's units, functions,
sizes and categories. The `main` category is named after the serial.

* A function scores 100% if it matched and 0% otherwise. A matched
  function's region address is in `metadata.virtual_address`.
* After carry-over, each entry of `progress/<serial>/region_matches.json` is
  credited: `matched` entries as `source`, `unchanged_code` entries as
  `compiled`. A carry-over match is never overridden, no region address is
  credited twice, and an entry naming a unit that has since been merged is
  matched by its function name when that name is unique.
* Unit data is the US matched data scaled by the share of the unit's
  data-section bytes found intact. This is all-or-nothing per section.
  Region-specific data can also count when `region_match.py check` verifies
  the entire compiled symbol or pooled literal section, including each relocation, at an independently
  anchored retail address. Add `symbol` or `section`, US data-block start, region
  address, and evidence for the placement to `data_anchors` in the
  region's `region.json`. The generated `data_matches` receipt follows the
  US data block across source merges and cannot replace or overlap an
  existing match. For changes in size, specify `region_size` in bytes. The
  checker requires the full regional extent and checks it for overlap, even
  when carry-over already found a prefix at the same start. US weights remain unchanged.
* Two extra categories split the code:
  * `region_specific` ("<serial> region-specific code") holds every function
    whose US bytes are `absent` from the region or that matched only as
    `source`;
  * `shared` ("<serial> code shared with US") holds the rest and all data.
* `config/<serial>/symbol_map.txt` lists every US function's region
  address (or `?`) and its status: `matched`, `source`, `compiled`,
  `relocation`, `dangling`, `unconfirmed`, `ambiguous`, `unplaced` or
  `absent`.

## Results

The US build compares byte for byte with retail. PAL and Korea are measured against
the US inventory using carry-over and verified regional builds of individual units.
These totals do not establish full PAL or Korean executable links.

| Release | Functions | Code bytes | Weighted data bytes | Complete units |
| --- | --- | --- | --- | --- |
| `SCUS_972.64` | 14,348 / 14,348 | 3,660,472 / 3,660,472 | 339,664 / 339,664 | 3,174 / 3,174 |
| `SCES_520.33` | 14,342 / 14,342 | 3,658,540 / 3,658,540 | 335,158 / 339,664 | 3,014 / 3,174 |
| `SCKA_200.32` | 14,342 / 14,342 | 3,659,108 / 3,659,108 | 335,012 / 339,664 | 3,009 / 3,174 |

US objdiff scores the 96-byte `_copyRefImage` as partial due to relocation representation.
The table counts its identical linked bytes. The full report retains the raw score.

| Function status | PAL | Korea |
| --- | --- | --- |
| Matched by carry-over | 13,849 (3,339,900 B) | 13,563 (3,133,576 B) |
| Compiled unchanged | 8 (320 B) | 14 (548 B) |
| Region-specific matches | 485 / 485 (318,320 B) | 765 / 765 (524,984 B) |
| Absent and unmatched | 0 | 0 |

The two regional inventories each exclude six functions documented below.

| Physical data status | PAL blocks (bytes) | Korean blocks (bytes) |
| --- | --- | --- |
| matched | 8,130 (323,833) | 8,195 (323,705) |
| absent | 48 (1,201) | 68 (1,522) |
| relocation | 0 (0) | 0 (0) |
| unplaced | 163 (1,374) | 111 (1,474) |
| ambiguous | 93 (820) | 72 (487) |
| dangling | 14 (736) | 16 (868) |
| unconfirmed | 19 (144) | 5 (52) |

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
reports keep pace, and commit `progress/<serial>/report.json` and
`config/<serial>/symbol_map.txt`.
The workflow uploads the reports as `SCES_520.33_report` and
`SCKA_200.32_report`.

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
* The region total is therefore **the US function list minus the functions absent from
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

* **Totals use the US inventory.** Code and data that exist only in a
  region are not counted at all (the PAL and Korean images are 31 KB and
  55 KB larger than US). Region totals are therefore US totals.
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
