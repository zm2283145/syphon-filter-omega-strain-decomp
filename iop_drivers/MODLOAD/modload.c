/*
 * MODLOAD ("Moldule_File_loader" (sic); exports library "modload") - loads, starts, stops
 * and unloads IOP modules for the other modules (LOADFILE serves the EE's requests through
 * it), and reboots the IOP. Every load or start is a request record handed to its own
 * thread (func_00E54 / func_00B94). Hand-written from the disassembly; MODLOAD.m2c.c is the
 * machine draft.
 *
 * BEGUN in the thirty-seventh pass: the module start, the request entry points (exports
 * 5-10, 19, 28-30) and the list helpers are written; the rest (from 0x00550 on, except the
 * helpers below) is retail's bytes in the linked check.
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

/* loadcore's ModuleInfo (see LOADCORE/loadcore.c) */
typedef struct Module {
    struct Module *next;
    char *name;
    u16 version;
    u16 newflags;
    u32 id;
} Module;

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

/* What a caller hands to the load thread (0x38 bytes, on the caller's stack). */
typedef struct {
    u8 command;                      /* 0x00 0 load, 1 start, 2 load from a buffer, 3 load and start */
    u8 position;                     /* 0x01 as LMWOoption.position */
    u8 access;                       /* 0x02 */
    s32 modid;                       /* 0x04 */
    u32 unk08;                       /* 0x08 */
    const char *path;                /* 0x0c the file, or the name for a start */
    void *buffer;                    /* 0x10 */
    s32 arglen;                      /* 0x14 */
    const char *args;                /* 0x18 */
    void *distaddr;                  /* 0x1c */
    s32 distoffset;                  /* 0x20 */
    s32 *result;                     /* 0x24 the module's start result */
    u32 unk28;                       /* 0x28 */
    u32 unk2c;                       /* 0x2c */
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
    u32 unk0c[4];                    /* 0x0c */
    ListNode loadmem;                /* 0x1c blocks from AllocLoadMemory */
} ModloadState;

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

/* not written yet (retail's bytes in the linked check) */
extern s32 func_00E54(LoadRequest *r);
extern void func_00B94(void *arg);
extern s32 func_01014(void);

extern u32 D_02ED0[];                /* the export table ("modload") */
extern u32 D_036F8[];                /* @0x36f8 D_036F8 the interrupt hooks given to LOADCORE */
extern u32 D_03718[];                /* @0x3718 D_03718 the default file functions */

ModloadState ml;                                                 /* @0x3740 ml */

Module *func_00F74(const char *name);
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
