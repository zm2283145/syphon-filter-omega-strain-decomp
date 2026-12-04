"""Opcode table for the Omega Strain script VM.

Every entry is taken from the switch in cScriptInterpreter_execute
(src/Libs/SFOLib/Source/scriptManager_5.c, 0x003DDFC0). Instruction word:
  bits 0-15  opcode   (op = *(unsigned short*)ip)
  bits 16-31 'data'   (data = *ip >> 16, arithmetic shift -> signed 16-bit)
Some opcodes consume one extra 32-bit word (mInstructionPtr++ inside the case).
Mnemonics are ours (the retail binary uses bare case numbers; no opcode enum
survives in the prototype symbol tables).

Fields: mnemonic, extra-word kind or None, operand meaning of 'data',
stack effect (pops, pushes) or None when dynamic, short semantics.
"""

# operand kinds for 'data': None (unused), 'n' (count), 'rel' (jump), 'func',
# 'local', 'var', 'str', 'enum', 'field', 'line'
# extra-word kinds: 'imm_i', 'imm_f', 'type' (type id, remapped), 'tidx' (0-based local type index, NOT remapped), 'enum', 'member'
OPS = {
    0x01: ("ENTER",   None,  "n",     (0, 0), "BP=SP-1; SP-=data; zero the 'data' new slots (locals)"),
    0x02: ("RET",     None,  "n",     None,   "if ret type!=void: retVal=pop; BP=saved; SP+=data; leave execute()"),
    0x03: ("NOT",     None,  None,    (1, 1), "push(!pop)"),
    0x04: ("JMP",     None,  "rel",   (0, 0), "IP += data (relative to next instruction)"),
    0x05: ("JZ",      None,  "rel",   (1, 0), "if pop()==0: IP += data"),
    0x06: ("EQ",      None,  None,    (2, 1), "b=pop,a=pop; push(a==b)  int"),
    0x07: ("FEQ",     None,  None,    (2, 1), "b=popf,a=popf; push(|a-b|<0.001)"),
    0x08: ("GT",      None,  None,    (2, 1), "push(a>b)  int"),
    0x09: ("FGT",     None,  None,    (2, 1), "push(a-0.001>b)"),
    0x0A: ("GE",      None,  None,    (2, 1), "push(a>=b) int"),
    0x0B: ("FGE",     None,  None,    (2, 1), "push(a+0.001>b)"),
    0x0C: ("LT",      None,  None,    (2, 1), "push(a<b)  int"),
    0x0D: ("FLT",     None,  None,    (2, 1), "push(a+0.001<b)"),
    0x0E: ("LE",      None,  None,    (2, 1), "push(a<=b) int"),
    0x0F: ("FLE",     None,  None,    (2, 1), "push(a-0.001<b)"),
    0x10: ("NE",      None,  None,    (2, 1), "push(a!=b) int"),
    0x11: ("FNE",     None,  None,    (2, 1), "push(!(|a-b|<0.001))"),
    0x12: ("CALL",    None,  "func",  None,   "call funcs[data]: script code -> recursive execute; native -> pop N args into args[0..N-1], fptr(args,N)"),
    0x13: ("POP",     None,  None,    (1, 0), "discard top"),
    0x15: ("LADDR",   None,  "local", (0, 1), "push(&BP[data]) (data<=0 local, >=1 parameter)"),
    0x16: ("GADDR",   None,  "var",   (0, 1), "push(vars[data]->mData) (address of global/script variable)"),
    0x17: ("PUSHI",   "imm_i", None,  (0, 1), "push(next word)"),
    0x18: ("PUSHF",   "imm_f", None,  (0, 1), "push(next word) (same code as PUSHI; compiler uses it for float literals)"),
    0x19: ("ADD",     None,  None,    (2, 1), "push(a+b) int"),
    0x1A: ("FADD",    None,  None,    (2, 1), "push(a+b) float"),
    0x1B: ("SCAT",    None,  None,    (2, 1), "s2=pop,s1=pop; push(allocString(s1+s2))"),
    0x1C: ("SUB",     None,  None,    (2, 1), "push(a-b) int"),
    0x1D: ("FSUB",    None,  None,    (2, 1), "push(a-b) float"),
    0x1E: ("MUL",     None,  None,    (2, 1), "push(a*b) int"),
    0x1F: ("FMUL",    None,  None,    (2, 1), "push(a*b) float"),
    0x20: ("DIV",     None,  None,    (2, 1), "push(a/b) int"),
    0x21: ("FDIV",    None,  None,    (2, 1), "push(a/b) float"),
    0x23: ("STORE",   None,  None,    (2, 0), "v=pop,p=pop; *p=v"),
    0x24: ("STOREF",  None,  None,    (2, 0), "same code as STORE (float store)"),
    0x25: ("STORES",  None,  None,    (2, 0), "v=pop,p=pop; string store with refcounting when p is outside the VM stack"),
    0x26: ("NEG",     None,  None,    (1, 1), "push(-pop) int"),
    0x27: ("FNEG",    None,  None,    (1, 1), "push(-popf) float"),
    0x28: ("LOAD",    None,  None,    (1, 1), "p=pop; push(*p)"),
    0x29: ("LOADF",   None,  None,    (1, 1), "same code as LOAD (float load)"),
    0x2A: ("LOADS",   None,  None,    (1, 1), "p=pop; push(allocString(*(char**)p)) (string copy)"),
    0x2B: ("OR",      None,  None,    (2, 1), "push(a||b)"),
    0x2C: ("AND",     None,  None,    (2, 1), "push(a&&b)"),
    0x2D: ("ITOF",    None,  None,    (1, 1), "push((float)pop)"),
    0x2E: ("FTOI",    None,  None,    (1, 1), "push((int)popf)"),
    0x2F: ("FIELD",   "tidx", "field", (1, 1), "p=pop; push(p + fieldOffset[type][data]) (native struct field); null -> push 0 + error"),
    0x30: ("XFIELD",  "tidx", "field", (1, 1), "o=pop; push(cScriptVars_getExtVar(o->vars, fieldIndex[type][data])) (script-declared member)"),
    0x31: ("ITOS",    None,  None,    (1, 1), "push(allocString(sprintf('%d',pop)))"),
    0x32: ("FTOS",    None,  None,    (1, 1), "push(allocString(sprintf('%.2f',popf)))"),
    0x33: ("OTOS",    None,  None,    (1, 1), "push(allocString(object name of pop)) ('Null Obj ptr'/'Null ID')"),
    0x34: ("PUSHS",   None,  "str",   (0, 1), "push(allocString(strings[data])) (managed string copy)"),
    0x35: ("POSTINC", None,  None,    (1, 1), "p=pop; push(*p); (*p)++  int"),
    0x36: ("FPOSTINC",None,  None,    (1, 1), "p=pop; push(*p); *p+=1.0"),
    0x37: ("POSTDEC", None,  None,    (1, 1), "p=pop; push(*p); (*p)--  int"),
    0x38: ("FPOSTDEC",None,  None,    (1, 1), "p=pop; push(*p); *p-=1.0"),
    0x39: ("ETOS",    "enum", None,   (1, 1), "v=pop; push(allocString(name of member v of enum <extra>))"),
    0x3A: ("PUSHE",   "member", "enum", (0, 1), "push(value of member <extra> of enum data)"),
    0x3B: ("LINE",    None,  "line",  (0, 0), "mCurDebugLine=data (debug line marker, no other effect)"),
    0x3C: ("PACK",    None,  None,    (1, 1), "push(cScriptInterpreter_PackPtr(pop)) (object ptr -> object id)"),
    0x3D: ("UNPACK",  None,  None,    (1, 1), "push(cScriptInterpreter_getObjPtr(pop)) (object id -> ptr)"),
    0x3E: ("SCHED",   None,  None,    None,   "t=popf, f=pop, n=pop, args[0..n-1]=pop; Schedule(funcs[f],t,args,n); push(handle) if version>=7"),
    0x3F: ("GROUP",   None,  None,    None,   "n=pop; g=new cGroup; add n popped non-null objects; push(g)"),
    0x40: ("FOREACH", None,  "func",  None,   "g=*(cGroup**)pop; n=pop; args[1..n]=pop; for each member m: call funcs[data](m,args..)"),
    0x41: ("UNPACK2", None,  None,    (1, 1), "same code as UNPACK (0x3D)"),
    0x42: ("CAST",    "type", None,   (1, 1), "o=pop; walk o's class chain for <extra> type; push(o or 0) (dynamic cast)"),
    0x43: ("PUSHCS",  None,  "str",   (0, 1), "push(strings[data]) (raw const char* into the string table, no copy)"),
}
# 0x00, 0x14, 0x22 and >= 0x44 have no case: the VM ignores them (falls out of
# the switch). None occurs in retail scripts.
EXTRA = {op for op, e in OPS.items() if e[1]}
BY_NAME = {v[0]: k for k, v in OPS.items()}
