"""Put the current 989NOMID counts into ../DRIVER_DECOMP_STATUS.md from the last check.
usage: python3 update_status.py LAST_RUN.txt TODO.txt     (both written by todo.sh)
If link989_result.txt (written by link989.py) says that all the exact functions are also exact
after linking, the row says "matched linked"; otherwise it says "matched unlinked"."""
import os, re, sys
log = open(sys.argv[1]).read()
todo = [l.split() for l in open(sys.argv[2]) if l.strip()]
m = re.search(r'(\d+)/(\d+) functions exact, (\d+) bytes', log)
if not m:
    sys.exit('update_status: the check did not finish; status file left as it is')
exact, written, nbytes = int(m.group(1)), int(m.group(2)), int(m.group(3))
left, left_bytes = len(todo), sum(int(t[0]) for t in todo)
level = 'matched unlinked'
r = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'link989_result.txt')
if os.path.exists(r):
    m2 = re.search(r'linked check: (\d+) functions \((\d+) bytes\) matched linked; (\d+) exact unlinked but different',
                   open(r).read())
    if m2 and int(m2.group(1)) == exact and int(m2.group(3)) == 0:
        level = 'matched linked (`nomid989/link989.py`)'
    elif m2:
        level = 'matched unlinked; the linked check last covered %s of them' % m2.group(1)
p = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'DRIVER_DECOMP_STATUS.md')
s = open(p).read()
row = [l for l in s.split('\n') if l.startswith('| 989NOMID.IRX')][0]
new = ("| 989NOMID.IRX (989snd sound engine) | 521 | %d (%s of 111,708 code bytes), all from hand-written "
       "source in `snd989.c`, %s | %d (written from the disassembly, each marked "
       "`[not matched: ...]` in `snd989.c`; unverified, see the warning above) | %d (%s bytes) |"
       % (exact, format(nbytes, ','), level, written - exact, left, format(left_bytes, ',')))
s = s.replace(row, new)
s = re.sub(r'<!-- 989counts -->.*?<!-- /989counts -->',
           '<!-- 989counts -->%d functions written, %d %s (%s bytes), %d not matched, %d still machine draft only (%s bytes)<!-- /989counts -->'
           % (written, exact, level, format(nbytes, ','), written - exact, left, format(left_bytes, ',')), s, flags=re.S)
open(p, 'w').write(s)
print(new[:150])
