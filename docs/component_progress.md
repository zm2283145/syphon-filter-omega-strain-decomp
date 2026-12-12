# Script and VU progress in ByteMatch

The workflow publishes two additional objdiff v2 artifacts. ByteMatch reads
their names as report versions/components on the same project:

| Artifact | Category groups | Initial scope |
| --- | --- | --- |
| `Scripts_report` | Scripts, Code, Data, and each mission/common group | 139 script objects |
| `VU_report` | VU, Code, Data, VU0, VU1 | Three VU0 and five VU1 upload packages |

**IOP modules are not tracked**, by the owner's decisions of 2026-12-03. The
matching 2.8.0 SDK is not available, so the IOP modules cannot be worked on.
The `IOP_report` artifact and `progress/components/IOP/report.json` were
removed: first the IOP replacement images (`IRX/IOPRP280.IMG`,
`IRX/DNAS280.IMG`, `NETGUI/MODULES/IOPRP280.IMG`), then the remaining 46 loose
IRX modules (25 under `IRX/`, 21 under `NETGUI/MODULES/`; the NETGUI modules
were never meant to be tracked).

Each mission/VU group has code and data measures. The published matches come
from compiling 139 saved script sources and assembling eight saved VU packages.
Verification compares each entire object with its counterpart on the hash-checked
disc, including script metadata, padding, VIF commands and constants. A missing
source, compiler error or single differing byte aborts before any report is written.
Function counts remain zero because the units measure whole objects and packages.
VU byte matching measures instruction-level assembly. [Higher-level VU routines and their retail-instruction checks](vu_high_level.md) cover the independently recovered rendering behavior.

Separate component reports keep script bytecode distinct from native C/C++
progress. They also prevent embedded VU programs from being added a second
time to the main executable's byte totals. The main report tracks only the
main executable; no loadable overlay is tracked (see
[Overlay progress](overlay_progress.md)).

## Editable scripts in disc order

Browse the [three-region inventory](../src/gamedata/README.md) by mission and
archive. To create the local `.ss` files with Python 3.11 or later, run:

```text
python -m tools.recover_component_sources "PATH/TO/YOUR/GAME.iso" --gamedata
```

The tool identifies each disc by its SHA-256, preserves existing edits, and recompiles
each script for a full byte comparison. Add `--check` to verify without
creating missing scripts. Only archive indexes are tracked in `src/gamedata`;
the recovered game content stays local. This script-only mode does not
write VU sources or change published reports. Run it once per owned disc.

| Disc | Verified scripts | Code bytes | Data bytes | Local root |
| --- | ---: | ---: | ---: | --- |
| US | 139/139 | 1,784,180 | 8,326,796 | `src/gamedata/` |
| PAL | 143/143 | 1,793,488 | 8,497,928 | `src/gamedata/SCES_520.33/` |
| Korea | 142/142 | 1,794,828 | 8,449,664 | `src/gamedata/SCKA_200.32/` |

All 139 US paths exist on both other discs. Of these, 27 PAL and 33 Korean
objects differ from the US version. PAL adds four front-end objects; Korea
adds three. These are full script-object comparisons, not whole-disc or
main-executable matches. The published ByteMatch Scripts report remains US-only.

## Regeneration

Use your own exact NTSC-U ISO:

```text
python -m tools.recover_component_sources "PATH/TO/YOUR/GAME.iso" build/component_sources
python -m tools.disc_progress --iso "PATH/TO/YOUR/GAME.iso" --sources build/component_sources
```

The first command writes editable sources locally in an empty directory. A saved
source directory can be reused directly with the second command. Omitting
`--sources` generates an unmatched inventory for format research.
The verifier checks the complete ISO SHA-256 and the embedded retail executable,
then writes metadata-only reports under `build/components/{Scripts,VU}/`.
Each report is named `report.json`, as expected by ByteMatch's artifact reader.
The accompanying ignored `build/components/inventory.json` binds the original
file hashes and exact code/data regions. No binary or bytecode payload is
written by the generator.

After the normal verified main build and `ninja report`, run:

```text
python tools/publish_report.py
```

This also copies available component reports into
`progress/components/{Scripts,VU}/report.json`. The existing report workflow
checks these metadata files and uploads one artifact per component. CI needs
no disc, game executable, or proprietary tools. Reports become visible on
ByteMatch after the changes are pushed and its successful default-branch
workflow is ingested.

## What the byte counts mean

- **Scripts:** version 7/8 function bytecode **and variable-initializer
  bytecode** are code. Strings, types, enums, variable/function metadata,
  count/header words and file padding are data. The generator validates each
  complete object and recursively inventories named HOG members. It does not
  treat custom `.SO` script objects as native shared libraries.
- **VU:** upload ranges come from the main executable's actual start/end
  tables at 0x4932C0/0x4932E0 (VU1) and 0x4937C0/0x4937D0 (VU0). MPG payloads
  are microcode; VIF commands, constants and other upload data are data.
  Inline EE/COP2 instructions are not separate VU microprograms. The reported
  scope is these eight identified packages, not every possible VU use.

The NETGUI ELF executables and modules are outside these component baselines.
Levels, collision, model, animation, texture and audio format/tool coverage
also remain separate from byte matching.
