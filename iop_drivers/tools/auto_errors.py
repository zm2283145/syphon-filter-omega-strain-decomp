"""Compile every per-function file of a make_auto.py directory (cc1 only) and count the first
error of each file that does not compile.
usage (inside WSL, repo root): python3 iop_drivers/tools/auto_errors.py DIR [-v]"""
import re, subprocess, sys
from collections import Counter
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
CC1 = ROOT / "build/iop_audio/iop281/cc1"
counts, examples, ok = Counter(), {}, 0
files = sorted(Path(sys.argv[1]).glob("*.c"))
for path in files:
    pre = subprocess.run(["cpp", "-P", "-nostdinc", str(path)], capture_output=True)
    r = subprocess.run([CC1, "-quiet", "-O2", "-mips1", "-mcpu=r3000", "-msoft-float", "-mgp32", "-mfp32", "-G0",
                        "-o", "/dev/null", "/dev/stdin"], input=pre.stdout, capture_output=True)
    if r.returncode == 0:
        ok += 1
        continue
    errors = [l for l in (pre.stderr + r.stderr).decode("latin1").split("\n")
              if l.strip() and "warning" not in l and "In function" not in l and "top level" not in l]
    first = re.sub(r"^[^:]*:\d+: ", "", errors[0]) if errors else "?"
    key = re.sub(r"`[^']*'", "`X'", first)
    counts[key] += 1
    examples.setdefault(key, (path.name, first))
print(f"{ok} of {len(files)} compile")
for key, n in counts.most_common(25):
    print(f"{n:5} {key[:110]}   e.g. {examples[key][0]}: {examples[key][1][:80]}")
