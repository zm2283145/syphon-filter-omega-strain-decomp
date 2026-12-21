import ctypes as c, struct, hashlib, random, sys
from io import BytesIO
from pathlib import Path
from elftools.elf.elffile import ELFFile
from unicorn import Uc, UC_ARCH_MIPS, UC_MODE_MIPS32, UC_HOOK_CODE, UC_HOOK_MEM_WRITE
from unicorn.mips_const import *
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root))
from tools.disc_progress import Disc
disc=Disc(sys.argv[1] if len(sys.argv)>1 else root/'orig/reference/Syphon Filter - The Omega Strain (USA).iso')
lib=c.CDLL(str(root/'build/iop_audio/check/recovered.dll'))
if not __debug__: raise RuntimeError('Checks require Python assertions')
rng=random.Random(989)
def module(name, digest):
    global m, image, count
    [(offset,size)]=[(o,n) for path,o,n in disc.files if path=='IRX/'+name+'.IRX']
    data=disc.read(offset,size)
    assert hashlib.sha256(data).hexdigest()==digest,name
    m=Uc(UC_ARCH_MIPS,UC_MODE_MIPS32); m.mem_map(0,0x40000)
    for sec in ELFFile(BytesIO(data)).iter_sections():
        if sec['sh_flags']&2 and sec['sh_type']=='SHT_PROGBITS':
            m.mem_write(sec['sh_addr'],sec.data())
    image=c.create_string_buffer(0x40000); count=0

events=[]
calls=[]
def intercept(cpu,pc,size,user):
    events.append(cpu.reg_read(UC_MIPS_REG_A0))
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

callback=c.CFUNCTYPE(None,c.c_uint32)(calls.append)
def run(name,pc,args,host,ranges,store=False,steps=1000):
    global count
    events.clear();calls.clear()
    for a,n in ranges: m.mem_write(a,image[a:a+n])
    for i,x in enumerate(args[:4]): m.reg_write(UC_MIPS_REG_A0+i,x)
    for i,x in enumerate(args[4:],4):
        m.mem_write(0x38000+4*i,struct.pack('<I',x&0xffffffff))
    m.reg_write(UC_MIPS_REG_SP,0x38000);m.reg_write(UC_MIPS_REG_RA,0x39000)
    m.emu_start(pc,0x39000,count=steps)
    assert m.reg_read(UC_MIPS_REG_PC)==0x39000
    fn=getattr(lib,name)
    if store: fn.restype=None
    result=fn(*host)
    if not store: assert result&0xffffffff==m.reg_read(UC_MIPS_REG_V0),(name,args,result,m.reg_read(UC_MIPS_REG_V0))
    assert calls==events,(name,args,calls,events)
    for a,n in ranges: assert image[a:a+n]==m.mem_read(a,n),(name,args,a)
    count+=1
module('989NOMID','b2fc3c738603c344737ae10a6ce0ec2369f3b159c824fe06556b311ae72d04fb')
h,g,b=0x30000,0x31000,0x1d810
regions=[(h,0x60),(g,8),(b,32)]
for name,pc in [('grain_inc',0x55b0),('grain_dec',0x5620)]:
    for reg in [0,1,2,3,-1,-2,-32]:
        for value in range(256):
            image[g]=reg&255; image[h+0x4c+reg if reg>=0 else b-reg-1]=value
            run(name,pc,[h,0,g],[c.byref(image,i) for i in (h,g,b)],regions)
for v,w in [(0,0),(1,0),(0,0x80000000),(3,4)]:
    for i in [0,1,32768,65535]:
        struct.pack_into('<II',image,h+24,v,w);struct.pack_into('<H',image,h+74,i)
        run('grain_wait',0x5900,[h],[c.byref(image,h)],regions)
run('grain_stop',0x5174,[],[],regions)
m.hook_add(UC_HOOK_CODE,intercept,begin=0x20e8,end=0x20e8)
registers=[0,1,2,3,*range(-1,-33,-1)]
ptrs=[c.byref(image,i) for i in (h,g,b)]
for reg in registers:
    for val in (-128,-127,-1,0,1,126,127):
        struct.pack_into('<bb',image,g,reg,val)
        run('grain_set',0x54e0,[h,0,g],ptrs,regions)
        for mode in (-1,0,1,2,3):
            for limit in (-128,0,val,127):
                struct.pack_into('<bbb',image,g,reg,mode,limit)
                struct.pack_into('<H',image,h+74,65535)
                run('grain_test',0x5690,[h,0,g],ptrs,regions)
        for delta in (-128,-1,0,1,127):
            struct.pack_into('<bb',image,g,delta,reg)
            struct.pack_into('<b',image,h+76+reg if reg>=0 else b-reg-1,val)
            run('grain_add',0x5a08,[h,0,g],ptrs,regions)
    for dest in registers:
        struct.pack_into('<bb',image,g,reg,dest)
        struct.pack_into('<b',image,h+76+reg if reg>=0 else b-reg-1,rng.randrange(-128,128))
        run('grain_copy',0x5afc,[h,0,g],ptrs,regions)
sfx,seq=0x32000,0x33000
windows=regions+[(sfx,12),(seq,64)]
for n in range(9):
    struct.pack_into('<b3xI',image,sfx+4,n,seq)
    run('grain_end',0x5adc,[h,sfx],[ptrs[0],n],windows)
    for pos in range(n+1):
        for marker in (0,1,7,-1):
            struct.pack_into('<b',image,g,-7)
            for name,pc,extra,kind in [('grain_loop_end',0x5048,[],21),('grain_loop_exit',0x50d8,[n],22),('grain_goto',0x575c,[n,ptrs[1]],35)]:
                for j in range(8):
                    hit=j==marker or (marker==1 and j==3)
                    struct.pack_into('<bxxB',image,seq+8*j,-7 if hit else 4,kind if hit or (kind==35 and j==2) else 0)
                struct.pack_into('<H',image,h+74,pos)
                run(name,pc,[h,sfx,g],[ptrs[0],c.byref(image,seq),*extra,callback],windows)
for number in [0xffffffff,*range(35)]:
    for value in (-128,0,127,255):
        run('shared_set',0x45ec,[number,value],[ptrs[2],number,value],[(b,32)],store=True)
        run('shared_get',0x45c0,[number],[ptrs[2],number],[(b,32)])

state=0x1d9f0
random_ptr=c.byref(image,state)
random_window=[(state,508)]
for seed in (0,1,0x8000,0xffff,0x12345678):
    run('seed_random',0xbb08,[seed],[random_ptr,seed],random_window,store=True)
    for _ in range(32):
        run('random15',0xbadc,[],[random_ptr],random_window)
    run('random_init',0xb960,[seed],[random_ptr,seed],random_window,store=True,steps=25000)
    for _ in range(501):
        run('random_next',0xba74,[],[random_ptr],random_window)
    for reg in registers:
        for lo,hi in ((-128,127),(-10,-1),(0,0),(3,7),(127,127)):
            struct.pack_into('<bbb',image,g,reg,lo,hi)
            run('grain_random',0x551c,[h,0,g],[*ptrs,random_ptr],regions+random_window)

# The original traps after drawing a sample. Check the host-only error path separately.
struct.pack_into('<bbb',image,g,0,1,0)
old_cursor=struct.unpack_from('<H',image,state)[0]
assert lib.grain_random(*ptrs,random_ptr)==-1
assert struct.unpack_from('<H',image,state)[0]==(old_cursor+1)%250

wave=0x1c7f0
image[wave:wave+4096]=bytes(m.mem_read(wave,4096))
for phase in range(2048):
    struct.pack_into('<i',image,h+24,1024)
    args=[h,phase]
    run('wave_lookup',0x21a8,args,[c.byref(image,wave),phase],[(wave+2*phase,2)])
    run('wave_square',0x21c4,args,[ptrs[0],phase],[(h,28)])
    run('wave_triangle',0x21e4,args,[phase],[])
    run('wave_saw',0x2260,args,[phase],[])
run('wave_off',0x21a0,[],[],[])
osc=c.byref(image,h)
for half in (0,1):
    struct.pack_into('<ii',image,h+24,123,half)
    for phase in (0,511,1023,1024,1025,2047,0):
        run('wave_random',0x22b8,[h,phase],[osc,phase,random_ptr],[(h,48),*random_window])
for kind in range(6):
    for invert in (0,1,2,3):
        for phase in (0,511,512,1023,1024,1535,1536,2047):
            for ticks in (0,1,4):
                struct.pack_into('<H',image,h,kind)
                image[h+4]=invert
                struct.pack_into('<II',image,h+12,(phase<<16)|0xffff,0x18000)
                struct.pack_into('<ii',image,h+24,1024,phase//1024)
                run('lfo_step',0x2b24,[h,ticks],[osc,ticks,c.byref(image,wave),random_ptr],
                    [(h,48),*random_window])
for target in range(6):
    for depth in (0,1,512,1024,65535):
        for level in (-128,-1,0,127):
            image[h+2]=target
            struct.pack_into('<H',image,h+6,depth)
            struct.pack_into('<iiI',image,h+32,456,789,g)
            struct.pack_into('<I',image,g+4,sfx)
            struct.pack_into('<b',image,sfx,level)
            run('lfo_scale',0x2a48,[h],[image,h],[(h,48),(g,8),(sfx,4)],store=True)

active=0x1d7f0
nodes=[h+0x5c+i*48 for i in range(11)]
windows=[(active,8),(h,0x300)]
image[active:active+8]=bytes(8)
image[h:h+0x300]=bytes(0x300)
for node in nodes:
    image[node+5]=0xa0
for i in (2,5,0,1,3,4,6,7,8,9,10,2):
    run('lfo_attach',0x24b0,[nodes[i]],[image,nodes[i]],windows)
for i in (2,4,9,4,10):
    run('lfo_detach',0x2428,[nodes[i]],[image,nodes[i]],windows,store=True)
for handler in (h,h,h+4*48,h+8*48):
    run('lfo_detach_all',0x23e8,[handler],[image,handler],windows,store=True,steps=3000)
for value in (0,1,126,127,128,0x7fffffff,0x80000000,0xffffffff):
    for name,pc,addr in [('set_level',0xca64,0x1e190),('set_tick',0xfc5c,0x1e218),
                         ('set_pan_table',0xbb18,0x1dbec)]:
        run(name,pc,[value],[image,value],[(addr-4,12)],store=True)
    struct.pack_into('<I',image,0x1d96c,value)
    struct.pack_into('<I',image,0x1e3b0,value)
    for name,pc,addr in [('get_level',0xca88,0x1e190),('get_tick',0xfc4c,0x1e218),
                         ('get_load_status',0x7d50,0x1d96c),('get_voice_lock',0x185cc,0x1e3b0)]:
        run(name,pc,[],[image],[(addr,4)])
    image[0x1e564:0x1e574]=rng.randbytes(16)
    for name,pc in [('get_voice_mask_a',0x19454),('get_voice_mask_b',0x19470)]:
        run(name,pc,[h],[image,c.byref(image,h)],[(0x1e564,16),(h,12)],store=True)
print('989NOMID',count)
module('LIBSD','ab999ee7e9569ebbb7e6214b56e61bee389bff8503ffe668c3bde45a8f701115')
core_data=m.mem_read(0x4950,0x100)
image[0x5290:0x52a0]=bytes(m.mem_read(0x5290,16))
tables=[(c.c_uint16*n).from_buffer_copy(m.mem_read(a,2*n)) for a,n in [(0x5170,12),(0x5188,128)]]
lib.sd_note_to_pitch.restype=lib.sd_pitch_to_note.restype=c.c_uint16
for center,tuning in [(60,0),(60,127),(0,1),(127,64)]:
    for note in range(128):
        for fine in (-127,-1,0,1,127):
            args=[center,tuning,note,fine]
            run('sd_note_to_pitch',0x3890,args,[*tables,*args],[])
    for pitch in [0,1,2,0xfff,0x1000,0x3ffe,0x3fff,0x4000,0xffff]:
        args=[center,tuning,pitch]
        run('sd_pitch_to_note',0x39a4,args,[*tables,*args],[],steps=2000)
for pitch in range(0x4000):
    run('sd_pitch_to_note',0x39a4,[60,0,pitch],[*tables,60,0,pitch],[],steps=2000)
for i in range(40):
    ch=i%2;fn=rng.getrandbits(32) if i%3 else 0;arg=rng.getrandbits(32)
    for name,pc,args in [('transfer_callback',0x3df0,[ch|((i%4)<<16),fn]),('transfer_handler',0x3e2c,[ch,fn,arg]),('transfer_arg',0x3e68,[ch]),('irq_callback',0x3e80,[fn]),('irq_handler',0x3ea0,[fn,arg]),('irq_arg',0x3ec8,[])]:
        run(name,pc,args,[image,*args],[(0x52d0,0x6b0)])
for selector in (0,1,0x1d,0x20,0x21,0x22):
    struct.pack_into('<I',image,0x4950+selector*4,0x20000)
    for flags in (0,0x80):
        for voice in (0,1,12,23):
            for core in (0,1):
                entry=(selector<<8)|flags|(voice<<1)|core
                for value in (0,1,0xffffffff,0x12345678,rng.getrandbits(32)):
                    for suffix,pc,get in [('param',0x3660,0x36bc),('switch',0x371c,0x3754),('addr',0x378c,0x37f0)]:
                        image[0x20000:0x20800]=rng.randbytes(0x800)
                        ranges=[(0x4950,0x400),(0x20000,0x800)]
                        run('sd_get_'+suffix,get,[entry],[image,entry],ranges)
                        run('sd_set_'+suffix,pc,[entry,value],[image,entry,value],ranges,store=True)
                        run('sd_get_'+suffix,get,[entry],[image,entry],ranges)
struct.pack_into('<I',image,0x5150,0x20000)
for core in (0,1):
    for reg in (0,1,128,510):
        for value in (0,1,0xffff,0x80000000,0xffffffff):
            run('sd_write_pair',0x110,[core,reg,value],[c.byref(image,0x20000),core,reg,value],
                [(0x5150,4),(0x20000,2048)],store=True)
for length in (0,1,2,7,32,96):
    for delta in (-4,0,1,128):
        image[h-8:h+256]=rng.randbytes(264)
        run('sd_copy',0xb90,[h+delta,h,length],[c.byref(image,h+delta),c.byref(image,h),length],
            [(h-8,264)],store=True)
image[0x52d0:0x52e0]=rng.randbytes(16)
run('sd_reset_state',0x4570,[],[c.byref(image,0x52d0)],[(0x52d0,16)],store=True)
# Unicorn translates the IOP's uncached register addresses to physical memory.
spu,bus=0x1f900000,0x1f801000
for address in (spu,bus):
    m.mem_map(address,4096)
ports=c.create_string_buffer(4096)
for core in (0,1):
    for _ in range(32):
        ports.raw=rng.randbytes(4096)
        m.mem_write(spu,ports.raw)
        run('sd_effect_end',0x1100,[core],[ports,core],[])
        image[0x52a0:0x52c8]=rng.randbytes(40)
        run('sd_get_effect',0xbbc,[core,h],[c.byref(image,h),core,c.byref(image,0x52a0),ports],
            [(0x52a0,40),(h,24)],store=True)
        assert ports.raw==m.mem_read(spu,4096)
        for name,pc in [('sd_clear_mode',0x206c),('sd_set_mode',0x2094)]:
            m.mem_write(bus,ports.raw)
            run(name,pc,[core],[ports,core],[],store=True)
            assert ports.raw==m.mem_read(bus,4096),(name,core)
# Earlier parameter tests replace the register table and adjacent switch data.
m.mem_write(0x4950,bytes(core_data))
interrupts=[]
def core_interrupt(cpu,pc,size,user):
    arg=cpu.reg_read(UC_MIPS_REG_A0)
    if pc==0x4764:
        cpu.mem_write(arg,struct.pack('<I',0x1234))
        interrupts.append('suspend')
    else:
        interrupts.append(arg)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

for pc in (0x4764,0x476c):
    m.hook_add(UC_HOOK_CODE,core_interrupt,begin=pc,end=pc)
saved=c.byref(image,0x5290)
core_rng=random.Random(0x3ae0)
def check_core(name,pc,args,host,locked=False,store=False):
    interrupts.clear()
    ports.raw=core_rng.randbytes(4096)
    m.mem_write(spu,ports.raw)
    # The saved mode's high halfword overlaps the first bit-table entry.
    struct.pack_into('<I',image,0x5290,0x981)
    # Selector 14 reads the first halfword of the adjacent effect record.
    struct.pack_into('<H',image,0x52a0,core_rng.getrandbits(16))
    run(name,pc,args,[ports,*host],[(0x5290,18)],store=store)
    assert interrupts==(['suspend',0x1234] if locked else []),(name,args,interrupts)
    assert ports.raw==m.mem_read(spu,4096),(name,args)

for rate in range(16):
    for flags in (0,0x80):
        for kind in range(16):
            mode=(rate<<8)|flags|kind
            check_core('sd_set_digital',0x3ae0,[mode],[saved,mode])
for entry in range(16):
    for value in (0,1,2,3,0x3f,0x40,0x881,0xffff):
        args=[entry,value]
        check_core('sd_set_core_bit',0x3c10,args,[c.byref(image,0x5292),*args],locked=True,store=True)
        check_core('sd_set_core',0x3cac,args,[saved,*args],locked=(entry&14)!=10,store=True)
        check_core('sd_get_core',0x3d60,[entry],[saved,entry])
def sound_event(log,first,second):
    state=bytearray(ports.raw if log is calls else m.mem_read(spu,4096))
    log.append((first,second,bytes(state)))
    if first==1 and second is None and len(log)==busy_polls:
        state[0x345]&=0xfb
    if second is not None:
        next_mask=irq_sequence[len(log)] if len(log)<len(irq_sequence) else 0
        state[0x7c2]=(state[0x7c2]&0xf3)|(next_mask<<2)
    if log is calls:
        ports.raw=bytes(state)
    else:
        m.mem_write(spu,bytes(state))

def sound_service(cpu,pc,size,user):
    first=cpu.reg_read(UC_MIPS_REG_A0)
    second=None if pc==0x2120 else (cpu.reg_read(UC_MIPS_REG_A1) if pc==0x30100 else 0)
    sound_event(events,first,second)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

for pc in (0x30000,0x30100):
    m.hook_add(UC_HOOK_CODE,sound_service,begin=pc,end=pc)
delay_hook=m.hook_add(UC_HOOK_CODE,sound_service,begin=0x2120,end=0x2120)
notify=c.CFUNCTYPE(None,c.c_uint32,c.c_uint32)(lambda a,b:sound_event(calls,a,b))
for legacy in (0,0x30000):
    for handler in (0,0x30100):
        for irq_sequence in ([0],[1],[2],[3],[1,2,3],[3,1,1,2]):
            struct.pack_into('<III',image,0x52dc,legacy,handler,0xabcd0123)
            ports.raw=core_rng.randbytes(4096)
            ports[0x7c2]=0xf3|(irq_sequence[0]<<2)
            m.mem_write(spu,ports.raw)
            run('sd_irq_dispatch',0x3ee0,[],[ports,c.byref(image,0x52dc),notify],[(0x52dc,12)])
            expected=[mask if handler else 0 for mask in irq_sequence if mask and (legacy or handler)]
            assert [event[0] for event in events]==expected
            assert ports.raw==m.mem_read(spu,4096)

delay=c.CFUNCTYPE(None,c.c_uint32)(lambda ticks:sound_event(calls,ticks,None))
seed_writes=[]
def record_seed(cpu,access,address,size,value,user):
    seed_writes.append((size,value))
m.hook_add(UC_HOOK_MEM_WRITE,record_seed,begin=spu+0x1ac,end=spu+0x1ad)
for busy_polls in (0,1,2,9):
    seed_writes.clear()
    image[0x5308:0x5318]=core_rng.randbytes(16)
    ports.raw=core_rng.randbytes(4096)
    ports[0x345]=4 if busy_polls else 0
    m.mem_write(spu,ports.raw)
    run('sd_init_voices',0x4004,[],[ports,c.byref(image,0x5308),delay],[(0x5308,16)],store=True,steps=3000)
    assert [event[0] for event in events]==[1]*busy_polls+[3,3]
    assert seed_writes==[(2,v) for v in struct.unpack_from('<8H',image,0x5308)]
    assert ports.raw==m.mem_read(spu,4096)
m.hook_del(delay_hook)
bus_regs=c.create_string_buffer(4096)
def setup_registers():
    interrupts.clear()
    ports.raw=core_rng.randbytes(4096)
    bus_regs.raw=core_rng.randbytes(4096)
    m.mem_write(spu,ports.raw)
    m.mem_write(bus,bus_regs.raw)

for mode in range(16):
    for name,pc,args,host in [('sd_setup_bus',0x1550,[],[bus_regs]),
                              ('sd_setup_output',0x15e8,[],[bus_regs,ports]),
                              ('sd_setup_cores',0x1638,[mode],[ports,mode])]:
        setup_registers()
        run(name,pc,args,host,[],store=True)
        assert interrupts==([] if args else ['suspend',0x1234])
        assert bus_regs.raw==m.mem_read(bus,4096)
        assert ports.raw==m.mem_read(spu,4096)

def reset_delay(log,ticks):
    state=ports.raw if log is calls else bytes(m.mem_read(spu,4096))
    log.append((ticks,state if len(log)<4 else None))
    if reset_polls and len(log)==3+reset_polls:
        for offset in (0x344,0x744):
            if log is calls:
                struct.pack_into('<H',ports,offset,0x8000)
            else:
                m.mem_write(spu+offset,b'\0\x80')

def reset_wait(cpu,pc,size,user):
    reset_delay(events,cpu.reg_read(UC_MIPS_REG_A0))
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

wait_hook=m.hook_add(UC_HOOK_CODE,reset_wait,begin=0x2120,end=0x2120)
reset_callback=c.CFUNCTYPE(None,c.c_uint32)(lambda ticks:reset_delay(calls,ticks))
for status0,status1,reset_polls in [(0,0,0),(1,0,2),(0,0x400,3),(0x7ff,1,7),(0,1,0xf01)]:
    setup_registers()
    for offset,value in [(0x344,status0),(0x744,status1)]:
        struct.pack_into('<H',ports,offset,0x8000|value)
    m.mem_write(spu,ports.raw)
    run('sd_reset_hardware',0x1e7c,[0],[ports,reset_callback],[],steps=100000)
    assert len(events)==3+min(reset_polls,0xf00)
    assert ports.raw==m.mem_read(spu,4096)
m.hook_del(wait_hook)

def trace_delay(cpu,pc,size,user):
    events.append((pc,cpu.reg_read(UC_MIPS_REG_A0)))

ticks=[]
def trace_tick(cpu,pc,size,user):
    ticks.append(cpu.reg_read(UC_MIPS_REG_A0))

m.hook_add(UC_HOOK_CODE,trace_delay,begin=0x2120,end=0x2120)
m.hook_add(UC_HOOK_CODE,trace_tick,begin=0x20c4,end=0x20c4)
init_delay=c.CFUNCTYPE(None,c.c_uint32)(lambda ticks:calls.append((0x2120,ticks)))
sd_windows=[(0x5154,16),(0x52a0,0x78),(0x5970,16)]
sd_arity={0x2168:1,
          0x4744:4,0x474c:1,0x4754:1,0x475c:1,0x4774:0,0x47f0:2,
          0x4814:1,0x481c:1,0x4824:2,0x482c:2}

def sd_service(log,pc,args):
    state=tuple(image[a:a+n] if log is calls else bytes(m.mem_read(a,n)) for a,n in sd_windows)
    log.append((pc,args,state))
    if pc==0x4814:
        return created[sum(item[0]==pc for item in log)-1]
    return irq_context if pc==0x4774 else 0

def sd_import(cpu,pc,size,user):
    args=tuple(cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(sd_arity[pc]))
    if pc==0x4814:
        args=struct.unpack('<3I',cpu.mem_read(args[0],12))
    result=sd_service(events,pc,args)
    if pc==0x47f0:
        assert args==(0x52a0,40)
        cpu.mem_write(args[0],bytes(args[1]))
    cpu.reg_write(UC_MIPS_REG_V0,result)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

@c.CFUNCTYPE(c.c_int,*([c.c_uint32]*5))
def sd_host_service(pc,*args):
    return sd_service(calls,pc,args[:3 if pc==0x4814 else sd_arity[pc]])

sd_hooks=[m.hook_add(UC_HOOK_CODE,sd_import,begin=pc,end=pc) for pc in sd_arity]
for ids,created in [((0,0),(11,12)),((-1,0),(-5,12)),((0,-1),(11,0)),
                    ((0,0),(0,-1)),((4,5),()),((4,0),(8,)),((0,5),(-1,))]:
    for irq_context in (0,1):
        for mode in (0,1,0x10,0xff):
            for name,pc in [('sd_init_state',0x4304),('sd_init',0x458c)]:
                for a,n in sd_windows:
                    image[a:a+n]=core_rng.randbytes(n)
                struct.pack_into('<ii',image,0x52d0,*ids)
                setup_registers()
                for offset in (0x344,0x744):
                    struct.pack_into('<H',ports,offset,0)
                m.mem_write(spu,ports.raw)
                extra=[bus_regs,init_delay] if name=='sd_init' else []
                ticks.clear()
                run(name,pc,[mode],[image,ports,mode,sd_host_service,*extra],sd_windows,steps=30000)
                assert ticks==[1]*sum(event[1] for event in events if event[0]==0x2120)
                assert interrupts==(['suspend',0x1234] if extra else [])
                assert bus_regs.raw==m.mem_read(bus,4096)
                assert ports.raw==m.mem_read(spu,4096)
            run('sd_quit',0x466c,[],[image,sd_host_service],sd_windows)
for hook in sd_hooks:
    m.hook_del(hook)
transfer_arity={0x2168:3,0x261c:3,0x4774:0,0x4834:2,0x483c:2,0x4844:3,
                0x2c0c:5,0x2e34:4,0x2b78:1}
transfer_windows=[(0x5154,16),(0x52c8,16),(0x52f8,16)]

def transfer_service(log,pc,args):
    arity=transfer_arity[pc]
    if pc==0x2168:
        arity={2:2,4:1,5:3,6:3,10:1}[args[0]&15]
    state=tuple(image[a:a+n] if log is calls else bytes(m.mem_read(a,n)) for a,n in transfer_windows)
    log.append((pc,args[:arity],state))
    if pc==0x4774: return irq_context
    if pc==0x2168 and args[0]&15==4: return active
    return reply

@c.CFUNCTYPE(c.c_int,*([c.c_uint32]*6))
def transfer_host(pc,*args):
    return transfer_service(calls,pc,args)

def transfer_import(cpu,pc,size,user):
    args=tuple(cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(4))
    if transfer_arity[pc]==5:
        args+=struct.unpack('<I',cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP)+16,4))
    cpu.reg_write(UC_MIPS_REG_V0,transfer_service(events,pc,args))
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

for pc in transfer_arity:
    m.hook_add(UC_HOOK_CODE,transfer_import,begin=pc,end=pc)

def transfer_case(name,pc,args,ready=1,busy=0,done=0):
    for a,n in transfer_windows:
        image[a:a+n]=core_rng.randbytes(n)
    for a,value in [(0x5154,busy),(0x515c,ready),(0x52c8,done),(0x52d0,11+core)]:
        struct.pack_into('<I',image,a+4*core,value)
    host=[] if name=='sd_block_status' else [image]
    run(name,pc,args,[*host,*args,transfer_host],transfer_windows)

for core in (0,1):
    for irq_context in (0,1):
        for active,reply in [(1,17),(0,-100),(0,0x1234567)]:
            for size in (0,1,63,64,65,0xffffffff):
                for mode in (0,1,2,3,8,9):
                    transfer_case('sd_voice_transfer',0x1890,[core,mode,0x12000,0x12345,size])
                for mode in (0,1,2,3,16,17,18,19,0xaf11):
                    transfer_case('sd_block_transfer',0x1c20,[core,mode,0x12000,size,0x12400])
            transfer_case('sd_voice_transfer',0x1890,[core,0,0x12000,0,64],ready=0)
            transfer_case('sd_stop_transfer',0x1bd8,[core])
            transfer_case('sd_block_status',0x1e3c,[core])
        for wait in (-1,0,1,2):
            for ready,busy,done in [(1,0,0),(0,1,0),(0,0,1),(0,0,0),(2,2,2)]:
                transfer_case('sd_voice_status',0x1ae0,[core,wait],ready,busy,done)
print('LIBSD',count)
module('SDRDRV','b9407103027d365f33fdc6024da37e0ed898a380583d38c17aaf13e9e325d149')
for cmd in [0,0xffffffff,0x8fff,*range(0x9000,0x9100)]:
    args=[cmd,rng.getrandbits(32)]
    run('register_command',0xdc8,args,[image,*args],[(0x14e0,0x60)])
m.hook_add(UC_HOOK_CODE,intercept,begin=0x130c,end=0x130c)
for i in range(64):
    struct.pack_into('<I',image,0x14cc,i)
    for name,pc,args in [('sdr_notify_first',0xf2c,[]),('sdr_notify',0xf6c,[]),('sdr_notify_arg',0xfac,[rng.getrandbits(32)])]:
        struct.pack_into('<II',image,0x1530,rng.getrandbits(32),rng.getrandbits(32))
        run(name,pc,args,[image,*args,callback],[(0x14cc,4),(0x1530,8)])
def thread_import(cpu,pc,size,user):
    thread=cpu.reg_read(UC_MIPS_REG_A0)
    arg=cpu.reg_read(UC_MIPS_REG_A1)
    if pc==0x12fc:
        assert thread==0
        cpu.mem_write(arg+0x20,struct.pack('<I',current))
        result=0
    else:
        events.append((thread,arg))
        result=-37 if thread==failure else 0
    cpu.reg_write(UC_MIPS_REG_V0,result)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

@c.CFUNCTYPE(c.c_int,c.c_int,c.c_int)
def change_priority(thread,priority):
    calls.append((thread,priority))
    return -37 if thread==failure else 0

log_hook=m.hook_add(UC_HOOK_CODE,intercept,begin=0x11c0,end=0x11c0)
for address in (0x12fc,0x12ec):
    m.hook_add(UC_HOOK_CODE,thread_import,begin=address,end=address)
for primary in (8,9,50,123,124):
    for secondary in (8,9,80,123,124):
        for first,second in ((0,0),(13,0),(-1,14),(13,14)):
            for failure in (0,13,14,-1):
                current=rng.randrange(9,124)
                struct.pack_into('<ii',image,0x14c8,first,second)
                struct.pack_into('<i',image,0x1624,-1)
                run('sdr_priorities',0x3d4,[primary,secondary],
                    [image,primary,secondary,current,change_priority,callback],[(0x14c8,8),(0x1624,4)])
m.hook_del(log_hook)

def service_result(stub):
    if stub in (0x1210,0x1218):
        return export_result
    if stub==0x12cc:
        return thread_id
    return 0

@c.CFUNCTYPE(c.c_int,c.c_uint32,c.c_uint32,c.c_uint32,c.c_uint32)
def service(stub,a,b,d):
    calls.append((stub,a,b,d))
    return 0x55 if stub==0x11e4 else service_result(stub)

def lifecycle_import(cpu,pc,size,user):
    a,b,d=[cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(3)]
    result=service_result(pc)
    if pc==0x1298:
        result=4 if 48<=a<=57 else 0
    elif pc==0x12a0:
        result=int(cpu.mem_read(a,d)!=cpu.mem_read(b,d))
    elif pc==0x12a8:
        assert d==10
        while 48<=(digit:=cpu.mem_read(a,1)[0])<=57:
            result=result*10+digit-48
            a+=1
    elif pc==0x11e4:
        cpu.mem_write(a,struct.pack('<I',0x55))
        events.append((pc,0,0,0))
    elif pc==0x12cc:
        attr,option,entry,stack,priority=struct.unpack('<5I',cpu.mem_read(a,20))
        assert (attr,option)==(0x02000000,0)
        events.append((pc,entry,stack,priority))
    else:
        arity={0x1368:2,0x13e0:3}.get(a,1) if pc==0x11c0 else import_arity[pc]
        events.append((pc,a,b if arity>=2 else 0,d if arity>=3 else 0))
    cpu.reg_write(UC_MIPS_REG_V0,result)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

import_arity={0x1174:3,0x117c:2,0x11c0:1,0x11ec:1,0x1210:1,0x1218:1,0x126c:2,
              0x1274:1,0x12d4:1,0x12dc:2,0x12e4:1}
for addr in [*import_arity,0x11e4,0x12cc,0x1298,0x12a0,0x12a8]:
    m.hook_add(UC_HOOK_CODE,lifecycle_import,begin=addr,end=addr)

driver_windows=[(0x14c8,8),(0x15b0,4),(0x1624,4)]
for export_result in (0,-1):
    for thread_id in (0,-7,19):
        for options in [[],[b'other'],[b'thpri='],[b'thpri=9,123'],[b'thpri=8,124'],
                        [b'thpri=,50'],[b'thpri=60,20'],[b'thpri=123'],[b'thpri=15,22',b'thpri=,16'],
                        [b'thpri=12345,2147483647'],[b'thpri=009,010'],[b'thpri=0,0']]:
            args=[b'sdrdrv',*options]
            argv=(c.c_char_p*len(args))(*args)
            for i,arg in enumerate(args):
                address=g+i*64
                struct.pack_into('<I',image,h+4*i,address)
                image[address:address+len(arg)+1]=arg+b'\0'
            for name,pc in [('sdr_start',0),('sdr_entry',0x3a0)]:
                for address,n in driver_windows:
                    image[address:address+n]=rng.randbytes(n)
                run(name,pc,[len(args),h],[image,len(args),argv,service],
                    [*driver_windows,(h,16),(g,192)],steps=3000)
    for first,second in ((0,0),(13,0),(-1,14),(13,14)):
        for name,pc,host in [('sdr_stop',0x284,[image,service]),('sdr_entry',0x3a0,[image,-1,None,service])]:
            struct.pack_into('<ii',image,0x14c8,first,second)
            run(name,pc,[-1,0],host,driver_windows)
@c.CFUNCTYPE(c.c_int,*([c.c_uint32]*4))
def rpc_service(stub,a,b,d):
    calls.append((stub,a,b,d,image[0x14f0:0x1530]))
    return thread_id if stub==0x12f4 else 0

@c.CFUNCTYPE(None,*([c.c_uint32]*7))
def register_rpc(*args):
    calls.append((0x1254,*args,image[0x14f0:0x1530]))

rpc_arity={0x123c:1,0x12f4:0,0x125c:2,0x1254:7,0x1264:1}
def rpc_import(cpu,pc,size,user):
    n=rpc_arity[pc]
    args=[cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(min(n,4))]
    if n==7:
        args.extend(struct.unpack('<3I',cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP)+16,12)))
    else:
        args.extend([0]*(3-n))
    events.append((pc,*args,bytes(cpu.mem_read(0x14f0,64))))
    cpu.reg_write(UC_MIPS_REG_V0,thread_id if pc==0x12f4 else 0)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

for stub in rpc_arity:
    m.hook_add(UC_HOOK_CODE,rpc_import,begin=stub,end=stub)
for thread_id in (1,19,0x7fffffff,-1):
    image[0x14e0:0x1540]=rng.randbytes(96)
    run('sdr_rpc_start',0x4e0,[],[image,rpc_service,register_rpc],[(0x14e0,96)])
print('SDRDRV',count)
module('LGAUD','f3d1fdba9adb3fe0ff0349af0ed787bb3b5205564691b98c36b27e0dd0a2115e')
lg_arity={0x2380:2,0x2838:4,0x2b44:2,0x318c:1,0x31dc:1,0x336c:1,0x33bc:1,
          0x345c:4,0x3680:4,0x3a9c:2,0x3afc:2,0x4054:3,0x4084:3,0x340c:1,
          0x2fc0:2,0x2f1c:2,0x2dec:0,0x3890:4,0x2ac4:0,0x2aa0:1}
def lg_rpc_import(cpu,pc,size,user):
    args=tuple(cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(lg_arity[pc]))
    events.append((pc,args,bytes(cpu.mem_read(packet,64))))
    cpu.reg_write(UC_MIPS_REG_V0,reply_code)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

@c.CFUNCTYPE(c.c_uint32,*([c.c_uint32]*5))
def lg_rpc_call(pc,*args):
    calls.append((pc,args[:lg_arity[pc]],image[packet:packet+64]))
    return reply_code

hooks=[m.hook_add(UC_HOOK_CODE,lg_rpc_import,begin=pc,end=pc) for pc in lg_arity]
for packet,reply_code in ((h,0),(g,0x80000006),(h,0x7fffffff),(g,0xffffffff)):
    for command in (-1,*range(25),0x7fffffff,0x80000000):
        image[packet:packet+64]=rng.randbytes(64)
        image[0x90ec:0x90f0]=rng.randbytes(4)
        run('lg_dispatch',0x1e94,[command,packet,64],[command,image,packet,lg_rpc_call],
            [(packet,64),(0x90ec,4)])
for hook in hooks:
    m.hook_del(hook)

def lg_device_import(cpu,pc,size,user):
    a,b,mode,out=(cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(4))
    if pc==0x8d24:
        events.append((pc,a,b,mode,bytes(cpu.mem_read(out,4))))
        if poll_flags is not None:
            cpu.mem_write(out,struct.pack('<I',poll_flags))
    else:
        events.append((pc,a,b if pc==0x8d0c else 0,bytes(cpu.mem_read(h,0x120))))
    cpu.reg_write(UC_MIPS_REG_V0,0xffffffff if poll_flags is None else 0)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

@c.CFUNCTYPE(c.c_int,c.c_int,c.c_uint32,c.c_int,c.POINTER(c.c_uint32))
def lg_poll(event,mask,mode,out):
    calls.append((0x8d24,event,mask,mode,c.string_at(out,4)))
    if poll_flags is None:
        return -1
    out[0]=poll_flags
    return 0

def lg_device_service(pc):
    def service(handle,mask=0):
        calls.append((pc,handle,mask,image[h:h+0x120]))
        return -1 if poll_flags is None else 0
    args=[c.c_int,c.c_uint32] if pc==0x8d0c else [c.c_int]
    return c.CFUNCTYPE(c.c_int,*args)(service)

services=[lg_poll,lg_device_service(0x8d60),lg_device_service(0x8d58),lg_device_service(0x8d0c)]
hooks=[m.hook_add(UC_HOOK_CODE,lg_device_import,begin=pc,end=pc) for pc in (0x8d24,0x8d60,0x8d58,0x8d0c)]
device_ranges=[(h,0x120),(g,4),(0x90c0,4),(0xa290,32)]
struct.pack_into('<I',image,0x90c0,73)
struct.pack_into('<I',image,h+4,29)
for poll_flags in (None,*range(8),0xfffffffa):
    for ptr in (0,h):
        run('lg_ready',0x20bc,[ptr],[c.byref(image,ptr) if ptr else None,lg_poll],device_ranges)
    for handle in (0xffffffff,0,0x80000001,0x12345677):
        for slot,stored in ((0,handle),(h,handle^8),(h,handle)):
            image[0xa290:0xa2b0]=bytes(32)
            struct.pack_into('<I',image,0xa290+4*(handle&7),slot)
            struct.pack_into('<I',image,h+0x18,stored)
            for error in (0,g):
                image[g:g+4]=b'\xaa'*4
                run('lg_lookup',0x2200,[handle,error],
                    [image,handle,c.byref(image,error) if error else None,lg_poll],device_ranges)
            for name,pc,selector in (('lg_command_one',0x4054,1),('lg_command_two',0x4084,2),
                                     ('lg_command',0x3f74,0)):
                for busy in (0,0xff):
                    image[h+0x31:h+0x34]=bytes((busy if selector==1 else 1,0x12,0x34))
                    image[h+0x111:h+0x114]=bytes((1 if selector==1 else busy,0x56,0x78))
                    args=[handle,*([selector] if name=='lg_command' else []),0x1ab,0xfffffe03]
                    run(name,pc,args,[image,*args,*services],device_ranges)
for hook in hooks:
    m.hook_del(hook)

def lg_usb_import(cpu,pc,size,user):
    a,b,n,p=(cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(4))
    result=0
    if pc==0x8aec:
        callback_pc,context=struct.unpack('<II',cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP)+16,8))
        events.append((pc,a,b,n,bytes(cpu.mem_read(p,8)),callback_pc,bytes(cpu.mem_read(context,12)),
                       bytes(cpu.mem_read(g,4))))
        result=submit_status
        if not result:
            cpu.mem_write(context+4,struct.pack('<ii',completion_status,transferred))
    elif pc==0x8d1c:
        events.append((pc,a,b,n,bytes(cpu.mem_read(p,4))))
        if wait_flags is not None:
            cpu.mem_write(p,struct.pack('<I',wait_flags))
        else:
            result=-1
    elif pc==0x8d0c:
        events.append((pc,a,b,bytes(cpu.mem_read(g,12))))
    else:
        events.append((pc,a,b))
    cpu.reg_write(UC_MIPS_REG_V0,result & 0xffffffff)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

for pc in (0x8aec,0x8d0c,0x8d14,0x8d1c):
    m.hook_add(UC_HOOK_CODE,lg_usb_import,begin=pc,end=pc)

@c.CFUNCTYPE(c.c_int,c.c_int,c.c_uint32)
def lg_notify(event,flags):
    calls.append((0x8d0c,event,flags,image[g:g+12]))
    return 0

@c.CFUNCTYPE(c.c_int,c.c_int,c.c_uint32)
def lg_clear(event,flags):
    calls.append((0x8d14,event,flags))
    return 0

@c.CFUNCTYPE(c.c_int,c.c_int,c.c_uint32,c.POINTER(c.c_uint16),c.POINTER(c.c_int))
def lg_submit(pipe,buffer,setup,context):
    calls.append((0x8aec,pipe,buffer,setup[3],c.string_at(setup,8),0x41d8,c.string_at(context,12),
                  image[g:g+4]))
    if not submit_status:
        context[1],context[2]=completion_status,transferred
    return submit_status

@c.CFUNCTYPE(c.c_int,c.c_int,c.c_uint32,c.c_int,c.POINTER(c.c_uint32))
def lg_event_wait(event,mask,mode,flags):
    calls.append((0x8d1c,event,mask,mode,c.string_at(flags,4)))
    if wait_flags is None:
        return -1
    flags[0]=wait_flags
    return 0

struct.pack_into('<5I',image,h,0,17,0,0,31)
for completion_status,transferred in ((0,0),(0,63),(-5,7),(9,65535)):
    struct.pack_into('<4I',image,g,17,0xaaaaaaaa,0xbbbbbbbb,0xcccccccc)
    run('lg_complete',0x41d8,[completion_status,transferred,g],
        [completion_status,transferred,c.byref(image,g),lg_notify],[(g,16)],store=True)
    for submit_status,wait_flags in ((-12,None),(1,None),(0,None),(0,4),(0,8),(0,12)):
        for setup in ((0,0,0,0,0,0),(0x181,0x109,0x12345,0x1abcd,0x10040,0x24000)):
            for actual in (0,g):
                image[g:g+8]=rng.randbytes(8)
                run('lg_control',0x4208,[h,*setup,actual],
                    [c.byref(image,h),*setup,c.byref(image,g) if actual else None,
                     lg_submit,lg_event_wait,lg_clear],[(h,20),(g,8)])

def lg_semaphore(cpu,pc,size,user):
    events.append((pc,cpu.reg_read(UC_MIPS_REG_A0),bytes(cpu.mem_read(h+20,16))))
    cpu.reg_write(UC_MIPS_REG_V0,sema_result & 0xffffffff)
    cpu.reg_write(UC_MIPS_REG_PC,cpu.reg_read(UC_MIPS_REG_RA))

def lg_service(pc):
    @c.CFUNCTYPE(c.c_int,c.c_uint32)
    def service(handle):
        calls.append((pc,handle,image[h+20:h+36]))
        return sema_result
    return service

lg_wait,lg_signal=lg_service(0x8d60),lg_service(0x8d58)
for pc in (0x8d60,0x8d58):
    m.hook_add(UC_HOOK_CODE,lg_semaphore,begin=pc,end=pc)
for sema_result in (0,1,-1,-404):
    image[h:h+48]=rng.randbytes(48)
    for name,pc in [('lg_wait_first',0x7ab4),('lg_wait_second',0x7a90)]:
        run(name,pc,[h],[c.byref(image,h),lg_wait],[(h,48)])
    run('lg_clear_stream',0x6530,[h],[c.byref(image,h),lg_wait,lg_signal],[(h,48)])
for name,pc in [('lg_next_samples',0x759c),('lg_next_bytes',0x7600)]:
    for stride in (0,1,4,255):
        for increment,threshold,phase in ((100,900,0),(0,1000,999),(1,1000,999),
                                          (1,1000,1000),(0xffffffff,1100,1),(0,0,0)):
            for samples in (0,44,0xffff):
                image[h:h+72]=rng.randbytes(72)
                image[h+0x2e]=stride
                struct.pack_into('<IHHII',image,h+0x34,increment,samples,0xabcd,threshold,phase)
                for _ in range(10):
                    run(name,pc,[h],[c.byref(image,h)],[(h,72)])
for high in range(256):
    for low in (0,1,2,3,4,5,6,7,8,255):
        code=(high<<8)|low
        run('lg_classify',0x5590,[code],[code],[])
for code in (-1,0x10302,0x10607):
    run('lg_classify',0x5590,[code],[code],[])
for width in (1,7,8,13,32):
    image[h:h+256]=rng.randbytes(256)
    image[h+4]=3
    image[h+8]=width
    for row,offset in ((0,0),(1,2),(5,-1)):
        for bit in range(-16,16):
            run('lg_descriptor_bit',0x5538,[h,row,offset,bit],[c.byref(image,h),row,offset,bit],[(h,256)])
image[0x8fe0:0x8fe8]=bytes(m.mem_read(0x8fe0,8))
for index in range(4):
    run('lg_mode_mask',0x4300,[index],[image,index],[(0x8fe0,8)])
struct.pack_into('<4H',image,0x8fe0,0,0x7fff,0x8000,0xffff)
for index in range(4):
    run('lg_mode_mask',0x4300,[0x10000+index],[image,0x10000+index],[(0x8fe0,8)])
image[0x8fe8:0x8ff8]=bytes(m.mem_read(0x8fe8,16))
for index in range(4):
    run('lg_mode_value',0x4368,[index],[image,index],[(0x8fe8,16)])
struct.pack_into('<4I',image,0x8fe8,11,22,33,44)
for index in range(4):
    run('lg_mode_value',0x4368,[0x10000+index],[image,0x10000+index],[(0x8fe8,16)])
values=[-2147483648,-65537,-1,0,1,32767,2147483647]
for x in values:
    run('lg_abs',0x41c0,[x],[x],[])
    for y in values:
        for name,pc in [('lg_min',0x4190),('lg_max',0x41a8)]:
            run(name,pc,[x,y],[x,y],[])
        for divisor in (-17,-2,-1,1,2,3,1000,2147483647):
            run('lg_scale',0x414c,[x,y,divisor],[x,y,divisor],[])
for x in [*values,*range(10),*range(0x2ff,0x30a),*range(0x5ff,0x60a),0x10005]:
    for name,pc in [('lg_mode_index',0x431c),('lg_class_03',0x55d4),('lg_class_06',0x5608)]:
        run(name,pc,[x],[x],[])
for _ in range(32):
    image[0x9160:0x9168]=rng.randbytes(8)
    status=c.byref(image,0x9160)
    run('lg_get_status',0x82b8,[],[status],[(0x9160,8)])
    run('lg_reset_status',0x82c8,[],[status],[(0x9160,8)],store=True)
    image[h:h+256]=rng.randbytes(256)
    image[g:g+16]=rng.randbytes(16)
    run('lg_copy_fields',0x22b8,[g,h],[c.byref(image,g),c.byref(image,h)],[(h,256),(g,16)],store=True)
    run('lg_summary',0x22e8,[g,h],[c.byref(image,g),c.byref(image,h)],[(h,256),(g,16)],store=True)
    for index in (0,1,3,7):
        for mask in (0,1,0x8000,0xffff,0x10000):
            run('lg_has_flag',0x4718,[0,h,mask,index],[c.byref(image,h),mask,index],[(h,256)])
device,iterator=0x20000,0x22000
record_windows=[(device,0x1000),(iterator,20)]
for first_count,second_count in ((0,0),(0,2),(3,0),(3,2)):
    for offset,records,n in [(0x28,device+0x400,first_count),(0x108,device+0x800,second_count)]:
        image[device+offset+2]=n
        struct.pack_into('<I',image,device+offset+0x10,records)
        for i in range(n):
            struct.pack_into('<I',image,records+0x70*i,100+i)
            image[records+0x70*i+0x6c]=i+1
    struct.pack_into('<5I',image,iterator,device,9,8,7,6)
    run('lg_begin_record',0x4588,[iterator],[image,c.byref(image,iterator)],record_windows)
    for first in (0,1):
        for obj in (0,device):
            for key in (99,100,101,102,103):
                run('lg_find_record',0x46bc,[obj,first,key],[image,obj,first,key],record_windows)
        if not (first_count if first else second_count):
            continue
        struct.pack_into('<5I',image,iterator,device,first,0,0,0)
        for _ in range(40):
            run('lg_advance_record',0x45f4,[iterator],[image,c.byref(image,iterator)],record_windows)
            if m.reg_read(UC_MIPS_REG_V0)==0xffffffff:
                break
        else:
            raise AssertionError('headset record iterator did not terminate')
print('LGAUD',count)
disc.stream.close()
