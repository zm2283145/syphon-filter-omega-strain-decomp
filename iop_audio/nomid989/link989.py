"""Linked whole-module check for 989NOMID.IRX.

usage (inside WSL, repo root):
  PYTHONPATH=build/iop_audio/pydeps python3 -B iop_audio/nomid989/link989.py [-v] [--keep]

What it does:
 1. compiles snd989.c with the ProDG IOP compiler (as build/iop_audio/scratch/ns.sh does) and runs
    the unlinked check (iop_drivers/tools/try_match.py) to learn which functions are exact;
 2. writes one assembly file that follows retail's .text from address 0 to its end: every exact
    function is the compiler's own output for it, at its retail address; everything else (the
    functions that are not matched yet, the module header, the import and export tables, padding)
    is retail's words, marked as filler and never counted as rebuilt;
 3. assembles that file with SN's Ps2IopAs.exe and links it at address 0 with mips-linux-gnu-ld
    (the linker the LIBSD/SDRDRV check uses), with every data symbol, import stub, string and
    jump table placed at its retail address;
 4. compares the linked .text with retail's .text word for word, and compares the strings and jump
    tables the exact functions use with retail's .rodata/.data bytes at the addresses the code
    refers to.

A function counts as "matched linked" when all of its linked words equal retail's. Words that
are retail filler are identical by construction and are reported separately.
The module's .data (tables and variables) is not rebuilt: snd989.c only declares it.
"""
import re
import struct
import subprocess
import sys
import tempfile
from io import BytesIO
from pathlib import Path

from elftools.elf.elffile import ELFFile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
TOOLS = ROOT / "iop_drivers/tools"
sys.path.insert(0, str(TOOLS))
import try_match  # noqa: E402

SOURCE = HERE / "snd989.c"
MODULE = ROOT / "build/iop_drivers/irx/989NOMID.IRX"
CC1 = TOOLS / "prodg_cc1.sh"
AS = TOOLS / "prodg_as.sh"
CC1_FLAGS = ["-quiet", "-O2", "-mips1", "-mcpu=r3000", "-msoft-float", "-mgp32", "-mfp32",
             "-msplit-addresses", "-G0"]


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


def split_functions(asm):
    """{name: lines} for every function: its own lines and the .rdata items emitted just before it."""
    chunks, current, pending = {}, None, []
    for line in asm.split("\n"):
        m = re.match(r"\t\.ent\t(\S+)", line)
        if m:
            current = m[1]
            # the ".align 2" and ".globl" lines that precede .ent belong to the function
            chunks[current] = pending + [line]
            pending = []
            continue
        if current is None:
            pending.append(line)
            continue
        chunks[current].append(line)
        if re.match(r"\t\.end\t", line):
            current = None
    return chunks


def main():
    verbose, keep = "-v" in sys.argv, "--keep" in sys.argv
    retail = try_match.Retail(MODULE)
    functions = []
    for line in (HERE / "989NOMID.functions.txt").read_text().splitlines():
        p = line.split()
        if len(p) >= 3 and p[0].startswith("0x"):
            functions.append((int(p[0], 16), int(p[1]), p[2]))
    functions.sort()
    address = {name: a for a, _, name in functions}
    for line in SOURCE.read_text().splitlines():
        m = re.search(r"@(0x[0-9a-fA-F]+)\s+(\w+)", line)
        if m:
            address.setdefault(m[2], int(m[1], 16))

    def where(name):
        if name in address:
            return address[name]
        if name in retail.imports:
            return retail.imports[name]
        m = re.fullmatch(r"(?:func|D|jtbl)_([0-9A-Fa-f]{5,8})", name)
        return int(m[1], 16) if m else None

    print("step 1: unlinked check")
    import os
    os.environ["SN_AS"] = "1"
    results = try_match.main(["989NOMID", str(SOURCE), "--cc1", str(CC1), "--flags", "-msplit-addresses",
                              "--as", str(AS), "-q"])
    exact = {name for _, name, _, problems, _ in results if not problems}
    # snd989.c gives many functions a real name; the function list has the address
    source_name = {target: name for target, name, _, _, _ in results}
    functions = [(a, size, source_name.get(a, name)) for a, size, name in functions]

    pre = subprocess.check_output(["cpp", "-P", "-nostdinc", "-I", str(HERE), str(SOURCE)])
    asm = subprocess.check_output([CC1, *CC1_FLAGS, "-o", "-", "/dev/stdin"], input=pre,
                                  stderr=subprocess.DEVNULL).decode("latin1")
    chunks = split_functions(asm)

    # strings ($LCn) and jump tables ($Ln in .rdata): code refers to them through new external
    # names that the link script puts at retail's address; the data itself stays in our .rdata.
    strings, tables = {}, {}
    out = ["\t.text"]
    position, built, filler_words = 0, [], 0

    def filler(start, end, label=None):
        nonlocal filler_words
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
        if name not in exact or name not in chunks:
            filler(start, start + size, name)
            continue
        section, lines = ".text", []
        for line in chunks[name]:
            if re.match(r"\t\.(rdata|text|data)\b", line):
                section = line.strip()
            if section == ".rdata":
                m = re.match(r"(\$LC\d+):", line)
                if m:
                    strings[m[1]] = [name, b""]
                    last = m[1]
                    line = f"S989_{m[1][3:]}:"
                m2 = re.match(r'\t\.ascii\t"(.*)"\s*$', line)
                if m2 and strings:
                    strings[last][1] += unescape(m2[1])
                m3 = re.match(r"(\$L\d+):", line)
                if m3:
                    tables[m3[1]] = name
                    lines.append(f"\t.globl\tT989_{m3[1][2:]}")
                    line = f"T989_{m3[1][2:]}:"
            lines.append(line)
        text = "\n".join(lines)
        # references from code: %hi($LCn) / %lo($LCn) and the jump-table label
        text = re.sub(r"\$LC(\d+)\b", r"X989_S\1", text)
        for label in [t for t, owner in tables.items() if owner == name]:
            text = re.sub(r"(%(?:hi|lo)\()" + re.escape(label) + r"\)", r"\1X989_T" + label[2:] + ")", text)
        out.append(text)
        built.append((start, size, name))
    filler(position, retail.text_size)
    final = "\n".join(out) + "\n"

    work = Path(tempfile.mkdtemp(prefix="link989_", dir=str(ROOT / "build/iop_drivers/tmp")))
    (work / "module.s").write_text(final, encoding="latin1")
    obj = work / "module.o"
    print(f"step 2: assemble ({len(built)} functions from source, {filler_words * 4} bytes of retail filler)")
    subprocess.run([AS, "-o", obj], input=final.encode("latin1"), check=True)
    subprocess.run([sys.executable, str(ROOT / "iop_audio/fix_symtab.py"), str(obj)], check=True)

    elf = ELFFile(BytesIO(obj.read_bytes()))
    symtab = elf.get_section_by_name(".symtab")
    symbols = list(symtab.iter_symbols())
    text_index = elf.get_section_index(".text")
    # where retail's code points for each new external name: read retail's HI16/LO16 pair at the
    # offset of our LO16 relocation (the layout is retail's, so offsets are retail addresses)
    refs = {}
    rel = elf.get_section_by_name(".rel.text")
    for r in rel.iter_relocations():
        sym = symbols[r["r_info_sym"]]
        if sym.name.startswith("X989_") and r["r_info_type"] == 6 and r["r_offset"] in retail.lo_value:
            word = struct.unpack_from("<I", elf.get_section_by_name(".text").data(), r["r_offset"])[0]
            refs.setdefault(sym.name, set()).add((retail.lo_value[r["r_offset"]] - try_match.s16(word & 0xFFFF)) & 0xFFFFFFFF)
    defs, unresolved, conflicts = {}, [], []
    for sym in symbols:
        if sym["st_shndx"] != "SHN_UNDEF" or not sym.name:
            continue
        if sym.name.startswith("X989_"):
            got = refs.get(sym.name, set())
            if len(got) == 1:
                defs[sym.name] = next(iter(got))
            else:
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
    # strings and jump tables
    ours = out_elf.get_section_by_name(".ours")
    linked_symbols = {s.name: s["st_value"] for s in out_elf.get_section_by_name(".symtab").iter_symbols()}
    string_ok = string_bad = string_unplaced = 0
    for label, (owner, data) in strings.items():
        a = defs.get("X989_S" + label[3:])
        if not a:
            string_unplaced += 1
        elif bytes(retail.image[a:a + len(data)]) == data:
            string_ok += 1
        else:
            string_bad += 1
            print(f"  string of {owner} differs from retail at {a:#x}: {data[:40]!r}")
    table_ok = table_bad = 0
    for label, owner in tables.items():
        a = defs.get("X989_T" + label[2:])
        mine = linked_symbols.get("T989_" + label[2:])
        if not a or mine is None:
            table_bad += 1
            continue
        base = mine - ours["sh_addr"]
        n = 0
        while True:
            word = ours.data()[base + n:base + n + 4]
            if len(word) < 4 or word != bytes(retail.image[a + n:a + n + 4]) or (a + n) not in retail.relocs:
                break
            n += 4
        # a table ends where retail's next word is not a relocated pointer any more
        if n and (a + n) not in retail.relocs:
            table_ok += 1
        else:
            table_bad += 1
            print(f"  jump table of {owner} at {a:#x}: {n // 4} entries equal, then a difference")
    total = retail.text_size
    print(f"  .text: {total - bad_words * 4} of {total} bytes identical to retail after linking"
          f" ({'whole section identical' if not bad_words and len(text) == total else str(bad_words) + ' words differ'})")
    print(f"  from source: {len(built) - len(bad_functions)} functions, {good_bytes} bytes, matched linked")
    print(f"  retail filler (not rebuilt): {filler_words * 4} bytes"
          f" ({len(functions) - len(built)} unmatched functions, tables and padding)")
    print(f"  strings: {string_ok} identical to retail at the address the code uses, {string_bad} different,"
          f" {string_unplaced} not placed")
    print(f"  jump tables: {table_ok} identical, {table_bad} not")
    for name, count, where_ in bad_functions:
        print(f"  NOT identical after linking: {name} ({count} words, first at {[hex(a) for a in where_]})")
    result = (f"linked check: {len(built) - len(bad_functions)} functions ({good_bytes} bytes) matched linked; "
              f"{len(bad_functions)} exact unlinked but different after linking; "
              f".text {'identical' if not bad_words and len(text) == total else 'NOT identical'} with "
              f"{filler_words * 4} bytes of retail filler; strings {string_ok} ok / {string_bad} bad / "
              f"{string_unplaced} unplaced; jump tables {table_ok} ok / {table_bad} bad")
    print(result)
    (HERE / "link989_result.txt").write_text(result + "\n")
    if not keep:
        import shutil
        shutil.rmtree(work, ignore_errors=True)
    return 0 if not bad_functions and not bad_words else 1


if __name__ == "__main__":
    sys.exit(main())
