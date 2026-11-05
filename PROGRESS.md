# Matching decomp — progress log

## Latest verified snapshot (2026-11-05)

The current report records **14,299/14,351 functions, 96.57% matched code,
and 52 functions remaining**. Documented original handwritten assembly counts
under the existing source policy; unfinished C/C++ candidates do not count.
The complete executable, including remaining assembly, reproduces retail
SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.

See [the current handoff](docs/HANDOFF.md) for active matching work, validation
and known blockers, and [the saved report](progress/report.json) for exact
totals. The entries below are historical, with their original dates and counts.

One older SDK file-writing reconstruction was returned to ordinary unmatched
assembly because it reads an automatic integer before initialization. This
withdraws one function and 1,600 bytes of invalid C credit. The complete retail
rebuild still matches exactly; all report targets and 182 tests passed.

The NPC pickup-state routine now uses the prototypes' empty comparator hierarchy
in place of an artificial scalar tag. All 728 code bytes remain identical;
this original-type correction preserves the matched-function totals.

Four more completed original sections now compile as single files:
`player_msg.c`, `Insignia.c`, `hog.c`, and `libinit.c`. Eight part files became
four complete files in their existing prototype-derived directories. This is
source consolidation; it adds no matched functions.

## Decisions needed (owner)

1. **Exact compiler build.** The game code is Metrowerks CodeWarrior PS2.
   The decomp.me archive builds that run without a FlexLM license
   (`mwcps2-3.0-011126`, `3.0.1-020123`, `3.0.3-020716`) reproduce small and
   straight-line functions, but differ systematically from the retail code in
   instruction scheduling around calls and branch targets (an extra `nop`
   before branch targets and after calls, different delay-slot filling).
   The owner-licensed CodeWarrior PS2 3.0 build 38 installation reports
   `Version 3.0 build 38`, built March 7, 2003, and is now the primary game
   compiler for units selected in `config/compiler_overrides.json`. CodeWarrior
   3.04 build 22 remains selected for one static initializer, with default
   3.0.3 and EE-GCC 2.95.3/2.96 used for their own matched units. A clean full
   build with these per-unit choices reproduces the retail executable byte for
   byte. This establishes code-generation compatibility, not proof of the
   exact compiler used for every retail unit.
2. **CI access to the executable** — not needed for decomp.dev: reports are
   generated locally and uploaded by CI (see [DECOMP_DEV.md](DECOMP_DEV.md)).

## Current status (2026-10-10)

### Library batch and build fixes

56 more EE-GCC library functions (C library, SDK, MPEG, network helpers)
and one Metrowerks MPEG parser stub are matched. Two build changes go with
them:

- A Metrowerks unit that starts on an 8-byte (not 16-byte) boundary gets its
  `.text` alignment from its retail address, as the GCC units already did.
- Without a licensed override compiler, `configure.py` now prints a warning
  and builds its assigned units from their retail assembly, so the
  license-free build still matches (those functions then count as unmatched
  in a local report).

`tools/check_match.py FILE.c -c mw,mw38,mw304,gcc,gcc296` compiles a candidate
with each selected compiler and reports per function which one reproduces the
retail bytes.

### Toolchain fingerprints in the unmatched code

A scan of the 7,873 unmatched functions outside `0x00400000`–`0x00476B00`:
573 contain a single-precision compare followed directly by `bc1t`/`bc1f`
(3.04 emits this; 3.0.3 always inserts a `nop`), against 7 with the 3.0.3
form; and 1,452 of 2,302 functions with loops have loop heads padded to an
8-byte boundary by a `nop`, which 3.04 also produces. Most of the remaining
game code therefore looks like 3.04 output, while existing matches show some
units need 3.0.3, so the compiler stays a per-unit choice.

### Earlier CodeWarrior 3.04 batch

This batch adds 24 functions (1,612 code bytes) in the reserved
`0x00400000`–`0x00476B00` range: object-registry lookup and collision checking,
local-player publication, GUI and menu helpers, lobby callbacks, destructors,
and initialization routines. These original matches were made with 3.04 and
have since been retested with CodeWarrior 3.0 build 38 overrides.
The independently recovered `func_0045A7A0` landed upstream during the rebase;
its upstream implementation is preserved and is not counted in this batch.
All 24 are identical in objdiff, and the mixed-compiler whole build prints
`OK: build/SCUS_972.64 matches retail SCUS_972.64` with SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.

| Item | State |
| --- | --- |
| Round-trip build | **Byte-identical**, SHA-256 `9924da91…31dc6` (Windows, native tools) |
| Build with C | **Byte-identical** with 6,047 matched functions (Metrowerks 3.0.3 / 3.0 build 38 / 3.04 + EE-GCC 2.95.3 / 2.96) |
| Functions (objdiff) | 6,047 / 14,845 matched (40.73 %) |
| Code bytes (objdiff) | 314,420 / 3,663,320 (8.58 %) |
| Linked code | 8.58 % — every matched C unit is fully linked |
| Named functions | ~2,700 in `config/symbol_addrs.txt` |
| Data | 339,552 bytes counted separately; not linked from C |
| decomp.dev | listed: https://decomp.dev/zm2283145/syphon-filter-omega-strain-decomp |

### Additional reserved-range matches using CodeWarrior 3.0 build 38

One hundred and fifty-three readable functions (38,032 code bytes) were added in the reserved range:
`0x00412110`, `0x0041C0D0`, `0x0041C0F0`, `0x0041DA60`, `0x00421670`,
`0x00425E00`, `0x0042AFC0`, `0x00431850`, `0x00436BA0`, `0x004375D0`,
`0x00444E10`, `0x0044A070`, `0x00452C70`, `0x0045A968`, `0x0045EC60`,
`0x0041ACE0`, `0x00426350`, `0x004320F0`, `0x00437830`, `0x004459D0`,
`0x00448270`, `0x0043A810`, `0x00457040`, `0x00457110`, `0x0040BBD0`,
`0x00421480`, `0x004214C0`, `0x00421500`, `0x00434740`, `0x00434920`,
`0x0043A8B0`, `0x0041D400`, `0x0041D5C0`, `0x0041D780`, `0x0041D8C0`,
`0x0041DAA0`, `0x0041DB80`, `0x0041DC70`, `0x0041DDC0`, `0x0041DF00`,
`0x0041E040`, `0x0041E130`, `0x0041E230`, `0x0041E2B0`, `0x0041E330`,
`0x0041E3B0`, `0x0041E470`, `0x0041EBF0`, `0x0041C560`, `0x0041EE50`,
`0x0041EF10`, `0x0041EFA0`, `0x0041F090`, `0x0041F210`, `0x0041F370`,
`0x0041F5B0`, `0x0041F610`, `0x00420E50`, `0x00421690`, `0x00421700`,
`0x004217D0`, `0x004218F0`, `0x00421950`, `0x00421AA0`, `0x00421B00`,
`0x004210C0`, `0x00421290`, `0x00421380`, `0x00421CD0`, `0x00421D40`,
`0x00421DA0`, `0x00421E20`, `0x00422F10`, `0x00422F80`, `0x00423000`,
`0x00423080`, `0x00423160`, `0x004231F0`, `0x00424430`, `0x004245D0`,
`0x00424670`, `0x00424820`, `0x004248C0`, `0x004249A0`, `0x00423670`,
`0x00423BE0`, `0x00424A90`, `0x00423CC0`, `0x00426100`, `0x004261D0`,
`0x004262D0`, `0x00426590`, `0x00426600`, `0x004267B0`, `0x00426810`,
`0x004263C0`, `0x004268E0`, `0x00426940`, `0x00426A80`, `0x00426AE0`,
`0x00426BD0`, `0x004282A0`, `0x004283C0`, `0x00428A00`, `0x00428A80`,
`0x00428B10`, `0x00428CD0`, `0x00428DE0`, `0x00428E70`, `0x0042A520`,
`0x0042A680`, `0x0042B320`, `0x0042B4E0`, `0x0042B770`, `0x0042D110`,
`0x0042D1B0`, `0x0042D790`, `0x0042D910`, `0x0042DA30`, `0x0042DEA0`,
`0x0042D360`, `0x0042DF20`, `0x0042E6D0`, `0x0042CF30`, `0x0042EB20`,
`0x0042EDF0`, `0x0042EE70`, `0x0042EEF0`, `0x0042EF70`, `0x0042F970`,
`0x0042FC50`, `0x0042FF30`, `0x00430210`, `0x0042F030`, `0x0042F170`,
`0x0042F2C0`, `0x0042F400`, `0x0042F510`, `0x0042F650`, `0x0042F760`,
`0x0042F8A0`, `0x004304F0`, `0x00430660`, `0x00430710`, `0x00430A50`,
`0x00430BC0`, `0x00430C70`, `0x00430D40`, `0x00430EB0`, `0x00430F60`,
`0x00431030`, `0x004311A0`, and `0x00431250`.
All 153 are identical in objdiff. 151 use CodeWarrior 3.0 build 38 overrides;
`0x00412110` and `0x0045A968` also match with the default 3.0.3 compiler. The
complete mixed build printed the retail SHA-256 OK line without any
compiler falling back to assembly. The preceding addition comprises two layered
widget stream loaders and four GUI state/registration routines: six functions
totaling 1,356 code bytes plus 52 padding bytes. The loaders preserve
NUL-terminated string scanning, temporary string lifetime, four-byte stream
alignment, numeric fields and flag updates. State notifications preserve
flag-update order and live end-iterator queries after child callbacks. The
companion `0x0041ED20` routine remains assembly because its draft still differs.

The preceding destruction addition recovers the contiguous `0x0041F370`-`0x0041F690`
destruction block: a 576-byte widget destructor and two list cleanup routines,
totaling 792 code bytes plus 8 padding bytes. It preserves scoped allocator
locking and depth accounting, virtual child/handler destruction, live child-list
end queries, embedded-sentinel cleanup, base instance counting and optional
deallocation. Aggregate-return iterator temporaries and caller-scoped
`AllocGuard` objects reproduce the original stack layout without padding tricks.
All three routines match both build 38 and 3.04; default 3.0.3 differs. The
existing `.dtors_drop` mechanism discards the extra allocator-guard destructor
and its compiler delete reference; no additional code or data is linked.

The preceding addition is the 312-byte text-row renderer at `0x00420E50`.
It selects the highlighted or per-entry style, converts rectangle coordinates
in pairs, updates the child text and draws it, then always calls the base row
renderer. Typed entry access and staged conversions preserve the original
load/store ordering. It matches build 38 and 3.04, but not default 3.0.3.
A clean whole build verifies the expanded rendering layout declarations leave
every previously complete unit unchanged.

The preceding addition is the contiguous `0x00421690`-`0x00421BF0` text-child
lifecycle block: seven routines totaling 1,328 code bytes plus 48 padding bytes.
It resolves named/default resources, lazily allocates and initializes the text
child, synchronizes its state, and releases the child, entry storage and widget
base in the original order. The allocation and cleanup paths retain scoped
allocator locking and depth accounting. The final vector cleanup uses
`inline_depth(8)` so the allocator guard remains inlined through its cleanup
layers; no call into the discarded guard destructor remains. All seven
routines match build 38 and 3.04, but differ with default 3.0.3. The clean
whole build confirms all previously complete units, including the text-row
renderer using the expanded shared layouts, remain unchanged.

The preceding addition recovers text-list insertion and removal together with
entry/vector cleanup: seven routines totaling 1,132 code bytes plus 36 padding
bytes. Removal shifts later entries and destroys the old last entry; insertion
preserves temporary string lifetime and copies the new entry into the vector.
Both paths notify the layout through virtual slot `0x5C` using the live count.
The contiguous `0x00421CD0`-`0x00421F10` cleanup unit retains nested base
destruction and scoped allocator accounting. All seven match build 38 and
3.04, but differ with default 3.0.3. The clean whole build confirms that every
previously complete unit remains identical after the shared virtual-slot
declaration was added.

The preceding addition recovers the contiguous `0x00422F10`-`0x00423250`
vector-support block: six routines totaling 788 code bytes plus 44 padding
bytes. These preserve repeated entry assignment, overlap-safe backward copying,
vector storage destruction, guarded deallocation, and inline/heap-backed string
copying and replacement. All six match build 38 and 3.04, but differ with
default 3.0.3; the whole build leaves every prior complete unit unchanged.
The larger insertion implementation at `0x00422A50` remains assembly because
its draft still differs in pointer register allocation.

The preceding addition recovers six grid-selection and sizing routines in
`0x00424430`-`0x00424730` and `0x00424820`-`0x004249D0`: 1,172 code bytes
plus 28 padding bytes. Selection changes preserve old/new virtual callbacks,
live state reads, viewport adjustment, marker positioning and scrollbar
updates. Sizing preserves unsigned row-height conversions and the last
column's remaining-width fallback. Staging the marker's Y coordinate before
its unsigned offset conversion reproduces the original floating-point ordering.
All six match build 38 and 3.04, but differ with default 3.0.3.

The existing resource helper at `0x0036A2F0` supplies a byte-sized height
metric, not a pointer. Its return type and the text-list caller's declaration
now use the integer ABI, and `0x00424820` receives the padded numeric height.
Both existing units retain their identical instructions and are not counted
as new matches. The whole build confirms every prior complete unit is unchanged.

The preceding addition recovers the 1,380-byte grid drawing routine, its 224-byte
fixed-viewport row mapper and the 296-byte grid activation routine: 1,900 code
bytes plus 20 padding bytes. Drawing preserves separate column, row and cell
passes, live dimensions after callbacks, signed column-width conversions and
unsigned row-height conversions. Fixed-viewport mapping retains the original
wrap limits; activation resets selection, refreshes visible dimensions and
notifies the selected cell. Distinct cell-pass coordinate locals preserve the
original floating-point register lifetimes. All three match build 38 and 3.04,
but differ with default 3.0.3. The clean whole build leaves every prior complete
unit unchanged and brings code progress just above 8 percent (8.000393 %).

The preceding addition is the 1,864-byte grid input handler at `0x00423CC0`
(plus 8 padding bytes). It preserves confirmation messages, directional
selection, page movement, row wrapping, event consumption and change
notifications. The original horizontal edge behavior reselects the boundary
column rather than wrapping; this behavior is intentionally unchanged.
Direct Boolean predicates, byte-valued event classification and explicit
page-boundary branches reproduce the original control flow without a jump
table. The routine matches build 38 and 3.04, but differs with default 3.0.3.
The clean whole build leaves every previously complete unit unchanged.

The preceding addition recovers text-array row construction and child lifecycle
in `0x00426100`-`0x00426350` and `0x00426590`-`0x00426870`: seven routines
totaling 1,296 code bytes plus 32 padding bytes. The 432-byte row builder
allocates independently owned rows, initializes default string/color cells and
appends each row after copying its cells. Keeping the allocation lifetime
separate from the stored row pointer reproduces the original register and
stack layout. Typed row/store pointers and the complete 48-byte cell layout
preserve existing field offsets. Child activation, cleanup and resource reset
retain the original allocation and state-update order. All seven match build
38 and 3.04, but differ with default 3.0.3. A clean whole build verifies every
previously complete unit remains unchanged with the expanded shared layouts.

The preceding addition recovers the text-array row-release loop and the contiguous
`0x004268E0`-`0x00426CC0` destruction block: six routines totaling 1,208 code
bytes plus 40 padding bytes. The row loop retains live count queries until its
final reset. The 316-byte widget destructor releases rows, the rendering child,
pointer storage and grid state in order before optional object deletion.
Nested base null checks and allocator guards retain the retail control flow;
no call into discarded allocator-destructor code remains. All six match
build 38 and 3.04, but differ with default 3.0.3. The clean whole build confirms
all previously complete units remain unchanged.

The preceding addition recovers five cell-range routines in
`0x004282A0`-`0x00428450` and `0x00428A00`-`0x00428B90`: 796 code bytes
plus 36 padding bytes. Erasure compacts surviving cells and destroys the vacated
tail; forward/backward copying and repeated assignment preserve string
ownership and bitwise quadword color transfers. Clearing destroys cells in
reverse order before resetting the count. A shared inline cell-assignment
helper preserves the retail signed-byte load and aligned color copy. All five
match build 38 and 3.04, but differ with default 3.0.3. The clean whole build
leaves every prior complete unit unchanged and reaches 6,000 matched functions.
The larger string-storage reservation draft at `0x00427700` remains assembly
because its saved-register allocation still differs.

The preceding addition recovers the contiguous `0x00428CD0`-`0x00428EF0`
value-event block: three routines totaling 528 code bytes plus 16 padding
bytes. It clones the base header and value payload, registers the payload
fields and receive callback, and serializes the value and state. The serializer
preserves the strict capacity check (greater than 16) and returns failure when
the output type pointer is absent, even after writing the payload. All three
match build 38 and 3.04; registration also matches default 3.0.3. The whole
build leaves every prior complete unit unchanged. The receive callback and
the larger integer-vector insertion draft remain assembly because their
register lifetimes and scheduling still differ.

The preceding addition recovers game-address enumeration at `0x0042A520` and
worker-stop coordination at `0x0042A680`: two routines totaling 528 code bytes,
with no padding. Enumeration preserves iterator reset at the end and the
16-byte name copy; worker shutdown retains priority comparison, wake/delay
ordering, live completion-flag polling and final flag resets. Both match
build 38 and 3.04, but differ with default 3.0.3. The whole build leaves every
prior complete unit unchanged. The larger leave-session routine remains
assembly because its request initialization and host predicate still differ.

The preceding addition recovers peer-sample averaging, retry-slot status and
admission-capacity checks: three routines totaling 640 code bytes with no
padding. Averaging includes only nonzero samples and preserves the retail
unordered floating-point comparison behavior. Retry status retains the exact
software floating-point helper calls and sentinel comparisons; admission
retains flag normalization and live player-count queries. All three match
build 38 and 3.04, but differ with default 3.0.3. The whole build leaves every
prior complete unit unchanged. Slot reservation at `0x0042B5D0` remains
assembly because its predicate/result register allocation still differs.

The preceding addition recovers transfer-timer removal/refresh and object-reference
registration/removal: four routines totaling 1,116 code bytes plus 20 padding
bytes. Timer updates preserve logging, map iteration and the existing software
clock conversion. Reference lifetime preserves scoped allocator locking, the
invalid-ID fallback, controller dispatch and notice construction/destruction.
Aggregate-return iterator temporaries and the fallback ID's scope reproduce the
retail stack layout without padding tricks. All four match build 38 and 3.04,
but differ with default 3.0.3. The clean whole build leaves every prior complete
unit unchanged, with the extra allocator destructor and its delete reference
confined to the existing discarded section. The larger 1,028-byte transfer
routine at `0x0042D360` was deferred at this stage because two erase-iterator
stack offsets differed; the cleanup addition below resolves those differences.

The preceding addition recovers the 1,124-byte ownership-change router at
`0x0042DA30` and its 96-byte request destructor: 1,220 code bytes plus 12
padding bytes. The router preserves current/previous-owner lookup, host
gating, live local-peer queries, remote request/release notices, transfer
timers, local virtual callbacks and final shared-state cleanup. Disabling
common-subexpression elimination for the router retains retail's repeated
member-address calculations; it is re-enabled for the destructor. Both
functions match build 38 and 3.04, but differ with default 3.0.3. The linker
places the compiler's separate text sections on the required 16-byte
boundaries and discards exception metadata. The whole build leaves every
prior complete unit unchanged. The 1,348-byte registration draft at
`0x0042E180` remains assembly because its reference-construction scheduling
and later instruction placement still differ.

The preceding addition recovers three transfer-lifecycle routines: the 1,028-byte
queued/new-message sender, 608-byte owned-entry removal and 1,052-byte map
cleanup, totaling 2,688 code bytes plus 16 padding bytes. It preserves scoped
allocator guards, virtual message destruction, reference release order, live
end-iterator queries and the order of all five map clears. The sender retains
host/local-peer routing, explicit peer narrowing and normalized state flags.
Separating map selection from raw end-iterator conversion restores temporary
lifetimes in both erase paths, resolving the previously deferred sender.
A raw aggregate iterator copy retains the cleanup routine's floating-point
load/store pair without inline assembly. All three match build 38 and 3.04,
but differ with default 3.0.3. The clean whole build leaves every prior
complete unit unchanged; no allocator-destructor code or exception metadata
is linked into the executable.

The preceding addition recovers the 720-byte transfer-completion update, its four
adjacent 128-byte ID-map lookups and the 432-byte timeout processor: six
functions totaling 1,664 code bytes, with no padding. Reference validation
retains object-ID checks, advances the iterator before callbacks or erasure,
and releases completed or stale entries under the allocator guard. The
lookups share the existing unsigned-key node layout and return each map's
sentinel when absent. Timeout processing samples the software clock once,
expires only deadlines strictly less than that sample, updates ownership and
erases each expired entry even when its object no longer exists. Per-unit
optimizer settings preserve normalized validity flags, iterator lifetimes and
recomputed member addresses. All six match build 38 and 3.04, but differ with
default 3.0.3. The whole build leaves every prior complete unit unchanged;
compiler exception metadata and the extra allocator destructor remain discarded.

The preceding addition recovers the contiguous `0x0042F970`-`0x004304F0` map
destruction block: four 724-byte routines totaling 2,896 code bytes plus
48 padding bytes. A shared typed template preserves left-before-right
postorder traversal, the two expanded descendant levels and each map's
distinct value/node allocator calls. Nodes are released without taking
ownership of the separately managed payloads. The root's allocator guard
is inlined; recursive calls and intermediate cleanup calls retain their
retail targets. All four match build 38 and 3.04, but differ with default
3.0.3. The whole build leaves every prior complete unit unchanged, with no
extra template bodies or allocator-destructor code linked into the image.

The latest addition combines two independently developed transfer-map families:
four erase/unique-insert pairs and four allocate/link/release/deallocate groups.
Twenty functions add 4,896 code bytes plus 32 padding bytes. Shared typed
templates preserve minimum-iterator updates, tagged parent/color bits,
duplicate-key results, allocation overflow handling and allocator-guard lifetime.
The erase routines require the ordered peephole and optimization-level settings
to retain the minimum pointer and entry-load ordering. The allocator's unsigned
maximum-size comparison and placement-copy subobject check retain retail's
control flow. All twenty match build 38; twelve also match 3.04, while the four
erase and four allocate/link routines differ. None match default 3.0.3 with
these sources. The combined whole build leaves all 4,019 previously complete
units unchanged, and all new functions are fully linked.

The same milestone adds `tools/rank_candidates.py` for byte-weighted candidate
and conservative family discovery, with optional port-research citations, and
`tools/try_match.py` for bounded serial compiler/pragma trials. Both distinguish
heuristic or per-function results from whole-image verification. Sixty tooling
and configuration tests pass. The parallel large-vector investigation produced
no exact candidates and is not counted in these gains.

The existing helper at `0x001C43A0` forwards `String_Compare`'s integer
result, rather than assigning a string. Its return declaration and comment
were corrected for the new name-search consumer while retaining the legacy
symbol and identical machine code; this is not counted as a new match.
The clean build also confirms the extended shared GUI layouts and virtual-slot
declarations leave the previous traversal, lookup, dispatch and lifecycle blocks
unchanged. Compiler exception metadata is discarded by the existing linker
script. The two stream loaders match with build 38 but differ with both
3.04 and default 3.0.3 for the same source and flags; the four state/registration
routines also match with 3.04. This is further evidence of build 38's practical
code-generation advantage, not proof of the original compiler's provenance.

"Matched" means the whole executable still builds with the SHA-256 of the
retail file and objdiff reports the function as identical. Function totals
are splat/spimdisasm's function detection and shift slightly as boundaries
are refined.

## How the matched C was produced

* **Automatic translators (≈3,400):** templates for leaf patterns and clones,
  a symbolic translator for branch-free code and a register-level translator
  for small branchy functions, each verified against the retail bytes.
* **Readability pass (all of `src/main/`):** the generated code was rewritten
  with typed structs (`include/*_types.h`), named fields and locals and
  structured control flow, file by file, re-verifying every function.
* **Hand matching (≈1,100):** functions the translators could not reproduce,
  written as readable C. Techniques that the retail code turned out to need:
  per-file optimizer pragmas (`optimization_level 1` for areas built at -O1,
  `peephole off`, `opt_propagation off`, `opt_common_subs off`), C++ mode
  (`#pragma cplusplus on`) with class declarations for virtual calls through
  `$t9`, empty allocator/tag structs passed by value, the SSO string layout,
  and staging of script arguments through stack slots.
* **Library code with EE-GCC (src/lib/):** Sony SDK and middleware functions
  matched with EE-GCC 2.95.3-136 (`-O2 -G0`).

Every candidate is compiled, compared with the retail bytes (call targets and
`%hi/%lo` data addresses included) and finally checked by the full
byte-identical build.

## What blocks the rest (14,328 − 5,122)

| Group | Functions | Reason |
| --- | ---: | --- |
| Branch targets padded to 8 bytes | ~4,500 | the retail Metrowerks build inserts a `nop` so branch targets are 8-byte aligned; the license-free 2002 builds never do (decision 1) |
| Other branchy/scheduling differences | ~1,700 | delay-slot filling, `nop` after FP compares, `beql`, `cvt.w.s`, destructor epilogues — also compiler-build differences |
| GCC library code, 8-byte aligned | ~1,250 | EE-GCC 2.95.3 matches part; the rest needs per-function work |
| `sd`-saving library code | ~860 | built with EE-GCC 2.96 (or 2.9-991111), which only exists as a Linux binary; usable on Windows only through WSL |
| VU0 macro code | ~600 | needs inline assembly |

## Toolchain identification — evidence

* **ELF container**: 5 `PT_LOAD` entries (0x00100000 empty, 0x00100000 image
  filesz 0x3E1D80 / memsz 0x498980, 0x00598980 empty, 0x01E68000 memsz
  0x180000, 0x70000000 scratchpad), unnamed section headers, empty
  `.symtab`/`.strtab`, `.reginfo` with gp = 0x004E9B70: characteristic of the
  Metrowerks linker `mwldps2`.
* **`.comment`** = `"MW MIPS C Compiler (2.4.1.01)\0PlayStation2\0"`. Every
  archived `mwldps2.exe` embeds this string, so it identifies the linker, not
  the compiler build.
* **Startup**: `_start` at 0x00100008 clears all GPRs with `padduw`, zeroes
  BSS (0x004E1D80–0x00598980), sets gp and calls `SetupThread` — Metrowerks
  `__start`.
* **Code idioms**: game functions save `ra` with `sd` and callee-saved
  registers with `sq`, move with `daddu rd, rs, $zero`, keep `ra` below the
  locals, and are 16-byte aligned. Library code (Sony SDK 2.8, Medius 1.50,
  lgaud 1.09, 989snd, …) is EE-GCC style (8-byte alignment, `move a0,sp`,
  locals below `ra`) and is linked between game objects.
* **Test compiles**: `mwccps2 -O4,p` (`,p` gives the post-call `nop` inside
  loops) matches thousands of functions with the license-free builds; the
  remaining scheduling differences are described in decision 1.
* **Code in the data area**: rt_crypt assembly routines (0x004AE1C0,
  0x004B13D0) and the static-initialiser functions (0x004C3700–0x004D8D0C,
  called through the table at 0x004D8D10 by `StaticInit_RunAll`) are split
  as code.

## Setup

* `configure.py` + ninja; splat 0.50.0 / spimdisasm 1.42.4; binutils
  mips-ps2-decompals v0.10; objdiff-cli v3.8.2. See README.md.
* `tools/extract_rom.py` takes the program image from the user's ELF,
  `tools/elf_rebuild.py` rebuilds the retail container,
  `tools/check_sha256.py` verifies it, `tools/publish_report.py` copies the
  objdiff report for CI.
* Objects are linked in address order with a short wildcard linker script and
  a response file (fast with thousands of objects); every object is 16-byte
  aligned, so a C unit must start and end on 16-byte function boundaries.

## Next steps

1. Keep hand-matching the remaining compiler-compatible functions (agents in
   parallel; the address range 0x00400000–0x00476B00 is reserved for a second
   contributor working through pull requests).
2. EE-GCC 2.96 for the `sd`-saving libraries (optional WSL path in
   `configure.py`), which would unlock ~860 functions.
3. Recover more structures and merge single-function files into real
   translation units (`config/tu_ranges.txt`).
4. Add objdiff progress categories (game vs. SDK/middleware).
5. Split data/rodata by unit so data progress can be tracked.
6. Resolve the compiler-build question (decision 1): the 8-byte branch-target
   padding is the single largest blocker.
