/*
 * Libs/SFOLib/Source/DME: 5 files, 004292B0-00429380
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004292B0 */
#pragma push /* merge_units */
#include "types.h"
#include "DME.h"
extern volatile int D_00572538; /* Timer0 tick counter */
extern unsigned char D_00572528; /* DME thread running */
extern int g_DmeLastWakeTick;
#if 0 /* merge_units */
extern volatile int g_DmeThreadId;
#endif /* merge_units */
extern char g_DmeThreadId []; /* merge_units */
#define g_DmeThreadId (*(volatile int*)&g_DmeThreadId) /* merge_units */

extern int D_00572508;
extern char D_004BF990[]; /* "\n\n\t\tERROR IN iWAKEUPTHREAD\n" */
extern int iWakeupThread(int a);
extern void scePrintf(const char* s); /* printf-like */
/* sync + ei (enable interrupts) have no C equivalent */
static inline void EI4292B0(void) { asm { sync }
    asm { ei } }
#pragma push
#pragma optimization_level 3
/* Timer0 interrupt handler: counts ticks and wakes the DME thread every 100 ticks. */
int cThreadMgr_ThreadInterruptHandler(void)
{
    int mode = T0_MODE;
    T0_MODE = mode; /* acknowledge the interrupt flags */
    if (mode & T0_MODE_EQUF) {
        D_00572538++;
        T0_COUNT = 0;
    }
    if (D_00572528 && (unsigned)(D_00572538 - g_DmeLastWakeTick) >= 100) {
        int woken = iWakeupThread(g_DmeThreadId);
        if (woken != g_DmeThreadId)
            scePrintf(D_004BF990);
        T0_COUNT = 0;
        D_00572508 = 0;
        g_DmeLastWakeTick = D_00572538;
    }
    asm { .set reorder } /* scheduling barrier: keeps every branch delay slot empty */
    EI4292B0();
    return 0;
}
#pragma pop
#undef g_DmeThreadId /* merge_units */
static inline void merge_flush_func_004292B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004292B0 */

/* merge_units: begin func_00429380 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int CreateThread(int *);
int StartThread(int, int);
int ChangeThreadPriority(int, int);
extern char D_004E9B70; /* _gp */
extern signed char g_ProfileLockEnabled; /* allocator must lock Timer0 (DME thread may preempt) */
#if 0 /* merge_units */
extern int g_DmeThreadId;
#endif /* merge_units */
#define g_DmeThreadId (*(int*)&g_DmeThreadId) /* merge_units */

extern int g_DmeMainThreadId;
extern char g_DmeThreadStack; /* 0x10000 bytes */

/* Starts the DME worker thread at `entry`; g_DmeThreadId holds the caller's
   thread id until it is replaced by the new thread. */
int cThreadMgr_AddThread(int entry) {
    /* kernel ThreadParam; the array members keep retail's stack layout */
    struct { int status; int entry; char * stack; int stackSize; char * gp; int prio[4]; int wait[2]; int wakeupCount; } param;

    if (D_00572528 == 0) {
        param.entry = entry;
        param.status = 0x10;
        param.stack = &g_DmeThreadStack;
        param.wait[0] = 0;
        param.stackSize = 0x10000;
        param.wakeupCount = 0;
        param.gp = &D_004E9B70;
        g_DmeMainThreadId = g_DmeThreadId;
        param.prio[0] = 5; /* initPriority */
        ChangeThreadPriority(g_DmeThreadId, 0xA);
        g_DmeThreadId = CreateThread(&param.status);
        StartThread(g_DmeThreadId, 0);
        g_ProfileLockEnabled = 1;
        D_00572528 = 1;
    }
    return 1;
}
#undef g_DmeThreadId /* merge_units */
static inline void merge_flush_func_00429380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429380 */

/* merge_units: begin func_00429430 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int EnableIntc(int);
int AddIntcHandler(int, char *, int);
extern int g_DmeTimerHandlerId;
int cThreadMgr_ThreadInterruptHandler(void);

/* Programs EE Timer 0 and installs cThreadMgr_ThreadInterruptHandler on its interrupt line. */
unsigned char cThreadMgr_Init(void) {
    unsigned char installed = 0;

    T0_MODE = 0xC00; /* clear EQUF/OVFF */
    T0_COMP = 0x24A;
    T0_COUNT = 0;
    T0_MODE = 0x382; /* BUSCLK/256, CUE, CMPE, OVFE */
    g_DmeTimerHandlerId = AddIntcHandler(INTC_TIM0, (char*)&cThreadMgr_ThreadInterruptHandler, 0);
    if (g_DmeTimerHandlerId != -1) {
        EnableIntc(INTC_TIM0); /* enables the interrupt */
        installed = 1;
    }
    return installed;
}
static inline void merge_flush_func_00429430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429430 */

/* merge_units: begin func_004294C0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern int g_DmeLobby;
#if 0 /* merge_units */
extern unsigned char g_DmeLobbyActive;
#endif /* merge_units */
extern char g_DmeLobbyActive []; /* merge_units */
#define g_DmeLobbyActive (*(unsigned char*)&g_DmeLobbyActive) /* merge_units */

/* The SFOLobby instance, or 0 when lobby updates are disabled. */
extern "C" int cDME_GetLobby(void)
{
    unsigned char ok = 0; if (g_DmeLobby && g_DmeLobbyActive) ok = 1; return ok ? g_DmeLobby : 0;
}
#undef g_DmeLobbyActive /* merge_units */
static inline void merge_flush_func_004294C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004294C0 */

/* merge_units: begin func_00429500 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern char g_DmeLobbyActive[];
#endif /* merge_units */
#define g_DmeLobbyActive ((char*)&g_DmeLobbyActive) /* merge_units */



void cDME_ActivateLobby(int a0) {
    *(char*)g_DmeLobbyActive = a0;
}
#undef g_DmeLobbyActive /* merge_units */
static inline void merge_flush_func_00429500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429500 */
