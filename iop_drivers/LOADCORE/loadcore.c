/*
 * LOADCORE ("Module_Manager" 2.5; exports library "loadcore") - the IOP's first resident
 * module. It keeps the list of registered export libraries and links every module's import
 * stubs to them, keeps the list of resident modules and the boot-mode words, and at boot
 * loads and starts the modules the IOP boot ROM hands it, then runs the reboot-notify
 * handlers. Hand-written from the disassembly; LOADCORE.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-seventh pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g, as the other Sony kernel modules.
 * Names: export names as in iop_drivers/tools/imports.json (ps2sdk's); structure and field
 * names after ps2sdk's loadcore.h where they exist (lc_internals, FileInfo, ModuleInfo), from
 * memory of that public header; everything else is ours. func_XXXXX names carry the retail
 * address.
 *
 * Hand-written assembler, documented here and not counted:
 * - 0x00000-0x00023, the real entry: clears COP0 Status, sets sp to the top of IOP memory
 *   (boot->mem_mb << 20) - 64, copies it to s8, loads gp (0x9f40) and jumps to func_00030.
 *   Padding to 0x30 follows: the C start below was a separate object.
 * - FlushIcache (0x1bf0, with 0x1c0c / 0x1c18), FlushDcache (0x1cf4, 0x1d10 / 0x1d1c) and
 *   SetCacheCtrl (0x1df8, 0x1e14 / 0x1e1c): they jump into KSEG1, isolate the cache through
 *   COP0 Status and the cache control register 0xfffe0130, and clear the tags with stores;
 *   uncached code and addi in a delay slot are not something IOP GCC emits.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;

/* sysmem imports */
extern void *AllocSysMemory(s32 mode, u32 size, void *addr);
extern s32 FreeSysMemory(void *addr);
extern u32 QueryMemSize(void);
extern u32 QueryBlockTopAddress(void *addr);
extern s32 QueryBlockSize(void *addr);

/* Hand-written assembler in this module (see above). */
extern void FlushIcache(void);

#define LIBRARY_MAGIC 0x41c00000     /* word 0 of an export table until it is registered */
#define IMPORT_MAGIC  0x41e00000     /* word 0 of an import table */

struct ImportTable;

/* An export table (ps2sdk iop_library_t). */
typedef struct Library {
    struct Library *next;            /* 0x00 LIBRARY_MAGIC until registered, then the list link */
    struct ImportTable *clients;     /* 0x04 import tables linked to this library */
    u16 version;                     /* 0x08 major in the high byte, minor in the low byte */
    u16 flags;                       /* 0x0a bit 0: not linked automatically; bits 1-2: reboot mode */
    u32 name[2];                     /* 0x0c eight characters, compared as two words */
    void *exports[1];                /* 0x14 function addresses, ended by 0 */
} Library;

/* An import table (ps2sdk iop_import_table_t): a list of stubs "jr ra / addiu zero, zero, n". */
typedef struct ImportTable {
    u32 magic;                       /* 0x00 IMPORT_MAGIC */
    struct ImportTable *next;        /* 0x04 */
    u16 version;                     /* 0x08 */
    u16 flags;                       /* 0x0a bit 0: locked; bits 0-2 clear: not linked; bit 1: linked */
    u32 name[2];                     /* 0x0c */
    u32 stubs[1];                    /* 0x14 pairs of words, ended by a 0 word */
} ImportTable;

/* A resident module (ps2sdk ModuleInfo_t); it lies 0x30 bytes before the module's text. */
typedef struct Module {
    struct Module *next;             /* 0x00 list sorted by address */
    char *name;                      /* 0x04 */
    u16 version;                     /* 0x08 */
    u16 newflags;                    /* 0x0a 3 resident, 0x13 removable resident */
    u32 id;                          /* 0x0c */
    u32 entry;                       /* 0x10 */
    u32 gp;                          /* 0x14 */
    u32 text_start;                  /* 0x18 */
    u32 text_size;                   /* 0x1c */
    u32 data_size;                   /* 0x20 */
    u32 bss_size;                    /* 0x24 */
} Module;

/* A module's own name and version record (what FileInfo.mod_info points at). */
typedef struct {
    char *name;
    u16 version;
} ModInfo;

/* What ProbeExecutableObject finds out about a module image (ps2sdk FileInfo_t). */
typedef struct {
    s32 type;                        /* 0x00 1 COFF, 3 ELF executable, 4 IRX; -1 not usable */
    u32 entry;                       /* 0x04 */
    u32 gp;                          /* 0x08 */
    u32 text_start;                  /* 0x0c */
    u32 text_size;                   /* 0x10 */
    u32 data_size;                   /* 0x14 */
    u32 bss_size;                    /* 0x18 */
    u32 mem_size;                    /* 0x1c */
    ModInfo *mod_info;               /* 0x20 -1 if none */
} FileInfo;

/* COFF optional (a.out) header, 20 bytes into a COFF image. */
typedef struct {
    s16 magic;                       /* 0x00 0x107 */
    s16 vstamp;                      /* 0x02 */
    u32 tsize;                       /* 0x04 */
    u32 dsize;                       /* 0x08 */
    u32 bsize;                       /* 0x0c */
    u32 entry;                       /* 0x10 */
    u32 text_start;                  /* 0x14 */
    u32 data_start;                  /* 0x18 */
    u32 bss_start;                   /* 0x1c */
    u32 gprmask;                     /* 0x20 */
    u32 cprmask[3];                  /* 0x24 */
    u32 mod_info;                    /* 0x30 the last cprmask word holds the module info */
    u32 gp_value;                    /* 0x34 */
} CoffAout;

/* COFF section header (the first one is 76 bytes into the image). */
typedef struct {
    char name[8];                    /* 0x00 */
    u32 paddr;                       /* 0x08 */
    u32 vaddr;                       /* 0x0c */
    u32 size;                        /* 0x10 */
    u32 scnptr;                      /* 0x14 */
} CoffScn;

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

/* The IOPMOD record an IRX's first program header points at. */
typedef struct {
    u32 mod_info;
    u32 entry;
    u32 gp_value;
    u32 text_size;
    u32 data_size;
    u32 bss_size;
} IopMod;

/* A reboot-notify handler: the function's address with the phase (0-3) in its low bits,
   and the gp it runs with. The list ends with a 0 word. */
typedef struct {
    u32 func;
    u32 gp;
} RebootNotify;

/* Optional interrupt hooks: LOADCORE runs before INTRMAN's exports exist, so it calls
   these through a table another module installs: MODLOAD's start stores its table (0x36f8
   in MODLOAD) here when LOADCORE's version is 2.5 or later (MODLOAD func_00000, matched). */
typedef struct {
    s32 (*suspend)(s32 *state);
    s32 (*resume)(s32 state);
    s32 (*other)(s32 x);
} IntrHooks;

/* LOADCORE's state (ps2sdk lc_internals_t; GetLibraryEntryTable returns its address). */
typedef struct {
    Library *let_next;               /* 0x00 registered libraries */
    Library *let_prev;               /* 0x04 */
    ImportTable *mda_next;           /* 0x08 */
    ImportTable *mda_prev;           /* 0x0c import tables waiting for a library */
    Module *image_info;              /* 0x10 resident modules */
    s32 module_count;                /* 0x14 */
    s32 module_index;                /* 0x18 the next module id */
    RebootNotify *reboot_notify;     /* 0x1c where the next handler goes; 0 once rebooting */
    IntrHooks *hooks;                /* 0x20 */
} LoadcoreInternals;

/* What the boot ROM passes to the entry (ps2sdk's boot information, eight words). */
typedef struct {
    u32 mem_mb;                      /* 0x00 IOP memory in MB (used by the entry stub) */
    u32 boot_mode;                   /* 0x04 the low half becomes boot mode 4 */
    char *cmdline;                   /* 0x08 becomes boot mode 5 */
    Library *sysmem_lib;             /* 0x0c SYSMEM's export table, the first library */
    void *reserved_addr;             /* 0x10 an area kept allocated while booting */
    u32 reserved_size;               /* 0x14 */
    s32 module_count;                /* 0x18 */
    u32 *modules;                    /* 0x1c module images; from entry 2 on, loaded here */
} BootInfo;

/* Boot modes: words "value (16 bits), id (8), count of extra words (8)", ended by 0. The
   two pointers to the list live in low IOP memory. */
#define BOOTMODE_START (*(u32 **)0x3f0)
#define BOOTMODE_END   (*(u32 **)0x3f4)

extern u32 D_01E40[];                 /* the export table ("loadcore"), retail's bytes */
extern u8 _ftext[];                   /* @0x0 _ftext */
extern u8 _etext[];                   /* @0x1f20 _etext */
extern u8 _end[];                     /* @0x1fc4 _end */

LoadcoreInternals lc;                                            /* @0x1f50 lc */
u32 bootmodes[17];                                               /* @0x1f80 bootmodes */

void RegisterBootMode(u32 *mode);
s32 RegisterLibraryEntries(Library *lib);
s32 LinkLibraryEntries(void *addr, u32 size);
s32 UnLinkLibraryEntries(void *addr, u32 size);
s32 ReleaseLibraryEntries(Library *lib);
void RegisterModule(Module *m);
s32 AddRebootNotifyHandler(u32 func, s32 phase, s32 *result);
s32 ProbeExecutableObject(void *image, FileInfo *fi);
s32 LoadExecutableObject(void *image, FileInfo *fi);
void CopyModInfo(FileInfo *fi, Module *m);
s32 func_00FB0(Library *a, Library *b);
s32 func_00FE0(Library *a, Library *b);
s32 func_00FF8(Library *a, Library *b);
s32 func_01008(Library *lib, ImportTable *imp);
s32 func_01038(Library *lib, ImportTable *imp);
void func_01050(ImportTable *imp);
s32 func_010A0(ImportTable *imp);
s32 func_01138(ImportTable *imp);
s32 func_011D8(ImportTable *imp, Library *lib);
s32 func_012A0(Library *lib, ImportTable *imp);
void func_0130C(u32 *start, u32 *end, u32 value);
s32 func_01328(const char *s);
void *func_01354(void *dst, const void *src, s32 n);
s32 func_013C8(s32 *state);
s32 func_01410(s32 state);
void func_017C4(void *image);
void func_01844(void *image);
void func_018A8(void *image, FileInfo *fi);
void ApplyElfRelSection(u32 base, ElfRel *rel, s32 count, u32 target_addr, u32 target_size);
void func_01B98(u32 *src, u32 *dst, u32 size);
void func_01BD0(u32 *p, s32 n);

#define HALT() for (;;) *(volatile u8 *)0x80000000 = 2

/* LOADCORE's own module record, 0x30 bytes before its text. */
#define SELF ((Module *)(_ftext - 0x30))

/* 0x00030 (the C part of export 0): the boot. Sets up the lists and boot modes, makes SYSMEM
   and LOADCORE the first two modules, keeps LOADCORE's memory, the boot area and the stack
   allocated, fills free memory with break instructions, then loads, links and starts the
   modules in boot->modules from entry 2 on: an entry with bit 0 set is not an image; one
   with the low four bits 1 gives the load address (>> 2) of the next image. A resident
   module is registered; its result's upper bits name a reboot-notify handler (phase 2).
   Last, runs the handlers phase by phase 0-3 and never returns.
   NOT MATCHED: retail's size (1612 bytes), 90 words differ (fifty-second pass; was 1608
   bytes, 224 words). One cause is left: from the SYSMEM record on this keeps
   &lc.image_info in s2 and reaches lc.reboot_notify through it (`sw s4,12(s2)`), where
   retail forms that address on its own (`lui at` / `sw s4,0x1f6c(at)`); the extra saved
   register moves the others (p, the line buffer, the stack address, the boot-mode
   pointer, the module walk, the call result, r and its r + 1 copy each one s register
   off). Kept from this pass: the SYSMEM record written `lc.image_info = sysmem = ...`
   (retail forms &lc.image_info first and reaches let_prev at -12 from it), the address
   of case 1 / 3 in a block-local `start` with the size as `mem_size + text_start -
   start` (that block is now retail's), and the phase loop's two calls written out, one
   for phase 3 with r + 1 and one with the table (retail's r + 1 copy in its own
   register, gp read through it, the phase reloaded before the function word). Tried for
   the s2 base: the image_info store before the let_prev read (base then lc+16, still
   kept), lc.reboot_notify stored after the fill loop (243 words). Tried for the call:
   the argument in a block-local variable before the call, r + 1 in its own variable
   (1608 bytes each). Tried and kept earlier: the eight words copied one by one (a
   structure assignment is a block move), lc.hooks first (retail bases the stores on
   &lc.hooks), the cmdline buffer as "alloca + 8", one halt loop at the end reached by goto
   (separate loops put the halt address in a saved register), the "used" bit as size >> 31,
   a "memory" clobber on the gp moves (retail reloads i and r->func after them).
   The variable i is in memory because its address is passed to RegisterBootMode; retail
   uses the one stack word for the clear loop, the boot-mode word, a module counter and the
   phase. */
void func_00030(BootInfo *boot)
{
    FileInfo fi;
    BootInfo b;
    s32 i;
    Module *m, *sysmem;
    u32 *p;
    u32 hint;
    u32 addr;
    s32 size;
    s32 used;
    s32 n;
    char *line;
    u32 *list;
    RebootNotify *notify, *r;
    u32 result;
    s32 phase_bits;

    /* copied word by word (a structure assignment is a block move) */
    b.mem_mb = boot->mem_mb;
    b.boot_mode = boot->boot_mode;
    b.cmdline = boot->cmdline;
    b.sysmem_lib = boot->sysmem_lib;
    b.reserved_addr = boot->reserved_addr;
    b.reserved_size = boot->reserved_size;
    b.module_count = boot->module_count;
    b.modules = boot->modules;
    lc.hooks = 0;
    lc.let_next = b.sysmem_lib;
    BOOTMODE_START = bootmodes;
    BOOTMODE_END = bootmodes;
    lc.let_prev = b.sysmem_lib;
    lc.let_next->next = 0;
    lc.module_count = 2;
    lc.mda_next = 0;
    lc.mda_prev = 0;
    lc.module_index = 3;
    for (i = 0; i < 17; i++)
        bootmodes[i] = 0;
    i = (b.boot_mode & 0xffff) | 0x40000;
    RegisterBootMode((u32 *)&i);

    lc.image_info = sysmem = (Module *)((u8 *)lc.let_prev - 0x30);
    sysmem->id = 1;
    sysmem->newflags = 3;
    sysmem->next = SELF;
    SELF->id = 2;
    SELF->newflags = 3;
    LinkLibraryEntries(_ftext, _etext - _ftext);
    RegisterLibraryEntries((Library *)D_01E40);
    addr = (s32)SELF >> 8 << 8;
    AllocSysMemory(2, (u32)_end - addr, (void *)(addr & 0x1fffffff));
    if (b.reserved_addr != 0)
        b.reserved_addr = AllocSysMemory(2, b.reserved_size, b.reserved_addr);

    /* keep the stack: from 0xe00 bytes below here to the top of memory */
    p = __builtin_alloca(16);
    addr = ((u32)p - 0xe00) & 0x1fffff00;
    func_0130C((u32 *)addr, p, 0x11111111);
    if (addr < QueryMemSize())
        AllocSysMemory(2, QueryMemSize() - addr, (void *)addr);

    if (b.cmdline != 0) {
        n = func_01328(b.cmdline);
        line = (char *)__builtin_alloca(n + 9) + 8;
        func_01354(line, b.cmdline, n + 1);
        b.cmdline = line;
        p = (u32 *)line - 2;
        p[0] = 0x01050000;
        p[1] = (u32)line;
        RegisterBootMode(p);
    }

    list = __builtin_alloca((b.module_count + 1) * 4);
    func_01354(list, b.modules, (b.module_count + 1) * 4);
    b.modules = list;
    notify = __builtin_alloca(b.module_count * 8);
    lc.reboot_notify = notify;

    /* fill every free memory block with "break" instructions */
    addr = QueryBlockTopAddress(0);
    while (addr != (u32)-1) {
        addr &= 0x7fffffff;
        size = QueryBlockSize((void *)addr);
        used = size >> 31;
        size &= 0x7fffffff;
        if (used)
            func_0130C((u32 *)addr, (u32 *)(addr + size), 0x400d);
        addr = QueryBlockTopAddress((void *)(addr + size));
    }

    hint = 0;
    notify->func = 0;
    i = -1;
    for (p = &b.modules[2]; *p != 0; ) {
        if (*p & 1) {
            if ((*p & 0xf) == 1)
                hint = *p >> 2;
            p++;
            continue;
        }
        i = (i + 1) & 0xf;
        switch (ProbeExecutableObject((void *)*p, &fi)) {
        case 1:
        case 3:
        {
            u32 start = ((fi.text_start - 0x30) >> 8 << 8) & 0x1fffffff;
            if (AllocSysMemory(2, fi.mem_size + fi.text_start - start, (void *)start) == 0)
                goto halt;
        }
            break;
        case 2:
        case 4:
            if (hint == 0)
                fi.text_start = (u32)AllocSysMemory(0, fi.mem_size + 0x30, 0);
            else
                fi.text_start = (u32)AllocSysMemory(2, fi.mem_size + 0x30, (void *)hint);
            if (fi.text_start == 0)
                goto halt;
            fi.text_start += 0x30;
            break;
        default:
            goto halt;
        }
        LoadExecutableObject((void *)*p, &fi);
        if (LinkLibraryEntries((void *)fi.text_start, fi.text_size) != 0) {
            FreeSysMemory((void *)((fi.text_start - 0x30) >> 8 << 8));
        } else {
            FlushIcache();
            asm volatile("move $gp, %0" : : "r"(fi.gp) : "memory");
            result = ((u32 (*)(s32, char **, u32 *, s32))fi.entry)(0, 0, p, 0);
            phase_bits = result & 3;
            if (phase_bits == 1) {
                UnLinkLibraryEntries((void *)fi.text_start, fi.text_size);
                FreeSysMemory((void *)((fi.text_start - 0x30) >> 8 << 8));
            } else {
                m = (Module *)(fi.text_start - 0x30);
                RegisterModule(m);
                m->newflags = 3;
                if (phase_bits == 2)
                    m->newflags = 0x13;
                if ((result & ~3) != 0)
                    AddRebootNotifyHandler(result & ~3, 2, 0);
            }
        }
        p++;
        hint = 0;
    }

    if (b.reserved_addr != 0) {
        func_0130C(b.reserved_addr, (u32 *)((u8 *)b.reserved_addr + b.reserved_size), 0x400d);
        FreeSysMemory(b.reserved_addr);
    }
    for (i = 0; i < 4; i++) {
        if (i == 3)
            lc.reboot_notify = 0;
        for (r = notify; r->func != 0; r++) {
            if ((r->func & 3) == i) {
                asm volatile("move $gp, %0" : : "r"(r->gp) : "memory");
                if (i == 3)
                    ((s32 (*)(void *, s32))(r->func & ~3))(r + 1, 1);
                else
                    ((s32 (*)(void *, s32))(r->func & ~3))(notify, 1);
            }
        }
        if (i == 2) {
            while (notify < r) {
                r--;
                if ((r->func & 3) == 3)
                    break;
                r->func = 0;
            }
        }
    }
    /* every failure while booting jumps here: retail has one halt loop at the end */
halt:
    HALT();
}

/* 0x0067c, export 1: does nothing. */
void func_0067C(void)
{
}

/* 0x00684, export 13: appends a boot-mode word and its extra words, if they fit. */
void RegisterBootMode(u32 *mode)
{
    s32 n = ((u8 *)mode)[3] + 1;
    u32 *p = BOOTMODE_END;
    s32 i;

    if (&bootmodes[16] < p + n)
        return;
    for (i = 0; i < n; i++)
        *p++ = *mode++;
    *p = 0;
    BOOTMODE_END = p;
}

/* 0x006e0, export 12: the boot mode with this id, or 0. */
u32 *QueryBootMode(s32 id)
{
    u32 *p = BOOTMODE_START;

    while (*p != 0) {
        if (id == ((u8 *)p)[2])
            return p;
        p += ((u8 *)p)[3] + 1;
    }
    return 0;
}

/* 0x0073c, export 20: while booting, adds func (phase in the low two bits) to the
   reboot-notify list and returns 1; afterwards calls it at once with (&1, 0), stores its
   result through *result and returns 0. */
s32 AddRebootNotifyHandler(u32 func, s32 phase, s32 *result)
{
    s32 arg = 1;
    u32 gp;
    s32 r;

    if (lc.reboot_notify == 0) {
        r = ((s32 (*)(s32 *, s32))func)(&arg, 0);
        if (result != 0)
            *result = r;
        return 0;
    }
    /* gp: C cannot read the register; retail copies it first, as here. */
    asm volatile("move %0, $gp" : "=r"(gp));
    lc.reboot_notify->func = func + (phase & 3);
    lc.reboot_notify->gp = gp;
    lc.reboot_notify[1].func = 0;
    lc.reboot_notify++;
    return 1;
}

/* 0x007e0, export 16: puts a module into the list, which is sorted by address, and gives it
   the next id. */
void RegisterModule(Module *m)
{
    Module *p = (Module *)&lc.image_info;

    while (p->next != 0 && p->next < m)
        p = p->next;
    m->next = p->next;
    p->next = m;
    m->id = lc.module_index++;
    lc.module_count++;
}

/* 0x0085c, export 17: takes a module out of the list. */
void ReleaseModule(Module *m)
{
    Module *p;

    if (m == 0)
        return;
    for (p = (Module *)&lc.image_info; p->next != 0; p = p->next) {
        if (p->next == m) {
            p->next = p->next->next;
            lc.module_count--;
            return;
        }
    }
}

/* 0x008c8, export 24: the module whose text, data or bss holds addr, or 0. */
Module *SearchModuleCBByAddr(u32 addr)
{
    Module *m;

    for (m = lc.image_info; m != 0; m = m->next) {
        if (addr >= m->text_start
            && addr < m->text_start + m->text_size + m->data_size + m->bss_size)
            return m;
    }
    return 0;
}

/* 0x00938, export 6: registers an export table and links every import table that waits for
   it. A table with the same name and major version: if the new minor version is not higher,
   -212 (already registered); else the old table's unlocked clients move to the new one.
   -214 if lib is not an export table. */
s32 RegisterLibraryEntries(Library *lib)
{
    Library *p;
    ImportTable *c, *next, *list;
    ImportTable **pp;
    s32 state;

    if (lib == 0 || (u32)lib->next != LIBRARY_MAGIC)
        return -214;
    func_013C8(&state);
    list = 0;
    for (p = lc.let_next; p != 0; p = p->next) {
        if (func_00FB0(lib, p) == 0)
            continue;
        if (func_00FE0(lib, p) != 0)
            continue;
        if (func_00FF8(lib, p) <= 0) {
            func_01410(state);
            return -212;
        }
        c = p->clients;
        pp = &p->clients;
        p->clients = 0;
        while (c != 0) {
            next = c->next;
            if ((c->flags & 1) == 0) {
                c->next = list;
                list = c;
            } else {
                *pp = c;
                pp = &c->next;
                c->next = 0;
            }
            c = next;
        }
    }
    /* c walks the waiting list as a node whose next field is the list head */
    c = (ImportTable *)&lc.mda_next;
    while (c->next != 0) {
        if (func_01008(lib, c->next) != 0 && func_01038(lib, c->next) == 0) {
            next = c->next->next;
            c->next->next = list;
            list = c->next;
            c->next = next;
        } else
            c = c->next;
    }
    lib->clients = 0;
    while (list != 0) {
        next = list->next;
        func_011D8(list, lib);
        list->next = lib->clients;
        lib->clients = list;
        list = next;
    }
    lib->flags &= ~1;
    lib->next = lc.let_next;
    lc.let_next = lib;
    func_01410(state);
    FlushIcache();
    return 0;
}

/* 0x00b20, export 10: registers an export table that LinkLibraryEntries never links to
   by itself. */
s32 RegisterNonAutoLinkEntries(Library *lib)
{
    if (lib == 0 || (u32)lib->next != LIBRARY_MAGIC)
        return -214;
    lib->flags |= 1;
    lib->next = lc.let_next;
    lc.let_next = lib;
    FlushIcache();
    return 0;
}

/* 0x00b80, export 7: takes an export table out of the list: -213 if it is not there, -215
   while import tables are still linked to it. */
s32 ReleaseLibraryEntries(Library *lib)
{
    Library *p;
    s32 state;

    func_013C8(&state);
    for (p = (Library *)&lc.let_next; p->next != 0; p = p->next) {
        if (p->next == lib)
            break;
    }
    if (p->next != lib) {
        func_01410(state);
        return -213;
    }
    /* The magic stored as a u32 (as a pointer store the scheduler fills the call's delay
       slot with it). */
    if (lib->clients == 0) {
        lib->clients = 0;
        p->next = lib->next;
        *(u32 *)lib = LIBRARY_MAGIC;
        func_01410(state);
        return 0;
    }
    func_01410(state);
    return -215;
}

/* 0x00c40, export 11: the export functions of the registered library that an import table
   with this name and major version would link to, or 0. */
void **QueryLibraryEntryTable(ImportTable *imp)
{
    Library *p;

    for (p = lc.let_next; p != 0; p = p->next) {
        if (func_01008(p, imp) != 0 && func_01038(p, imp) == 0)
            return p->exports;
    }
    return 0;
}

/* 0x00cac, export 8: links every valid, unlinked import table in [addr, addr + size). If
   one has no library, everything linked is undone and the result is -1. */
s32 LinkLibraryEntries(void *addr, u32 size)
{
    s32 n;
    u32 *p;

    for (n = size >> 2, p = addr; n > 0; n--, p++) {
        if (*p == IMPORT_MAGIC && func_010A0((ImportTable *)p)
            && (((ImportTable *)p)->flags & 7) == 0) {
            if (func_01138((ImportTable *)p) != 0) {
                UnLinkLibraryEntries(addr, size);
                return -1;
            }
        }
    }
    return 0;
}

/* 0x00d68, export 9: unlinks every import table in [addr, addr + size) and releases the
   export tables there. Only the first unlinked client of each library is found: unlinking
   clears its next pointer, which ends the walk (as retail does).
   Matched (fifty-eighth pass): the range start is the parameter itself. With a local copy
   (`u32 *start = addr`) start, end and the next library came out in s2, s3, s4 (retail s4,
   s2, s3); four declaration orders of that form had been tried. */
s32 UnLinkLibraryEntries(void *addr, u32 size)
{
    u32 *end = (u32 *)addr + (size >> 2);
    Library *lib, *next;
    ImportTable *c, *w, *t;

    for (lib = lc.let_next; lib != 0; lib = next) {
        next = lib->next;
        for (c = lib->clients; c != 0; c = c->next) {
            if ((u32 *)c >= (u32 *)addr && (u32 *)c < end) {
                if (func_012A0(lib, c) != 0)
                    return -1;
                c->flags &= ~7;
                func_01050(c);
            }
        }
        if ((u32 *)lib >= (u32 *)addr && (u32 *)lib < end)
            ReleaseLibraryEntries(lib);
    }
    w = (ImportTable *)&lc.mda_next;
    while (w->next != 0) {
        if ((u32 *)w->next >= (u32 *)addr && (u32 *)w->next < end) {
            w->next->flags &= ~7;
            func_01050(w->next);
            t = w->next->next;
            w->next->next = 0;
            w->next = t;
        } else
            w = w->next;
    }
    return 0;
}

/* 0x00eb4, export 3. */
LoadcoreInternals *GetLibraryEntryTable(void)
{
    return &lc;
}

/* 0x00ec4, export 14. */
void LockLibraryClient(ImportTable *imp)
{
    imp->flags |= 1;
}

/* 0x00ed8, export 15. */
void UnLockLibraryClient(ImportTable *imp)
{
    imp->flags &= ~1;
}

/* 0x00eec, export 27: sets the reboot handling bits (1-2) of an export table that is
   registered or not yet registered; -213 otherwise, -214 for a null pointer. */
s32 SetRebootTimeLibraryHandlingMode(Library *lib, s32 mode)
{
    Library *p;
    s32 state;

    if (lib == 0)
        return -214;
    func_013C8(&state);
    for (p = (Library *)&lc.let_next; p->next != 0; p = p->next) {
        if (p->next == lib)
            break;
    }
    if (p->next != lib && (u32)lib->next != LIBRARY_MAGIC) {
        func_01410(state);
        return -213;
    }
    lib->flags = (lib->flags & ~6) | (mode & 6);
    func_01410(state);
    return 0;
}

/* 0x00fb0: same name. */
s32 func_00FB0(Library *a, Library *b)
{
    return a->name[0] == b->name[0] && a->name[1] == b->name[1];
}

/* 0x00fe0: difference of the major versions. */
s32 func_00FE0(Library *a, Library *b)
{
    return (a->version >> 8) - (b->version >> 8);
}

/* 0x00ff8: difference of the minor versions. */
s32 func_00FF8(Library *a, Library *b)
{
    return (u8)a->version - (u8)b->version;
}

/* 0x01008: an import table and a library of the same name. */
s32 func_01008(Library *lib, ImportTable *imp)
{
    return imp->name[0] == lib->name[0] && imp->name[1] == lib->name[1];
}

/* 0x01038: difference of the major versions. */
s32 func_01038(Library *lib, ImportTable *imp)
{
    return (lib->version >> 8) - (imp->version >> 8);
}

/* 0x01050: makes every stub "jr ra" again (unlinked). */
void func_01050(ImportTable *imp)
{
    u32 *s;

    for (s = imp->stubs; s[0] != 0; s += 2) {
        if ((s[1] >> 26) != 9)
            return;
        s[0] = 0x03e00008;
    }
}

/* 0x010a0: an import table whose stubs are all "jr ra" or "j" followed by "addiu", and
   which has at least one. */
s32 func_010A0(ImportTable *imp)
{
    u32 *s;

    if (imp->magic != IMPORT_MAGIC)
        return 0;
    for (s = imp->stubs; s[0] != 0; s += 2) {
        if ((s[1] >> 26) != 9)
            return 0;
        if (s[0] != 0x03e00008 && (s[0] >> 26) != 2)
            return 0;
    }
    return s[1] == 0 && imp->stubs < s;
}

/* 0x01138: links an import table to a registered library that accepts automatic links;
   -1 if there is none. */
s32 func_01138(ImportTable *imp)
{
    Library *lib;

    for (lib = lc.let_next; lib != 0; lib = lib->next) {
        if (lib->flags & 1)
            continue;
        if (func_01008(lib, imp) == 0)
            continue;
        if (func_01038(lib, imp) != 0)
            continue;
        func_011D8(imp, lib);
        imp->next = lib->clients;
        lib->clients = imp;
        FlushIcache();
        return 0;
    }
    return -1;
}

/* 0x011d8: writes "j export" into every stub whose number the library has, "jr ra" into the
   others, and marks the table linked.
   Matched in the fortieth pass with the exports counted by index (a walking pointer
   gives the register difference noted in the thirty-seventh pass). */
s32 func_011D8(ImportTable *imp, Library *lib)
{
    u32 *s = imp->stubs;
    u32 n;
    void **exports = lib->exports;
    u32 k;

    for (n = 0; exports[n] != 0; n++)
        ;
    for (; s[0] != 0; s += 2) {
        if ((s[1] >> 26) != 9)
            break;
        k = s[1] & 0xffff;
        if (k < n)
            s[0] = (((u32)exports[k] >> 2) & 0x3ffffff) | 0x08000000;
        else
            s[0] = 0x03e00008;
    }
    imp->flags = (imp->flags & ~4) | 2;
    return 0;
}

/* 0x012a0: takes an import table out of a library's client list; -1 if it is not there. */
s32 func_012A0(Library *lib, ImportTable *imp)
{
    ImportTable *p;
    ImportTable *q;

    if (lib->clients == imp) {
        lib->clients = imp->next;
        return 0;
    }
    p = lib->clients;
    while (p->next != 0) {
        q = p->next;
        if (q == imp) {
            p->next = q->next;
            q->next = 0;
            return 0;
        }
        p = q;
    }
    return -1;
}

/* 0x0130c: fills [start, end) with a word (at least one word). */
void func_0130C(u32 *start, u32 *end, u32 value)
{
    do
        *start++ = value;
    while (start < end);
}

/* 0x01328: strlen, 0 for a null pointer. */
s32 func_01328(const char *s)
{
    s32 n = 0;

    if (s == 0)
        return n;
    while (*s++ != 0)
        n++;
    return n;
}

/* 0x01354: memmove; 0 for a null destination. */
void *func_01354(void *dst, const void *src, s32 n)
{
    u8 *d = dst;
    const u8 *s = src;

    if (dst == 0)
        return 0;
    if (d >= s) {
        while (--n >= 0)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

/* 0x013c8, 0x01410, 0x01458: call the installed interrupt hooks, 0 if there are none. */
s32 func_013C8(s32 *state)
{
    if (lc.hooks != 0 && lc.hooks->suspend != 0)
        return lc.hooks->suspend(state);
    return 0;
}

s32 func_01410(s32 state)
{
    if (lc.hooks != 0 && lc.hooks->resume != 0)
        return lc.hooks->resume(state);
    return 0;
}

s32 func_01458(s32 x)
{
    if (lc.hooks != 0 && lc.hooks->other != 0)
        return lc.hooks->other(x);
    return 0;
}

/* 0x014a0, export 22: recognises a COFF image (MIPS, type 1), an ELF executable (type 3) or
   an IRX (ELF type 0xff80 / 0xff81, type 4) whose first program header is the IOPMOD
   record, and fills fi. -1 for anything else (and for a COFF image with version stamp
   0x7001).
   Matched (fifty-eighth pass): the image is read through the parameter itself (casts, no
   local copy of it; a copy such as `u8 *h = image` or `ElfHeader *eh = image` gets its own
   register and moves the others), and the ELF type is tested by one `||` condition around
   the record with the type set by one conditional expression, so that a type other than
   4 / 3 leaves through the shared failure at the end (retail has a single store of the
   type and no failure copy in the middle). An early `goto` to the failure with the same
   tests also matches; the bytes cannot tell the two apart. */
s32 ProbeExecutableObject(void *image, FileInfo *fi)
{
    CoffAout *aout = (CoffAout *)((u8 *)image + 20);
    CoffScn *scn = (CoffScn *)((u8 *)image + 76);
    ElfPhdr *ph;
    IopMod *iopmod;
    s32 type;

    /* f_magic 0x162 (MIPS), a.out magic 0x107, fewer than 32 sections, f_opthdr 0x38 with
       f_flags bit 1 (read as one word), first section's physical address = text address */
    if (*(u16 *)image == 0x162 && aout->magic == 0x107 && *(u16 *)((u8 *)image + 2) < 32
        && (*(u32 *)((u8 *)image + 16) & 0x2ffff) == 0x20038 && scn->paddr == aout->text_start) {
        if (aout->vstamp == 0x7001)
            return -1;
        fi->type = 1;
        fi->entry = aout->entry;
        fi->gp = aout->gp_value;
        fi->text_start = aout->text_start;
        fi->text_size = aout->tsize;
        fi->data_size = aout->dsize;
        fi->bss_size = aout->bsize;
        fi->mem_size = aout->bss_start + aout->bsize - aout->text_start;
        fi->mod_info = (ModInfo *)aout->mod_info;
        return fi->type;
    }
    ph = (ElfPhdr *)((u8 *)image + ((ElfHeader *)image)->phoff);
    /* ident[4] and [5] (class 1, data 1) read as one half word */
    if (*(u16 *)&((ElfHeader *)image)->ident[4] == 0x101 && ((ElfHeader *)image)->machine == 8
        && ((ElfHeader *)image)->phentsize == 32 && ((ElfHeader *)image)->phnum == 2
        && ph[0].type == 0x70000080) {
        type = ((ElfHeader *)image)->type;
        /* ELF types 0xff80 / 0xff81: an IRX (4); type 2: an ELF executable (3) */
        if ((u16)(type + 0x80) < 2 || type == 2) {
            fi->type = (u16)(type + 0x80) < 2 ? 4 : 3;
            iopmod = (IopMod *)((u8 *)image + ph[0].offset);
            fi->entry = iopmod->entry;
            fi->gp = iopmod->gp_value;
            fi->text_start = ph[1].vaddr;
            fi->text_size = iopmod->text_size;
            fi->data_size = iopmod->data_size;
            fi->bss_size = iopmod->bss_size;
            fi->mem_size = ph[1].memsz;
            fi->mod_info = (ModInfo *)iopmod->mod_info;
            return fi->type;
        }
    }
    fi->type = -1;
    return -1;
}

/* 0x0169c, export 23: copies (and for an IRX relocates) the image to fi->text_start and
   fills its module record, 0x30 bytes before the text. -1 for an unknown type. */
s32 LoadExecutableObject(void *image, FileInfo *fi)
{
    switch (fi->type) {
    case 1:
        func_017C4(image);
        break;
    case 3:
        func_01844(image);
        break;
    case 4:
        func_018A8(image, fi);
        break;
    default:
        return -1;
    }
    CopyModInfo(fi, (Module *)(fi->text_start - 0x30));
    return 0;
}

/* 0x01734, export 26. */
void CopyModInfo(FileInfo *fi, Module *m)
{
    m->next = 0;
    m->name = 0;
    m->version = 0;
    m->newflags = 0;
    m->id = 0;
    if ((s32)fi->mod_info + 1 != 0) {   /* retail adds 1 and tests for 0 */
        m->name = fi->mod_info->name;
        m->version = fi->mod_info->version;
    }
    m->entry = fi->entry;
    m->gp = fi->gp;
    m->text_start = fi->text_start;
    m->text_size = fi->text_size;
    m->data_size = fi->data_size;
    m->bss_size = fi->bss_size;
}

/* 0x017c4: loads a COFF image: text and data copied to their addresses, bss cleared. */
void func_017C4(void *image)
{
    CoffAout *aout = (CoffAout *)((u8 *)image + 20);
    u8 *src = (u8 *)image + ((CoffScn *)((u8 *)image + 76))->scnptr;

    func_01B98((u32 *)src, (u32 *)aout->text_start, aout->tsize);
    func_01B98((u32 *)(src + aout->tsize), (u32 *)aout->data_start, aout->dsize);
    if (aout->bss_start != 0 && aout->bsize != 0)
        func_01BD0((u32 *)aout->bss_start, (s32)aout->bsize >> 2);
}

/* 0x01844: loads an ELF executable: the second program header's file bytes to its address,
   the rest of its memory size cleared. */
void func_01844(void *image)
{
    ElfHeader *eh = image;
    ElfPhdr *ph = (ElfPhdr *)((u8 *)eh + eh->phoff);

    func_01B98((u32 *)((u8 *)eh + ph[1].offset), (u32 *)ph[1].vaddr, ph[1].filesz);
    if (ph[1].memsz > ph[1].filesz)
        func_01BD0((u32 *)(ph[1].vaddr + ph[1].filesz), (ph[1].memsz - ph[1].filesz) >> 2);
}

/* 0x018a8: loads an IRX at fi->text_start: the entry, gp and module-info addresses are
   moved by the load address, the program is copied and cleared as for an ELF executable,
   and every SHT_REL section (type 9) is applied. */
void func_018A8(void *image, FileInfo *fi)
{
    ElfHeader *eh = image;
    u32 base = fi->text_start;
    ElfPhdr *ph = (ElfPhdr *)((u8 *)eh + eh->phoff);
    ElfShdr *sh = (ElfShdr *)((u8 *)eh + eh->shoff);
    ElfShdr *s;
    s32 i;

    fi->entry += base;
    fi->gp += base;
    if ((s32)fi->mod_info + 1 != 0)     /* as in CopyModInfo */
        fi->mod_info = (ModInfo *)((u32)fi->mod_info + base);
    func_01B98((u32 *)((u8 *)eh + ph[1].offset), (u32 *)fi->text_start, ph[1].filesz);
    if (ph[1].memsz > ph[1].filesz)
        func_01BD0((u32 *)(fi->text_start + ph[1].filesz), (ph[1].memsz - ph[1].filesz) >> 2);
    for (i = 1; i < eh->shnum; i++) {
        s = &sh[i];
        if (s->type == 9)
            ApplyElfRelSection(base, (ElfRel *)(s->offset + (u32)image), s->size / s->entsize,
                               sh[s->info].addr, sh[s->info].size);
    }
}

/* 0x01a04, export 25: applies count relocations to a module loaded at base: R_MIPS_16 (1),
   32 (2), 26 (4), HI16 (5, with the LO16 that follows it), LO16 (6) and Sony's MHI16 (250:
   a chain of HI16 fields linked by their low halves, the value in the next entry). The
   last two arguments are not used.
   NOT MATCHED (444 against 404 bytes): the case code is retail's in substance, but the loop
   optimiser hoists all the R_MIPS_26 masks and the case values into saved registers (s0-s3,
   t4-t9) where retail keeps only 4, 1 and 0xffff0000 (and count + 1, unused) in front of the
   loop; retail also reads *p twice in the R_MIPS_26 case and uses a3 (the unused fourth
   argument's register) as the value temporary. Not worked further. */
void ApplyElfRelSection(u32 base, ElfRel *rel, s32 count, u32 target_addr, u32 target_size)
{
    s32 i;
    u32 *p;
    u32 v;
    s32 step;

    for (i = 0; i < count; i++, rel++) {
        p = (u32 *)(rel->offset + base);
        switch ((u8)rel->info) {
        case 2:
            *p += base;
            break;
        case 4:
            *p = (*p & 0xfc000000)
                | (((((*p & 0x3ffffff) << 2) | ((u32)p & 0xf0000000)) + base) & 0x0fffffff) >> 2;
            break;
        case 5:
            v = (*p << 16) + *(s16 *)(rel[1].offset + base) + base;
            *p = (*p & 0xffff0000) | ((((v >> 15) + 1) >> 1) & 0xffff);
            break;
        case 1:
        case 6:
            *p = (*p & 0xffff0000) | ((*(s16 *)p + base) & 0xffff);
            break;
        case 250:
            v = rel[1].offset + base;
            v = (((v >> 15) + 1) >> 1) & 0xffff;
            do {
                step = (s16)*p << 2;
                *p = (*p & 0xffff0000) | v;
                p = (u32 *)((u8 *)p + step);
            } while (step != 0);
            rel++;
            i++;
            break;
        }
    }
}

/* 0x01b98: copies size bytes (whole words) from src to dst. */
void func_01B98(u32 *src, u32 *dst, u32 size)
{
    u32 *end = src + (size >> 2);

    while (src < end)
        *dst++ = *src++;
}

/* 0x01bd0: clears n words. */
void func_01BD0(u32 *p, s32 n)
{
    while (n > 0) {
        *p++ = 0;
        n--;
    }
}

/* 0x01ec8, exports 2, 18 and 19: does nothing (after the export table, so a separate
   object in retail). */
void func_01EC8(void)
{
}
