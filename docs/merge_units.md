# merge_units.py: per-function units back into translation units

`src/` follows the original project tree, recovered from the prototype builds'
debug information (relative to the original project's code directory):
`src/SFOGame/Source/...`, `src/Libs/SFOLib/Source/...`,
`src/Libs/SFOLobby/SFOLobby/...`, `src/Libs/989snd/ee/...` and
`src/CW_PS2Support/...`. `config/tu_ranges.txt` lists every original source
file with its retail address range. A *module* is one original file, named by
its path without extension (`SFOGame/Source/human`). Its units are:

- **part files** `src/SFOGame/Source/human.c`, `human_2.c`, ... in address
  order. A fully matched file whose units all merged is one file
  (`src/SFOGame/Source/AIMsgs.c`). Otherwise there is one part file per run of
  C code that could be merged, with asm units (and units that could not be
  merged) between them;
- **per-function units** `src/SFOGame/Source/human/func_XXXXXXXX.c`: new
  matches waiting to be merged (`tools/integrate_pending.py` puts a new function
  inside an original file's range there), and units that matched only on their
  own.

Code without debug information keeps the older scheme: `src/lib/<module>/`
(EE-GCC SDK and middleware), `src/main/<module>/` and `src/main/func_*.c`
(template/inline code at file boundaries that could not be attributed, code
added after the prototypes, the static initialisers in `src/main/sinit/`).
There the module is the directory, and merged files are named
`<module>/<module>.c`, `<module>_2.c`, ...

Legacy `src/main/<module>/` files that are an original file's template or inline
tail (they start at the first word after its `tu_ranges.txt` range, or carry its
DWARF compilation unit) were moved into that file's folder as ordinary part files
(`SFOGame/Source/game_3.c`, `Libs/SFOLib/Source/ska_6.c`, ...): `git mv`, the unit
renamed in `splat.yaml`, `compiler_overrides.json` and `section_layouts.json`, region
manifests through `tools/region_retarget.py --base`. `module_of()` then groups them
with the module's other parts, so merge_units can join address-adjacent ones; link
order is unchanged, since `splat.yaml` stays in address order. Placement: a
function's own DWARF unit first, else the file whose end it directly follows,
names only for ties; where one file holds functions of two units it moved whole
(the merge handoff records these mixed parts). Only `src/main/libmpeg/`,
`src/main/sinit/`, the top-level `src/main/func_*.c` files (477) and
`main/LargeInt/func_002EFCC0.c` (Metrowerks-built, and configure.py builds every
`lib/` unit with EE-GCC) remain in `src/main/`.

`tools/merge_units.py` merges runs of adjacent units of one module into one
translation unit. It only keeps a merge if the merged file reproduces the
retail bytes, so the build still matches after it runs. In an original source
file, a unit left on its own is renamed to the next part-file name, so the
per-function directory empties as matching completes.

## Usage

Run it from the repository root, after `python configure.py`, in the same
environment as the build (`CW38_DIR` / `CW50_DIR` / `CW304_DIR`, `build/orig/`,
`asm/`).

On Windows, run speculative scans inside an isolated WSL checkout with the
Linux ELF `wibo` runner. Invalid candidates can crash the legacy compiler;
native Windows trials may open desktop exception dialogs. Keep diagnostics
in logs and reject failed candidates rather than suppressing their failures.

```sh
python tools/merge_units.py --dry-run -v SFOGame/Source/human   # show groups and why they split
python tools/merge_units.py --section-aware --dry-run -v SFOGame/Source/AgentData
python tools/merge_units.py --section-aware --lookahead 2 --all --dry-run -v
python tools/merge_units.py --section-aware SFOGame/Source/AgentData
python tools/merge_units.py SFOGame/Source/human Libs/SFOLib/Source/mem
python tools/merge_units.py --all-complete    # modules with no asm/hasm/data left in their text range
python tools/merge_units.py --all             # every module (also folds new per-function units in)
python tools/merge_units.py --unmerge SFOGame/Source/human_3   # back to human/func_XXXXXXXX.c files
python configure.py && ninja                  # always rebuild afterwards
```

**Merging part files later.** When the asm between two part files is matched
(integrate_pending adds it as `<file>/func_XXXXXXXX.c`), run
`python tools/merge_units.py <module>` (or `--all`): the new unit and both
neighbours form one run and are merged when the check passes; the part files
are then renumbered in address order. Part files that still do not merge
usually conflict in declarations (two blocks declaring one helper with
different prototypes, C and C++ blocks declaring the same function). Make the
prototypes agree (a shared header) and rerun; `-v` prints the compiler's first
error for every split.

When the canonical callee returns `void`, a compatibility call macro keeps
that void expression instead of casting it to a provisional integer or pointer
result. Ignored calls can then compile; a caller that actually needs a value
still fails, and every candidate remains subject to the full byte check.
Nested null-destructor helpers offer `*_DECLARED_BASE` forms when the base's
real declaration is already in scope; the existing defaults are unchanged.
The two-level base-destructor helper likewise offers a `*_DECLARED_VTABLES`
form for real pointer-table declarations instead of provisional byte arrays.

Literal linker aliases include quoted native C++ names. The checker also
honors `config/extra.ld` assignments for weak functions deliberately emitted
in `.dtors_drop`, matching the complete build's linker semantics. Section-aware
partial linking uses the same rule before discarding those helper sections.
It does not
redirect retained functions, strong definitions, data or unconfigured helpers.
All emitted code and owned data still have to match. Keep partial field views
under distinct names, such as `AgentDataLayout`, so they do not rename or
redefine the constructor's actual C++ class and break those native aliases.

Resynthesis also replaces older untagged empty `merge_flush_<block>` helpers
with tagged helpers under the same block pragmas. This prevents a preceding
function-generating macro from being mistaken for a conflicting static
function; nonempty helpers and helpers named for another block are preserved.

The tool rewrites `config/splat.yaml` and `config/compiler_overrides.json`,
writes the merged files and deletes the per-function files it merged (and
directories left empty). It does not touch `include/`, `asm/` or
`tu_ranges.txt`. `--jobs N` checks N runs in parallel; the default is the CPU
count. Large original files take a while: each unit that joins a group
recompiles the whole group so far.

`--skip-units FILE` names units (one per line, `#` starts a comment) that
must stay exactly as they are, for example every file named in the region
manifests (`config/*/region_hunks.json`, the region `compiler_overrides.json`,
`progress/*/region_matches.json`). A skipped unit is never merged or renamed:
it splits its module's run, so only the units between skipped ones are
grouped, and a lone unit left between two skipped ones keeps its name. A
merged group never takes a skipped name either, so a stale manifest entry
for a file that no longer exists cannot start applying to a new merged
file.

Instead of skipping units the manifests name, you can merge them and then
run `tools/region_retarget.py --base <rev before the merge>`. It rewrites the
region manifests to point at the merged files and units; see
[region_retarget.md](region_retarget.md). Units whose region compiler
overrides differ still have to be skipped.

`--permute-locals N` (default 0, off) lets a Metrowerks block built with
another MW kind join a group by reordering its leading local declarations;
see "Compiler alternation" below.

When a merged file is merged again, the generated lines (ending in
`/* merge_units */`) are dropped and regenerated. The exception is a
function's opening line that carries the block-scope `extern` prototypes
added for local names (`{ extern T f(int); /* merge_units */`): only its
generated tail is dropped, and the `{` is kept.

### Section-aware merging

`--section-aware` also tries nonadjacent data blocks without concatenating
them or moving intervening data. Metrowerks already emits separate ELF data
sections, often several distinct sections all called `.data`. The checker
identifies each section by a symbol or explicit ELF-index selector and proves
its retail address from known symbols or consistent retail relocations.
Anchored data pointers (`R_MIPS_32`, including their addends) can propagate
placement through tables to otherwise anonymous strings or tables. Cycles
without a proven starting address do not establish placement; conflicting
evidence still rejects the candidate. It does not search for matching
byte strings. Every nonempty data section must belong to exactly one original
range, with unchanged order, alignment, size, bytes, relocations and padding.
Ambiguous placement, pooled-away blocks, unsupported data and `.bss`/COMMON
reject the candidate.

Accepted owners are saved in `config/section_layouts.json`. Each entry maps a
code unit to synthetic `merge_data/d_<VRAM>` dot subsegments and their ELF
symbol selectors. Those aliases remain at the original addresses in
`splat.yaml`; they are not additional C units. `configure.py` generates
per-owner build specifications and separate comparison/link sections. See
[data_split.md](data_split.md#section-aware-multiple-data-blocks).
The ordinary adjacent-data path is unchanged. Existing section-aware owners
can participate in later merges even without passing the flag again.

With `--section-aware`, the placement evidence is read more tolerantly; every
candidate still has to reproduce the retail code and data bytes:

- A group whose data subsegments are adjacent is first checked with its data
  concatenated, as before. If that gives `code differs` or a data mismatch, the
  same object is checked again with every data section placed at its own retail
  address. The compiler may emit the blocks' data in another order, or with
  other gaps, than the retail subsegments. For example, `GenInfoObject` blocks
  reference their `dat_` statics in the opposite order to the retail layout.
- `dat_<ADDR>` statics count as retail symbols at `<ADDR>`. Their names are the
  project's convention for a static at that address.
- Without a retail symbol, a section is placed only from relocation-derived
  addresses that put it inside the group's own retail data. Relocation pairs that
  point elsewhere are ignored. These come from a mismatching HI16/LO16 pairing or
  from code that does not match yet. Symbol addresses still win over relocation
  evidence, and two in-range candidates still reject the candidate.
- A section that spans consecutive data subsegments of one kind joins them into
  one piece. EE-GCC emits one `.rodata` per file, so retail splits it only where
  the subsegments were cut. The real merge folds the later subsegments into the
  piece's `merge_data/d_<VRAM>` subsegment in `splat.yaml`.

Always regenerate configuration, rebuild the complete executable, and check
the data report after applying a merge. A candidate's exact linked bytes are
necessary but do not alone prove that objdiff describes all data correctly.

`--unmerge` rebuilds a standalone file for each block. Each one starts with
the declarations it uses from earlier blocks, then the block's text, and is
checked the same way before anything is written. If any named unit fails,
nothing changes.

Limitation: when the merged unit's single data subsegment is used by more than
one block, `--unmerge` cannot split it and stops with "split it by hand".
Section-aware owners also explicitly refuse automatic `--unmerge`: restoring
their per-block data ownership requires a reviewed manual split.

On trees with `tools/lit_pool.py`, EE-GCC groups are checked with the same
`.lit4`/`.lit8` pool redirection as the `gcc` build rule. Invalid pools reject
the candidate with a `literal pool:` diagnostic instead of exiting the scan.

It is idempotent. A merged unit (a `c` unit not named `func_XXXXXXXX`) takes
part in grouping like any other unit, with its blocks as chunks. Text before
the first block of a merged file (some files hoist shared includes and
declarations there) is treated as part of the first block. A unit left on its
own is never rewritten (only renamed in an original source file), so running
the tool again changes nothing. If new per-function units are integrated next
to a merged unit, they are merged into it when the check passes. Otherwise
they end up in a new part file.

## What a merged file looks like

```c
/* SFOGame/Source/group: 7 files, 003D96D0-003D9870 -- generated by tools/merge_units.py */
/* merge_units: begin func_003D96D0 */
#pragma push /* merge_units */
...original func_003D96D0.c, minus duplicated declarations...
static inline void merge_flush_func_003D96D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D96D0 */
/* merge_units: begin func_003D9740 */
...
```

- Each original file is one block. The blocks are in address order.
- Lines the tool adds end in `/* merge_units */`. `--unmerge` and
  `clone_match.py` strip those lines and rebuild a standalone file from the
  block, adding back the declarations it needs from earlier blocks.
- You may edit a block's contents by hand, but keep the markers.

How each block is put together:

- **Duplicates.** A type, typedef, `struct`, extern, prototype or `#include`
  that appeared earlier, or comes from an included header, is dropped. The
  first copy stays.
- **Anonymous typedefs.** MW rejects an identical anonymous
  `typedef struct {..} T;` written twice (`identifier 'T' redeclared`), so
  repeats are dropped as well.
- **Conflicting names.** A type (also `struct V {...} __attribute__((aligned(16)))`, `class C`, `struct D : B`) or `static` name that clashes with an
  earlier, different definition is renamed `<name>_<ADDR>` inside the block.
  The rename skips the bodies of `asm` functions and `asm { }` / `__asm__ (...)`
  blocks, and does not touch assembler words (registers such as `$f12`,
  `vf1`, `Q`, `I`, `ACC`, and VU/COP2 mnemonics). A block type named `Q`
  is therefore renamed in C code, but `vsqrt Q, vf1x` keeps the VU0 Q
  register.
- **Macros.** A macro that was defined differently before is `#undef`'d first.
- **Conflicting function prototypes** (the same extern function declared with
  other parameter or return types). The block's prototype is disabled with
  `#if 0 /* merge_units */ ... #endif`, and a call macro is added in its place:
  `#define f(a, b) ((Ret)f((T1)(a), (T2)(b)))`. The call stays a direct `jal`;
  casting to a function-pointer type would give `jalr` and not match. The
  macro is `#undef`'d at the end of the block. `extern "C"` is ignored when
  prototypes are compared.
- **A prototype that a later block's definition contradicts** (C blocks
  only, e.g. `void f(void *)` declared in one block, `int f(struct A *p) {...}`
  defined in a later one). The early prototype is disabled the same way and
  replaced by an unprototyped declaration with the definition's return type,
  `int f(); /* merge_units */`, which C accepts before the definition. Not
  used when the definition has `char`, `short` or `float` parameters (default
  promotions would make it incompatible), or when the definition's result type
  names a type that is not in scope in the early block. If the early block
  declared another non-void result type, its calls also go through
  `#define f(...) ((own_ret)f(__VA_ARGS__))`, so `*f(x)` still loads the
  type the block expects (an `int *` block calling a `char *` definition loads
  a word, not a byte). The byte check decides whether the
  early block's calls still give the retail code.
- **Conflicting object declarations** (`extern char D_X;` against
  `char D_X[]`): the same approach with `#define D_X (*(T*)&D_X)` or
  `((T*)&D_X)`. An `extern "C"` linkage specifier stays in declarations but
  is excluded from the generated cast type. A later block that uses the
  object without declaring it (its duplicate declaration was dropped when
  its own unit was first merged) gets the same   object macro). A carried object macro is not added to a block that names
  the object in a top-level item other than a function definition (a
  declaring macro such as `DEFINE_VTABLE_BASE_DTOR(f, D_X, base)` or an
  `extern "C" { ... }` line), since the macro would expand inside that
  declaration. Pointers to
  arrays (`T (*D_X)[16]`) use `(*(T (**)[16])&D_X)` and two-dimensional arrays
  (`T D_X[][11]`) use `((T (*)[11])&D_X)`. When only the blocks declare the
  object (no header or shared declaration) and they disagree, the first block
  declares `extern char D_X [];` and every block reads it through its own
  macro. This is skipped if any declaration naming the object has a form the
  tool does not handle.
- **Pinned prototypes** (`hidden_protos`). The merged text is run through the
  host C preprocessor (`cpp`, once without and once with `__cplusplus`), so
  the tool also sees prototypes that a macro declares
  (`DEFINE_VTABLE2_BASE_DTOR` declares `void* baseDtor(void*, short)`), that a
  header declares (also inside `#ifdef __cplusplus`), and every definition. If
  those agree, that prototype is *pinned*: a block's own different prototype
  is disabled with `#if 0`, the pinned one is declared in its place when no
  earlier block has it (`/* merge_units */`), and calls go through a call
  macro. A C++ block may declare a later definition's struct types ahead with
  `struct X; /* merge_units */`. Such a forward declaration emitted in a C
  block is wrapped in `#pragma push` / `#pragma cplusplus on` / `#pragma pop`,
  so a later C++ definition of the tag does not fail with "tag redefined"
  (codegen is unchanged). Objects work the same way (the header's,
  macro's or definition's type is declared, the block's view is an object
  macro). When only the blocks disagree, the prototype that accepts the most
  calls (variadic, with a result) is pinned if it names only built-in types,
  else a common one (pointers to block types become `void*`).
- **No call macro possible** (another number of parameters, `int f();`, or a
  parameter that is an integer in one prototype and `float`/`double` in the
  other, where a cast would change the argument's value and register): the
  block's prototype is disabled and its calls use the one in scope. No call
  macro is made for a function the block itself defines, or across C++
  reference parameters.
  In a C block that does not define the function, its calls instead go
  through `#define f ((ret (*)(params))f)`, a cast to the block's own
  prototype (undefined at the end of the block), so they keep their
  argument count (MWCC then calls through a register, `lui`/`addiu`/`jalr`,
  so such merges rarely match).
- **Block-scope redeclarations** (last resort, tried after the forms above
  fail to compile or match). A typical case: one unit's iterator helper
  returns a struct by value (`Iter f_end(void *)`), while the unit that
  defines it uses a hidden result pointer (`void f_end(Iter *out, Tree *t)`),
  as in animtexman, scene, activation and NetObjectMgr. The block's own
  prototype is disabled at file scope as usual. Then:
  - in a C block, each function that uses the name gets
    `extern <own prototype>;` at the start of its body;
  - in a C++ block (the prototype must be `extern "C"`), the block declares
    `namespace mu_<block> { extern "C" <own prototype>; }` and
    `#define f mu_<block>::f` until its end.
  MWCC accepts both forms after the other prototype or definition, and emits
  the same direct `jal` and argument setup as in the unit's own file (tested
  on mw38). It is only byte-neutral when the other declaration is in scope
  *before* the block. With the definition later in the file, the code
  differed in tests, and the group's byte check rejects it. A later block
  that uses the function without declaring it (it relied on the earlier
  block's declaration in its own file) gets the same redeclaration, but only
  if every use is inside a function definition. A file-scope macro might
  define the function. When the carried prototype was written in a C block
  with an empty parameter list (`int f();`, any arguments in C), the C++
  namespace declaration is written `int f(...)`, because `()` means no
  parameters in C++ (manUtils, cMemMan_Deallocate).
- **Assembler-label aliases** (GCC kinds only; the last form tried for a
  gcc/gcc29/gcc296 group). GCC rejects a block-scope `extern` whose type
  conflicts with a visible file-scope declaration, so LOCAL cannot help in C.
  Instead, a block whose own prototype or object declaration differs from the
  file's canonical one (the first non-static definition in the group, else
  the first prototype a quoted header declares, else the first block
  declaration) renames the identifier for the rest of the block and binds it
  to the real symbol with an assembler label:

  ```c
  #define IsNullRCKey IsNullRCKey__mu_medius_2F8C50 /* merge_units */
  extern int IsNullRCKey(B2F8C50 *) __asm__("IsNullRCKey");
  ...
  #undef IsNullRCKey /* merge_units */
  ```

  The block's calls and loads then compile against its own declaration,
  exactly as in its unit's file, while the object file still references the
  one symbol (`jal IsNullRCKey`, or a `.data`-relative relocation when the
  alias names an object the same file defines). ee-gcc 2.9 and 2.95 accept
  an asm label on a symbol that the same file defines. MWCC rejects
  `__asm__` labels, so this mode is never tried for Metrowerks groups.
  Static names, macros, declarations with `__attribute__`, and C++ / `extern
  "C" {}` blocks are left alone.
  A weak callee stub, `int __attribute__((weak, section(".dtors_drop")))
  f(...) { return 0; }` (see MATCHING_TECHNIQUES.md), for a function that an
  earlier block already defines is handled the same way: an identical stub
  is dropped, and a stub with other parameter types is disabled with `#if 0`.
  It is replaced by the aliased `extern` declaration of its own prototype, so
  each block keeps its own view of the callee and the file does not define
  the symbol twice.
  The group's byte check still decides whether the result matches.
- **Blocks that disagree on the number of parameters** (`void *h(S *p, int n);`
  in one block, `void h(void *p);` or `int h(void);` in another): when no
  prototype is variadic and every parameter and non-void result is word-sized
  (int, long, pointers), the first declaring block gets `ret h(...);` (in C++,
  `extern "C"`), where `ret` is the first non-void result (`void *` for a
  pointer to a block type), and each block's calls go through its own call
  macro, e.g. `#define h(a0, a1) ((S *)h((S *)(a0), (int)(a1)))` or
  `#define h() ((int)h())`. With all arguments word-sized, MWCC passes them in
  the same registers and emits the same `jal` as with the original prototype.
- **Two loose prototypes** (`int f(...);` against `char *f(...);`, or `f()`
  in C): only the result differs, so the call macro is variadic,
  `#define f(...) ((int)f(__VA_ARGS__))`, and passes the arguments as they
  are. When the prototype in scope is `f(...)` and the block's has word-sized
  parameters (int, long, pointers), the block's arguments are cast to its own
  parameter types and passed through the variadic one.
- **A `void` function whose result another block uses** (`void f(...)` in one
  block, `int f(...)` in another): when every non-void C-linkage declaration
  (a C block, or `extern "C"` in a C++ block) has one return type and no block
  defines `f` (or only a void definition without a `return` statement), the
  void declarations, the definition and a pinned prototype get that return
  type (a pointer to a block type becomes `void *`). Calls that discard the
  result compile the same, as does a definition that never sets it, and the
  other blocks then use the result (through a call macro if their parameters
  differ). The upgrade is not made when a header included by one of the blocks
  declares the function `void` and also uses it (for example in an inline
  function, as `tstr_types.h` does with `cMemMan_Deallocate`): that declaration
  cannot be renamed away, so the upgraded type would conflict with it. The
  blocks then call the void function (guiManager).
- **Header redeclaring a function** (an earlier block declared it with
  another prototype; C++ rejects the pair as "illegal function
  overloading"): when the header only declares the function (no definition,
  and no use outside its macros), its declaration is renamed away
  (`#define f f__mu_<block>` around the `#include`), and the block's calls,
  including those in the header's macros, use a call macro to the prototype
  in scope. A struct passed by value is reinterpreted in place
  (`*(U *)&(a0)`). Later blocks that call the function and drop the
  duplicate `#include` get the same macro. In C++ a cast function designator
  becomes an indirect call, so there the pointer-cast form is not used.
- **Pinned prototypes after K&R declarations.** When an earlier C block already
  got the unprototyped `ret f();` (see "A prototype that a later block's
  definition contradicts"), a C++ block does not declare the pinned prototype
  again: MW keeps the C declaration in scope and would reject the second one as
  "illegal function overloading" (MemCard). The block still gets its call macro
  or namespace redeclaration.
- **Header redeclaration in a declaring block.** When a header's declaration is
  renamed away (above) in a block that declares the function itself, only the
  rename is emitted. A call macro defined there would expand inside the block's
  own prototype ("')' expected", player).
- **Deleting destructors.** The destructor macros in `include/` all use
  `extern "C" void* name(void* self, short deleteFlag)` (the typed object is
  reached as `((T*)self)`), the same prototype the chain macros declare for
  base destructors, so blocks that define and call them agree.
- **Flush.** Each Metrowerks block ends with an empty `static inline`
  function, so MW generates the block's deferred code under the block's own
  pragmas (C or C++ mode) before the `pop`.
- **Pragmas.** Metrowerks blocks are wrapped in `#pragma push` / `#pragma pop`,
  so per-file pragmas (`opt_propagation`, `cplusplus`, `inline_depth`, ...)
  stay scoped to their function. Tests showed that `pop` also restores
  `cplusplus`.
- **String literals.** Metrowerks pools identical string literals within one
  translation unit, while the separately compiled files each had their own
  copy. When a group fails and a string literal occurs in more than one
  block, the tool retries with `#pragma dont_reuse_strings on` after each
  block's `push`; a group that needs it keeps it for later units.
  This cannot handle a block that itself uses one literal several times
  (as the humanAnimData `BuildAnimationBlend_*` units do). The pool is not
  reset by toggling the pragma between functions, and the pragma state is
  read once per function, so it cannot be changed mid-body. Such a block
  needs its own single copy, while the blocks must not share copies with each
  other. Neither pragma setting gives both, so these groups fail the section
  check ("data section N (.data) lacks a unique retail anchor": a pooled
  literal is referenced from two retail addresses).
- **Definitions after a conflicting declaration** (cast=LOCAL). A block
  defines an `extern "C"` function (in C++), or a C function, that an earlier
  block declared with another prototype. Two cases count: the earlier
  prototype is known and differs, as in C++, or the name appears in an
  earlier C++ block's file-scope macro invocation (e.g. a
  `DEFINE_VECTOR_INSERT_*(…, std_swap_vectordeleterR_vectordeleterR_29, …)`
  that declares `void f(VIVec *, VIVec *)`, while the defining block uses
  `PtrVec *`). The definition is then emitted as
  `namespace mu_<block> { extern "C" <definition> }`, followed by
  `#define f mu_<block>::f` until the end of the block. MWCC accepts this
  second `extern "C"` declaration with another type, and the symbol stays
  `f` (unmangled). A C block's definition is wrapped in
  `#pragma push` / `#pragma cplusplus on` / `#pragma pop` for this, and the
  byte check rejects it if C++ compilation changes the code or adds
  exception data. Examples: AgentData, GuiMissionStatList, GuiKeyboard,
  materialProperties and humanCollision (gm1).
- **K&R declarations of typedef'd results.** In C, MW accepts an unprototyped
  declaration followed by a prototyped definition with other pointer
  parameter types, but not a different return type. When the knr form must
  name a result type that the earlier block does not know (a pointer to a
  later block's `typedef struct TAG {…} T`), the declaration uses
  `struct TAG *f();` with a forward `struct TAG;`. An anonymous
  `typedef struct {…} T` gets a tag `T__mu_tag` for this. If the typedef
  cannot be traced, the declaration falls back to `struct W`; a wrong guess
  fails to compile and is never accepted.
- **Duplicate inline definitions.** A non-static `inline` function defined
  identically by several blocks (e.g. placement `operator new`) is kept once.
- **Type macros.** A file-scope invocation of an upper-case function-like
  macro (`DEFINE_COPY_ELEMENT(Elem60, 60)`, `DEFINE_ERASE_ELEMENT(...)`,
  `PB_DEFINE(...)`) is split into an item of its own, even without a
  trailing `;`. If the macro expands only to struct/union definitions
  (parameters substituted, `##` pasted), any definitions an earlier block
  already gave are dropped, and the rest are emitted as expanded text. Two
  blocks that both define `struct Elem60` through different macros then
  share one definition.
- **gm2 consistency fixes** (each still only accepted through the byte check):
  - *K&R vs upgraded definition.* When `--cast` upgrades a `void` function
    whose result another block uses, the K&R `ret f();` declaration emitted for
    it uses the upgraded result type too (scriptManager_13+14, human_98+32).
  - *Leaky block macros.* A macro that a block defines, that a later block
    names without defining, and that no header in `include/`/`src/` defines, is
    `#undef`'d at the end of its block (path: `V4(n)` leaked into a later
    `struct V4 { V4() {} }`).
  - *Types a later header defines.* A C block's own type that a header
    included by a later block also defines is renamed `T_<address>` (byte-neutral
    in C, no symbols), so the later header's definition compiles.
  - *Renamed types carry over.* A block that uses (but does not define) a type
    an earlier block of its own original file defined uses that block's
    renamed name; the duplicate definition was dropped when the file was first
    merged (npc: `struct M` with `r[4]` vs another block's `M`).
  - *Object macros vs headers.* A carried object macro (`#define X (*(T*)&X)`)
    is not emitted for a block that includes a header declaring `X` itself;
    the macro would otherwise expand inside that header (weapon:
    `g_WeaponDatabase`).
  - *Function-local declarations* (cast=LOCAL) drop trailing comments before
    the `;` is normalised, so `extern f(...); /* c */` no longer leaves an
    empty statement that ends the C declaration list (GenInfoObject).
- **gm3 consistency fixes** (each still only accepted through the byte check):
  - *C-block namespace definitions.* A C block that defines a function an
    earlier block declared with a different prototype gets the same
    `namespace mu_<label> { extern "C" ... }` treatment as C++ blocks (under a
    block-local `#pragma cplusplus on`; the symbol is unchanged). Function-local
    `extern` declarations the tool inserts into the body then sit inside the
    `extern "C"` block and keep C linkage (989snd, main/human).
  - *Disabled declarations are not carried.* Names whose declarations an
    already-merged file had put inside `#if 0 /* merge_units */` are not
    added to the carried function-local state of later blocks.
  - *Per-file object macros.* When re-merging an already-merged file, a
    carried object macro (`#define X (*(T*)&X)`) is emitted for a block only
    if that block's own original file had a TAG `#define` for `X`, or else the
    macro of `X`'s first declaration in that same original file is used
    (backpack_4 `D_004A7B50` int vs char[], backpack_5 `g_HotboxTracker`).
  - *Macro-defined struct types.* Structs defined by a macro call (also the
    struct part of a macro that defines helpers as well, e.g.
    `DEFINE_RESIZE_ELEMENT`) are deduplicated when identical and renamed
    `<name>_<address>` when an earlier block or a later block's header has a
    different definition. The macros only name `extern "C"` functions, so
    the rename is symbol-neutral (GameGOBJ `Elem16`, human `Elem60`).
- **gm4 consistency fixes** (each still only accepted through the byte check):
  - *Macro-declared prototypes.* A prototype that an earlier block declared
    only through a macro (e.g. `DEFINE_...` helpers) counts as the previous
    named declaration when choosing the cast macro for a later block.
  - *One-line local declarations.* `cxx_local` namespace declarations and
    the function-local declarations of `with_local_decls` are joined onto
    one line, so a multi-line source prototype cannot leave a dangling line
    outside the tagged region.
  - *Leaky block macros and re-merges.* When a block's `#define` is checked
    for later use, later blocks of the same already-merged source file are
    ignored (they relied on the macro staying defined; their own identical
    define had been dropped as a duplicate), and names a later block
    redefines itself stop counting as uses of this block's macro. Such a
    macro is no longer `#undef`'d at the end of its block (Generator `V5`).
- **Directives after comments.** A directive that follows a block comment on the
  same line (` */#pragma cplusplus on`) is read as a directive; the comment
  stays in front of it, unchanged (humanCollision).
- **m5 consistency fixes** (each still only accepted through the byte check):
  - *K&R declarations read as C++.* A block can switch to C++ in the middle
    (`... */#pragma cplusplus on`), so its declarations are C++ although the
    block is not a C++ chunk. There the unprototyped `ret f();` of "A
    prototype that a later block's definition contradicts" would mean "no
    parameters". When the block calls the function with arguments in C++ mode,
    the declaration is now written between `#pragma push` /
    `#pragma cplusplus off` / `#pragma pop`. MW keeps such a declaration
    unprototyped, so the C++ calls still pass their arguments, and the later C
    definition is compatible (humanCollision_5).
  - *K&R result types.* The result type of that declaration is spelled with the
    name in scope only if that name means the same type as in the defining
    block. The defining block's type is looked up in the block itself, or else
    in the latest earlier block of its merged source file, where its duplicate
    definition had been dropped. Otherwise the tagged form `struct T__mu_tag *`
    is used. Anonymous typedefs with an attribute after the closing brace
    (`} __attribute__((aligned(16))) V4;`) can be tagged too. A tag is only
    added when the typedef comes after the declaring block (humanCollision
    `V4`).
  - *K&R and narrow arguments.* When the declaring block's own prototype has
    `char` or `short` parameters, its calls go through a call macro that
    converts those arguments as the prototype did,
    `#define f(a0, a1) (f((a0), (unsigned char)(a1)))`. Unprototyped calls
    would pass them without the conversion (weapon:
    `cWeapon_RemoveWeapon(INV*, unsigned char, ...)`). The other arguments are
    passed as they are. No K&R declaration is made for `float` or `double`
    parameters of the declaring block, which a cast cannot keep single.
  - *Per-file object macros keep the block's own view.* When re-merging an
    already-merged file, a block that had its own generated object macro
    (`#define g_WeaponDatabase (*(void **)&g_WeaponDatabase)`) gets that macro
    again, not the latest earlier block's view (`int`). This also reproduces
    the committed text of MoviePlayer, NPCInfoObject_6, animtexman,
    interface_model_5 and 11 more merged files, which the previous tool would
    have regenerated with another block's view.
  - *Implicitly declared calls.* A C block that calls a function nothing
    declares before it (an implicit `int f()`) conflicts in C++ with the
    prototype that a later block's header or macro declares ("illegal function
    overloading"). When that prototype names only built-in types, the block now
    declares it the same way and calls it through a call macro, e.g.
    `cMemMan_Deallocate` from `tstr_types.h` (materialProperties).
  - *Functions a macro defines keep `void`.* The void-to-value upgrade is not
    made for a function that no block defines in its own text, that a
    file-scope macro invocation names, and whose definition in the expanded
    text is `void`. That definition cannot take the upgraded result
    (`DEFINE_VECTOR_INSERT_FILL_OBJ`, materialProperties).
- **m6: C-linkage prototypes that other blocks give another type** ("illegal
  function overloading"; each still only accepted through the byte check):
  - *The defining block's own prototype.* A C++ block that declares an
    `extern "C"` function (inside `extern "C" { }` or with the specifier) and
    defines it later, after an earlier block (or a C++ macro invocation)
    declared it with another prototype, now declares it in its namespace,
    `namespace mu_<block> { extern "C" <prototype>; }` with
    `#define f mu_<block>::f`, so its calls before the definition keep the
    block's own view. The definition follows `#undef f` and is emitted in the
    same namespace, as for "Definitions after a conflicting declaration"
    (collision_2 `cCollisionProbe_SphereSweptRay_TestPoint`, ska_3
    `cSkaSystem_Request_Process`, main/collision and main/materialProperties).
    MWCC accepts the second C declaration there; the symbol keeps its name.
  - *Definitions after a void upgrade.* The conflict check for a definition
    compares the prototype that was in scope before the void-to-value upgrade
    gave the definition the other blocks' result type (SpecFxDefs
    `Global_Shatter`: the upgraded definition had looked like the earlier
    prototype, so it was not moved into its namespace).
  - *Macro invocations.* A file-scope C++ macro invocation whose expansion
    (expanded from the macros in scope, nested macros included) declares or
    defines `extern "C"` functions that an earlier block or macro declared with
    another prototype is emitted inside `namespace mu_<block> { ... }`, and
    the functions it defines or that clash get `#define f mu_<block>::f` for
    the rest of the block (GobjMan `DEFINE_STRING_INT_PAIR_COPY_CTOR` after
    `DEFINE_TREE_INSERT_OBJ`; guiWidget/guiArrayWidget
    `DEFINE_GUARDED_NEW_CTOR`; game, hotbox, humanCollision and
    main/interface_model destructor macros). Not done when the expansion
    defines types, C++-linkage functions or objects, or statics (their names
    or meaning would change in a namespace), or when it also declares a
    function that is already declared alike at file scope: MWCC then reports
    an ambiguous access inside the namespace (GuiStartMenu
    `DEFINE_VTABLE2_BASE_DTOR_PV`).
  - *Empty parameter lists.* `extern "C" T f();` in C++ (no parameters) after a
    C block's or a C-mode header's `T f();` (any arguments) with the same
    result type is disabled with `#if 0`; the C declaration stays in force
    (vtable initialisers in GuiStartMenu, hotbox, human; SFOLobby_Callback
    `SFOLobby_IgnoreCallbacks` from `SFOLobby_helpers.h`).
  - *Joins this strategy made* (claude-merge-6, December 13, each gated on its
    own): materialProperties_3, GobjMan_2, NetObj_2, collision_2 and collision_3,
    interface_model_6. Refused by `tools/region_retarget.py` although the merged
    file matches: guiWidget_2 + guiWidget_3 (Korean hunk 854 at guiWidget_3.c:386,
    "rebuilt context not found at the mapped line"; nothing written).
  - *Regional completeness drops a join may cause* (allowed by the owner on
    December 13 when it is the only effect: a clean part joined with a part that
    carries a regional difference, so the joined unit counts as incomplete in that
    region's us-weighted report):

    | Join | Region | complete_code | complete_data |
    | --- | --- | --- | --- |
    | gameCanvas_2 into gameCanvas | SCKA_200.32 | 3,584,220 -> 3,581,560 | 327,440 -> 327,324 |
- **Diagnostics.** MW compilers get `-maxerrors 3` for the check. A failing
  merge then stops early instead of flooding (or hanging on) cascade errors,
  and the reported first error survives `check_match`'s output truncation.

## Grouping and what forces a split

Each run is grouped greedily in address order. A unit joins the current group
only if the merged file, compiled and linked on its own at the group's retail
addresses, reproduces the retail code, the padding up to the next unit, and
the group's data. The tool emulates the build exactly for this check:

- the same compiler driver as `check_match.py`;
- `-Iinclude -Isrc`, with the temporary source placed in the directory of the
  module's part files;
- the `objcopy --set-section-alignment` used by the `cc_aligned` and gcc rules;
- the link script's `.text* .data* .rodata* .sdata*`, with everything else
  discarded;
- undefined symbols resolved from splat's symbol addresses.

`--lookahead 2` additionally tests the current group together with the next
two units when a pair fails. A later definition or the complete set of data
owners can make the larger candidate valid even though the pair was not.
Only the entire byte-identical candidate is retained; no invalid intermediate
merge is applied. Lookahead never crosses module/run or compiler-family
boundaries. The default is `1`, preserving ordinary pairwise greedy behavior;
larger values cost additional compiler trials.

If any part of that fails, the group is closed and a new one starts. The
reason is printed with `-v`. The splits seen on the tree at the time of
writing:

- **Different compiler family.** MW and EE-GCC units are never mixed. Two MW
  units built with different kinds (mw38/mw50/mw304/mw) join only if the
  merged file matches with one of the two kinds.
- **Compiler alternation** (`--permute-locals N`). Retail built each
  original file with one compiler, so when a module's parts alternate
  between `mw` (3.0.3) and `mw38` (b38), the parts were matched under the
  wrong build. The two builds mostly differ in register and stack-slot
  assignment, which follows the order of the local declarations. With
  `--permute-locals N`, a group that differs under kind k is retried with
  each block built with another MW kind rewritten. Its standalone source is
  compiled under k and scored per function against the retail bytes
  (differing words, with relocated fields masked). If the score is nonzero,
  the leading local declarations of each function are tried in other
  orders, up to N compiles per block, starting with `T a, b;` split into
  one declarator per line. Declarations with initialisers keep their text.
  The first order that scores 0 replaces the block. The rewritten group is
  then checked like any other, compiled whole and linked at the retail
  addresses, and the written file holds the rewritten block. Nothing is
  accepted on the standalone score alone. Results are cached per (block
  source, kind). Example: `SFOGame/Source/player` (mw38/mw alternating)
  merges 6 → 1 with `--permute-locals 120`.
- **Same-invocation units** (`config/same_invocation.json`, e.g. `machine_3`
  and `machine_4` are compiled in one `cwps2-3.0b38` run after `Node_4`,
  because they depend on its compiler state). A group that contains a key or
  an earlier unit, or one of its dependents, must keep every such unit's
  compiler kind, and all keys in a group must list the same earlier units.
  A key also needs an MW kind with a 16-byte aligned rule. Otherwise the
  candidate is refused ("same_invocation: ... would change compiler to ...").
  When a group contains keys, the check compiles the merged file after their
  earlier units, as `tools/compile_after.py` does. When it contains earlier
  units, each dependent is compiled after the merged file instead of the
  original earlier sources, and its object must stay byte-identical. When a
  merge renames such a unit, `config/same_invocation.json` is rewritten with
  the new name.
- **Data pieces not adjacent**, without `--section-aware`, in `splat.yaml`. A `data/` unit, another
  module's data, or out-of-order data lies between them. This was the most
  common reason. In `SFOGame/Source/AIMsgs` (then `main/aiMsgs`), each function's 12-byte `.data` string is
  followed by a 4-byte zero `data/` filler, and the strings are not in
  function order, so the retail TU did not emit them in function order. MW
  would also pool identical string literals in one TU.
- **Code length or bytes differ.** In one TU, MW sometimes shares or reorders
  literal pools, or inlines or aligns differently. Examples are DME
  `0x188 vs 0x180`, guiManager `0x20c vs 0x200` and SFOLobby_Main
  `0xd10 vs 0xd00`. gcc's padding to the
  next unit can also no longer line up (lgaud `0x3f8 vs 0x400`).
- **Declarations that cannot be reconciled:**
  - C and C++ blocks declaring the same function: `illegal function
    overloading`, because linkage differs.
  - A call macro whose result is used where the first declaration returns
    `void`.
  - A conflicting declaration inside an `extern "C" { }` block.
  - A block that *defines* a function another block declared differently.
- **Sections the build cannot link**, for example `.bss`/COMMON. These only
  showed up in experiments.

The check links with the symbol addresses from splat plus `config/extra.ld`
and `build/undefined_*_auto.txt` (quoted, since C++ names can hold any
character). Some invalid merged sources make Metrowerks print the same error
forever; `check_match.compile_with` stops a compiler after 1 MB of output, so
such a group just splits.

Split reasons over the whole reorganisation (last pass, `-v`): conflicting
redeclarations 473, data subsegments not adjacent 396, C/C++ `illegal function
overloading` 394, code differs/longer/shorter 260, class redefined 83, others
about 300.

`main/sinit` (static initialisers of many modules, in the tail) is never
merged.

Examples from the reorganisation (`-v`): `illegal function overloading`
(a C block and a C++ block declaring one helper, e.g. `cMessage_dtor`),
`identifier 'X' redeclared` and `illegal explicit conversion from 'void' to
'int'` (one block declares a helper `void`, a later one uses its result).

## Interaction with other tools

- **`integrate_pending.py`** keeps adding new matches as `func_XXXXXXXX.c`
  units, including ones next to a merged unit. Inside an original source file's
  range (`config/tu_ranges.txt`) it uses `<file>/func_XXXXXXXX.c`, e.g.
  `src/SFOGame/Source/human/func_00190000.c`; Metrowerks units elsewhere go to
  `src/main/`, EE-GCC units to `src/lib/`. Rerun `merge_units.py` to fold
  them in. A pending function that would replace the
  start of a merged unit (its address is the merged unit's start) is skipped
  with a message. Run `merge_units.py --unmerge UNIT` first if that is ever
  needed.
- **`data_gen.py`** treats a merged unit's data piece like any c unit's data
  piece. `data/` units are never merged.
- **`clone_match.py`** reads the blocks of merged units. For a matched
  function in a merged unit it generates its standalone template from the block
  (`standalone()`).
- **configure.py** builds a unit with EE-GCC when its path starts with `lib/`,
  else with Metrowerks. The objdiff progress categories are `main` (the whole
  executable) plus `game` (`SFOGame/`), `libs` (`Libs/`, `CW_PS2Support/`) and
  `sdk` (`lib/`, and asm in the library ranges of `tu_ranges.txt`); a unit
  outside these trees is categorised by the `tu_ranges.txt` range holding it.
- **objdiff/report:** a merged unit is one objdiff unit. It contains the same
  functions as before, so the matched function and byte counts stay the same.
