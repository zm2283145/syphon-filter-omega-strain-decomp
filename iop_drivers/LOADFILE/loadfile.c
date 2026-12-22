/*
 * LOADFILE ("LoadModuleByEE" 2.2) - the IOP side of the EE's module and ELF loading: SIF RPC
 * server 0x80000006 (load / start / stop / unload IOP modules, peek and poke IOP memory, load
 * an EE ELF file or one of its sections into EE memory by SIF DMA). Hand-written from the
 * disassembly; LOADFILE.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-third pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g. func_XXXXX names carry the retail address.
 *
 * Retail was linked from two object files: the small heap (func_01590 onwards) starts a new
 * .rodata block at a 16-byte boundary ("memory allocation failed." at 0x1c70, after 12 bytes
 * of padding). One source file here; the checks place strings at retail's addresses.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned int size_t;

/* ELF file header, program header and section header (32-bit). */
typedef struct {
    u8 ident[16];               /* 0x00 */
    u16 type;                   /* 0x10 */
    u16 machine;                /* 0x12 */
    u32 version;                /* 0x14 */
    u32 entry;                  /* 0x18 */
    u32 phoff;                  /* 0x1c */
    u32 shoff;                  /* 0x20 */
    u32 flags;                  /* 0x24 */
    u16 ehsize;                 /* 0x28 */
    u16 phentsize;              /* 0x2a */
    u16 phnum;                  /* 0x2c */
    u16 shentsize;              /* 0x2e */
    u16 shnum;                  /* 0x30 */
    u16 shstrndx;               /* 0x32 */
} ElfHeader;

typedef struct {
    u32 type;                   /* 0x00 1 = PT_LOAD */
    u32 offset;                 /* 0x04 */
    u32 vaddr;                  /* 0x08 */
    u32 paddr;                  /* 0x0c */
    u32 filesz;                 /* 0x10 */
    u32 memsz;                  /* 0x14 */
    u32 flags;                  /* 0x18 */
    u32 align;                  /* 0x1c */
} ElfProgram;

typedef struct {
    u32 name;                   /* 0x00 offset in the section-name strings */
    u32 type;                   /* 0x04 3 = SHT_STRTAB */
    u32 flags;                  /* 0x08 */
    u32 addr;                   /* 0x0c */
    u32 offset;                 /* 0x10 */
    u32 size;                   /* 0x14 */
    u32 link;                   /* 0x18 */
    u32 info;                   /* 0x1c */
    u32 addralign;              /* 0x20 */
    u32 entsize;                /* 0x24 */
} ElfSection;

/* An ELF file being loaded (0x50 bytes, on func_011AC's stack). */
typedef struct {
    s32 fd;                     /* 0x00 */
    const char *name;           /* 0x04 */
    char *strings;              /* 0x08 section-name strings */
    u32 unused0c;               /* 0x0c */
    ElfHeader header;           /* 0x10 */
    ElfProgram *programs;       /* 0x44 */
    ElfSection *sections;       /* 0x48 */
    u32 unused4c;               /* 0x4c */
} ElfFile;

/* One of the two read buffers: file data from pos, len bytes, and the SIF DMA that is
   sending it to the EE. */
typedef struct {
    u8 *addr;                   /* 0x00 */
    u32 pos;                    /* 0x04 */
    u32 len;                    /* 0x08 */
    s32 dma;                    /* 0x0c */
} ReadBuffer;

/* The double-buffered reader (0x2c bytes). */
typedef struct {
    u32 chunk;                  /* 0x00 size of one buffer */
    u32 pos;                    /* 0x04 file position read so far */
    ReadBuffer buf[2];          /* 0x08 */
    s32 cur;                    /* 0x28 buffer in use, 0 or 1 */
} Reader;

typedef struct {
    s32 index;
    u32 offset;
} SortEntry;

typedef struct {
    void *src;
    void *dest;
    s32 size;
    s32 attr;
} SifDmaTransfer;

typedef struct {
    u32 attr;
    u32 option;
    void (*thread)(void *);
    s32 stacksize;
    s32 priority;
} ThreadParam;

/* Hooks MODLOAD can install (GetLoadfileCallbacks): LOADFILE hands its own loader parts to
   the set call, which may fill in the two last entries. */
typedef struct {
    s32 (*load_segments)(Reader *r, ElfFile *f, void *arg, s32 (*read)(s32 fd, Reader *r, void *arg));
    s32 (*read_header)(Reader *r, ElfFile *f);
    s32 (*read_programs)(Reader *r, ElfFile *f);
    void *(*alloc)(u32 size);
    void (*free)(void *ptr);
    s32 (*load_checked)(Reader *r, ElfFile *f, s32 a, s32 b, u32 *epc, u32 *gp);   /* 0x14 */
    s32 (*load)(Reader *r, ElfFile *f, u32 *epc, u32 *gp);                          /* 0x18 */
} LoadfileCallbacks;

/* RPC request: module calls (id / argument length / buffer address, path, arguments). */
typedef struct {
    s32 p0;                     /* 0x000 */
    s32 p1;                     /* 0x004 */
    char path[252];             /* 0x008 */
    char args[252];             /* 0x104 */
} LoadfileArg;

/* RPC request of the peek and poke calls. */
typedef struct {
    void *addr;                 /* 0x00 */
    s32 type;                   /* 0x04 0 byte, 1 half word, 2 word */
    u32 value;                  /* 0x08 poke only */
} ValueArg;

/* The reply every call returns (bss 0x1f80). */
typedef union {
    struct {
        s32 result;             /* module id or error */
        s32 modres;             /* the module's own start / stop result */
    } module;
    struct {
        u32 epc;                /* entry point, 0 on error */
        u32 gp;
        u32 sp;
    } elf;
    u8 byte;
    u16 half;
    u32 word;
} LoadfileResult;

/* The heap block header (8-byte units). */
typedef struct HeapBlock {
    struct HeapBlock *next;
    s32 units;
} HeapBlock;

typedef struct {
    HeapBlock *block;
    HeapBlock *next;
    s32 units;
} HeapTrace;

extern void FlushDcache(void);
extern u32 *QueryBootMode(s32 mode);
extern s32 CpuEnableIntr(void);
extern s32 CreateThread(ThreadParam *param);
extern s32 StartThread(s32 thid, void *arg);
extern s32 GetThreadId(void);
extern s32 printf(const char *format, ...);
extern void sceSifInitRpc(s32 mode);
extern void sceSifSetRpcQueue(void *queue, s32 thid);
extern void sceSifRegisterRpc(void *server, s32 command, void *(*func)(s32, void *, s32), void *buffer,
                              void *cfunc, void *cbuffer, void *queue);
extern void sceSifRpcLoop(void *queue);
extern s32 sceSifDmaStat(s32 id);
extern s32 sceSifSetDma(SifDmaTransfer *dma, s32 count);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern void *AllocSysMemory(s32 mode, s32 size, void *addr);
extern s32 FreeSysMemory(void *ptr);
extern s32 IsIllegalBootDevice(const char *path);
extern s32 LoadStartModule(const char *path, s32 arglen, const char *args, s32 *result);
extern s32 LoadStartKelfModule(const char *path, s32 arglen, const char *args, s32 *result);
extern s32 LoadModuleBuffer(void *buffer);
extern s32 StartModule(s32 id, const char *name, s32 arglen, const char *args, s32 *result);
extern s32 StopModule(s32 id, s32 arglen, const char *args, s32 *result);
extern s32 UnloadModule(s32 id);
extern s32 SearchModuleByName(const char *name);
extern s32 SearchModuleByAddress(void *addr);
extern void GetLoadfileCallbacks(s32 (**check)(const char *path, s32 *a, s32 *b),
                                 void (**set)(LoadfileCallbacks *callbacks));
extern void *memcpy(void *dest, const void *src, size_t size);
extern s32 strcmp(const char *a, const char *b);
extern s32 io_open(const char *name, s32 mode);
extern s32 io_close(s32 fd);
extern s32 io_read(s32 fd, void *buffer, s32 size);
extern s32 io_lseek(s32 fd, s32 offset, s32 whence);

static void *func_00150(LoadfileArg *arg);
static void *func_00240(LoadfileArg *arg);
static void *func_003D0(ValueArg *arg);
static void *func_00360(ValueArg *arg);
static void *func_001FC(LoadfileArg *arg);
static void *func_002F8(LoadfileArg *arg);
static void *func_00434(LoadfileArg *arg);
static void *func_004AC(LoadfileArg *arg);
static void *func_004F0(LoadfileArg *arg);
static void *func_00520(LoadfileArg *arg);
static void *func_0054C(LoadfileArg *arg);
static void *func_0057C(s32 fno, void *buffer, s32 size);
static s32 func_014A0(const char *path, s32 p0, const char *secname, u32 *epc, u32 *gp);
static s32 func_01510(const char *path, s32 p0, const char *secname, u32 *epc, u32 *gp);
static void *func_01590(s32 unused, u32 size);
static void *func_01648(u32 size);
static void func_016F4(void *ptr);

/* Module identification block in .data; its last four characters are the version that
   call 0xff returns. */
struct {
    char id[16];
    const char *name;
    u32 version;
} module_id = { "PsIIloadfile2800", "LoadModuleByEE", 0x0202 };      /* @0x1c90 module_id */

/* The RPC calls, by function number. */
void *(*rpc_funcs[14])(void *) = {                                   /* @0x1ca8 rpc_funcs */
    (void *(*)(void *))func_00150, (void *(*)(void *))func_00240,
    (void *(*)(void *))func_003D0, (void *(*)(void *))func_00360,
    (void *(*)(void *))func_001FC, (void *(*)(void *))func_002F8,
    (void *(*)(void *))func_00434, (void *(*)(void *))func_004AC,
    (void *(*)(void *))func_004F0, (void *(*)(void *))func_00520,
    (void *(*)(void *))func_0054C,
};

char loadelf_version[32] = "loadelf version 3.30\n";              /* @0x1ce0 loadelf_version */

HeapBlock *heap = 0;                                                 /* @0x1d00 heap */
HeapBlock *heap_last;                                                /* @0x1d10 heap_last */

u8 rpc_queue[0x18];                                                  /* @0x1d20 rpc_queue */
u8 rpc_server[0x48];                                                 /* @0x1d38 rpc_server */
u32 rpc_buffer[0x80];                                                /* @0x1d80 rpc_buffer */
LoadfileResult result;                                               /* @0x1f80 result */
HeapTrace trace_prev;                                                /* @0x1f90 trace_prev */
HeapTrace trace_freed;                                               /* @0x1fa0 trace_freed */

static s32 func_000C8(void);

/* 0x00000: module start. Boot mode 3 bit 0 or 1 means no SIF / no LoadFile service; else
   starts the server thread. */
s32 func_00000(void)
{
    u32 *mode;
    ThreadParam param;
    s32 thid;

    FlushDcache();
    mode = QueryBootMode(3);
    if (mode != 0) {
        if (mode[1] & 1) {
            printf(" No SIF service(loadfile)\n");
            return 1;
        } else if (mode[1] & 2) {
            printf(" No LoadFile service\n");
            return 1;
        }
    }
    CpuEnableIntr();
    param.attr = 0x2000000;
    param.thread = (void (*)(void *))func_000C8;
    param.priority = 0x58;
    param.stacksize = 0x1000;
    param.option = 0;
    thid = CreateThread(&param);
    if (thid > 0) {
        StartThread(thid, 0);
        return 0;
    }
    return 1;
}

/* 0x000c8: the server thread: RPC 0x80000006, served by func_0057C. */
static s32 func_000C8(void)
{
    printf("Load File service.(99/11/05)\n");
    sceSifInitRpc(0);
    sceSifSetRpcQueue(rpc_queue, GetThreadId());
    sceSifRegisterRpc(rpc_server, 0x80000006, func_0057C, rpc_buffer, 0, 0, rpc_queue);
    sceSifRpcLoop(rpc_queue);
    return 0;
}

/* 0x00150, call 0: load and start a module from a file. -201 for an illegal boot device. */
static void *func_00150(LoadfileArg *arg)
{
    s32 id;

    if (IsIllegalBootDevice(arg->path)) {
        result.module.result = -201;
        return &result;
    }
    printf("loadmodule: fname %s args %d arg %s\n", arg->path, arg->p0, arg->args);
    id = LoadStartModule(arg->path, arg->p0, arg->args, &result.module.modres);
    result.module.result = id;
    printf("loadmodule: id %d, ret %d\n", id, result.module.modres);
    return &result;
}

/* 0x001fc, call 4: load and start an encrypted (KELF) module. */
static void *func_001FC(LoadfileArg *arg)
{
    result.module.result = LoadStartKelfModule(arg->path, arg->p0, arg->args, &result.module.modres);
    return &result;
}

/* 0x00240, call 1: load an EE ELF file (or one section, by name; "all" = the whole file)
   into EE memory. Reply: entry point and gp, or entry 0 on an error. */
static void *func_00240(LoadfileArg *arg)
{
    u32 epc;
    u32 gp;
    s32 ret;

    if (IsIllegalBootDevice(arg->path)) {
        result.elf.epc = 0;
        return &result;
    }
    printf("loadelf: fname %s secname %s\n", arg->path, arg->args);
    ret = func_014A0(arg->path, arg->p0, arg->args, &epc, &gp);
    result.module.result = ret;
    if (ret < 0) {
        result.elf.epc = 0;
    } else {
        result.elf.epc = epc;
        result.elf.gp = gp;
        result.elf.sp = 0;
    }
    return &result;
}

/* 0x002f8, call 5: as call 1 through the KELF hooks (section must be "all"). */
static void *func_002F8(LoadfileArg *arg)
{
    u32 epc;
    u32 gp;
    s32 ret;

    ret = func_01510(arg->path, arg->p0, arg->args, &epc, &gp);
    result.module.result = ret;
    if (ret < 0) {
        result.elf.epc = 0;
    } else {
        result.elf.epc = epc;
        result.elf.gp = gp;
        result.elf.sp = 0;
    }
    return &result;
}

/* 0x00360, call 3: read a byte, half word or word of IOP memory. */
static void *func_00360(ValueArg *arg)
{
    s32 type = arg->type;
    void *addr = arg->addr;

    if (type == 0)
        result.byte = *(u8 *)addr;
    else if (type == 1)
        result.half = *(u16 *)addr;
    else if (type == 2)
        result.word = *(u32 *)addr;
    return &result;
}

/* 0x003d0, call 2: write a byte, half word or word of IOP memory. The stores are volatile:
   without it the compiler moves each store into the delay slot of the jump after it, which
   retail does not. */
static void *func_003D0(ValueArg *arg)
{
    s32 type = arg->type;
    void *addr = arg->addr;

    if (type == 0)
        *(volatile u8 *)addr = arg->value;
    else if (type == 1)
        *(volatile u16 *)addr = arg->value;
    else if (type == 2)
        *(volatile u32 *)addr = arg->value;
    result.module.result = 0;
    return &result;
}

/* 0x00434, call 6: load a module from an IOP memory buffer and start it. */
static void *func_00434(LoadfileArg *arg)
{
    s32 id;

    id = LoadModuleBuffer((void *)arg->p0);
    if (id < 0)
        result.module.result = id;
    else
        result.module.result = StartModule(id, "LBbyEE", arg->p1, arg->args, &result.module.modres);
    return &result;
}

/* 0x004ac, call 7: stop a module. */
static void *func_004AC(LoadfileArg *arg)
{
    result.module.result = StopModule(arg->p0, arg->p1, arg->args, &result.module.modres);
    return &result;
}

/* 0x004f0, call 8: unload a module. */
static void *func_004F0(LoadfileArg *arg)
{
    result.module.result = UnloadModule(arg->p0);
    return &result;
}

/* 0x00520, call 9: module id by name. */
static void *func_00520(LoadfileArg *arg)
{
    result.module.result = SearchModuleByName(arg->path);
    return &result;
}

/* 0x0054c, call 10: module id by address. */
static void *func_0054C(LoadfileArg *arg)
{
    result.module.result = SearchModuleByAddress((void *)arg->p0);
    return &result;
}

/* 0x0057c: the RPC function. 0-10 as above; 0xff returns the version ("2800"); anything
   else returns no reply data (0). */
static void *func_0057C(s32 fno, void *buffer, s32 size)
{
    if ((u32)fno < 11)
        return rpc_funcs[fno](buffer);
    if (fno == 0xff) {
        result.word = *(u32 *)&module_id.id[12];
        return &result;
    }
    return 0;
}

/* 0x005e0: 0 if the buffer starts with the ELF magic, else -1. */
static s32 func_005E0(ReadBuffer *b)
{
    u8 *p = b->addr;

    if (p[0] == 0x7f && p[1] == 'E' && p[2] == 'L' && p[3] == 'F')
        return 0;
    return -1;
}

/* 0x00634: 1 if the header is a 32-bit little-endian MIPS executable with the usual entry
   sizes, else -1 to -7 for the first test that fails. */
static s32 func_00634(ElfFile *f)
{
    if (f->header.ident[4] != 1)
        return -1;
    if (f->header.ident[5] != 1)
        return -2;
    if (f->header.type != 2)
        return -3;
    if (f->header.machine != 8)
        return -4;
    if (f->header.ehsize != 0x34)
        return -5;
    if (f->header.phentsize != 0x20)
        return -6;
    if (f->header.shnum != 0 && f->header.shentsize != 0x28)
        return -7;
    return 1;
}

/* 0x006e0: copies the file header from the current read buffer and checks it. */
static s32 func_006E0(Reader *r, ElfFile *f)
{
    ReadBuffer *b = &r->buf[r->cur];
    s32 ret;

    ret = func_005E0(b);
    if (ret < 0) {
        printf("File is not ELF format(%d)\n", ret);
        return -201;
    }
    memcpy(&f->header, b->addr, sizeof(ElfHeader));
    ret = func_00634(f);
    if (ret < 0) {
        printf("File is not for target architecture(%d)\n", ret);
        return -201;
    }
    return 0;
}

/* 0x00808: copies the program headers from the current read buffer into the heap. */
static s32 func_00808(Reader *r, ElfFile *f)
{
    u32 size = f->header.phentsize * f->header.phnum;

    f->programs = func_01648(size);
    if (f->programs == 0)
        return -400;
    memcpy(f->programs, r->buf[r->cur].addr + f->header.phoff, size);
    return 0;
}

/* 0x00890: reads the section headers into the heap. */
static s32 func_00890(ElfFile *f)
{
    u32 size;

    io_lseek(f->fd, f->header.shoff, 0);
    size = f->header.shentsize * f->header.shnum;
    f->sections = func_01648(size);
    if (f->sections == 0)
        return -400;
    if (io_read(f->fd, f->sections, size) != size) {
        func_016F4(f->sections);
        f->sections = 0;
        return -204;
    }
    return 0;
}

/* 0x00920: reads the section-name strings into the heap. */
static s32 func_00920(ElfFile *f)
{
    ElfSection *s = &f->sections[f->header.shstrndx];

    if (s->type != 3 || s->flags != 0 || s->link != 0 || s->info != 0) {
        f->strings = 0;
        return -201;
    }
    f->strings = func_01648(s->size);
    if (f->strings == 0)
        return -400;
    io_lseek(f->fd, s->offset, 0);
    if (io_read(f->fd, f->strings, s->size) != s->size) {
        func_016F4(f->strings);
        f->strings = 0;
        return -204;
    }
    return 0;
}

/* 0x00a14: insertion sort by file offset. */
static void func_00A14(s32 count, SortEntry *list)
{
    s32 i;
    s32 j;
    SortEntry entry;

    for (i = 1; i < count; i++) {
        entry = list[i];
        for (j = i - 1; j >= 0 && list[j].offset > entry.offset; j--)
            list[j + 1] = list[j];
        list[j + 1] = entry;
    }
}

/* 0x00aac: reads the next chunk of the file into the current buffer. */
static s32 func_00AAC(s32 fd, Reader *r, void *arg)
{
    ReadBuffer *b = &r->buf[r->cur];

    b->pos = r->pos;
    b->len = io_read(fd, b->addr, r->chunk);
    r->pos += b->len;
    return 0;
}

/* 0x00b18: sends every loadable segment, in file order, to its EE address by SIF DMA,
   alternating between the two read buffers. -204 if a read fails. */
static s32 func_00B18(Reader *r, ElfFile *f, void *arg, s32 (*read)(s32 fd, Reader *r, void *arg))
{
    SifDmaTransfer dma;
    SortEntry list[32];
    s32 state;
    s32 count;
    s32 i;
    ElfProgram *p;
    ReadBuffer *b;
    u32 done;
    u32 remain;
    u32 offset;
    u32 skip;
    u32 avail;
    u32 n;

    if (f->programs == 0)
        return -201;
    count = 0;
    for (i = 0; i < f->header.phnum; i++) {
        if (f->programs[i].type == 1 && f->programs[i].filesz != 0) {
            list[count].index = i;
            list[count].offset = f->programs[i].offset;
            count++;
        }
    }
    func_00A14(count, list);
    printf("Input ELF format filename = %s\n", f->name);
    for (i = 0; i < count; i++) {
        done = 0;
        p = &f->programs[list[i].index];
        remain = p->filesz;
        printf("%d %08x %08x ", list[i].index, p->vaddr, remain);
        while (remain != 0) {
            printf(".");
            b = &r->buf[r->cur];
            while (sceSifDmaStat(b->dma) >= 0)
                ;
            offset = p->offset + done;
            while (offset >= r->pos) {
                if (read(f->fd, r, arg) != 0)
                    return -204;
            }
            skip = offset - b->pos;
            avail = b->len - skip;
            n = remain;
            if (avail < remain)
                n = avail;
            dma.src = b->addr + skip;
            dma.dest = (void *)(p->vaddr + done);
            dma.size = n;
            dma.attr = 0;
            /* remain -= n after CpuSuspendIntr matches; before it, the scheduler keeps the
               subtraction early and the registers of the lines above change. */
            CpuSuspendIntr(&state);
            remain -= n;
            b->dma = sceSifSetDma(&dma, 1);
            done += n;
            CpuResumeIntr(state);
            if (remain == 0)
                break;
            r->cur = (r->cur + 1) & 1;
        }
        printf("\n");
    }
    printf("Loaded, %s\n", f->name);
    return 0;
}

/* 0x00dc4: loads one named section to its EE address (which must be at least 0x80000). */
static s32 func_00DC4(Reader *r, ElfFile *f, void *unused, const char *secname)
{
    SifDmaTransfer dma;
    s32 state;
    ElfSection *s = 0;
    s32 ret;
    s32 i;
    u32 done;
    u32 remain;
    u32 offset;
    u32 skip;
    u32 avail;
    u32 n;
    ReadBuffer *b;

    if (io_read(f->fd, &f->header, 0x34) != 0x34)
        return -204;
    ret = func_00890(f);
    if (ret < 0)
        return ret;
    ret = func_00920(f);
    if (ret < 0)
        return ret;
    for (i = 0; i < f->header.shnum; i++) {
        s = &f->sections[i];
        if (strcmp(f->strings + s->name, secname) == 0 && s->size != 0)
            break;
        s = 0;
    }
    if (s == 0)
        return -201;
    if (s->addr < 0x80000)
        return -201;
    io_lseek(f->fd, s->offset, 0);
    done = 0;               /* after io_lseek: retail sets a2 = 0 first and copies it */
    r->pos = s->offset;
    remain = s->size;
    printf("%s: %08x %08x ", secname, s->addr, remain);
    while (remain != 0) {
        printf(".");
        b = &r->buf[r->cur];
        while (sceSifDmaStat(b->dma) >= 0)
            ;
        offset = s->offset + done;
        while (offset >= r->pos)
            func_00AAC(f->fd, r, 0);
        skip = offset - b->pos;
        avail = b->len - skip;
        n = remain;
        if (avail < remain)
            n = avail;
        dma.src = b->addr + skip;
        dma.dest = (void *)(s->addr + done);
        dma.size = n;
        dma.attr = 0;
        CpuSuspendIntr(&state);
        remain -= n;
        b->dma = sceSifSetDma(&dma, 1);
        done += n;
        CpuResumeIntr(state);
        if (remain == 0)
            break;
        r->cur = (r->cur + 1) & 1;
    }
    printf("\nLoaded, %s:%s\n", f->name, secname);
    return 0;
}

/* 0x01048: loads the whole file: header and program headers from the first chunk, every
   loadable segment must lie at EE 0x80000 or above. gp is always reported as 0. */
static s32 func_01048(Reader *r, ElfFile *f, u32 *epc, u32 *gp)
{
    s32 ret;
    s32 i;
    ElfProgram *p;

    func_00AAC(f->fd, r, 0);
    ret = func_006E0(r, f);
    if (ret < 0)
        return ret;
    ret = func_00808(r, f);
    if (ret < 0)
        return ret;
    for (i = 0; i < f->header.phnum; i++) {
        p = &f->programs[i];
        if (p->type == 1 && p->filesz != 0 && p->vaddr < 0x80000)
            return -201;
    }
    ret = func_00B18(r, f, 0, func_00AAC);
    if (ret < 0)
        return ret;
    *epc = f->header.entry;
    *gp = 0;
    printf("start address %#08x\n", *epc);
    printf("gp address %#08x\n", *gp);
    return 0;
}

/* 0x01188 */
static void func_01188(ElfFile *f)
{
    f->fd = -1;
    f->name = 0;
    f->strings = 0;
    f->unused0c = 0;
    f->programs = 0;
    f->sections = 0;
    f->unused4c = 0;
}

/* 0x011ac: opens the file, sets up a 64 KB heap and a read buffer (128 KB, halved up to
   seven times until IOP memory allows it), then loads all or one section; with kelf set,
   through the hooks MODLOAD installed. -203 file, -400 memory, -201 nothing to load. */
static s32 func_011AC(const char *path, s32 p0, const char *secname, u32 *epc, u32 *gp, s32 kelf)
{
    Reader r;
    ElfFile f;
    LoadfileCallbacks callbacks;
    s32 state;
    s32 (*check)(const char *path, s32 *a, s32 *b);
    void (*set)(LoadfileCallbacks *callbacks);
    s32 a;
    s32 b;
    void *heap_mem;
    u8 *buffer;
    s32 i;
    s32 size;
    s32 ret;

    printf("%s", loadelf_version);
    func_01188(&f);
    f.name = path;
    f.fd = io_open(path, 1);
    if (f.fd < 0) {
        printf("Cannot openfile\n");
        return -203;
    }
    heap_mem = func_01590(0, 0x10000);
    if (heap_mem == 0) {
        printf("Error Can't Get heap buffer\n");
        io_close(f.fd);
        return -400;
    }
    size = 0x20000;
    for (i = 0; i < 8; i++) {
        CpuSuspendIntr(&state);
        buffer = AllocSysMemory(1, size, 0);
        CpuResumeIntr(state);
        if (buffer != 0)
            break;
        size /= 2;
    }
    if (buffer == 0) {
        printf("Error Can't Get read buffer\n");
        FreeSysMemory(heap_mem);
        io_close(f.fd);
        return -400;
    }
    r.cur = 0;
    r.chunk = (u32)size / 2;
    r.pos = 0;
    /* An unsigned bound (sltiu in retail) on the same counter as the loop above. */
    for (i = 0; i < sizeof(r.buf) / sizeof(r.buf[0]); i++) {
        r.buf[i].addr = buffer + r.chunk * i;
        r.buf[i].pos = 0;
        r.buf[i].len = 0;
        r.buf[i].dma = 0;
    }
    ret = -201;
    if (kelf != 0) {
        GetLoadfileCallbacks(&check, &set);
        if (set != 0) {
            callbacks.load_segments = func_00B18;
            callbacks.read_header = func_006E0;
            callbacks.read_programs = func_00808;
            callbacks.alloc = func_01648;
            callbacks.free = func_016F4;
            set(&callbacks);
            if (check != 0 && check(path, &a, &b) != 0) {
                if (callbacks.load_checked != 0)
                    ret = callbacks.load_checked(&r, &f, a, b, epc, gp);
            } else {
                if (callbacks.load != 0)
                    ret = callbacks.load(&r, &f, epc, gp);
            }
        }
    } else if (strcmp(secname, "all") == 0) {
        ret = func_01048(&r, &f, epc, gp);
    } else {
        ret = func_00DC4(&r, &f, (void *)p0, secname);
    }
    FreeSysMemory(buffer);
    FreeSysMemory(heap_mem);
    io_close(f.fd);
    return ret;
}

/* 0x014a0: call 1's loader. */
static s32 func_014A0(const char *path, s32 p0, const char *secname, u32 *epc, u32 *gp)
{
    if (IsIllegalBootDevice(path))
        return -201;
    return func_011AC(path, p0, secname, epc, gp, 0);
}

/* 0x01510: call 5's loader; -405 unless the section name is "all". */
static s32 func_01510(const char *path, s32 p0, const char *secname, u32 *epc, u32 *gp)
{
    if (strcmp(secname, "all") != 0)
        return -405;
    return func_011AC(path, p0, secname, epc, gp, 1);
}

/* 0x01590: makes a heap of size bytes (rounded down to 8) from IOP memory: one free block
   and an empty block at the end that closes the ring. */
static void *func_01590(s32 unused, u32 size)
{
    s32 state;
    HeapBlock *p;
    HeapBlock *end;

    while (size & 7)
        size--;
    CpuSuspendIntr(&state);
    heap = AllocSysMemory(1, size, 0);
    CpuResumeIntr(state);
    p = heap;               /* a local copy: retail does not reload heap after the stores */
    if (p == 0) {
        printf("memory allocation failed.\n");
        return heap;
    }
    end = (HeapBlock *)((u8 *)p + size) - 1;
    end->next = p;
    end->units = 0;
    p->next = end;
    p->units = (size + 7) / 8 - 1;
    return p;
}

/* 0x01648: first-fit allocation from the heap ring (the K&R malloc). */
static void *func_01648(u32 size)
{
    HeapBlock *prev;
    HeapBlock *p;
    s32 units;

    if (size == 0)
        return 0;
    while (size & 7)
        size++;
    units = (size + 7) / 8 + 1;
    prev = heap;
    for (p = prev->next; ; prev = p, p = p->next) {
        if (p->units >= units) {
            if (p->units == units) {
                prev->next = p->next;
            } else {
                p->units -= units;
                p += p->units;
                p->units = units;
            }
            heap = prev;
            return p + 1;
        }
        if (p == heap)
            return 0;
    }
}

/* 0x016f4: returns a block to the heap ring, joining it with its neighbours (the K&R
   free), and records both blocks for debugging. */
static void func_016F4(void *ptr)
{
    HeapBlock *bp = (HeapBlock *)ptr - 1;
    HeapBlock *p;

    for (p = heap; !(bp > p && bp < p->next); p = p->next)
        if (p >= p->next && (bp > p || bp < p->next))
            break;
    trace_freed.block = bp;
    trace_freed.units = bp->units;
    trace_freed.next = bp->next;
    trace_prev.block = p;
    trace_prev.units = p->units;
    trace_prev.next = p->next;
    heap_last = heap;
    if (bp + bp->units == p->next && p->next->units != 0) {
        bp->units += p->next->units;
        bp->next = p->next->next;
    } else {
        bp->next = p->next;
    }
    if (p + p->units == bp) {
        p->units += bp->units;
        p->next = bp->next;
    } else {
        p->next = bp;
    }
    heap = p;
}
