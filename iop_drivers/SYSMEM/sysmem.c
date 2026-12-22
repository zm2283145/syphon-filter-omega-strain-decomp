/*
 * SYSMEM ("System_Memory_Manager" 2.1; exports library "sysmem" 1.1) - the IOP's memory
 * allocator, the first module of the IOP kernel (it imports nothing). Memory is handed out
 * in 256-byte units; every block is one 8-byte descriptor in a chain of tables of 31
 * descriptors (one 256-byte table at the end of this module, more tables allocated as the
 * chain fills). Hand-written from the disassembly; SYSMEM.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-second pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g. Names: export names as ps2sdk uses them; func_XXXXX names
 * carry the retail address.
 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef char *va_list;
#define va_start(ap, last) (ap = (va_list)__builtin_next_arg(last))

/* One block: start and length in 256-byte units, and whether it is allocated. */
typedef struct MemBlock {
    struct MemBlock *next;      /* 0x00 the next descriptor in address order */
    u32 used : 1;               /* 0x04 bit 0 */
    u32 addr : 15;              /*      bits 1-15 */
    u32 spare : 1;              /*      bit 16 */
    u32 size : 15;              /*      bits 17-31; 0 = descriptor not in use */
} MemBlock;

/* A table of descriptors: exactly 256 bytes, so one unit. */
typedef struct MemTable {
    struct MemTable *next;      /* 0x00 */
    MemBlock block[31];         /* 0x04 */
} MemTable;

/* The interrupt calls intrman installs (through GetSysmemInternalData). */
typedef struct {
    s32 (*suspend)(s32 *state);
    s32 (*resume)(s32 state);
    s32 (*call3)();
} SysmemCalls;

/* Module state (bss 0x0e80), returned by GetSysmemInternalData. */
typedef struct {
    u32 size;                   /* 0x00 IOP memory size, a multiple of 256 */
    MemTable *table;            /* 0x04 first descriptor table; 0 = not set up */
    SysmemCalls *calls;         /* 0x08 */
    u32 pad;
} SysmemData;

SysmemData sysmem;                              /* @0x0e80 sysmem */

/* Kprintf's output function and its argument (data 0x0e70, 0x0e74). */
s32 (*kprintf_func)(void *arg, const char *format, va_list ap) = 0;    /* @0x0e70 kprintf_func */
void *kprintf_arg = 0;                          /* @0x0e74 kprintf_arg */

/* The end of this module plus 255 (the first table starts at the next multiple of 256);
   the bytes show only the address, not which symbol the linker resolved. */
extern u8 D_00F93[];

void *AllocSysMemory(s32 mode, s32 size, void *address);
static s32 func_000DC(void);
static void *func_00580(s32 mode, u32 size, void *address);
static s32 func_0097C(u32 address);
static void func_00AF8(void);
static MemBlock *func_00C38(u32 address);
static s32 func_00C9C(s32 *state);
static s32 func_00CE4(s32 state);

/* 0x00058, exports 2, 11, 12 and 13: returns at once. */
void func_00058(void)
{
}

/* 0x00060, export 0: module start, with the IOP memory size (at most 0x7fff00 bytes).
   Returns the first free address, or 0 if the memory is too small.
   NOT MATCHED (10 words, thirty-second pass): v0 and v1 are exchanged (retail: the
   table address in v0, the mask -256 and then the size in v1). Tried: the size masked
   first, the masks written as 0xffffff00, the table through a local (no change). */
s32 func_00060(s32 size)
{
    MemTable *table;

    if (size > 0x7fff00)
        size = 0x7fff00;
    table = (MemTable *)((u32)D_00F93 & ~0xff);
    sysmem.table = table;
    sysmem.size = size & ~0xff;
    sysmem.calls = 0;
    if (sysmem.size < (u32)sysmem.table + 0x100) {
        sysmem.table = 0;
        return 0;
    }
    return func_000DC();
}

/* 0x000dc, export 1: one free block for all memory, then the memory below the table and
   the table itself allocated. Returns the first free address. */
static s32 func_000DC(void)
{
    MemTable *table;
    MemBlock *b;
    s32 i;

    if (sysmem.table == 0)
        return 0;
    table = sysmem.table;
    table->next = 0;
    for (i = 0; i < 31; i++) {
        table->block[i].next = &table->block[i + 1];
        table->block[i].addr = 0;
        table->block[i].size = 0;
        table->block[i].used = 0;
        table->block[i].spare = 0;
    }
    table->block[0].size = (s32)sysmem.size / 256;
    table->block[30].next = 0;
    if (AllocSysMemory(0, (s32)sysmem.table, 0) != 0 ||
        AllocSysMemory(0, sizeof(MemTable), 0) != sysmem.table) {
        sysmem.table = 0;
        return 0;
    }
    for (b = &sysmem.table->block[0]; b != 0; b = b->next) {
        if (!b->used)
            return b->addr << 8;
    }
    return 0;
}

/* 0x00208, export 6. */
u32 QueryMemSize(void)
{
    if (sysmem.table == 0)
        return 0;
    return sysmem.size;
}

/* 0x00234, export 7: the largest free block, in bytes. */
u32 QueryMaxFreeMemSize(void)
{
    MemBlock *b;
    u32 max;
    s32 state;

    max = 0;
    if (sysmem.table == 0)
        return max;
    func_00C9C(&state);
    for (b = &sysmem.table->block[0]; b != 0; b = b->next) {
        if (!b->used && max < b->size)
            max = b->size;
    }
    func_00CE4(state);
    return max << 8;
}

/* 0x002d8, export 8: all free memory, in bytes. */
u32 QueryTotalFreeMemSize(void)
{
    MemBlock *b;
    u32 total;
    s32 state;

    total = 0;
    if (sysmem.table == 0)
        return total;
    func_00C9C(&state);
    for (b = &sysmem.table->block[0]; b != 0; b = b->next) {
        if (!b->used)
            total += b->size;
    }
    func_00CE4(state);
    return total << 8;
}

/* 0x00370, export 4: mode 0 = lowest free block, 1 = highest, 2 = at `address`. */
void *AllocSysMemory(s32 mode, s32 size, void *address)
{
    void *result;
    s32 state;

    if (sysmem.table != 0 && (u32)mode < 3) {
        func_00C9C(&state);
        result = func_00580(mode, size, address);
        func_00AF8();
        func_00CE4(state);
        return result;
    }
    return 0;
}

/* 0x003f8, export 5: a descriptor table cannot be freed (-1). */
s32 FreeSysMemory(void *address)
{
    MemTable *table;
    s32 result;
    s32 state;

    for (table = sysmem.table; table != 0; table = table->next) {
        if (address == table)
            return -1;
    }
    func_00C9C(&state);
    result = func_0097C((u32)address);
    if (result == 0)
        func_00AF8();
    func_00CE4(state);
    return result;
}

/* 0x00478, export 9: start of the block holding `address`, + 0x80000000 if it is free;
   -1 if none. */
u32 QueryBlockTopAddress(void *address)
{
    MemBlock *b;
    u32 result;
    s32 state;

    result = -1;
    func_00C9C(&state);
    b = func_00C38((u32)address);
    if (b != 0) {
        if (b->used)
            result = b->addr << 8;
        else
            result = (b->addr << 8) + 0x80000000;
    }
    func_00CE4(state);
    return result;
}

/* 0x004fc, export 10: size of the block holding `address`, | 0x80000000 if it is free;
   -1 if none. */
u32 QueryBlockSize(void *address)
{
    MemBlock *b;
    u32 result;
    s32 state;

    result = -1;
    func_00C9C(&state);
    b = func_00C38((u32)address);
    if (b != 0) {
        result = b->size << 8;
        if (!b->used)
            result |= 0x80000000;
    }
    func_00CE4(state);
    return result;
}

/* 0x00570, export 3. */
SysmemData *GetSysmemInternalData(void)
{
    return &sysmem;
}

/* 0x00580: the allocator (interrupts held off by the caller). A block larger than asked
   for is split: the rest goes into a new descriptor right after it, and the descriptors
   that follow move one place down the chain to make room, until a free descriptor (size
   0) has been overwritten.
   NOT MATCHED: retail's size (1020 bytes) and block layout (fifty-second pass; was 1088
   bytes). What gives retail's layout: one copy of the move loop shared by modes 0 and 1
   and the bottom split, entered at its test (mode 1 and mode 0 jump there after their
   own "b = b->next", label `shift`; the walk pointer is b itself), mode 0 and mode 1
   with their own whole-block test and take-all code (which the compiler merges with
   the common one), and mode 2's body inside `if (!(address & 0xff))` with its
   `return 0` after it. Left (unlinked listing): (1) mode 1's "b = b->next" is merged
   into the bottom split's copy here, so mode 1 jumps one instruction earlier (retail:
   its own `lw t0,0(t0)`, then `j` to the loop test with `sll a2` in the slot); (2) the
   mode 2 return-0 paths: retail branches straight to the epilogue with `move v0,zero`
   in each delay slot, here the walk's `unit < b->addr` test and the alignment test
   reach a `j` / `move v0,zero` block of their own (2 words) and the walk test's slot
   holds the next instruction. Tried without the label (each mode its own loop: 1088,
   1116 bytes), the loop as a `for` at the label (no change), mode 0 jumping to a
   `take_bottom` label (1024 bytes: the bottom code then reloads the block word), a
   `take_all` label (reloads), the alignment test after `unit = ...`, the mode 2 returns
   as `goto fail` with `fail: return 0;` at the end (1024 bytes), `default:` before
   `case 2:` (no change). */
static void *func_00580(s32 mode, u32 size, void *address)
{
    MemBlock rest;
    MemBlock moved;
    MemBlock *b;
    MemBlock *found;
    MemBlock *next;
    u32 units;
    u32 unit;
    u32 end;
    u32 extra;
    void *result;

    units = (size + 255) >> 8;
    if (units == 0)
        return 0;
    switch (mode) {
    case 0:
        for (b = &sysmem.table->block[0]; b != 0; b = b->next) {
            if (!b->used && b->size >= units)
                break;
        }
        if (b == 0)
            return 0;
        if (b->size == units) {
            b->used = 1;
            return (void *)(b->addr << 8);
        }
        result = (void *)(b->addr << 8);
        rest = *b;
        b->used = 1;
        b->size = units;
        rest.addr += units;
        rest.size -= units;
        b = b->next;
        goto shift;
    case 1:
        found = 0;
        for (b = &sysmem.table->block[0]; b != 0; b = b->next) {
            if (!b->used && b->size >= units)
                found = b;
        }
        b = found;
        if (b == 0)
            return 0;
        if (b->size == units) {
            b->used = 1;
            return (void *)(b->addr << 8);
        }
        /* take the top of the block */
        b->size -= units;
        rest.addr = b->addr + b->size;
        rest.size = units;
        rest.used = 1;
        result = (void *)(rest.addr << 8);
        b = b->next;
        goto shift;
    case 2:
        if (!((u32)address & 0xff)) {
            unit = (u32)address >> 8;
            end = unit + units;
            for (b = &sysmem.table->block[0]; ; b = b->next) {
                if (b == 0)
                    return 0;
                if (unit < b->addr)
                    return 0;
                if (!b->used && b->addr + b->size >= end)
                    break;
            }
            if (b->addr < unit) {
                /* cut the block at `address`; the part from there on gets a descriptor */
                extra = b->addr + b->size - unit;
                b->size -= extra;
                rest.addr = b->addr + b->size;
                rest.size = extra;
                rest.used = 0;
                rest.spare = 0;
                next = b->next;
                for (b = next; rest.size > 0; b = b->next) {
                    moved = *b;
                    *b = rest;
                    b->next = moved.next;
                    rest = moved;
                }
                b = next;
            }
            break;
        }
        return 0;
    default:
        return 0;
    }
    if (b->size == units) {
        b->used = 1;
        return (void *)(b->addr << 8);
    }
    /* take the bottom of the block */
    result = (void *)(b->addr << 8);
    rest = *b;
    b->used = 1;
    b->size = units;
    rest.addr += units;
    rest.size -= units;
    b = b->next;
shift:
    while (rest.size > 0) {
        moved = *b;
        *b = rest;
        b->next = moved.next;
        rest = moved;
        b = b->next;
    }
    return result;
}

/* 0x0097c: frees the block at `address` (not the first two: the memory below the table
   and the table), joins it with free neighbours and closes the gaps in the chain.
   -1: no allocated block starts there. */
static s32 func_0097C(u32 address)
{
    MemBlock *b;
    MemBlock *prev;
    MemBlock *q;
    u32 n;

    if (address & 0xff)
        return -1;
    address >>= 8;      /* in units from here */
    prev = 0;
    for (b = &sysmem.table->block[2]; b != 0; b = b->next) {
        if (b->size != 0 && b->addr == address)
            break;
        prev = b;
    }
    if (b == 0)
        return -1;
    if (!b->used)
        return -1;
    b->used = 0;
    n = 0;
    q = 0;
    if (b->next != 0 && !b->next->used) {
        b->size += b->next->size;
        q = b->next;
        n = 1;
    }
    if (prev != 0 && !prev->used) {
        prev->size += b->size;
        q = b;
        n++;
    }
    if (n == 0)
        return 0;
    /* close the gap: every descriptor after the joined ones moves n places up the
       chain. b and prev are reused for the walk (retail keeps them in the same
       registers). */
    b = q;
    while (n-- != 0)
        b = b->next;
    for (; b != 0; b = b->next) {
        prev = q->next;
        *q = *b;
        q->next = prev;
        q = prev;
    }
    return 0;
}

/* 0x00af8: keeps the chain of tables right: a new table when the last one's 28th
   descriptor is in use, and the last table freed when the 28th of the table before it
   is unused.
   The walk to the last table but one: an early return when there is one table, then a
   while loop with both tests (the first one redundant, but it is what gives retail's
   unrotated loop and the reload of table->next after it; forty-first pass). The table
   that loses its successor is set into `add` in the taken arm of the test, with `else
   return` (forty-fourth pass): that is what gives retail's copy of the pointer in v0
   ("move v0,s0") for the two clearing stores. The same copy in a new variable, the
   copy made before the test, or the test with no copy are 3-20 words off. */
static void func_00AF8(void)
{
    MemTable *table;
    MemTable *last;
    MemTable *add;
    u32 i;

    for (table = sysmem.table; table->next != 0; table = table->next)
        ;
    if (table->block[27].size > 0) {
        add = func_00580(0, 0x100, 0);
        table->next = add;
        if (add != 0) {
            table->block[30].next = &add->block[0];
            table = table->next;
            table->next = 0;
            for (i = 0; i < 31; i++) {
                table->block[i].next = &table->block[i + 1];
                table->block[i].addr = 0;
                table->block[i].size = 0;
                table->block[i].used = 0;
                table->block[i].spare = 0;
            }
            table->block[30].next = 0;
        }
    }
    table = sysmem.table;
    if (table->next == 0)
        return;
    while (table->next != 0 && table->next->next != 0)
        table = table->next;
    last = table->next;
    if (last != 0 && table->block[27].size == 0)
        add = table;
    else
        return;
    add->block[30].next = 0;
    add->next = 0;
    func_0097C((u32)last);
}

/* 0x00c38: the block holding `address`, or 0. */
static MemBlock *func_00C38(u32 address)
{
    MemBlock *b;

    for (b = &sysmem.table->block[0]; b != 0; b = b->next) {
        if (address >= (b->addr << 8) && address < ((b->addr + b->size) << 8))
            break;
    }
    return b;
}

/* 0x00c9c, 0x00ce4, 0x00d2c: the interrupt calls, when intrman has set them. */
static s32 func_00C9C(s32 *state)
{
    if (sysmem.calls != 0 && sysmem.calls->suspend != 0)
        return sysmem.calls->suspend(state);
    return 0;
}

static s32 func_00CE4(s32 state)
{
    if (sysmem.calls != 0 && sysmem.calls->resume != 0)
        return sysmem.calls->resume(state);
    return 0;
}

static s32 func_00D2C()
{
    if (sysmem.calls != 0 && sysmem.calls->call3 != 0)
        return sysmem.calls->call3();
    return 0;
}

/* 0x00d80, export 14: printf through the function KprintfSet installed; 0 without one. */
s32 Kprintf(const char *format, ...)
{
    va_list ap;
    s32 result;

    result = 0;
    if (kprintf_func != 0) {
        va_start(ap, format);
        result = kprintf_func(kprintf_arg, format, ap);
    }
    return result;
}

/* 0x00dcc, export 15: installs a new output function; what the old one returns for a
   null format (its buffered text) is handed to the new one first. */
void KprintfSet(s32 (*func)(void *arg, const char *format, va_list ap), void *arg)
{
    if (kprintf_func != 0 && func != 0)
        ((s32 (*)(void *, s32))func)(arg, Kprintf(0));     /* two arguments only */
    kprintf_arg = arg;
    kprintf_func = func;
}
