"""IRX analysis helpers: sections, relocations, import/export tables, function boundaries."""
import re, struct, glob, os, json
from elftools.elf.elffile import ELFFile
from capstone import Cs, CS_ARCH_MIPS, CS_MODE_MIPS32, CS_MODE_LITTLE_ENDIAN

SDK = os.environ.get('PS2SDK_SRC', '/home/claude/work/ref/ps2sdk')   # only needed to rebuild imports.json

def s16(v):
    return v - 0x10000 if v & 0x8000 else v

def import_db():
    cache = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'imports.json')
    if os.path.exists(cache):
        return json.load(open(cache))
    db = {}
    for path in glob.glob(SDK + '/**/*.h', recursive=True):
        text = open(path, errors='replace').read()
        m = re.search(r'#define\s+(\w+)_IMPORTS_start\s+DECLARE_IMPORT_TABLE\(\s*(\w+)\s*,', text)
        if not m:
            continue
        lib = m.group(2)
        d = db.setdefault(lib, {})
        for o, n in re.findall(r'#define\s+I_\w+\s+DECLARE_IMPORT\(\s*(\d+)\s*,\s*(\w+)\s*\)', text):
            d.setdefault(o, n)
    json.dump(db, open(cache, 'w'))
    return db

class Irx:
    def __init__(self, path):
        self.path = path
        self.raw = open(path, 'rb').read()
        self.elf = ELFFile(open(path, 'rb'))
        self.sec = {s.name: s for s in self.elf.iter_sections()}
        if '.text' not in self.sec:      # section names unusable (DONGLE.IRX): go by type and flags
            self.sec = {}
            for s in self.elf.iter_sections():
                t, f = s['sh_type'], s['sh_flags']
                if t == 'SHT_PROGBITS' and f & 4 and s['sh_size'] and '.text' not in self.sec: self.sec['.text'] = s
                elif t == 'SHT_PROGBITS' and f & 2 and s['sh_size'] and '.data' not in self.sec: self.sec['.data'] = s
                elif t == 'SHT_NOBITS' and '.bss' not in self.sec: self.sec['.bss'] = s
                elif t == 0x70000080: self.sec['.iopmod'] = s
        self.text = self.sec['.text'].data()
        self.text_size = len(self.text)
        # one flat image: text, rodata, data follow each other by sh_addr
        end = max(s['sh_addr'] + s['sh_size'] for s in self.elf.iter_sections() if s['sh_type'] in ('SHT_PROGBITS', 'SHT_NOBITS') and s['sh_flags'] & 2)
        self.image = bytearray(end)
        for s in self.elf.iter_sections():
            if s['sh_type'] == 'SHT_PROGBITS' and s['sh_flags'] & 2:
                self.image[s['sh_addr']:s['sh_addr'] + s['sh_size']] = s.data()
        self.relocs = {}
        self.lo_words = set()
        for s in self.elf.iter_sections():
            if s['sh_type'] == 'SHT_REL':
                target = self.elf.get_section(s['sh_info'])
                data = s.data()
                for i in range(0, len(data), 8):
                    off, info = struct.unpack_from('<II', data, i)
                    kind = info & 0xff
                    if kind == 6 and off + 4 <= len(self.image) and (struct.unpack_from('<I', self.image, off)[0] >> 16) == 0 and off >= 4:
                        self.lo_words.add(off); kind = 0   # LO16 on a bare data word in .text (989NOMID); kept as data
                    if kind == 5 and struct.unpack_from('<I', self.image, off)[0] == 0:
                        continue      # the dummy HI16 partner of such a table
                    self.relocs[off] = kind   # r_offset is module-relative already
        mod = self.sec.get('.iopmod')
        self.name = None
        if mod:
            d = mod.data()
            self.modinfo = struct.unpack_from('<6I', d, 0)
            self.version = struct.unpack_from('<H', d, 24)[0]
            self.name = d[26:].split(b'\0')[0].decode()
        self.entry = self.elf['e_entry']
        self._tables()
        self._text_data()

    def u32(self, a):
        return struct.unpack_from('<I', self.image, a)[0]

    def _tables(self):
        db = import_db()
        self.imports = {}     # stub address -> (lib, ordinal, name)
        self.import_tables = []
        self.exports = []     # (libname, version, [addresses])
        self.export_tables = []
        a = 0
        while a < self.text_size - 20:
            w = self.u32(a)
            if w == 0x41E00000 and self.u32(a + 4) == 0:
                ver = self.u32(a + 8)
                lib = bytes(self.image[a + 12:a + 20]).split(b'\0')[0].decode('latin1')
                p = a + 20
                start = a
                while p < self.text_size and self.u32(p) == 0x03E00008:
                    ordinal = self.u32(p + 4) & 0xffff
                    name = db.get(lib, {}).get(str(ordinal))
                    self.imports[p] = (lib, ordinal, name)
                    p += 8
                while p < self.text_size and self.u32(p) == 0 and p < start + 20 + 8 * 1000:
                    p += 4
                    if (p - start) >= 8 and self.u32(p - 8) == 0: break
                self.import_tables.append((start, p, lib, ver))
                a = p
                continue
            if w == 0x41C00000 and self.u32(a + 4) == 0:
                ver = self.u32(a + 8)
                lib = bytes(self.image[a + 12:a + 20]).split(b'\0')[0].decode('latin1')
                p = a + 20
                funcs = []
                while p < self.text_size and (self.relocs.get(p) == 2 or
                                              (self.u32(p) == 0 and self.relocs.get(p + 4) == 2 and len(funcs) < 4)):
                    funcs.append(self.u32(p) if self.relocs.get(p) == 2 else None); p += 4
                self.exports.append((lib, ver, funcs))
                self.export_tables.append((a, p + 4, lib, ver))
                a = p + 4
                continue
            a += 4

    def _text_data(self):
        """Runs of relocated data words inside .text: jump tables, function tables, other data.
        All are excluded from code. self.text_data holds only real jump tables."""
        self.text_data = []; self.text_other = []; self.table_funcs = set()
        offs = sorted([o for o, t in self.relocs.items() if t == 2 and o < self.text_size and not self.in_table(o)] + list(self.lo_words))
        runs, run = [], []
        for o in offs:
            if run and o == run[-1] + 4 and (o in self.lo_words) == (run[-1] in self.lo_words): run.append(o)
            else:
                if run: runs.append(run)
                run = [o]
        if run: runs.append(run)
        def after_return(t):
            p = t - 4
            while p >= 0 and self.u32(p) == 0: p -= 4
            return p < 4 or self.u32(p - 4) == 0x03E00008 or self.u32(p) == 0x03E00008 or self.in_table(p)
        for run in runs:
            r = (run[0], run[-1] + 4, 'data', 0)
            if run[0] in self.lo_words:
                self.text_other.append(r)
            elif all(after_return(self.u32(o)) for o in run):
                self.text_other.append(r)
                self.table_funcs.update(self.u32(o) for o in run if self.u32(o) < self.text_size)
            else:
                self.text_data.append(r)

    def hilo(self):
        """Pair every LO16 with the HI16 that loaded its base register.
        Returns (lo_off -> (hi_off, address), hi_off -> [addresses])."""
        if hasattr(self, '_hilo'): return self._hilo
        reg = {}
        lo, hi = {}, {}
        last = None
        for off in sorted(self.relocs):
            t = self.relocs[off]
            w = self.u32(off)
            if t == 5:
                reg[(w >> 16) & 31] = off
                last = off
            elif t == 6:
                h = reg.get((w >> 21) & 31, last)
                if h is None: continue
                v = (((self.u32(h) & 0xffff) << 16) + s16(w & 0xffff)) & 0xffffffff
                lo[off] = (h, v)
                hi.setdefault(h, []).append(v)
                if (w >> 26) == 9 and ((w >> 16) & 31) != ((w >> 21) & 31):
                    pass
        self._hilo = (lo, hi)
        return self._hilo

    def in_table(self, a):
        for s, e, *_ in self.import_tables + self.export_tables + getattr(self, 'text_data', []) + getattr(self, 'text_other', []):
            if s <= a < e:
                return True
        return False

    def disasm(self, start, end):
        md = Cs(CS_ARCH_MIPS, CS_MODE_MIPS32 | CS_MODE_LITTLE_ENDIAN)
        md.detail = False
        out = []
        for a in range(start, end, 4):
            w = self.u32(a)
            l = list(md.disasm(bytes(self.image[a:a + 4]), a))
            out.append((a, w, l[0].mnemonic if l else '.word', l[0].op_str if l else hex(w)))
        return out

    def functions(self):
        """Function starts: entry, exports, jal targets, text pointers from relocations, and
        code following a return that nothing branches into."""
        starts = {self.entry}
        for _, _, fs in self.exports:
            starts.update(f for f in fs if f is not None and f < self.text_size)
        code_end = self.text_size
        branch_targets = set()
        self.branch_pairs = []
        for a in range(0, self.text_size, 4):
            if self.in_table(a):
                continue
            w = self.u32(a)
            op = w >> 26
            if op == 3:  # jal
                t = (w & 0x3ffffff) << 2
                if t < self.text_size and self.relocs.get(a) == 4:
                    starts.add(t)
            elif op == 2 and self.relocs.get(a) == 4:
                branch_targets.add((w & 0x3ffffff) << 2); self.branch_pairs.append((a, (w & 0x3ffffff) << 2))
            elif op in (4, 5, 6, 7) or (op == 1 and ((w >> 16) & 0x1f) in (0, 1, 16, 17)):
                t = a + 4 + (struct.unpack('<h', struct.pack('<H', w & 0xffff))[0] << 2)
                branch_targets.add(t); self.branch_pairs.append((a, t))
        # pointers: R_MIPS_32 words and HI16/LO16 pairs that land in text
        pend = None
        for off in sorted(self.relocs):
            t = self.relocs[off]
            if t == 2:
                v = self.u32(off)
                if v < self.text_size and v % 4 == 0 and not self.in_table(off):
                    self.ptrs = getattr(self, 'ptrs', set()); self.ptrs.add(v)
            elif t == 5:
                pend = (off, self.u32(off) & 0xffff)
            elif t == 6 and pend:
                lo = struct.unpack('<h', struct.pack('<H', self.u32(off) & 0xffff))[0]
                v = (pend[1] << 16) + lo
                op = self.u32(off) >> 26
                if op == 9 and v < self.text_size and v % 4 == 0:   # addiu: address taken
                    self.ptrs = getattr(self, 'ptrs', set()); self.ptrs.add(v)
        self.branch_targets = branch_targets
        return starts

def md_words(irx, a, n):
    return [irx.u32(a + 4 * i) for i in range(n)]


def find_functions(x):
    """Return sorted list of (start, end) for code in .text, excluding import/export tables."""
    starts = set(x.functions())
    rod = x.sec.get('.rodata'); ro = (rod['sh_addr'], rod['sh_addr'] + rod['sh_size']) if rod else (0, 0)
    x.jump_labels = set()
    pend = None
    for off in sorted(x.relocs):
        t = x.relocs[off]
        if t == 2 and not x.in_table(off):
            v = x.u32(off)
            if v < x.text_size and v % 4 == 0:
                if ro[0] <= off < ro[1]:
                    x.jump_labels.add(v)
                else:
                    starts.add(v)
    lo, hi = x.hilo()
    for off, (h, v) in lo.items():
        if (x.u32(off) >> 26) == 9 and v < x.text_size and v % 4 == 0 and not x.in_table(v):
            starts.add(v)
    starts -= x.jump_labels - {s for s in starts if False}
    tables = sorted(x.import_tables + x.export_tables + x.text_data + x.text_other)
    starts |= x.table_funcs
    for ts, te, *_ in x.text_data:
        for o in range(ts, te, 4):
            x.jump_labels.add(x.u32(o))
    starts -= x.jump_labels
    code_end = x.text_size
    starts = {s for s in starts if s < code_end and not x.in_table(s)}
    # code regions: text minus tables; the first code word of each region starts a function
    regions = []
    p = 0
    for ts, te, *_ in tables:
        if ts > p: regions.append((p, ts))
        p = max(p, te)
    if p < code_end: regions.append((p, code_end))
    for rs, re_ in regions:
        f = rs
        while f < re_ and x.u32(f) == 0: f += 4
        if f < re_: starts.add(f)
    extra = set()
    jl = x.jump_labels
    for rs, re_ in regions:
        a = rs
        while a < re_ and x.u32(a) == 0: a += 4
        far = a
        import bisect
        known = sorted(starts)
        def crosses(lo_, hi_):
            i = bisect.bisect_right(known, lo_)
            return i < len(known) and known[i] <= hi_
        while a < re_:
            w = x.u32(a); op = w >> 26
            if a in starts or a in extra: far = max(far, a)
            t = None
            if op in (4, 5, 6, 7) or (op == 1 and ((w >> 16) & 0x1f) in (0, 1)):
                t = a + 4 + (s16(w & 0xffff) << 2)
            elif op == 2 and x.relocs.get(a) == 4:
                t = (w & 0x3ffffff) << 2
                if t - a > 0x2000: t = None
            if t is not None and t > far and t < re_ and not crosses(a, t): far = t
            ends = w == 0x03E00008 or (op == 2 and x.relocs.get(a) == 4) or (w & 0xfc1fffff) == 0x00000008
            if ends and a + 4 >= far and not any(a < l for l in ()):
                n = a + 8
                # a jump table case label after this point keeps the function going
                nxt = min([l for l in jl if l > a + 4] + [re_])
                while n < re_ and x.u32(n) == 0: n += 4
                if n < re_ and n not in starts and n not in jl and not (nxt <= n + 0 and False):
                    # still inside a switch: labels ahead that belong to this function?
                    if any(a + 4 < l < n + 0x1000 and not crosses(a, l) for l in jl):
                        far = max(far, min(l for l in jl if l > a + 4)); a += 8; continue
                    extra.add(n)
                    known = sorted(starts | extra)
                far = n
                a = n
                continue
            a += 4
    starts |= extra
    ordered = sorted(starts)
    funcs = []
    for i, s in enumerate(ordered):
        e = ordered[i + 1] if i + 1 < len(ordered) else code_end
        for ts, te, *_ in tables:
            if s < ts < e: e = ts
        while e - 4 > s and x.u32(e - 4) == 0 and x.u32(e - 8) != 0x03E00008 and (x.u32(e - 8) >> 26) != 2:
            e -= 4
        funcs.append((s, e))
    return funcs
