"""Compile a C file with IOP GCC 2.8.1 and compare its functions with a retail IOP module.

usage (inside WSL, repo root, PYTHONPATH=build/iop_audio/pydeps):
  python3 -B iop_drivers/tools/try_match.py MODULE SOURCE.c [-d NAME ...] [--flags "..."] [-q]
    MODULE   path of the retail module, or its name under build/iop_drivers/irx (SIO2MAN, IOPRP280/SIFMAN)
    -d NAME  print a side-by-side listing for NAME
    -q       only print the totals
    --as PATH    assembler to use instead of build/iop_audio/iop281/iop-as
    --cc1 PATH   compiler to use instead of build/iop_audio/iop281/cc1
    -D X=1   define a preprocessor symbol (to try source variants)
    --as-flags "..."  assembler flags; the default is "-g". With -g, iop-as (GAS 2.9.1) stops moving the
             instruction before a branch into its delay slot. Retail Sony modules show exactly that:
             delay slots the compiler could not fill stay empty (found on SIO2MAN, 2026-12-20).

Where a function lives in retail comes from the function list beside the source
(<MODULE>.functions.txt, or the file given with --map): lines "0xADDR SIZE NAME".
Names of the form func_XXXXX / D_XXXXX carry their own address.

A module may have more than one source file, as retail's modules had: a line
"/* @unit other.c */" in SOURCE.c names a further file in the same folder. Each file is compiled
and assembled on its own (so its string literals are its own, as in a real build) and all are
checked; "@0x" address notes are read from every file. (Added in the twenty-ninth pass for
CDVDMAN, whose cdrom0: device was a file of its own.)

What "exact" means here: the object is not linked. A function is exact when its size and every
instruction word equal retail after the relocated bit fields are masked, the relocation types
sit at the same offsets, and every relocation whose target address is known (function list,
func_/D_ names, import stubs) points where retail points. Targets that cannot be resolved are
counted and reported as "unchecked".
"""
import json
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
IOP = ROOT / "build/iop_audio/iop281"
sys.path.insert(0, str(ROOT / "iop_audio"))


def s16(v):
    return v - 0x10000 if v & 0x8000 else v


class Retail:
    def __init__(self, path):
        elf = ELFFile(BytesIO(Path(path).read_bytes()))
        sections = {s.name: s for s in elf.iter_sections()}
        text = sections[".text"]
        end = max(s["sh_addr"] + s["sh_size"] for s in elf.iter_sections() if s["sh_flags"] & 2)
        self.image = bytearray(end)
        for s in elf.iter_sections():
            if s["sh_type"] == "SHT_PROGBITS" and s["sh_flags"] & 2:
                self.image[s["sh_addr"]:s["sh_addr"] + s["sh_size"]] = s.data()
        self.text_size = text["sh_size"]
        self.relocs = {}
        for s in elf.iter_sections():
            if s["sh_type"] == "SHT_REL":
                data = s.data()
                for i in range(0, len(data), 8):
                    offset, info = struct.unpack_from("<II", data, i)
                    self.relocs[offset] = info & 0xFF
        # import stubs: name -> address
        names = json.loads((HERE / "imports.json").read_text())
        self.imports = {}
        a = 0
        while a < self.text_size - 20:
            if self.u32(a) == 0x41E00000 and self.u32(a + 4) == 0:
                lib = bytes(self.image[a + 12:a + 20]).split(b"\0")[0].decode("latin1")
                p = a + 20
                while self.u32(p) == 0x03E00008:
                    ordinal = self.u32(p + 4) & 0xFFFF
                    self.imports[names.get(lib, {}).get(str(ordinal), f"{lib}_{ordinal}")] = p
                    p += 8
                a = p
            else:
                a += 4
        # HI16 partner of each LO16, by base register
        # (a "move rd,rs" of a register holding a HI16 carries the HI16 over to rd)
        self.lo_value = {}
        reg, last = {}, None
        for offset in range(0, self.text_size, 4):
            word = self.u32(offset)
            kind = self.relocs.get(offset)
            if kind is None:
                if word >> 26 == 0 and word & 0x7FF in (0x21, 0x25) and (word >> 16) & 31 == 0:
                    source, dest = (word >> 21) & 31, (word >> 11) & 31
                    if source in reg and dest:
                        reg[dest] = reg[source]
                continue
            if kind == 5:
                reg[(word >> 16) & 31] = offset
                last = offset
            elif kind == 6:
                hi = reg.get((word >> 21) & 31, last)
                if hi is not None:
                    self.lo_value[offset] = (((self.u32(hi) & 0xFFFF) << 16) + s16(word & 0xFFFF)) & 0xFFFFFFFF

    def u32(self, a):
        return struct.unpack_from("<I", self.image, a)[0]


MASK = {2: 0, 4: 0xFC000000, 5: 0xFFFF0000, 6: 0xFFFF0000}


def units(source):
    """The source files of a module: SOURCE itself, then each "@unit FILE" it names."""
    import re as _re
    source = Path(source)
    return [source] + [source.parent / name for name in _re.findall(r"@unit\s+(\S+\.c)\b", source.read_text())]


def note_files(source):
    """The files whose "@0x" address notes count: every source file of the module and each
    header in its folder that one of them includes ("#include \"name.h\"")."""
    import re as _re
    files = units(source)
    for unit in list(files):
        for name in _re.findall(r'^#include "([^"]+)"', unit.read_text(), _re.M):
            header = unit.parent / name
            if header.exists() and header not in files:
                files.append(header)
    return files


def float_flags(cc1):
    """The floating-point option for cc1.

    Sony's modules were NOT compiled with -msoft-float (found on DBCMAN and MC2_S1,
    2026-12-20). None of this code uses floating point, but the option changes the number of
    registers the compiler counts as free, and with it two thresholds of the loop optimiser:
    which constants are moved in front of a loop and which addresses become stepped pointers.
    So the default compiler (IOP GCC 2.8.1) gets no floating-point option. Another compiler
    given with --cc1 (ProDG's 2.95.2 for 989NOMID) keeps -msoft-float, as before.
    The environment variable TRY_MATCH_FLOAT overrides both (empty = no option).
    """
    import os
    if "TRY_MATCH_FLOAT" in os.environ:
        return os.environ["TRY_MATCH_FLOAT"].split()
    return [] if Path(cc1) == IOP / "cc1" else ["-msoft-float"]


def main(argv=None):
    args = sys.argv[1:] if argv is None else list(argv)
    show, flags, map_file, quiet = [], [], None, "-q" in args
    defines = []
    as_flags = ["-g"]
    cc1 = IOP / "cc1"
    assembler = IOP / "iop-as"
    plain = []
    i = 0
    while i < len(args):
        if args[i] == "-d":
            show.append(args[i + 1]); i += 1
        elif args[i] == "--flags":
            flags = args[i + 1].split(); i += 1
        elif args[i] == "-D":
            defines.append("-D" + args[i + 1]); i += 1
        elif args[i] == "--cc1":
            cc1 = Path(args[i + 1]); i += 1
        elif args[i] == "--as":
            assembler = Path(args[i + 1]); i += 1
        elif args[i] == "--as-flags":
            as_flags = args[i + 1].split(); i += 1
        elif args[i] == "--map":
            map_file = Path(args[i + 1]); i += 1
        elif not args[i].startswith("-"):
            plain.append(args[i])
        i += 1
    module, source = plain
    path = Path(module)
    if not path.exists():
        base = ROOT / "build/iop_drivers/irx"
        path = base / module if (base / module).exists() else base / (module + ".IRX")
    retail = Retail(path)
    source = Path(source)
    if map_file is None:
        found = sorted(source.parent.glob("*.functions.txt"))
        map_file = found[0] if found else None
    address, extent = {}, {}
    if map_file:
        for line in map_file.read_text().splitlines():
            parts = line.split()
            if len(parts) >= 3:
                address[parts[2]] = int(parts[0], 16)
                extent[parts[2]] = int(parts[1])
    for line in "\n".join(u.read_text() for u in note_files(source)).splitlines():   # "/* @0x1234 name */" overrides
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

    def build(unit):
        """Compile and assemble one source file; its code, symbols, .text index and relocations."""
        pre = subprocess.check_output(["cpp", "-P", "-nostdinc", *defines, "-I", str(unit.parent), str(unit)])
        asm = subprocess.check_output([cc1, "-quiet", "-O2", "-mips1", "-mcpu=r3000", *float_flags(cc1), "-mgp32",
                                       "-mfp32", "-mno-split-addresses", *flags, "-G0", "-o", "-", "/dev/stdin"],
                                      input=pre)
        with tempfile.TemporaryDirectory() as work:
            obj = Path(work) / "unit.o"
            subprocess.run([assembler, "-EL", "-mips1", "-mcpu=r3000", "-G0", *as_flags, "-o", obj], input=asm,
                           check=True)
            elf = ELFFile(BytesIO(obj.read_bytes()))
        symbols = list(elf.get_section_by_name(".symtab").iter_symbols())
        relocs = {}
        rel = elf.get_section_by_name(".rel.text")
        if rel:
            for r in rel.iter_relocations():
                relocs[r["r_offset"]] = (r["r_info_type"], symbols[r["r_info_sym"]])
        return elf.get_section_by_name(".text").data(), symbols, elf.get_section_index(".text"), relocs

    section_base = {}
    exact = total = 0
    unchecked_total = 0
    results = []
    every = [(*built_unit, symbol) for built_unit in map(build, units(source)) for symbol in built_unit[1]]
    for code, symbols, text_index, relocs, symbol in every:
        if symbol["st_info"]["type"] != "STT_FUNC" or symbol["st_shndx"] != text_index:
            continue
        name = symbol.name
        target = where(name)
        if target is None:
            continue
        total += 1
        start, size = symbol["st_value"], symbol["st_size"]
        want_size = extent.get(name)
        built = code[start:start + size]
        problems = []
        if want_size is not None and want_size != size:
            problems.append(f"size {size} (retail {want_size})")
        words = unchecked = 0
        why = []
        for k in range(0, min(size, want_size or size), 4):
            b = struct.unpack_from("<I", built, k)[0]
            r = retail.u32(target + k)
            kind_b = relocs.get(start + k, (None, None))
            kind_r = retail.relocs.get(target + k)
            if kind_b[0] != kind_r:
                words += 1; why.append((k, f'relocation type {kind_b[0]} here, {kind_r} in retail'))
                continue
            if kind_r is None:
                if b != r:
                    words += 1; why.append((k, f'word {b:08x}, retail {r:08x}'))
                continue
            mask = MASK[kind_r]
            if (b & mask) != (r & mask):
                words += 1; why.append((k, f'opcode bits {b:08x}, retail {r:08x}'))
                continue
            sym = kind_b[1]
            dest = where(sym.name) if sym.name else None
            if dest is None and sym["st_info"]["type"] == "STT_SECTION" and sym["st_shndx"] == text_index and kind_r == 4:
                # call through the section symbol: the instruction holds the offset in this object
                inside = (b & 0x3FFFFFF) << 2
                owner = [(f["st_value"], f.name) for f in symbols if f["st_info"]["type"] == "STT_FUNC"
                         and f["st_shndx"] == text_index and f["st_value"] <= inside < f["st_value"] + max(f["st_size"], 4)]
                if owner and where(owner[0][1]) is not None:
                    if where(owner[0][1]) + inside - owner[0][0] != (r & 0x3FFFFFF) << 2:
                        words += 1; why.append((k, 'call target'))
                    continue
            if dest is None:
                unchecked += 1
                continue
            if kind_r == 4:
                got = dest + ((b & 0x3FFFFFF) << 2)
                if got != (r & 0x3FFFFFF) << 2:
                    words += 1; why.append((k, f'call target {sym.name} = {got:#x}, retail {(r & 0x3FFFFFF) << 2:#x}'))
            elif kind_r == 6:
                if target + k in retail.lo_value and (dest + s16(b & 0xFFFF)) & 0xFFFFFFFF != retail.lo_value[target + k]:
                    words += 1; why.append((k, f'address {sym.name}{s16(b & 0xFFFF):+#x} = {(dest + s16(b & 0xFFFF)) & 0xFFFFFFFF:#x}, retail {retail.lo_value[target + k]:#x}'))
            elif kind_r == 2:
                if (dest + b) & 0xFFFFFFFF != r:
                    words += 1; why.append((k, f'pointer {sym.name}'))
        if words:
            problems.append(f"{words} words differ")
        unchecked_total += unchecked
        if not problems:
            exact += 1
        results.append((target, name, size, problems, unchecked))
        if not quiet:
            note = f"  ({unchecked} relocation targets unchecked)" if unchecked else ""
            print(f"{target:#07x} {name:28} {'exact' if not problems else ', '.join(problems)}{note}")
        if name in show:
            for offset, reason in why[:40]:
                print(f"    {target + offset:#07x}: {reason}")
            import lg_diff
            lg_diff.show(lg_diff.disassemble(bytes(retail.image[target:target + (want_size or size)]), target),
                         lg_diff.disassemble(built, target))
    print(f"{exact}/{total} functions exact, {sum(r[2] for r in results if not r[3])} bytes; "
          f"{unchecked_total} relocation targets unchecked")
    return results


if __name__ == "__main__":
    main()
