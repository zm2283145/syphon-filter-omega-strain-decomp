#!/usr/bin/env python3
"""Recover the game's script registration tables from the decompiled static
initialisers (src/main/sinit/*.c) and the retail executable's data.

  python tools/script_tools/extract_registry.py [--root .] [--check-so-dir DIR]

Writes (names/signatures only, from the game's own registration calls):
  tools/script_tools/enum_registry.json     script enum name -> member names (index order)
  tools/script_tools/native_registry.json   natives, classes and global vars with their C symbols

Sources: cScriptBase_registerEnum(name, items, n) - items are 12-byte records
{int value; char* "Scope::Member"; int 0} in .data; cScriptBase_addClass,
cScriptBase_registerFunc_* (global natives and class methods),
cScriptBase_registerGlobalVar.  The script-side enum name is built like
buildNameWithPrefix: 'cNPC::eMode' -> 'NPC_Mode', 'eFontType' -> 'FontType'.
"""
import argparse, collections, json, re, struct, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent


class Exe:
    def __init__(self, path):
        self.b = Path(path).read_bytes()
        phoff = struct.unpack_from("<I", self.b, 0x1C)[0]; n = struct.unpack_from("<H", self.b, 0x2C)[0]
        self.segs = []
        for i in range(n):
            t, off, va, pa, fsz, msz, fl, al = struct.unpack_from("<8I", self.b, phoff + 32 * i)
            if t == 1 and fsz:
                self.segs.append((va, off, fsz))
    def rd(self, a, n):
        for va, off, sz in self.segs:
            if va <= a and a + n <= va + sz:
                return self.b[off + a - va: off + a - va + n]
        raise KeyError(hex(a))
    def cstr(self, a):
        s = self.rd(a, 1)
        out = bytearray(); k = 0
        while True:
            c = self.rd(a + k, 1)[0]
            if not c: break
            out.append(c); k += 1
        return out.decode("latin-1")


def split_args(s):
    out = []; depth = 0; cur = ""; q = False; esc = False
    for ch in s:
        if q:
            cur += ch
            if esc: esc = False
            elif ch == "\\": esc = True
            elif ch == '"': q = False
            continue
        if ch == '"': q = True; cur += ch; continue
        if ch in "([": depth += 1
        if ch in ")]": depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip()); cur = ""; continue
        cur += ch
    if cur.strip(): out.append(cur.strip())
    return out


def calls(text, fname):
    """yield (lhs or None, args list) for each call of fname"""
    for m in re.finditer(r"\b" + re.escape(fname) + r"\s*\(", text):
        ls = text.rfind("\n", 0, m.start()) + 1
        before = text[ls:m.start()]
        if re.match(r"\s*(extern\s+)?(int|void|char)\b[^=]*$", before):
            continue                       # a declaration
        lm = re.search(r"([\w*()]+(?:\s*\[[^]]*\])?)\s*=\s*$", before)
        k = m.end(); depth = 1
        while depth and k < len(text):
            if text[k] == "(": depth += 1
            elif text[k] == ")": depth -= 1
            k += 1
        yield (lm.group(1) if lm else None), split_args(text[m.end():k - 1])


def addr_of(tok, syms):
    tok = tok.strip()
    m = re.search(r"(?:D_|dat_)([0-9A-Fa-f]{8})", tok)
    if m: return int(m.group(1), 16)
    name = re.sub(r"[&()*\s]|char|int", "", tok)
    return syms.get(name)


def strval(tok, exe, syms):
    tok = tok.strip()
    if tok.startswith('"'): return tok[1:-1]
    a = addr_of(tok, syms)
    return exe.cstr(a) if a is not None else None


def script_enum_name(full):
    parts = full.split("::")
    out = []
    for i, p in enumerate(parts):
        if len(p) > 1 and p[0] in "cen" and p[1].isupper():
            p = p[1:]
        out.append(p)
    return "_".join(out)


def script_class_name(c):
    return c[1:] if len(c) > 1 and c[0] == "c" and c[1].isupper() else c


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--root", default=str(HERE.parent.parent))
    ap.add_argument("--check-so-dir")
    a = ap.parse_args()
    root = Path(a.root)
    exe = Exe(root / "orig" / "SCUS_972.64")
    syms = {}
    for line in (root / "config" / "symbol_addrs.txt").read_text(errors="replace").splitlines():
        m = re.match(r"\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)", line)
        if m: syms[m.group(1)] = int(m.group(2), 16)
    enums = {}; enum_src = {}; natives = []; classes = []; gvars = []
    classvar = {}
    files = sorted((root / "src" / "main" / "sinit").glob("*.c"))
    texts = [(f.name, f.read_text(errors="replace")) for f in files]
    for fn, t in texts:
        for lhs, args in calls(t, "cScriptBase_addClass"):
            if len(args) < 2: continue
            cname = strval(args[0], exe, syms)
            classes.append(dict(c_name=cname, script_name=script_class_name(cname or "?"), init=args[1],
                                flags=args[2:], file=fn))
            if lhs: classvar[re.sub(r"[*()\s]|int", "", lhs)] = cname
    for fn, t in texts:
        for lhs, args in calls(t, "cScriptBase_registerEnum"):
            if len(args) != 3: continue
            full = strval(args[0], exe, syms); items = addr_of(args[1], syms)
            try:
                n = int(args[2], 0)
            except ValueError:
                continue
            if full is None or items is None: continue
            mem = []
            for i in range(n):
                v, p, z = struct.unpack("<iII", exe.rd(items + 12 * i, 12))
                nm = exe.cstr(p) if p else ""
                mem.append((nm.split(":")[-1], v, nm))
            sname = script_enum_name(full)
            enums[sname] = [m[0] for m in mem]
            enum_src[sname] = dict(c_name=full, values=[m[1] for m in mem], items="0x%08X" % items, file=fn)
        for lhs, args in calls(t, "cScriptBase_registerFunc_intPintPint_intP_charP_int_etc"):
            if len(args) < 4: continue
            natives.append(dict(kind="global", script_name="game::" + (strval(args[2], exe, syms) or "?"),
                                c_function=args[0], argc=args[3], file=fn))
        for lhs, args in calls(t, "cScriptBase_registerFunc_int_intPintPint_intP_charP_etc"):
            if len(args) < 5: continue
            cv = re.sub(r"[*()&\s]|int", "", args[0])
            cname = classvar.get(cv)
            if cname is None:
                m = re.search(r"(c\w+?)_SOBJ_getClassId", args[0])
                cname = m.group(1) if m else None
            if cname is None:
                m = re.search(r"(c\w+?)_SOBJ_getClassId", args[5] if len(args) > 5 else "")
                cname = m.group(1) if m else None
            natives.append(dict(kind="method", script_name=strval(args[3], exe, syms) or "?",
                                c_class=cname, script_class=script_class_name(cname) if cname else None,
                                c_function=args[1], argc=args[4], file=fn))
        for lhs, args in calls(t, "cScriptBase_registerGlobalVar"):
            if len(args) < 2: continue
            gvars.append(dict(script_name="game::" + (strval(args[0], exe, syms) or "?"),
                              c_symbol=re.sub(r"[&()\s]|int", "", args[1]), file=fn))
    # native struct fields: cScriptBase_registerField(type, "name", base + off, fieldType) inside
    # <Class>_SOBJ_init(base) (found in src/SFOGame after stage 2: ToHitSettings, TargSettings)
    fields = {}
    ftype = {}
    for f in sorted((root / "src").rglob("*.c")):
        try:
            t = f.read_text(errors="replace")
        except OSError:
            continue
        if "cScriptBase_registerField(" not in t:
            continue
        for m in re.finditer(r"void\s+(\w+)_SOBJ_init\s*\(\s*int\s+(\w+)\s*\)\s*\{(.*?)\n\}", t, re.S):
            cls, base, body = m.group(1), m.group(2), m.group(3)
            for c in re.finditer(r'cScriptBase_registerField\(\s*(\w+)\s*,\s*"(\w+)"\s*,\s*%s\s*(?:\+\s*(0x[0-9A-Fa-f]+|\d+))?\s*,\s*(\w+)\s*\)' % base, body):
                fields.setdefault(cls, []).append(dict(name=c.group(2), offset=int(c.group(3) or "0", 0),
                                                        type_symbol=c.group(4), file=f.name))
    (HERE / "enum_registry.json").write_bytes((json.dumps(enums, indent=1, sort_keys=True) + "\n").encode())
    (HERE / "native_registry.json").write_bytes((json.dumps(dict(enums=enum_src, classes=classes, natives=natives,
                                                                globals=gvars, fields=fields), indent=1) + "\n").encode())
    print("native struct fields: %s" % {k: len(v) for k, v in fields.items()})
    print("enums %d (%d members), classes %d, natives %d (%d methods), globals %d" % (
        len(enums), sum(len(v) for v in enums.values()), len(classes), len(natives),
        sum(1 for n in natives if n["kind"] == "method"), len(gvars)))
    if a.check_so_dir:
        sys.path.insert(0, str(HERE)); from sofile import Script
        so_enums = set(); so_nat = set(); hit = collections.Counter()
        nat_g = {(n["script_name"], int(n["argc"], 0) if n["argc"].isdigit() else None) for n in natives if n["kind"] == "global"}
        nat_m = {(n["script_name"], n["script_class"]) for n in natives if n["kind"] == "method"}
        for p in sorted(Path(a.check_so_dir).iterdir()):
            so = Script.parse(p.read_bytes())
            for e in so.enums:
                if e["external"]: so_enums.add(e["name"])
            for f in so.funcs:
                if f["external"] and f["ret"] != -1:
                    so_nat.add((f["name"], tuple(f["params"]), so.types[f["params"][0] - 100]["name"] if f["params"] and f["params"][0] >= 100 else None))
        found = [e for e in so_enums if e in enums]
        print("game enums used by scripts: %d, named from registry: %d, missing: %s" % (len(so_enums), len(found), sorted(so_enums - set(enums))))
        g = sum(1 for nm, ps, c in so_nat if nm.startswith("game::") and (nm, len(ps)) in nat_g)
        m = sum(1 for nm, ps, c in so_nat if not nm.startswith("game::") and (nm, c) in nat_m)
        print("linked external signatures (incl. cross-module): %d; matched to a native registration: %d globals + %d methods" % (len(so_nat), g, m))


if __name__ == "__main__":
    main()
