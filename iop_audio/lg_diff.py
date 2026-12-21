"""Show how each LGAUD candidate function differs from retail (after run_match.sh has built them).

usage (inside WSL, from the repo root, PYTHONPATH=build/iop_audio/pydeps):
  python3 -B iop_audio/lg_diff.py            summary of every function that is not exact
  python3 -B iop_audio/lg_diff.py NAME [-a]  side-by-side listing (-a: all lines, not only near differences)
Retail code is read from build/iop_drivers/irx/LGAUD.IRX (python iop_drivers/extract_irx.py).
"""
import re
import subprocess
import sys
import tempfile
from io import BytesIO
from pathlib import Path

from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
WORK = ROOT / "build/iop_audio/match"


def tables():
    text = Path(__file__).with_name("match.py").read_text()
    start = text.index("TARGETS = {")
    end = text.index("def link_sd_layout")
    scope = {}
    exec(text[start:end], scope)
    return scope


def disassemble(code, address):
    with tempfile.NamedTemporaryFile(suffix=".bin") as f:
        f.write(code)
        f.flush()
        out = subprocess.check_output(["mips-linux-gnu-objdump", "-b", "binary", "-m", "mips:3000", "-EL", "-D",
                                       "-z", f"--adjust-vma={address:#x}", f.name], text=True)
    lines = []
    for line in out.splitlines():
        m = re.match(r"\s*([0-9a-f]+):\s+([0-9a-f]{8})\s+(.*)", line)
        if m:
            lines.append((int(m[1], 16), m[2], re.sub(r"\s+", " ", m[3])))
    return lines


def candidate(name):
    path = WORK / (name + ".elf")
    if not path.exists():
        return None
    elf = ELFFile(BytesIO(path.read_bytes()))
    [symbol] = elf.get_section_by_name(".symtab").get_symbol_by_name(name)
    section = elf.get_section(symbol["st_shndx"])
    start = symbol["st_value"] - section["sh_addr"]
    return section.data()[start:start + symbol["st_size"]]


def show(left, right, everything=False):
    import difflib
    a = [x[2] for x in left]
    b = [x[2] for x in right]
    rows = []
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        if tag == "equal":
            rows += [(" ", left[i], right[j]) for i, j in zip(range(i1, i2), range(j1, j2))]
        else:
            for k in range(max(i2 - i1, j2 - j1)):
                rows.append(("|", left[i1 + k] if i1 + k < i2 else None, right[j1 + k] if j1 + k < j2 else None))
    keep = set()
    for n, row in enumerate(rows):
        if row[0] != " " or everything:
            keep.update(range(max(0, n - 3), min(len(rows), n + 4)))
    last = -1
    for n in sorted(keep):
        if n != last + 1:
            print("    ...")
        last = n
        mark, l, r = rows[n]
        lt = f"{l[0]:5x} {l[2]}" if l else ""
        rt = f"{r[0]:5x} {r[2]}" if r else ""
        print(f"{mark} {lt:44} {rt}")


def main():
    scope = tables()
    targets = scope["LG_TEXT"]
    retail = ELFFile(BytesIO((ROOT / "build/iop_drivers/irx/LGAUD.IRX").read_bytes())).get_section_by_name(".text").data()
    names = [a for a in sys.argv[1:] if not a.startswith("-")]
    if not names:
        for name in sorted(targets, key=targets.get):
            address, size = targets[name]
            built = candidate(name)
            if built is None or built == retail[address:address + size]:
                continue
            if len(built) == size:
                words = sum(built[i:i + 4] != retail[address + i:address + i + 4] for i in range(0, size, 4))
                print(f"{name:26} {address:#07x} size {size:5} same size, {words} words differ")
            else:
                print(f"{name:26} {address:#07x} size {size:5} built {len(built)} ({len(built) - size:+})")
        return
    everything = "-a" in sys.argv
    for name in names:
        address, size = targets[name]
        left = disassemble(retail[address:address + size], address)
        right = disassemble(candidate(name), address)
        show(left, right, everything)


if __name__ == "__main__":
    main()
