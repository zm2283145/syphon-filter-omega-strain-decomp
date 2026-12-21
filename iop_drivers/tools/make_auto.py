"""Split a module's m2c output (--valid-syntax) into one compilable C file per function, so that
each machine-draft function can be compiled and compared with retail on its own.

usage: python iop_drivers/tools/make_auto.py MODULE.s OUT_DIR      (needs m2c on PATH)
       python iop_drivers/tools/make_auto.py MODULE.m2c.c OUT_DIR  (from the stored draft, no m2c)
 Each output file declares every other function without a prototype and
every data object as extern, then defines one function. Run the result through
build/iop_audio/scratch/auto.sh (one module) or autoall.sh (all Sony modules); both call
try_match.py once per function and write one result line each.
A function that matches this way is byte-matched (unlinked) but is still machine text: it
needs hand cleanup before it counts as hand-written source.
"""
import re,os,sys,subprocess
def valid_syntax(text):
    """Turn a stored draft (m2c without --valid-syntax) into the text --valid-syntax gives:
    the unknown type '?' becomes M2C_UNK. A '?' is a type when it follows a line start, '(',
    ',', a comment or a storage/type keyword; after an expression it is the ternary operator."""
    out=[]
    for line in text.split('\n'):
        code,sep,comment=line.partition('//')
        def unk(m):
            before=code[:m.start()].rstrip()
            if before=='' or before[-1] in '(,' or before.endswith('*/') or re.search(r'\b(static|extern|const|volatile|typedef)$',before):
                return 'M2C_UNK'
            return '?'
        code=re.sub(r'\?',unk,code)
        out.append(code+sep+comment)
    return '\n'.join(out)
def make(asm, out, ctx):
    if asm.endswith('.c'):
        # no m2c on this PC: use the stored machine draft <MODULE>.m2c.c
        t=valid_syntax(open(asm).read())
        t=t[t.index('*/')+2:] if t.lstrip().startswith('/*') else t
        t=re.sub(r'(?m)^/\* 0x[0-9a-f]+, \d+ bytes[^\n]*\*/\n','',t)
    else:
        t=subprocess.run(['m2c','-t','mipsel-gcc-c','--valid-syntax','--context',ctx,asm],capture_output=True,text=True).stdout
    m=list(re.finditer(r'(?m)^(?:[A-Za-z_][\w \*]*?[ \*])(\w+)\(([^;{]*)\) \{$', t))
    if not m: return 0
    pre=t[:m[0].start()]
    pre=re.sub(r'(?ms)^(?:static )?([^\n;=]*?) = \{.*?^\};[^\n]*$', r'extern \1;', pre)
    pre=re.sub(r'(?m)^(?:static )?([^\n;=(]*?) = [^;\n]*;[^\n]*$', r'extern \1;', pre)
    pre=re.sub(r'(?m)^static ([^\n(]*;)', r'extern \1', pre)
    lines=[]
    for line in pre.split('\n'):
        mm=re.match(r'^(static |extern )?([\w \*]+?[ \*])(\w+)\(([^;]*)\);(.*)$', line)
        if mm and '=' not in line:
            line=f"{mm.group(2)}{mm.group(3)}();"
        elif re.match(r'^(static|extern) ', line) and '(*' in line:
            line=re.sub(r' = [^;]*;', ';', line); line=re.sub(r'^static ', 'extern ', line)
            line=re.sub(r'(\(\*+\w+(?:\[[^\]]*\])*\))\((?:[^()]|\([^()]*\))*\)', r'\1()', line)
        lines.append(line)
    pre2="\n".join(lines)
    head='''typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
typedef unsigned long long u64; typedef long long s64; typedef double f64;
#define M2C_UNK s32
#define M2C_FIELD(expr, type, offset) (*(type)((s8 *)(expr) + (offset)))
#define M2C_UNALIGNED(x) x
#define NULL 0
'''
    os.makedirs(out,exist_ok=True)
    for i,mm in enumerate(m):
        end=m[i+1].start() if i+1<len(m) else len(t)
        name=mm.group(1)
        p=re.sub(r'(?m)^[\w \*]+?[ \*]'+re.escape(name)+r'\(\);\n','',pre2)
        open(f'{out}/{name}.c','w').write(head+p+"\n"+t[mm.start():end])
    return len(m)
if __name__=='__main__':
    here=os.path.dirname(os.path.abspath(__file__))
    print(make(sys.argv[1], sys.argv[2], os.path.join(here, 'iop_context.h')), 'functions')
