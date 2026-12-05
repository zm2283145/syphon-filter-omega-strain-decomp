#!/usr/bin/env python3
"""Carry the verified US matches over to the other retail regions.

The decomp is built from one source tree that reproduces the NTSC-U
executable (SCUS_972.64). The PAL (SCES_520.33) and Korean (SCKA_200.32)
executables were linked from mostly the same code at other addresses, with
some region-specific changes. This tool measures, without writing or
changing any source, how much of each region executable our existing
source already produces:

    ninja && ninja report              # verified US build (prints OK)
    python tools/region_progress.py    # -> progress/<serial>/report.json
                                       #    config/<serial>/symbol_map.txt

A function (or linked data section) counts as matched in a region only when
the object code the verified US build linked for it - the bytes of the
objects, relocated - also appears in the region executable:

* every byte outside a relocated field must be equal, and
* every relocated field (R_MIPS_26/HI16/LO16/32/GPREL16/PC16) must resolve
  to the region address of the same target, where a target's region address
  is fixed once for the whole executable: a located function's address,
  otherwise the address most of its references agree on (a tie resolves for
  nobody, so every block referring to it stays unmatched), and
* a located function that an otherwise matching block refers to at another
  address in the executable is not trusted (counted unmatched).

Only the relocated bits of each field are exempt from the byte comparison,
so a different opcode, register, immediate or constant is always a
mismatch. Functions whose region bytes differ for real (region-specific
code) stay unmatched; no source is changed for them.

Inputs: build/SCUS_972.64 (+ .ok), build/SCUS_972.64.map, the linked
objects, objdiff.json, build/report.json and orig/<file> named (with its
SHA-256) by config/<serial>/region.json. The report lists the same units and
functions as the US report; only names, sizes, addresses and match
percentages are written - no game code or data.
"""
import argparse
import bisect
import copy
import hashlib
import json
import re
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
US_SERIAL = "SCUS_972.64"
US_SHA256 = "9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6"

R_MIPS_32, R_MIPS_26, R_MIPS_HI16, R_MIPS_LO16, R_MIPS_GPREL16, R_MIPS_PC16 = 2, 4, 5, 6, 7, 10
FIELD_MASK = {R_MIPS_32: 0xFFFFFFFF, R_MIPS_26: 0x03FFFFFF, R_MIPS_HI16: 0xFFFF,
              R_MIPS_LO16: 0xFFFF, R_MIPS_GPREL16: 0xFFFF, R_MIPS_PC16: 0xFFFF}
# Input sections the link script places (configure.py LINK_SECTIONS + tails).
PLACED = re.compile(r"\.(text|data|rodata|sdata)\S*$|\.tail\.[0-9A-Fa-f]{8}$")


def s16(v):
    return v - 0x10000 if v & 0x8000 else v


# --- executables ---------------------------------------------------------

class Image:
    """The loadable image of a PS2 ELF (one PT_LOAD with file contents)."""

    def __init__(self, path):
        data = Path(path).read_bytes()
        if data[:4] != b"\x7fELF":
            raise ValueError(f"{path}: not an ELF file")
        phoff, = struct.unpack_from("<I", data, 0x1C)
        phentsize, phnum = struct.unpack_from("<HH", data, 0x2A)
        loads = []
        for i in range(phnum):
            p_type, off, vaddr, _, filesz, memsz, _, _ = struct.unpack_from("<8I", data, phoff + i * phentsize)
            if p_type == 1 and filesz:
                loads.append((off, vaddr, filesz, memsz))
        if len(loads) != 1:
            raise ValueError(f"{path}: expected one loadable segment with contents")
        off, self.vaddr, size, memsz = loads[0]
        self.bytes = data[off:off + size]
        self.end = self.vaddr + size
        self.bss_end = self.vaddr + memsz
        self.entry, = struct.unpack_from("<I", data, 0x18)
        self.gp = None
        shoff, = struct.unpack_from("<I", data, 0x20)
        shentsize, shnum, shstrndx = struct.unpack_from("<HHH", data, 0x2E)
        shdrs = [struct.unpack_from("<10I", data, shoff + i * shentsize) for i in range(shnum)]
        for h in shdrs:
            base = shdrs[shstrndx][4] + h[0]
            if data[base:data.index(b"\0", base)] == b".reginfo":
                self.gp, = struct.unpack_from("<I", data, h[4] + 20)

    def word(self, addr):
        return struct.unpack_from("<I", self.bytes, addr - self.vaddr)[0]


# --- relocatable objects -------------------------------------------------

class Obj:
    """Sections, symbols and REL relocations of a little-endian ELF32 object."""

    def __init__(self, path):
        data = Path(path).read_bytes()
        shoff, = struct.unpack_from("<I", data, 0x20)
        shentsize, shnum, shstrndx = struct.unpack_from("<HHH", data, 0x2E)
        shdrs = [struct.unpack_from("<10I", data, shoff + i * shentsize) for i in range(shnum)]

        def cstr(base, off):
            return data[base + off:data.index(b"\0", base + off)].decode("latin-1")

        self.sections = [cstr(shdrs[shstrndx][4], h[0]) for h in shdrs]
        self.sizes = [h[5] for h in shdrs]
        self.aligns = [h[8] for h in shdrs]
        self.code = [bool(h[2] & 4) for h in shdrs]  # SHF_EXECINSTR (tail objects rename .text)
        self.symbols = []
        self.relocs = defaultdict(list)  # target section index -> [(offset, type, symbol)]
        for h in shdrs:
            if h[1] == 2:  # SHT_SYMTAB
                strbase = shdrs[h[6]][4]
                for j in range(h[5] // 16):
                    name, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", data, h[4] + j * 16)
                    self.symbols.append((cstr(strbase, name), value, size, info >> 4, info & 15, shndx))
        for h in shdrs:
            if h[1] == 9:  # SHT_REL
                for j in range(h[5] // 8):
                    offset, info = struct.unpack_from("<II", data, h[4] + j * 8)
                    self.relocs[h[7]].append((offset, info & 0xFF, info >> 8))


def parse_map(path):
    """[(section, address, size, object)] of the input sections the link placed, in map order."""
    lines = Path(path).read_text(errors="replace").splitlines()
    start = next(i for i, l in enumerate(lines) if l.startswith("Linker script and memory map"))
    out, pending = [], None
    full = re.compile(r"^ (\S+)\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+(\S+\.o)$")
    cont = re.compile(r"^\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+(\S+\.o)$")
    for line in lines[start:]:
        if line.startswith("/DISCARD/"):
            break
        m = full.match(line)
        if m:
            name, addr, size, obj = m.groups()
        else:
            m = cont.match(line)
            if not (pending and m):
                pending = line.strip() if re.match(r"^ \.\S+$", line) else None
                continue
            name, (addr, size, obj) = pending, m.groups()
        pending = None
        if PLACED.match(name) and int(size, 16):
            out.append((name, int(addr, 16), int(size, 16), obj))
    return out


# --- blocks: what we look for in a region ---------------------------------

class Block:
    """A US function or linked data section: its place and relocated fields."""
    __slots__ = ("kind", "unit", "name", "us", "size", "fields", "align", "region", "status", "index")

    def __init__(self, kind, unit, name, us, size, align):
        self.kind, self.unit, self.name, self.us, self.size, self.align = kind, unit, name, us, size, align
        self.fields = []   # (US address, type, target identity, HI16/LO16 partner address or None)
        self.region = None
        self.status = "missing"

    def mask(self):
        m = bytearray(b"\xff" * self.size)
        for addr, rtype, _, _ in self.fields:
            off = addr - self.us
            keep = 0xFFFFFFFF ^ FIELD_MASK[rtype]
            for k in range(4):
                if 0 <= off + k < self.size:
                    m[off + k] &= (keep >> (8 * k)) & 0xFF
        return bytes(m)


class USBuild:
    def __init__(self, root):
        build = root / "build"
        for need in ("SCUS_972.64", "SCUS_972.64.ok", "SCUS_972.64.map", "report.json"):
            if not (build / need).exists():
                sys.exit(f"build/{need} missing: run `ninja` (must print OK) and `ninja report` first.")
        if hashlib.sha256((build / "SCUS_972.64").read_bytes()).hexdigest() != US_SHA256:
            sys.exit("build/SCUS_972.64 does not match the retail executable; fix the US build first.")
        self.image = Image(build / "SCUS_972.64")
        self.gp = self.image.gp
        self.report = json.loads((build / "report.json").read_text())
        objdiff = json.loads((root / "objdiff.json").read_text())
        self.base_of = {u["name"]: u.get("base_path") for u in objdiff["units"]}
        self.objs = {}
        self.sec_addr = {}  # (object, section index) -> US address
        for name, addr, size, objname in parse_map(build / "SCUS_972.64.map"):
            obj = self.objs.get(objname)
            if obj is None:
                obj = self.objs[objname] = Obj(root / objname)
            # An object may have several sections of one name (MWCC emits one
            # .text per function); the link places them in section order.
            for i, sec in enumerate(obj.sections):
                if sec == name and obj.sizes[i] and (objname, i) not in self.sec_addr:
                    if obj.sizes[i] != size:
                        raise ValueError(f"{objname}: section {i} {name} is {obj.sizes[i]:#x} bytes, map says {size:#x}")
                    self.sec_addr[(objname, i)] = addr
                    break
            else:
                raise ValueError(f"{objname}: the map places {name} more often than the object has it")

    def link_object(self, unit):
        """The object the link used for a report unit (its own or its relinked copy)."""
        base = self.base_of.get(unit)
        if not base:
            return None
        for cand in (base, base[:-2] + ".link.o"):
            if cand in self.objs:
                return cand
        return None


def build_blocks(us):
    """Report functions and linked data sections as Blocks, with their relocated fields."""
    func_ranges = []
    blocks, unit_data = [], defaultdict(list)
    per_section = defaultdict(list)
    for unit in us.report["units"]:
        objname = us.link_object(unit["name"])
        funcs = unit.get("functions", [])
        if objname is None:
            if funcs:
                raise ValueError(f"{unit['name']}: no linked object")
            continue
        obj = us.objs[objname]
        # Report functions carry the target's names (symbol_addrs.txt), which
        # need not be the compiled (mangled) names, and their offset in the
        # target's .text. The unit's code is one contiguous US range in link
        # order, so a function's US address is the unit's first code address
        # plus that offset; it must lie inside one linked code section.
        code = sorted((us.sec_addr[(objname, i)], obj.sizes[i], i)
                      for i in range(len(obj.sections)) if obj.code[i] and (objname, i) in us.sec_addr)
        for f in funcs:
            addr = code[0][0] + int(f.get("address", 0)) if code else None
            size = int(f["size"])
            home = next((i for a, s, i in code if a <= addr and addr + size <= a + s), None) if code else None
            if home is None:
                raise ValueError(f"{unit['name']}: {f['name']} does not lie in a linked code section of {objname}")
            b = Block("code", unit["name"], f["name"], addr, size, 4)
            shndx = home
            blocks.append(b)
            per_section[(objname, shndx)].append(b)
            func_ranges.append((b.us, b.us + b.size, b))
        for i, sec in enumerate(obj.sections):
            if not obj.code[i] and (objname, i) in us.sec_addr:
                b = Block("data", unit["name"], sec, us.sec_addr[(objname, i)], obj.sizes[i],
                          max(1, min(obj.aligns[i], 16)))
                blocks.append(b)
                unit_data[unit["name"]].append(b)
                per_section[(objname, i)].append(b)
    func_ranges.sort(key=lambda t: t[0])
    starts = [r[0] for r in func_ranges]

    def code_block(addr):
        i = bisect.bisect_right(starts, addr) - 1
        if i >= 0 and func_ranges[i][0] <= addr < func_ranges[i][1]:
            return func_ranges[i][2]
        return None

    for (objname, sec), owned in per_section.items():
        obj = us.objs[objname]
        base = us.sec_addr[(objname, sec)]
        owned.sort(key=lambda b: b.us)
        ostarts = [b.us for b in owned]
        relocs = obj.relocs.get(sec, [])
        # Each HI16 pairs with the next LO16 against the same symbol; each
        # LO16 with the last HI16 of its symbol (the MIPS ABI rule, in
        # relocation-table order, which need not be address order).
        last_hi, pairs, pending_hi = {}, {}, defaultdict(list)
        for offset, rtype, sym in relocs:
            if rtype == R_MIPS_HI16:
                pending_hi[sym].append(offset)
            elif rtype == R_MIPS_LO16:
                if pending_hi[sym]:
                    for hi in pending_hi[sym]:
                        pairs[hi] = offset
                    last_hi[sym] = pending_hi[sym][-1]
                    pending_hi[sym] = []
                if sym in last_hi:
                    pairs[offset] = last_hi[sym]
        for offset, rtype, sym in relocs:
            if rtype not in FIELD_MASK:
                raise ValueError(f"{objname} {obj.sections[sec]}: unsupported relocation type {rtype}")
            addr = base + offset
            i = bisect.bisect_right(ostarts, addr) - 1
            if i < 0 or not owned[i].us <= addr < owned[i].us + owned[i].size:
                continue  # outside every reported function (padding)
            partner = pairs.get(offset)
            partner = None if partner is None else base + partner
            value = field_value(us.image, us.gp, addr, rtype, partner)
            owned[i].fields.append((addr, rtype, identity(objname, obj, sym, value, code_block), partner))
    return blocks, unit_data


def identity(objname, obj, sym, value, code_block):
    """What a relocated field refers to, independent of addresses.

    Code addresses resolve to the reported function containing them; anything
    else to the referenced symbol: a global name, or the object's own section
    or local symbol."""
    if value is not None:
        b = code_block(value)
        if b is not None:
            return ("func", b.unit, b.name)
    name, _, _, bind, stype, shndx = obj.symbols[sym]
    if bind in (1, 2) and name:
        return ("sym", name)
    if stype == 3 or not name:  # STT_SECTION
        return ("sec", objname, shndx)
    return ("local", objname, name)


def field_value(img, gp, addr, rtype, partner):
    """The full address a relocated field encodes in an image (None if only partial)."""
    w = img.word(addr)
    if rtype == R_MIPS_26:
        return ((addr + 4) & 0xF0000000) | ((w & 0x03FFFFFF) << 2)
    if rtype == R_MIPS_32:
        return w
    if rtype == R_MIPS_GPREL16:
        return (gp + s16(w & 0xFFFF)) & 0xFFFFFFFF
    if rtype == R_MIPS_PC16:
        return (addr + 4 + 4 * s16(w & 0xFFFF)) & 0xFFFFFFFF
    if partner is None:
        return None
    hi_addr, lo_addr = (addr, partner) if rtype == R_MIPS_HI16 else (partner, addr)
    return (((img.word(hi_addr) & 0xFFFF) << 16) + s16(img.word(lo_addr) & 0xFFFF)) & 0xFFFFFFFF


# --- locating blocks in a region -------------------------------------------

class Pattern:
    """A block's US bytes with its relocated bits masked out."""

    def __init__(self, us, block):
        o = block.us - us.image.vaddr
        self.bytes = us.image.bytes[o:o + block.size]
        mask = block.mask()
        self.mask = None if mask == b"\xff" * block.size else int.from_bytes(mask, "little")
        if self.mask is not None:
            self.value = int.from_bytes(self.bytes, "little") & self.mask
        # The longest unmasked run, to search a whole executable quickly.
        best, best_start, run = 0, 0, None
        for i, v in enumerate(mask + b"\0"):
            if v == 0xFF:
                run = i if run is None else run
            else:
                if run is not None and i - run > best:
                    best, best_start = i - run, run
                run = None
        self.anchor = (best_start, self.bytes[best_start:best_start + best])

    def equal(self, region, start, size):
        off = start - region.vaddr
        if off < 0 or off + size > len(region.bytes):
            return False
        chunk = region.bytes[off:off + size]
        if self.mask is None:
            return chunk == self.bytes
        return int.from_bytes(chunk, "little") & self.mask == self.value


def find_all(region, pat, block, lo, hi, limit):
    """Region addresses in [lo, hi) holding the block's masked bytes (at most limit + 1)."""
    aoff, anchor = pat.anchor
    out = []
    if len(anchor) >= 4:
        data = region.bytes
        i = data.find(anchor, max(0, lo - region.vaddr + aoff))
        end = hi - region.vaddr + aoff
        while 0 <= i < end:
            start = region.vaddr + i - aoff
            if start % block.align == 0 and start >= lo and start + block.size <= hi \
                    and pat.equal(region, start, block.size):
                out.append(start)
                if len(out) > limit:
                    break
            i = data.find(anchor, i + 1)
    else:
        a = lo + (-lo) % block.align
        while a + block.size <= hi:
            if pat.equal(region, a, block.size):
                out.append(a)
                if len(out) > limit:
                    break
            a += block.align
    return out


class Occupied:
    """Region address ranges already given to blocks."""

    def __init__(self):
        self.starts, self.ends = [], []

    def free(self, a, size):
        i = bisect.bisect_right(self.starts, a)
        if i < len(self.starts) and self.starts[i] < a + size:
            return False
        return not (i and self.ends[i - 1] > a)

    def add(self, a, size):
        i = bisect.bisect_right(self.starts, a)
        self.starts.insert(i, a)
        self.ends.insert(i, a + size)


WINDOW = 0x40000  # largest gap between located neighbours searched exhaustively


def locate(us, region, blocks):
    """Give each block a region address where its masked bytes occur.

    The region links mostly the same objects in mostly the same order, but
    with region code inserted and some objects moved, so:
    1. blocks whose masked bytes occur exactly once in the executable are
       placed there (those agreeing with a US-order neighbour first; no
       two blocks may overlap);
    2. the rest are tried at the displacement of their nearest located
       US-order neighbours, then searched between those neighbours when they
       bound a gap of at most WINDOW bytes (more than one hit there:
       "ambiguous"), repeating until nothing more is placed."""
    blocks.sort(key=lambda b: b.us)
    for i, b in enumerate(blocks):
        b.index = i
    pats = [Pattern(us, b) for b in blocks]
    lo, hi = region.vaddr, region.end
    occupied = Occupied()

    def place(b, r):
        b.region = r
        occupied.add(r, b.size)

    pins = []
    for b, p in zip(blocks, pats):
        if b.size >= 16 and len(p.anchor[1]) >= 12:
            hits = find_all(region, p, b, lo, hi, 1)
            if len(hits) == 1:
                pins.append((b.index, hits[0] - b.us))
    supported = set()
    for (i, d), (j, e) in zip(pins, pins[1:]):
        if d == e:
            supported.update((i, j))
    for i, d in sorted(pins, key=lambda t: (t[0] not in supported, -blocks[t[0]].size, t[0])):
        b = blocks[i]
        if occupied.free(b.us + d, b.size):
            place(b, b.us + d)

    ambiguous = set()
    changed = True
    while changed:
        changed = False
        nxt, following = None, [None] * len(blocks)
        for b in reversed(blocks):
            following[b.index] = nxt
            if b.region is not None:
                nxt = b
        prev = None
        for b, p in zip(blocks, pats):
            if b.region is not None:
                prev = b
                continue
            nb = following[b.index]
            cands = []
            for ref in (prev, nb):
                if ref is not None:
                    r = b.us + ref.region - ref.us
                    if r not in cands and occupied.free(r, b.size) and p.equal(region, r, b.size):
                        cands.append(r)
            if not cands:
                wlo = prev.region + prev.size if prev else lo
                whi = nb.region if nb else hi
                if 0 <= whi - wlo <= WINDOW:
                    cands = [r for r in find_all(region, p, b, wlo, whi, 8) if occupied.free(r, b.size)]
                    if len(cands) > 1:
                        ambiguous.add(b.index)
                        continue
            if cands:
                place(b, cands[0])
                ambiguous.discard(b.index)
                prev = b
                changed = True
    for i in ambiguous:
        blocks[i].status = "ambiguous"

# --- checking relocated fields ---------------------------------------------

def check(us, region, blocks):
    """Fix every target's region displacement and mark the blocks that match."""
    located = sorted((b for b in blocks if b.region is not None), key=lambda b: b.us)
    starts = [b.us for b in located]

    def to_region(addr):
        i = bisect.bisect_right(starts, addr) - 1
        if i >= 0 and located[i].us <= addr < located[i].us + located[i].size:
            return located[i].region + addr - located[i].us
        return None

    resolved = {("func", b.unit, b.name): (b.region - b.us) & 0xFFFFFFFF
                for b in located if b.kind == "code"}
    votes = defaultdict(Counter)
    observations = []
    for b in located:
        obs = []
        for addr, rtype, ident, partner in b.fields:
            raddr = b.region + addr - b.us
            rpartner = to_region(partner) if partner is not None else None
            u = field_value(us.image, us.gp, addr, rtype, partner)
            r = field_value(region, region.gp, raddr, rtype, rpartner) if partner is None or rpartner is not None else None
            if u is None or r is None:
                # HI16/LO16 without a usable partner: compare what the field holds
                obs.append((ident, rtype, None, (region.word(raddr) - us.image.word(addr)) & 0xFFFF))
                continue
            delta = (r - u) & 0xFFFFFFFF
            obs.append((ident, rtype, delta, None))
            votes[ident][delta] += 1
        observations.append((b, obs))
    for ident, counter in votes.items():
        if ident in resolved:
            continue
        top = counter.most_common(2)
        if len(top) == 1 or top[0][1] > top[1][1]:
            resolved[ident] = top[0][0]
    by_ident = {("func", b.unit, b.name): b for b in located if b.kind == "code"}
    distrusted = set()
    for b, obs in observations:
        failing = set()
        for ident, rtype, delta, field in obs:
            want = resolved.get(ident)
            if want is None:
                ok = False
            elif delta is not None:
                ok = want == delta
            elif rtype == R_MIPS_LO16:
                ok = want & 0xFFFF == field
            else:
                ok = want == 0 and field == 0  # a lone HI16 is only checkable unmoved
            if not ok:
                failing.add(ident)
        b.status = "relocation" if failing else "matched"
        # A block that only disagrees about where one located function is,
        # pointing into the executable, casts doubt on that function's place.
        if len(failing) == 1:
            ident = next(iter(failing))
            target = by_ident.get(ident)
            if target is not None and any(
                    i == ident and d is not None and region.vaddr <= (target.us + d) & 0xFFFFFFFF < region.end
                    for i, _, d, _ in obs):
                distrusted.add(ident)
    for ident in distrusted:
        by_ident[ident].status = "relocation"
    for b in blocks:
        if b.region is None and b.status != "ambiguous":
            b.status = "missing"
    return resolved


# --- report ----------------------------------------------------------------

def percent(a, b):
    return 100.0 if not b else round(100.0 * a / b, 6)


def measures(fn, fm, ct, cm, dt, dm, units, complete, cc, cd):
    """objdiff v2 measures; cc/cd are the code/data bytes of complete units."""
    return {
        "fuzzy_match_percent": percent(cm, ct),
        "total_code": str(ct), "matched_code": str(cm),
        "matched_code_percent": percent(cm, ct),
        "total_data": str(dt), "matched_data": str(dm),
        "matched_data_percent": percent(dm, dt),
        "total_functions": fn, "matched_functions": fm,
        "matched_functions_percent": percent(fm, fn),
        "complete_code": str(cc), "complete_code_percent": percent(cc, ct),
        "complete_data": str(cd), "complete_data_percent": percent(cd, dt),
        "total_units": units, "complete_units": complete,
    }


def make_report(us, serial, blocks, unit_data):
    by_func = {(b.unit, b.name): b for b in blocks if b.kind == "code"}
    report = {"measures": {}, "units": [], "version": 2, "categories": []}
    cat_rows = defaultdict(list)
    rows = []
    for unit in us.report["units"]:
        u = copy.deepcopy(unit)
        um = unit["measures"]
        fm = fn = cm = ct = 0
        for f in u.get("functions", []):
            b = by_func[(unit["name"], f["name"])]
            ok = b.status == "matched"
            f["fuzzy_match_percent"] = 100.0 if ok else 0.0
            meta = f.setdefault("metadata", {})
            if ok:
                meta["virtual_address"] = str(b.region)
            else:
                meta.pop("virtual_address", None)
            fn += 1
            fm += ok
            ct += b.size
            cm += b.size if ok else 0
        # Data: the unit's linked data sections, all-or-nothing per section,
        # scaled to the data bytes the US report credits the unit with.
        data = unit_data.get(unit["name"], [])
        dsize = sum(b.size for b in data)
        dmatch = sum(b.size for b in data if b.status == "matched")
        dt, us_dm = int(um.get("total_data", 0)), int(um.get("matched_data", 0))
        dm = us_dm * dmatch // dsize if dsize else 0
        complete = fm == fn and dm == dt and bool(um.get("complete_units"))
        row = (fn, fm, ct, cm, dt, dm, 1, int(complete), ct if complete else 0, dt if complete else 0)
        u["measures"] = measures(*row)
        for s in u.get("sections", []):
            if s["name"] == ".text":
                s["fuzzy_match_percent"] = percent(cm, ct)
            elif s.get("size"):
                s["fuzzy_match_percent"] = percent(dm, dt)
        u["metadata"] = dict(u.get("metadata", {}), complete=complete)
        report["units"].append(u)
        rows.append(row)
        for cat in u["metadata"].get("progress_categories", []):
            cat_rows[cat].append(row)
    report["measures"] = measures(*[sum(c) for c in zip(*rows)])
    for cat in us.report["categories"]:
        name = serial if cat["id"] == "main" else cat["name"]
        report["categories"].append({"id": cat["id"], "name": name,
                                     "measures": measures(*[sum(c) for c in zip(*cat_rows[cat["id"]])])})
    return report


def load_region(root, serial):
    cfg = json.loads((root / "config" / serial / "region.json").read_text())
    path = root / "orig" / cfg["file"]
    if not path.exists():
        sys.exit(f"{path} missing: copy {cfg['file']} from the {cfg['region']} disc (docs/region_progress.md)")
    got = hashlib.sha256(path.read_bytes()).hexdigest()
    if got != cfg["sha256"]:
        sys.exit(f"{path}: SHA-256 {got}, expected {cfg['sha256']}")
    return cfg, Image(path)


def measure(us, region, serial):
    blocks, unit_data = build_blocks(us)
    locate(us, region, blocks)
    check(us, region, blocks)
    return blocks, make_report(us, serial, blocks, unit_data)


def write_outputs(root, serial, blocks, report):
    out = root / "progress" / serial / "report.json"
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(report, separators=(",", ":")) + "\n", newline="\n")
    lines = [f"// {serial}: region address of each US function and its carry-over status.",
             "// Generated by tools/region_progress.py; do not edit."]
    for b in sorted((b for b in blocks if b.kind == "code"), key=lambda b: b.us):
        where = f"0x{b.region:08X}" if b.region is not None else "?"
        lines.append(f"{b.name} = {where}; // us:0x{b.us:08X} size:0x{b.size:X} {b.unit} {b.status}")
    path = root / "config" / serial / "symbol_map.txt"
    path.write_text("\n".join(lines) + "\n", newline="\n")


def summary(serial, blocks, report):
    m = report["measures"]
    print(f"{serial}: {m['matched_functions']}/{m['total_functions']} functions, "
          f"{m['matched_code']}/{m['total_code']} code bytes ({m['matched_code_percent']:.2f}%), "
          f"{m['matched_data']}/{m['total_data']} data bytes ({m['matched_data_percent']:.2f}%)")
    st = Counter((b.kind, b.status) for b in blocks)
    print("   ", ", ".join(f"{k} {s}: {n}" for (k, s), n in sorted(st.items())))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("serials", nargs="*", help="regions to measure (default: every config/*/region.json)")
    ap.add_argument("--self-test", action="store_true",
                    help="measure the US executable itself; everything must match in place")
    args = ap.parse_args()
    us = USBuild(ROOT)
    if args.self_test:
        blocks, report = measure(us, us.image, US_SERIAL)
        summary(US_SERIAL, blocks, report)
        bad = [b for b in blocks if b.status != "matched" or b.region != b.us]
        if bad:
            sys.exit(f"self-test failed for {len(bad)} blocks, e.g. {[(b.unit, b.name, b.status) for b in bad[:5]]}")
        print("self-test OK")
        return
    serials = args.serials or sorted(p.parent.name for p in (ROOT / "config").glob("*/region.json"))
    for serial in serials:
        _, region = load_region(ROOT, serial)
        blocks, report = measure(us, region, serial)
        write_outputs(ROOT, serial, blocks, report)
        summary(serial, blocks, report)


if __name__ == "__main__":
    main()
