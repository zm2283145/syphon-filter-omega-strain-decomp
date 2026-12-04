# Overlay progress in ByteMatch

**No loadable overlay is tracked.** The ByteMatch report covers the main
executable SCUS_972.64 only (categories `main`, `game`, `libs`, `sdk`).

The retail disc's only overlay, `OVL_DNAS.BIN`, was tracked as an unmatched
region baseline until the owner dropped it on 2026-12-03: DNAS is Sony's
online-authentication middleware, not game code. `config/overlays.json` now
has an empty `overlays` list, and the build no longer needs
`orig/overlays/OVL_DNAS.BIN`. The IOP replacement images (including
`IRX/DNAS280.IMG`) were dropped from the IOP component on the same day; see
[Component progress](component_progress.md).

## Mechanism (kept for possible later use)

`ninja report` generates `build/report.main.json` with objdiff and passes it
through `tools/overlay_progress.py` to `build/report.json`;
`python tools/publish_report.py` copies it to `progress/report.json`, which the
`SCUS_972.64_report` workflow artifact uploads. With an empty manifest the
main-only report passes through unchanged and no overlay categories are
declared.

For each overlay listed in `config/overlays.json` the tool checks the file in
`orig/overlays/` (size, SHA-256, MWo3 header) and adds categories
`overlays`, `overlay_<id>`, `overlay_<id>_code` and `overlay_<id>_data`, with
zero-credit unsplit units for the header, text and data regions. No function
names or counts are invented. Re-running on an already combined report is
rejected, so nothing is counted twice; once an overlay gets real
source/object matching, its baselines must be replaced, not added to.

## MW overlay header layout

An MWo3 overlay file starts with a 64-byte header: magic `MWo3`, then seven
little-endian words (overlay ID, load address, text size, data size, BSS size,
constructor table start and end), and the overlay's file name at offset 32.
Text and initialized data follow; together with the header they cover the
whole file. BSS is allocated at load time and is not counted as file bytes.
`mwLoadOverlay` (0x100320) reads the BSS/constructor fields at offsets
0x14/0x18/0x1C. For `OVL_DNAS.BIN` these were a 461,632-byte text span and a
196,736-byte data span (658,432 file bytes) with 529,152 bytes of BSS.
