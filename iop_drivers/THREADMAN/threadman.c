/*
 * THREADMAN ("Multi_Thread_Manager"; exports thbase, thevent, thsemap, thmsgbx, thfpool,
 * thvpool and thrdman) - the IOP's thread scheduler and its event flags, semaphores,
 * message boxes, memory pools and alarms. Hand-written from the disassembly;
 * THREADMAN.m2c.c is the machine draft.
 *
 * Begun in the thirty-seventh pass (the state accessors, the ready-queue insert, the list
 * helpers, the heap wrappers, the -1 stubs); the thirty-ninth pass wrote the rest: every
 * function except the hand-written assembler routines below is C. Of the C functions two
 * are still NOT MATCHED, each with its difference: SetEventFlag, GetThreadStackFreeSize
 * (func_058A0 and func_0583C were matched in the fortieth pass, iSetEventFlag in the
 * forty-first, ipAllocateVpl in the fiftieth, func_05A8C in the fifty-first; this list
 * said seven until the sixty-second pass; func_064D8 and func_06514 were moved to the
 * assembler routines in the sixty-ninth pass).
 *
 * Toolchain, found by matching (thirty-seventh pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g, as the other Sony kernel modules.
 * Names: export and import names as in iop_drivers/tools/imports.json (ps2sdk's); the error
 * numbers are ps2sdk's kerr.h values written as numbers; the state, thread, object and
 * structure field names are ours, from these functions only.
 *
 * Hand-written assembler, documented here and not counted:
 * - func_00474: stores the current thread's context pointer (+0x5c, or +0x60 when the
 *   fourth argument is not 0) at +0x54 and executes "syscall" with v0 = 32 (the switch);
 * - func_06A30: a bit search using add / addi; thbase_export48 (0x06898): "jr ra /
 *   addi v0, zero, -1" (addi is never emitted by IOP GCC);
 * - func_064D8 and func_06514, the 64-bit clock multiply and divide (sixty-ninth pass;
 *   the evidence is with each function). The C kept for them describes what they do and
 *   does not compile to their bytes.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef long long s64;
typedef signed char s8;
typedef short s16;
typedef int s32;

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
} ListNode;

/* The registers saved when a thread is switched out (0xb8 bytes, at the top of its stack
   when it starts). Only the words this module touches are named. */
typedef struct {
    u32 unk00;                       /* 0x00 -2 when the thread starts */
    u32 unk04;
    u32 v0;                          /* 0x08 the first argument of func_00474 while a thread
                                        waits; the wait's result when it is woken */
    u32 unk0c;
    u32 a0;                          /* 0x10 the start argument */
    u32 a1;                          /* 0x14 */
    u32 unk18[22];
    u32 gp;                          /* 0x70 */
    u32 sp;                          /* 0x74 */
    u32 fp;                          /* 0x78 */
    u32 ra;                          /* 0x7c ExitThread */
    u32 unk80[2];
    u32 sr;                          /* 0x88 */
    u32 pc;                          /* 0x8c the entry */
    u32 ei;                          /* 0x90 */
    u32 unk94[9];
} ThreadContext;

/* The common head of a semaphore, event flag, message box and memory pool. */
typedef struct {
    ListNode queue;                  /* 0x00 the list of all objects of the type */
    u16 type;                        /* 0x08 the heap tag (0x7f02-0x7f06) */
    u16 tag;                         /* 0x0a the low six bits go into the id */
    u32 attr;                        /* 0x0c bit 0: waiters in priority order */
    s32 waiting;                     /* 0x10 the number of waiting threads */
    ListNode waiters;                /* 0x14 */
    u32 option;                      /* 0x1c */
} WaitObject;

/* A thread (0x64 bytes). */
typedef struct Thread {
    ListNode queue;                  /* 0x00 ready or wait queue link */
    u16 type;                        /* 0x08 the heap tag 0x7f01 */
    u16 tag;                         /* 0x0a the low six bits go into the thread id */
    s8 status;                       /* 0x0c 1 run, 2 ready, 4 wait, 0x10 dormant */
    u8 unk0d;
    s16 priority;                    /* 0x0e current priority */
    ThreadContext *context;          /* 0x10 */
    u32 unk14;
    u32 unk18;
    s16 wait_type;                   /* 0x1c 1 sleep, 2 delay, 3 sema, 4 event flag, 5 mbx,
                                        6 vpl, 7 fpl */
    u16 wakeup_count;                /* 0x1e */
    WaitObject *wait_object;         /* 0x20 (the delay in microseconds for wait type 2) */
    struct Thread *next_thread;      /* 0x24 the list of all threads */
    u32 wait_bits;                   /* 0x28 event flag bits (or a pool request) */
    s16 wait_mode;                   /* 0x2c */
    s16 init_priority;               /* 0x2e */
    u32 run_clocks_hi;               /* 0x30 */
    u32 run_clocks_lo;               /* 0x34 */
    void *entry;                     /* 0x38 */
    void *stack;                     /* 0x3c */
    u32 stack_size;                  /* 0x40 */
    void *gp;                        /* 0x44 */
    u32 attr;                        /* 0x48 */
    u32 option;                      /* 0x4c */
    void *wait_return;               /* 0x50 the caller's return address while waiting */
    u32 *switch_counter;             /* 0x54 which of the next three counts the next switch */
    u32 intr_preempt_count;          /* 0x58 */
    u32 thread_preempt_count;        /* 0x5c */
    u32 release_count;               /* 0x60 */
} Thread;

/* THREADMAN's state at 0x7080 (GetThreadmanData returns its address). */
typedef struct {
    Thread *current;                 /* 0x000 */
    Thread *next;                    /* 0x004 the thread to run; 0 asks for a new choice */
    u32 ready_bits[4];               /* 0x008 one bit per priority with ready threads */
    u32 debug_flags;                 /* 0x018 */
    ListNode ready[128];             /* 0x01c one queue per priority */
    s32 systime_timer;               /* 0x41c the hardware timer of the system time */
    u32 (*read_timer)(void);         /* 0x420 */
    u32 timer_overflows;             /* 0x424 the system time's high word */
    u32 last_count;                  /* 0x428 the counter when it was last read */
    u32 last_clock;                  /* 0x42c the counter at the last thread switch */
    Thread *thread_list;             /* 0x430 */
    Thread *idle;                    /* 0x434 */
    ListNode sema_list;              /* 0x438 */
    ListNode evf_list;               /* 0x440 */
    ListNode mbx_list;               /* 0x448 */
    ListNode vpl_list;               /* 0x450 */
    ListNode fpl_list;               /* 0x458 */
    ListNode alarms;                 /* 0x460 the alarms in time order */
    ListNode free_alarms;            /* 0x468 */
    u16 thread_count;                /* 0x470 */
    u16 sema_count;                  /* 0x472 */
    u16 evf_count;                   /* 0x474 */
    u16 mbx_count;                   /* 0x476 */
    u32 unk478;                      /* 0x478 */
    u32 alarm_count;                 /* 0x47c alarm blocks made */
    u32 alarm_active;                /* 0x480 alarms set */
    ListNode sleeping;               /* 0x484 */
    ListNode delayed;                /* 0x48c */
    ListNode dormant;                /* 0x494 */
    ListNode unk49c;                 /* 0x49c */
    ListNode unk4a4;                 /* 0x4a4 */
    ListNode exit_deleted;           /* 0x4ac */
    void *heap;                      /* 0x4b4 the module's heap */
    u32 system_status_flag;          /* 0x4b8 */
    u32 thread_switch_count;         /* 0x4bc */
    u32 unk4c0;                      /* 0x4c0 switch requests that kept the thread */
    u32 alarm_min;                   /* 0x4c4 100 us in clocks */
    u32 alarm_min2;                  /* 0x4c8 twice that */
    u32 usec_mul;                    /* 0x4cc clocks = us * usec_mul / usec_div */
    u32 usec_div;                    /* 0x4d0 */
} ThreadmanState;

/* A block from the module's heap: a type tag at +8. */
typedef struct {
    u32 unk00[2];
    u16 type;
} HeapObject;

typedef struct {
    u32 attr;
    u32 option;
    void *thread;
    u32 stacksize;
    u32 priority;
} iop_thread_t;

/* Thread and object ids: the block's address << 5 | (tag & 0x3f) << 1 | 1. */
#define MAKE_ID(p) (((u32)(p) << 5) | (((p)->tag & 0x3f) << 1) | 1)
#define ID_PTR(id) ((void *)(((u32)(id) >> 7) << 2))

extern s32 CpuEnableIntr(void);
extern s32 CpuDisableIntr(void);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 QueryIntrContext(void);
extern s32 CpuInvokeInKmode(void *func, ...);
extern s32 printf(const char *format, ...);
extern s32 Kprintf(const char *format, ...);
extern void *AllocSysMemory(s32 mode, u32 size, void *addr);
extern s32 FreeSysMemory(void *p);
extern u32 GetTimerCounter(s32 timid);
extern void *AllocHeapMemory(void *heap, u32 size);
extern s32 FreeHeapMemory(void *heap, void *p);
extern void *memset(void *p, s32 c, u32 n);
extern void *memcpy(void *d, const void *s, u32 n);
extern void *SearchModuleCBByAddr(void *addr);

/* hand-written assembler (above) */
extern s32 func_00474(void *a0, void *a1, s32 state, s32 mode);
extern s32 func_06A30(u32 bits);

/* One structure: in func_06780 retail does not move the heap load above the store through
   p, which the compiler only allows when both are structure members. */
ThreadmanState th;                                               /* @0x7080 th */

void func_066A0(ListNode *l);
s32 func_066AC(ListNode *l);
void func_066C0(ListNode *n);
s32 func_066E0(ListNode *l);
void func_066F8(ListNode *l, ListNode *n);
void *func_06720(s32 type, u32 size);
s32 func_06780(HeapObject *p);
s32 ChangeThreadPriority(s32 thid, s32 priority);
s32 DelayThread(u32 usec);
s32 ExitThread(void);
s32 func_01F7C(void);
s32 SetAlarm(u32 *clock, s32 (*handler)(void *), void *arg);
s32 iSetAlarm(u32 *clock, s32 (*handler)(void *), void *arg);
s32 CancelAlarm(s32 (*handler)(void *), void *arg);
s32 iCancelAlarm(s32 (*handler)(void *), void *arg);
void USec2SysClock(u32 usec, u32 *clock);
s64 func_06668(u32 ahi, u32 alo, u32 bhi, u32 blo);
void func_0140C(void);
s32 func_02BE8(Thread *t);

/* A semaphore (0x2c bytes). */
typedef struct {
    WaitObject h;
    s32 count;                       /* 0x20 */
    s32 max;                         /* 0x24 */
    s32 init;                        /* 0x28 */
} Sema;

/* An event flag (0x28 bytes). */
typedef struct {
    WaitObject h;
    u32 bits;                        /* 0x20 */
    u32 init_bits;                   /* 0x24 */
} EventFlag;

typedef struct Message {
    struct Message *next;
    u8 priority;
} Message;

/* A message box (0x28 bytes). */
typedef struct {
    WaitObject h;
    s32 count;                       /* 0x20 */
    Message *last;                   /* 0x24 the newest message of a circular list */
} Mbx;

/* A variable-size pool (0x28 bytes). */
typedef struct {
    WaitObject h;
    void *heap;                      /* 0x20 */
    s32 size;                        /* 0x24 the heap's free size when made */
} Vpl;

typedef struct FplBlock {
    struct FplBlock *next;
} FplBlock;

/* A fixed-size pool (0x38 bytes). */
typedef struct {
    WaitObject h;
    u8 *memory;                      /* 0x20 */
    FplBlock *last;                  /* 0x24 the newest free block of a circular list */
    s32 free;                        /* 0x28 */
    s32 block_size;                  /* 0x2c */
    s32 blocks;                      /* 0x30 */
    u32 size;                        /* 0x34 */
} Fpl;

/* An alarm (0x20 bytes, heap tag 0). */
typedef struct {
    ListNode queue;                  /* 0x00 */
    u16 type;                        /* 0x08 */
    u16 tag;                         /* 0x0a the block number (1: the counter-wrap alarm) */
    u32 unk0c;
    s64 target;                      /* 0x10 the system time it is due */
    s32 (*handler)(void *);          /* 0x18 */
    void *arg;                       /* 0x1c */
} Alarm;

/* A 64-bit clock as its two words (how this module builds and splits them). */
typedef union {
    s64 v;
    struct {
        u32 lo, hi;
    } w;
} Clock64;

typedef struct {
    u32 attr;
    u32 option;
    u32 bits;
} iop_event_t;

typedef struct {
    u32 attr;
    u32 option;
    s32 initial;
    s32 max;
} iop_sema_t;

typedef struct {
    u32 attr;
    u32 option;
} iop_mbx_t;

typedef struct {
    u32 attr;
    u32 option;
    u32 size;
} iop_vpl_param;

typedef struct {
    u32 attr;
    u32 option;
    s32 block_size;
    s32 blocks;
} iop_fpl_param;

extern s32 RegisterLibraryEntries(void *exports);
extern s32 RegisterNonAutoLinkEntries(void *exports);
extern u16 *QueryBootMode(s32 mode);
extern s32 AddRebootNotifyHandler(void *func, s32 priority, s32 *stat);
extern u32 QueryBlockTopAddress(void *addr);
extern u32 QueryBlockSize(void *addr);
extern s32 SetNewCtxCb(void *cb);
extern s32 SetShouldPreemptCb(void *cb);
extern s32 RegisterIntrHandler(s32 intr, s32 mode, void *handler, void *arg);
extern s32 EnableIntr(s32 intr);
extern s32 AllocHardTimer(s32 source, s32 size, s32 prescale);
extern s32 SetTimerMode(s32 timid, s32 mode);
extern u32 GetTimerStatus(s32 timid);
extern s32 SetTimerCounter(s32 timid, u32 count);
extern s32 SetTimerCompare(s32 timid, u32 compare);
extern s32 GetHardTimerIntrCode(s32 timid);
extern void *GetTimerReadFunc(s32 timid);
extern void *CreateHeap(u32 size, s32 flag);
extern s32 DeleteHeap(void *heap);
extern u32 HeapTotalFreeSize(void *heap);

extern u32 D_067B0[];                /* the export table ("thbase"), retail's bytes */
extern u32 D_068A0[];                /* the export table ("thevent") */
extern u32 D_068F4[];                /* the export table ("thsemap") */
extern u32 D_06940[];                /* the export table ("thmsgbx") */
extern u32 D_0698C[];                /* the export table ("thfpool") */
extern u32 D_069D8[];                /* the export table ("thvpool") */
extern u32 D_06A70[];                /* the export table ("thrdman") */

s32 GetSystemTime(u32 *clock);
s32 func_05EC8(u32 *clock);
s32 CreateEventFlag(iop_event_t *param);
s32 SetEventFlag(s32 evfid, u32 bits);
s32 func_003E8(void);
s32 func_00418(s32 *arg);
void func_0046C(void);
void func_0049C(Thread *t);
ThreadContext *func_00960(ThreadContext *ctx);
s32 func_00C40(void);
void func_058A0(void);
s32 func_05A8C(ThreadmanState *s);
void func_05C98(s32 timer, s64 now, ListNode *alarms);
void func_062BC(ListNode *alarms, Alarm *a);
void func_064D8(u32 *dst, u32 *src, u32 mul);
void func_06514(u32 *dst, u32 *src, u32 div, u32 *rem);
Alarm *func_065AC(void);
void func_06618(Alarm *a);
s64 func_0668C(u32 hi, u32 lo);
void func_05804(Fpl *f, FplBlock *b);
FplBlock *func_0583C(Fpl *f);

/* 0x00000, export 3. */
ThreadmanState *GetThreadmanData(void)
{
    return &th;
}

/* 0x00010, thbase export 0: the module start. Registers the seven libraries, sets up the
   state, makes the idle thread (priority 127, 512-byte stack, func_0046C) and a thread
   record for the running boot code (priority 1, its stack the current memory block),
   installs the switch call-backs, starts the system timer and alarms (func_058A0),
   creates the system status event flag (bit 1 << (boot mode 4 value & 3) set) and adds
   two boot-up call-backs. */
s32 func_00010(s32 argc, char **argv)
{
    Thread *t;
    Thread *idle;
    void *gp;
    u16 *bm;
    iop_event_t ev;
    s32 state;
    s32 i;

    if (RegisterNonAutoLinkEntries(D_06A70) != 0)
        return 1;
    if (RegisterLibraryEntries(D_067B0) != 0)
        return 1;
    CpuSuspendIntr(&state);
    RegisterLibraryEntries(D_068A0);
    RegisterLibraryEntries(D_068F4);
    RegisterLibraryEntries(D_06940);
    RegisterLibraryEntries(D_0698C);
    RegisterLibraryEntries(D_069D8);
    memset(&th, 0, sizeof(th));
    th.debug_flags = 8;
    th.thread_list = 0;
    func_066A0(&th.sema_list);
    func_066A0(&th.evf_list);
    func_066A0(&th.mbx_list);
    func_066A0(&th.vpl_list);
    func_066A0(&th.fpl_list);
    func_066A0(&th.sleeping);
    func_066A0(&th.delayed);
    func_066A0(&th.unk49c);
    func_066A0(&th.unk4a4);
    func_066A0(&th.dormant);
    func_066A0(&th.exit_deleted);
    for (i = 0; i < 128; i++)
        func_066A0(&th.ready[i]);
    th.heap = CreateHeap(2048, 1);

    idle = func_06720(0x7f01, sizeof(Thread));
    idle->tag = ++th.thread_count;
    idle->stack_size = 512;
    idle->stack = AllocSysMemory(1, 512, 0);
    idle->priority = idle->init_priority = 127;
    idle->attr = 0x2000000;
    idle->status = 2;
    asm volatile("move %0, $gp" : "=r"(gp) : : "memory");   /* the module's $gp */
    idle->gp = gp;
    idle->entry = func_0046C;
    idle->context = (ThreadContext *)((u8 *)idle->stack + ((idle->stack_size / 4) * 4
                                   - sizeof(ThreadContext)));
    memset(idle->context, 0, sizeof(ThreadContext));
    idle->context->unk00 = -2;
    idle->context->sp = (u32)idle->context + 0x98;
    idle->context->fp = idle->context->sp;
    idle->context->ra = (u32)ExitThread;
    idle->context->gp = (u32)idle->gp;
    idle->context->sr = (idle->attr & 0xf0000000) | 0x404;
    idle->context->sr |= idle->attr & 8;
    idle->context->pc = (u32)idle->entry;
    idle->context->ei = 1;
    th.thread_list = idle;
    th.idle = idle;
    func_0049C(idle);

    t = func_06720(0x7f01, sizeof(Thread));
    t->tag = ++th.thread_count;
    t->stack_size = QueryBlockSize(&i);
    t->stack = QueryBlockTopAddress(&i);
    t->init_priority = 8;
    t->priority = 1;
    t->attr = 0x2000000;
    t->status = 1;
    asm volatile("move %0, $gp" : "=r"(gp) : : "memory");   /* the module's $gp */
    t->gp = gp;
    t->next_thread = th.thread_list;
    th.thread_list = t;
    th.current = t;
    th.next = t;
    t->queue.next = 0;
    t->queue.prev = 0;
    SetNewCtxCb(func_00960);
    SetShouldPreemptCb(func_00C40);
    func_058A0();
    ev.attr = 2;
    ev.bits = 0;
    ev.option = 0;
    th.system_status_flag = CreateEventFlag(&ev);
    bm = QueryBootMode(4);
    if (bm != 0)
        SetEventFlag(th.system_status_flag, 1 << (*bm & 3));
    AddRebootNotifyHandler(func_003E8, 2, 0);
    AddRebootNotifyHandler(func_00418, 3, 0);
    CpuEnableIntr();
    return 0;
}

/* 0x003e8: the idle start message. */
s32 func_003E8(void)
{
    CpuEnableIntr();
    printf("\r\nIOP Realtime Kernel Ver. 2.2\r\n"
           "    Copyright 1999-2002 (C) Sony Computer Entertainment Inc. \r\n");
    return 0;
}

/* 0x00418: a thread that lowers itself to priority 126 and, unless *arg is set, sleeps
   for ever a second at a time. */
s32 func_00418(s32 *arg)
{
    CpuEnableIntr();
    ChangeThreadPriority(0, 126);
    if (*arg == 0)
        for (;;)
            DelayThread(1000000);
    return 0;
}

/* 0x0046c: the idle thread's body. */
void func_0046C(void)
{
    for (;;)
        ;
}

/* 0x0049c: puts a thread at the end of its priority's ready queue. */
void func_0049C(Thread *t)
{
    s32 prio = t->priority;

    th.ready_bits[(u32)prio >> 5] |= 1 << (prio & 31);
    func_066F8(&th.ready[prio], &t->queue);
}

/* 0x00500: puts a thread at the front of its priority's ready queue. */
void func_00500(Thread *t)
{
    s32 prio = t->priority;

    th.ready_bits[(u32)prio >> 5] |= 1 << (prio & 31);
    func_066F8(th.ready[prio].next, &t->queue);
}

/* 0x00568: takes a thread off the ready queue of priority prio. */
void func_00568(Thread *t, u32 prio)
{
    if (func_066E0(&t->queue) != 0)
        th.ready_bits[prio >> 5] &= ~(1 << (prio & 31));
    func_066C0(&t->queue);
}

/* 0x005d8: makes t ready; switches to it at once when it has a higher priority (a lower
   number) than the current thread. Ends the caller's interrupt-off section. */
s32 func_005D8(Thread *t, s32 state)
{
    ThreadmanState *s = &th;
    Thread *cur = s->current;
    s32 r;

    if (t->priority >= cur->priority) {
        t->status = 2;
        func_0049C(t);
        CpuResumeIntr(state);
        r = 0;
    } else {
        cur->status = 2;
        func_00500(cur);
        t->status = 1;
        s->next = t;
        r = func_00474(0, 0, state, 0);
    }
    return r;
}

/* 0x00678: the highest priority (lowest number) with a ready thread, 128 if none. */
s32 func_00678(void)
{
    u32 i;

    for (i = 0; i < 4; i++)
        if (th.ready_bits[i] != 0)
            return func_06A30(th.ready_bits[i]) + (i << 5);
    return 128;
}

/* 0x006dc: chooses th.next. */
void func_006DC(void)
{
    Thread *cur, *t;
    ListNode *q;
    s32 prio;
    s32 status;

    cur = th.current;
    th.next = cur;
    status = cur->status;
    if (status != 1) {
        if (th.debug_flags & 4)
            Kprintf("    not THS_RUN ");
        prio = func_00678();
        if (prio < 128) {
            q = &th.ready[prio];
            t = (Thread *)q->next;
            if (th.debug_flags & 4)
                Kprintf(" readyq = %x, newrun = %x:%d, prio = %d", q, t, t->tag, prio);
            func_00568(t, prio);
            t->status = 1;
            th.next = t;
        } else
            Kprintf("Panic: not found executable Thread\n");
    } else {
        prio = func_00678();
        if (prio < 128) {
            q = &th.ready[prio];
            if (th.debug_flags & 4)
                Kprintf("    THS_RUN cp=%d : hp=%d ", cur->priority, prio);
            if (prio < cur->priority) {
                t = (Thread *)q->next;
                if (th.debug_flags & 4)
                    Kprintf("  readyq = %x, newrun = %x:%d, prio = %d", q, t, t->tag, prio);
                func_00568(t, prio);
                t->status = status;
                th.next = t;
                cur->status = 2;
                func_00500(cur);
            }
        } else
            Kprintf("Panic: not found ready Thread\n");
    }
    if (th.debug_flags & 4)
        Kprintf("\n");
}

/* 0x008cc: reports a stack overflow and stops. */
void func_008CC(Thread *t)
{
    void **m;

    Kprintf("\nThread (thid=%x, #%d) stack overflow\n Stack = %x, Stack size = %x, SP=%x\n",
            MAKE_ID(t), t->tag, t->stack, t->stack_size, t->context);
    m = SearchModuleCBByAddr(t->entry);
    if (m != 0 && m[1] != 0)
        Kprintf(" Module Name = %s\n", m[1]);
    asm volatile("break 1");          /* no C for it */
}

/* 0x00960: the context-switch call-back (SetNewCtxCb): saves ctx, chooses the next thread,
   counts the switch and returns the next thread's context. */
ThreadContext *func_00960(ThreadContext *ctx)
{
    s64 clk;
    u32 now;

    if (th.debug_flags & 3) {
        if ((th.debug_flags & 3) == 1)
            Kprintf("[%3d->", th.current->tag);
        if ((th.debug_flags & 3) == 2)
            Kprintf("switch_context(%x:%x,pc=%x,ei=%x =>%x:%d)\n", ctx, ctx->unk00, ctx->pc,
                    ctx->ei, th.current, th.current->tag);
    }
    th.current->context = ctx;
    if ((u32)ctx < (u32)th.current->stack)
        func_008CC(th.current);
    if (th.next == 0) {
        if (func_066AC(&th.exit_deleted) == 0)
            func_0140C();
        func_006DC();
    }
    if (th.current != th.next) {
        now = th.read_timer();
        clk = func_06668(0, now - th.last_clock, th.current->run_clocks_hi,
                         th.current->run_clocks_lo);
        th.last_clock = now;
        th.current->run_clocks_lo = clk;
        th.current->run_clocks_hi = clk >> 32;
        th.thread_switch_count++;
        (*th.current->switch_counter)++;
    } else
        th.unk4c0++;
    th.current = th.next;
    if (th.debug_flags & 3) {
        if ((th.debug_flags & 3) == 1)
            Kprintf("%3d]", th.next->tag);
        if ((th.debug_flags & 3) == 2)
            Kprintf("   switch_context --> %x:%x,pc=%x,ei=%x =>%x:%d\n", th.next->context,
                    th.next->context->unk00, th.next->context->pc, th.next->context->ei,
                    th.next, th.next->tag);
    }
    if (th.debug_flags & 0x20)
        *(volatile u8 *)0xbf802070 = ~(1 << ((th.next->tag - 1) & 7));
    return th.next->context;
}

/* 0x00c40: the should-preempt call-back (SetShouldPreemptCb). */
s32 func_00C40(void)
{
    ThreadmanState *s = &th;
    s32 r = s->next != s->current;

    if (r)
        s->current->switch_counter = &s->current->intr_preempt_count;
    return r;
}

/* 0x00c74: re-sorts a waiting thread into its object's priority-ordered wait queue. */
void func_00C74(Thread *t, WaitObject *obj, s32 prio)
{
    ListNode *p;

    func_066C0(&t->queue);
    for (p = obj->waiters.next; p != &obj->waiters; p = p->next)
        if (prio < ((Thread *)p)->priority)
            break;
    func_066F8(p, &t->queue);
}

/* 0x00cec, export 4. */
s32 CreateThread(iop_thread_t *param)
{
    Thread *t;
    void *stack;
    void *gp;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (param->attr & 0x1ccffff7)
        return -401;
    if (param->priority - 1 >= 126)
        return -403;
    if ((u32)param->thread & 3)
        return -402;
    if (param->stacksize < 0x130)
        return -404;
    CpuSuspendIntr(&state);
    t = func_06720(0x7f01, sizeof(Thread));
    if (t == 0) {
        CpuResumeIntr(state);
        return -400;
    }
    param->stacksize = (param->stacksize + 0xff) & ~0xff;
    stack = AllocSysMemory(1, param->stacksize, 0);
    if (stack == 0) {
        func_06780((HeapObject *)t);
        CpuResumeIntr(state);
        return -400;
    }
    t->tag = ++th.thread_count;
    t->entry = param->thread;
    t->stack_size = param->stacksize;
    t->stack = stack;
    t->init_priority = param->priority;
    t->attr = param->attr;
    t->option = param->option;
    t->status = 0x10;
    asm volatile("move %0, $gp" : "=r"(gp) : : "memory");   /* the creator's $gp; the
                                                       clobber keeps retail's order */
    t->gp = gp;
    t->next_thread = th.thread_list;
    th.thread_list = t;
    func_066F8(&th.dormant, &t->queue);
    if (!(t->attr & 0x100000))
        memset(t->stack, 0xff, t->stack_size - 0x30);
    CpuResumeIntr(state);
    return MAKE_ID(t);
}

/* 0x00ea0, export 5. */
s32 DeleteThread(s32 thid)
{
    Thread *t, *p;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (thid == 0)
        return -406;
    CpuSuspendIntr(&state);
    t = ID_PTR(thid);
    if (t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f) || t == th.idle) {
        CpuResumeIntr(state);
        return -407;
    }
    if (t->status != 0x10) {
        CpuResumeIntr(state);
        return -414;
    }
    if (t->attr & 0x200000)
        memset(t->stack, 0, t->stack_size);
    FreeSysMemory(t->stack);
    func_066C0(&t->queue);
    if (th.thread_list == t)
        th.thread_list = t->next_thread;
    else
        for (p = th.thread_list; p->next_thread != 0; p = p->next_thread)
            if (p->next_thread == t) {
                p->next_thread = t->next_thread;
                break;
            }
    func_06780((HeapObject *)t);
    CpuResumeIntr(state);
    return 0;
}

/* 0x00ff4: sets up a dormant thread's start context and makes it ready. */
s32 func_00FF4(Thread *t, s32 state)
{
    t->wait_type = 0;
    t->wait_object = 0;
    t->wakeup_count = 0;
    t->priority = t->init_priority;
    t->context->unk00 = -2;
    t->context->sp = (u32)t->context + 0x98;
    t->context->fp = t->context->sp;
    t->context->ra = (u32)ExitThread;
    t->context->gp = (u32)t->gp;
    t->context->sr = 0x404;
    t->context->sr |= t->attr & 8;
    t->context->pc = (u32)t->entry;
    t->context->ei = 1;
    func_066C0(&t->queue);
    return func_005D8(t, state);
}

/* 0x010d0, export 6. */
s32 StartThread(s32 thid, void *arg)
{
    Thread *t;
    s32 state;
    s32 r;

    if (QueryIntrContext() != 0)
        return -100;
    if (thid == 0)
        return -406;
    CpuSuspendIntr(&state);
    t = ID_PTR(thid);
    if (t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -407;
    }
    if (t->status == 0x10) {
        t->context = (ThreadContext *)((u8 *)t->stack + ((t->stack_size / 4) * 4
                                       - sizeof(ThreadContext)));
        memset(t->context, 0, sizeof(ThreadContext));
        t->context->a0 = (u32)arg;
        r = func_00FF4(t, state);
    } else {
        CpuResumeIntr(state);
        r = -414;
    }
    return r;
}

/* 0x011c0, export 7: the arguments are copied to the top of the stack. */
s32 StartThreadArgs(s32 thid, s32 args, void *argp)
{
    Thread *t;
    u8 *top;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (thid == 0)
        return -406;
    CpuSuspendIntr(&state);
    t = ID_PTR(thid);
    if (t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -407;
    }
    if (t->status != 0x10) {
        CpuResumeIntr(state);
        return -414;
    }
    top = (u8 *)t->stack + (t->stack_size / 4 - (u32)(args + 3) / 4) * 4;
    if (args > 0 && argp != 0)
        memcpy(top, argp, args);
    memset(t->context, 0, sizeof(ThreadContext));
    t->context = (ThreadContext *)(top - sizeof(ThreadContext));
    t->context->a0 = args;
    t->context->a1 = (u32)top;
    return func_00FF4(t, state);
}

/* 0x012e4, export 8. */
s32 ExitThread(void)
{
    Thread *t = th.current;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    t->status = 0x10;
    func_066F8(&th.dormant, &t->queue);
    for (;;) {
        th.next = 0;
        func_00474(0, 0, state, 1);
        Kprintf("panic ! Thread DORMANT !\n");
        asm volatile("break 1");
    }
}

/* 0x01378, export 9: the thread is freed by the next switch (func_0140C). */
s32 ExitDeleteThread(void)
{
    Thread *t = th.current;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    t->status = 0x10;
    func_066F8(&th.exit_deleted, &t->queue);
    for (;;) {
        th.next = 0;
        func_00474(0, 0, state, 1);
        Kprintf("panic ! Thread ExitDeleted !\n");
        asm volatile("break 1");
    }
}

/* 0x0140c: frees the threads that ended with ExitDeleteThread. */
void func_0140C(void)
{
    Thread *t, *p;

    while (func_066AC(&th.exit_deleted) == 0) {
        t = (Thread *)th.exit_deleted.next;
        if (t->attr & 0x200000)
            memset(t->stack, 0, t->stack_size);
        FreeSysMemory(t->stack);
        func_066C0(&t->queue);
        if (th.thread_list == t)
            th.thread_list = t->next_thread;
        else
            for (p = th.thread_list; p->next_thread != 0; p = p->next_thread)
                if (p->next_thread == t) {
                    p->next_thread = t->next_thread;
                    break;
                }
        func_06780((HeapObject *)t);
    }
}

/* 0x014e8, export 10. */
s32 TerminateThread(s32 thid)
{
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    t = ID_PTR(thid);
    if (thid == 0 || t == th.current) {
        CpuResumeIntr(state);
        return -406;
    }
    if (t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -407;
    }
    if (t->status == 0x10) {
        CpuResumeIntr(state);
        return -413;
    }
    if (t->status == 2)
        func_00568(t, t->priority);
    else {
        func_066C0(&t->queue);
        if (t->status == 4) {
            if (t->wait_type == 2)
                CancelAlarm((s32 (*)(void *))func_02BE8, t);
            else if (t->wait_type >= 2) {
                if (t->wait_type < 8)
                    t->wait_object->waiting--;
            }
        }
    }
    t->status = 0x10;
    func_066F8(&th.dormant, &t->queue);
    CpuResumeIntr(state);
    return 0;
}

/* 0x01660, export 11. */
s32 iTerminateThread(s32 thid)
{
    Thread *t;

    if (QueryIntrContext() == 0)
        return -100;
    if (thid == 0)
        return -406;
    t = ID_PTR(thid);
    if (t->type != 0x7f01)
        return -407;
    if ((t->tag & 0x3f) != ((thid >> 1) & 0x3f))
        return -407;
    if (t->status == 0x10)
        return -413;
    if (t == th.current)
        th.next = 0;
    else if (t->status == 2)
        func_00568(t, t->priority);
    else {
        func_066C0(&t->queue);
        if (t->status == 4) {
            if (t->wait_type == 2)
                iCancelAlarm((s32 (*)(void *))func_02BE8, t);
            else if (t->wait_type >= 2) {
                if (t->wait_type < 8)
                    t->wait_object->waiting--;
            }
        }
    }
    t->status = 0x10;
    func_066F8(&th.dormant, &t->queue);
    return 0;
}

/* 0x017a0, 0x017a8, exports 12 and 13: not supported. */
s32 DisableDispatchThread(void)
{
    return -1;
}

s32 EnableDispatchThread(void)
{
    return -1;
}

/* 0x017b0, export 14. */
s32 ChangeThreadPriority(s32 thid, s32 priority)
{
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    if (thid == 0)
        t = th.current;
    else {
        t = ID_PTR(thid);
        if (t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f)) {
            CpuResumeIntr(state);
            return -407;
        }
        if (t->status == 0x10) {
            CpuResumeIntr(state);
            return -413;
        }
    }
    if (priority != 0) {
        if ((u32)(priority - 1) >= 126) {
            CpuResumeIntr(state);
            return -403;
        }
    } else
        priority = th.current->priority;
    if (t == th.current) {
        if (priority < func_00678()) {
            t->priority = priority;
            CpuResumeIntr(state);
            return 0;
        } else {
            t->status = 2;
            t->priority = priority;
            func_0049C(t);
            th.next = 0;
            return func_00474(0, 0, state, 0);
        }
    } else if (t->status == 2) {
        func_00568(t, t->priority);
        t->priority = priority;
        return func_005D8(t, state);
    } else {
        t->priority = priority;
        if (t->status == 4 && (t->wait_object->attr & 1))
            func_00C74(t, t->wait_object, priority);
    }
    CpuResumeIntr(state);
    return 0;
}

/* 0x01980, export 15. */
s32 iChangeThreadPriority(s32 thid, s32 priority)
{
    Thread *t;

    if (QueryIntrContext() == 0)
        return -100;
    if (thid == 0)
        return -406;
    t = ID_PTR(thid);
    if (t->type != 0x7f01)
        return -407;
    if ((t->tag & 0x3f) != ((thid >> 1) & 0x3f))
        return -407;
    if (t->status == 0x10)
        return -413;
    if (priority != 0) {
        if ((u32)(priority - 1) >= 126)
            return -403;
    } else
        priority = th.current->priority;
    if (t == th.current) {
        t->status = 2;
        t->priority = priority;
        func_0049C(t);
        th.next = 0;
    } else if (t->status == 2) {
        func_00568(t, t->priority);
        t->priority = priority;
        func_0049C(t);
        th.next = 0;
    } else {
        t->priority = priority;
        if (t->status == 4 && (t->wait_object->attr & 1))
            func_00C74(t, t->wait_object, priority);
    }
    return 0;
}

/* 0x01abc, export 16. */
s32 RotateThreadReadyQueue(s32 priority)
{
    Thread *t;
    ListNode *q;
    s32 state;
    s32 r;

    if (QueryIntrContext() != 0)
        return -100;
    if ((u32)priority >= 127)
        return -403;
    CpuSuspendIntr(&state);
    t = th.current;
    if (priority == 0)
        priority = t->priority;
    q = &th.ready[priority];
    if (func_066AC(q) == 0) {
        if (priority == t->priority)
            goto yield;     /* retail puts the yield last: an if / else here does not */
        t = (Thread *)th.ready[priority].next;
        func_066C0(&t->queue);
        func_066F8(q, &t->queue);
    }
    CpuResumeIntr(state);
    return 0;
yield:
    t->status = 2;
    func_0049C(t);
    th.next = 0;
    return func_00474(0, 0, state, 0);
}

/* 0x01bbc, export 17. */
s32 iRotateThreadReadyQueue(s32 priority)
{
    Thread *t;
    ListNode *q;

    if (QueryIntrContext() == 0)
        return -100;
    t = th.current;
    if (priority != 0) {
        if ((u32)(priority - 1) >= 126)
            return -403;
    } else {
        priority = func_00678();
        if (t->priority < priority)
            priority = t->priority;
    }
    q = &th.ready[priority];
    if (func_066AC(q) == 0) {
        if (priority == t->priority) {
            t->status = 2;
            func_0049C(t);
            th.next = 0;
        } else {
            t = (Thread *)th.ready[priority].next;
            func_066C0(&t->queue);
            func_066F8(q, &t->queue);
        }
    }
    return 0;
}

/* 0x01cb4, export 18. */
s32 ReleaseWaitThread(s32 thid)
{
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    t = ID_PTR(thid);
    if (thid == 0 || t == th.current) {
        CpuResumeIntr(state);
        return -406;
    }
    if (t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -407;
    }
    if (t->status != 4) {
        CpuResumeIntr(state);
        return -416;
    }
    t->context->v0 = -418;
    func_066C0(&t->queue);
    t->status = 2;
    if (t->wait_type == 2)
        CancelAlarm((s32 (*)(void *))func_02BE8, t);
    else if (t->wait_type >= 2) {
        if (t->wait_type < 8)
            t->wait_object->waiting--;
    }
    return func_005D8(t, state);
}

/* 0x01df4, export 19. */
s32 iReleaseWaitThread(s32 thid)
{
    Thread *t;

    if (QueryIntrContext() == 0)
        return -100;
    if (thid == 0)
        return -406;
    t = ID_PTR(thid);
    if (t->type != 0x7f01)
        return -407;
    if ((t->tag & 0x3f) != ((thid >> 1) & 0x3f))
        return -407;
    if (t->status != 4)
        return -416;
    t->context->v0 = -418;
    func_066C0(&t->queue);
    t->status = 2;
    if (t->wait_type == 2)
        iCancelAlarm((s32 (*)(void *))func_02BE8, t);
    else if (t->wait_type >= 2) {
        if (t->wait_type < 8)
            t->wait_object->waiting--;
    }
    func_0049C(t);
    th.next = 0;
    return 0;
}

/* 0x01ef0, export 20: the current thread's id (its address << 5 | tag << 1 | 1); -100 in
   an interrupt. */
s32 GetThreadId(void)
{
    Thread *t = th.current;

    if (QueryIntrContext() != 0)
        return -100;
    return ((u32)t << 5) | ((t->tag & 0x3f) << 1) | 1;
}

/* 0x01f44, export 42. */
s32 GetThreadCurrentPriority(void)
{
    Thread *t = th.current;

    if (QueryIntrContext() != 0)
        return -100;
    return t->priority;
}

/* 0x01f7c: the free stack below the caller's frame; below 0xa8 bytes the thread is
   stopped. */
s32 func_01F7C(void)
{
    s32 free;

    free = (u8 *)&free - (u8 *)th.current->stack;
    if (free < 0xa8) {
        CpuDisableIntr();
        Kprintf("CheckThreadStack()\n");
        __builtin_alloca(32);
        func_00474(0, 0, 0, 0);
    }
    return free;
}

/* 0x01ff8, export 21: 0 in an interrupt. */
s32 CheckThreadStack(void)
{
    if (QueryIntrContext() != 0)
        return 0;
    return func_01F7C();
}

/* 0x02028: fills a ReferThreadStatus record (0x44 bytes). */
void func_02028(Thread *t, u32 *info)
{
    Thread *w;

    memset(info, 0, 0x44);
    info[2] = t->status;
    info[8] = t->priority;
    info[7] = t->init_priority;
    info[3] = (u32)t->entry;
    info[4] = (u32)t->stack;
    info[5] = t->stack_size;
    info[6] = (u32)t->gp;
    info[0] = t->attr;
    info[1] = t->option;
    if (info[2] == 4) {
        info[9] = t->wait_type;
        if (t->wait_type == 2)
            info[10] = (u32)t->wait_object;
        else if ((w = (Thread *)t->wait_object) != 0)
            info[10] = MAKE_ID(w);
    }
    info[11] = t->wakeup_count;
    if (info[2] != 0x10 && info[2] != 1)
        info[12] = (u32)t->context;
    else
        info[12] = 0;
}

/* 0x02160: fills a ReferThreadRunStatus record. */
void func_02160(Thread *t, u32 *info)
{
    Thread *w;

    info[0] = t->status;
    info[1] = t->priority;
    if (info[0] == 4) {
        info[2] = t->wait_type;
        if (t->wait_type == 2)
            info[3] = (u32)t->wait_object;
        else if ((w = (Thread *)t->wait_object) != 0)
            info[3] = MAKE_ID(w);
    }
    info[4] = t->wakeup_count;
    if (info[0] != 0x10 && info[0] != 1)
        info[5] = (u32)t->context;
    info[7] = t->run_clocks_hi;
    info[6] = t->run_clocks_lo;
    info[8] = t->intr_preempt_count;
    info[9] = t->thread_preempt_count;
    info[10] = t->release_count;
}

/* 0x02240: a thread from its id (0 means the current thread when self is set), or -407. */
Thread *func_02240(s32 thid, s32 self)
{
    Thread *t;

    if (thid == 0 && self != 0)
        return th.current;
    t = ID_PTR(thid);
    if (thid <= 0 || t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f))
        return (Thread *)-407;
    return t;
}

/* 0x0229c, export 46: the bytes still 0xff at the bottom of the stack. */
/* NOT MATCHED (10 words): saved registers swapped: retail keeps the thread / stack in s1
   and the word count in s0. Tried the declarations in other orders and the two loads in
   either order. */
s32 GetThreadStackFreeSize(s32 thid)
{
    u32 words, i;
    u32 *stack;
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    t = func_02240(thid, 1);
    if ((s32)t < 0) {
        CpuResumeIntr(state);
        return (s32)t;
    }
    stack = t->stack;
    words = t->stack_size / 4;
    CpuResumeIntr(state);
    for (i = 0; i < words; i++)
        if (stack[i] != -1)
            break;
    return i * 4;
}

/* 0x0234c, export 22. */
s32 ReferThreadStatus(s32 thid, u32 *info)
{
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    t = func_02240(thid, 1);
    if ((s32)t < 0) {
        CpuResumeIntr(state);
        return (s32)t;
    }
    func_02028(t, info);
    CpuResumeIntr(state);
    return 0;
}

/* 0x023d0, export 23. */
s32 iReferThreadStatus(s32 thid, u32 *info)
{
    Thread *t;

    if (thid == 0)
        return -406;
    t = ID_PTR(thid);
    if (t->type != 0x7f01)
        return -407;
    if ((t->tag & 0x3f) != ((thid >> 1) & 0x3f))
        return -407;
    func_02028(t, info);
    return 0;
}

/* 0x02430, export 45. */
s32 ReferThreadRunStatus(s32 thid, u32 *info, u32 size)
{
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    t = func_02240(thid, 1);
    if ((s32)t < 0) {
        CpuResumeIntr(state);
        return (s32)t;
    }
    if (size < 0x2c) {
        CpuResumeIntr(state);
        return -432;
    }
    memset(info, 0, size);
    func_02160(t, info);
    CpuResumeIntr(state);
    return 0;
}

/* 0x024ec, export 41. */
u32 GetSystemStatusFlag(void)
{
    return th.system_status_flag;
}

/* 0x024fc, export 44. */
s32 ReferSystemStatus(u32 *info, u32 size)
{
    s32 state, r;

    if (size < 0x1c)
        return -1;
    memset(info, 0, size);
    r = CpuSuspendIntr(&state);
    if (QueryIntrContext() != 0)
        info[0] = 4;
    else if (r == -102)
        info[0] = 3;
    else
        info[0] = 0;
    info[1] = 32;
    info[3] = th.idle->run_clocks_hi;
    info[2] = th.idle->run_clocks_lo;
    info[7] = th.thread_switch_count;
    info[6] = th.idle->intr_preempt_count;
    CpuResumeIntr(state);
    return 0;
}

/* 0x025e0, export 47: the ids of all threads (1), of the objects of one type (2-6), of
   the sleeping (7), delayed (8) or dormant (9) threads, or of the threads waiting on an
   object (its id). */
s32 GetThreadmanIdList(s32 type, s32 *buf, s32 size, s32 *count)
{
    ThreadmanState *s = &th;
    Thread *t;
    ListNode *list, *p;
    WaitObject *obj;
    s32 total, n;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    if (type == 1) {
        t = s->thread_list;
        n = total = 0;
        for (; t != 0; t = t->next_thread) {
            if (t == s->idle)
                continue;
            if (total < size) {
                n++;
                *buf++ = MAKE_ID(t);
            }
            total++;
        }
    } else {
        switch (type) {
        case 2:
            list = &s->sema_list;
            break;
        case 3:
            list = &s->evf_list;
            break;
        case 4:
            list = &s->mbx_list;
            break;
        case 5:
            list = &s->vpl_list;
            break;
        case 6:
            list = &s->fpl_list;
            break;
        case 7:
            list = &s->sleeping;
            break;
        case 8:
            list = &s->delayed;
            break;
        case 9:
            list = &s->dormant;
            break;
        default:
            obj = ID_PTR(type);
            if (type < 0 || obj->type < 0x7f02 || obj->type >= 0x7f07
                || (obj->tag & 0x3f) != ((type >> 1) & 0x3f)) {
                CpuResumeIntr(state);
                return -431;
            }
            list = &obj->waiters;
            break;
        }
        n = total = 0;
        for (p = list->next; p != list; p = p->next) {
            if (total < size) {
                n++;
                *buf++ = MAKE_ID((WaitObject *)p);
            }
            total++;
        }
    }
    CpuResumeIntr(state);
    if (count != 0)
        *count = total;
    return n;
}

/* 0x027e4, export 24. */
s32 SleepThread(void)
{
    ThreadmanState *s;
    Thread *cur;
    void *ra;
    s32 state;
    s32 r;

    asm volatile("move %0, $31" : "=r"(ra));   /* the caller's return address */
    if (QueryIntrContext() != 0)
        return -100;
    if (CpuSuspendIntr(&state) == -102 && (th.debug_flags & 8))
        Kprintf("WARNING: SleepThread KE_CAN_NOT_WAIT\n");
    func_01F7C();
    s = &th;
    cur = s->current;
    if (cur->wakeup_count == 0) {
        cur->status = 4;
        cur->wait_type = 1;
        cur->wait_object = 0;
        cur->wait_return = ra;
        s->next = 0;
        func_066F8(&s->sleeping, &cur->queue);
        r = func_00474(0, 0, state, 1);
    } else {
        cur->wakeup_count--;
        CpuResumeIntr(state);
        r = 0;
    }
    return r;
}

/* 0x028c8, export 25. */
s32 WakeupThread(s32 thid)
{
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (thid == 0)
        return -406;
    CpuSuspendIntr(&state);
    t = ID_PTR(thid);
    if (t == th.current) {
        CpuResumeIntr(state);
        return -406;
    }
    if (t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -407;
    }
    if (t->status == 0x10) {
        CpuResumeIntr(state);
        return -413;
    }
    if (t->status == 4 && t->wait_type == 1) {
        func_066C0(&t->queue);
        t->status = 2;
        return func_005D8(t, state);
    }
    t->wakeup_count++;
    CpuResumeIntr(state);
    return 0;
}

/* 0x029e8, export 26. */
s32 iWakeupThread(s32 thid)
{
    Thread *t;

    if (QueryIntrContext() == 0)
        return -100;
    if (thid == 0)
        return -406;
    t = ID_PTR(thid);
    if (t->type != 0x7f01)
        return -407;
    if ((t->tag & 0x3f) != ((thid >> 1) & 0x3f))
        return -407;
    if (t->status == 0x10)
        return -413;
    if (t->status == 4 && t->wait_type == 1) {
        func_066C0(&t->queue);
        t->status = 2;
        func_0049C(t);
        th.next = 0;
    } else
        t->wakeup_count++;
    return 0;
}

/* 0x02ac0, export 27: returns the count it cleared. */
s32 CancelWakeupThread(s32 thid)
{
    Thread *t;
    s32 state;
    s32 n;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    if (thid == 0)
        t = th.current;
    else {
        t = ID_PTR(thid);
        if (t->type != 0x7f01 || (t->tag & 0x3f) != ((thid >> 1) & 0x3f)) {
            CpuResumeIntr(state);
            return -407;
        }
    }
    n = t->wakeup_count;
    t->wakeup_count = 0;
    CpuResumeIntr(state);
    return n;
}

/* 0x02b5c, export 28. */
s32 iCancelWakeupThread(s32 thid)
{
    Thread *t;
    s32 n;

    if (QueryIntrContext() == 0)
        return -100;
    if (thid == 0)
        return -406;
    t = ID_PTR(thid);
    if (t->type != 0x7f01)
        return -407;
    if ((t->tag & 0x3f) != ((thid >> 1) & 0x3f))
        return -407;
    n = t->wakeup_count;
    t->wakeup_count = 0;
    return n;
}

/* 0x02bc8 - 0x02be0, exports 29-32: not supported. */
s32 SuspendThread(s32 thid)
{
    return -1;
}

s32 iSuspendThread(s32 thid)
{
    return -1;
}

s32 ResumeThread(s32 thid)
{
    return -1;
}

s32 iResumeThread(s32 thid)
{
    return -1;
}

/* 0x02be8: the alarm handler that ends a DelayThread. */
s32 func_02BE8(Thread *t)
{
    func_066C0(&t->queue);
    t->status = 2;
    func_0049C(t);
    th.next = 0;
    return 0;
}

/* 0x02c28, export 33. */
s32 DelayThread(u32 usec)
{
    u32 clock[2];
    Thread *t;
    void *ra;
    s32 state, r;

    asm volatile("move %0, $31" : "=r"(ra));   /* the caller's return address */
    if (QueryIntrContext() != 0)
        return -100;
    USec2SysClock(usec, clock);
    if (CpuSuspendIntr(&state) == -102 && (th.debug_flags & 8))
        Kprintf("WARNING: DelayThread KE_CAN_NOT_WAIT\n");
    func_01F7C();
    t = th.current;
    r = SetAlarm(clock, (s32 (*)(void *))func_02BE8, t);
    if (r == 0) {
        t->status = 4;
        t->wait_type = 2;
        t->wait_object = (WaitObject *)usec;
        t->wait_return = ra;
        th.next = 0;
        func_066F8(&th.delayed, &t->queue);
        return func_00474(0, 0, state, 1);
    }
    CpuResumeIntr(state);
    return r;
}

/* 0x02d50, thevent export 4. */
s32 CreateEventFlag(iop_event_t *param)
{
    EventFlag *e;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (param->attr & ~2)
        return -401;
    CpuSuspendIntr(&state);
    e = func_06720(0x7f03, sizeof(EventFlag));
    if (e == 0) {
        CpuResumeIntr(state);
        return -400;
    }
    e->h.tag = ++th.evf_count;
    e->h.attr = param->attr;
    e->h.option = param->option;
    e->bits = param->bits;
    e->init_bits = param->bits;
    func_066A0(&e->h.waiters);
    func_066F8(&th.evf_list, &e->h.queue);
    CpuResumeIntr(state);
    return MAKE_ID(&e->h);
}

/* 0x02e50, thevent export 5: the waiting threads are woken with -425. */
s32 DeleteEventFlag(s32 evfid)
{
    EventFlag *e;
    ListNode *p;
    Thread *t;
    s32 waiting;
    s32 state;
    s32 r;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03 || (e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -409;
    }
    p = e->h.waiters.next;
    while (p != &e->h.waiters) {
        t = (Thread *)p;
        p = p->next;
        t->context->v0 = -425;
        func_066C0(&t->queue);
        t->status = 2;
        func_0049C(t);
    }
    waiting = e->h.waiting;
    func_066C0(&e->h.queue);
    func_06780((HeapObject *)e);
    if (waiting == 0) {
        CpuResumeIntr(state);
        r = 0;
    } else {
        th.next = 0;
        r = func_00474(0, 0, state, 0);
    }
    return r;
}

/* 0x02f78, thevent export 6: wakes every waiter whose condition holds, in queue order;
   one woken thread may run at once (func_005D8), more ask for a new choice. */
/* NOT MATCHED (476 against 472 bytes; sixty-third pass, was 480): retail's block layout
   now: the n > 0 case jumps (bgtz) to the wake-up code placed after the shared
   "CpuResumeIntr; return 0" (written as `goto wake`; the bytes cannot tell a goto from
   another spelling that gives this layout). Left: retail holds t in a1 (here a0), so it
   copies t to a0 for func_066C0 in the delay slot of the wait_mode & 0x10 test and t to
   "last" in the waiting count's load delay slot; here "last = t" needs a slot of its own
   (one word longer). Tried in the sixty-third pass, no change in t's register: "last = t"
   after the count or after the call, func_066C0(&last->queue), t used for the status
   and func_0049C, five declaration orders, the walk as a while loop with both tests, the
   next pointer read as t->queue.next. Layout forms tried: "n = 0" at the top with the
   n == 1 / n <= 0 (or n == 0) tests after the if (484 bytes). Tried in the forty-first
   pass, no change: the n > 0 block with its own CpuResumeIntr / return, "if (n <= 0)",
   "if (n == 0)", "else if (n > 0)". Tried before: the condition as if / else, the wait
   bits in their own variable. */
s32 SetEventFlag(s32 evfid, u32 bits)
{
    u32 ok;
    EventFlag *e;
    ListNode *p;
    Thread *t, *last;
    u32 *res;
    s32 n;
    s32 state;

    last = 0;
    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03 || (e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -409;
    }
    if (bits != 0) {
        p = e->h.waiters.next;
        e->bits |= bits;
        n = 0;
        for (; p != &e->h.waiters; ) {
            if (e->bits == 0)
                break;
            t = (Thread *)p;
            p = p->next;
            bits = t->wait_bits;   /* the argument's variable reused, as retail */
            ok = (t->wait_mode & 1) ? (e->bits & bits) : ((e->bits & bits) == bits);
            if (ok) {
                res = (u32 *)t->context->v0;
                t->context->v0 = 0;
                if (res != 0)
                    *res = e->bits;
                if (t->wait_mode & 0x10)
                    e->bits = 0;
                n++;
                last = t;
                e->h.waiting--;
                func_066C0(&t->queue);
                last->status = 2;
                func_0049C(last);
            }
        }
        if (n == 1) {
            func_00568(last, last->priority);
            return func_005D8(last, state);
        }
        if (n > 0)
            goto wake;   /* puts the wake-up after the shared return, as retail */
    }
    CpuResumeIntr(state);
    return 0;
wake:
    th.next = 0;
    return func_00474(0, 0, state, 0);
}

/* 0x03150, thevent export 7. */
/* Matched in the forty-first pass: the any / all test written as one conditional
   expression (retail loads wait_mode before wait_bits, and evfid's register is reused
   for t). The thirty-ninth pass's "ok = e->bits & bits; if (!any) ok = ok == bits" form
   was 352 bytes against 348 with the saved registers exchanged. */
s32 iSetEventFlag(s32 evfid, u32 bits)
{
    u32 ok;
    EventFlag *e;
    ListNode *p;
    Thread *t;
    u32 *res;

    if (QueryIntrContext() == 0)
        return -100;
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03)
        return -409;
    if ((e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f))
        return -409;
    if (bits != 0) {
        p = e->h.waiters.next;
        e->bits |= bits;
        for (; p != &e->h.waiters; ) {
            if (e->bits == 0)
                break;
            t = (Thread *)p;
            p = p->next;
            bits = t->wait_bits;   /* the argument's variable reused, as retail */
            ok = (t->wait_mode & 1) ? (e->bits & bits) : ((e->bits & bits) == bits);
            if (ok) {
                res = (u32 *)t->context->v0;
                t->context->v0 = 0;
                if (res != 0)
                    *res = e->bits;
                if (t->wait_mode & 0x10)
                    e->bits = 0;
                e->h.waiting--;
                func_066C0(&t->queue);
                t->status = 2;
                func_0049C(t);
                th.next = 0;
            }
        }
    }
    return 0;
}

/* 0x032ac, thevent export 8: bits = bits & mask. */
s32 ClearEventFlag(s32 evfid, u32 mask)
{
    EventFlag *e;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03 || (e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -409;
    }
    e->bits &= mask;
    CpuResumeIntr(state);
    return 0;
}

/* 0x03344, thevent export 9. */
s32 iClearEventFlag(s32 evfid, u32 mask)
{
    EventFlag *e;

    if (QueryIntrContext() == 0)
        return -100;
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03)
        return -409;
    if ((e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f))
        return -409;
    e->bits &= mask;
    return 0;
}

/* 0x033c0, thevent export 10: mode bit 0 = any bit (else all), bit 4 = clear on success;
   a second waiter needs the multi-wait attribute (2), else -422. */
s32 WaitEventFlag(s32 evfid, u32 bits, s32 mode, u32 *resbits)
{
    u32 ok;
    EventFlag *e;
    ThreadmanState *ts;
    Thread *cur;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (mode & ~0x11)
        return -405;
    if (bits == 0)
        return -423;
    if (CpuSuspendIntr(&state) == -102 && (th.debug_flags & 8))
        Kprintf("WARNING: WaitEventFlag KE_CAN_NOT_WAIT\n");
    func_01F7C();
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03 || (e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -409;
    }
    if (!(e->h.attr & 2) && e->h.waiting > 0) {
        CpuResumeIntr(state);
        return -422;
    }
    if (mode & 1)
        ok = e->bits & bits;
    else
        ok = (e->bits & bits) == bits;
    if (ok) {
        if (resbits != 0)
            *resbits = e->bits;
        if (mode & 0x10)
            e->bits = 0;
        CpuResumeIntr(state);
        return 0;
    }
    ts = &th;
    cur = ts->current;
    cur->status = 4;
    cur->wait_type = 4;
    cur->wait_object = &e->h;
    cur->wait_bits = bits;
    cur->wait_mode = mode;
    ts->next = 0;
    e->h.waiting++;
    func_066F8(&e->h.waiters, &cur->queue);
    return func_00474(resbits, 0, state, 1);
}

/* 0x035a0, thevent export 11: -421 when the condition does not hold. */
s32 PollEventFlag(s32 evfid, u32 bits, s32 mode, u32 *resbits)
{
    u32 ok;
    EventFlag *e;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (mode & ~0x11)
        return -405;
    if (bits == 0)
        return -423;
    CpuSuspendIntr(&state);
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03 || (e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -409;
    }
    if (!(e->h.attr & 2) && e->h.waiting > 0) {
        CpuResumeIntr(state);
        return -422;
    }
    if (mode & 1)
        ok = e->bits & bits;
    else
        ok = (e->bits & bits) == bits;
    if (ok) {
        if (resbits != 0)
            *resbits = e->bits;
        if (mode & 0x10)
            e->bits = 0;
        CpuResumeIntr(state);
        return 0;
    }
    CpuResumeIntr(state);
    return -421;
}

/* 0x03700: fills a ReferEventFlagStatus record. */
void func_03700(EventFlag *e, u32 *info)
{
    info[0] = e->h.attr;
    info[3] = e->bits;
    info[2] = e->init_bits;
    info[4] = e->h.waiting;
    info[1] = e->h.option;
}

/* 0x0373c, thevent export 13. */
s32 ReferEventFlagStatus(s32 evfid, u32 *info)
{
    EventFlag *e;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03 || (e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -409;
    }
    func_03700(e, info);
    CpuResumeIntr(state);
    return 0;
}

/* 0x037d4, thevent export 14. */
s32 iReferEventFlagStatus(s32 evfid, u32 *info)
{
    EventFlag *e;

    if (QueryIntrContext() == 0)
        return -100;
    e = ID_PTR(evfid);
    if (e->h.type != 0x7f03)
        return -409;
    if ((e->h.tag & 0x3f) != ((evfid >> 1) & 0x3f))
        return -409;
    func_03700(e, info);
    return 0;
}

/* 0x03850, thsemap export 4. */
s32 CreateSema(iop_sema_t *param)
{
    Sema *s;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (param->attr & ~0x101)
        return -401;
    CpuSuspendIntr(&state);
    s = func_06720(0x7f02, sizeof(Sema));
    if (s == 0) {
        CpuResumeIntr(state);
        return -400;
    }
    s->h.tag = ++th.sema_count;
    s->h.attr = param->attr;
    s->h.option = param->option;
    s->init = s->count = param->initial;
    s->max = param->max;
    func_066A0(&s->h.waiters);
    func_066F8(&th.sema_list, &s->h.queue);
    CpuResumeIntr(state);
    return MAKE_ID(&s->h);
}

/* 0x03954, thsemap export 5: the waiting threads are woken with -425. */
s32 DeleteSema(s32 semid)
{
    Sema *s;
    ListNode *p;
    Thread *t;
    s32 waiting;
    s32 state;
    s32 r;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    s = ID_PTR(semid);
    if (s->h.type != 0x7f02 || (s->h.tag & 0x3f) != ((semid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -408;
    }
    p = s->h.waiters.next;
    while (p != &s->h.waiters) {
        t = (Thread *)p;
        p = p->next;
        t->context->v0 = -425;
        func_066C0(&t->queue);
        t->status = 2;
        func_0049C(t);
    }
    waiting = s->h.waiting;
    func_066C0(&s->h.queue);
    func_06780((HeapObject *)s);
    if (waiting == 0) {
        CpuResumeIntr(state);
        r = 0;
    } else {
        th.next = 0;
        r = func_00474(0, 0, state, 0);
    }
    return r;
}

/* 0x03a7c, thsemap export 6: wakes the first waiter, else counts up (-420 at max). */
s32 SignalSema(s32 semid)
{
    Sema *s;
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    s = ID_PTR(semid);
    if (s->h.type != 0x7f02 || (s->h.tag & 0x3f) != ((semid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -408;
    }
    if (s->h.waiting == 0) {
        if (s->count < s->max) {
            s->count++;
            CpuResumeIntr(state);
            return 0;
        }
        CpuResumeIntr(state);
        return -420;
    }
    t = (Thread *)s->h.waiters.next;
    s->h.waiting--;
    func_066C0(&t->queue);
    t->status = 2;
    return func_005D8(t, state);
}

/* 0x03b64, thsemap export 7. */
s32 iSignalSema(s32 semid)
{
    Sema *s;
    Thread *t;

    if (QueryIntrContext() == 0)
        return -100;
    s = ID_PTR(semid);
    if (s->h.type != 0x7f02)
        return -408;
    if ((s->h.tag & 0x3f) != ((semid >> 1) & 0x3f))
        return -408;
    if (s->h.waiting == 0) {
        if (s->count < s->max) {
            s->count++;
            return 0;
        }
        return -420;
    }
    t = (Thread *)s->h.waiters.next;
    s->h.waiting--;
    func_066C0(&t->queue);
    t->status = 2;
    t->context->v0 = 0;
    func_0049C(t);
    th.next = 0;
    return 0;
}

/* 0x03c34, thsemap export 8: waiters queue in arrival order, or by priority with attr
   bit 0. */
s32 WaitSema(s32 semid)
{
    Sema *s;
    ListNode *p;
    ThreadmanState *ts;
    Thread *cur;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (CpuSuspendIntr(&state) == -102 && (th.debug_flags & 8))
        Kprintf("WARNING: WaitSema KE_CAN_NOT_WAIT\n");
    func_01F7C();
    s = ID_PTR(semid);
    if (s->h.type != 0x7f02 || (s->h.tag & 0x3f) != ((semid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -408;
    }
    if (s->count > 0) {
        s->count--;
        CpuResumeIntr(state);
        return 0;
    }
    ts = &th;
    cur = ts->current;
    cur->status = 4;
    cur->wait_type = 3;
    cur->wait_object = &s->h;
    ts->next = 0;
    s->h.waiting++;
    if (s->h.attr & 1) {
        for (p = s->h.waiters.next; p != &s->h.waiters; p = p->next)
            if (cur->priority < ((Thread *)p)->priority)
                break;
    } else
        p = &s->h.waiters;
    func_066F8(p, &cur->queue);
    return func_00474(0, 0, state, 1);
}

/* 0x03da4, thsemap export 9: -419 at zero. */
s32 PollSema(s32 semid)
{
    Sema *s;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    s = ID_PTR(semid);
    if (s->h.type != 0x7f02 || (s->h.tag & 0x3f) != ((semid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -408;
    }
    if (s->count > 0) {
        s->count--;
        CpuResumeIntr(state);
        return 0;
    }
    CpuResumeIntr(state);
    return -419;
}

/* 0x03e4c: fills a ReferSemaStatus record. */
void func_03E4C(Sema *s, u32 *info)
{
    info[0] = s->h.attr;
    info[4] = s->count;
    info[3] = s->max;
    info[2] = s->init;
    info[5] = s->h.waiting;
    info[1] = s->h.option;
}

/* 0x03e94, thsemap export 11. */
s32 ReferSemaStatus(s32 semid, u32 *info)
{
    Sema *s;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    s = ID_PTR(semid);
    if (s->h.type != 0x7f02 || (s->h.tag & 0x3f) != ((semid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -408;
    }
    func_03E4C(s, info);
    CpuResumeIntr(state);
    return 0;
}

/* 0x03f2c, thsemap export 12. */
s32 iReferSemaStatus(s32 semid, u32 *info)
{
    Sema *s;

    if (QueryIntrContext() == 0)
        return -100;
    s = ID_PTR(semid);
    if (s->h.type != 0x7f02)
        return -408;
    if ((s->h.tag & 0x3f) != ((semid >> 1) & 0x3f))
        return -408;
    func_03E4C(s, info);
    return 0;
}

/* 0x03fb0, thmsgbx export 4. */
s32 CreateMbx(iop_mbx_t *param)
{
    Mbx *m;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (param->attr & ~5)
        return -401;
    CpuSuspendIntr(&state);
    m = func_06720(0x7f04, sizeof(Mbx));
    if (m == 0) {
        CpuResumeIntr(state);
        return -400;
    }
    m->h.tag = ++th.mbx_count;
    m->h.attr = param->attr;
    m->h.option = param->option;
    func_066A0(&m->h.waiters);
    func_066F8(&th.mbx_list, &m->h.queue);
    CpuResumeIntr(state);
    return MAKE_ID(&m->h);
}

/* 0x04098, thmsgbx export 5: the waiting threads are woken with -425. */
s32 DeleteMbx(s32 mbxid)
{
    Mbx *m;
    ListNode *p;
    Thread *t;
    s32 waiting;
    s32 state;
    s32 r;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    m = ID_PTR(mbxid);
    if (m->h.type != 0x7f04 || (m->h.tag & 0x3f) != ((mbxid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -410;
    }
    p = m->h.waiters.next;
    while (p != &m->h.waiters) {
        t = (Thread *)p;
        p = p->next;
        t->context->v0 = -425;
        func_066C0(&t->queue);
        t->status = 2;
        func_0049C(t);
    }
    waiting = m->h.waiting;
    func_066C0(&m->h.queue);
    func_06780((HeapObject *)m);
    if (waiting == 0) {
        CpuResumeIntr(state);
        r = 0;
    } else {
        th.next = 0;
        r = func_00474(0, 0, state, 0);
    }
    return r;
}

/* 0x041c0: puts a message in the box's circular list (last points at the newest); with
   attr bit 2 in priority order (a lower number first; equal numbers in arrival order). */
void func_041C0(Mbx *m, Message *msg)
{
    Message *p;

    m->count++;
    if (m->last == 0) {
        m->last = msg;
        msg->next = msg;
        return;
    }
    if (!(m->h.attr & 4)) {
        msg->next = m->last->next;
        m->last->next = msg;
        m->last = msg;
        return;
    }
    p = m->last;
    while (msg->priority >= p->next->priority) {
        p = p->next;
        if (p == m->last) {
            m->last = msg;
            break;
        }
    }
    msg->next = p->next;
    p->next = msg;
}

/* 0x04274, thmsgbx export 6: a waiting receiver gets the message at once. */
s32 SendMbx(s32 mbxid, Message *msg)
{
    Mbx *m;
    Thread *t;
    Message **res;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    m = ID_PTR(mbxid);
    if (m->h.type != 0x7f04 || (m->h.tag & 0x3f) != ((mbxid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -410;
    }
    if (m->h.waiting > 0) {
        t = (Thread *)m->h.waiters.next;
        m->h.waiting--;
        func_066C0(&t->queue);
        t->status = 2;
        res = (Message **)t->context->v0;
        t->context->v0 = 0;
        if (res != 0)
            *res = msg;
        return func_005D8(t, state);
    }
    func_041C0(m, msg);
    CpuResumeIntr(state);
    return 0;
}

/* 0x04360, thmsgbx export 7. */
s32 iSendMbx(s32 mbxid, Message *msg)
{
    Mbx *m;
    Thread *t;
    Message **res;

    if (QueryIntrContext() == 0)
        return -100;
    m = ID_PTR(mbxid);
    if (m->h.type != 0x7f04)
        return -410;
    if ((m->h.tag & 0x3f) != ((mbxid >> 1) & 0x3f))
        return -410;
    if (m->h.waiting > 0) {
        t = (Thread *)m->h.waiters.next;
        m->h.waiting--;
        func_066C0(&t->queue);
        t->status = 2;
        res = (Message **)t->context->v0;
        t->context->v0 = 0;
        if (res != 0)
            *res = msg;
        func_0049C(t);
        th.next = 0;
        return 0;
    }
    func_041C0(m, msg);
    return 0;
}

/* 0x04430, thmsgbx export 8: takes the oldest (or first by priority) message. */
s32 ReceiveMbx(Message **pmsg, s32 mbxid)
{
    Mbx *m;
    Message *msg, *last;
    ListNode *p;
    ThreadmanState *ts;
    Thread *cur;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (CpuSuspendIntr(&state) == -102 && (th.debug_flags & 8))
        Kprintf("WARNING: ReceiveMbx:KE_CAN_NOT_WAIT\n");
    m = ID_PTR(mbxid);
    if (m->h.type != 0x7f04 || (m->h.tag & 0x3f) != ((mbxid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -410;
    }
    if (m->count > 0) {
        last = m->last;
        m->count--;
        msg = last->next;
        if (msg == msg->next)
            m->last = 0;
        else
            last->next = msg->next;
        *pmsg = msg;
        CpuResumeIntr(state);
        return 0;
    }
    ts = &th;
    cur = ts->current;
    cur->status = 4;
    cur->wait_type = 5;
    cur->wait_object = &m->h;
    ts->next = 0;
    m->h.waiting++;
    if (m->h.attr & 1) {
        for (p = m->h.waiters.next; p != &m->h.waiters; p = p->next)
            if (cur->priority < ((Thread *)p)->priority)
                break;
    } else
        p = &m->h.waiters;
    func_066F8(p, &cur->queue);
    return func_00474(pmsg, 0, state, 1);
}

/* 0x045d4, thmsgbx export 9: -424 when empty. */
s32 PollMbx(Message **pmsg, s32 mbxid)
{
    Mbx *m;
    Message *msg, *last;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    m = ID_PTR(mbxid);
    if (m->h.type != 0x7f04 || (m->h.tag & 0x3f) != ((mbxid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -410;
    }
    if (m->count > 0) {
        last = m->last;
        m->count--;
        msg = last->next;
        if (msg == msg->next)
            m->last = 0;
        else
            last->next = msg->next;
        *pmsg = msg;
        CpuResumeIntr(state);
        return 0;
    }
    CpuResumeIntr(state);
    return -424;
}

/* 0x046b8: fills a ReferMbxStatus record (the first message is read through last even
   when the box is empty, i.e. from address 0). */
void func_046B8(Mbx *m, u32 *info)
{
    info[0] = m->h.attr;
    info[1] = m->h.option;
    info[2] = m->h.waiting;
    info[3] = m->count;
    info[4] = (u32)m->last->next;
}

/* 0x046fc, thmsgbx export 11. */
s32 ReferMbxStatus(s32 mbxid, u32 *info)
{
    Mbx *m;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    m = ID_PTR(mbxid);
    if (m->h.type != 0x7f04 || (m->h.tag & 0x3f) != ((mbxid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -410;
    }
    func_046B8(m, info);
    CpuResumeIntr(state);
    return 0;
}

/* 0x04794, thmsgbx export 12. */
s32 iReferMbxStatus(s32 mbxid, u32 *info)
{
    Mbx *m;

    if (QueryIntrContext() == 0)
        return -100;
    m = ID_PTR(mbxid);
    if (m->h.type != 0x7f04)
        return -410;
    if ((m->h.tag & 0x3f) != ((mbxid >> 1) & 0x3f))
        return -410;
    func_046B8(m, info);
    return 0;
}

/* 0x04810, thvpool export 4: a heap of the given size (attr 0x200: from the top). */
s32 CreateVpl(iop_vpl_param *param)
{
    Vpl *v;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (param->attr & ~0x201)
        return -401;
    if (param->size == 0)
        return -427;
    CpuSuspendIntr(&state);
    v = func_06720(0x7f05, sizeof(Vpl));
    if (v == 0) {
        CpuResumeIntr(state);
        return -400;
    }
    v->heap = CreateHeap(param->size, (param->attr & 0x200) != 0 ? 2 : 0);
    v->size = HeapTotalFreeSize(v->heap);
    v->h.attr = param->attr;
    v->h.option = param->option;
    func_066A0(&v->h.waiters);
    func_066F8(&th.vpl_list, &v->h.queue);
    CpuResumeIntr(state);
    return MAKE_ID(&v->h);
}

/* 0x04914, thvpool export 5: the waiting threads are woken with -425. */
s32 DeleteVpl(s32 vplid)
{
    Vpl *v;
    ListNode *p;
    Thread *t;
    s32 waiting;
    s32 state;
    s32 r;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    v = ID_PTR(vplid);
    if (v->h.type != 0x7f05 || (v->h.tag & 0x3f) != ((vplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -411;
    }
    p = v->h.waiters.next;
    while (p != &v->h.waiters) {
        t = (Thread *)p;
        p = p->next;
        t->context->v0 = -425;
        func_066C0(&t->queue);
        t->status = 2;
        func_0049C(t);
    }
    waiting = v->h.waiting;
    DeleteHeap(v->heap);
    func_066C0(&v->h.queue);
    func_06780((HeapObject *)v);
    if (waiting == 0) {
        CpuResumeIntr(state);
        r = 0;
    } else {
        th.next = 0;
        r = func_00474(0, 0, state, 0);
    }
    return r;
}

/* 0x04a48, thvpool export 6: the size is kept in the context's v0 word while waiting. */
s32 AllocateVpl(s32 vplid, s32 size)
{
    Vpl *v;
    ListNode *p;
    void *block;
    ThreadmanState *ts;
    Thread *cur;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (CpuSuspendIntr(&state) == -102 && (th.debug_flags & 8))
        Kprintf("WARNING: AllocateVpl KE_CAN_NOT_WAIT\n");
    v = ID_PTR(vplid);
    if (v->h.type != 0x7f05 || (v->h.tag & 0x3f) != ((vplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -411;
    }
    if (size == 0 || v->size < size) {
        CpuResumeIntr(state);
        return -427;
    }
    block = AllocHeapMemory(v->heap, size);
    if (block != 0) {
        CpuResumeIntr(state);
        return (s32)block;
    }
    ts = &th;
    cur = ts->current;
    cur->status = 4;
    cur->wait_type = 6;
    cur->wait_object = &v->h;
    ts->next = 0;
    v->h.waiting++;
    if (v->h.attr & 1) {
        for (p = v->h.waiters.next; p != &v->h.waiters; p = p->next)
            if (cur->priority < ((Thread *)p)->priority)
                break;
    } else
        p = &v->h.waiters;
    func_066F8(p, &cur->queue);
    return func_00474((void *)size, 0, state, 1);
}

/* 0x04bfc, thvpool export 7: -400 instead of waiting. */
s32 pAllocateVpl(s32 vplid, s32 size)
{
    Vpl *v;
    void *block;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    v = ID_PTR(vplid);
    if (v->h.type != 0x7f05 || (v->h.tag & 0x3f) != ((vplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -411;
    }
    if (size == 0 || v->size < size) {
        CpuResumeIntr(state);
        return -427;
    }
    block = AllocHeapMemory(v->heap, size);
    if (block != 0) {
        CpuResumeIntr(state);
        return (s32)block;
    }
    CpuResumeIntr(state);
    return -400;
}

/* 0x04ce8, thvpool export 8: no size check.
   The last test is written with the block's return first and -400 after it (fiftieth
   pass): retail then copies the result to v1 for the test, returns v0, and every error
   branch goes straight to the epilogue. Written `if (block == 0) return -400; return
   block;` it is 144 against 136 bytes; as a conditional expression or with a result
   variable 132 bytes; with a goto to a shared return 144. */
s32 ipAllocateVpl(s32 vplid, u32 size)
{
    Vpl *v;
    s32 block;

    if (QueryIntrContext() == 0)
        return -100;
    v = ID_PTR(vplid);
    if (v->h.type != 0x7f05)
        return -411;
    if ((v->h.tag & 0x3f) != ((vplid >> 1) & 0x3f))
        return -411;
    block = (s32)AllocHeapMemory(v->heap, size);
    if (block != 0)
        return block;
    return -400;
}

/* 0x04d70, thvpool export 9: a bad id gives -412 (the FPL id error, as retail); after
   the free only the first waiter is tried. */
s32 FreeVpl(s32 vplid, void *block)
{
    Vpl *v;
    Thread *t;
    void *p;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    v = ID_PTR(vplid);
    if (v->h.type != 0x7f05 || (v->h.tag & 0x3f) != ((vplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -412;
    }
    if (FreeHeapMemory(v->heap, block) < 0) {
        CpuResumeIntr(state);
        return -1;
    }
    if (v->h.waiting > 0) {
        t = (Thread *)v->h.waiters.next;
        p = AllocHeapMemory(v->heap, t->context->v0);
        if (p != 0) {
            v->h.waiting--;
            func_066C0(&t->queue);
            t->status = 2;
            t->context->v0 = (u32)p;
            return func_005D8(t, state);
        }
    }
    CpuResumeIntr(state);
    return 0;
}

/* 0x04ea0: fills a ReferVplStatus record. */
void func_04EA0(Vpl *v, u32 *info)
{
    info[0] = v->h.attr;
    info[1] = v->h.option;
    info[2] = v->size;
    info[3] = HeapTotalFreeSize(v->heap);
    info[4] = v->h.waiting;
}

/* 0x04f08, thvpool export 11. */
s32 ReferVplStatus(s32 vplid, u32 *info)
{
    Vpl *v;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    v = ID_PTR(vplid);
    if (v->h.type != 0x7f05 || (v->h.tag & 0x3f) != ((vplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -411;
    }
    func_04EA0(v, info);
    CpuResumeIntr(state);
    return 0;
}

/* 0x04fa0, thvpool export 12. */
s32 iReferVplStatus(s32 vplid, u32 *info)
{
    Vpl *v;

    if (QueryIntrContext() == 0)
        return -100;
    v = ID_PTR(vplid);
    if (v->h.type != 0x7f05)
        return -411;
    if ((v->h.tag & 0x3f) != ((vplid >> 1) & 0x3f))
        return -411;
    func_04EA0(v, info);
    return 0;
}

/* 0x05020, thfpool export 4: blocks of the size rounded up to words, attr 0x200 takes the
   memory from the top. */
s32 CreateFpl(iop_fpl_param *param)
{
    Fpl *f;
    u32 *mem;
    s32 words, bytes, i;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (param->attr & ~0x201)
        return -401;
    if (param->block_size == 0)
        return -427;
    if (param->blocks == 0)
        return -427;
    words = (param->block_size + 3) >> 2;
    bytes = words * 4;
    CpuSuspendIntr(&state);
    mem = AllocSysMemory((param->attr >> 9) & 1, param->blocks * bytes, 0);
    if (mem == 0) {
        CpuResumeIntr(state);
        return -400;
    }
    f = func_06720(0x7f06, sizeof(Fpl));
    if (f == 0) {
        FreeSysMemory(mem);
        CpuResumeIntr(state);
        return -400;
    }
    f->memory = (u8 *)mem;
    f->block_size = param->block_size;
    f->blocks = param->blocks;
    f->size = param->blocks * bytes;
    f->h.attr = param->attr;
    f->h.option = param->option;
    func_066A0(&f->h.waiters);
    func_066F8(&th.fpl_list, &f->h.queue);
    f->last = 0;
    for (i = 0; i < param->blocks; i++) {
        func_05804(f, (FplBlock *)mem);
        mem += words;
    }
    CpuResumeIntr(state);
    return MAKE_ID(&f->h);
}

/* 0x051c8, thfpool export 5: the waiting threads are woken with -425. */
s32 DeleteFpl(s32 fplid)
{
    Fpl *f;
    ListNode *p;
    Thread *t;
    s32 waiting;
    s32 state;
    s32 r;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    f = ID_PTR(fplid);
    if (f->h.type != 0x7f06 || (f->h.tag & 0x3f) != ((fplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -412;
    }
    p = f->h.waiters.next;
    while (p != &f->h.waiters) {
        t = (Thread *)p;
        p = p->next;
        t->context->v0 = -425;
        func_066C0(&t->queue);
        t->status = 2;
        func_0049C(t);
    }
    waiting = f->h.waiting;
    FreeSysMemory(f->memory);
    func_066C0(&f->h.queue);
    func_06780((HeapObject *)f);
    if (waiting == 0) {
        CpuResumeIntr(state);
        r = 0;
    } else {
        th.next = 0;
        r = func_00474(0, 0, state, 0);
    }
    return r;
}

/* 0x052fc, thfpool export 6. */
s32 AllocateFpl(s32 fplid)
{
    Fpl *f;
    ListNode *p;
    s32 block;
    ThreadmanState *ts;
    Thread *cur;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    if (CpuSuspendIntr(&state) == -102 && (th.debug_flags & 8))
        Kprintf("WARNING: AllocateFpl KE_CAN_NOT_WAIT\n");
    f = ID_PTR(fplid);
    if (f->h.type != 0x7f06 || (f->h.tag & 0x3f) != ((fplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -412;
    }
    if (f->last != 0) {
        block = (s32)func_0583C(f);
        CpuResumeIntr(state);
        return block;
    }
    ts = &th;
    cur = ts->current;
    cur->status = 4;
    cur->wait_type = 7;
    cur->wait_object = &f->h;
    ts->next = 0;
    f->h.waiting++;
    if (f->h.attr & 1) {
        for (p = f->h.waiters.next; p != &f->h.waiters; p = p->next)
            if (cur->priority < ((Thread *)p)->priority)
                break;
    } else
        p = &f->h.waiters;
    func_066F8(p, &cur->queue);
    return func_00474(0, 0, state, 1);
}

/* 0x0546c, thfpool export 7. */
s32 pAllocateFpl(s32 fplid)
{
    Fpl *f;
    s32 block;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    f = ID_PTR(fplid);
    if (f->h.type != 0x7f06 || (f->h.tag & 0x3f) != ((fplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -412;
    }
    if (f->last != 0) {
        block = (s32)func_0583C(f);
        CpuResumeIntr(state);
        return block;
    }
    CpuResumeIntr(state);
    return -400;
}

/* 0x0551c, thfpool export 8. */
s32 ipAllocateFpl(s32 fplid)
{
    Fpl *f;

    if (QueryIntrContext() == 0)
        return -100;
    f = ID_PTR(fplid);
    if (f->h.type != 0x7f06)
        return -412;
    if ((f->h.tag & 0x3f) != ((fplid >> 1) & 0x3f))
        return -412;
    if (f->last == 0)
        return -400;
    return (s32)func_0583C(f);
}

/* 0x05594, thfpool export 9: -426 for an address outside the pool; a waiting thread gets
   the block at once. */
s32 FreeFpl(s32 fplid, void *block)
{
    Fpl *f;
    Thread *t;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    f = ID_PTR(fplid);
    if (f->h.type != 0x7f06 || (f->h.tag & 0x3f) != ((fplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -412;
    }
    if ((u8 *)block < f->memory || (u8 *)block >= f->memory + f->size) {
        CpuResumeIntr(state);
        return -426;
    }
    if (f->h.waiting > 0) {
        t = (Thread *)f->h.waiters.next;
        f->h.waiting--;
        func_066C0(&t->queue);
        t->status = 2;
        t->context->v0 = (u32)block;
        return func_005D8(t, state);
    }
    func_05804(f, block);
    CpuResumeIntr(state);
    return 0;
}

/* 0x056ac: fills a ReferFplStatus record. */
void func_056AC(Fpl *f, u32 *info)
{
    info[0] = f->h.attr;
    info[1] = f->h.option;
    info[2] = f->block_size;
    info[3] = f->blocks;
    info[4] = f->free;
    info[5] = f->h.waiting;
}

/* 0x056f4, thfpool export 11. */
s32 ReferFplStatus(s32 fplid, u32 *info)
{
    Fpl *f;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    f = ID_PTR(fplid);
    if (f->h.type != 0x7f06 || (f->h.tag & 0x3f) != ((fplid >> 1) & 0x3f)) {
        CpuResumeIntr(state);
        return -412;
    }
    func_056AC(f, info);
    CpuResumeIntr(state);
    return 0;
}

/* 0x0578c, thfpool export 12. */
s32 iReferFplStatus(s32 fplid, u32 *info)
{
    Fpl *f;

    if (QueryIntrContext() == 0)
        return -100;
    f = ID_PTR(fplid);
    if (f->h.type != 0x7f06)
        return -412;
    if ((f->h.tag & 0x3f) != ((fplid >> 1) & 0x3f))
        return -412;
    func_056AC(f, info);
    return 0;
}

/* 0x05804: puts a block on the pool's circular free list (last = the newest). */
void func_05804(Fpl *f, FplBlock *b)
{
    FplBlock *last = f->last;

    f->free++;
    if (last == 0) {
        f->last = b;
        b->next = b;
        return;
    }
    b->next = last->next;
    last->next = b;
    f->last = b;
}

/* 0x0583c: takes the oldest free block, 0 if none. */
/* Matched in the fortieth pass: the count is decremented before f->last is read for the
   body (that order is what makes retail read f->last a second time). */
FplBlock *func_0583C(Fpl *f)
{
    FplBlock *last, *b;

    if (f->last == 0)
        return 0;
    f->free--;
    last = f->last;
    b = last->next;
    if (last == b)
        last = 0;
    else
        last->next = b->next;
    f->last = last;
    return b;
}

/* 0x058a0: the system time and alarms: the clock rates (boot mode 7 value 200: 25 / 1,
   else 4608 / 125, i.e. 36.864 clocks per microsecond), a 32-bit hardware timer with
   its interrupt, the first alarm (tag 1, 2 ms before the counter wraps) and 30 spare
   alarm blocks. */
/* Matched in the fortieth pass as a plain for loop (the do / while form of the
   thirty-ninth pass scheduled i = 2 and i++ differently). */
void func_058A0(void)
{
    u32 clk[2];
    Alarm *a;
    u16 *bm;
    s32 timer, i;
    s32 state;

    th.usec_mul = 4608;
    th.usec_div = 125;
    bm = QueryBootMode(7);
    if (bm != 0 && *bm == 200) {
        th.usec_mul = 25;
        th.usec_div = 1;
    }
    USec2SysClock(100, clk);
    th.alarm_min = clk[0];
    th.alarm_min2 = clk[0] << 1;
    timer = AllocHardTimer(1, 32, 1);
    th.systime_timer = timer;
    th.read_timer = GetTimerReadFunc(timer);
    RegisterIntrHandler(GetHardTimerIntrCode(timer), 1, func_05A8C, &th);
    func_066A0(&th.alarms);
    func_066A0(&th.free_alarms);
    th.alarm_count = 0;
    CpuSuspendIntr(&state);
    a = func_065AC();
    func_066F8(&th.alarms, &a->queue);
    USec2SysClock(2000, clk);
    a->target = 0x100000000LL - clk[0];
    th.alarm_active = 1;
    for (i = 2; i < 32; i++) {
        a = func_06720(0, sizeof(Alarm));
        a->tag = ++th.alarm_count;
        func_06618(a);
    }
    SetTimerMode(timer, 0);
    SetTimerCompare(timer, clk[0]);
    SetTimerCounter(timer, 0);
    SetTimerMode(timer, 0x70);
    EnableIntr(GetHardTimerIntrCode(timer));
    CpuResumeIntr(state);
}

/* 0x05a8c: the system timer's interrupt handler (argument: the state): counts the
   counter wraps and runs the alarms that are due, in time order. A handler's result is
   the next interval (at least alarm_min); 0 ends the alarm. The tag 1 alarm moves on by
   2^32 clocks. */
/* Matched in the fifty-first pass. What matches, and why it is written so:
   - the overflow count and last_count are written through volatile views (retail keeps
     the increment and the store in order, with a nop in the load delay; only when both
     accesses are volatile does this compiler leave them so; one of them alone is not
     enough);
   - the loop is "for (...; ; a = next)" with `continue` on the freed path (retail's
     freed path jumps to the shared "a = next" at the loop's end);
   - each re-insert path re-adds through a block-local copy of the alarm pointer (retail
     does the 64-bit add through a1, the call's argument register, on both paths, and the
     two calls share one jal);
   - the clamp is a conditional expression in the add (retail tests the handler result in
     v0 and copies it to a0 in the delay slot). Bytes do not tell this from a separate
     "u32 d = r; if (r < min) d = min;" or from the result tested in its own block-local
     variable before "r = res": all three are exact. */
s32 func_05A8C(ThreadmanState *s)
{
    u32 status, now, r;
    ListNode *head;
    Alarm *a, *next;
    s64 t;

    status = GetTimerStatus(s->systime_timer);
    now = GetTimerCounter(s->systime_timer);
    if (status & 0x1000) {
        (*(volatile u32 *)&s->timer_overflows)++;
        *(volatile u32 *)&s->last_count = now;
    }
    head = &s->alarms;
    if (status & 0x800) {
        for (a = (Alarm *)s->alarms.next; ; a = next) {
            now = GetTimerCounter(s->systime_timer);
            if (now < s->last_count && (GetTimerStatus(s->systime_timer) & 0x1000)) {
                (*(volatile u32 *)&s->timer_overflows)++;
                *(volatile u32 *)&s->last_count = now;
            }
            t = func_0668C(s->timer_overflows, now);
            if (&a->queue == head)
                break;
            next = (Alarm *)a->queue.next;
            if (t < a->target)
                break;
            func_066C0(&a->queue);
            if (a->tag == 1) {
                Alarm *q = a;
                q->target += 0x100000000LL;   /* a periodic alarm: one turn of the low word */
                func_062BC(head, q);
            } else {
                r = a->handler(a->arg);
                if (r == 0) {
                    func_06618(a);            /* handler said stop: free the alarm */
                    s->alarm_active--;
                    continue;
                }
                {
                    Alarm *q = a;
                    q->target += (r < s->alarm_min) ? s->alarm_min : r;
                    func_062BC(head, q);
                }
            }
        }
        func_05C98(s->systime_timer, t, &th.alarms);
    }
    return 1;
}

/* 0x05c98: sets the timer's compare value for the next alarm; alarms due within
   alarm_min2 clocks of the first are taken together. */
void func_05C98(s32 timer, s64 now, ListNode *alarms)
{
    Alarm *first, *last, *p;
    s64 d;

    first = last = (Alarm *)alarms->next;
    p = last;
    if (&last->queue != alarms) {
        do {
            if (!(p->target < first->target + th.alarm_min2))
                break;
            last = p;
            p = (Alarm *)last->queue.next;
        } while (&p->queue != alarms);
    }
    d = last->target - now;
    if (d < th.alarm_min2)
        SetTimerCompare(timer, GetTimerCounter(timer) + th.alarm_min2);
    else
        SetTimerCompare(timer, (u32)last->target);
}

/* 0x05da4, export 39: microseconds to clocks (keeps HI / LO: it is used in interrupts). */
void USec2SysClock(u32 usec, u32 *clock)
{
    u32 hi, lo;

    asm volatile("mfhi %0" : "=r"(hi));   /* HI / LO are saved and restored: no C for it */
    asm volatile("mflo %0" : "=r"(lo));
    clock[1] = 0;
    clock[0] = usec;
    func_064D8(clock, clock, th.usec_mul);
    func_06514(clock, clock, th.usec_div, 0);
    asm volatile("mthi %0" : : "r"(hi));
    asm volatile("mtlo %0" : : "r"(lo));
}

/* 0x05e20, export 40: clocks to seconds and microseconds. */
void SysClock2USec(u32 *clock, u32 *sec, u32 *usec)
{
    u32 t[2];
    u32 hi, lo;

    asm volatile("mfhi %0" : "=r"(hi));   /* as USec2SysClock */
    asm volatile("mflo %0" : "=r"(lo));
    func_064D8(t, clock, th.usec_div);
    func_06514(t, t, th.usec_mul, 0);
    func_06514(t, t, 1000000, usec);
    *sec = t[0];
    asm volatile("mthi %0" : : "r"(hi));
    asm volatile("mtlo %0" : : "r"(lo));
}

/* 0x05ec8: reads the system time (in kernel mode, from GetSystemTime). */
s32 func_05EC8(u32 *clock)
{
    u32 hi = th.timer_overflows;
    u32 now = GetTimerCounter(th.systime_timer);

    if (now < th.last_count)
        hi++;
    else
        th.last_count = now;
    if (clock != 0) {
        clock[1] = hi;
        clock[0] = now;
    }
    return 0;
}

/* 0x05f44, export 34: reads the system time in kernel mode (func_05EC8). */
s32 GetSystemTime(u32 *clock)
{
    return CpuInvokeInKmode(func_05EC8, clock);
}

/* 0x05f70, export 43. */
u32 GetSystemTimeLow(void)
{
    return GetTimerCounter(th.systime_timer);
}

/* 0x05f98, export 35: one alarm per (handler, argument) pair (-104 if it exists); a
   clock below alarm_min is raised to it in the caller's record. */
s32 SetAlarm(u32 *clock, s32 (*handler)(void *), void *arg)
{
    u32 now[2];
    ListNode *p;
    Alarm *a;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    for (p = th.alarms.next; p != &th.alarms; p = p->next)
        if (((Alarm *)p)->handler == handler && ((Alarm *)p)->arg == arg) {
            CpuResumeIntr(state);
            return -104;
        }
    a = func_065AC();
    if (a == 0) {
        CpuResumeIntr(state);
        return -400;
    }
    if (clock[1] == 0 && clock[0] < th.alarm_min)
        clock[0] = th.alarm_min;
    GetSystemTime(now);
    func_0668C(now[1], now[0]);       /* the result is not used */
    a->target = func_06668(clock[1], clock[0], now[1], now[0]);
    a->handler = handler;
    a->arg = arg;
    th.alarm_active++;
    func_062BC(&th.alarms, a);
    GetSystemTime(now);
    func_05C98(th.systime_timer, func_0668C(now[1], now[0]), &th.alarms);
    CpuResumeIntr(state);
    return 0;
}

/* 0x06148, export 36. */
s32 iSetAlarm(u32 *clock, s32 (*handler)(void *), void *arg)
{
    u32 now[2];
    ListNode *p;
    Alarm *a;

    if (QueryIntrContext() == 0)
        return -100;
    for (p = th.alarms.next; p != &th.alarms; p = p->next)
        if (((Alarm *)p)->handler == handler && ((Alarm *)p)->arg == arg)
            return -104;
    a = func_065AC();
    if (a == 0)
        return -400;
    if (clock[1] == 0 && clock[0] < th.alarm_min)
        clock[0] = th.alarm_min;
    func_05EC8(now);
    func_0668C(now[1], now[0]);       /* the result is not used */
    a->target = func_06668(clock[1], clock[0], now[1], now[0]);
    a->handler = handler;
    a->arg = arg;
    th.alarm_active++;
    func_062BC(&th.alarms, a);
    func_05EC8(now);
    func_05C98(th.systime_timer, func_0668C(now[1], now[0]), &th.alarms);
    return 0;
}

/* 0x062bc: inserts an alarm in time order (after the alarms due at the same time). */
void func_062BC(ListNode *alarms, Alarm *a)
{
    ListNode *p;

    for (p = alarms->next; p != alarms; p = p->next)
        if (a->target < ((Alarm *)p)->target)
            break;
    func_066F8(p, &a->queue);
}

/* 0x06338, export 37: -105 if there is no such alarm. */
s32 CancelAlarm(s32 (*handler)(void *), void *arg)
{
    ListNode *p;
    s32 state;

    if (QueryIntrContext() != 0)
        return -100;
    CpuSuspendIntr(&state);
    for (p = th.alarms.next; p != &th.alarms; p = p->next)
        if (((Alarm *)p)->handler == handler && ((Alarm *)p)->arg == arg) {
            func_066C0(p);
            func_06618((Alarm *)p);
            th.alarm_active--;
            CpuResumeIntr(state);
            return 0;
        }
    CpuResumeIntr(state);
    return -105;
}

/* 0x06414, export 38. */
s32 iCancelAlarm(s32 (*handler)(void *), void *arg)
{
    ListNode *p;

    if (QueryIntrContext() == 0)
        return -100;
    for (p = th.alarms.next; p != &th.alarms; p = p->next)
        if (((Alarm *)p)->handler == handler && ((Alarm *)p)->arg == arg) {
            func_066C0(p);
            func_06618((Alarm *)p);
            th.alarm_active--;
            return 0;
        }
    return -105;
}

/* 0x064d8: dst = src * mul (64 x 32 bits). */
/* NOT MATCHED, and not expected from C: hand-written assembler in Sony's source,
   documented, not counted (sixty-ninth pass). Retail forms the high word's product with
   multu and reads only its low word (mflo). Of the 335 multiplies in the retail modules
   checked here this is the only multu whose low word alone is used; the compiled ones
   (215) all use mult, and IOP GCC 2.8.1 emits mult for every form of a 32-bit product
   tried, including "(u32)((u64)src[1] * mul)" and the low word of a u64 product read
   through a union. This C gives 72 bytes against 60. */
void func_064D8(u32 *dst, u32 *src, u32 mul)
{
    u32 lo = src[0];
    u64 r = (u64)lo * mul;
    u32 hi = (u32)(r >> 32) + (u32)((u64)src[1] * mul);

    if (dst != 0) {
        dst[1] = hi;
        dst[0] = (u32)r;
    }
}

/* 0x06514: dst = src / div (64 / 32 bits, a byte at a time), the remainder to *rem. */
/* NOT MATCHED, and not expected from C: hand-written assembler in Sony's source,
   documented, not counted (sixty-ninth pass). Retail's first divide is "divu v1,v1,a2"
   (the assembler's macro, ending in mflo v1) followed by mfhi v1 and a second mflo t0, so
   the macro's quotient is dead; in the loop the macro's mflo v1 is dead again and the
   mfhi / mflo come four instructions later. IOP GCC 2.8.1 emits a divide whose quotient
   and remainder are both used as one instruction pattern, the macro into the quotient's
   register followed at once by mfhi, and never reads LO a second time; of the 59 divides
   in the retail modules checked here (each with its zero check) this function's two are
   the only ones with a dead quotient read or a separate mflo. IOP GCC also reverses this loop (counts 3 down to 0) where retail counts
   up to 4 with slti. This C gives 144 bytes against 152. */
void func_06514(u32 *dst, u32 *src, u32 div, u32 *rem)
{
    u32 qhi, qlo, r, lo;
    s32 i;

    qhi = 0;
    r = src[1];
    lo = src[0];
    qlo = r / div;
    r = r % div;
    for (i = 0; i < 4; i++) {
        r = (r << 8) | (lo >> 24);
        lo <<= 8;
        qhi = (qhi << 8) | (qlo >> 24);
        qlo = (qlo << 8) + r / div;
        r = r % div;
    }
    if (dst != 0) {
        dst[1] = qhi;
        dst[0] = qlo;
    }
    if (rem != 0)
        *rem = r;
}

/* 0x065ac: an alarm block from the spare list, or a new one from the heap (not checked:
   its tag is stored before the caller tests for 0). */
Alarm *func_065AC(void)
{
    Alarm *a;

    if (func_066AC(&th.free_alarms) != 0) {
        a = func_06720(0, sizeof(Alarm));
        a->tag = ++th.alarm_count;
    } else {
        a = (Alarm *)th.free_alarms.next;
        func_066C0(&a->queue);
    }
    return a;
}

/* 0x06618: keeps the first 32 alarm blocks for reuse, frees the others. */
void func_06618(Alarm *a)
{
    if (a->tag <= 32)
        func_066F8(&th.free_alarms, &a->queue);
    else
        func_06780((HeapObject *)a);
}

/* 0x06668: (ahi:alo) + (bhi:blo). */
s64 func_06668(u32 ahi, u32 alo, u32 bhi, u32 blo)
{
    Clock64 a, b;

    a.w.lo = alo;
    a.w.hi = ahi;
    b.w.lo = blo;
    b.w.hi = bhi;
    return a.v + b.v;
}

/* 0x0668c: two words as one 64-bit value, hi the high word. */
s64 func_0668C(u32 hi, u32 lo)
{
    Clock64 c;

    c.w.lo = lo;
    c.w.hi = hi;
    return c.v;
}

/* 0x066a0 - 0x06714: a circular list with a head node (as MODLOAD's). */
void func_066A0(ListNode *l)
{
    l->next = l;
    l->prev = l;
}

s32 func_066AC(ListNode *l)
{
    return l->next == l;
}

void func_066C0(ListNode *n)
{
    n->next->prev = n->prev;
    n->prev->next = n->next;
}

s32 func_066E0(ListNode *l)
{
    return l->prev == l->next;
}

void func_066F8(ListNode *l, ListNode *n)
{
    n->next = l;
    n->prev = l->prev;
    l->prev = n;
    n->prev->next = n;
}

/* 0x06720: a cleared block from the module's heap with its type tag. */
void *func_06720(s32 type, u32 size)
{
    HeapObject *p = AllocHeapMemory(th.heap, size);

    if (p != 0) {
        memset(p, 0, size);
        p->type = type;
    }
    return p;
}

/* 0x06780 */
s32 func_06780(HeapObject *p)
{
    p->type = 0;
    return FreeHeapMemory(th.heap, p);
}

/* 0x06a24, export 1, and 0x06a98 (thrdman export 0): do nothing. */
void func_06A24(void)
{
}

void func_06A98(void)
{
}
