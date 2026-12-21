"""Keep a "[not matched: ...]" line in the comment above every function of snd989.c that the
last check did not find exact, and remove it from those that are exact now.
usage: python3 mark_unmatched.py snd989.c LAST_RUN.txt   (LAST_RUN = saved output of ns.sh)
Hand-written "NOT MATCHED" notes are left alone."""
import re, sys
src, log = sys.argv[1], sys.argv[2]
s = open(src).read()
state = {}
if 'functions exact' not in open(log).read():
    sys.exit('mark_unmatched: the check did not finish (compile error?); markers left as they are')
for m in re.finditer(r'^0x([0-9a-f]+) (\S+)\s+(.*)$', open(log).read(), re.M):
    state[int(m.group(1), 16)] = m.group(3).strip()
def fix(m):
    addr = int(m.group(1), 16)
    body = re.sub(r'\n   \[not matched: [^\]]*\]', '', m.group(2))
    detail = state.get(addr)
    if detail and not detail.startswith('exact'):
        detail = re.sub(r'\s*\(\d+ relocation targets unchecked\)', '', detail)
        body = body.rstrip() + '\n   [not matched: ' + detail + ']'
    return '/* @0x%s%s */' % (m.group(1), body)
s2 = re.sub(r'/\* @0x([0-9a-f]+)((?:[^*]|\*(?!/))*?) ?\*/', fix, s)
open(src, 'w').write(s2)
print(s2.count('[not matched:'), 'functions marked not matched')
