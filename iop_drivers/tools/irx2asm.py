"""Emit m2c-readable assembly for one IRX module, with symbols from relocations."""
import sys, struct, re, json, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from irx import Irx, find_functions, s16

REG = 'zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra'.split()

def build(path, names=None):
    x = Irx(path)
    funcs = find_functions(x)
    names = dict(names or {})
    from irx import import_db
    db = import_db()
    for lib, ver, fs in x.exports:
        for i, f in enumerate(fs):
            n = db.get(lib, {}).get(str(i))
            if f is not None and f < x.text_size and f not in names and not x.in_table(f):
                names[f] = n if n else (f"{lib}_export{i}" if i >= 4 else None)
    names = {k: v for k, v in names.items() if v}
    seen = {}
    for k in sorted(names):
        if names[k] in seen: names[k] = f"{names[k]}_{k:05X}"
        seen[names[k]] = k
    fstart = {s for s, e in funcs}
    def fname(a):
        if a in names: return names[a]
        if a in x.imports:
            lib, o, n = x.imports[a]
            return n or f"{lib}_{o}"
        return f"func_{a:05X}"
    # --- symbolise HI16/LO16
    hi_sym = {}   # insn addr -> expression text
    lo_sym = {}
    data_syms = set()
    text_end = x.text_size
    pend = None
    rod = x.sec.get('.rodata')
    ro = (rod['sh_addr'], rod['sh_addr'] + rod['sh_size']) if rod else (0, 0)
    def dname(v):
        if v in names: return names[v]
        if any(ts == v for ts, te, *_ in x.text_data): return f"jtbl_{v:05X}"
        if ro[0] <= v < ro[1] and v % 4 == 0 and x.relocs.get(v) == 2 and x.u32(v) < text_end and x.u32(v) not in fstart:
            return f"jtbl_{v:05X}"
        return f"D_{v:05X}"
    def sym(v):
        if any(ts <= v < te for ts, te, *_ in x.text_data):
            base = [ts for ts, te, *_ in x.text_data if ts <= v < te][0]
            return dname(base) if v == base else f"{dname(base)} + {v - base:#x}"
        if v < text_end and not x.in_table(v):
            if v in fstart or v in x.imports: return fname(v)
            return f".L{v:05X}"
        if v in x.imports: return fname(v)
        data_syms.add(v)
        return dname(v)
    lo_map, hi_map = x.hilo()
    for h, vals in hi_map.items():
        hi_sym[h] = sym(vals[0])
    for off, (h, v) in lo_map.items():
        base = hi_map[h][0]
        if v == base: lo_sym[off] = sym(v)
        else:
            lo_sym[off] = f"{sym(base)} + {v - base:#x}" if v > base else f"{sym(base)} - {base - v:#x}"
            if v >= text_end: data_syms.add(v)
    ptr_words = {}
    for off in sorted(x.relocs):
        if x.relocs[off] == 2 and (not x.in_table(off) or any(ts <= off < te for ts, te, *_ in x.text_data)):
            v = x.u32(off)
            ptr_words[off] = v
            if v >= text_end: data_syms.add(v)
    labels = set(x.branch_targets) | set(x.jump_labels)
    for v in ptr_words.values():
        if v < text_end and v not in fstart: labels.add(v)
    out = []
    out.append(".set noat\n.set noreorder\n\n.section .text\n")
    for s, e in funcs:
        out.append(f"\nglabel {fname(s)}")
        for a, w, mn, ops in x.disasm(s, e):
            if a in labels:
                out.append(f".L{a:05X}:")
            r = x.relocs.get(a)
            op = w >> 26
            if w == 0: text = "nop"
            elif op in (2, 3) and r == 4:
                t = (w & 0x3ffffff) << 2
                text = f"{mn} {fname(t) if (op == 3 or t in fstart) and (t in fstart or t in x.imports) else '.L%05X' % t}"
            elif op in (2, 3):
                text = f"{mn} {ops}"
            elif mn in ('beq','bne','beqz','bnez','blez','bgtz','bltz','bgez','b','bal','bltzal','bgezal','beql','bnel'):
                t = a + 4 + (s16(w & 0xffff) << 2)
                parts = [p.strip() for p in ops.split(',')]
                parts[-1] = f".L{t:05X}"
                text = f"{mn} {', '.join(parts)}"
            elif a in hi_sym:
                text = f"lui {ops.split(',')[0]}, %hi({hi_sym[a]})"
            elif a in lo_sym:
                parts = [p.strip() for p in ops.split(',')]
                if '(' in parts[-1]:
                    base = parts[-1][parts[-1].index('('):]
                    text = f"{mn} {parts[0]}, %lo({lo_sym[a]}){base}"
                else:
                    text = f"{mn} {', '.join(parts[:-1])}, %lo({lo_sym[a]})"
            elif mn in ('mfc0', 'mtc0'):
                text = f"{mn} ${(w >> 16) & 31 and REG[(w >> 16) & 31] or 'zero'}, ${(w >> 11) & 31}"
            else:
                ops = re.sub(r'(?<![\w$])\((\$\w+)\)', r'0(\1)', ops)
                text = f"{mn} {ops}".strip()
            out.append(f"/* {a:05X} {w:08X} */  {text}")
    # --- data sections
    def emit_section(name, sname):
        sec = x.sec.get(name)
        if not sec or sec['sh_size'] == 0: return
        a0, a1 = sec['sh_addr'], sec['sh_addr'] + sec['sh_size']
        out.append(f"\n.section {sname}\n")
        pts = sorted({a for a in data_syms if a0 <= a < a1} | {a0})
        if sec['sh_type'] == 'SHT_NOBITS':
            for i, a in enumerate(pts):
                n = (pts[i + 1] if i + 1 < len(pts) else a1) - a
                out.append(f"glabel {dname(a)}\n    .space {n:#x}")
            return
        for i, a in enumerate(pts):
            end = pts[i + 1] if i + 1 < len(pts) else a1
            out.append(f"glabel {dname(a)}")
            p = a
            blob = bytes(x.image[a:end])
            # string?
            if name == '.rodata' and not any(a <= o < end for o in ptr_words):
                z = blob.rstrip(b'\0')
                if z and all(32 <= c < 127 or c in (9, 10, 13) for c in z) and len(blob) - len(z) <= 4 and len(z) >= 2:
                    esc = z.decode().replace('\\', '\\\\').replace('"', '\\"').replace('\n', '\\n').replace('\r', '\\r').replace('\t', '\\t')
                    out.append(f'    .asciz "{esc}"\n    .balign 4')
                    continue
            while p < end:
                if p % 4 == 0 and p + 4 <= end:
                    if p in ptr_words:
                        v = ptr_words[p]
                        out.append(f"    .word {sym(v) if v < text_end else dname(v)}")
                    else:
                        out.append(f"    .word 0x{x.u32(p):08X}")
                    p += 4
                else:
                    out.append(f"    .byte 0x{x.image[p]:02X}"); p += 1
    if x.text_data:
        out.append("\n.section .rodata\n")
        for ts, te, *_ in x.text_data:
            out.append(f"glabel {dname(ts)}")
            for o in range(ts, te, 4):
                out.append(f"    .word .L{x.u32(o):05X}")
    emit_section('.rodata', '.rodata')
    emit_section('.data', '.data')
    emit_section('.bss', '.bss')
    return x, funcs, "\n".join(out) + "\n", fname

if __name__ == '__main__':
    x, funcs, text, fname = build(sys.argv[1])
    open(sys.argv[2], 'w').write(text)
    print(x.name, len(funcs), 'functions')
