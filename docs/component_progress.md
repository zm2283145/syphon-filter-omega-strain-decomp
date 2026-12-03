# IOP, scripts and VU progress in ByteMatch

The workflow publishes three additional objdiff v2 artifacts. ByteMatch reads
their names as report versions/components on the same project:

| Artifact | Category groups | Initial scope |
| --- | --- | --- |
| `IOP_report` | IOP, Code, Data, and each module/image path | 46 IRX module files plus 19 distinct modules packed in the IOP images |
| `Scripts_report` | Scripts, Code, Data, and each mission/common group | 139 script objects |
| `VU_report` | VU, Code, Data, VU0, VU1 | Three VU0 and five VU1 upload packages |

Each module/mission/VU group also has code and data measures. These components
begin at **zero matched and zero fully linked bytes**. Reading an original
file, decoding its format, or preserving its bytes as a C array does not count
as reconstructing its executable program. No function boundaries or function
counts are invented for these unsplit baselines.

Separate component reports keep script bytecode distinct from native C/C++
progress. They also prevent embedded VU programs from being added a second
time to the main executable's byte totals. The main report and its overlay
categories are described in [Overlay progress](overlay_progress.md).

## Regeneration

Use your own exact NTSC-U ISO:

```text
python tools/disc_progress.py --iso "PATH/TO/YOUR/GAME.iso"
```

The tool verifies the complete ISO SHA-256 and the embedded retail executable,
then writes metadata-only reports under `build/components/{IOP,Scripts,VU}/`.
Each report is named `report.json`, as expected by ByteMatch's artifact reader.
The accompanying ignored `build/components/inventory.json` binds the original
file hashes and exact code/data regions. No binary or bytecode payload is
written by the generator.

After the normal verified main build and `ninja report`, run:

```text
python tools/publish_report.py
```

This also copies available component reports into
`progress/components/{IOP,Scripts,VU}/report.json`. The existing report workflow
checks these metadata files and uploads one artifact per component. CI needs
no disc, game executable, or proprietary tools. Reports become visible on
ByteMatch after the changes are pushed and its successful default-branch
workflow is ingested.

## What the byte counts mean

- **IOP:** allocated, file-backed ELF sections. Executable sections are code;
  other allocated sections are data. BSS sizes remain in the local inventory,
  without credit for zero-filled storage. ELF headers, relocation/debug tables
  and other nonallocated metadata are excluded. Distinct installation paths
  remain distinct module instances, even when they contain identical bytes.
  The IOP replacement images `IRX/IOPRP280.IMG`, `IRX/DNAS280.IMG` and
  `NETGUI/MODULES/IOPRP280.IMG` are ROMDIR containers of 16 ELF modules each.
  Their modules are counted **once per distinct module content**: 16 under
  `IRX/DNAS280.IMG` and the three that differ (CDVDMAN, CDVDFSV, EESYNC) under
  `IRX/IOPRP280.IMG`. The NETGUI copy is byte-identical to `IRX/IOPRP280.IMG`
  and adds nothing; repeats are listed as `also_at` in the local inventory.
  ROMDIR/EXTINFO tables and configuration text are container metadata and are
  excluded, like ELF headers.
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

The four standalone NETGUI ELF executables are not IOP modules and are outside
these requested component baselines. Levels, collision, model, animation,
texture and audio format/tool coverage also remain separate from byte matching.
