#!/usr/bin/env python3
"""Region-specific matching: check C source compiled for a region against its executable.

The source tree builds the NTSC-U executable. Region-specific code is written
in the same sources behind a preprocessor guard (docs/region_pal_matching.md):

    #include "region.h"
    ... REGION_SEL(us_value, pal_value) ...      or      #if REGION_PAL ... #endif

`REGION_PAL` is only defined when a unit is compiled with `-DSFO_PAL`, so the
US build is unchanged. This tool compiles units with the region define (same
compiler, flags and wrapper as the US build: the command line comes from
`ninja -t commands`), then checks every function of those objects against the
region executable, byte for byte, with every relocation resolved to the
region address of its target:

    python tools/region_match.py check [UNIT...]      # -> progress/SCES_520.33/region_matches.json
    python tools/region_match.py candidates           # where the unmatched US functions sit in PAL
    python tools/region_match.py diff FUNCTION        # US function vs its PAL candidate, disassembled

Inputs are those of tools/region_progress.py (a verified US build; `ninja`,
`ninja report`) plus orig/SCES_520.33; its carry-over procedure (locate and
check) is imported, not changed, and fixes the region address of every US
function, data section and symbol that carries over.

A compiled function matches when:
* its bytes, with only the relocated bits of each relocated field masked,
  occur in the region executable (one hit, or one hit near its expected place
  whose relocations check), and
* every relocated field encodes target + addend, where the target's region
  address is: a function located by the carry-over or matched by this tool;
  the carry-over's resolved address of the symbol or section; or a US address
  inside a located data section, translated. A unit's own data section whose
  compiled bytes differ from the US build's gets the base its references
  agree on, and counts as known only when its compiled bytes (relocations
  masked) are found there.
Fields whose target has no known region address make the function
"unverified" (listed, not counted as matched).
"""
import argparse
import bisect
import difflib
import json
import os
import re
import shlex
import struct
import subprocess
import sys
from collections import Counter, defaultdict
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import region_progress as rp  # noqa: E402

REGION_DEFINES = {"SCES_520.33": "-DSFO_PAL", "SCKA_200.32": "-DSFO_KOR"}
# Compiler builds a region release used in place of the US one (path component -> replacement).
# Korean was built with CodeWarrior 3.0 b38 also for the units US compiles with b50.
REGION_COMPILERS = {"SCKA_200.32": {"mwcps2-3.0b50-030527": "mwcps2-3.0b38-030307"}}
# Region-only code/data without a US counterpart, named by its region address in region
# source (e.g. func_pal_0041F810, D_pal_004C87B8).
REGION_ADDR_NAME = re.compile(r"^(?:func|D)_pal_([0-9A-Fa-f]{8})$")
SHN_UNDEF, SHN_ABS, SHN_COMMON = 0, 0xFFF1, 0xFFF2
STT_FUNC, STT_SECTION = 2, 3
R26, R32, HI16, LO16, GPREL16, PC16 = rp.R_MIPS_26, rp.R_MIPS_32, rp.R_MIPS_HI16, rp.R_MIPS_LO16, \
    rp.R_MIPS_GPREL16, rp.R_MIPS_PC16


# --- objects -----------------------------------------------------------------

class ObjX(rp.Obj):
    """rp.Obj plus section contents, types and HI16/LO16 pairing."""

    def __init__(self, path):
        super().__init__(path)
        data = Path(path).read_bytes()
        shoff, = struct.unpack_from("<I", data, 0x20)
        shentsize, shnum, _ = struct.unpack_from("<HHH", data, 0x2E)
        self.types, self.data = [], []
        for i in range(shnum):
            h = struct.unpack_from("<10I", data, shoff + i * shentsize)
            self.types.append(h[1])
            self.data.append(data[h[4]:h[4] + h[5]] if h[1] != 8 else b"")
        self.pairs = {}
        for sec, relocs in self.relocs.items():
            self.pairs[sec] = hi_lo_pairs(relocs)

    def word(self, sec, off):
        return struct.unpack_from("<I", self.data[sec], off)[0]


def hi_lo_pairs(relocs):
    """offset -> partner offset, by the rule tools/region_progress.py uses."""
    last_hi, pairs, pending = {}, {}, defaultdict(list)
    for offset, rtype, sym in relocs:
        if rtype == HI16:
            pending[sym].append(offset)
        elif rtype == LO16:
            if pending[sym]:
                for hi in pending[sym]:
                    pairs[hi] = offset
                last_hi[sym] = pending[sym][-1]
                pending[sym] = []
            if sym in last_hi:
                pairs[offset] = last_hi[sym]
    return pairs


def addend(obj, sec, off, rtype, partner):
    """The addend a REL field holds in an object (None for HI16 without partner)."""
    w = obj.word(sec, off)
    if rtype == R26:
        return (w & 0x03FFFFFF) << 2
    if rtype == R32:
        return w
    if rtype in (GPREL16, PC16):
        return rp.s16(w & 0xFFFF)
    if partner is None:
        return None if rtype == HI16 else rp.s16(w & 0xFFFF)
    hi, lo = (off, partner) if rtype == HI16 else (partner, off)
    return ((obj.word(sec, hi) & 0xFFFF) << 16) + rp.s16(obj.word(sec, lo) & 0xFFFF)


def masked(data, relocs, start, size):
    """(bytes, mask) of data[start:start+size] with relocated bits masked out."""
    m = bytearray(b"\xff" * size)
    for off, rtype, _ in relocs:
        o = off - start
        if 0 <= o < size:
            keep = 0xFFFFFFFF ^ rp.FIELD_MASK[rtype]
            for k in range(4):
                if o + k < size:
                    m[o + k] &= (keep >> (8 * k)) & 0xFF
    return bytes(data[start:start + size]), bytes(m)


class MaskedPattern:
    def __init__(self, data, mask):
        self.bytes, self.size = data, len(data)
        full = mask == b"\xff" * len(mask)
        self.mask = None if full else int.from_bytes(mask, "little")
        if self.mask is not None:
            self.value = int.from_bytes(data, "little") & self.mask
        best, best_start, run = 0, 0, None
        for i, v in enumerate(mask + b"\0"):
            if v == 0xFF:
                run = i if run is None else run
            else:
                if run is not None and i - run > best:
                    best, best_start = i - run, run
                run = None
        self.anchor = (best_start, data[best_start:best_start + best])

    def equal(self, img, addr):
        off = addr - img.vaddr
        if off < 0 or off + self.size > len(img.bytes):
            return False
        chunk = img.bytes[off:off + self.size]
        if self.mask is None:
            return chunk == self.bytes
        return int.from_bytes(chunk, "little") & self.mask == self.value

    def find(self, img, align=4, limit=64, lo=None, hi=None):
        lo = img.vaddr if lo is None else max(lo, img.vaddr)
        hi = img.end if hi is None else min(hi, img.end)
        aoff, anchor = self.anchor
        out = []
        if len(anchor) >= 4:
            i = img.bytes.find(anchor, max(0, lo - img.vaddr + aoff))
            while i >= 0 and len(out) <= limit:
                a = img.vaddr + i - aoff
                if a + self.size > hi:
                    break
                if a % align == 0 and a >= lo and self.equal(img, a):
                    out.append(a)
                i = img.bytes.find(anchor, i + 1)
        else:
            for a in range(lo + (-lo) % align, hi - self.size + 1, align):
                if self.equal(img, a):
                    out.append(a)
                    if len(out) > limit:
                        break
        return out


# --- carry-over state ----------------------------------------------------------

class Carry:
    """The carry-over result of tools/region_progress.py for one region."""

    def __init__(self, serial):
        self.serial = serial
        self.us = rp.USBuild(ROOT)
        self.cfg, self.img = rp.load_region(ROOT, serial)
        self.blocks, _ = rp.build_blocks(self.us)
        if hasattr(rp, "Matcher"):
            m = rp.Matcher(self.us, self.img, self.blocks)
            m.run()
            self.resolved = m.res
        else:  # region_progress.py before the iterative matcher
            rp.locate(self.us, self.img, self.blocks)
            self.resolved = rp.check(self.us, self.img, self.blocks)
        self.code = sorted((b for b in self.blocks if b.kind == "code"), key=lambda b: b.us)
        self.code_starts = [b.us for b in self.code]
        self.data = sorted((b for b in self.blocks if b.kind == "data"), key=lambda b: b.us)
        self.data_starts = [b.us for b in self.data]
        self.by_unit = defaultdict(list)
        for b in self.code:
            self.by_unit[b.unit].append(b)
        self.extra = {}  # US code address -> region address found by this tool
        self.region_only = {}  # region-only function (no US counterpart) -> its matched address
        # US addresses of every symbol the US link defines.
        self.glob, self.local = {}, defaultdict(dict)
        for objname, obj in self.us.objs.items():
            for name, value, size, bind, stype, shndx in obj.symbols:
                if not name or (objname, shndx) not in self.us.sec_addr:
                    continue
                addr = self.us.sec_addr[(objname, shndx)] + value
                if bind in (1, 2):
                    self.glob.setdefault(name, addr)
                else:
                    self.local[objname].setdefault(name, addr)
        # Symbols the link script assigns (config/symbol_addrs.txt, undefined_syms).
        assign = re.compile(r"^\s+0x([0-9a-f]+)\s+(?:PROVIDE \()?([A-Za-z_.$][^\s=()]*) = ")
        for line in (ROOT / "build" / "SCUS_972.64.map").read_text(errors="replace").splitlines():
            m = assign.match(line)
            if m:
                self.glob.setdefault(m.group(2), int(m.group(1), 16))
        # Region-only code the US link lacks (config/<serial>/region_symbols.txt: "name = 0xADDR;").
        self.region_only = {}
        p = ROOT / "config" / serial / "region_symbols.txt"
        if p.exists():
            for m in re.finditer(r'^\s*(?:"([^"\n]+)"|([A-Za-z_.$][\w.$]*))\s*=\s*0x([0-9A-Fa-f]+)\s*;', p.read_text(), re.M):
                self.region_only[m.group(1) or m.group(2)] = int(m.group(3), 16)
        # Global symbols whose region address this tool inferred and verified.
        self.sym_region, self.sym_evidence, self.objx = {}, {}, {}
        self.glob_by_addr = defaultdict(list)
        for nm, a in self.glob.items():
            self.glob_by_addr[a].append(nm)
        self.sec_spans = sorted((addr, objname, shndx) for (objname, shndx), addr in self.us.sec_addr.items())
        self.sec_span_starts = [s[0] for s in self.sec_spans]
        self.us_sym_addrs = sorted(set(self.glob.values())
                                   | {a for d in self.local.values() for a in d.values()})

    # inferred symbols ------------------------------------------------------
    def us_location(self, addr):
        """(object, section) of the US link containing addr, or None."""
        i = bisect.bisect_right(self.sec_span_starts, addr) - 1
        while i >= 0:
            start, objname, shndx = self.sec_spans[i]
            obj = self.us.objs[objname]
            if start <= addr < start + obj.sizes[shndx]:
                return objname, shndx
            if addr - start > 0x100000:
                break
            i -= 1
        return None

    def symbol_contents_match(self, ua, ra):
        """Whether the US bytes of the symbol at ua (up to the next symbol, at most 64 bytes)
        occur at region address ra, relocated fields masked; None if there is nothing to compare
        (bss or all-zero data)."""
        loc = self.us_location(ua)
        if loc is None:
            return None
        objname, shndx = loc
        obj = self.objx.get(objname)
        if obj is None:
            obj = self.objx[objname] = ObjX(ROOT / objname)
        if obj.types[shndx] == 8 or obj.code[shndx]:
            return None
        off = ua - self.us.sec_addr[(objname, shndx)]
        i = bisect.bisect_right(self.us_sym_addrs, ua)
        nxt = self.us_sym_addrs[i] if i < len(self.us_sym_addrs) else ua + 64
        size = max(4, min(nxt - ua, 64, obj.sizes[shndx] - off))
        data, mask = masked(obj.data[shndx], obj.relocs.get(shndx, []), off, size)
        if not any(d & m for d, m in zip(data, mask)):
            return None
        # alignment padding after a string is not part of it (the region may place other data there)
        n = len(data)
        while n > 4 and data[n - 1] == 0 and data[n - 2] == 0 and mask[n - 1] == 0xFF:
            n -= 1
        data, mask, size = data[:n], mask[:n], n
        if not (self.img.vaddr <= ra and ra + size <= self.img.end):
            return False
        return MaskedPattern(data, mask).equal(self.img, ra)

    def weak_data(self, name):
        """Whether the region address of data symbol name comes only from a small data block
        with nothing to compare (bss, all-zero data), placed by the carry-over between its
        neighbours: references of compiled code may then vote for another address."""
        ua = self.glob.get(name)
        if ua is None or name in self.sym_region or ("sym", name) in self.resolved:
            return False
        if self.code_block(ua) is not None:
            return False
        d = self._find(self.data_starts, self.data, ua)
        return (d is not None and d.region is not None and d.size <= 8
                and self.symbol_contents_match(ua, d.region + ua - d.us) is None)

    def weak_resolved(self, name):
        """Whether name is a data symbol placed only by the carry-over's reference votes,
        with nothing to compare at its address (bss, all-zero data)."""
        ua = self.glob.get(name)
        if ua is None or name in self.sym_region or ("sym", name) not in self.resolved:
            return False
        if self.code_block(ua) is not None:
            return False
        ra = (ua + self.resolved[("sym", name)]) & 0xFFFFFFFF
        return self.symbol_contents_match(ua, ra) is None

    def neighbour_delta(self, name, ua, delta, span=0x400):
        """Whether a located US symbol near ua (other than name) has the same region delta.

        The distance is the gap between the two objects (an object extends to the next
        symbol), not between their starts: a 4 KiB bss buffer is still adjacent to the
        symbol right after its end."""
        i = bisect.bisect_left(self.us_sym_addrs, ua)
        n = len(self.us_sym_addrs)
        for j in list(range(i - 1, max(i - 6, -1), -1)) + list(range(i + 1, min(i + 6, n))):
            a = self.us_sym_addrs[j]
            if a == ua:
                continue
            if a > ua:
                gap = a - (self.us_sym_addrs[i + 1] if self.us_sym_addrs[i] == ua and i + 1 < n else ua)
            else:
                gap = ua - self.us_sym_addrs[j + 1]
            if max(gap, 0) > span:
                continue
            for nm in self.glob_by_addr.get(a, [None]):
                if nm == name:
                    continue
                r = self.to_region(("sym", nm) if nm else None, a)
                if r is not None and (r - a) & 0xFFFFFFFF == delta:
                    return True
        return False

    def add_region_only(self, all_results):
        """Record region-only functions (no US symbol of that name) that matched at a
        unique place, so calls to them from other units resolve; True if any are new."""
        grew = False
        for res in all_results.values():
            for name, r in res.items():
                if (r["carry"] is None and r["status"] == "match" and name not in self.glob
                        and self.region_only.get(name) != r["region"]):
                    self.region_only[name] = r["region"]
                    grew = True
        return grew

    def validate_symbols(self, votes):
        """Accept inferred region addresses of global symbols {name: {addresses}}.

        Data symbols: all references agree, and the US contents are found there, or (bss,
        all-zero data) a located neighbour moved by the same delta. Functions: all
        references agree and the address lies between the located US-order neighbours."""
        added = 0
        unplaced = {}  # bss/zero data symbols with no located neighbour: name -> (US, region)
        for name, vals in votes.items():
            if name in self.sym_region or name not in self.glob:
                continue
            ua = self.glob[name]
            if len(vals) != 1:
                self.sym_evidence[name] = "disagreeing references"
                continue
            ra = next(iter(vals))
            b = self.code_block(ua)
            if b is not None:
                lo, hi = self.window(b)[2:]
                ok = b.us == ua and lo <= ra < hi
                why = "call target between located neighbours"
            else:
                ok = self.symbol_contents_match(ua, ra)
                why = "contents"
                if ok is None:
                    ok = self.neighbour_delta(name, ua, (ra - ua) & 0xFFFFFFFF)
                    why = "neighbour delta"
                    if not ok:
                        unplaced[name] = (ua, ra)
            if ok:
                self.sym_region[name] = ra
                self.sym_evidence[name] = why
                added += 1
            else:
                self.sym_evidence[name] = "rejected (" + why + ")"
        # A whole library's bss can move with no located neighbour; distinct symbols whose
        # references agree on one delta (each unanimously) support each other.
        for name, (ua, ra) in unplaced.items():
            if any(n != name and (r - u - ra + ua) & 0xFFFFFFFF == 0 and abs(u - ua) <= 0x400 and u != ua
                   for n, (u, r) in unplaced.items()):
                self.sym_region[name] = ra
                self.sym_evidence[name] = "inferred neighbours agree"
                added += 1
        return added

    def _find(self, starts, blocks, addr):
        i = bisect.bisect_right(starts, addr) - 1
        if i >= 0 and blocks[i].us <= addr < blocks[i].us + blocks[i].size:
            return blocks[i]
        return None

    def code_block(self, addr):
        return self._find(self.code_starts, self.code, addr)

    def data_block(self, addr):
        return self._find(self.data_starts, self.data, addr)

    def to_region(self, ident, us_addr):
        """Region address of US address us_addr (which the identity ident names), or None."""
        if ident is not None and ident[0] == "sym" and ident[1] in self.sym_region:
            return (self.sym_region[ident[1]] + us_addr - self.glob[ident[1]]) & 0xFFFFFFFF
        b = self.code_block(us_addr)
        if b is not None:
            if b.region is not None:
                return b.region + us_addr - b.us
            if b.us in self.extra:
                return self.extra[b.us] + us_addr - b.us
            # Not located, but the references of carried-over code agree on it.
            delta = self.resolved.get(("func", b.unit, b.name))
            if delta is None:
                return None
            r = (b.us + delta) & 0xFFFFFFFF
            # Bogus deltas (e.g. one mapping a function to ~0) point outside the image.
            return r + us_addr - b.us if self.img.vaddr <= r < self.img.end else None
        if ident is not None and ident in self.resolved:
            return (us_addr + self.resolved[ident]) & 0xFFFFFFFF
        d = self._find(self.data_starts, self.data, us_addr)
        if d is not None and d.region is not None:
            return d.region + us_addr - d.us
        return None

    def window(self, b):
        """Region range between the nearest located code blocks around US block b."""
        i = self.code.index(b)
        prev = next((c for c in reversed(self.code[:i]) if c.region is not None), None)
        nxt = next((c for c in self.code[i + 1:] if c.region is not None), None)
        lo = prev.region + prev.size if prev else self.img.vaddr
        hi = nxt.region if nxt else self.img.end
        return prev, nxt, lo, hi


# --- compiling a unit for the region -----------------------------------------

def ninja_command(target):
    r = subprocess.run(["ninja", "-t", "commands", "-s", target], cwd=ROOT, capture_output=True, text=True)
    if r.returncode or not r.stdout.strip():
        return None
    return r.stdout.strip().splitlines()[-1]


# As tools/compile_aligned.py: ee-gcc2.96's output must not depend on the host CPU.
GCC_GLIBC_TUNABLES = ("glibc.cpu.hwcaps=-SSSE3,-SSE4_1,-SSE4_2,-AVX,-AVX2,-ERMS,-FSRM,-BMI1,-BMI2,"
                      "-POPCNT,-LZCNT,-MOVBE")
_compiler_overrides = {}


def region_compiler_overrides(serial):
    """config/<serial>/compiler_overrides.json: {unit: {"compiler": build, "flags": str, "alone": bool}}.

    The region's EE-GCC (SDK library) units may come from another compiler
    build than the US ones; units not listed use the US unit's compiler."""
    if serial not in _compiler_overrides:
        p = ROOT / "config" / serial / "compiler_overrides.json"
        d = json.loads(p.read_text()) if p.exists() else {}
        _compiler_overrides[serial] = {k: v for k, v in d.items() if not k.startswith("_")}
    return _compiler_overrides[serial]


_mwcc_paths = {}


def mwcc_build_path(build):
    """Path of mwccps2.exe of a CodeWarrior build, as some unit's command in build.ninja names it."""
    if build not in _mwcc_paths:
        m = re.search(r"(\S*%s[/\\]mwccps2\.exe)" % re.escape(build), (ROOT / "build.ninja").read_text(), re.I)
        _mwcc_paths[build] = m.group(1) if m else None
    return _mwcc_paths[build]


def gcc_region_command(argv, unit, serial, out):
    """Direct compile command for an EE-GCC unit (US: compile_aligned.py OBJCOPY ALIGN OUT IN -- CC...).

    The alignment and literal-pool post-processing of the US build are not needed
    to compare functions, so the compiler runs directly."""
    sep = argv.index("--")
    src, cc = argv[sep - 1], argv[sep + 1:]
    ov = region_compiler_overrides(serial).get(unit)
    if ov:
        exe = next((i for i, a in enumerate(cc) if Path(a).name.lower() in ("ee-gcc", "ee-gcc.exe")), None)
        d = ROOT / ".tools" / "eegcc" / ov["compiler"] / "bin"
        if exe is None:
            # The US build compiles this unit with MWCC through the alignment wrapper, the region
            # built it with EE-GCC (netcnfif's sceNetcnfifSync): run the region compiler directly.
            return ([str(d / "ee-gcc")] + shlex.split(ov["flags"]) + [a for a in cc if a.startswith("-I")]
                    + [REGION_DEFINES[serial], "-o", str(out), src])
        if (d / "ee-gcc").is_file() and os.name != "nt":
            path = [str(d / "ee-gcc")]
        else:
            path = cc[:exe] + [str(d / "ee-gcc.exe")]
        cc = path + shlex.split(ov["flags"]) + [a for a in cc[exe + 1:] if a.startswith("-I")]
    return cc + [REGION_DEFINES[serial], "-o", str(out), src]


def compile_unit(us, unit, serial, outdir):
    """Compile a report unit with the region define; returns (object path, error)."""
    base = us.base_of.get(unit)
    if not base:
        return None, "no base object"
    cmd = None
    for target in (base[:-2] + ".raw.o", base):
        cmd = ninja_command(target)
        if cmd:
            break
    else:
        return None, "no build command"
    argv = shlex.split(cmd)
    if target not in argv:
        return None, f"output {target} not in command"
    out = outdir / "obj" / Path(base).relative_to("build")
    out.parent.mkdir(parents=True, exist_ok=True)
    argv = [str(out) if a == target else a for a in argv]
    env = None
    if (region_compiler_overrides(serial).get(unit, {}).get("alone")
            and any(a.endswith("compile_after.py") for a in argv) and "--" in argv):
        # config/same_invocation.json compiles this US unit after earlier sources in one compiler run
        # (compiler state carried between files). The region's build ran the compiler over another
        # sequence of files; "alone": true compiles the region unit in its own invocation.
        sep = argv.index("--")
        argv = argv[sep + 1:] + ["-o", str(out), argv[sep - 1]]
    if any(a.endswith("compile_aligned.py") for a in argv) and "--" in argv:
        argv = gcc_region_command(argv, unit, serial, out)
        env = dict(os.environ, GLIBC_TUNABLES=GCC_GLIBC_TUNABLES)
    elif region_compiler_overrides(serial).get(unit, {}).get("compiler", "").startswith("mwcps2-"):
        # The region built this unit with another CodeWarrior build than the one the US unit is
        # compiled with (per-unit US compilers are a matching choice; the region override names the
        # build that reproduces the region's code). Flags stay those of the US unit.
        ov = region_compiler_overrides(serial)[unit]
        cc = next((i for i, a in enumerate(argv) if a.lower().endswith("mwccps2.exe")), None)
        if cc is None:
            return None, "no MWCC compiler in command"
        exe = mwcc_build_path(ov["compiler"])
        if not exe:
            return None, f"compiler build {ov['compiler']} not found in build.ninja"
        argv[cc] = exe
        argv.insert(cc + 1, REGION_DEFINES[serial])
    elif region_compiler_overrides(serial).get(unit, {}).get("compiler"):
        # A unit the US build compiles with MWCC but the region built with EE-GCC
        # (an SDK function written for MWCC in the US tree): run the region compiler directly.
        ov = region_compiler_overrides(serial)[unit]
        src = next(a for a in argv if a.endswith((".c", ".cpp")) and a.startswith("src/"))
        argv = ([str(ROOT / ".tools" / "eegcc" / ov["compiler"] / "bin" / "ee-gcc")] + shlex.split(ov["flags"])
                + [a for a in argv if a.startswith("-I")] + [REGION_DEFINES[serial], "-o", str(out), src])
        env = dict(os.environ, GLIBC_TUNABLES=GCC_GLIBC_TUNABLES)
    else:
        cc = next((i for i, a in enumerate(argv) if a.lower().endswith(("mwccps2.exe", "ee-gcc.exe"))), None)
        if cc is None:
            return None, "no compiler in command"
        if argv[cc].lower().endswith("ee-gcc.exe"):
            return None, "EE-GCC unit (not supported)"
        for old, new in REGION_COMPILERS.get(serial, {}).items():
            argv[cc] = argv[cc].replace(old, new)
        argv.insert(cc + 1, REGION_DEFINES[serial])
    r = subprocess.run(argv, cwd=ROOT, capture_output=True, text=True, env=env)
    if r.returncode:
        return None, "compile failed: " + (r.stdout + r.stderr).strip()[-2000:]
    return out, None


# --- checking ------------------------------------------------------------------

class UnitCheck:
    """Check the functions of one region-compiled unit."""

    def __init__(self, carry, unit, objpath):
        self.c, self.unit = carry, unit
        self.obj = ObjX(objpath)
        us = carry.us
        self.us_objname = us.link_object(unit)
        self.us_obj = ObjX(ROOT / self.us_objname) if self.us_objname else None
        self.funcs = []  # (name, sec, value, size, us block or None)
        us_by_name = {}
        if self.us_obj:
            for name, value, size, bind, stype, shndx in self.us_obj.symbols:
                if stype == STT_FUNC and (self.us_objname, shndx) in us.sec_addr:
                    us_by_name[name] = us.sec_addr[(self.us_objname, shndx)] + value
        for name, value, size, bind, stype, shndx in self.obj.symbols:
            if stype == STT_FUNC and size and 0 < shndx < len(self.obj.sections) and self.obj.code[shndx]:
                ua = us_by_name.get(name)
                b = carry.code_block(ua) if ua is not None else None
                self.funcs.append((name, shndx, value, size, b if b is not None and b.us == ua else None))
        self.section_base = {}  # own data section -> (region base, verified)
        self.last_fail = None

    # targets ---------------------------------------------------------------
    def us_section(self, shndx):
        """The US linked object's section corresponding to our section shndx (same index)."""
        if not self.us_obj or shndx >= len(self.us_obj.sections):
            return None
        a, b = self.obj.sections[shndx], self.us_obj.sections[shndx]
        if a != b and not b.startswith(".tail."):
            return None
        return shndx

    def same_contents(self, shndx):
        u = self.us_section(shndx)
        if u is None:
            return False
        if self.obj.types[shndx] == 8:
            return self.obj.sizes[shndx] == self.us_obj.sizes[u]
        return self.obj.data[shndx] == self.us_obj.data[u]

    def target(self, symidx):
        """(key, region address of the symbol or None, kind)."""
        name, value, size, bind, stype, shndx = self.obj.symbols[symidx]
        c, us = self.c, self.c.us
        if self.unit == "data/kor" and re.fullmatch(r"D_kor_[0-9A-F]{8}", name):
            return ("sym", name), int(name[-8:], 16), "region"
        if shndx == SHN_UNDEF or (bind in (1, 2) and name):
            if name in c.region_only:
                return ("sym", name), c.region_only[name], "region"
            ua = c.glob.get(name)
            if ua is None and shndx not in (SHN_UNDEF, SHN_COMMON) and self.us_objname:
                ua = c.local[self.us_objname].get(name)
            if ua is None and name in c.region_only:
                return ("sym", name), c.region_only[name], "region"
            m = REGION_ADDR_NAME.match(name) if ua is None else None
            if m:
                return ("sym", name), int(m.group(1), 16), "region"
            if ua is None:
                return ("sym", name), None, "unknown"
            return ("sym", name), c.to_region(("sym", name), ua), "us"
        # a section or local symbol of this object
        if stype != STT_SECTION and name:
            if self.obj.code[shndx]:
                ua = c.local[self.us_objname].get(name) if self.us_objname else None
                if ua is not None:
                    return ("local", name), c.to_region(("local", self.us_objname, name), ua), "us"
            # local data object: via its section
            key = ("sec", shndx)
            base = self.sec_region(shndx)
            return key, None if base is None else base + value, "sec"
        return ("sec", shndx), self.sec_region(shndx), "sec"

    def sec_region(self, shndx):
        if shndx in self.section_base:
            return self.section_base[shndx][0]
        if self.obj.code[shndx]:
            return None  # handled via function placement
        u = self.us_section(shndx)
        if u is not None and self.same_contents(shndx) and (self.us_objname, u) in self.c.us.sec_addr:
            ua = self.c.us.sec_addr[(self.us_objname, u)]
            r = self.c.to_region(("sec", self.us_objname, u), ua)
            if r is not None and self.obj.types[shndx] != 8:
                # The carry-over translates within located data blocks; PAL may have
                # inserted data inside one, so the contents must be there too.
                data, mask = masked(self.obj.data[shndx], self.obj.relocs.get(shndx, []), 0, self.obj.sizes[shndx])
                if not MaskedPattern(data, mask).equal(self.c.img, r):
                    r = None
            if r is not None:
                self.section_base[shndx] = (r, True)
                return r
        return None

    # functions -------------------------------------------------------------
    def fields(self, sec, start, size):
        relocs = [r for r in self.obj.relocs.get(sec, []) if start <= r[0] < start + size]
        pairs = self.obj.pairs.get(sec, {})
        return relocs, pairs

    def code_target_region(self, sec, off):
        """Region address of a code location in this object, from placed functions."""
        for name, s, value, size, b in self.funcs:
            if s == sec and value <= off < value + size and name in self.placed:
                return self.placed[name] + off - value
        return None

    def verify(self, sec, start, size, at, infer):
        """Check every relocated field of [start, start+size) placed at region address at.

        Returns (ok, unknown targets, inferred section bases)."""
        img = self.c.img
        relocs, pairs = self.fields(sec, start, size)
        unknown, inferred = set(), {}
        for off, rtype, sym in relocs:
            partner = pairs.get(off)
            if rtype in (HI16, LO16) and partner is not None and not start <= partner < start + size:
                partner = self.local_partner(self.obj, sec, off, rtype, sym, partner, relocs, pairs)
            a = addend(self.obj, sec, off, rtype, partner)
            raddr = at + off - start
            rpartner = at + partner - start if partner is not None else None
            if rtype == PC16:
                continue  # PC-relative: the masked bytes already fix it within the function
            key, base, kind = self.target(sym)
            name, value, ssize, bind, stype, shndx = self.obj.symbols[sym]
            if base is None and kind in ("sec",) and 0 < shndx < len(self.obj.sections) and self.obj.code[shndx]:
                base = self.code_target_region(shndx, 0)
                if base is not None and stype == STT_SECTION:
                    base = self.code_target_region(shndx, a)
                    a = 0 if base is not None else a
            if rtype in (HI16, LO16) and partner is None:
                got = img.word(raddr) & 0xFFFF
                if base is None or a is None:
                    unknown.add(key)
                    continue
                v = (base + a) & 0xFFFFFFFF
                want = ((v + 0x8000) >> 16) & 0xFFFF if rtype == HI16 else v & 0xFFFF
                if got != want:
                    self.last_fail = (off, rtype, str(key), got, want)
                    return False, unknown, inferred
                continue
            got = rp.field_value(img, img.gp, raddr, rtype, rpartner)
            if got is None:
                unknown.add(key)
                continue
            if rtype == R26:
                got &= 0x0FFFFFFC
            if base is None:
                if kind == "sec" and infer and not self.obj.code[shndx]:
                    b = (got - a) & 0xFFFFFFFF
                    if inferred.setdefault(shndx, b) != b:
                        self.last_fail = (off, rtype, str(key), b, inferred[shndx])
                        return False, unknown, inferred
                    continue
                if key[0] == "sym" and name in self.c.glob:
                    # A vote for the region address of the symbol (Carry.validate_symbols).
                    b = ((got - a) & 0x0FFFFFFC) if rtype == R26 else (got - a) & 0xFFFFFFFF
                    if inferred.setdefault(key, b) != b:
                        self.last_fail = (off, rtype, str(key), b, inferred[key])
                        return False, unknown, inferred
                elif (key[0] == "sym" and stype == STT_FUNC and ssize and 0 < shndx < len(self.obj.sections)
                      and self.obj.code[shndx] and a == 0 and self.function_at(shndx, value, ssize, got)):
                    continue  # a (weak) function of this object whose code is at the target
                unknown.add(key)
                continue
            want = (base + a) & 0xFFFFFFFF
            if rtype == R26:
                want &= 0x0FFFFFFC
            if (got != want and kind == "us" and key[0] == "sym" and infer
                    and (self.c.weak_data(name) or (getattr(self, "relax", False) and self.c.weak_resolved(name)))):
                b = (got - a) & 0xFFFFFFFF
                if inferred.setdefault(key, b) != b:
                    self.last_fail = (off, rtype, str(key), b, inferred[key])
                    return False, unknown, inferred
                unknown.add(key)
                continue
            if got != want:
                if (kind == "sec" and 0 < shndx < len(self.obj.sections) and not self.obj.code[shndx]
                        and self.obj.types[shndx] != 8 and self.content_at(shndx, (got - a) & 0xFFFFFFFF)):
                    continue  # identical copy of the contents (e.g. zero constants) elsewhere
                self.last_fail = (off, rtype, str(key), got, want)
                return False, unknown, inferred
        return True, unknown, inferred

    @staticmethod
    def local_partner(obj, sec, off, rtype, sym, partner, relocs, pairs):
        """An in-function HI16/LO16 partner when the ELF partner lies in another function.

        GNU as moves a HI16 next to any LO16 of the same symbol and addend in the section, so
        the recorded partner of an EE-GCC field is often in another function. A LO16 (HI16) of
        the same symbol inside this function that carries the same low addend forms the same
        address with this field, and both fields are still compared with the image."""
        lo16 = lambda o: obj.word(sec, o) & 0xFFFF
        if rtype == HI16:
            want = lo16(partner)
            c = [o for o, t, s in relocs if t == LO16 and s == sym and o > off and lo16(o) == want]
            return min(c) if c else None
        want = lo16(off)
        c = [o for o, t, s in relocs
             if t == HI16 and s == sym and o < off and pairs.get(o) is not None and lo16(pairs[o]) == want]
        return max(c) if c else None

    def content_at(self, shndx, addr):
        data, mask = masked(self.obj.data[shndx], self.obj.relocs.get(shndx, []), 0, self.obj.sizes[shndx])
        return MaskedPattern(data, mask).equal(self.c.img, addr)

    def function_at(self, shndx, value, size, addr):
        data, mask = masked(self.obj.data[shndx], self.obj.relocs.get(shndx, []), value, size)
        return MaskedPattern(data, mask).equal(self.c.img, addr)

    def run(self, hints):
        """Place and check every function; returns {name: result}."""
        self.placed = {}
        results = {}
        pending = list(self.funcs)
        # Two rounds: calls between functions of the unit resolve once placed.
        for _ in range(3):
            changed = False
            for name, sec, value, size, b in pending:
                if name in self.placed:
                    continue
                res = self.check_function(name, sec, value, size, b, hints)
                results[name] = res
                if res["status"] in ("match",):
                    self.placed[name] = res["region"]
                    if b is not None:
                        self.c.extra.setdefault(b.us, res["region"])
                    changed = True
            if not changed:
                break
        return results

    def same_as_us(self, name, sec, value, size):
        """Whether the function compiled to the same bytes and relocations as in the US build."""
        if not self.us_obj:
            return False

        def rel(obj, s, v, n):
            out = []
            for o, t, y in obj.relocs.get(s, []):
                if v <= o < v + n:
                    sn, _, _, _, _, sh = obj.symbols[y]
                    out.append((o - v, t, sn or (obj.sections[sh] if 0 < sh < len(obj.sections) else sh)))
            return out

        for n, v, s, _, st, sh in self.us_obj.symbols:
            if n == name and st == STT_FUNC and 0 < sh < len(self.us_obj.sections):
                return (s == size and self.us_obj.data[sh][v:v + s] == self.obj.data[sec][value:value + size]
                        and rel(self.us_obj, sh, v, s) == rel(self.obj, sec, value, size))
        return False

    def check_function(self, name, sec, value, size, b, hints):
        data, mask = masked(self.obj.data[sec], self.obj.relocs.get(sec, []), value, size)
        pat = MaskedPattern(data, mask)
        res = {"unit": self.unit, "size": size, "us": None if b is None else b.us,
               "report_name": None if b is None else b.name,
               "carry": None if b is None else b.status,
               "same_as_us": self.same_as_us(name, sec, value, size)}
        img = self.c.img
        hits = pat.find(img, 4, 64)
        near = []
        if b is not None:
            # Where the carry-over located it, where the alignment puts it,
            # then anywhere between its located US-order neighbours.
            # (a region_symbols.txt address for the function is tried too: tiny functions have more
            # identical copies than the search limit; the candidate is verified like any other)
            for a in (b.region, hints.get(b.us), self.c.region_only.get(name)):
                if a is not None and a not in near and pat.equal(img, a):
                    near.append(a)
            lo, hi = self.c.window(b)[2:]
            if 0 <= hi - lo <= 0x40000:
                near += [h for h in pat.find(img, 4, 16, lo, hi) if h not in near]
        order = near + [h for h in hits if h not in near]
        res["hits"] = len(hits)
        good = []
        for h in order[:80]:
            ok, unknown, inferred = self.verify(sec, value, size, h, True)
            if ok:
                good.append((h, unknown, inferred))
        # Identical code (e.g. static initialisers) can sit at several places;
        # prefer candidates whose inferred own sections hold the expected contents.
        sound = [g for g in good if self.inferred_contents_ok(g[2])]
        if sound and len(sound) < len(good):
            good = sound
        elif good and not sound:
            # The carry-over may pair identical code (and its bss) wrongly; let the
            # references to bss-only symbols vote instead, keeping only sound candidates.
            self.relax = True
            try:
                again = [(h,) + tuple(self.verify(sec, value, size, h, True)[1:]) for h in order[:80]
                         if self.verify(sec, value, size, h, True)[0]]
            finally:
                self.relax = False
            again = [g for g in again if self.inferred_contents_ok(g[2])]
            if again:
                good = again
                near = [g[0] for g in again if g[0] in near]
        if not order:
            res["status"] = "mismatch"
            return res
        if not good:
            res["status"] = "relocation"
            res["region"] = order[0]
            self.verify(sec, value, size, order[0], True)
            res["fail"] = self.last_fail
            return res
        near_good = [g for g in good if g[0] in near]
        if b is not None and b.region is not None and near_good and near_good[0][0] == b.region:
            near_good = near_good[:1]
        pick = near_good if len(near_good) == 1 else (good if len(good) == 1 and not near_good else None)
        if pick is None:
            res["status"] = "ambiguous"
            res["candidates"] = [g[0] for g in good[:8]]
            return res
        h, unknown, inferred = pick[0]
        res["region"] = h
        res["unknown"] = sorted(str(k) for k in unknown)
        # Keyed by name and index: merged units have several sections of one name.
        res["inferred"] = {f"{self.obj.sections[s]}#{s}": v for s, v in inferred.items() if isinstance(s, int)}
        res["sym_votes"] = {k[1]: v for k, v in inferred.items() if isinstance(k, tuple)}
        res["status"] = "unverified" if unknown else "match"
        return res

    def inferred_contents_ok(self, inferred):
        for s, base in inferred.items():
            if not isinstance(s, int) or self.obj.types[s] == 8:
                continue
            data, mask = masked(self.obj.data[s], self.obj.relocs.get(s, []), 0, self.obj.sizes[s])
            if not MaskedPattern(data, mask).equal(self.c.img, base):
                return False
        return True

    def check_data(self, symbol, size, address, *, section=None):
        """Verify a complete initialized symbol or section, including every relocated field."""
        if section is None:
            hits = [
                (start, sec) for name, start, n, _, stype, sec in self.obj.symbols
                if name == symbol and n == size and stype == 1
                and 0 < sec < len(self.obj.sections) and not self.obj.code[sec]
                and self.obj.types[sec] != 8 and start + size <= self.obj.sizes[sec]
            ]
        else:
            hits = [(0, section)] if (self.obj.sections[section] == symbol
                    and self.obj.sizes[section] == size and self.obj.types[section] == 1
                    and not self.obj.code[section]) else []
        if len(hits) != 1:
            return "expected one initialized data symbol or section of the declared size"
        start, sec = hits[0]
        relocs = self.obj.relocs.get(sec, [])
        if any(off < start + size and off + 4 > start and
               (rtype != R32 or off < start or off + 4 > start + size)
               for off, rtype, _ in relocs):
            return "unsupported or partial data relocation"
        data, mask = masked(self.obj.data[sec], relocs, start, size)
        if not MaskedPattern(data, mask).equal(self.c.img, address):
            return "compiled data bytes differ from retail"
        ok, unknown, inferred = self.verify(sec, start, size, address, False)
        if not ok:
            return f"data relocation differs from retail: {self.last_fail}"
        if unknown or inferred:
            return f"unverified data relocations: {sorted(map(str, unknown | inferred.keys()))}"
        return None

    def check_inferred(self, results):
        """Unit-wide consistency of inferred own-section bases, and their contents."""
        bases = defaultdict(set)
        for r in results.values():
            for sec, v in r.get("inferred", {}).items():
                bases[sec].add(v)
        verdict = {}
        for secname, vals in bases.items():
            shndx = int(secname.rsplit("#", 1)[1]) if "#" in secname else self.obj.sections.index(secname)
            if len(vals) != 1:
                verdict[secname] = False
                continue
            base = next(iter(vals))
            data, mask = masked(self.obj.data[shndx], self.obj.relocs.get(shndx, []), 0, self.obj.sizes[shndx])
            ok = self.obj.types[shndx] != 8 and MaskedPattern(data, mask).equal(self.c.img, base)
            verdict[secname] = ok
            if ok:
                self.section_base[shndx] = (base, True)
        for r in results.values():
            bad = [s for s in r.get("inferred", {}) if not verdict.get(s)]
            if bad and r["status"] == "match":
                r["status"] = "unverified"
                r.setdefault("unknown", []).extend(f"section {s} (contents not found at inferred base)" for s in bad)
        return verdict


# --- candidates (where unmatched US functions sit in the region) --------------------

def token(w):
    op = w >> 26
    if op == 0:
        return w  # SPECIAL: registers and function
    if op in (2, 3):
        return op << 26
    return w & 0xFFFF0000


def candidates(carry):
    """{US address: region address estimate} for every unlocated code block, by alignment."""
    img, us_img = carry.img, carry.us.image
    out = {}
    code = carry.code
    i = 0
    while i < len(code):
        if code[i].region is not None:
            i += 1
            continue
        j = i
        while j < len(code) and code[j].region is None:
            j += 1
        group = code[i:j]
        prev = code[i - 1] if i else None
        nxt = code[j] if j < len(code) else None
        i = j
        lo = prev.region + prev.size if prev else img.vaddr
        hi = nxt.region if nxt else img.end
        ulo = prev.us + prev.size if prev else us_img.vaddr
        uhi = nxt.us if nxt else group[-1].us + group[-1].size
        if not 0 < hi - lo <= 0x40000 or uhi - ulo > 0x40000:
            continue
        uw = [token(us_img.word(a)) for a in range(ulo, uhi, 4)]
        rw = [token(img.word(a)) for a in range(lo, hi, 4)]
        sm = difflib.SequenceMatcher(None, uw, rw, autojunk=False)
        ops = sm.get_opcodes()
        for b in group:
            k = (b.us - ulo) // 4
            for tag, i1, i2, j1, j2 in ops:
                if i1 <= k < i2 or (i1 == i2 == k):
                    if tag == "equal" or (i2 - i1 == j2 - j1):
                        r = j1 + (k - i1)
                    else:
                        r = j1
                    break
            else:
                r = len(rw)
            a = lo + 4 * r
            out[b.us] = (a + 15) & ~15 if a % 16 >= 8 else a & ~15
        _ = sm
    return out


def disasm(word, addr):
    import rabbitizer
    return rabbitizer.Instruction(word, vram=addr).disassemble()


def compiled_function_words(carry, b):
    """Words of US function block b compiled for the region (relocation fields as emitted)."""
    out, err = compile_unit(carry.us, b.unit, carry.serial, ROOT / "build" / "region" / carry.serial)
    if err:
        print(f"   compile: {err}")
        return None
    obj = ObjX(out)
    usobj = carry.us.link_object(b.unit)
    names = set()
    if usobj:
        uo = ObjX(ROOT / usobj)
        names = {n for n, v, s, bd, t, sh in uo.symbols
                 if t == STT_FUNC and carry.us.sec_addr.get((usobj, sh), -1) + v == b.us}
    for name, value, size, bind, stype, shndx in obj.symbols:
        if stype == STT_FUNC and name in names:
            d, mask = masked(obj.data[shndx], obj.relocs.get(shndx, []), value, size)
            return [(int.from_bytes(d[k:k + 4], "little"), int.from_bytes(mask[k:k + 4], "little"))
                    for k in range(0, len(d), 4)]
    print("   compiled function not found")
    return None


def cmd_diff(carry, names, length=None, compiled=False):
    hints = candidates(carry)
    for nm in names:
        bs = [b for b in carry.code if b.name == nm or b.unit + ":" + b.name == nm]
        if not bs:
            print(f"{nm}: no such US function")
            continue
        b = bs[0]
        r = b.region if b.region is not None else hints.get(b.us)
        print(f"== {b.name} ({b.unit}) us 0x{b.us:08X} size 0x{b.size:X} -> PAL "
              + (f"0x{r:08X}" if r is not None else "?") + f" [{b.status}]")
        if r is None:
            continue
        n = (length or b.size + 0x40) // 4
        ul = [disasm(carry.us.image.word(b.us + 4 * k), b.us + 4 * k) for k in range(b.size // 4)]
        if compiled:
            words = compiled_function_words(carry, b)
            if words is None:
                continue
            # relocated fields are taken from the region bytes, so only real differences show
            ul = [disasm((w & m) | (carry.img.word(r + 4 * k) & ~m & 0xFFFFFFFF), r + 4 * k)
                  for k, (w, m) in enumerate(words)]
            n = (length or 4 * len(words)) // 4
            rl = [disasm(carry.img.word(r + 4 * k), r + 4 * k) for k in range(n)]
            for line in difflib.unified_diff(ul, rl, "compiled", "PAL", n=3, lineterm=""):
                print(line)
            continue
        rl = [disasm(carry.img.word(r + 4 * k), r + 4 * k) for k in range(n)]
        for line in difflib.unified_diff(ul, rl, "US", "PAL", n=3, lineterm=""):
            print(line)


def us_function_objects(carry):
    """{US address: (ObjX, section, offset)} for the functions of every linked US object."""
    us, out, cache = carry.us, {}, {}
    for unit in carry.by_unit:
        objname = us.link_object(unit)
        if not objname:
            continue
        if objname not in cache:
            cache[objname] = ObjX(ROOT / objname)
        obj = cache[objname]
        for name, value, size, bind, stype, shndx in obj.symbols:
            if stype == STT_FUNC and (objname, shndx) in us.sec_addr:
                out[us.sec_addr[(objname, shndx)] + value] = (obj, shndx, value)
    return out


def classify_one(carry, b, r, fobj, same=None):
    """Compare a US function word by word with the region bytes at r (same length).

    Returns (changed immediates [(us, region)], number of other differing words); immediates
    of identical I-type instructions are counted into the Counter same, if given."""
    obj, sec, value = fobj
    data, mask = masked(obj.data[sec], obj.relocs.get(sec, []), value, b.size)
    imm, other = [], 0
    for k in range(0, b.size, 4):
        m = int.from_bytes(mask[k:k + 4], "little")
        u = int.from_bytes(data[k:k + 4], "little")
        p = carry.img.word(r + k)
        op = u >> 26
        itype = m == 0xFFFFFFFF and op not in (0, 2, 3, 0x0F)
        if (u ^ p) & m == 0:
            if itype and same is not None:
                same[u & 0xFFFF] += 1
            continue
        if itype and (u ^ p) >> 16 == 0:
            imm.append((u & 0xFFFF, p & 0xFFFF))
        else:
            other += 1
    return imm, other


def classify_all(carry):
    """{class: [(block, region address, changed immediates, unchanged immediate Counter)]}."""
    hints = candidates(carry)
    fobjs = us_function_objects(carry)
    cls = defaultdict(list)
    for b in carry.code:
        if b.status == "matched":
            continue
        r = b.region if b.region is not None else hints.get(b.us)
        if r is None or b.us not in fobjs:
            cls["no-candidate"].append((b, r, None, None))
            continue
        best = None
        # The estimate is rounded to 16 bytes; try a few nearby alignments.
        for d in (0, -16, 16, -32, 32, -8, 8):
            same = Counter()
            imm, other = classify_one(carry, b, r + d, fobjs[b.us], same)
            if best is None or other < best[2]:
                best = (r + d, imm, other, same)
            if not other:
                break
        r, imm, other, same = best
        if other:
            cls["different"].append((b, r, other, None))
        elif imm:
            cls["immediates"].append((b, r, imm, same))
        else:
            cls["relocations-only"].append((b, r, None, None))
    return cls, fobjs


def cmd_classify(carry):
    cls, _ = classify_all(carry)
    pairs = Counter()
    for b, r, imm, same in cls["immediates"]:
        for x in set(imm):
            pairs[x] += 1
    for k, v in cls.items():
        print(f"{k}: {len(v)} functions, {sum(t[0].size for t in v)} bytes")
    for b, r, imm, same in sorted(cls["immediates"], key=lambda t: t[0].us):
        print(f"  IMM {b.name} {b.unit} us 0x{b.us:08X} pal 0x{r:08X} size 0x{b.size:X}: "
              + " ".join(f"{u:#x}->{p:#x}" for u, p in sorted(set(imm))))
    for b, r, _, _ in cls["relocations-only"]:
        print(f"  REL {b.name} {b.unit} us 0x{b.us:08X} pal 0x{r:08X} size 0x{b.size:X}")
    for b, r, other, _ in sorted(cls["different"], key=lambda t: t[0].us):
        print(f"  DIFF {b.name} {b.unit} us 0x{b.us:08X} pal ~0x{r:08X} size 0x{b.size:X}: {other} words differ")
    print("most common immediate changes:")
    for (u, p), n in pairs.most_common(40):
        print(f"  {u:#06x} -> {p:#06x}  ({p - u:+#x}) in {n} functions")


# --- main ------------------------------------------------------------------------

def load_existing(path):
    return json.loads(path.read_text()) if path.exists() else {}


def switch_table(obj, image, function, start, address, size):
    """Find a complete switch table by its owner, not MW's unstable @NNN label."""
    if address < image.vaddr or address + size > image.end or address % 4:
        return None
    hits = []
    for sec, relocs in obj.relocs.items():
        if (obj.code[sec] or obj.types[sec] != 1 or obj.sizes[sec] != size
                or size % 4 or sorted(off for off, _, _ in relocs) != list(range(0, size, 4))):
            continue
        targets = {sym for _, _, sym in relocs}
        if len(targets) != 1 or any(kind != R32 for _, kind, _ in relocs):
            continue
        name, value, length, _, kind, code = obj.symbols[targets.pop()]
        if name != function or kind != STT_FUNC or not obj.code[code]:
            continue
        # Every entry is a local instruction offset in this build's function.
        if any(obj.word(sec, off) % 4 or obj.word(sec, off) >= length
               or image.word(address + off) != start + obj.word(sec, off)
               for off, _, _ in relocs):
            continue
        for off, kind, sym in obj.relocs.get(code, []):
            lo = obj.pairs[code].get(off)
            if (kind == HI16 and lo is not None and obj.symbols[sym][-1] == sec
                    and value <= off < value + length and value <= lo < value + length
                    and obj.symbols[sym][1] + addend(obj, code, off, kind, lo) == 0
                    and rp.field_value(image, image.gp, start + off - value, kind,
                                       start + lo - value) == address):
                hits.append(sec)
                break
    return hits[0] if len(hits) == 1 else None


def literal_loads(obj, image, function, start):
    """Yield direct loads of complete initialized compiler literals."""
    for name, value, length, _, kind, code in obj.symbols:
        if name != function or kind != STT_FUNC or not length or not obj.code[code]:
            continue
        for off, rtype, sym in obj.relocs.get(code, []):
            lo = obj.pairs[code].get(off)
            if (rtype != HI16 or lo is None or not value <= off < value + length
                    or not value <= lo < value + length):
                continue
            label, offset, n, _, stype, sec = obj.symbols[sym]
            if (stype != 1 or not n or not re.fullmatch(r"@\d+", label)
                    or obj.types[sec] != 1 or obj.code[sec] or offset + n > obj.sizes[sec]
                    or addend(obj, code, off, rtype, lo) != 0):
                continue
            address = rp.field_value(image, image.gp, start + off - value, rtype, start + lo - value)
            if image.vaddr <= address and address + n <= image.end:
                yield address, n, label, sec, offset


def referenced_literal(obj, image, function, start, address, size):
    """Identify a whole compiler literal by its owner's linked address load."""
    hits = {(label, sec, offset) for addr, n, label, sec, offset in literal_loads(obj, image, function, start)
            if addr == address and n == size}
    return hits.pop() if len(hits) == 1 else None


def native_literals(checks, results):
    """Verify regional literals without requiring a corresponding US object."""
    rows = {}
    for unit, checker in sorted(checks.items()):
        for name, start in sorted(checker.placed.items()):
            result = results[unit][name]
            if result["status"] != "match" or (result["carry"] is None and checker.c.region_only.get(name) != start):
                continue
            for addr, size, label, sec, offset in literal_loads(checker.obj, checker.c.img, name, start):
                if (addr, size) in rows or checker.check_data(label, size, addr) is not None:
                    continue
                rows[addr, size] = dict(region_address=f"0x{addr:08X}", size=size, unit=unit, owner=name)
                if not offset:
                    rows[addr, size]["align"] = checker.obj.aligns[sec]
    return [rows[k] for k in sorted(rows)]


def check_anchored_data(carry, checks, anchors, units):
    rows = []
    for anchor in anchors:
        us = int(anchor["us_address"], 16)
        region = int(anchor["region_address"], 16)
        field = next(key for key in rp.DATA_IDENTITIES if key in anchor)
        key = anchor[field]
        symbol = key["us"] if isinstance(key, dict) and field == "literal_function" else key
        block = carry.data_block(us)
        if block is None or block.us != us:
            sys.exit(f"{symbol}: US anchor {us:#010x} is not the start of a data block")
        if block.unit not in units:
            continue
        checker = checks.get(block.unit)
        if checker is None or checker.us_obj is None:
            sys.exit(f"{carry.serial}: {block.unit} {symbol}: missing US or region object")
        section = None
        region_size = anchor.get("region_size", block.size)
        identity = symbol
        if field in ("switch_function", "literal_function"):
            owners = [b for name, _, _, _, b in checker.funcs if name == symbol and b is not None]
            if len(owners) != 1 or symbol not in checker.placed:
                sys.exit(f"{carry.serial}: {symbol}: no unique matched data owner")
        if field == "literal_function":
            owner = key["region"] if isinstance(key, dict) else symbol
            if owner not in checker.placed:
                sys.exit(f"{carry.serial}: {owner}: unmatched regional literal owner")
            if owner != symbol:
                i, j = us - carry.us.image.vaddr, region - carry.img.vaddr
                if carry.us.image.bytes[i:i + block.size] != carry.img.bytes[j:j + region_size]:
                    sys.exit(f"{carry.serial}: {symbol}: moved literal differs between builds")
            source = referenced_literal(checker.us_obj, carry.us.image, symbol, owners[0].us, us, block.size)
            target = referenced_literal(checker.obj, carry.img, owner, checker.placed[owner], region, region_size)
            if (source is None or target is None
                    or carry.us.sec_addr.get((checker.us_objname, source[1])) != us - source[2]):
                sys.exit(f"{carry.serial}: {symbol}: literal or owner reference differs")
            identity = target[0]
        elif field == "switch_function":
            source = switch_table(checker.us_obj, carry.us.image, symbol, owners[0].us, us, block.size)
            section = switch_table(checker.obj, carry.img, symbol, checker.placed[symbol], region, region_size)
            if (source is None or carry.us.sec_addr.get((checker.us_objname, source)) != us
                    or section is None):
                sys.exit(f"{carry.serial}: {symbol}: switch table or owner reference differs")
            identity = checker.obj.sections[section]
        elif field == "section":
            # GCC pools literals without an STT_OBJECT. Match by name in each
            # raw object; section indices can differ between compiler versions.
            raw = ObjX(ROOT / (carry.us.base_of[block.unit][:-2] + ".raw.o"))
            us_hits = [i for i, name in enumerate(raw.sections) if name == symbol]
            hits = [i for i, name in enumerate(checker.obj.sections) if name == symbol]
            if len(us_hits) != 1 or len(hits) != 1:
                sys.exit(f"{carry.serial}: {block.unit} {symbol}: expected one section per object")
            i = us_hits[0]
            if (carry.us.sec_addr.get((checker.us_objname, i)) != us
                    or raw.types[i] != 1 or raw.code[i] or raw.sizes[i] != block.size
                    or checker.us_obj.data[i] != raw.data[i]):
                sys.exit(f"{carry.serial}: {block.unit} {symbol}: no corresponding US data section")
            section = hits[0]
        elif not any(
            name == symbol and size == block.size and stype == 1
            and (base := carry.us.sec_addr.get((checker.us_objname, sec))) is not None
            and base + offset == block.us
            for name, offset, size, _, stype, sec in checker.us_obj.symbols
        ):
            sys.exit(f"{carry.serial}: {block.unit} {symbol}: US symbol does not cover the anchored block")
        why = checker.check_data(identity, region_size, region, section=section)
        if why:
            sys.exit(f"{carry.serial}: {block.unit} {symbol}: {why}")
        row = {"us_address": f"0x{us:08X}", "region_address": f"0x{region:08X}",
               field: key, "size": block.size}
        if "region_size" in anchor:
            row["region_size"] = region_size
        rows.append(row)
    return rows


# Retail initializers that are never committed (software key material). Region source
# includes them from src/gamedata/<serial>/ (gitignored); each is a macro holding the
# little-endian words at that address in the local retail executable.
LOCAL_INITIALIZERS = {
    "SCES_520.33": ("softkey.inc", [("PAL_SOFTWARE_KEY_0049EFA8", 0x0049EFA8, 64),
                                    ("PAL_SOFTWARE_KEY_0049EFE8", 0x0049EFE8, 64)]),
    "SCKA_200.32": ("softkey.inc", [("KOR_SOFTWARE_KEY_004A4B08", 0x004A4B08, 64),
                                    ("KOR_SOFTWARE_KEY_004A4B48", 0x004A4B48, 64)]),
}


def write_local_initializers(carry):
    """Generate the serial's local initializer include from its retail image."""
    entry = LOCAL_INITIALIZERS.get(carry.serial)
    if not entry:
        return None
    name, objects = entry
    img = carry.img
    lines = ["/* Generated by tools/region_match.py from the local retail executable. Do not commit. */"]
    for macro, addr, size in objects:
        if size % 4 or not (img.vaddr <= addr and addr + size <= img.end):
            raise ValueError(f"{macro}: 0x{addr:08X}+{size} is outside the retail image")
        words = ", ".join(f"0x{img.word(addr + i):08X}" for i in range(0, size, 4))
        lines.append(f"#define {macro} {{{words}}}")
    path = ROOT / "src" / "gamedata" / carry.serial / name
    path.parent.mkdir(parents=True, exist_ok=True)
    text = "\n".join(lines) + "\n"
    if not path.exists() or path.read_text() != text:
        path.write_text(text, newline="\n")
    return path


def check_native_data(carry, outdir, tag):
    """Compile regional data using the lobby data compiler and flags."""
    write_local_initializers(carry)
    template = "build/src/data/d_004976E0.raw.o"
    argv = shlex.split(ninja_command(template) or "")
    if argv[-3:] != ["-o", template, "src/data/d_004976E0.c"]:
        raise ValueError("expected the direct MWCC lobby data compile command")
    path = outdir / f"{tag}.o"
    subprocess.run(argv[:-3] + [REGION_DEFINES[carry.serial], "-o", str(path), f"src/data/{tag}.c"],
                   cwd=ROOT, check=True)
    check = UnitCheck(carry, f"data/{tag}", path)
    pattern = re.compile(fr"D_{tag}_[0-9A-F]{{8}}")
    rows = []
    for name, offset, size, _, kind, sec in check.obj.symbols:
        if not sec or kind != 1:
            continue
        if (not pattern.fullmatch(name) or offset or not size
                or check.obj.types[sec] != 1 or check.obj.sizes[sec] != size):
            raise ValueError(f"expected a complete initialized regional object: {name}")
        addr = int(name[-8:], 16)
        if addr % check.obj.aligns[sec]:
            raise ValueError(f"{name}: misaligned regional object")
        error = check.check_data(name, size, addr)
        if error:
            raise ValueError(f"{name}: {error}")
        targets = []
        for off, _, sym in check.obj.relocs.get(sec, []):
            label = check.obj.symbols[sym][0]
            if not pattern.fullmatch(label):
                raise ValueError(f"{name}: expected a regional object reference")
            base = int(label[-8:], 16)
            addend = check.obj.word(sec, off)
            targets.append([base, addend] if addend else base)
        rows.append(dict(symbol=name, size=size, targets=targets, align=check.obj.aligns[sec]))
    if not rows:
        raise ValueError("no regional data emitted")
    return sorted(rows, key=lambda row: row["symbol"])


def cmd_check(carry, units, jobs, out_json):
    serial = carry.serial
    full_check = not units
    outdir = ROOT / "build" / "region" / serial
    anchors = rp.data_anchors(carry.cfg)
    if not units:
        units = sorted({b.unit for b in carry.code if b.status != "matched"} | guarded_units(carry))
        units = sorted(set(units) | {
            b.unit for b in carry.data if any(b.us == int(a["us_address"], 16) for a in anchors)
        })
    with ThreadPoolExecutor(jobs) as ex:
        compiled = dict(zip(units, ex.map(lambda u: compile_unit(carry.us, u, serial, outdir), units)))
    hints = candidates(carry)
    all_results, errors, verdicts = {}, {}, {}
    # Units in US order; repeat so calls into later units resolve and inferred symbols
    # (validated between rounds) apply.
    order = sorted(units, key=lambda u: min((b.us for b in carry.by_unit.get(u, [])), default=0))
    checks = {}
    for u in order:
        path, err = compiled[u]
        if err:
            errors[u] = err
            continue
        checks[u] = UnitCheck(carry, u, path)
    for _ in range(4):
        n_extra = len(carry.extra)
        for u, uc in checks.items():
            res = uc.run(hints)
            verdicts[u] = uc.check_inferred(res)
            all_results[u] = res
        votes = defaultdict(set)
        for res in all_results.values():
            for r in res.values():
                if r["status"] == "unverified":
                    for nm, v in r.get("sym_votes", {}).items():
                        votes[nm].add(v)
        # Functions located this round (region_only, or US-named ones in `extra`) may
        # resolve calls from units checked earlier in the round.
        grew = carry.add_region_only(all_results) or len(carry.extra) != n_extra
        if not carry.validate_symbols(votes) and not grew:
            break
    print(f"  {len(carry.sym_region)} referenced symbols located by inference: "
          + ", ".join(f"{n} {k}" for k, n in sorted(Counter(carry.sym_evidence[s] for s in carry.sym_region).items())))
    rejected = {s: e for s, e in carry.sym_evidence.items() if s not in carry.sym_region}
    if rejected:
        print(f"  {len(rejected)} inferred symbols rejected: "
              + ", ".join(f"{s} ({e})" for s, e in sorted(rejected.items())[:20]))
    new, same, regress, summary = [], [], [], Counter()
    for u, res in sorted(all_results.items()):
        for name, r in res.items():
            if r["carry"] is None:
                continue  # not a report function (e.g. a weak copy the link dropped)
            summary[(r["carry"], "same" if r["same_as_us"] else "region", r["status"])] += 1
            if r["status"] == "match" and r["carry"] != "matched":
                (same if r["same_as_us"] else new).append((u, name, r))
            if r["carry"] == "matched" and r["status"] != "match":
                regress.append((u, name, r))
    for (cs, code, st), n in sorted(summary.items()):
        print(f"  carry {cs:10s} code {code:6s} -> {st:10s} {n}")
    print(f"  {len(same)} functions the carry-over missed match with unchanged (US) code")
    skipped = Counter(e.splitlines()[0] for e in errors.values() if not e.startswith("compile failed"))
    for e, n in sorted(skipped.items()):
        print(f"  skipped {n} units: {e}")
    for u, e in sorted(errors.items()):
        if e.startswith("compile failed"):
            print(f"  ERROR {u}: {e}")
    print(f"{serial}: {len(new)} functions newly matched by region source, {len(regress)} carried-over functions not matching")
    for u, name, r in regress[:50]:
        print(f"  REGRESSION {u} {name}: {r['status']}")
    # A tentative carry placement can point to another, similar initializer.
    # Resolve data pointers against the final compiled matches, not those guesses.
    for _, _, result in new + same:
        block = carry.code_block(result["us"])
        if block is not None and block.us == result["us"]:
            block.region = result["region"]
    data_matches = check_anchored_data(carry, checks, anchors, units)
    if data_matches:
        print(f"  {len(data_matches)} anchored data blocks matched compiled region source")
    if out_json:
        doc = {
            "serial": serial,
            "generated_by": "tools/region_match.py check",
            "define": REGION_DEFINES[serial],
            "matched": [
                {"name": r["report_name"] or name, "symbol": name, "unit": u,
                 "region_address": f"0x{r['region']:08X}",
                 "us_address": None if r["us"] is None else f"0x{r['us']:08X}",
                 "size": r["size"], "carry_status": r["carry"]}
                for u, name, r in sorted(new, key=lambda t: t[2]["region"])],
            "region_only": [
                {"symbol": name, "unit": u, "region_address": f"0x{r['region']:08X}", "size": r["size"]}
                for u, res in sorted(all_results.items()) for name, r in sorted(res.items())
                if r["carry"] is None and r["status"] == "match" and name in carry.region_only],
            "unchanged_code": [
                {"name": r["report_name"], "unit": u, "region_address": f"0x{r['region']:08X}",
                 "us_address": f"0x{r['us']:08X}", "size": r["size"], "carry_status": r["carry"]}
                for u, name, r in sorted(same, key=lambda t: t[2]["region"])],
        }
        path = ROOT / "progress" / serial / "region_matches.json"
        if units and out_json == "merge":
            old = load_existing(path)
            for key in ("matched", "unchanged_code"):
                keep = [m for m in old.get(key, []) if m["unit"] not in all_results]
                doc[key] = sorted(keep + doc[key], key=lambda m: m["region_address"])
            if anchors:
                configured = {int(a["us_address"], 16) for a in anchors}
                for row in old.get("data_matches", []):
                    address = int(row["us_address"], 16)
                    block = carry.data_block(address)
                    if address in configured and block is not None and block.unit not in units:
                        data_matches.append(row)
        if anchors:
            doc["data_matches"] = sorted(data_matches, key=lambda x: int(x["us_address"], 16))
        if full_check:
            doc["native_literals"] = native_literals(checks, all_results)
            doc["image_sha256"] = carry.cfg["sha256"]
            tag = rp.NATIVE_TAGS[serial]
            doc[f"{tag}_objects"] = check_native_data(carry, outdir, tag)
        doc["count"] = len(doc["matched"])
        doc["bytes"] = sum(m["size"] for m in doc["matched"])
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(json.dumps(doc, indent=1) + "\n", newline="\n")
        print(f"wrote {path.relative_to(ROOT)} ({doc['count']} functions, {doc['bytes']} bytes)")
    (outdir / "check.json").write_text(json.dumps(
        {u: res for u, res in all_results.items()}, indent=1, default=str) + "\n")
    return new, regress


def guarded_units(carry):
    """Units whose source mentions region guards (so changed code is always rechecked)."""
    out = set()
    for unit in carry.by_unit:
        src = ROOT / "src" / (unit + ".c")
        for cand in (src, src.with_suffix(".cpp")):
            if cand.exists() and "region.h" in cand.read_text(errors="replace"):
                out.add(unit)
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--serial", default="SCES_520.33")
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("check", help="compile units for the region and check their functions")
    c.add_argument("units", nargs="*", help="report units (default: every unit with an unmatched function "
                                            "or a region guard); with units, results merge into the json")
    c.add_argument("-j", "--jobs", type=int, default=os.cpu_count() or 4)
    c.add_argument("--no-write", action="store_true", help="do not write progress/<serial>/region_matches.json")
    sub.add_parser("candidates", help="estimated region addresses of the unmatched US functions")
    d = sub.add_parser("diff", help="disassembly diff of US functions and their region candidates")
    d.add_argument("names", nargs="+")
    d.add_argument("--length", type=lambda s: int(s, 0))
    d.add_argument("--compiled", action="store_true",
                   help="diff the unit compiled for the region (instead of the US bytes) with the candidate")
    sub.add_parser("classify", help="sort unmatched functions by how their region candidate differs")
    args = ap.parse_args()
    carry = Carry(args.serial)
    if args.cmd == "check":
        mode = None if args.no_write else ("merge" if args.units else "full")
        new, regress = cmd_check(carry, args.units, args.jobs, mode)
        sys.exit(1 if regress else 0)
    elif args.cmd == "candidates":
        hints = candidates(carry)
        for b in carry.code:
            if b.status != "matched":
                r = b.region if b.region is not None else hints.get(b.us)
                print(f"{b.name} us:0x{b.us:08X} size:0x{b.size:X} {b.unit} {b.status} pal:"
                      + (f"0x{r:08X}" if r is not None else "?"))
    elif args.cmd == "diff":
        cmd_diff(carry, args.names, args.length, args.compiled)
    elif args.cmd == "classify":
        cmd_classify(carry)


if __name__ == "__main__":
    main()
