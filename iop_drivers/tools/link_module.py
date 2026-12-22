"""Linked whole-module check for an IOP module built with Sony's IOP GCC 2.8.1 and iop-as.

usage (inside WSL, repo root):
  PYTHONPATH=build/iop_audio/pydeps python3 -B iop_drivers/tools/link_module.py MODULE SOURCE.c
        [--flags "..."] [--as-flags "..."] [--keep]
  e.g.  ... link_module.py DBCMAN iop_drivers/DBCMAN/dbcman.c --as-flags "-O2"
  (--flags and --as-flags are passed on exactly as for try_match.py.)

It is the 989NOMID check (iop_audio/nomid989/link989.py) made general:
 1. runs the unlinked check (try_match.py) to learn which functions are exact;
 2. writes one assembly file that follows retail's .text from address 0 to its end: every exact
    function is the compiler's own output for it, at its retail address; everything else (the
    functions that are not matched, the module header, the import and export tables, padding)
    is retail's words, marked as filler and never counted as rebuilt;
 3. assembles that file with iop-as and links it at address 0 with mips-linux-gnu-ld, with
    every data symbol, import stub, string and jump table placed at its retail address. The
    data objects the source defines are left out of the link (their definitions are dropped
    from the compiler's output), so code that names them is resolved to the "@0xADDR name"
    address in the source;
 4. compares the linked .text with retail's .text word for word, without masking, and compares
    the strings and jump tables the exact functions use with retail's bytes at the addresses
    retail's code uses at the same place.

A function counts as "matched linked" when all of its linked words equal retail's. Filler is
identical by construction and is reported separately. The module's .data and .bss are not
rebuilt, and neither are the relocation and header sections: this is a check of the code and of
the constants the code uses, not a rebuild of the IRX file.
The result line is also written to link_result.txt beside the source.
A module with more than one source file ("/* @unit other.c */" in SOURCE.c, see try_match.py):
each file is compiled on its own and its local labels ($LCn strings, $Ln jump tables) are
renumbered so that they stay apart in the one assembly file; string literals are therefore
per file, as in a real build, and every copy is compared at its own retail address.
"""
import re
import shutil
import struct
import subprocess
import sys
import tempfile
from io import BytesIO
from pathlib import Path

from elftools.elf.elffile import ELFFile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
import try_match  # noqa: E402

IOP = ROOT / "build/iop_audio/iop281"
CC1_FLAGS = ["-quiet", "-O2", "-mips1", "-mcpu=r3000", *try_match.float_flags(IOP / "cc1"), "-mgp32", "-mfp32",
             "-mno-split-addresses"]


def unescape(text):
    """Bytes of a cc1 .ascii operand (without the quotes)."""
    out, i = bytearray(), 0
    simple = {"n": 10, "t": 9, "r": 13, "f": 12, "b": 8, "\\": 92, '"': 34}
    while i < len(text):
        c = text[i]
        if c != "\\":
            out += c.encode("latin1"); i += 1
            continue
        c = text[i + 1]
        if c in simple:
            out.append(simple[c]); i += 2
        else:
            m = re.match(r"[0-7]{1,3}", text[i + 1:])
            out.append(int(m[0], 8)); i += 1 + len(m[0])
    return bytes(out)


def split_output(asm):
    """Cut cc1's output into functions.

    Returns ({function name: [lines]}, {function name: [declarations]}). A function's lines are
    its own text plus the constants cc1 emitted for it: the $LC strings in .rdata just before it
    and the jump tables ($L labels in .rdata) inside it. Everything else outside functions
    (.data objects, named .rdata objects, .comm) is dropped, so those names stay undefined in
    the object and the link script gives them their retail address.

    iop-as expands a load or store of a symbol differently when it already knows the symbol
    (then the last instruction of the expansion may move into a delay slot). So each named
    object that the source defines before a function is declared with ".extern name,4" in
    front of that function: the declarations list. Objects cc1 emits at the end (.comm) are
    unknown to the assembler at their uses in the real build too, and stay undeclared.
    """
    chunks, declarations, current, pending, declared = {}, {}, None, [], []
    section, keep_item = ".text", False
    for line in asm.split("\n"):
        m = re.match(r"\t\.(text|rdata|data|sdata|bss|sbss)\b", line)
        if m:
            section = "." + m[1]
        if current is None:
            m = re.match(r"\t\.ent\t(\S+)", line)
            if m:
                current = m[1]
                chunks[current] = pending + ["\t.text", "\t.align\t2", line]
                declarations[current] = declared
                pending, declared = [], []
                continue
            label = re.match(r"([A-Za-z_$][\w$.]*):", line)
            if label and section != ".text":
                keep_item = section == ".rdata" and label[1].startswith("$LC")
                if keep_item:
                    pending += ["\t.rdata", "\t.align\t2"]
                else:
                    declared.append(f"\t.extern\t{label[1]},4")
            if section == ".rdata" and keep_item and (label or re.match(r"\t\.(ascii|asciz|space|byte|word|half)\b", line)):
                pending.append(line)
            continue
        chunks[current].append(line)
        if re.match(r"\t\.end\t", line):
            current = None
            section = ".text"
    return chunks, declarations


def main(argv=None):
    args = sys.argv[1:] if argv is None else list(argv)
    keep = "--keep" in args
    flags, as_flags, plain = [], ["-g"], []
    i = 0
    while i < len(args):
        if args[i] == "--flags":
            flags = args[i + 1].split(); i += 1
        elif args[i] == "--as-flags":
            as_flags = args[i + 1].split(); i += 1
        elif not args[i].startswith("-"):
            plain.append(args[i])
        i += 1
    module, source = plain[0], Path(plain[1])
    path = Path(module)
    if not path.exists():
        base = ROOT / "build/iop_drivers/irx"
        path = base / module if (base / module).exists() else base / (module + ".IRX")
    retail = try_match.Retail(path)
    functions = []
    map_file = sorted(source.parent.glob("*.functions.txt"))[0]
    for line in map_file.read_text().splitlines():
        p = line.split()
        if len(p) >= 3 and p[0].startswith("0x"):
            functions.append((int(p[0], 16), int(p[1]), p[2]))
    functions.sort()
    address = {name: a for a, _, name in functions}
    for line in "\n".join(u.read_text() for u in try_match.note_files(source)).splitlines():
        m = re.search(r"@(0x[0-9a-fA-F]+)\s+(\w+)", line)
        if m:
            address[m[2]] = int(m[1], 16)

    def where(name):
        if name in address:
            return address[name]
        if name in retail.imports:
            return retail.imports[name]
        m = re.fullmatch(r"(?:func|D|jtbl)_([0-9A-Fa-f]{5,8})", name)
        return int(m[1], 16) if m else None

    print("step 1: unlinked check")
    call = [module, str(source), "-q", "--as-flags", " ".join(as_flags)]
    if flags:
        call += ["--flags", " ".join(flags)]
    results = try_match.main(call)
    exact = {name for _, name, _, problems, _ in results if not problems}
    source_name = {target: name for target, name, _, _, _ in results}
    functions = [(a, size, source_name.get(a, name)) for a, size, name in functions]

    chunks, declarations = {}, {}
    unit_of, unit_names = {}, {}
    for k, unit in enumerate(try_match.units(source)):
        pre = subprocess.check_output(["cpp", "-P", "-nostdinc", "-I", str(unit.parent), str(unit)])
        asm = subprocess.check_output([IOP / "cc1", *CC1_FLAGS, *flags, "-G0", "-o", "-", "/dev/stdin"], input=pre,
                                      stderr=subprocess.DEVNULL).decode("latin1")
        if k:   # keep each file's local labels apart: $LC5 of file 1 becomes $LC100005
            asm = re.sub(r"\$L(C?)(\d+)\b", lambda m: f"$L{m[1]}{k * 100000 + int(m[2])}", asm)
        unit_chunks, unit_declarations = split_output(asm)
        chunks.update(unit_chunks)
        declarations.update(unit_declarations)
        unit_names[k] = list(unit_chunks)          # source order
        for name in unit_chunks:
            unit_of[name] = k
    emitted = set()

    def declarations_before(name):
        """Declarations of name's own file up to name, in source order, not yet emitted."""
        if name not in unit_of:
            return []
        lines = []
        for other in unit_names[unit_of[name]]:
            for d in declarations.get(other, []):
                if d not in emitted:
                    emitted.add(d)
                    lines.append(d)
            if other == name:
                break
        return lines

    strings, tables = {}, {}
    out = ['\t.file\t1 "module.c"', "\t.text"]
    position, built, filler_words = 0, [], 0

    def filler(start, end, label=None):
        nonlocal filler_words
        out.append("\t.text")
        if label:
            out.extend([f"\t.globl\t{label}", f"{label}:"])
        for a in range(start, end, 4):
            out.append(f"\t.word\t0x{retail.u32(a):08x}")
        filler_words += (end - start) // 4

    for start, size, name in functions:
        if start < position:
            sys.exit(f"function list overlaps at {name}")
        filler(position, start)
        position = start + size
        out.extend(declarations_before(name))
        if name not in exact or name not in chunks:
            filler(start, start + size, name)
            continue
        section, lines, last = ".text", [], None
        own_tables = []
        for line in chunks[name]:
            m = re.match(r"\t\.(rdata|text|data)\b", line)
            if m:
                section = "." + m[1]
            if section == ".rdata":
                m = re.match(r"(\$LC\d+):", line)
                if m:
                    strings[m[1]] = [name, b""]
                    last = m[1]
                    lines.append(f"\t.extern\tXLNK_S{m[1][3:]},4")
                    line = f"SLNK_{m[1][3:]}:"
                m2 = re.match(r'\t\.ascii\t"(.*)"\s*$', line)
                if m2 and last:
                    strings[last][1] += unescape(m2[1])
                m3 = re.match(r"(\$L\d+):", line)
                if m3:
                    tables[m3[1]] = name
                    own_tables.append(m3[1])
                    last = None
                    lines.append(f"\t.globl\tTLNK_{m3[1][2:]}")
                    line = f"TLNK_{m3[1][2:]}:"
            lines.append(line)
        text = "\n".join(lines)
        text = re.sub(r"\$LC(\d+)\b", r"XLNK_S\1", text)
        for label in own_tables:
            # the reference from code (lw $2,$Ln($2) or %hi/%lo), not the entries of the table
            text = re.sub(r"(?<![\w$])" + re.escape(label) + r"(?=\()", "XLNK_T" + label[2:], text)
            text = re.sub(r"(%(?:hi|lo)\()" + re.escape(label) + r"\)", r"\1XLNK_T" + label[2:] + ")", text)
            # the table's address loaded once into a register ("la $18,$L28", hoisted out of
            # a loop; FILEIO func_017D8), added in the thirty-sixth pass
            text = re.sub(r"(\tla\t\$\w+,)" + re.escape(label) + r"[ \t]*$", r"\1XLNK_T" + label[2:], text,
                          flags=re.M)
        out.append(text)
        built.append((start, size, name))
    filler(position, retail.text_size)
    final = "\n".join(out) + "\n"

    tmp = ROOT / "build/iop_drivers/tmp"
    tmp.mkdir(parents=True, exist_ok=True)
    work = Path(tempfile.mkdtemp(prefix="link_", dir=str(tmp)))
    (work / "module.s").write_text(final, encoding="latin1")
    obj = work / "module.o"
    print(f"step 2: assemble ({len(built)} functions from source, {filler_words * 4} bytes of retail filler)")
    subprocess.run([IOP / "iop-as", "-EL", "-mips1", "-mcpu=r3000", "-G0", *as_flags, "-o", obj],
                   input=final.encode("latin1"), check=True)
    subprocess.run([sys.executable, str(ROOT / "iop_audio/fix_symtab.py"), str(obj)], check=True)

    elf = ELFFile(BytesIO(obj.read_bytes()))
    symbols = list(elf.get_section_by_name(".symtab").iter_symbols())
    object_text = elf.get_section_by_name(".text").data()
    refs = {}
    rel = elf.get_section_by_name(".rel.text")
    for r in rel.iter_relocations():
        sym = symbols[r["r_info_sym"]]
        if sym.name.startswith("XLNK_") and r["r_info_type"] == 6 and r["r_offset"] in retail.lo_value:
            word = struct.unpack_from("<I", object_text, r["r_offset"])[0]
            refs.setdefault(sym.name, set()).add((retail.lo_value[r["r_offset"]] - try_match.s16(word & 0xFFFF)) & 0xFFFFFFFF)
    defs, unresolved, conflicts = {}, [], []
    for sym in symbols:
        if sym["st_shndx"] != "SHN_UNDEF" or not sym.name:
            continue
        if sym.name.startswith("XLNK_"):
            got = refs.get(sym.name, set())
            if len(got) > 1:
                conflicts.append((sym.name, sorted(got)))
            defs[sym.name] = min(got) if got else 0
            continue
        a = where(sym.name)
        if a is None:
            unresolved.append(sym.name)
            a = 0
        defs[sym.name] = a
    if unresolved:
        print("  symbols without a known retail address (linked at 0):", " ".join(sorted(unresolved)))
    if conflicts:
        print("  strings or tables that retail reaches at more than one address:", conflicts)
    script = ["SECTIONS {", "  .text 0 : { *(.text) }",
              "  .ours 0x00100000 : { *(.rdata) *(.rodata) *(.data) *(.sdata) *(.bss) *(.sbss) *(COMMON) }",
              "  /DISCARD/ : { *(.reginfo) *(.mdebug*) *(.comment) *(.pdr) *(.MIPS.abiflags) *(.gnu.attributes) }", "}"]
    script += [f'"{name}" = {value:#x};' for name, value in sorted(defs.items())]
    (work / "module.ld").write_text("\n".join(script) + "\n")
    print("step 3: link at address 0")
    linked = work / "module.elf"
    subprocess.run(["mips-linux-gnu-ld", "-EL", "-T", work / "module.ld", "-o", linked, obj], check=True)

    out_elf = ELFFile(BytesIO(linked.read_bytes()))
    text = out_elf.get_section_by_name(".text").data()
    print("step 4: compare")
    if len(text) != retail.text_size:
        print(f"  .text is {len(text)} bytes, retail {retail.text_size}")
    bad_words, bad_functions, good_bytes = 0, [], 0
    limit = min(len(text), retail.text_size)
    for start, size, name in built:
        wrong = [a for a in range(start, min(start + size, limit), 4)
                 if text[a:a + 4] != bytes(retail.image[a:a + 4])]
        if wrong or start + size > limit:
            bad_functions.append((name, len(wrong), wrong[:4]))
        else:
            good_bytes += size
    for a in range(0, limit, 4):
        if text[a:a + 4] != bytes(retail.image[a:a + 4]):
            bad_words += 1
    ours = out_elf.get_section_by_name(".ours")
    linked_symbols = {s.name: s["st_value"] for s in out_elf.get_section_by_name(".symtab").iter_symbols()}
    string_ok = string_bad = string_unplaced = 0
    for label, (owner, data) in strings.items():
        a = defs.get("XLNK_S" + label[3:])
        if not a:
            string_unplaced += 1
        elif bytes(retail.image[a:a + len(data)]) == data:
            string_ok += 1
        else:
            string_bad += 1
            print(f"  string of {owner} differs from retail at {a:#x}: {data[:40]!r}")
    table_ok = table_bad = 0
    for label, owner in tables.items():
        a = defs.get("XLNK_T" + label[2:])
        mine = linked_symbols.get("TLNK_" + label[2:])
        if not a or mine is None or ours is None:
            table_bad += 1
            print(f"  jump table of {owner}: not placed")
            continue
        base = mine - ours["sh_addr"]
        n = 0
        while True:
            word = ours.data()[base + n:base + n + 4]
            if len(word) < 4 or word != bytes(retail.image[a + n:a + n + 4]) or (a + n) not in retail.relocs:
                break
            n += 4
        # the table ends where our object's next item starts or retail's next word is no pointer
        if n and (a + n) not in retail.relocs:
            table_ok += 1
        else:
            table_bad += 1
            print(f"  jump table of {owner} at {a:#x}: {n // 4} entries equal, then a difference")
    total = retail.text_size
    unmatched_bytes = sum(size for _, size, name in functions) - sum(size for _, size, _ in built)
    whole = not bad_words and len(text) == total
    print(f"  .text: {total - bad_words * 4} of {total} bytes identical to retail after linking"
          f" ({'whole section identical' if whole else str(bad_words) + ' words differ'})")
    print(f"  from source: {len(built) - len(bad_functions)} functions, {good_bytes} bytes, matched linked")
    print(f"  retail filler (not rebuilt): {filler_words * 4} bytes ({len(functions) - len(built)} unmatched"
          f" functions = {unmatched_bytes} bytes; the rest is the header, import/export tables and padding)")
    print(f"  strings: {string_ok} identical to retail at the address the code uses, {string_bad} different,"
          f" {string_unplaced} not referenced by matched code (not checked)")
    print(f"  jump tables: {table_ok} identical, {table_bad} not")
    for name, count, where_ in bad_functions:
        print(f"  NOT identical after linking: {name} ({count} words, first at {[hex(a) for a in where_]})")
    result = (f"linked check {module}: {len(built) - len(bad_functions)} of {len(functions)} functions ({good_bytes} bytes)"
              f" matched linked; {len(bad_functions)} exact unlinked but different after linking; "
              f".text {'identical' if whole else 'NOT identical'} with "
              f"{filler_words * 4} bytes of retail filler; strings {string_ok} ok / {string_bad} bad / "
              f"{string_unplaced} not referenced by code; jump tables {table_ok} ok / {table_bad} bad")
    print(result)
    (source.parent / "link_result.txt").write_text(result + "\n")
    if not keep:
        shutil.rmtree(work, ignore_errors=True)
    return 0 if not bad_functions and not bad_words else 1


if __name__ == "__main__":
    sys.exit(main())
