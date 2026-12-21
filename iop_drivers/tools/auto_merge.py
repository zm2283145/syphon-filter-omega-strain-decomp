"""Merge a rerun of the machine-draft match pass into a module's stored results.

usage: python3 iop_drivers/tools/auto_merge.py MODULE [NEW_LOG] [UNIT_DIR]
  NEW_LOG   default build/iop_drivers/tmp/auto_MODULE.log   (written by auto_match.py)
  UNIT_DIR  default build/iop_drivers/tmp/autoall/MODULE    (written by make_auto.py)
A function that is exact in the new log and was not exact before gets its line in
iop_drivers/MODULE/auto_match_2026-12-20.log replaced (with the note "rerun from stored draft")
and its machine text appended to iop_drivers/MODULE/<module>_matched_draft.c. Results are never
downgraded. Prints the new number of exact functions."""
import re, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
module = sys.argv[1]
new_log = Path(sys.argv[2]) if len(sys.argv) > 2 else ROOT / f"build/iop_drivers/tmp/auto_{module}.log"
units = Path(sys.argv[3]) if len(sys.argv) > 3 else ROOT / f"build/iop_drivers/tmp/autoall/{module}"
folder = ROOT / "iop_drivers" / module
log_path = folder / "auto_match_2026-12-20.log"
new = dict(l.split(": ", 1) for l in new_log.read_text().splitlines() if ": " in l)
sizes = {}
for l in (folder / f"{module}.functions.txt").read_text().splitlines():
    p = l.split()
    if len(p) >= 3:
        sizes[p[2]] = (p[0], p[1])
lines, gained = [], []
for line in log_path.read_text().splitlines():
    m = re.match(r"(0x[0-9a-f]+) (\w+): (.*)$", line)
    if m and not m[3].startswith("exact") and new.get(m[2], "").startswith("exact"):
        line = f"{m[1]} {m[2]}: {new[m[2]]} (rerun from stored draft)"
        gained.append(m[2])
    lines.append(line)
log_path.write_text("\n".join(lines) + "\n")
draft = folder / f"{module.lower()}_matched_draft.c"
if gained:
    text = draft.read_text() if draft.exists() else (
        f"/*\n * {module}: functions whose MACHINE DRAFT is byte-matched unlinked.\n"
        " * Machine text, kept so the matched form is not lost; it is NOT hand-written source and\n"
        " * does not count as such. Each function was compiled alone after the declarations that\n"
        " * iop_drivers/tools/make_auto.py writes. The file as a whole is not meant to compile.\n */\n")
    for name in gained:
        unit = (units / f"{name}.c").read_text()
        m = re.search(r"(?m)^(?:[A-Za-z_][\w \*]*?[ \*])" + re.escape(name) + r"\(([^;{]*)\) \{$", unit)
        body = unit[m.start():].rstrip() + "\n"
        a, size = sizes.get(name, ("?", "?"))
        text += f"\n/* {a}, {size} bytes, {new[name]}; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */\n{body}"
    draft.write_text(text)
exact = sum(1 for l in lines if re.match(r"0x[0-9a-f]+ \w+: exact", l))
print(f"{module}: {len(gained)} newly exact ({' '.join(gained)}); {exact} exact of {sum(1 for l in lines if l.startswith('0x'))}")
