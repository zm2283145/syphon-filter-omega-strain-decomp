/*
 * THREADMAN ("Multi_Thread_Manager"; exports thbase, thevent, thsemap, thmsgbx, thfpool,
 * thvpool and thrdman) - the IOP's thread scheduler and its event flags, semaphores,
 * message boxes, memory pools and alarms. Hand-written from the disassembly;
 * THREADMAN.m2c.c is the machine draft.
 *
 * BEGUN in the thirty-seventh pass, to settle the toolchain: a few small functions are
 * written (the state accessors, the ready-queue insert, the list helpers, the heap
 * wrappers, the -1 stubs); everything else is retail's bytes in the linked check.
 *
 * Toolchain, found by matching (thirty-seventh pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g, as the other Sony kernel modules.
 * Names: export and import names as in iop_drivers/tools/imports.json (ps2sdk's); the state
 * and thread fields are ours, from these functions only.
 *
 * Hand-written assembler, documented here and not counted:
 * - func_00474: stores the current thread's context pointer (+0x5c, or +0x60 when the
 *   fourth argument is not 0) at +0x54 and executes "syscall" with v0 = 32 (the switch);
 * - func_06A30: a bit search using add / addi; thbase_export48 (0x06898): "jr ra /
 *   addi v0, zero, -1" (addi is never emitted by IOP GCC).
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef short s16;
typedef int s32;

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
} ListNode;

/* A thread (only the fields used below). */
typedef struct Thread {
    ListNode queue;                  /* 0x00 ready or wait queue link */
    u16 unk08;                       /* 0x08 */
    u16 tag;                         /* 0x0a the low six bits go into the thread id */
    s16 unk0c;                       /* 0x0c */
    s16 priority;                    /* 0x0e current priority */
} Thread;

/* THREADMAN's state at 0x7080 (GetThreadmanData returns its address). */
typedef struct {
    Thread *current;                 /* 0x00 */
    u32 unk04;                       /* 0x04 */
    u32 ready_bits[4];               /* 0x08 one bit per priority with ready threads */
    u32 unk18;                       /* 0x18 */
    ListNode ready[128];             /* 0x1c one queue per priority */
    s32 systime_timer;               /* 0x41c the hardware timer of the system time */
    u32 unk420[37];                  /* 0x420 */
    void *heap;                      /* 0x4b4 the module's heap */
    u32 system_status_flag;          /* 0x4b8 */
} ThreadmanState;

/* A block from the module's heap: a type tag at +8. */
typedef struct {
    u32 unk00[2];
    u16 type;
} HeapObject;

extern s32 CpuEnableIntr(void);
extern s32 QueryIntrContext(void);
extern s32 CpuInvokeInKmode(void *func, ...);
extern s32 printf(const char *format, ...);
extern u32 GetTimerCounter(s32 timid);
extern void *AllocHeapMemory(void *heap, u32 size);
extern s32 FreeHeapMemory(void *heap, void *p);
extern void *memset(void *p, s32 c, u32 n);

/* not written yet (retail's bytes in the linked check) */
extern s32 ChangeThreadPriority(s32 thid, s32 priority);
extern s32 DelayThread(u32 usec);
extern s32 func_01F7C(void);
extern void func_05EC8(void);

/* One structure: in func_06780 retail does not move the heap load above the store through
   p, which the compiler only allows when both are structure members. */
ThreadmanState th;                                               /* @0x7080 th */

void func_066F8(ListNode *l, ListNode *n);

/* 0x00000, export 3. */
ThreadmanState *GetThreadmanData(void)
{
    return &th;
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

/* 0x0046c */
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

/* 0x017a0, 0x017a8, exports 12 and 13; 0x02bc8 - 0x02be0, exports 29-32: not supported. */
s32 DisableDispatchThread(void)
{
    return -1;
}

s32 EnableDispatchThread(void)
{
    return -1;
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

/* 0x01ff8, export 21: 0 in an interrupt. */
s32 CheckThreadStack(void)
{
    if (QueryIntrContext() != 0)
        return 0;
    return func_01F7C();
}

/* 0x024ec, export 41. */
u32 GetSystemStatusFlag(void)
{
    return th.system_status_flag;
}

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

/* 0x05f44, export 34: reads the system time in kernel mode (func_05EC8). */
s32 GetSystemTime(void *clock)
{
    return CpuInvokeInKmode(func_05EC8, clock);
}

/* 0x05f70, export 43. */
u32 GetSystemTimeLow(void)
{
    return GetTimerCounter(th.systime_timer);
}

/* 0x0668c: two words as one 64-bit value, a the high word.
   NOT MATCHED (36 against 12 bytes): retail is "move v0, a1 / jr ra / move v1, a0"; IOP GCC
   2.8.1 builds the 64-bit shift and OR from this C with zero words and two ORs. The real
   source spelling (perhaps a union or a 64-bit parameter) is not found; tried also
   "(x >> 32) | (x << 32)" on a u64 parameter. */
u64 func_0668C(u32 a, u32 b)
{
    return ((u64)a << 32) | b;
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
