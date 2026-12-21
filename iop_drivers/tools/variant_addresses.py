# variant_addresses.py A.s B.s OUT : the address table for variant_check.py (twenty-ninth pass).
# A.s, B.s: build/iop_drivers/asm/ listings of the two builds (e.g. CDVDMAN.s, DNAS_CDVDMAN.s).
# OUT is written as VARIANT_DIR/addresses.txt. Prints the pairing summary and the runs of equal delta.
import re, sys, hashlib

def load(path):
    funcs, cur = [], None
    for line in open(path, encoding="latin1"):
        m = re.match(r"glabel (\w+)", line)
        if m:
            cur = [m[1], None, []]
            funcs.append(cur)
            continue
        m = re.match(r"/\* ([0-9A-F]{5}) [0-9A-F]{8} \*/\s+(\S+)\s*(.*)", line)
        if m and cur is not None:
            if cur[1] is None:
                cur[1] = int(m[1], 16)
            ops = m[3]
            ops = re.sub(r"%(hi|lo)\([^)]*\)", "%X", ops)
            ops = re.sub(r"\.L[0-9A-F]+|\b(func|D|jtbl)_[0-9A-F]+\b", "L", ops)
            ops = re.sub(r"\b[A-Za-z_]\w*\b(?<!\$)", lambda x: x[0] if x[0].startswith("$") else x[0], ops)
            cur[2].append(m[2] + " " + ops)
    return funcs
# addrmap.py A.s B.s : for function pairs with the same normalised code (cmpmap.py's pairing),
# collect the addresses both builds name at the same instruction (D_, func_, jtbl_, labels
# excluded) and print the address pairs and the runs of equal delta.

def raw(path):
    funcs, cur = {}, None
    for line in open(path, encoding="latin1"):
        m = re.match(r"glabel (\w+)", line)
        if m:
            cur = funcs.setdefault(m[1], [])
            continue
        m = re.match(r"/\* ([0-9A-F]{5}) [0-9A-F]{8} \*/\s+(\S+)\s*(.*)", line)
        if m and cur is not None:
            cur.append(m[3])
    return funcs

a, b = load(sys.argv[1]), load(sys.argv[2])
ra, rb = raw(sys.argv[1]), raw(sys.argv[2])
key = lambda f: hashlib.md5("\n".join(f[2]).encode()).hexdigest()
by_hash = {}
for f in a:
    by_hash.setdefault(key(f), []).append(f)
pairs = {}
func_pairs = []
taken = set()
last_delta = None
for fb in b:
    c = [f for f in by_hash.get(key(fb), []) if f[0] not in taken]
    if len(c) > 1:
        # same code more than once (empty functions, the stream wrappers): same name, else
        # the one at the same distance as the previous pair
        c = [f for f in c if f[0] == fb[0]] or [f for f in c if None not in (f[1], fb[1]) and fb[1] - f[1] == last_delta]
    if len(c) != 1:
        continue
    fa = c[0]
    taken.add(fa[0])
    last_delta = fb[1] - fa[1] if None not in (fa[1], fb[1]) else None
    func_pairs.append((fa[1], fb[1], fa[0], fb[0]))
    for oa, ob in zip(ra[fa[0]], rb[fb[0]]):
        sa = re.findall(r"\b(?:D|func|jtbl)_([0-9A-F]{5})\b", oa)
        sb = re.findall(r"\b(?:D|func|jtbl)_([0-9A-F]{5})\b", ob)
        for x, y in zip(sa, sb):
            pairs.setdefault(int(x, 16), set()).add(int(y, 16))
bad = {k: v for k, v in pairs.items() if len(v) > 1}
print("functions paired", len(func_pairs), "addresses", len(pairs), "ambiguous", len(bad))
for k, v in sorted(bad.items()):
    print(" ambiguous %05x -> %s" % (k, " ".join("%05x" % x for x in sorted(v))))
runs = []
for k in sorted(pairs):
    d = min(pairs[k]) - k
    if runs and runs[-1][2] == d:
        runs[-1][1] = k
    else:
        runs.append([k, k, d])
for s, e, d in runs:
    print("%05x-%05x delta %+#x" % (s, e, d))
with open(sys.argv[3], "w") as out:
    for k in sorted(pairs):
        out.write("%05x %05x\n" % (k, min(pairs[k])))
    for x, y, na, nb in func_pairs:
        out.write("F %05x %05x %s %s\n" % (x, y, na, nb))
