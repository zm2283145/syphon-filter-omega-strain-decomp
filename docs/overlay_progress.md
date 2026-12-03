# Overlay progress in ByteMatch

The report now separates the main executable from the retail disc's loadable
`OVL_DNAS.BIN`. The categories are:

| ID | Scope |
| --- | --- |
| `main` | Existing SCUS_972.64 executable, unchanged |
| `overlays` | All configured loadable overlays |
| `overlay_dnas` | DNAS code and initialized data |
| `overlay_dnas_code` | DNAS unsplit text region |
| `overlay_dnas_data` | DNAS header and initialized data |

Each category carries the normal objdiff code/data measures. ByteMatch reads
these categories from the existing `SCUS_972.64_report` workflow artifact;
there is no separate website category setup or game-binary upload.

## Local generation

Copy `OVL_DNAS.BIN` from your own NTSC-U disc into
`orig/overlays/OVL_DNAS.BIN`. The report generator checks the complete file's
size, SHA-256 and MWo3 header against `config/overlays.json`.

Run the existing configure/build commands, then:

```text
ninja report
python tools/publish_report.py
```

`ninja report` first generates `build/report.main.json` with objdiff, then
`tools/overlay_progress.py` adds the verified overlay regions to
`build/report.json`. Publishing copies the combined report into
`progress/report.json`. CI uploads metadata only. The main executable's link
inputs and retail SHA check do not include the external overlay file.

## Initial coverage and byte accounting

No DNAS decompilation is claimed. All overlay regions begin at zero matched
and zero linked bytes. They have no invented function symbols or function
counts: native function boundaries have not been split yet. The main
executable's function count therefore remains separately meaningful; the
combined function count does not include unknown overlay functions.

The 64-byte MW overlay header specifies a 461,632-byte text span and a
196,736-byte initialized data span. The header is tracked as another 64 data
bytes. Together these cover all 658,432 file bytes exactly once. The text span
includes linker alignment padding; it is a region baseline, not a sum of
identified function bodies. The 529,152-byte BSS allocation is recorded in
the manifest but excluded from file-byte progress, consistently with the
existing main-image report's scope. Zero-filled storage is not counted as
reconstructed source.

Layout evidence is the retail header and `mwLoadOverlay` at 0x100320, which
reads BSS/constructor fields at offsets 0x14/0x18/0x1C. The locally installed
CodeWarrior `mwOverlayHeader` declaration and overlay tutorial linker script
establish the 64-byte header and text/data size convention. Those proprietary
files are reference inputs and are not included here.

Adding previously untracked bytes lowers the combined percentage. The `main`
category retains its existing measures, so main-executable progress remains
comparable. Re-running the augmentation on an already combined report is
rejected, preventing duplicate counting or replacement of future overlay work.
When overlays acquire real source/object matching, replace their unsplit
baselines with verified units; do not count both.

## Other possible categories

The retail ISO also has 46 IRX modules and four NETGUI ELF executables besides
the main executable. These are candidates for later native code/data tracking,
with each distinct module or executable kept separate. They are not included
in this overlay baseline. Embedded VU programs need identified boundaries
before a separate category can avoid double-counting main executable bytes.

IOP, script/mission and VU component reports are now configured separately;
see [Component progress](component_progress.md). Parsing or extracting those
files does not earn native C/C++ byte-match credit. Level/model/animation/
texture/audio format coverage remains a separate kind of progress.
