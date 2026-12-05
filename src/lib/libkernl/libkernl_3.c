/*
 * lib/libkernl: 15 files, 0010DC40-0010E288
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010DC40 */
extern int DIntr(void);
extern int EIntr(void);
extern int _DisableIntc(int);
int Alloc_Lock(int a)
{
    int s, r;
    __asm__ volatile("mfc0 %0, $12" : "=r"(s));
    s &= 0x10000;
    if (s) DIntr();
    r = _DisableIntc(a);
    __asm__ volatile("sync");
    if (s) EIntr();
    return r;
}
/* merge_units: end func_0010DC40 */

/* merge_units: begin func_0010DCA8 */
extern int _EnableIntc(int);
int EnableIntc(int a)
{
    int s, r;
    __asm__ volatile("mfc0 %0, $12" : "=r"(s));
    s &= 0x10000;
    if (s) DIntr();
    r = _EnableIntc(a);
    __asm__ volatile("sync");
    if (s) EIntr();
    return r;
}
/* merge_units: end func_0010DCA8 */

/* merge_units: begin func_0010DD10 */
extern int _DisableDmac(int);
int DisableDmac(int a)
{
    int s, r;
    __asm__ volatile("mfc0 %0, $12" : "=r"(s));
    s &= 0x10000;
    if (s) DIntr();
    r = _DisableDmac(a);
    __asm__ volatile("sync");
    if (s) EIntr();
    return r;
}
/* merge_units: end func_0010DD10 */

/* merge_units: begin func_0010DD78 */
extern int _EnableDmac(int);
int EnableDmac(int a)
{
    int s, r;
    __asm__ volatile("mfc0 %0, $12" : "=r"(s));
    s &= 0x10000;
    if (s) DIntr();
    r = _EnableDmac(a);
    __asm__ volatile("sync");
    if (s) EIntr();
    return r;
}
/* merge_units: end func_0010DD78 */

/* merge_units: begin func_0010DDE0 */
extern void _iEnableIntc(void);
void iEnableIntc(void)
{
    _iEnableIntc();
    __asm__ __volatile__("sync");
}
/* merge_units: end func_0010DDE0 */

/* merge_units: begin func_0010DE00 */
extern void _iDisableIntc(void);
void iDisableIntc(void)
{
    _iDisableIntc();
    __asm__ __volatile__("sync");
}
/* merge_units: end func_0010DE00 */

/* merge_units: begin func_0010DE20 */
extern void _iEnableDmac(void);
void iEnableDmac(void)
{
    _iEnableDmac();
    __asm__ __volatile__("sync");
}
/* merge_units: end func_0010DE20 */

/* merge_units: begin func_0010DE40 */
extern void _iDisableDmac(void);
void iDisableDmac(void)
{
    _iDisableDmac();
    __asm__ __volatile__("sync");
}
/* merge_units: end func_0010DE40 */

/* merge_units: begin func_0010DE60 */
/* SDK helper thread: request ring dispatcher */
typedef struct ReqDE60 { unsigned char cmd; unsigned char arg; } ReqDE60;
typedef struct RingDE60 { unsigned int idx; int pad; ReqDE60 q[512]; } RingDE60;
extern int D_004E2400;
extern int WaitSema(int);
extern int WakeupThread(int);
extern int RotateThreadReadyQueue(int);
extern int SuspendThread_2(int);
extern int kprintf(const char *, ...);
void topThread(RingDE60 *r)
{
    for (;;) {
        unsigned int i;
        WaitSema(D_004E2400);
        i = r->idx & 0x1FF;
        r->idx = i + 1;
        switch (r->q[i].cmd) {
        case 0:
            WakeupThread(r->q[i].arg);
            break;
        case 1:
            RotateThreadReadyQueue(r->q[i].arg);
            break;
        case 2:
            SuspendThread_2(r->q[i].arg);
            break;
        default:
            kprintf("## internel error in libkernl.a!\n");
            break;
        }
    }
}
/* merge_units: end func_0010DE60 */

/* merge_units: begin func_0010DF38 */
/* SDK helper-thread start: semaphore + thread creation */
typedef struct ThreadParamDF38 { int status; void (*func)(void *); void *stack; int stack_size; void *gp_reg; int initial_priority; int current_priority; unsigned int attr; unsigned int option; int waitType; int waitId; int wakeupCount; } ThreadParamDF38;
typedef struct SemaParamDF38 { int count; int max_count; int init_count; int wait_threads; unsigned int attr; unsigned int option; } SemaParamDF38;
extern int D_00486198;
extern int D_004E2408[2];
extern char D_004E2000[];
extern char D_004E9B70[];
#if 0 /* merge_units */
extern void topThread(void *);
#endif /* merge_units */
#define topThread(a0) (topThread((RingDE60 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int CreateSema(SemaParamDF38 *);
#endif /* merge_units */
int CreateSema(void*); /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */

extern int CreateThread(ThreadParamDF38 *);
extern int DeleteSema(int);
extern int StartThread(int, void *);
extern int GetThreadId(void);
extern int ChangeThreadPriority(int, int);
int InitThread(void)
{
    ThreadParamDF38 tp;
    SemaParamDF38 sp;
    if (D_00486198 > 0) return -1;
    sp.init_count = 0;
    sp.max_count = 0xFF;
    D_004E2400 = CreateSema(&sp);
    if (D_004E2400 < 0) return -1;
    tp.func = topThread;
    tp.stack = D_004E2000;
    tp.stack_size = 0x400;
    tp.gp_reg = D_004E9B70;
    tp.initial_priority = 0;
    D_00486198 = CreateThread(&tp);
    if (D_00486198 < 0) {
        DeleteSema(D_004E2400);
        return -1;
    }
    D_004E2408[0] = 0;
    D_004E2408[1] = 0;
    StartThread(D_00486198, D_004E2408);
    ChangeThreadPriority(GetThreadId(), 1);
    return D_00486198;
}
#undef topThread /* merge_units */
#undef CreateSema /* merge_units */
/* merge_units: end func_0010DF38 */

/* merge_units: begin func_0010E010 */
typedef struct EE010 { unsigned char a; unsigned char b; } EE010;
typedef struct QE010 { int x0; int x4; EE010 e[0x200]; } QE010;
#if 0 /* merge_units */
extern QE010 D_004E2408;
#endif /* merge_units */
#define D_004E2408 (*(QE010*)&D_004E2408) /* merge_units */


extern void iSignalSema(int);
extern int _iWakeupThread(int);
int iWakeupThread(int tid)
{
    register int v0 __asm__("$2");
    unsigned int t;
    int i;
    /* inline syscall: $v1 = syscall number */
    __asm__ volatile("li $3, -0x2F\n\tsyscall" : "=r"(v0) : : "$3");
    t = v0;
    if (t != tid) return _iWakeupThread(tid);
    if (t >= 0x100 || D_00486198 == 0) return -1;
    i = D_004E2408.x4 & 0x1FF;
    D_004E2408.x4 = i + 1;
    D_004E2408.e[i].a = 0;
    D_004E2408.e[i].b = t;
    iSignalSema(D_004E2400);
    return t;
}
#undef D_004E2408 /* merge_units */
/* merge_units: end func_0010E010 */

/* merge_units: begin func_0010E0A8 */
typedef struct EE0A8 { unsigned char a; unsigned char b; } EE0A8;
typedef struct QE0A8 { int x0; int x4; EE0A8 e[0x200]; } QE0A8;
#if 0 /* merge_units */
extern QE0A8 D_004E2408;
#endif /* merge_units */
#define D_004E2408 (*(QE0A8*)&D_004E2408) /* merge_units */


int iRotateThreadReadyQueue(unsigned int c)
{
    int i;
    if (c >= 0x80 || D_00486198 == 0) return -1;
    i = D_004E2408.x4 & 0x1FF;
    D_004E2408.x4 = i + 1;
    D_004E2408.e[i].a = 1;
    D_004E2408.e[i].b = c;
    iSignalSema(D_004E2400);
    return c;
}
#undef D_004E2408 /* merge_units */
/* merge_units: end func_0010E0A8 */

/* merge_units: begin func_0010E128 */
typedef struct EE128 { unsigned char a; unsigned char b; } EE128;
typedef struct QE128 { int x0; int x4; EE128 e[0x200]; } QE128;
#if 0 /* merge_units */
extern QE128 D_004E2408;
#endif /* merge_units */
#define D_004E2408 (*(QE128*)&D_004E2408) /* merge_units */


extern int _iSuspendThread(int);
int iSuspendThread_2(int tid)
{
    register int v0 __asm__("$2");
    unsigned int t;
    int i;
    /* inline syscall: $v1 = syscall number */
    __asm__ volatile("li $3, -0x2F\n\tsyscall" : "=r"(v0) : : "$3");
    t = v0;
    if (t != tid) return _iSuspendThread(tid);
    if (t >= 0x100 || D_00486198 == 0) return -1;
    i = D_004E2408.x4 & 0x1FF;
    D_004E2408.x4 = i + 1;
    D_004E2408.e[i].a = 2;
    D_004E2408.e[i].b = t;
    iSignalSema(D_004E2400);
    return t;
}
#undef D_004E2408 /* merge_units */
/* merge_units: end func_0010E128 */

/* merge_units: begin func_0010E1C0 */
typedef struct SemaParamE1C0 { int count; int max_count; int init_count; int wait_threads; unsigned int attr; void *option; } SemaParamE1C0;
#if 0 /* merge_units */
extern int CreateSema(SemaParamE1C0 *);
#endif /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */


extern int TimerUSec2BusClock(int, int);
extern int SetTimerAlarm(int, int (*)(int, int, int, int), int);
#if 0 /* merge_units */
extern int _DelayThreadHandler(int, int, int, int);
#endif /* merge_units */
int _DelayThreadHandler(); /* merge_units */

int DelayThread(int a)
{
    SemaParamE1C0 sp;
    int s, sema, r;
    __asm__ volatile("mfc0 %0, $12" : "=r"(s));
    if (!(s & 0x10000)) return 0x80008008;
    sp.max_count = 1;
    sp.option = "DelayThread";
    sp.init_count = 0;
    sema = CreateSema(&sp);
    if (sema < 0) return 0x80008003;
    r = SetTimerAlarm(TimerUSec2BusClock(0, a), _DelayThreadHandler, sema);
    if (r < 0) {
        DeleteSema(sema);
        return r;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return 0;
}
#undef CreateSema /* merge_units */
/* merge_units: end func_0010E1C0 */

/* merge_units: begin libkernl_10E288 */
#if 0 /* merge_units */
extern void iSignalSema(int a);
#endif /* merge_units */
#define iSignalSema(a0) (iSignalSema((a0))) /* merge_units */

int _DelayThreadHandler(int a, int b, int c, int d)
{
    iSignalSema(d);
    __asm__ __volatile__("sync");
    __asm__ __volatile__("ei");
    return 0;
}
#undef iSignalSema /* merge_units */
/* merge_units: end libkernl_10E288 */
