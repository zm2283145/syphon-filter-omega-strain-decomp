/*
 * MODLOAD ("Moldule_File_loader" (sic); exports library "modload") - loads, starts, stops
 * and unloads IOP modules for the other modules (LOADFILE serves the EE's requests through
 * it), and reboots the IOP. Every load or start is a request record handed to its own
 * thread (func_00E54 / func_00B94). Hand-written from the disassembly; MODLOAD.m2c.c is the
 * machine draft.
 *
 * Begun in the thirty-seventh pass; the thirty-eighth wrote everything else except
 * func_01A14 (the loader for access modes 2 and 4, written and matched in the fortieth)
 * and func_02E60 (hand-written assembler: syscall 12). Every C function matches
 * (func_01904 was matched in the fortieth, func_026F0 in the fifty-fourth, func_0173C in
 * the fifty-fifth, func_025E8 in the fifty-eighth, func_01188, func_01444 and func_02CDC
 * in the fifty-ninth).
 *
 * Toolchain, found by matching (thirty-seventh pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g, as the other Sony kernel modules.
 * Names: export and import names as in iop_drivers/tools/imports.json (ps2sdk's); the option
 * record is ps2sdk's LMWOoption; everything else (the request record, ml, LoadMem) is ours.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
} ListNode;

/* loadcore's ModuleInfo (see LOADCORE/loadcore.c); id is signed here: SearchModuleByName
   compares it with slt */
typedef struct Module {
    struct Module *next;             /* 0x00 */
    char *name;                      /* 0x04 */
    u16 version;                     /* 0x08 */
    u16 newflags;                    /* 0x0a */
    s32 id;                          /* 0x0c */
    u32 entry;                       /* 0x10 */
    u32 gp;                          /* 0x14 */
    u32 text_start;                  /* 0x18 */
    u32 text_size;                   /* 0x1c */
    u32 data_size;                   /* 0x20 */
    u32 bss_size;                    /* 0x24 */
} Module;

/* ps2sdk ModuleStatus: what ReferModuleStatus fills (0x60 bytes). */
typedef struct {
    char name[56];                   /* 0x00 */
    u16 version;                     /* 0x38 */
    u16 flags;                       /* 0x3a */
    s32 id;                          /* 0x3c */
    u32 entry_addr;                  /* 0x40 */
    u32 gp_value;                    /* 0x44 */
    u32 text_addr;                   /* 0x48 */
    u32 text_size;                   /* 0x4c */
    u32 data_size;                   /* 0x50 */
    u32 bss_size;                    /* 0x54 */
    u32 lreserve[2];                 /* 0x58 */
} ModuleStatus;

typedef struct {
    u32 let_next, let_prev, mda_next, mda_prev;
    Module *image_info;              /* 0x10 */
    s32 module_count;
    s32 module_index;
    void *reboot_notify;
    void *hooks;                     /* 0x20 */
} LoadcoreInternals;

typedef struct {
    u32 attr;
    u32 option;
    void (*thread)(void *);
    s32 stacksize;
    s32 priority;
} ThreadParam;

typedef struct {
    u32 attr;
    u32 option;
    s32 initial;
    s32 max;
} SemaParam;

typedef struct {
    u32 attr;
    u32 option;
    u32 bits;
} EventParam;

/* ps2sdk LMWOoption: the options of LoadModuleWithOption. */
typedef struct {
    s8 position;                     /* 0 0 first fit, 1 last fit, 2 at distaddr */
    s8 access;                       /* 1 1, 2 or 4 */
    s8 creserved[2];
    void *distaddr;                  /* 4 */
    s32 distoffset;                  /* 8 */
    void *functable;                 /* 12 file functions; 0 = the default table */
    void *funcopt;                   /* 16 */
} LMWOoption;

/* What a caller hands to the load thread (0x38 bytes, on the caller's stack). The
   command is read with lb (signed char in the switch). */
typedef struct {
    s8 command;                      /* 0x00 0 load, 1 start, 2 load from a buffer, 3 load and
                                        start, 4 stop, 5 stop self, 6 unload, 7 unload self */
    s8 position;                     /* 0x01 as LMWOoption.position */
    s8 access;                       /* 0x02 */
    s32 modid;                       /* 0x04 */
    s32 caller;                      /* 0x08 the calling module's id (stop), or the calling
                                        thread (unload self) */
    const char *path;                /* 0x0c the file, or the name for a start */
    void *buffer;                    /* 0x10 */
    s32 arglen;                      /* 0x14 */
    const char *args;                /* 0x18 */
    void *distaddr;                  /* 0x1c */
    s32 distoffset;                  /* 0x20 */
    s32 *result;                     /* 0x24 the module's start / stop result */
    s32 *ret;                        /* 0x28 where the request's own result goes */
    s32 evf;                         /* 0x2c the event flag to set when done, or 0 */
    void *functable;                 /* 0x30 */
    void *funcopt;                   /* 0x34 */
} LoadRequest;

/* A block from AllocLoadMemory: a node in ml.loadmem, then the modules loaded into it. */
typedef struct {
    ListNode node;                   /* 0x00 */
    u32 unk08[2];                    /* 0x08 */
    ListNode modules;                /* 0x10 */
    u32 offset;                      /* 0x18 set to 16 */
} LoadMem;

/* MODLOAD's state at 0x3740. */
typedef struct {
    s32 thid;                        /* 0x00 the load thread (func_00B94) */
    s32 sema;                        /* 0x04 */
    s32 evf;                         /* 0x08 */
    void *check_kelf_path;           /* 0x0c SetCheckKelfPathCallback (ps2sdk's name) */
    void *secrman[3];                /* 0x10 SetSecrmanCallbacks: card boot file, disk boot
                                        file, set loadfile callbacks (ps2sdk's names) */
    ListNode loadmem;                /* 0x1c blocks from AllocLoadMemory */
} ModloadState;

/* The file functions a load request carries (functable; the default set is at 0x3718).
   Each gets the request's funcopt first. Names are ours. */
typedef struct {
    s32 (*begin)(void *opt, const char *path, s32 mode);       /* 0x00 before the open */
    s32 (*end)(void *opt, s32 fd);                             /* 0x04 after the open */
    s32 (*close)(void *opt, s32 fd);                           /* 0x08 */
    s32 (*unk0c)(void *opt, s32 fd, u32 size);                 /* 0x0c access mode 4: before
                                                                  the relocations (the largest
                                                                  section's size); 0 = go on */
    s32 (*unk10)(void *opt, s32 fd, u32 size);                 /* 0x10 access mode 4: before
                                                                  each relocation section; 0 =
                                                                  go on */
    s32 (*read)(void *opt, s32 fd, void *buf, s32 size);       /* 0x14 */
    s32 (*lseek)(void *opt, s32 fd, s32 offset, s32 whence);   /* 0x18 */
    s32 (*size)(void *opt, s32 fd);                            /* 0x1c */
} FileFuncs;

/* loadcore's FileInfo (see LOADCORE/loadcore.c) */
typedef struct {
    s32 type;                        /* 0x00 1 COFF, 3 ELF executable, 4 IRX */
    u32 entry;                       /* 0x04 */
    u32 gp;                          /* 0x08 */
    u32 text_start;                  /* 0x0c */
    u32 text_size;                   /* 0x10 */
    u32 data_size;                   /* 0x14 */
    u32 bss_size;                    /* 0x18 */
    u32 mem_size;                    /* 0x1c */
    void *mod_info;                  /* 0x20 */
} FileInfo;

/* loadcore's library record (see LOADCORE/loadcore.c) */
typedef struct Library {
    struct Library *next;            /* 0x00 */
    void *clients;                   /* 0x04 */
    u16 version;                     /* 0x08 */
    u16 flags;                       /* 0x0a bits 1-2: reboot mode */
    u32 name[2];                     /* 0x0c */
    void *exports[1];                /* 0x14 */
} Library;

/* A module placed inside an AllocLoadMemory block: this record, then the 0x30-byte
   module record, then the image. The block's own head (LoadMem.modules) has the same
   shape, with size 16. Ours. */
typedef struct {
    ListNode node;                   /* 0x00 */
    u32 size;                        /* 0x08 the image size + 0x40 */
    u32 unk0c;
} LoadMemEntry;

/* A ROM directory entry ("ROMDIR"); the 10-byte name is compared as two words and a
   halfword, so it is written so here. Field names ours. */
typedef struct {
    u32 name0;                       /* 0x00 */
    u32 name1;                       /* 0x04 */
    s16 name2;                       /* 0x08 */
    u16 extinfo_size;                /* 0x0a */
    u32 size;                        /* 0x0c */
} RomDirEntry;

/* The parts of an ELF file func_01A14 reads (as LOADCORE's ElfHeader, ElfPhdr, ElfShdr,
   ElfRel). Field names ours (the ELF standard's without the prefixes). */
typedef struct {
    u8 ident[16];                    /* 0x00 */
    u16 type;                        /* 0x10 */
    u16 machine;                     /* 0x12 */
    u32 version;                     /* 0x14 */
    u32 entry;                       /* 0x18 */
    u32 phoff;                       /* 0x1c */
    u32 shoff;                       /* 0x20 */
    u32 flags;                       /* 0x24 */
    u16 ehsize;                      /* 0x28 */
    u16 phentsize;                   /* 0x2a */
    u16 phnum;                       /* 0x2c */
    u16 shentsize;                   /* 0x2e */
    u16 shnum;                       /* 0x30 */
    u16 shstrndx;                    /* 0x32 */
} ElfHeader;

typedef struct {
    u32 type, offset, vaddr, paddr, filesz, memsz, flags, align;
} ElfPhdr;

typedef struct {
    u32 name, type, flags, addr, offset, size, link, info, addralign, entsize;
} ElfShdr;

typedef struct {
    u32 offset;
    u32 info;                        /* the type in the low byte */
} ElfRel;

/* The first 0x90 bytes of an IRX file, as func_01A14 reads them: the ELF header, the
   IOPMOD program header and the program header of the loaded segment. */
typedef struct {
    ElfHeader eh;                    /* 0x00 */
    ElfPhdr ph[2];                   /* 0x34 */
    u8 rest[0x1c];                   /* 0x74 */
} ElfHead;

/* imports */
extern s32 RegisterLibraryEntries(void *exports);
extern u32 *QueryBootMode(s32 id);
extern s32 AddRebootNotifyHandler(void *func, s32 phase, s32 *result);
extern LoadcoreInternals *GetLibraryEntryTable(void);
extern u32 *GetSysmemInternalData(void);
extern void *AllocSysMemory(s32 mode, u32 size, void *addr);
extern s32 FreeSysMemory(void *addr);
extern s32 CreateThread(ThreadParam *param);
extern s32 CreateSema(SemaParam *param);
extern s32 CreateEventFlag(EventParam *param);
extern void *memset(void *p, s32 c, u32 n);
extern s32 strcmp(const char *a, const char *b);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 QueryIntrContext(void);
extern s32 strncpy(char *d, const char *s, u32 n);
extern void Kprintf(const char *fmt, ...);
extern Module *SearchModuleCBByAddr(void *addr);
extern s32 GetThreadId(void);
extern s32 StartThread(s32 thid, void *arg);
extern s32 ChangeThreadPriority(s32 thid, s32 priority);
extern s32 TerminateThread(s32 thid);
extern s32 DeleteThread(s32 thid);
extern s32 SleepThread(void);
extern s32 WaitSema(s32 sema);
extern s32 SignalSema(s32 sema);
extern s32 SetEventFlag(s32 evf, u32 bits);
extern s32 WaitEventFlag(s32 evf, u32 bits, s32 mode, u32 *result);
extern s32 printf(const char *fmt, ...);
extern u32 strlen(const char *s);
extern char *strcpy(char *d, const char *s);
extern void *memcpy(void *d, const void *s, u32 n);
extern s32 UnLinkLibraryEntries(void *addr, u32 size);
extern s32 ReleaseModule(Module *m);
extern s32 RegisterModule(Module *m);
extern s32 LinkLibraryEntries(void *addr, u32 size);
extern s32 ProbeExecutableObject(void *image, FileInfo *fi);
extern s32 LoadExecutableObject(void *image, FileInfo *fi);
extern void FlushIcache(void);
extern void SetCacheCtrl(u32 value);
extern s32 QueryBlockTopAddress(void *addr);
extern u32 QueryMemSize(void);
extern s32 io_open(const char *path, s32 mode);
extern s32 io_close(s32 fd);
extern s32 io_read(s32 fd, void *buf, s32 size);
extern s32 io_lseek(s32 fd, s32 offset, s32 whence);

extern s32 CheckThreadStack(void);
extern void ApplyElfRelSection(u32 base, ElfRel *rel, s32 count, u32 target_addr, u32 target_size);
extern void CopyModInfo(FileInfo *fi, Module *m);
extern void *_wmemset(void *p, u32 c, u32 n);

Module *func_01A14(LoadRequest *r, s32 fd, FileInfo *fi, s32 *flags, s32 *err);
/* hand-written assembler (li v0, 12 / syscall / jr ra): runs func(a, b) through the
   kernel's syscall 12 */
extern s32 func_02E60(void (*func)(const char *, u32), const char *a, u32 b);

extern u32 D_02ED0[];                /* the export table ("modload") */
extern u32 D_036F8[];                /* @0x36f8 D_036F8 the interrupt hooks given to LOADCORE */
extern u32 D_03718[];                /* @0x3718 D_03718 the default file functions */

ModloadState ml;                                                 /* @0x3740 ml */

s32 func_00E54(LoadRequest *r);
s32 func_00B94(LoadRequest *r);
s32 SearchModuleByAddress(void *addr);
Module *func_00F20(s32 modid);
Module *func_00F74(const char *name);
s32 func_01014(void);
s32 func_01188(Module *m, const char *name, s32 arglen, const char *args, s32 *result);
s32 func_01444(Module *m, s32 command, s32 caller, s32 arglen, const char *args, s32 *result);
s32 func_0173C(Module *m);
Module *func_020D4(LoadRequest *r, s32 *err);
Module *func_024A8(void *buffer, s32 position, void *distaddr, s32 distoffset, s32 *err);
void func_02ACC(char *line, s32 *argc, char **argv, s32 max);
void func_0288C(Module *m, s32 flags);
s32 IsIllegalBootDevice(const char *path);
Module *func_01904(LoadRequest *r, s32 fd, s32 size, FileInfo *fi, s32 *flags, s32 *err);
s32 func_0224C(FileFuncs *f, void *opt, const char *path, s32 *size);
void *func_022D4(FileFuncs *f, void *opt, s32 fd, s32 *err, s32 size, s32 mode);
s32 func_02598(u32 a, u32 asize, u32 b, u32 bsize);
void *func_025E8(FileInfo *fi, void *addr, s32 offset, s32 *err);
char *func_02A30(char *p);
char *func_02A68(char *p);
s32 func_026F0(void *image, FileInfo *fi, s32 position, void *distaddr, s32 distoffset, s32 *err);
s32 func_023EC(FileFuncs *f, void *opt, s32 fd, s32 offset, void *buf, s32 size, s32 *err);
s32 func_028C8(FileFuncs *f, void *opt, const char *path, s32 mode);
void func_02BC0(char *d, const char *s);
void func_02BE0(const char *msg, u32 flags, s32 mode);
void func_02CDC(const char *cmdline, u32 flags);
void *func_02F70(RomDirEntry *start, RomDirEntry *end, RomDirEntry *name);
s32 func_00FD4(void *p);
void func_03070(ListNode *l);
s32 func_0307C(ListNode *l);
void func_03090(ListNode *n);
void func_030C8(ListNode *l, ListNode *n);

/* 0x00000, export 0: module start. Registers the exports; when boot mode 4's value is 2,
   adds func_01014 as a reboot-notify handler (phase 1); gives SYSMEM (2.1 and later) and
   LOADCORE (2.5 and later) the interrupt hooks at 0x36f8; creates the load thread
   (priority 8, stack 0x1000), a semaphore (1 of 1) and an event flag. */
s32 func_00000(void)
{
    ThreadParam th;
    SemaParam sema;
    EventParam evf;
    u32 *mode;
    Module *m;

    if (RegisterLibraryEntries(D_02ED0) < 0)
        return 1;
    mode = QueryBootMode(4);
    if (mode != 0 && *(u8 *)mode == 2)
        AddRebootNotifyHandler(func_01014, 1, 0);
    m = func_00F74("System_Memory_Manager");
    if (m != 0 && m->version >= 0x201)
        GetSysmemInternalData()[2] = (u32)D_036F8;
    m = func_00F74("Module_Manager");
    if (m != 0 && m->version >= 0x205)
        GetLibraryEntryTable()->hooks = D_036F8;
    th.attr = 0x2000000;
    th.thread = func_00B94;
    th.priority = 8;
    th.stacksize = 0x1000;
    th.option = 0;
    ml.thid = CreateThread(&th);
    sema.attr = 0;
    sema.initial = 1;
    sema.max = 1;
    sema.option = 0;
    ml.sema = CreateSema(&sema);
    evf.attr = 0;
    evf.bits = 0;
    evf.option = 0;
    ml.evf = CreateEventFlag(&evf);
    func_03070(&ml.loadmem);
    return 0;
}

/* 0x00160, export 28: allocates a block for modules (AllocSysMemory's arguments). */
void *AllocLoadMemory(s32 type, u32 size, void *addr)
{
    LoadMem *m = AllocSysMemory(type, size, addr);

    if (m == 0)
        return 0;
    memset(m, -1, 32);
    func_03070(&m->modules);
    m->offset = 16;
    func_030C8(&ml.loadmem, &m->node);
    return m;
}

/* 0x001c4, export 29: frees a block from AllocLoadMemory: -1 if it is not one, -205 while
   modules are in it. */
s32 FreeLoadMemory(void *addr)
{
    s32 state;
    s32 r;

    CpuSuspendIntr(&state);
    if (func_00FD4(addr) != 0) {
        CpuResumeIntr(state);
        return -1;
    }
    if (func_0307C(&((LoadMem *)addr)->modules) == 0) {
        CpuResumeIntr(state);
        return -205;
    }
    func_03090(&((LoadMem *)addr)->node);
    r = FreeSysMemory(addr);
    CpuResumeIntr(state);
    return r;
}

/* 0x00254, export 30: ORs flag (only 0x40 allowed, else -220) into the module's newflags;
   -100 in an interrupt, -202 for an unknown module id. */
s32 SetModuleFlags(s32 modid, s32 flag)
{
    Module *m;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if ((flag & ~0x40) != 0)
        return -220;
    CpuSuspendIntr(&state);
    for (m = GetLibraryEntryTable()->image_info; m != 0; m = m->next) {
        if (modid == m->id) {
            m->newflags |= flag;
            CpuResumeIntr(state);
            return 0;
        }
    }
    CpuResumeIntr(state);
    return -202;
}

/* 0x00310, export 19: -218 for a position above 2, -219 for an access mode other than 1,
   2 or 4. */
s32 LoadModuleWithOption(const char *path, LMWOoption *opt)
{
    LoadRequest r;
    s32 position = opt->position;
    s32 access = opt->access;

    /* the tests on int copies: on the char fields themselves the compiler narrows the
       first one to an unsigned byte load */
    if ((u32)position >= 3)
        return -218;
    if ((u32)(access - 1) >= 2 && access != 4)
        return -219;
    r.command = 0;
    r.position = opt->position;
    r.access = opt->access;
    r.path = path;
    r.buffer = 0;
    r.distaddr = opt->distaddr;
    r.distoffset = opt->distoffset;
    r.functable = opt->functable != 0 ? opt->functable : D_03718;
    r.funcopt = opt->funcopt;
    return func_00E54(&r);
}

/* 0x003bc, export 5: loads a module file, at addr if it is not 0. */
s32 LoadModuleAddress(const char *path, void *addr, s32 offset)
{
    LoadRequest r;

    r.command = 0;
    if (addr != 0)
        r.position = 2;
    else
        r.position = 0;
    r.access = 1;
    r.path = path;
    r.buffer = 0;
    r.distaddr = addr;
    r.distoffset = offset;
    r.functable = D_03718;
    r.funcopt = 0;
    return func_00E54(&r);
}

/* 0x0041c, export 6. */
s32 LoadModule(const char *path)
{
    return LoadModuleAddress(path, 0, 0);
}

/* 0x00440, export 9: loads a module image that is already in memory. */
s32 LoadModuleBufferAddress(void *buffer, void *addr, s32 offset)
{
    LoadRequest r;

    r.command = 2;
    if (addr != 0)
        r.position = 2;
    else
        r.position = 0;
    r.buffer = buffer;
    r.access = 0;
    r.path = 0;
    r.distaddr = addr;
    r.distoffset = offset;
    return func_00E54(&r);
}

/* 0x0048c, export 10. */
s32 LoadModuleBuffer(void *buffer)
{
    return LoadModuleBufferAddress(buffer, 0, 0);
}

/* 0x004b0, export 7: loads and starts a module file; its start result goes to *result. */
s32 LoadStartModule(const char *path, s32 arglen, const char *args, s32 *result)
{
    LoadRequest r;

    r.command = 3;
    r.access = 1;
    r.path = path;
    r.position = 0;
    r.buffer = 0;
    r.distaddr = 0;
    r.distoffset = 0;
    r.arglen = arglen;
    r.args = args;
    r.result = result;
    r.functable = D_03718;
    r.funcopt = 0;
    return func_00E54(&r);
}

/* 0x00510, export 8: starts a loaded module. */
s32 StartModule(s32 modid, const char *name, s32 arglen, const char *args, s32 *result)
{
    LoadRequest r;

    r.command = 1;
    r.modid = modid;
    r.path = name;
    r.arglen = arglen;
    r.args = args;
    r.result = result;
    return func_00E54(&r);
}

/* 0x00550, export 20: stops a module (its start entry with the stop argument); -100 in an
   interrupt, -209 when the caller is not inside a module. */
s32 StopModule(s32 modid, s32 arglen, const char *args, s32 *result)
{
    LoadRequest r;
    void *ra;
    s32 caller;

    /* the return address read from $ra itself: __builtin_return_address(0) reloads it
       from its stack slot */
    asm volatile ("move %0, $31" : "=r"(ra));
    if (QueryIntrContext() != 0)
        return -100;
    caller = SearchModuleByAddress(ra);
    if (caller < 0) {
        Kprintf("StopModule(): panic !!! call from unknown Module !!!\n");
        return -209;
    }
    r.command = 4;
    r.modid = modid;
    r.caller = caller;
    r.path = 0;
    r.arglen = arglen;
    r.args = args;
    r.result = result;
    return func_00E54(&r);
}

/* 0x00604, export 21. */
s32 UnloadModule(s32 modid)
{
    LoadRequest r;

    r.command = 6;
    r.modid = modid;
    r.path = 0;
    r.arglen = 0;
    r.args = 0;
    r.result = 0;
    return func_00E54(&r);
}

/* 0x00640, export 26: stops the calling module; -100 in an interrupt and (after a message)
   when the caller is not inside a module. */
s32 SelfStopModule(s32 arglen, const char *args, s32 *result)
{
    LoadRequest r;
    void *ra;
    s32 caller;

    /* $ra read directly, as in StopModule */
    asm volatile ("move %0, $31" : "=r"(ra));
    if (QueryIntrContext() != 0)
        return -100;
    caller = SearchModuleByAddress(ra);
    if (caller < 0) {
        Kprintf("SelfStopModule(): panic !!! call from unknown Module !!!\n");
        return -100;
    }
    r.command = 5;
    r.modid = caller;
    r.caller = caller;
    r.path = 0;
    r.arglen = arglen;
    r.args = args;
    r.result = result;
    return func_00E54(&r);
}

/* 0x006e8, export 27: stops and unloads the calling module and ends the calling thread
   (the load thread terminates and deletes it). Never returns: on any failure it prints and
   then sleeps for ever, printing again whenever it is woken. */
void SelfUnloadModule(void)
{
    LoadRequest r;
    s32 ret;
    u32 bits;
    void *ra;
    s32 thid;
    s32 modid;
    s32 e;

    /* $ra read directly, as in StopModule */
    asm volatile ("move %0, $31" : "=r"(ra));
    if (QueryIntrContext() != 0) {
        Kprintf("SelfUnloadModule(): panic !!! illegal context !!!\n");
    } else {
        thid = GetThreadId();
        if (thid < 0) {
            Kprintf("SelfUnloadModule(): panic !!! can't get ThreadID !!!\n");
        } else {
            modid = SearchModuleByAddress(ra);
            if (modid < 0) {
                Kprintf("SelfUnloadModule(): panic !!! call from unknown Module !!!\n");
            } else {
                r.command = 7;
                r.modid = modid;
                r.caller = thid;
                r.path = 0;
                r.arglen = 0;
                r.args = 0;
                r.result = 0;
                r.ret = &ret;
                if (thid == ml.thid) {
                    Kprintf("SelfUnloadModule(): panic !!! Unexpected case !!!\n");
                } else {
                    r.evf = ml.evf;
                    e = WaitSema(ml.sema);
                    if (e < 0) {
                        Kprintf("SelfUnloadModule(): panic !!! Unload fail semerror=%d !!!\n", e);
                    } else {
                        StartThread(ml.thid, &r);
                        ChangeThreadPriority(0, 123);
                        WaitEventFlag(ml.evf, 1, 0x11, &bits);
                        SignalSema(ml.sema);
                        Kprintf("SelfUnloadModule(): panic !!! Unload fail error=%d !!!\n", ret);
                    }
                }
            }
        }
    }
    for (;;) {
        SleepThread();
        Kprintf("Thread 0x%x. Unload Fail\n", GetThreadId());
    }
}

/* 0x0085c, export 22: the highest id of the modules with this name; -202 if none. */
s32 SearchModuleByName(const char *name)
{
    s32 state;
    Module *m;
    s32 id = 0;

    CpuSuspendIntr(&state);
    for (m = GetLibraryEntryTable()->image_info; m != 0; m = m->next) {
        if (strcmp(name, m->name) == 0 && id < m->id)
            id = m->id;
    }
    CpuResumeIntr(state);
    return id != 0 ? id : -202;
}

/* 0x00904, export 23: the id of the module whose image holds addr; -202 if none. */
s32 SearchModuleByAddress(void *addr)
{
    s32 state;
    Module *m;
    s32 id = -202;

    CpuSuspendIntr(&state);
    m = SearchModuleCBByAddr(addr);
    CpuResumeIntr(state);
    if (m != 0)
        id = m->id;
    return id;
}

/* 0x00960, export 11: not supported here (-1). */
s32 LoadStartKelfModule(const char *path, s32 arglen, const char *args, s32 *result)
{
    return -1;
}

/* 0x00968, export 18: up to max ids of the modules with this name (all modules if name is
   0) into buf; *count (if not 0) gets how many there are; returns how many were stored. */
s32 GetModuleIdListByName(const char *name, s32 *buf, s32 max, s32 *count)
{
    s32 state;
    Module *m;
    s32 n;
    s32 total;

    n = total = 0;
    CpuSuspendIntr(&state);
    for (m = GetLibraryEntryTable()->image_info; m != 0; m = m->next) {
        if (name != 0 && strcmp(name, m->name) != 0)
            continue;
        if (n < max) {
            *buf++ = m->id;
            n++;
        }
        total++;
    }
    CpuResumeIntr(state);
    if (count != 0)
        *count = total;
    return n;
}

/* 0x00a48, export 16. */
s32 GetModuleIdList(s32 *buf, s32 max, s32 *count)
{
    return GetModuleIdListByName(0, buf, max, count);
}

/* 0x00a7c, export 17: copies a module's record; -202 for an unknown id. */
s32 ReferModuleStatus(s32 modid, ModuleStatus *status)
{
    s32 state;
    Module *m;

    CpuSuspendIntr(&state);
    for (m = GetLibraryEntryTable()->image_info; m != 0; m = m->next) {
        if (modid == m->id) {
            status->name[0] = 0;
            if (m->name != 0)
                strncpy(status->name, m->name, 56);
            status->name[55] = 0;
            status->version = m->version;
            status->id = m->id;
            status->flags = m->newflags;
            status->entry_addr = m->entry;
            status->gp_value = m->gp;
            status->text_addr = m->text_start;
            status->text_size = m->text_size;
            status->data_size = m->data_size;
            status->bss_size = m->bss_size;
            CpuResumeIntr(state);
            return 0;
        }
    }
    CpuResumeIntr(state);
    return -202;
}

/* 0x00b94: the load thread's body (it is started once per request with the request as its
   argument), also called directly when a request comes from the load thread itself.
   Stores the request's result through r->ret, then sets r->evf (if not 0) at priority 1. */
s32 func_00B94(LoadRequest *r)
{
    Module *m;
    s32 err;
    s32 thid;

    switch (r->command) {
    case 0:
        m = func_020D4(r, &err);
        ChangeThreadPriority(0, 8);
        if (err != 0)
            *r->ret = err;
        else
            *r->ret = m->id;
        break;
    case 2:
        err = 0;
        m = func_024A8(r->buffer, r->position, r->distaddr, r->distoffset, &err);
        if (err != 0)
            *r->ret = err;
        else
            *r->ret = m->id;
        break;
    case 1:
        m = func_00F20(r->modid);
        if (m == 0) {
            *r->ret = -202;
            break;
        }
        *r->ret = m->id;
        err = func_01188(m, r->path, r->arglen, r->args, r->result);
        if (err != 0)
            *r->ret = err;
        break;
    case 3:
        m = func_020D4(r, &err);
        ChangeThreadPriority(0, 8);
        if (err != 0) {
            *r->ret = err;
            break;
        }
        *r->ret = m->id;
        err = func_01188(m, r->path, r->arglen, r->args, r->result);
        if (err != 0)
            *r->ret = err;
        break;
    case 4:
    case 5:
        m = func_00F20(r->modid);
        if (m == 0) {
            *r->ret = -202;
            break;
        }
        *r->ret = m->id;
        err = func_01444(m, r->command, r->caller, r->arglen, r->args, r->result);
        if (err != 0)
            *r->ret = err;
        break;
    case 6:
    case 7:
        m = func_00F20(r->modid);
        if (m == 0) {
            *r->ret = -202;
        } else {
            *r->ret = m->id;
            err = func_0173C(m);
            if (err != 0)
                *r->ret = err;
        }
        if (r->command == 7 && *r->ret >= 0) {
            thid = r->caller;
            ChangeThreadPriority(0, 1);
            TerminateThread(thid);
            DeleteThread(thid);
            SignalSema(ml.sema);
            return 0;
        }
        break;
    }
    if (r->evf != 0) {
        ChangeThreadPriority(0, 1);
        SetEventFlag(r->evf, 1);
    }
    return 0;
}

/* 0x00e54: hands a request to the load thread and waits for it (one request at a time,
   behind the semaphore); runs it directly when called from the load thread. -100 in an
   interrupt; GetThreadId's or WaitSema's error. */
s32 func_00E54(LoadRequest *r)
{
    s32 ret;
    u32 bits;
    s32 thid;
    s32 e;

    if (QueryIntrContext() != 0)
        return -100;
    thid = GetThreadId();
    if (thid < 0)
        return thid;
    r->ret = &ret;
    if (thid == ml.thid) {
        r->evf = 0;
        func_00B94(r);
    } else {
        r->evf = ml.evf;
        e = WaitSema(ml.sema);
        if (e < 0)
            return e;
        StartThread(ml.thid, r);
        WaitEventFlag(ml.evf, 1, 0x11, &bits);
        SignalSema(ml.sema);
    }
    return ret;
}

/* 0x00f20: the resident module with this id, or 0. */
Module *func_00F20(s32 modid)
{
    Module *m;

    for (m = GetLibraryEntryTable()->image_info; m != 0; m = m->next) {
        if (modid == m->id)
            return m;
    }
    return 0;
}

/* 0x00f74: the resident module with this name, or 0. */
Module *func_00F74(const char *name)
{
    Module *m;

    for (m = GetLibraryEntryTable()->image_info; m != 0; m = m->next) {
        if (strcmp(name, m->name) == 0)
            return m;
    }
    return 0;
}

/* 0x01014: the reboot-notify handler added when boot mode 4's value is 2 (phase 1): the
   "updater". Boot mode 4's second byte not 0 stands for "nothing loaded"; boot mode 5's
   second word is a command line, its first word the file. The file is loaded at 0x100000
   and its entry called as entry(argc, argv, 0, module); then the IOP stops (break 2), or
   break 1 when it cannot be loaded. */
s32 func_01014(void)
{
    char *argv[16];
    LoadRequest r;
    s32 argc;
    s32 err;
    u32 *mode;
    Module *m;
    s32 noload;
    void *gp;

    asm volatile ("move %0, $gp" : "=r"(gp));
    noload = 0;
    mode = QueryBootMode(4);
    if (mode != 0)
        noload = *(u16 *)mode >> 8;
    mode = QueryBootMode(5);
    if (mode == 0) {
        printf("Reboot fail! need file name argument\n");
        return 0;
    }
    memset(argv, 0, sizeof(argv));
    func_02ACC((char *)mode[1], &argc, argv, 15);
    if (noload == 0) {
        r.position = 2;
        r.access = 1;
        r.distaddr = (void *)0x100000;
        r.distoffset = 0;
        r.functable = D_03718;
        r.funcopt = 0;
        r.path = argv[0];
        m = func_020D4(&r, &err);
    } else {
        m = 0;
        err = -1;
    }
    if (err == 0) {
        asm volatile ("move $gp, %0" : : "r"(m->gp) : "memory");
        err = ((s32 (*)(s32, char **, void *, Module *))m->entry)(argc, argv, 0, m);
        asm volatile ("move $gp, %0" : : "r"(gp) : "memory");
        printf("return from updater '%s' return value = %d\n", argv[0], err);
        asm volatile ("break 2");    /* stops the IOP; no C for it */
    } else {
        printf("updater '%s' can't load\n", argv[0]);
        asm volatile ("break 1");
    }
    return 0;
}

/* 0x01188: calls a loaded module's entry with argv = { name, the args strings, 0 } (args
   is arglen bytes of NUL-terminated strings); -206 unless the module is loaded and not
   started (state 1). The state is 2 during the call; afterwards bit 0-1 of the result:
   0 resident (state 3), 2 removable resident (0x13), 1 or 3 the module is taken out again
   (its text filled with 'M' and its data with 0xff when flag 0x40 is set). */
/* Matched in the fifty-ninth pass: one variable, buf, walks the args strings to count
   them and later the copy (with a pointer of its own for the count, the compiler forms
   the loop end from args' register, retail from the walk's). */
s32 func_01188(Module *m, const char *name, s32 arglen, const char *args, s32 *result)
{
    s32 state;
    void *gp;
    char *buf;
    char **argv;
    s32 argc;
    s32 r;

    asm volatile ("move %0, $gp" : "=r"(gp));
    if ((m->newflags & 0xf) != 1)
        return -206;
    buf = (char *)args;
    argc = 1;
    while (buf < args + arglen) {
        buf += strlen(buf) + 1;
        argc++;
    }
    buf = __builtin_alloca(arglen + strlen(name) + 1);
    argv = __builtin_alloca((argc + 1) * 4);
    strcpy(buf, name);
    argv[0] = buf;
    argc = 1;
    buf += strlen(buf) + 1;
    if (arglen > 0) {
        argv[1] = buf;
        memcpy(buf, args, arglen);
        while (buf < argv[1] + arglen) {
            argv[argc] = buf;
            buf += strlen(buf) + 1;
            argc++;
        }
    }
    argv[argc] = 0;
    m->newflags = (m->newflags & 0xfff0) | 2;
    asm volatile ("move $gp, %0" : : "r"(m->gp) : "memory");
    r = ((s32 (*)(s32, char **, void *, Module *))m->entry)(argc, argv, 0, m);
    asm volatile ("move $gp, %0" : : "r"(gp) : "memory");
    ChangeThreadPriority(0, 8);
    if (result != 0)
        *result = r;
    m->newflags &= 0xfff0;
    switch (r & 3) {
    case 0:
        m->newflags |= 3;
        break;
    case 2:
        m->newflags |= 0x13;
        break;
    case 1:
    default:
        CpuSuspendIntr(&state);
        UnLinkLibraryEntries((void *)m->text_start, m->text_size);
        if (m->newflags & 0x40) {
            memset((void *)m->text_start, 'M', m->text_size);
            memset((void *)(m->text_start + m->text_size), -1, m->data_size + m->bss_size);
        }
        ReleaseModule(m);
        func_0288C(m, m->newflags);
        CpuResumeIntr(state);
        break;
    }
    return 0;
}

/* 0x01444: calls a module's entry to stop it, with argc negative and argv = { "other" (a
   stop from StopModule) or "self", the args strings, 0 }. -207 for state 1-2, -216 for
   4-5, -208 for 6-7, -211 unless removable (0x10), -209 for StopModule on the caller
   itself. State 4 (other) or 5 (self) during the call; afterwards bit 0-1 of the result:
   1 stopped (state 6 or 7), 0 still running (state 3, -209), 2 or 3 removable resident
   (0x13, -209). */
/* Matched in the fifty-ninth pass: as in func_01188, one variable, buf, walks the args
   strings to count them and later the copy, set after the -209 test. (With a pointer of
   its own set before the test: 12 words, command and args in each other's registers;
   buf set before the test: 12; buf after it with a copy of command: 4.) */
s32 func_01444(Module *m, s32 command, s32 caller, s32 arglen, const char *args, s32 *result)
{
    void *gp;
    char *buf;
    char **argv;
    s32 argc;
    s32 r;

    asm volatile ("move %0, $gp" : "=r"(gp));
    switch (m->newflags & 0xf) {
    case 1:
    case 2:
        return -207;
    case 4:
    case 5:
        return -216;
    case 6:
    case 7:
        return -208;
    }
    if ((m->newflags & 0x10) == 0)
        return -211;
    if (command == 4 && caller == m->id)
        return -209;
    buf = (char *)args;
    argc = 1;
    while (buf < args + arglen) {
        buf += strlen(buf) + 1;
        argc++;
    }
    buf = __builtin_alloca(arglen + 1);
    argv = __builtin_alloca((argc + 1) * 4);
    strcpy(buf, command == 4 ? "other" : "self");
    argv[0] = buf;
    argc = 1;
    buf += strlen(buf) + 1;
    if (arglen > 0) {
        argv[1] = buf;
        memcpy(buf, args, arglen);
        while (buf < argv[1] + arglen) {
            argv[argc] = buf;
            buf += strlen(buf) + 1;
            argc++;
        }
    }
    argv[argc] = 0;
    m->newflags &= 0xfff0;
    m->newflags |= command == 4 ? 4 : 5;
    asm volatile ("move $gp, %0" : : "r"(m->gp) : "memory");
    r = ((s32 (*)(s32, char **, void *, Module *))m->entry)(-argc, argv, 0, m);
    asm volatile ("move $gp, %0" : : "r"(gp) : "memory");
    ChangeThreadPriority(0, 8);
    if (result != 0)
        *result = r;
    m->newflags &= 0xfff0;
    switch (r & 3) {
    case 0:
        m->newflags |= 3;
        return -209;
    case 1:
        m->newflags |= command == 4 ? 6 : 7;
        return 0;
    case 2:
    default:
        m->newflags |= 0x13;
        return -209;
    }
}

/* 0x0173c: takes a module out (UnloadModule): -211 unless removable (0x10) or never started
   (state 1), -210 unless state 1, 6 or 7. */
/* The state is kept in a u16 copy (newflags is a u16): that copy is retail's `move v1,v0`,
   and the compiler folds the 6 / 7 pair into one range test. `(s >= 6 && s <= 7) || s == 1`
   gives the same bytes. The positive condition around the body, with -210 after it, is
   the guard shape of the fifty-fourth pass. */
s32 func_0173C(Module *m)
{
    s32 state;
    u16 s;

    if ((m->newflags & 0x10) == 0 && (m->newflags & 0xf) != 1)
        return -211;
    s = m->newflags & 0xf;
    if (s == 6 || s == 7 || s == 1) {
    CpuSuspendIntr(&state);
    UnLinkLibraryEntries((void *)m->text_start, m->text_size);
    if (m->newflags & 0x40) {
        memset((void *)m->text_start, 'M', m->text_size);
        memset((void *)(m->text_start + m->text_size), -1, m->data_size + m->bss_size);
    }
    ReleaseModule(m);
    func_0288C(m, m->newflags);
    CpuResumeIntr(state);
    return 0;
    }
    return -210;
}

/* 0x01824, export 15: 0 for a path (after leading blanks) on "rom", "host", "cdrom" or
   "atfile" followed by a digit or ':', else 1. The device names are compared as one word
   XORed with 0x72e7c42f. */
s32 IsIllegalBootDevice(const char *path)
{
    const char *p = path;
    u32 d;

    do
        d = *p++;
    while (d == ' ');
    d = d << 8 | *p++;
    d = d << 8 | *p++;
    d = d << 8 | *p;
    d ^= 0x72e7c42f;
    if ((d >> 8) == 0x88a9)                                /* "rom" */
        goto unit;
    p++;
    if (d == 0x1a88b75b)                                   /* "host" */
        goto unit;
    if (d == 0x1183b640 && *p++ == 'm')                    /* "cdro" "m" */
        goto unit;
    if (d == 0x1393a246 && *p++ == 'l' && *p++ == 'e')     /* "atfi" "le" */
        goto unit;
    return 1;
unit:
    return (u32)(*p - '0') > 10;
}

/* 0x00fd4: 0 if p is one of the AllocLoadMemory blocks, else -1. */
s32 func_00FD4(void *p)
{
    ListNode *n;

    for (n = ml.loadmem.next; n != &ml.loadmem; n = n->next) {
        if (n == p)
            return 0;
    }
    return -1;
}

/* 0x03070 - 0x030e8: a circular list with a head node. */
void func_03070(ListNode *l)
{
    l->next = l;
    l->prev = l;
}

/* empty */
s32 func_0307C(ListNode *l)
{
    return l->next == l;
}

/* take a node out */
void func_03090(ListNode *n)
{
    n->next->prev = n->prev;
    n->prev->next = n->next;
}

/* one node or none */
s32 func_030B0(ListNode *l)
{
    return l->prev == l->next;
}

/* add at the end */
void func_030C8(ListNode *l, ListNode *n)
{
    n->next = l;
    n->prev = l->prev;
    l->prev = n;
    n->prev->next = n;
}

/* 0x01904: loads a module file for access mode 1: the whole file is read into a buffer
   (at the other end of memory from where the module goes: last fit unless position is
   1), placed by func_026F0, copied by LoadExecutableObject, and the buffer freed.
   Returns the module record (text - 0x30) or 0. */
/* Matched in the fortieth pass: the file functions and their option through locals (as
   func_01A14 has them); read straight from r in the call, the argument set-up is
   scheduled one word differently. */
Module *func_01904(LoadRequest *r, s32 fd, s32 size, FileInfo *fi, s32 *flags, s32 *err)
{
    FileFuncs *f = r->functable;
    void *opt = r->funcopt;
    void *buf;
    s32 state;

    buf = func_022D4(f, opt, fd, err, size, r->position != 1);
    if (buf == 0)
        return 0;
    CpuSuspendIntr(&state);
    *flags = func_026F0(buf, fi, r->position, r->distaddr, r->distoffset, err);
    CpuResumeIntr(state);
    if (*flags == 0) {
        FreeSysMemory(buf);
        return 0;
    }
    LoadExecutableObject(buf, fi);
    CpuSuspendIntr(&state);
    FreeSysMemory(buf);
    CpuResumeIntr(state);
    return (Module *)(fi->text_start - 0x30);
}

/* 0x01a14: loads a module file for access modes 2 and 4: reads the first 0x90 bytes,
   places the module (func_026F0), refuses a COFF file (-201), needs CheckThreadStack()
   of at least the section headers' size + 0x300 (else -400), reads the loaded segment
   straight to its place and the section headers onto the stack; an IRX (not an ELF
   executable, type 3) then has its entry, gp and module-info address moved by the text
   address and its relocation (SHT_REL) sections applied: access mode 2 reads each section
   whole (into the bss, or into a block of the largest section's size when the bss is
   smaller); mode 4 reads them one relocation at a time (two for types 5 and 250, the
   HI16 pairs) after asking the file functions 0x0c and 0x10. Clears the bss, copies the
   module information and returns the module record (text - 0x30); on an error frees the
   block and the module's memory and returns 0. */
Module *func_01A14(LoadRequest *r, s32 fd, FileInfo *fi, s32 *flags, s32 *err)
{
    ElfHead head;
    ElfRel rel[4];                   /* only rel[0] and rel[1] are used; retail's frame has
                                        16 more bytes here (state at fp + 0xd0), so the
                                        array is written as 4 (an unused 16-byte local
                                        would give the same bytes) */
    s32 state;
    FileFuncs *f;
    void *opt;
    void *buf;
    u32 bss;
    ElfShdr *sh;
    ElfShdr *s;
    Module *m;
    s32 shsize;
    u32 max;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    ElfRel *relbuf;

    f = r->functable;
    opt = r->funcopt;
    buf = 0;
    if (func_023EC(f, opt, fd, 0, &head, 0x90, err) != 0)
        return 0;
    CpuSuspendIntr(&state);
    *flags = func_026F0(&head, fi, r->position, r->distaddr, r->distoffset, err);
    CpuResumeIntr(state);
    if (*flags == 0) {
        f->close(opt, fd);
        return 0;
    }
    bss = fi->text_start + fi->text_size + fi->data_size;   /* before m: the other order
                                                                reloads fi between them */
    m = (Module *)(fi->text_start - 0x30);
    shsize = head.eh.shentsize * head.eh.shnum;
    if (fi->type == 1) {
        f->close(opt, fd);
        *err = -201;
        goto fail;
    }
    if (CheckThreadStack() < shsize + 0x300)
        goto nomem;
    sh = __builtin_alloca(shsize);
    if (func_023EC(f, opt, fd, head.ph[1].offset, (void *)fi->text_start, head.ph[1].filesz, err) != 0)
        goto fail;
    if (func_023EC(f, opt, fd, head.eh.shoff, sh, shsize, err) != 0)
        goto fail;
    if (fi->type != 3) {
        fi->entry += fi->text_start;
        fi->gp += fi->text_start;
        if ((s32)fi->mod_info + 1 != 0)
            fi->mod_info = (u8 *)fi->mod_info + fi->text_start;
        max = 0;
        for (i = 1; i < head.eh.shnum; i++) {
            if (sh[i].type == 9 || sh[i].type == 4) {
                if (max < sh[i].size)
                    max = sh[i].size;
            }
        }
        switch (r->access) {
        case 2:
            if (fi->bss_size < max) {
                relbuf = buf = AllocSysMemory(1, max, 0);
                if (relbuf == 0) {
nomem:
                    f->close(opt, fd);
                    *err = -400;
                    goto fail;
                }
            } else {
                relbuf = (ElfRel *)bss;
            }
            for (i = 1; i < head.eh.shnum; i++) {
                if (sh[i].type == 9) {
                    if (func_023EC(f, opt, fd, sh[i].offset, relbuf, sh[i].size, err) != 0)
                        goto fail;
                    ApplyElfRelSection(fi->text_start, relbuf, sh[i].size / sh[i].entsize,
                                       sh[sh[i].info].addr, sh[sh[i].info].size);
                }
            }
            f->close(opt, fd);
            if (buf != 0) {
                CpuSuspendIntr(&state);
                FreeSysMemory(buf);
                CpuResumeIntr(state);
            }
            goto done;
        case 4:
            if ((*err = f->unk0c(opt, fd, max)) != 0)
                goto close_fail;
            for (i = 1; i < head.eh.shnum; i++) {
                if (sh[i].type == 9) {
                    if (func_023EC(f, opt, fd, sh[i].offset, 0, 0, err) != 0)
                        goto fail;
                    if ((*err = f->unk10(opt, fd, sh[i].size)) != 0)
                        goto close_fail;
                    n = sh[i].size / sh[i].entsize;
                    for (j = 0; j < n; j += k) {
                        k = 1;
                        if (func_023EC(f, opt, fd, -1, &rel[0], 8, err) != 0)
                            goto fail;
                        if ((u8)rel[0].info == 5 || (u8)rel[0].info == 250) {
                            k = 2;
                            if (func_023EC(f, opt, fd, -1, &rel[1], 8, err) != 0)
                                goto fail;
                        }
                        ApplyElfRelSection(fi->text_start, rel, k, sh[sh[i].info].addr,
                                           sh[sh[i].info].size);
                    }
                }
            }
            break;
        default:
            goto done;
        }
    }
    f->close(opt, fd);
done:
    if (fi->bss_size != 0)
        _wmemset((void *)bss, 0, fi->bss_size);
    CopyModInfo(fi, m);
    return m;
close_fail:
    f->close(opt, fd);
fail:
    CpuSuspendIntr(&state);
    if (buf != 0)
        FreeSysMemory(buf);
    if (m != 0)
        func_0288C(m, *flags);
    CpuResumeIntr(state);
    return 0;
}

/* 0x020d4: loads a module file (commands 0 and 3): *err -201 for no path or an illegal
   boot device (IsIllegalBootDevice), the open error, -200 when its imports cannot be
   linked; access mode 1 reads it whole (func_01904), 2 and 4 in parts (func_01A14). */
Module *func_020D4(LoadRequest *r, s32 *err)
{
    FileInfo fi;
    s32 size;
    s32 flags;
    s32 state;
    s32 fd;
    Module *m;

    *err = -201;
    if (r->path == 0)
        return 0;
    if (IsIllegalBootDevice(r->path) != 0)
        return 0;
    fd = func_0224C(r->functable, r->funcopt, r->path, &size);
    if (fd < 0) {
        *err = fd;
        return 0;
    }
    *err = 0;
    m = 0;
    switch (r->access) {
    case 1:
        m = func_01904(r, fd, size, &fi, &flags, err);
        break;
    case 2:
    case 4:
        m = func_01A14(r, fd, &fi, &flags, err);
        break;
    }
    if (m == 0)
        return 0;
    CpuSuspendIntr(&state);
    if (LinkLibraryEntries((void *)fi.text_start, fi.text_size) < 0) {
        func_0288C(m, flags);
        *err = -200;
        CpuResumeIntr(state);
        return 0;
    }
    FlushIcache();
    m->newflags = flags;
    RegisterModule(m);
    CpuResumeIntr(state);
    return m;
}

/* 0x0224c: opens a file through the file functions (read only); -203 if it cannot be
   opened, -204 (closed again) if its size is not above 0. */
s32 func_0224C(FileFuncs *f, void *opt, const char *path, s32 *size)
{
    s32 fd;

    fd = func_028C8(f, opt, path, 1);
    if (fd < 0)
        return -203;
    if ((*size = f->size(opt, fd)) <= 0) {
        io_close(fd);
        return -204;
    }
    return fd;
}

/* 0x022d4: reads a whole file into a new AllocSysMemory block (mode 0 or 1) and closes
   it; *err -400 when there is no memory. */
void *func_022D4(FileFuncs *f, void *opt, s32 fd, s32 *err, s32 size, s32 mode)
{
    s32 state;
    void *buf;

    *err = 0;
    CpuSuspendIntr(&state);
    buf = AllocSysMemory(mode, size, 0);
    CpuResumeIntr(state);
    if (buf == 0) {
        *err = -400;
        f->close(opt, fd);
        return 0;
    }
    if (func_023EC(f, opt, fd, 0, buf, size, err) != 0) {
        CpuSuspendIntr(&state);
        FreeSysMemory(buf);
        CpuResumeIntr(state);
        return 0;
    }
    f->close(opt, fd);
    return buf;
}

/* 0x023ec: seeks (when offset is not negative) and reads size bytes; on a failure the
   file is closed, *err is -204 and the result -1. */
s32 func_023EC(FileFuncs *f, void *opt, s32 fd, s32 offset, void *buf, s32 size, s32 *err)
{
    if (offset >= 0 && f->lseek(opt, fd, offset, 0) < 0)
        goto fail;
    if (size > 0 && f->read(opt, fd, buf, size) != size)
        goto fail;
    return 0;
fail:
    f->close(opt, fd);
    *err = -204;
    return -1;
}

/* 0x024a8: loads a module image that is already in memory (command 2); *err -200 when its
   imports cannot be linked. */
Module *func_024A8(void *buffer, s32 position, void *distaddr, s32 distoffset, s32 *err)
{
    FileInfo fi;
    s32 state;
    s32 flags;
    s32 e;
    Module *m;

    CpuSuspendIntr(&state);
    flags = func_026F0(buffer, &fi, position, distaddr, distoffset, err);
    if (flags == 0) {
        CpuResumeIntr(state);
        return 0;
    }
    LoadExecutableObject(buffer, &fi);
    e = LinkLibraryEntries((void *)fi.text_start, fi.text_size);
    m = (Module *)(fi.text_start - 0x30);
    if (e < 0) {
        func_0288C(m, flags);
        *err = -200;
        CpuResumeIntr(state);
        return 0;
    }
    FlushIcache();
    m->newflags = flags;
    RegisterModule(m);
    CpuResumeIntr(state);
    return m;
}

/* 0x02598: 1 if [a, a + asize) starts or ends inside [b, b + bsize). */
s32 func_02598(u32 a, u32 asize, u32 b, u32 bsize)
{
    if (a >= b && a < b + bsize)
        return 1;
    a = a + asize - 1;
    if (a >= b && a < b + bsize)
        return 1;
    return 0;
}

/* 0x025e8: places a module inside an AllocLoadMemory block: offset 1 after the last module
   in it, else at that offset (at least 32, a multiple of 16); -217 for a bad offset, -205
   when it would overlap its neighbours. Returns the address for the module record. */
/* Matched (fifty-eighth pass) by two things together: the block is a void * parameter with
   a LoadMem pointer made from it in its declaration (`LoadMem *lm = addr`: that copy is
   retail's `move a0,a1` on the offset-1 path and puts err's copy in the prologue), and the
   walk has a pointer of its own that is copied to next in the loop test (retail's v1
   beside s0). Each alone left 42 or 45 words; the walk as before left 61 (two words short). */
void *func_025E8(FileInfo *fi, void *addr, s32 offset, s32 *err)
{
    LoadMem *lm = addr;
    u32 size = fi->mem_size + 0x40;
    LoadMemEntry *next;
    LoadMemEntry *prev;
    LoadMemEntry *e;
    LoadMemEntry *p;

    if (offset == 1) {
        next = (LoadMemEntry *)&lm->modules;
        prev = (LoadMemEntry *)next->node.prev;
        e = (LoadMemEntry *)((u8 *)prev + prev->size);
    } else {
        if ((u32)offset < 32 || (offset & 0xf) != 0) {
            *err = -217;
            return 0;
        }
        e = (LoadMemEntry *)((u8 *)lm + offset);
        /* the first module at or after e, else the list head */
        for (p = (LoadMemEntry *)lm->modules.next; (next = p) != (LoadMemEntry *)&lm->modules;
             p = (LoadMemEntry *)p->node.next) {
            if (e < next)
                break;
        }
        prev = (LoadMemEntry *)next->node.prev;
    }
    if (func_02598((u32)e, size, (u32)prev, prev->size) != 0
        || func_02598((u32)e, size, (u32)next, next->size) != 0) {
        *err = -205;
        return 0;
    }
    func_030C8(&next->node, &e->node);
    e->size = size;
    return (u8 *)e + 16;
}

/* 0x026f0: sets fi->text_start for an image (ProbeExecutableObject): COFF and ELF
   executables (types 1, 3) at their own address (AllocSysMemory mode 2 there; -205 if the
   memory is in use, -400 if it is not there); IRX (type 4) by position: 0 / 1 first or
   last fit, 2 at distaddr, or inside the AllocLoadMemory block distaddr at distoffset (not
   0). -201 for other types. Returns 0 on an error, else the module flags: 1, or 0x21 for a
   module inside a load-memory block. */
/* Matched (fifty-fourth pass): the failed allocation of case 1 / 3 is one block that sets
   *err (-205 or -400) by if / else and returns 0, and success leaves the switch for the
   shared `return flags`. Written as an early `return flags` on success with two returns
   for the errors, the saved registers of err / distoffset / distaddr / flags came out
   s5 / s4 / s2 / s1 (retail s4 / s5 / s1 / s2). */
s32 func_026F0(void *image, FileInfo *fi, s32 position, void *distaddr, s32 distoffset, s32 *err)
{
    s32 flags = 1;
    u32 base;

    switch (ProbeExecutableObject(image, fi)) {
    case 1:
    case 3:
        base = (fi->text_start - 0x30) >> 8 << 8 & 0x1fffffff;
        if (AllocSysMemory(2, fi->mem_size + fi->text_start - base, (void *)base) == 0) {
            if (QueryBlockTopAddress((void *)base) > 0)
                *err = -205;
            else
                *err = -400;
            return 0;
        }
        break;
    case 4:
        if (position != 2) {
            fi->text_start = (u32)AllocSysMemory(position, fi->mem_size + 0x30, 0);
        } else if (distoffset == 0) {
            fi->text_start = (u32)AllocSysMemory(2, fi->mem_size + 0x30, distaddr);
        } else if (func_00FD4(distaddr) == 0) {
            fi->text_start = (u32)func_025E8(fi, distaddr, distoffset, err);
            if (fi->text_start == 0)
                return 0;
            flags = 0x21;
        } else {
            fi->text_start = 0;
        }
        if (fi->text_start == 0) {
            *err = -400;
            return 0;
        }
        fi->text_start += 0x30;
        break;
    default:
        *err = -201;
        return 0;
    }
    return flags;
}

/* 0x0288c: frees a module's memory: its own block, or (flag 0x20) its place in a
   load-memory block. */
void func_0288C(Module *m, s32 flags)
{
    if ((flags & 0x20) == 0)
        FreeSysMemory((void *)((u32)m >> 8 << 8));
    else
        func_03090((ListNode *)((u8 *)m - 16));
}

/* 0x028c8: io_open between the begin and end file functions. */
s32 func_028C8(FileFuncs *f, void *opt, const char *path, s32 mode)
{
    s32 fd;

    f->begin(opt, path, mode);
    fd = io_open(path, mode);
    f->end(opt, fd);
    return fd;
}

/* 0x0294c - 0x02a2c: the default file functions (the table at 0x3718). Where retail only
   passes a call's result on, the bytes cannot tell "return f()" from "f()". */
s32 func_0294C(void *opt, const char *path, s32 mode)
{
    return 0;
}

s32 func_02954(void *opt, s32 fd)
{
    return 0;
}

s32 func_0295C(void *opt, s32 fd)
{
    return io_close(fd);
}

s32 func_0297C(void *opt, s32 fd)
{
    return 0;
}

s32 func_02984(void *opt, s32 fd)
{
    return 0;
}

s32 func_0298C(void *opt, s32 fd, void *buf, s32 size)
{
    return io_read(fd, buf, size);
}

s32 func_029B4(void *opt, s32 fd, s32 offset, s32 whence)
{
    return io_lseek(fd, offset, whence);
}

/* the file size (seek to the end, back to 0) */
s32 func_029DC(void *opt, s32 fd)
{
    s32 size;

    size = io_lseek(fd, 0, 2);
    if (size >= 0)
        io_lseek(fd, 0, 0);
    return size;
}

/* 0x02a30: past blanks, tabs and newlines, each replaced with 0. */
char *func_02A30(char *p)
{
    while (*p == ' ' || *p == '\t' || *p == '\n')
        *p++ = 0;
    return p;
}

/* 0x02a68: to the next blank, tab, newline or end. */
char *func_02A68(char *p)
{
    while (*p != 0 && *p != ' ' && *p != '\t' && *p != '\n')
        p++;
    return p;
}

/* 0x02acc: splits a command line in place into at most max words. */
void func_02ACC(char *line, s32 *argc, char **argv, s32 max)
{
    s32 n = 0;

    line = func_02A30(line);
    while (*line != 0 && n < max) {
        *argv++ = line;
        line = func_02A68(line);
        n++;
        if (*line == 0)
            break;
        *line = 0;
        line = func_02A30(line + 1);
    }
    *argc = n;
}

/* 0x02b78, export 12. */
void SetSecrmanCallbacks(void *card_boot_file, void *disk_boot_file, void *set_loadfile_callbacks)
{
    ml.secrman[0] = card_boot_file;
    ml.secrman[1] = disk_boot_file;
    ml.secrman[2] = set_loadfile_callbacks;
}

/* 0x02b90, export 13. */
void SetCheckKelfPathCallback(void *check_kelf_path)
{
    ml.check_kelf_path = check_kelf_path;
}

/* 0x02ba0, export 14. */
void GetLoadfileCallbacks(void **check_kelf_path, void **set_loadfile_callbacks)
{
    *check_kelf_path = ml.check_kelf_path;
    *set_loadfile_callbacks = ml.secrman[2];
}

/* 0x02bc0: strcpy. */
void func_02BC0(char *d, const char *s)
{
    while ((*d++ = *s++) != 0)
        ;
}

/* 0x02be0: before a reboot: calls export 2 (the "shutdown" entry) of each library that
   has exports 0-2, at mode 0 the libraries whose reboot bits (flags & 6) are not 2, at
   mode 2 those whose bits are not 0. Bit 31 of flags prints msg and each library. */
/* Matched in the forty-first pass. What matches: the reboot bits read once into a local
   before the mode test, the exports through a local pointer (retail's s0 = lib + 20), and
   the print test written as "flags & 0x80000000" at both uses (no variable): the loop
   optimiser hoists the second test and retail's "move s3,s0" is that hoisted copy. A
   "verbose" variable gives the same tests with the registers exchanged (four words longer). */
void func_02BE0(const char *msg, u32 flags, s32 mode)
{
    Library *lib;
    Library *next;
    u32 f;
    u32 *ex;

    if (flags & 0x80000000)
        Kprintf(msg);
    for (lib = (Library *)GetLibraryEntryTable()->let_next; lib != 0; lib = next) {
        next = lib->next;
        f = lib->flags & 6;
        if (mode == 2) {
            if (f == 0)
                continue;
        } else if (f == 2) {
            continue;
        }
        ex = (u32 *)&lib->exports[0];
        if (ex[0] != 0 && ex[1] != 0 && ex[2] != 0) {
            if (flags & 0x80000000)
                Kprintf("  %.8s %x \n", lib->name, ex[2]);
            ((void (*)(s32))ex[2])(0);
        }
    }
}

/* 0x02cdc: the reboot itself, run through syscall 12 (func_02E60) with interrupts off:
   calls the remaining libraries' shutdown entries (mode 0), unless flags bit 0 applies the
   ROM's (address, value) list at 0xbfc02008 / 0xbfc0200c, unless bit 1 sets the cache
   control from 0xbfc02010 / 0xbfc02014 (the first of each pair for a processor revision
   below 16 or when bit 3 of 0xbf801450 is set), then finds "IOPBOOT" in the ROM directory
   and calls it with (memory size in MB, flags, command line copied to 0x480 or 0, 0). */
void func_02CDC(const char *cmdline, u32 flags)
{
    char name[12];
    u32 *rom = (u32 *)0xbfc02000;
    u32 *p;
    s32 prid;
    void (*boot)(u32, u32, char *, u32);

    func_02BE0(" ReBootStart:di: Terminate resident Libraries\n", flags, 0);
    /* the processor revision (COP0 register 15). mfc0 cannot be written in C. The nop
       after it is in retail; the assembler would not add it here, because the next
       instruction does not use the register (SIFMAN's and TIMEMANI's same statement
       match without one, where retail has none). It is the usual hazard nop after a
       coprocessor-0 read; the bytes cannot show whether retail's source spelled it in
       the asm statement like this or through a macro. */
    asm volatile ("mfc0 %0, $15\n\tnop" : "=r"(prid));
    if ((flags & 1) == 0) {
        if (prid < 16 || (*(volatile u32 *)0xbf801450 & 8))
            p = (u32 *)rom[2];
        else
            p = (u32 *)rom[3];
        for (; p[0] != 0; p += 2)
            *(u32 *)p[0] = p[1];
    }
    if ((flags & 2) == 0) {
        if (prid < 16 || (*(volatile u32 *)0xbf801450 & 8))
            SetCacheCtrl(rom[4]);
        else
            SetCacheCtrl(rom[5]);
    }
    ((u32 *)name)[2] = 0;
    ((u32 *)name)[1] = 0;
    ((u32 *)name)[0] = 0;
    func_02BC0(name, "IOPBOOT");
    boot = func_02F70((RomDirEntry *)0xbfc00000, (RomDirEntry *)0xbfc10000, (RomDirEntry *)name);
    if (*cmdline == 0) {
        boot((QueryMemSize() + 256) >> 20, 1, 0, 0);
    } else {
        func_02BC0((char *)0x480, cmdline);
        boot((QueryMemSize() + 256) >> 20, (flags & 0xff00) | 2, (char *)0x480, 0);
    }
}

/* 0x02e70, export 4: reboots the IOP: priority 7, the shutdown entries of the libraries
   with reboot bits not 0 (mode 2), then func_02CDC through syscall 12. */
s32 ReBootStart(const char *cmdline, u32 flags)
{
    ChangeThreadPriority(0, 7);
    func_02BE0(" ReBootStart:ei: Terminate resident Libraries\n", flags, 2);
    return func_02E60(func_02CDC, cmdline, flags);
}

/* 0x02f68: exports 1, 2, 3, 24, 25 and 31 (empty). */
void func_02F68(void)
{
}

/* 0x02f70: finds a file in the ROM directory between start and end: the directory is the
   "RESET" entry whose size is its own offset from start; returns start + the file's
   offset, or 0. */
void *func_02F70(RomDirEntry *start, RomDirEntry *end, RomDirEntry *name)
{
    RomDirEntry *e;
    u32 offset = 0;

    for (e = start; e < end; e++, offset += 16) {
        if (e->name0 == 0x45534552 && e->name1 == 'T' && e->name2 == 0
            && ((e->size + 15) & ~15) == offset) {
            offset = 0;
            for (; e->name0 != 0; e++) {
                if (e->name0 == name->name0 && e->name1 == name->name1 && e->name2 == name->name2)
                    return (u8 *)start + offset;
                offset += (e->size + 15) & ~15;
            }
        }
    }
    return 0;
}
