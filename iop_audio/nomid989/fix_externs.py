"""Make each early `extern T name();` the full prototype of name's later definition in the file.
usage: python3 fix_externs.py snd989.c"""
import re, sys
p = sys.argv[1]; s = open(p).read()
for m in re.finditer(r'(?m)^(void|s32|s16|u16|s8|u8|u32)\s+(\w+)\(([^;{)]*)\)\n\{', s):
    kind, name, params = m.group(1), m.group(2), m.group(3)
    if re.search(r'\b(s8|u8|s16|u16|char|short)\s+\w+(,|$)', params):
        proto = f'extern {kind} {name}({params});'
    else:
        proto = f'extern {kind} {name}();'
    s = re.sub(r'(?m)^extern (?:void|s32|s16|u16|s8|u8|u32) ' + re.escape(name) + r'\([^;]*\);', lambda _: proto, s)
open(p, 'w').write(s)
