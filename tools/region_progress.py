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
  otherwise the displacement most credible references agree on (a tie
  resolves only with an independent anchor, else for nobody), and
* a located function that otherwise matching blocks refer to at another
  copy of it in the executable at least as often as at its place is not
  trusted (counted unmatched).

Only the relocated bits of each field are exempt from the byte comparison,
so a different opcode, register, immediate or constant is always a
mismatch. Functions whose region bytes differ for real (region-specific
code) stay unmatched; no source is changed for them.

Placement (pin, neighbour order, whole-executable search with resolved
targets filled in, moving functions to where their references point) is
iterated with the judging to a fixpoint, and never uses a target only the
block itself refers to as evidence. See docs/region_progress.md for the
rules and the status of each block in config/<serial>/symbol_map.txt:

    matched      credited
    relocation   bytes equal, but a relocated field disagrees with its target
    dangling     bytes equal, but a field points into a function that has no
                 region address (its code differs), so it cannot be checked
    unconfirmed  small block whose only justification would be a target it
                 alone refers to, contradicting the independent displacement
    ambiguous    several equally good places
    unplaced     masked bytes occur, but no consistent, free place
    absent       masked bytes occur nowhere in the executable

US functions listed in config/<serial>/absent_functions.txt (with evidence that
the region executable has no such function: inlined into its caller there, or
a duplicate copy the region links fewer of) are left out of that region's
report and totals (status not_in_region); the US report is not affected.

Functions that tools/region_match.py verified by compiling the region
source (progress/<serial>/region_matches.json) are credited as well:

    source       region-specific code matched through region guards
    compiled     unchanged code the carry-over could not place

The report adds two categories that split the functions: code shared with
US and region-specific code (absent from the region, or matched only as
"source"), so region differences are tracked separately.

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

M32 = 0xFFFFFFFF
WINDOW = 0x40000      # largest gap between located neighbours searched exhaustively
SEARCH_LIMIT = 64     # whole-executable hits examined per block (more: undecidable)
ANCHOR_GAP = 0x10000  # largest distance bridged by a neighbour anchor
MAX_ROUNDS = 12       # place/check rounds before giving up on a fixpoint
VERBOSE = False


class Pattern:
    """A block's bytes with some bits masked out (relocated or unknown)."""

    def __init__(self, data, mask):
        self.bytes = data
        size = len(data)
        self.mask = None if mask == b"\xff" * size else int.from_bytes(mask, "little")
        if self.mask is not None:
            self.value = int.from_bytes(data, "little") & self.mask
        # The longest unmasked run, to search a whole executable quickly.
        best, best_start, run = 0, 0, None
        for i, v in enumerate(mask + b"\0"):
            if v == 0xFF:
                run = i if run is None else run
            else:
                if run is not None and i - run > best:
                    best, best_start = i - run, run
                run = None
        self.anchor = (best_start, data[best_start:best_start + best])

    @classmethod
    def of(cls, us, block):
        """The block's US bytes with every relocated field's relocated bits masked."""
        o = block.us - us.image.vaddr
        return cls(us.image.bytes[o:o + block.size], block.mask())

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
    """Region address ranges given to blocks (non-overlapping)."""

    def __init__(self):
        self.starts, self.ends, self.owners = [], [], []

    def overlapping(self, a, size):
        out = []
        j = bisect.bisect_left(self.starts, a + size) - 1
        while j >= 0 and self.ends[j] > a:
            out.append(self.owners[j])
            j -= 1
        return out

    def free(self, a, size):
        return not self.overlapping(a, size)

    def add(self, a, size, owner=None):
        i = bisect.bisect_right(self.starts, a)
        self.starts.insert(i, a)
        self.ends.insert(i, a + size)
        self.owners.insert(i, owner)

    def remove(self, a, owner=None):
        i = bisect.bisect_left(self.starts, a)
        while self.owners[i] is not owner:
            i += 1
        del self.starts[i], self.ends[i], self.owners[i]


def field_ok(want, rtype, delta, field):
    """Whether a relocated field agrees with its target's region displacement."""
    if want is None:
        return False
    if delta is not None:
        return want == delta
    if rtype == R_MIPS_LO16:
        return want & 0xFFFF == field
    return want == 0 and field == 0  # a lone HI16 is only checkable unmoved


class Anchors:
    """Region displacements known independently of a target's own votes.

    Points come from matched blocks (their whole US range) and from targets
    that at least two blocks agree on. An address inside a matched block
    takes that block's displacement; any other address takes the
    displacement its nearest points below and above agree on, when they lie
    at most ANCHOR_GAP apart."""

    def __init__(self, blocks, points):
        spans = sorted((b.us, b.us + b.size, (b.region - b.us) & M32) for b in blocks)
        starts = [s[0] for s in spans]
        at = {}
        for u, delta in points:
            i = bisect.bisect_right(starts, u) - 1
            if i >= 0 and spans[i][0] <= u < spans[i][1]:
                continue  # inside a matched block: the block decides
            at[u] = delta if at.get(u, delta) == delta else None
        spans += [(u, u + 1, d) for u, d in at.items() if d is not None]
        spans.sort()
        self.spans = spans
        self.starts = [s[0] for s in spans]

    def __call__(self, u):
        if u is None:
            return None
        i = bisect.bisect_right(self.starts, u) - 1
        if i >= 0 and self.spans[i][0] <= u < self.spans[i][1]:
            return self.spans[i][2]
        if i < 0 or i + 1 >= len(self.spans):
            return None
        below, above = self.spans[i], self.spans[i + 1]
        if below[2] == above[2] and above[0] - below[1] <= ANCHOR_GAP:
            return below[2]
        return None


class Matcher:
    """Places the US blocks in a region executable and judges them.

    Placement is heuristic; the verdict is not. A block is matched only if
    its bytes equal the region's outside relocated bits and every relocated
    field resolves to its target's one region address (see check())."""

    def __init__(self, us, region, blocks):
        self.us, self.region = us, region
        blocks.sort(key=lambda b: b.us)
        for i, b in enumerate(blocks):
            b.index = i
            b.region, b.status = None, "missing"
        self.blocks = blocks
        self.pats = [Pattern.of(us, b) for b in blocks]
        self.func = {("func", b.unit, b.name): b for b in blocks if b.kind == "code"}
        self.own = {b.index: ("func", b.unit, b.name) for b in blocks if b.kind == "code"}
        self.occupied = Occupied()
        self.ambiguous = set()
        self.moved = set()
        self.searched = {}
        self.unique_memo = {}
        self.res, self.func_res, self.voters = {}, {}, {}
        self.anchors = Anchors([], [])
        self.located_us, self.located_starts = [], []
        self.agree_refs = {}
        # block index -> indices of the placed blocks its neighbour placement
        # relied on
        self.basis = {}

    # -- placement bookkeeping --

    def place(self, b, r):
        b.region = r
        self.occupied.add(r, b.size, b)
        self.ambiguous.discard(b.index)

    def unplace(self, b):
        if b.region is None:
            return
        self.occupied.remove(b.region, b)
        b.region, b.status = None, "missing"
        # A block placed only because it sat next to b (no relocation
        # evidence of its own) loses that justification with b.
        self.basis.pop(b.index, None)
        for i in [i for i, refs in self.basis.items() if b.index in refs]:
            c = self.blocks[i]
            if i in self.basis and c.index not in self.moved:
                self.unplace(c)
            self.basis.pop(i, None)

    def to_region(self, addr):
        i = bisect.bisect_right(self.located_starts, addr) - 1
        if i >= 0:
            b = self.located_us[i]
            if b.us <= addr < b.us + b.size and b.region is not None:
                return b.region + addr - b.us
        return None

    def observe(self, b, r):
        """[(target, type, displacement or None, LO16 difference or None, US value)] at region address r."""
        us, region = self.us, self.region
        out = []
        for addr, rtype, ident, partner in b.fields:
            raddr = r + addr - b.us
            if partner is None:
                rpartner = None
            elif b.us <= partner < b.us + b.size:
                rpartner = r + partner - b.us
            else:
                rpartner = self.to_region(partner)
            u = field_value(us.image, us.gp, addr, rtype, partner)
            v = field_value(region, region.gp, raddr, rtype, rpartner) \
                if partner is None or rpartner is not None else None
            if u is None or v is None:
                # HI16/LO16 without a usable partner: compare what the field holds
                out.append((ident, rtype, None, (region.word(raddr) - us.image.word(addr)) & 0xFFFF, u))
            else:
                out.append((ident, rtype, (v - u) & M32, None, u))
        return out

    def interior(self, ident, u):
        """A reference into (not to the entry of) a function that has no
        region address: the function differs, so its labels are unknown."""
        f = self.func.get(ident)
        return f is not None and ident not in self.func_res and u != f.us

    def target_for(self, b, ident, r, u=None):
        """A target's region displacement as far as judging block b at r goes.

        b's own function moves with b; a target only b votes for counts as
        unresolved (b cannot vouch for itself), as does a label inside a
        function without a region address."""
        if self.own.get(b.index) == ident:
            return (r - b.us) & M32, True
        if ident in self.func_res:
            return self.func_res[ident], True
        if self.interior(ident, u):
            return None, False
        want = self.res.get(ident)
        if want is None or not self.voters.get(ident, set()) - {b.index}:
            return None, False
        return want, True

    def consistent(self, b, r):
        """(ok, evidence) for block b at region address r.

        ok: every field to a target with independent evidence agrees with
        it, and fields to the same other target agree with each other.
        evidence: how many fields agree with independent evidence."""
        seen, evidence = {}, 0
        for ident, rtype, delta, field, u in self.observe(b, r):
            want, _ = self.target_for(b, ident, r, u)
            if want is not None:
                if not field_ok(want, rtype, delta, field):
                    return False, 0
                evidence += self.own.get(b.index) != ident
            elif delta is not None:
                if seen.setdefault(ident, delta) != delta:
                    return False, 0
                evidence += self.anchors(u) == delta and not self.interior(ident, u)
        return True, evidence

    def predicted(self, b):
        """b's pattern with the fields of independently resolved targets filled in."""
        pat = self.pats[b.index]
        data, mask = bytearray(pat.bytes), bytearray(b.mask())
        us, region = self.us, self.region
        for addr, rtype, ident, partner in b.fields:
            off = addr - b.us
            if off < 0 or off + 4 > b.size or rtype == R_MIPS_PC16 or self.own.get(b.index) == ident:
                continue
            u = field_value(us.image, us.gp, addr, rtype, partner)
            want, _ = self.target_for(b, ident, 0, u)
            if want is None or u is None:
                continue
            v = (u + want) & M32
            if rtype == R_MIPS_26:
                bits = (v >> 2) & 0x03FFFFFF
            elif rtype == R_MIPS_32:
                bits = v
            elif rtype == R_MIPS_GPREL16:
                g = (v - region.gp) & M32
                if not (g < 0x8000 or g >= 0xFFFF8000):
                    continue
                bits = g & 0xFFFF
            elif rtype == R_MIPS_LO16:
                bits = v & 0xFFFF
            else:
                bits = ((v + 0x8000) >> 16) & 0xFFFF
            fm = FIELD_MASK[rtype]
            word = (int.from_bytes(data[off:off + 4], "little") & ~fm & M32) | (bits & fm)
            data[off:off + 4] = word.to_bytes(4, "little")
            mask[off:off + 4] = b"\xff\xff\xff\xff"
        return Pattern(bytes(data), bytes(mask))

    def neighbours(self, b):
        prev = next((self.blocks[j] for j in range(b.index - 1, -1, -1) if self.blocks[j].region is not None), None)
        nxt = next((self.blocks[j] for j in range(b.index + 1, len(self.blocks))
                    if self.blocks[j].region is not None), None)
        return prev, nxt

    def strong(self, b):
        """Whether b's unmasked bytes alone identify it (as for pin())."""
        return b.size >= 16 and len(self.pats[b.index].anchor[1]) >= 12

    # -- placement rules --

    def pin(self):
        """Blocks whose masked bytes occur exactly once in the executable."""
        region, blocks = self.region, self.blocks
        pins = []
        for b, p in zip(blocks, self.pats):
            if b.size >= 16 and len(p.anchor[1]) >= 12:
                hits = find_all(region, p, b, region.vaddr, region.end, 1)
                if len(hits) == 1:
                    pins.append((b.index, hits[0] - b.us))
        supported = set()
        for (i, d), (j, e) in zip(pins, pins[1:]):
            if d == e:
                supported.update((i, j))
        for i, d in sorted(pins, key=lambda t: (t[0] not in supported, -blocks[t[0]].size, t[0])):
            b = blocks[i]
            if self.occupied.free(b.us + d, b.size):
                self.place(b, b.us + d)

    def neighbour_pass(self):
        """Unplaced blocks at their US-order neighbours' displacement, or alone in the gap between them."""
        region, blocks = self.region, self.blocks
        lo, hi = region.vaddr, region.end
        placed_any = False
        changed = True
        while changed:
            changed = False
            nxt, following = None, [None] * len(blocks)
            for b in reversed(blocks):
                following[b.index] = nxt
                if b.region is not None:
                    nxt = b
            prev = None
            for b, p in zip(blocks, self.pats):
                if b.region is not None:
                    prev = b
                    continue
                nb = following[b.index]
                cands, used = [], {}
                for ref in (prev, nb):
                    if ref is not None:
                        r = b.us + ref.region - ref.us
                        if r not in cands and self.occupied.free(r, b.size) and p.equal(region, r, b.size):
                            cands.append(r)
                            used[r] = {ref.index}
                if not cands:
                    wlo = prev.region + prev.size if prev else lo
                    whi = nb.region if nb else hi
                    if 0 <= whi - wlo <= WINDOW:
                        cands = [r for r in find_all(region, p, b, wlo, whi, 8) if self.occupied.free(r, b.size)]
                        if len(cands) > 1:
                            # Several copies in the gap: keep the one whose
                            # relocations agree with independent evidence.
                            good = [r for r in cands if self.consistent(b, r)[1] > 0]
                            if len(good) != 1:
                                self.ambiguous.add(b.index)
                                continue
                            cands = good
                if cands:
                    refs = used.get(cands[0], {x.index for x in (prev, nb) if x is not None})
                    self.place(b, cands[0])
                    self.basis[b.index] = refs
                    prev = b
                    changed = placed_any = True
        return placed_any

    def search(self):
        """Search the whole executable for each unmatched block, its pattern
        completed with the targets already resolved, and place it at the only
        candidate whose relocations agree (preferring the neighbour gap)."""
        region = self.region
        changed = False
        for b in self.blocks:
            if b.status == "matched" or (b.region is not None and b.index in self.moved):
                continue
            pred = self.predicted(b)
            if len(pred.anchor[1]) < 4:
                continue
            key = (pred.bytes, pred.mask, b.region)
            if self.searched.get(b.index) == key:
                continue
            self.searched[b.index] = key
            hits = find_all(region, pred, b, region.vaddr, region.end, SEARCH_LIMIT)
            if len(hits) > SEARCH_LIMIT:
                continue
            cands = []
            for r in hits:
                if r == b.region:
                    continue
                over = [o for o in self.occupied.overlapping(r, b.size) if o is not b]
                # Matched blocks and blocks already moved stay put, so
                # placements cannot chase each other forever.
                if any(o.status == "matched" or o.index in self.moved for o in over):
                    continue
                ok, evidence = self.consistent(b, r)
                if ok:
                    cands.append((r, evidence, over))
            strong = self.strong(b)
            pick = None
            if len(cands) == 1:
                pick = cands[0]
            elif cands:
                prev, nxt = self.neighbours(b)
                wlo = prev.region + prev.size if prev else region.vaddr
                whi = nxt.region if nxt else region.end
                inside = [c for c in cands if wlo <= c[0] and c[0] + b.size <= whi]
                if len(inside) == 1:
                    pick = inside[0]
            if pick is not None and (pick[1] > 0 or strong):
                for o in pick[2]:
                    self.unplace(o)
                if b.region is not None:
                    self.unplace(b)
                self.place(b, pick[0])
                self.moved.add(b.index)
                changed = True
            elif b.region is None and len(cands) > 1:
                self.ambiguous.add(b.index)
        return changed

    def move_functions(self, obs):
        """Place each function where most otherwise consistent references put it.

        A reference counts for address A only if the function's masked bytes
        occur at A and every other field of the referring block agrees with
        its target (or points at a copy of its target function). A function
        moves only if more blocks refer to A than to its current place."""
        region, res = self.region, self.res
        implied = defaultdict(lambda: defaultdict(set))
        for b in self.blocks:
            if b.region is None:
                continue
            o = obs[b.index]
            per = defaultdict(set)
            for ident, _, delta, _, _ in o:
                if ident[0] == "func" and ident != self.own.get(b.index):
                    per[ident].add(delta)
            for ident, deltas in per.items():
                f = self.func.get(ident)
                if f is None or len(deltas) != 1 or None in deltas:
                    continue
                a = (f.us + next(iter(deltas))) & M32
                if a == f.region or a % 4 or not self.pats[f.index].equal(region, a, f.size):
                    continue
                credible = True
                for i2, rt, d2, f2, _ in o:
                    if i2 == ident:
                        continue
                    want = res.get(i2)
                    if want is None or field_ok(want, rt, d2, f2):
                        continue
                    g = self.func.get(i2)
                    if g is not None and d2 is not None and \
                            self.pats[g.index].equal(region, (g.us + d2) & M32, g.size):
                        continue
                    credible = False
                    break
                if credible:
                    implied[ident][a].add(b.index)
        changed = False
        for ident in sorted(implied, key=lambda i: self.func[i].us):
            f = self.func[ident]
            if f.index in self.moved:
                continue
            ranked = sorted(implied[ident].items(), key=lambda kv: (-len(kv[1]), kv[0]))
            a, refs = ranked[0]
            if len(ranked) > 1 and len(ranked[1][1]) == len(refs):
                continue
            if len(refs) <= len(self.agree_refs.get(ident, ())):
                continue
            over = [o for o in self.occupied.overlapping(a, f.size) if o is not f]
            if any(o.status == "matched" or o.index in self.moved for o in over):
                continue
            for o in over:
                self.unplace(o)
            if f.region is not None:
                self.unplace(f)
            self.place(f, a)
            self.moved.add(f.index)
            changed = True
        return changed

    # -- judging --

    def vote(self, located, obs, idents_u, res):
        """Non-function targets: the displacement most blocks agree on.

        A block votes for a target only if all its fields to that target
        agree and (once a first resolution exists) its fields to every other
        target agree with that target's resolution or are unresolved. A tie
        is broken by an independent anchor, else the target stays unresolved."""
        votes = defaultdict(lambda: defaultdict(set))
        for b in located:
            o = obs[b.index]
            failing = set()
            if res is not None:
                for ident, rtype, delta, field, _ in o:
                    want = res.get(ident)
                    if want is not None and not field_ok(want, rtype, delta, field):
                        failing.add(ident)
            per = defaultdict(set)
            for ident, _, delta, _, u in o:
                if ident not in self.func_res and not self.interior(ident, u):
                    per[ident].add(delta)
            for ident, deltas in per.items():
                if len(deltas) == 1 and None not in deltas and failing <= {ident}:
                    votes[ident][next(iter(deltas))].add(b.index)
        resolved, voters = dict(self.func_res), {}
        for ident, by_delta in votes.items():
            ranked = sorted(by_delta.items(), key=lambda kv: (-len(kv[1]), kv[0]))
            top = [d for d, v in ranked if len(v) == len(ranked[0][1])]
            if len(top) > 1:
                anchored = {self.anchors(u) for u in idents_u.get(ident, ())} - {None}
                if len(anchored) != 1 or next(iter(anchored)) not in top:
                    continue
                top = [next(iter(anchored))]
            resolved[ident] = top[0]
            voters[ident] = by_delta[top[0]]
        return resolved, voters

    def byte_unique(self, b, skip):
        """Whether b's place is the only one in the executable where its bytes
        and its independently resolved relocations fit."""
        key = (b.index, b.region, frozenset(skip))
        if key not in self.unique_memo:
            pred = self.predicted(b)
            ok = False
            if len(pred.anchor[1]) >= 4:
                hits = find_all(self.region, pred, b, self.region.vaddr, self.region.end, SEARCH_LIMIT)
                ok = [r for r in hits if self.consistent(b, r)[0]] == [b.region]
            self.unique_memo[key] = ok
        return self.unique_memo[key]

    def check(self):
        """Fix every target's region displacement and judge every block.

        * a located function's target is its located address;
        * any other target takes the displacement most credible blocks
          agree on (vote());
        * a block is matched if every field agrees with its target; a field
          whose target only this block refers to cannot be checked, so a
          block relying on such a target that contradicts the independent
          anchor displacement is unconfirmed unless its own bytes identify
          it (strong()), it is the only place in the executable that fits
          (byte_unique()), a credible block refers to it there, or (data)
          it continues a matched piece of its section (contiguous());
        * a field into a function without a region address (other than its
          entry) cannot be checked either: the block is dangling;
        * a located function is distrusted (relocation) when at least as
          many otherwise matching blocks point at another copy of it in the
          executable as at its place."""
        region = self.region
        located = [b for b in self.blocks if b.region is not None]
        self.located_us = located
        self.located_starts = [b.us for b in located]
        obs = {b.index: self.observe(b, b.region) for b in located}
        self.func_res = {self.own[b.index]: (b.region - b.us) & M32 for b in located if b.kind == "code"}
        idents_u = defaultdict(set)
        for o in obs.values():
            for ident, _, _, _, u in o:
                if u is not None:
                    idents_u[ident].add(u)
        matched_before = [b for b in located if b.status == "matched"]
        self.anchors = Anchors(matched_before, [])
        res, voters = self.vote(located, obs, idents_u, None)
        for _ in range(10):
            self.res, self.voters = res, voters
            points = [(u, res[i]) for i, v in voters.items() if len(v) >= 2 for u in idents_u[i]]
            self.anchors = Anchors(matched_before, points)
            nres, nvoters = self.vote(located, obs, idents_u, res)
            if nres == res and nvoters == voters:
                break
            res, voters = nres, nvoters
        self.res, self.voters = res, voters

        failing_of, unconfirmed_of = {}, {}
        agree, disagree = defaultdict(set), defaultdict(set)
        for b in located:
            failing, unconfirmed = set(), set()
            for ident, rtype, delta, field, u in obs[b.index]:
                want = res.get(ident)
                if self.interior(ident, u) or not field_ok(want, rtype, delta, field):
                    failing.add(ident)
                elif ident not in self.func_res and not voters.get(ident, set()) - {b.index} \
                        and self.anchors(u) not in (None, want):
                    unconfirmed.add(ident)
            failing_of[b.index], unconfirmed_of[b.index] = failing, unconfirmed
            for ident, _, delta, _, _ in obs[b.index]:
                if ident in self.func_res and ident != self.own.get(b.index) and failing <= {ident}:
                    f = self.func[ident]
                    if ident not in failing:
                        agree[ident].add(b.index)
                    elif delta is not None and self.pats[f.index].equal(region, (f.us + delta) & M32, f.size):
                        disagree[ident].add(b.index)
        self.agree_refs = agree
        for b in located:
            failing = failing_of[b.index]
            if failing:
                unlocated = all(i[0] == "func" and i not in self.func_res for i in failing)
                b.status = "dangling" if unlocated else "relocation"
            elif unconfirmed_of[b.index] and not self.strong(b) and not agree.get(self.own.get(b.index)) \
                    and not self.byte_unique(b, unconfirmed_of[b.index]):
                b.status = "unconfirmed"
            else:
                b.status = "matched"
        self.contiguous(located)
        for ident, refs in disagree.items():
            if len(refs) >= len(agree.get(ident, ())):
                self.func[ident].status = "relocation"
        for b in self.blocks:
            if b.region is None:
                b.status = "ambiguous" if b.index in self.ambiguous else "missing"
        return obs

    def contiguous(self, located):
        """An unconfirmed data piece is matched when it continues a matched
        piece of the same US section at the same displacement: the section
        is one unit of the link, so its place is fixed by that piece."""
        blocks = self.blocks
        changed = True
        while changed:
            changed = False
            for b in located:
                if b.status != "unconfirmed" or b.kind == "code":
                    continue
                for j in (b.index - 1, b.index + 1):
                    if not 0 <= j < len(blocks):
                        continue
                    n = blocks[j]
                    first, second = (n, b) if j < b.index else (b, n)
                    if n.status == "matched" and n.name == b.name and n.unit == b.unit \
                            and first.us + first.size == second.us \
                            and n.region is not None and n.region - n.us == b.region - b.us:
                        b.status = "matched"
                        changed = True
                        break

    def run(self):
        self.pin()
        self.neighbour_pass()
        for n in range(MAX_ROUNDS):
            obs = self.check()
            self.log(f"round {n}")
            changed = self.move_functions(obs)
            if changed:
                self.check()
            changed |= self.search()
            changed |= self.neighbour_pass()
            if not changed:
                break
        self.check()
        self.classify()
        self.log("final")

    def log(self, what):
        if VERBOSE:
            st = Counter((b.kind, b.status) for b in self.blocks)
            print(f"  {what}:", ", ".join(f"{k} {s} {n}" for (k, s), n in sorted(st.items())), file=sys.stderr)

    def classify(self):
        """Split unplaced blocks into absent (masked bytes nowhere in the
        executable) and unplaced (they occur, but no place is justified)."""
        region = self.region
        for b in self.blocks:
            if b.status == "missing":
                hits = find_all(region, self.pats[b.index], b, region.vaddr, region.end, 0)
                b.status = "unplaced" if hits else "absent"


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


CREDITED = ("matched", "source", "compiled")
# A US function that the region executable does not contain as a function of its own
# (config/<serial>/absent_functions.txt); not part of that region's totals.
NOT_IN_REGION = "not_in_region"


def load_absent_functions(root, serial):
    """config/<serial>/absent_functions.txt: US functions with no counterpart in the region.

    One `unit function  # evidence` per line; `#` starts a comment. Returns
    [(unit, name)] in file order. An entry needs positive evidence that the region
    executable has no such function (its body is inlined into a matched caller, or every
    identical copy in the region belongs to another function); see docs/region_progress.md.
    """
    path = root / "config" / serial / "absent_functions.txt"
    out = []
    if not path.exists():
        return out
    for n, line in enumerate(path.read_text().splitlines(), 1):
        text, _, why = line.partition("#")
        parts = text.split()
        if not parts:
            continue
        if len(parts) != 2:
            sys.exit(f"{path}:{n}: expected `unit function  # evidence`")
        if not why.strip():
            sys.exit(f"{path}:{n}: {parts[1]} has no evidence comment")
        out.append(tuple(parts))
    return out


def exclude_absent_functions(blocks, absent):
    """Mark the listed functions as not part of the region; returns their set.

    Every entry must name a US report function, be listed once, and must not be
    credited (a function found in the region is not absent from it)."""
    code = {(b.unit, b.name): b for b in blocks if b.kind == "code"}
    done = set()
    for key in absent:
        b = code.get(key)
        if b is None:
            sys.exit(f"absent_functions: {key[0]} {key[1]} is not a US report function")
        if key in done:
            sys.exit(f"absent_functions: {key[0]} {key[1]} is listed twice")
        if b.status in CREDITED:
            sys.exit(f"absent_functions: {key[0]} {key[1]} is credited ({b.status} at 0x{b.region:08X}); remove the entry")
        b.region, b.status = None, NOT_IN_REGION
        done.add(key)
    return done


def load_region_matches(root, serial):
    """Functions tools/region_match.py verified by compiling the region source.

    Returns {(unit, name): (region address, status)}: "source" for code that
    differs from US and matches through region guards, "compiled" for
    unchanged code the carry-over could not place.
    """
    path = root / "progress" / serial / "region_matches.json"
    if not path.exists():
        return {}
    data = json.loads(path.read_text())
    out = {}
    for key, status in (("matched", "source"), ("unchanged_code", "compiled")):
        for m in data.get(key, []):
            out[(m["unit"], m["name"])] = (int(m["region_address"], 16), status)
    return out


def data_anchors(config):
    """Return explicit source-data anchors; each requires placement evidence."""
    rows = config.get("data_anchors", [])
    for row in rows:
        if not row["evidence"].strip() or ("symbol" in row) == ("section" in row) or not (
                row.get("symbol") or row.get("section")):
            raise ValueError("each region data anchor needs one symbol or section and placement evidence")
        if "region_size" in row and (type(row["region_size"]) is not int or row["region_size"] <= 0):
            raise ValueError("region data size must be a positive integer")
    for field in ("us_address", "region_address"):
        if len({int(row[field], 16) for row in rows}) != len(rows):
            raise ValueError(f"duplicate region data anchor {field}")
    return rows


def load_region_data_matches(root, serial, config):
    anchors = {int(row["us_address"], 16): row for row in data_anchors(config)}
    if not anchors:
        return []
    path = root / "progress" / serial / "region_matches.json"
    if not path.exists():
        return []
    rows = []
    for row in json.loads(path.read_text()).get("data_matches", []):
        us, region = int(row["us_address"], 16), int(row["region_address"], 16)
        anchor = anchors.get(us)
        if (not anchor or int(anchor["region_address"], 16) != region
                or any(anchor.get(k) != row.get(k) for k in ("symbol", "section", "region_size"))):
            raise ValueError(f"{path}: stale source data match at {us:#010x}; rerun region_match.py check")
        rows.append((us, region, row["size"], row.get("region_size", row["size"])))
    return rows


def credit_region_data_matches(blocks, rows):
    """Credit exact region-source data once, preserving existing matches and ownership."""
    if not rows:
        return
    data = {b.us: b for b in blocks if b.kind == "data"}
    taken = [(b.region, b.region + b.size) for b in blocks if b.status in CREDITED]
    seen = set()
    for us, region, size, *extent in rows:
        # The US section supplies the weight, but only the actual regional
        # extent determines whether two compiled objects overlap.
        region_size = extent[0] if extent else size
        block = data.get(us)
        if block is None or block.size != size or us in seen or region_size <= 0 or len(extent) > 1:
            raise ValueError(f"invalid or repeated region data match at {us:#010x}")
        seen.add(us)
        if block.status == "matched":
            if block.region != region or region_size < size:
                raise ValueError(f"cannot move existing data match at {us:#010x}")
            if region_size == size:
                continue
            # A carried prefix already owns [region, region + size).
            taken.remove((region, region + size))
        if any(start < region + region_size and region < end for start, end in taken):
            raise ValueError(f"overlapping region data match at {region:#010x}")
        block.region, block.status = region, "matched"
        taken.append((region, region + region_size))


def credit_region_matches(blocks, matches):
    """Credit verified region-source matches; return the region-specific set.

    A function is region-specific when its US bytes occur nowhere in the
    region (carry-over status "absent") or it matched only through region
    guards. Carry-over matches are never overridden.
    """
    code = [b for b in blocks if b.kind == "code"]
    taken = {b.region for b in code if b.status == "matched"}
    specific = {(b.unit, b.name) for b in code if b.status == "absent"}
    # A match list written before a unit merge names the old unit; fall back
    # to the function name when it is unique on both sides.
    names = defaultdict(list)
    for (unit, name), hit in matches.items():
        names[name].append(hit)
    counts = defaultdict(int)
    for b in code:
        counts[b.name] += 1
    for b in code:
        hit = matches.get((b.unit, b.name))
        if hit is None and counts[b.name] == 1 and len(names[b.name]) == 1:
            hit = names[b.name][0]
        if hit is None or b.status == "matched" or hit[0] in taken:
            continue
        b.region, b.status = hit
        taken.add(b.region)
        if b.status == "source":
            specific.add((b.unit, b.name))
    return specific


def make_report(us, serial, blocks, unit_data, specific=frozenset()):
    by_func = {(b.unit, b.name): b for b in blocks if b.kind == "code"}
    report = {"measures": {}, "units": [], "version": 2, "categories": []}
    cat_rows = defaultdict(list)
    rows = []
    # Function-level split: code shared with US vs region-specific code.
    split_rows = {"shared": [], "region_specific": []}
    for unit in us.report["units"]:
        u = copy.deepcopy(unit)
        um = unit["measures"]
        fm = fn = cm = ct = 0
        part = {k: [0, 0, 0, 0] for k in split_rows}
        # Functions the region executable does not contain are not listed or counted.
        if "functions" in u:
            u["functions"] = [f for f in u["functions"]
                              if by_func[(unit["name"], f["name"])].status != NOT_IN_REGION]
        for f in u.get("functions", []):
            b = by_func[(unit["name"], f["name"])]
            ok = b.status in CREDITED
            p = part["region_specific" if (b.unit, b.name) in specific else "shared"]
            p[0] += 1
            p[1] += ok
            p[2] += b.size
            p[3] += b.size if ok else 0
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
        for key, (pn, pm, pt, pc) in part.items():
            pdt, pdm = (dt, dm) if key == "shared" else (0, 0)
            if not pn and not pdt:
                continue
            done = pm == pn and pdm == pdt
            split_rows[key].append((pn, pm, pt, pc, pdt, pdm, 1, int(done),
                                    pt if done else 0, pdt if done else 0))
    report["measures"] = measures(*[sum(c) for c in zip(*rows)])
    for cat in us.report["categories"]:
        name = serial if cat["id"] == "main" else cat["name"]
        report["categories"].append({"id": cat["id"], "name": name,
                                     "measures": measures(*[sum(c) for c in zip(*cat_rows[cat["id"]])])})
    if specific:
        names = {"shared": f"{serial} code shared with US", "region_specific": f"{serial} region-specific code"}
        for key, srows in split_rows.items():
            sums = [sum(c) for c in zip(*srows)] if srows else [0] * 10
            report["categories"].append({"id": key, "name": names[key], "measures": measures(*sums)})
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


def measure(us, region, serial, matches=None, absent=(), data_matches=()):
    blocks, unit_data = build_blocks(us)
    Matcher(us, region, blocks).run()
    specific = credit_region_matches(blocks, matches or {})
    specific -= exclude_absent_functions(blocks, absent)
    credit_region_data_matches(blocks, data_matches)
    return blocks, make_report(us, serial, blocks, unit_data, specific)


def write_outputs(root, serial, blocks, report):
    out = root / "progress" / serial / "report.json"
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(report, separators=(",", ":")) + "\n", newline="\n")
    lines = [f"// {serial}: region address of each US function and its carry-over status",
             "// (source/compiled: matched by compiling the region source, tools/region_match.py;",
             "// not_in_region: no such function in this executable, config/<serial>/absent_functions.txt).",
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
    gone = [b for b in blocks if b.status == NOT_IN_REGION]
    if gone:
        print(f"    not in this executable (excluded from the totals): {len(gone)} functions, "
              f"{sum(b.size for b in gone)} code bytes")
    st = Counter((b.kind, b.status) for b in blocks)
    size = Counter()
    for b in blocks:
        size[(b.kind, b.status)] += b.size
    print("   ", ", ".join(f"{k} {s}: {n} ({size[(k, s)]} B)" for (k, s), n in sorted(st.items())))
    for cat in report["categories"]:
        if cat["id"] in ("shared", "region_specific"):
            c = cat["measures"]
            print(f"    {cat['name']}: {c['matched_functions']}/{c['total_functions']} functions, "
                  f"{c['matched_code']}/{c['total_code']} code bytes ({c['matched_code_percent']:.2f}%)")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("serials", nargs="*", help="regions to measure (default: every config/*/region.json)")
    ap.add_argument("-v", "--verbose", action="store_true", help="print each round's counts")
    ap.add_argument("--self-test", action="store_true",
                    help="measure the US executable itself; everything must match in place")
    args = ap.parse_args()
    global VERBOSE
    VERBOSE = args.verbose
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
        cfg, region = load_region(ROOT, serial)
        blocks, report = measure(us, region, serial, load_region_matches(ROOT, serial),
                                 load_absent_functions(ROOT, serial),
                                 load_region_data_matches(ROOT, serial, cfg))
        write_outputs(ROOT, serial, blocks, report)
        summary(serial, blocks, report)


if __name__ == "__main__":
    main()
