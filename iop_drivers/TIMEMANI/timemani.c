/*
 * TIMEMANI ("Timer_Manager" 2.2; exports library "timrman") - hands out the IOP's six hardware
 * counters (root counters 0-5) to modules: allocation, mode / counter / compare access, and the
 * compare and overflow interrupt call-backs. Hand-written from the disassembly;
 * TIMEMANI.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-third pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g. Names: export names as ps2sdk uses them; func_XXXXX names
 * carry the retail address.
 *
 * A timer id is (index + 1) << 28 | (register address >> 4): the top four bits pick the entry
 * of the table below, the rest shifted left by 4 is the counter's register address.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern s32 RegisterLibraryEntries(void *exports);
extern s32 RegisterIntrHandler(s32 irq, s32 mode, s32 (*handler)(void *), void *arg);
extern s32 ReleaseIntrHandler(s32 irq);
extern s32 EnableIntr(s32 irq);
extern s32 DisableIntr(s32 irq, s32 *res);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 QueryIntrContext(void);

/* Counter registers: count at +0, mode at +4, target at +8 (16 bits wide on counters 0-2,
   32 bits on counters 3-5, which are the ones with address bit 0x400 set). */
#define TIMER_COUNT(addr)   ((addr) + 0)
#define TIMER_MODE(addr)    ((addr) + 4)
#define TIMER_TARGET(addr)  ((addr) + 8)

/* One hardware counter (0x2c bytes). */
typedef struct {
    u32 base;                   /* 0x00 address of the counter's registers */
    s8 sources;                 /* 0x04 clock sources it accepts: 1 system clock, 2 pixel,
                                        4 h-blank, 8 hold (gate) */
    s8 size;                    /* 0x05 width in bits, 16 or 32 */
    s16 max_prescale;           /* 0x06 largest prescale: 1, 8 or 256 */
    s8 intr;                    /* 0x08 interrupt number */
    s8 users;                   /* 0x09 AllocHardTimer / ReferHardTimer count */
    s8 handler_set;             /* 0x0a interrupt handler registered */
    u32 mode;                   /* 0x0c mode register value while running; 0 = stopped */
    u32 setup;                  /* 0x10 mode bits from SetupHardTimer; 0 = not set up */
    u16 compare_mode;           /* 0x14 0x58 when a compare handler is set, else 0 */
    u16 overflow_mode;          /* 0x16 0x60 when an overflow handler is set, else 0 */
    u32 compare;                /* 0x18 first target value */
    u32 (*handler)(void *arg);  /* 0x1c compare handler: returns the next target, 0 = stop */
    void *arg;                  /* 0x20 */
    u32 (*overflow)(void *arg); /* 0x24 overflow handler: 0 = stop */
    void *overflow_arg;         /* 0x28 */
} HardTimer;

/* The export table ("timrman") lies in .text after the code: retail's bytes in the linked
   check, not rebuilt from C. */
extern u32 D_00DA0[];

/* Module identification block in .data (not used by the code). */
struct {
    char id[16];
    const char *name;
    u32 version;
} module_id = { "PsIItimemani2800", "Timer_Manager", 0x0202 };   /* @0x0ef0 module_id */

HardTimer timers[6] = {                                          /* @0x0f08 timers */
    { 0xbf801100, 0x0b, 16, 1, 4 },
    { 0xbf801110, 0x0d, 16, 1, 5 },
    { 0xbf801120, 0x01, 16, 8, 6 },
    { 0xbf801480, 0x05, 32, 1, 14 },
    { 0xbf801490, 0x01, 32, 256, 15 },
    { 0xbf8014a0, 0x01, 32, 256, 16 },
};

/* The order AllocHardTimer tries the counters in. */
s32 alloc_order[6] = { 2, 5, 4, 3, 0, 1 };                       /* @0x1010 alloc_order */

u32 func_00648(void);
u32 func_0065C(void);
u32 func_00670(void);
u32 func_00684(void);
u32 func_00698(void);
u32 func_006AC(void);

u32 (*read_funcs[6])(void) = {                                   /* @0x1028 read_funcs */
    func_00648, func_0065C, func_00670, func_00684, func_00698, func_006AC,
};

void SetTimerMode(s32 timid, s32 mode);

/* 0x00000, export 0: module start. Needs a CPU revision of at least 0x10 (the PS2's IOP)
   and bit 3 of 0xbf801450 clear; then clears the user counts and registers the exports.
   1 (no resident) if any of that fails. */
s32 func_00000(void)
{
    s32 prid;
    s32 i;

    /* The COP0 PRId register: C has no way to read it. */
    asm volatile("mfc0 %0, $15" : "=r"(prid));
    if (prid < 0x10)
        return 1;
    if (*(volatile u32 *)0xbf801450 & 8)
        return 1;
    for (i = 5; i >= 0; i--)
        timers[i].users = 0;
    return RegisterLibraryEntries(D_00DA0) != 0;
}

/* 0x00080, export 3. */
HardTimer *GetTimersTable(void)
{
    return timers;
}

/* 0x00090, export 4: takes a free counter that accepts the clock source, has the given width
   and allows the prescale. -100 in an interrupt, -150 if none is free.
   Matched in the seventy-eighth pass by writing the handle as the matched ReferHardTimer
   below writes it, `(t->base >> 4) | ((t - timers + 1) << 28)` in full at both uses (the
   compiler computes it once). With the index part in a local `id` (and tries before: id as
   s32 or with a cast, declared first or inside the block, "id = ...; id <<= 28", "i = t -
   timers", t = timers + alloc_order[i], a local copy of &timers) t - timers went to a0, not
   retail's a2 (5 words); with the whole handle in a local, 81 words. */
s32 AllocHardTimer(s32 source, s32 size, s32 prescale)
{
    s32 state;
    s32 i;
    HardTimer *t;

    if (QueryIntrContext())
        return -100;
    CpuSuspendIntr(&state);
    for (i = 0; i < 6; i++) {
        t = &timers[alloc_order[i]];
        if (t->users == 0 && (source & t->sources) && t->size == size
            && t->max_prescale >= prescale) {
            SetTimerMode((t->base >> 4) | ((t - timers + 1) << 28), 0);
            DisableIntr(t->intr, 0);
            t->users++;
            t->setup = 0;
            t->compare_mode = 0;
            t->overflow_mode = 0;
            t->handler = 0;
            t->overflow = 0;
            CpuResumeIntr(state);
            return (t->base >> 4) | ((t - timers + 1) << 28);
        }
    }
    CpuResumeIntr(state);
    return -150;
}

/* 0x00224, export 5: shares a counter that is already allocated and running, with the given
   clock source and width, whose mode masked by mask equals mode. The pointer stepped with
   the index in the for statement is what matches (with t = &timers[i] in the body the loop
   is 4 bytes shorter; with timers[i].field 36 bytes longer). */
s32 ReferHardTimer(s32 source, s32 size, s32 mode, s32 mask)
{
    s32 state;
    s32 i;
    HardTimer *t;

    if (QueryIntrContext())
        return -100;
    CpuSuspendIntr(&state);
    for (i = 0, t = timers; i < 6; i++, t++) {
        if (t->users != 0 && t->mode != 0 && (source & t->sources) && t->size == size
            && (t->mode & mask) == mode) {
            t->users++;
            CpuResumeIntr(state);
            return (t->base >> 4) | ((t - timers + 1) << 28);
        }
    }
    CpuResumeIntr(state);
    return -150;
}

/* 0x00370, export 16. */
s32 GetHardTimerIntrCode(s32 timid)
{
    u32 i = ((u32)timid >> 28) - 1;

    if (i >= 6)
        return -151;
    return timers[i].intr;
}

/* 0x003b0, export 6: drops one user; the last one stops the counter, masks its interrupt and
   releases the handler. */
s32 FreeHardTimer(s32 timid)
{
    s32 state;
    u32 i;
    HardTimer *t;

    if (QueryIntrContext())
        return -100;
    i = ((u32)timid >> 28) - 1;
    if (i >= 6)
        return -151;
    t = &timers[i];
    CpuSuspendIntr(&state);
    if (t->users == 0) {
        CpuResumeIntr(state);
        return -151;
    }
    if (--t->users == 0) {
        SetTimerMode(timid, 0);
        DisableIntr(t->intr, 0);
        t->setup = 0;
        t->compare_mode = 0;
        t->overflow_mode = 0;
        t->handler = 0;
        t->overflow = 0;
        if (t->handler_set)
            ReleaseIntrHandler(t->intr);
        t->handler_set = 0;
    }
    CpuResumeIntr(state);
    return 0;
}

/* 0x004a8, export 7: writes the mode register (and remembers the value). */
void SetTimerMode(s32 timid, s32 mode)
{
    u32 i = ((u32)timid >> 28) - 1;

    if (i < 6) {
        timers[i].mode = mode;
        *(volatile u16 *)TIMER_MODE((u32)timid << 4) = mode;
    }
}

/* 0x004e8, export 17. */
s32 GetTimerMode(s32 timid)
{
    u32 i = ((u32)timid >> 28) - 1;

    if (i >= 6)
        return -151;
    return timers[i].mode;
}

/* 0x00528, export 8: the mode register as read (reading clears its status bits). */
u16 GetTimerStatus(s32 timid)
{
    return *(volatile u16 *)TIMER_MODE((u32)timid << 4);
}

/* 0x00538, export 9. */
void SetTimerCounter(s32 timid, u32 count)
{
    u32 addr = (u32)timid << 4;

    if (addr & 0x400)
        *(volatile u32 *)TIMER_COUNT(addr) = count;
    else
        *(volatile u16 *)TIMER_COUNT(addr) = count;
}

/* 0x00560, export 10. */
u32 GetTimerCounter(s32 timid)
{
    u32 addr = (u32)timid << 4;

    if (addr & 0x400)
        return *(volatile u32 *)TIMER_COUNT(addr);
    return *(volatile u16 *)TIMER_COUNT(addr);
}

/* 0x00588, export 11. */
void SetTimerCompare(s32 timid, u32 compare)
{
    u32 addr = (u32)timid << 4;

    if (addr & 0x400)
        *(volatile u32 *)TIMER_TARGET(addr) = compare;
    else
        *(volatile u16 *)TIMER_TARGET(addr) = compare;
}

/* 0x005b0, export 12. */
u32 GetTimerCompare(s32 timid)
{
    u32 addr = (u32)timid << 4;

    if (addr & 0x400)
        return *(volatile u32 *)TIMER_TARGET(addr);
    return *(volatile u16 *)TIMER_TARGET(addr);
}

/* 0x005d8, export 13: the 4-bit hold (gate) mode of hold input holdnum, in 0xbf8014c0. */
void SetHoldMode(s32 holdnum, s32 mode)
{
    volatile u32 *reg = (volatile u32 *)0xbf8014c0;
    s32 shift = holdnum * 4;

    *reg = (*reg & ~(0xf << shift)) | ((mode & 0xf) << shift);
}

/* 0x00610, export 14. */
u32 GetHoldMode(s32 holdnum)
{
    return (*(volatile u32 *)0xbf8014c0 >> (holdnum * 4)) & 0xf;
}

/* 0x0062c, export 15: the hold register of input holdnum (0xbf8014b0 + 4 * holdnum). */
u32 GetHoldReg(s32 holdnum)
{
    return *(volatile u32 *)(holdnum * 4 + 0xbf8014b0);
}

/* 0x00648-0x006ac: read one counter, as GetTimerReadFunc hands them out. */
u32 func_00648(void)
{
    return *(volatile u16 *)0xbf801100;
}

u32 func_0065C(void)
{
    return *(volatile u16 *)0xbf801110;
}

u32 func_00670(void)
{
    return *(volatile u16 *)0xbf801120;
}

u32 func_00684(void)
{
    return *(volatile u32 *)0xbf801480;
}

u32 func_00698(void)
{
    return *(volatile u32 *)0xbf801490;
}

u32 func_006AC(void)
{
    return *(volatile u32 *)0xbf8014a0;
}

/* 0x006c0, export 18: a function that returns the counter's value. */
s32 GetTimerReadFunc(s32 timid)
{
    u32 i = ((u32)timid >> 28) - 1;

    if (i >= 6)
        return -151;
    return (s32)read_funcs[i];
}

/* 0x006f0, export 20: the compare call-back and the first target; -154 while running. */
s32 SetTimerHandler(s32 timid, u32 compare, u32 (*handler)(void *), void *arg)
{
    s32 state;
    u32 i;
    HardTimer *t;
    s32 result;

    i = ((u32)timid >> 28) - 1;
    if (i >= 6)
        return -151;
    t = &timers[i];
    CpuSuspendIntr(&state);
    if (t->mode != 0) {
        result = -154;
    } else {
        t->compare = compare;
        t->handler = handler;
        t->arg = arg;
        if (handler != 0)
            t->compare_mode = 0x58;
        else
            t->compare_mode = 0;
        result = 0;
    }
    CpuResumeIntr(state);
    return result;
}

/* 0x007bc, export 21: the overflow call-back; -154 while running. */
s32 SetOverflowHandler(s32 timid, u32 (*handler)(void *), void *arg)
{
    s32 state;
    u32 i;
    HardTimer *t;
    s32 result;

    i = ((u32)timid >> 28) - 1;
    if (i >= 6)
        return -151;
    t = &timers[i];
    CpuSuspendIntr(&state);
    if (t->mode != 0) {
        result = -154;
    } else {
        t->overflow = handler;
        t->overflow_arg = arg;
        if (handler != 0)
            t->overflow_mode = 0x60;
        else
            t->overflow_mode = 0;
        result = 0;
    }
    CpuResumeIntr(state);
    return result;
}

/* 0x00878: the interrupt handler of every counter (arg: its entry). An overflow handler that
   returns 0, or a compare handler that returns 0, stops the counter; otherwise the compare
   handler's result is the next target. Returns 0 once the counter is stopped. */
static s32 func_00878(HardTimer *t)
{
    u32 status = *(volatile u16 *)TIMER_MODE(t->base);
    s32 stop = 0;
    u32 next;

    if ((status & 0x1000) && t->overflow_mode != 0)
        stop = (t->overflow(t->overflow_arg) == 0) << 5;
    if ((status & 0x800) && t->compare_mode != 0) {
        next = t->handler(t->arg);
        if (next == 0)
            stop |= 0x10;
        else if (t->size == 16)
            *(volatile u16 *)TIMER_TARGET(t->base) = next;
        else
            *(volatile u32 *)TIMER_TARGET(t->base) = next;
    }
    if (stop != 0 || t->mode == 0) {
        t->mode = 0;
        *(volatile u16 *)TIMER_MODE(t->base) = 0;
        return 0;
    }
    return 1;
}

/* 0x00990, export 22: clock source (1 system clock, 2 pixel, 4 h-blank), gate mode (0, or
   1/3/5/7: gate on, with its mode) and prescale (1, 8, 16, 256). Registers the interrupt
   handler the first time. Errors: -100 interrupt context, -151 timer id, -154 running,
   -152 source, -153 prescale, -405 mode. */
s32 SetupHardTimer(s32 timid, s32 source, s32 mode, s32 prescale)
{
    s32 state;
    s32 i;
    HardTimer *t;
    s32 result;
    u32 bits;

    if (QueryIntrContext())
        return -100;
    i = ((u32)timid >> 28) - 1;
    if ((u32)i >= 6)
        return -151;
    t = &timers[i];
    CpuSuspendIntr(&state);
    result = -154;
    if (t->mode != 0)
        goto out;
    t->setup = 0;
    if (!t->handler_set) {
        DisableIntr(t->intr, 0);
        result = RegisterIntrHandler(t->intr, 1, (s32 (*)(void *))func_00878, t);
        if (result < 0)
            goto out;
        t->handler_set = 1;
    }
    bits = 0x80000000;
    switch (mode) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 7:
        bits |= mode;
        break;
    default:
        result = -405;
        goto out;
    }
    result = -152;
    switch (source) {
    case 1:
        if ((t->sources & source) == 0)
            goto out;
        result = -153;
        if (t->max_prescale < prescale)
            goto out;
        switch (prescale) {
        case 1:
            break;
        case 8:
            if (i < 3)
                bits |= 0x200;
            else
                bits |= 0x2000;
            break;
        case 16:
            bits |= 0x4000;
            break;
        case 256:
            bits |= 0x6000;
            break;
        default:
            goto out;
        }
        break;
    case 2:
    case 4:
        if ((t->sources & source) == 0)
            goto out;
        bits |= 0x100;
        break;
    default:
        goto out;
    }
    result = 0;
    t->setup = bits;
out:
    CpuResumeIntr(state);
    return result;
}

/* 0x00bac, export 23: writes the first target, then the mode (set-up bits and the call-back
   bits) and unmasks the interrupt if a call-back is set. -154 running, -155 not set up. */
s32 StartHardTimer(s32 timid)
{
    s32 state;
    s32 i;
    HardTimer *t;
    s32 result;
    u32 base;
    u32 mode;

    i = ((u32)timid >> 28) - 1;
    if ((u32)i >= 6)
        return -151;
    t = &timers[i];
    CpuSuspendIntr(&state);
    if (t->mode != 0) {
        result = -154;
    } else if (t->setup == 0) {
        result = -155;
    } else {
        *(volatile u16 *)TIMER_MODE(t->base) = 0;
        base = t->base;
        *(volatile u16 *)TIMER_MODE(base);
        if (t->compare_mode != 0) {
            if (i < 3)
                *(volatile u16 *)TIMER_TARGET(base) = t->compare;
            else
                *(volatile u32 *)TIMER_TARGET(base) = t->compare;
        }
        mode = t->setup | t->compare_mode | t->overflow_mode;
        t->mode = mode;
        CpuResumeIntr(state);
        *(volatile u16 *)TIMER_MODE(t->base) = mode;
        if (mode & 0x30)
            EnableIntr(t->intr);
        return 0;
    }
    CpuResumeIntr(state);
    return result;
}

/* 0x00ce4, export 24. -156 if not running. */
s32 StopHardTimer(s32 timid)
{
    s32 state;
    u32 i;
    HardTimer *t;
    s32 result;

    i = ((u32)timid >> 28) - 1;
    if (i >= 6)
        return -151;
    t = &timers[i];
    CpuSuspendIntr(&state);
    if (t->mode == 0) {
        result = -156;
    } else {
        if (t->mode & 0x30)
            DisableIntr(t->intr, 0);
        result = 0;
        t->mode = 0;
        *(volatile u16 *)TIMER_MODE(t->base) = 0;
    }
    CpuResumeIntr(state);
    return result;
}

/* 0x00e28, exports 1 and 2: returns at once. */
void func_00E28(void)
{
}

/* 0x00e30, exports 19, 25, 26, 27: NOT MATCHED, and not expected from C: retail is
   "jr ra; addi v0, zero, -1" (addi, which IOP GCC never emits for a constant; this C gives
   addiu). A hand-written assembler stub in Sony's source; documented, not counted. */
s32 timrman_export19(void)
{
    return -1;
}
