"""IRX -> annotated assembly -> m2c -> address-annotated C draft.
usage: decomp_module.py IRX OUT_DIR [NAMES.json] [CONTEXT.h]
Writes OUT_DIR/<module>.s (scratch), OUT_DIR/<module>.m2c.c and OUT_DIR/<module>.functions.txt
"""
import sys, os, re, json, subprocess
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from irx2asm import build

def run(path, out, names_file=None, context=None, label=None):
    names = {}
    if names_file and os.path.exists(names_file):
        names = {int(k, 16): v for k, v in json.load(open(names_file)).items()}
    x, funcs, asm, fname = build(path, names)
    mod = label or os.path.basename(path).split('.')[0]
    os.makedirs(out, exist_ok=True)
    s_path = os.path.join(out, mod + '.s')
    open(s_path, 'w').write(asm)
    cmd = ['m2c', '-t', 'mipsel-gcc-c', '--comment-style', 'oneline']
    if context: cmd += ['--context', context]
    r = subprocess.run(cmd + [s_path], capture_output=True, text=True)
    c = r.stdout
    addr = {fname(s): (s, e) for s, e in funcs}
    exp = {}
    for lib, ver, fs in x.exports:
        for i, f in enumerate(fs):
            if f is not None: exp.setdefault(f, []).append(f"{lib} export {i}")
    def head(m):
        n = m.group(2)
        if n not in addr: return m.group(0)
        s, e = addr[n]
        extra = ''.join(f", {t}" for t in exp.get(s, []))
        if s == x.entry: extra += ", module entry"
        return f"/* {s:#07x}, {e - s} bytes{extra} */\n{m.group(0)}"
    c = re.sub(r'(?m)^([A-Za-z_?][^\n;(]*?[ *])(\w+)\(([^;{]*)\) \{$', head, c)
    def fail(m):
        n = m.group(1)
        s, e = addr.get(n, (0, 0))
        return f"/* {s:#07x}, {e - s} bytes: m2c could not decompile {n} -- */\n/* Decompilation failure in function {n}:"
    nfail = len(re.findall(r'(?m)^Decompilation failure in function', c))
    header = [f"/* {mod}: module \"{x.name}\" version {x.version >> 8}.{x.version & 0xff}",
              f" * Machine-decompiled draft made by m2c from the retail module's disassembly.",
              f" * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.",
              f" * func_XXXXX / D_XXXXX names carry the address; other names come from import and",
              f" * export tables (ps2sdk naming) or from names.json.",
              f" * .text {x.text_size:#x} bytes, {len(funcs)} functions, entry {x.entry:#x}.",
              " * Imports:"]
    for s, e, lib, ver in x.import_tables:
        items = [f"{i[1]}:{i[2] or '?'}" for a, i in sorted(x.imports.items()) if s <= a < e]
        header.append(f" *   {lib} {ver >> 8 & 0xff}.{ver & 0xff}: " + ", ".join(items))
    for lib, ver, fs in x.exports:
        header.append(f" * Exports library \"{lib}\" {ver >> 8 & 0xff}.{ver & 0xff} with {len(fs)} entries.")
    header.append(" */\n")
    open(os.path.join(out, mod + '.m2c.c'), 'w').write("\n".join(header) + c)
    with open(os.path.join(out, mod + '.functions.txt'), 'w') as f:
        for s, e in funcs:
            f.write(f"{s:#07x} {e - s:5} {fname(s)}{'  ; ' + ', '.join(exp[s]) if s in exp else ''}\n")
    return dict(module=mod, name=x.name, functions=len(funcs), text=x.text_size, fail=nfail,
                lines=c.count('\n'), stderr=r.stderr[-300:])

if __name__ == '__main__':
    print(run(*sys.argv[1:]))
