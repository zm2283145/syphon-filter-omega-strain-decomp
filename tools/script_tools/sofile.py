"""Parser/serializer for Syphon Filter: The Omega Strain compiled script objects (.SO).

Layout follows cScriptInterpreter_SymbolTable_loadScript
(src/Libs/SFOLib/Source/scriptManager_4.c, 0x003DA110). All fields are
little-endian 32-bit words; strings are <len incl. NUL><bytes, NUL-padded to 4>.
See docs/formats/script_format.md.
"""
import struct

class SOError(ValueError):
    pass

class _R:
    def __init__(self, blob):
        self.b, self.at = blob, 0
    def take(self, n):
        if n < 0 or self.at + n > len(self.b):
            raise SOError("read outside file at 0x%x" % self.at)
        self.at += n
        return self.b[self.at - n:self.at]
    def word(self):
        return struct.unpack("<I", self.take(4))[0]
    def sword(self):
        return struct.unpack("<i", self.take(4))[0]
    def count(self):
        c = self.word()
        if c > (len(self.b) - self.at) // 4:
            raise SOError("count %d too large at 0x%x" % (c, self.at - 4))
        return c
    def words(self, n):
        return list(struct.unpack("<%dI" % n, self.take(4 * n)))
    def string(self):
        n = self.word()
        if not n:
            return None
        raw = self.take(n)
        pad = self.take((-n) % 4)
        if raw[-1] != 0 or b"\0" in raw[:-1]:
            raise SOError("bad string at 0x%x" % (self.at - n))
        if any(pad):
            raise SOError("nonzero string padding at 0x%x" % self.at)
        return raw[:-1].decode("latin-1")

class _W:
    def __init__(self):
        self.parts = []
    def word(self, v):
        self.parts.append(struct.pack("<I", v & 0xFFFFFFFF))
    def words(self, ws):
        for w in ws:
            self.word(w)
    def string(self, s):
        if s is None:
            self.word(0); return
        raw = s.encode("latin-1") + b"\0"
        self.word(len(raw)); self.parts.append(raw + b"\0" * ((-len(raw)) % 4))
    def bytes(self):
        return b"".join(self.parts)


class Script:
    """Field names mirror the loader's reads (scriptManager_4.c)."""

    def __init__(self):
        self.version = 0
        self.code = []          # main code words (s->x84)
        self.strings = []       # string literal table (s->v60), used by ops 0x34/0x43
        self.types = []         # dict(name, external, parent, fields=[(name, type)])
        self.enums = []         # dict(name, external, members=[(name, value)])
        self.subscripts = []    # dict(id, name)
        self.vars = []          # dict(name, type, external, slot, init=[words])
        self.funcs = []         # dict(name, ret, external, unused, x14, offset, sub, xC, varA, varB, x18, [x19], params)
        self.tail = b""

    # ---- parse -------------------------------------------------------
    @classmethod
    def parse(cls, blob):
        r = _R(blob); s = cls()
        s.version = r.word()
        if s.version not in (7, 8):
            raise SOError("unsupported version %d" % s.version)
        s.code = r.words(r.count())
        s.strings = [r.string() for _ in range(r.count())]
        for _ in range(r.count()):
            name = r.string(); ext = r.word(); parent = r.string()
            fields = [(r.string(), r.sword()) for _ in range(r.count())]
            s.types.append(dict(name=name, external=ext, parent=parent, fields=fields))
        for _ in range(r.count()):
            name = r.string(); ext = r.word(); members = None
            if not ext:
                members = [(r.string(), r.sword()) for _ in range(r.count())]
            s.enums.append(dict(name=name, external=ext, members=members))
        for _ in range(r.count()):
            i = r.sword(); s.subscripts.append(dict(id=i, name=r.string()))
        for _ in range(r.count()):
            name = r.string(); typ = r.sword(); ext = r.word(); slot = r.sword()
            init = r.words(r.count())
            s.vars.append(dict(name=name, type=typ, external=ext, slot=slot, init=init))
        for _ in range(r.count()):
            name = r.string()
            f = dict(name=name)
            f["ret"] = r.sword(); f["external"] = r.word(); f["unused"] = r.word()
            f["x14"] = r.sword()             # version > 1
            f["offset"] = r.sword(); f["sub"] = r.sword(); f["xC"] = r.sword()
            f["varA"] = r.sword()
            f["varB"] = r.sword()            # version > 1
            f["x18"] = r.word()              # version > 4
            if s.version >= 9:
                f["x19"] = r.word()
            f["params"] = [struct.unpack("<i", struct.pack("<I", w))[0] for w in r.words(r.count())]
            s.funcs.append(f)
        s.tail = blob[r.at:]
        if len(s.tail) > 15 or any(s.tail):
            raise SOError("unparsed tail of %d bytes" % len(s.tail))
        return s

    # ---- serialize ---------------------------------------------------
    def serialize(self):
        w = _W(); w.word(self.version)
        w.word(len(self.code)); w.words(self.code)
        w.word(len(self.strings)); [w.string(x) for x in self.strings]
        w.word(len(self.types))
        for t in self.types:
            w.string(t["name"]); w.word(t["external"]); w.string(t["parent"])
            w.word(len(t["fields"]))
            for n, ty in t["fields"]:
                w.string(n); w.word(ty)
        w.word(len(self.enums))
        for e in self.enums:
            w.string(e["name"]); w.word(e["external"])
            if not e["external"]:
                w.word(len(e["members"]))
                for n, v in e["members"]:
                    w.string(n); w.word(v)
        w.word(len(self.subscripts))
        for sb in self.subscripts:
            w.word(sb["id"]); w.string(sb["name"])
        w.word(len(self.vars))
        for v in self.vars:
            w.string(v["name"]); w.word(v["type"]); w.word(v["external"]); w.word(v["slot"])
            w.word(len(v["init"])); w.words(v["init"])
        w.word(len(self.funcs))
        for f in self.funcs:
            w.string(f["name"])
            for k in ("ret", "external", "unused", "x14", "offset", "sub", "xC", "varA", "varB", "x18"):
                w.word(f[k])
            if self.version >= 9:
                w.word(f["x19"])
            w.word(len(f["params"])); w.words(f["params"])
        return w.bytes() + self.tail
