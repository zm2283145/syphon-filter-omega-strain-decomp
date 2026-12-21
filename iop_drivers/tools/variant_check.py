"""Check a second build of a module (the DNAS280 copies of CDVDMAN and CDVDFSV) against the
hand-written source of the first build (IOPRP280), through an address table.

usage (inside WSL, repo root, PYTHONPATH=build/iop_audio/pydeps):
  python3 -B iop_drivers/tools/variant_check.py VARIANT_DIR [link_module options]
  e.g. ... variant_check.py iop_drivers/DNAS_CDVDMAN

VARIANT_DIR holds:
  variant.txt     "module DNAS280/CDVDMAN", "source ../CDVDMAN/cdvdman.c" (the first build's
                  main source, relative to VARIANT_DIR), "define DNAS280" (optional, a macro the
                  shared source may test), "unit dnas_only.c" (optional, the variant's own
                  functions, compiled as one more file).
  addresses.txt   the address table made by iop_drivers/tools/variant_addresses.py: lines
                  "IOPRP DNAS" (hex) for every address the two builds name at the same
                  instruction of a function whose code is the same in both, and lines
                  "F IOPRP DNAS NAME_IOPRP NAME_DNAS" for those function pairs.
                  "name ADDR NAME" (optional, any number; thirty-first pass): the variant's own
                  function at ADDR (hex) is called NAME in the shared source, in place of its
                  machine name (needed when the machine name is also a first-build name,
                  e.g. DNAS280 CDVDFSV 0x3528 against IOPRP280's func_03528).
  <MODULE>.functions.txt  the variant's function list (machine names).

What it does: copies the first build's source files (the main source, its "@unit" files and
the headers they include) into build/iop_drivers/tmp/variant_<name>/, with every "@0xADDR
name" note moved to the variant's address (exact table entry, or the delta of the run of
table entries around it; a note that cannot be moved is reported and left out, so code
that uses it shows as different), adds notes for func_/D_ names the source uses, writes the
variant's function list with the first build's names on paired functions, and runs
link_module.py on the variant module. A function counts for the variant only when it is
identical there, exactly as for the first build. Nothing in VARIANT_DIR's sources is
generated: the copy is rebuilt at every run and is not kept.
(Twenty-ninth pass.)
"""
import re
import shutil
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
import try_match  # noqa: E402
import link_module  # noqa: E402


def load_table(path):
    pairs, funcs = {}, []
    for line in path.read_text().splitlines():
        p = line.split()
        if not p:
            continue
        if p[0] == "F":
            funcs.append((int(p[1], 16), int(p[2], 16), p[3], p[4]))
        else:
            pairs[int(p[0], 16)] = int(p[1], 16)
    return pairs, funcs


def translator(pairs):
    keys = sorted(pairs)

    def move(a):
        if a in pairs:
            return pairs[a]
        lower = [k for k in keys if k <= a]
        upper = [k for k in keys if k >= a]
        if lower and upper:
            dl, du = pairs[lower[-1]] - lower[-1], pairs[upper[0]] - upper[0]
            if dl == du:
                return a + dl
        return None
    return move


def main(argv=None):
    args = sys.argv[1:] if argv is None else list(argv)
    vdir = Path(args[0])
    rest = args[1:]
    conf = {}
    for line in (vdir / "variant.txt").read_text().splitlines():
        p = line.split(None, 1)
        if len(p) == 2 and not line.startswith("#"):
            conf.setdefault(p[0], []).append(p[1].strip())
    module = conf["module"][0]
    main_source = (vdir / conf["source"][0]).resolve()
    pairs, funcs = load_table(vdir / "addresses.txt")
    move = translator(pairs)

    work = ROOT / "build/iop_drivers/tmp" / ("variant_" + vdir.name)
    if work.exists():
        shutil.rmtree(work)
    work.mkdir(parents=True)
    files = try_match.note_files(main_source)
    moved, dropped, notes_seen = 0, [], set()
    source_names = set()

    def rewrite(text):
        nonlocal moved

        def one(m):
            nonlocal moved
            a = int(m[1], 16)
            notes_seen.add(m[2])
            b = move(a)
            if b is None:
                dropped.append(f"{m[2]}@{a:#x}")
                return "@unmoved " + m[2]
            moved += 1
            return f"@{b:#x} {m[2]}"
        return re.sub(r"@(0x[0-9a-fA-F]+)\s+(\w+)", one, text)

    # "define" lines go in front of the main source (below) and of every further .c file
    # ("@unit"), so each file can test the macro (thirty-first pass; before, only the
    # main source saw it).
    unit_head = "".join(f"#define {d} 1\n" for d in conf.get("define", []))
    for f in files:
        text = f.read_text()
        source_names.update(re.findall(r"\b((?:func|D|jtbl)_[0-9A-Fa-f]{5})\b", text))
        text = rewrite(text)
        if f.suffix == ".c" and f.resolve() != main_source:
            text = unit_head + text
        (work / f.name).write_text(text)
    extra_units = conf.get("unit", [])
    for u in extra_units:
        shutil.copy(vdir / u, work / Path(u).name)
    paired = {fa_name: b for a, b, fa_name, fb_name in funcs}
    # Names that only the variant has: a machine name of the variant's own function list
    # (func_XXXXX at the variant's address) that the first build's function list does not
    # have. Such a function is written in the shared source under the variant's address
    # (e.g. DNAS280 func_03D60) and is placed by the variant's list as it stands; it must not
    # be read as a first-build address and moved (thirty-first pass).
    def list_names(path):
        names = set()
        for line in path.read_text().splitlines():
            p = line.split()
            if len(p) >= 3 and p[0].startswith("0x"):
                names.add(p[2])
        return names
    first_list = list_names(sorted(main_source.parent.glob("*.functions.txt"))[0])
    variant_only = list_names(sorted(vdir.glob("*.functions.txt"))[0]) - first_list
    # names of the first build that the variant has under another address (or not at all)
    notes = []
    for name in sorted(source_names):
        if name in paired or name in notes_seen or name in variant_only:
            continue
        a = int(name.split("_")[1], 16)
        b = move(a)
        if b is not None and b != a:
            notes.append(f"/* @{b:#x} {name} */")
    head = []
    for d in conf.get("define", []):
        head.append(f"#define {d} 1")
    main_text = (work / main_source.name).read_text()
    main_text = "\n".join(head) + "\n" + "\n".join(notes) + "\n" + main_text
    for u in extra_units:
        main_text += f"\n/* variant unit: @unit {Path(u).name} */\n"
    (work / main_source.name).write_text(main_text)

    # the variant's function list, with the first build's names on paired functions
    mapping = {b: fa_name for a, b, fa_name, fb_name in funcs}
    first_names = set()
    for line in sorted(main_source.parent.glob("*.functions.txt"))[0].read_text().splitlines():
        p = line.split()
        if len(p) >= 3 and p[0].startswith("0x"):
            first_names.add(p[2])
    first_names |= source_names
    taken_names = set(mapping.values())
    renames = {}
    for r in conf.get("name", []):
        a, n = r.split()
        renames[int(a, 16)] = n
    flist = sorted(vdir.glob("*.functions.txt"))[0]
    out = []
    for line in flist.read_text().splitlines():
        p = line.split()
        if len(p) >= 3 and p[0].startswith("0x"):
            b = int(p[0], 16)
            name = mapping.get(b, p[2])
            if b in renames:
                name = renames[b]
            elif b not in mapping and name in taken_names:
                name = "variant_" + name    # the variant's own function, named like another of the first build
            out.append(f"{p[0]} {p[1]:>5} {name}")
    (work / ("variant.functions.txt")).write_text("\n".join(out) + "\n")
    print(f"variant {vdir.name}: {moved} notes moved, {len(notes)} names added, {len(dropped)} notes not moved"
          + (": " + " ".join(dropped) if dropped else ""))
    result = link_module.main([module, str(work / main_source.name), *rest])
    shutil.copy(work / "link_result.txt", vdir / "link_result.txt")
    return result


if __name__ == "__main__":
    sys.exit(main())
