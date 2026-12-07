/*
 * lib/libkernl: 15 files, 001175A8-001179F8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001175A8 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int DIntr();                                
int EIntr();                                  
int iGetTimerUsedUnusedCounters(int, int);                          

int GetTimerUsedUnusedCounters(int arg0, int arg1) {
    int temp_s0;
    int temp_s2;

    temp_s2 = DIntr();
    temp_s0 = iGetTimerUsedUnusedCounters(arg0, arg1);
    if (temp_s2 != 0) {
        EIntr();
    }
    return temp_s0;
}
/* merge_units: end func_001175A8 */

/* merge_units: begin func_00117608 */
typedef struct Alarm { struct Alarm *next; struct Alarm *prev; volatile int id; int flags; unsigned long long x10; unsigned long long x18; unsigned long long x20; int x28; } Alarm;
typedef struct TimCtl { unsigned long long a; int id; volatile int seq; volatile int cnt; Alarm *free; Alarm *head; volatile int cur; } TimCtl;
extern TimCtl D_00487848;
extern void UnlinkAlarm(Alarm *);
extern unsigned long long iGetTimerSystemTime(void);
extern void InsertAlarm(Alarm *);
extern void SetNextComp(unsigned long long);
int iStartTimerCounter(int id)
{
    Alarm *a = (Alarm *)(((unsigned int)id >> 10) << 6);
    unsigned long long t;
    if (id < 0 || (id & 0x3FF) != a->id) return 0x80008002;
    if (D_00487848.cur == id) return 0x80000010;
    if (a->flags & 1) return 1;
    t = iGetTimerSystemTime();
    a->x10 = t;
    a->flags |= 1;
    if (a->flags & 2) {
        InsertAlarm(a);
        SetNextComp(t);
    }
    return 0;
}
/* merge_units: end func_00117608 */

/* merge_units: begin func_001176B8 */
extern int DIntr(void);

extern int EIntr(void);

extern int iStartTimerCounter(int);

int StartTimerCounter(int a)
{
    int s = DIntr();
    int r = iStartTimerCounter(a);
    if (s) EIntr();
    return r;
}
/* merge_units: end func_001176B8 */

/* merge_units: begin func_00117708 */
typedef struct Alarm_00117708 { struct Alarm_00117708 *next; struct Alarm_00117708 *prev; volatile int id; unsigned int flags; long long x10; long long x18; long long x20; int x28; } Alarm_00117708;
typedef struct TimCtl_00117708 { unsigned long long a; int id; volatile int seq; volatile int cnt; Alarm_00117708 *free; Alarm_00117708 *head; volatile int cur; } TimCtl_00117708;
#define D_00487848 D_00487848__mu_func_00117708 /* merge_units */
extern TimCtl_00117708 D_00487848 __asm__("D_00487848");

#define UnlinkAlarm UnlinkAlarm__mu_func_00117708 /* merge_units */
extern void UnlinkAlarm(Alarm_00117708 *) __asm__("UnlinkAlarm");

#define iGetTimerSystemTime iGetTimerSystemTime__mu_func_00117708 /* merge_units */
extern long long iGetTimerSystemTime(void) __asm__("iGetTimerSystemTime");

#define SetNextComp SetNextComp__mu_func_00117708 /* merge_units */
extern void SetNextComp(long long) __asm__("SetNextComp");

#define EIntr EIntr__mu_func_00117708 /* merge_units */
extern void EIntr(void) __asm__("EIntr");

int iStopTimerCounter(int id)
{
    Alarm_00117708 *a = (Alarm_00117708 *)(((unsigned int)id >> 10) << 6);
    long long t;
    unsigned int f;
    if (id < 0 || (id & 0x3FF) != a->id) return 0x80008002;
    if (D_00487848.cur == id) return 0x80000010;
    if (!(a->flags & 1)) return 0;
    t = iGetTimerSystemTime();
    f = a->flags;
    a->x18 += t - a->x10;
    a->flags = f & ~1;
    if (f & 2) {
        UnlinkAlarm(a);
        SetNextComp(t);
    }
    return 1;
}
#undef D_00487848 /* merge_units */
#undef UnlinkAlarm /* merge_units */
#undef iGetTimerSystemTime /* merge_units */
#undef SetNextComp /* merge_units */
#undef EIntr /* merge_units */
/* merge_units: end func_00117708 */

/* merge_units: begin func_001177D0 */
extern int iStopTimerCounter(int);

int StopTimerCounter(int a)
{
    int s = DIntr();
    int r = iStopTimerCounter(a);
    if (s) EIntr();
    return r;
}
/* merge_units: end func_001177D0 */

/* merge_units: begin func_00117820 */
typedef struct Alarm_00117820 { struct Alarm_00117820 *next; struct Alarm_00117820 *prev; volatile int id; unsigned int flags; long long x10; long long x18; long long x20; int x28; } Alarm_00117820;
typedef struct TimCtl_00117820 { unsigned long long a; int id; volatile int seq; volatile int cnt; Alarm_00117820 *free; Alarm_00117820 *head; volatile int cur; } TimCtl_00117820;
#define D_00487848 D_00487848__mu_func_00117820 /* merge_units */
extern TimCtl_00117820 D_00487848 __asm__("D_00487848");

#define UnlinkAlarm UnlinkAlarm__mu_func_00117820 /* merge_units */
extern void UnlinkAlarm(Alarm_00117820 *) __asm__("UnlinkAlarm");

#define iGetTimerSystemTime iGetTimerSystemTime__mu_func_00117820 /* merge_units */
extern long long iGetTimerSystemTime(void) __asm__("iGetTimerSystemTime");

#define SetNextComp SetNextComp__mu_func_00117820 /* merge_units */
extern void SetNextComp(long long) __asm__("SetNextComp");

#define EIntr EIntr__mu_func_00117820 /* merge_units */
extern void EIntr(void) __asm__("EIntr");

long long SetTimerCount(int id, long long val)
{
    Alarm_00117820 *a = (Alarm_00117820 *)(((unsigned int)id >> 10) << 6);
    int s = DIntr();
    long long old, t;
    if (id < 0 || (id & 0x3FF) != a->id || D_00487848.cur == id) {
        if (s) EIntr();
        return -1;
    }
    old = a->x18;
    if (a->flags & 1) {
        long long d;
        t = iGetTimerSystemTime();
        d = t - a->x10;
        a->x10 = t;
        a->x18 = val;
        old += d;
    } else {
        a->x18 = val;
    }
    if (s) EIntr();
    return old;
}
#undef D_00487848 /* merge_units */
#undef UnlinkAlarm /* merge_units */
#undef iGetTimerSystemTime /* merge_units */
#undef SetNextComp /* merge_units */
#undef EIntr /* merge_units */
/* merge_units: end func_00117820 */

/* merge_units: begin func_001178F0 */
typedef struct Alarm_001178F0 { struct Alarm_001178F0 *next; struct Alarm_001178F0 *prev; volatile int id; unsigned int flags; long long x10; long long x18; long long x20; int x28; } Alarm_001178F0;
typedef struct TimCtl_001178F0 { unsigned long long a; int id; volatile int seq; volatile int cnt; Alarm_001178F0 *free; Alarm_001178F0 *head; volatile int cur; } TimCtl_001178F0;
#define D_00487848 D_00487848__mu_func_001178F0 /* merge_units */
extern TimCtl_001178F0 D_00487848 __asm__("D_00487848");

#define UnlinkAlarm UnlinkAlarm__mu_func_001178F0 /* merge_units */
extern void UnlinkAlarm(Alarm_001178F0 *) __asm__("UnlinkAlarm");

#define iGetTimerSystemTime iGetTimerSystemTime__mu_func_001178F0 /* merge_units */
extern long long iGetTimerSystemTime(void) __asm__("iGetTimerSystemTime");

#define SetNextComp SetNextComp__mu_func_001178F0 /* merge_units */
extern void SetNextComp(long long) __asm__("SetNextComp");

#define EIntr EIntr__mu_func_001178F0 /* merge_units */
extern void EIntr(void) __asm__("EIntr");

long long iGetTimerBaseTime(int id)
{
    Alarm_001178F0 *a = (Alarm_001178F0 *)(((unsigned int)id >> 10) << 6);
    if (id < 0 || (id & 0x3FF) != a->id) return -1;
    if (a->flags & 1) return a->x10 - a->x18;
    return 0;
}
#undef D_00487848 /* merge_units */
#undef UnlinkAlarm /* merge_units */
#undef iGetTimerSystemTime /* merge_units */
#undef SetNextComp /* merge_units */
#undef EIntr /* merge_units */
/* merge_units: end func_001178F0 */

/* merge_units: begin func_00117938 */
#define iGetTimerBaseTime iGetTimerBaseTime__mu_func_00117938 /* merge_units */
extern int iGetTimerBaseTime(int) __asm__("iGetTimerBaseTime");
int GetTimerBaseTime(int a)
{
    int s = DIntr();
    int r = iGetTimerBaseTime(a);
    if (s) EIntr();
    return r;
}
#undef iGetTimerBaseTime /* merge_units */
/* merge_units: end func_00117938 */

/* merge_units: begin func_00117988 */
typedef struct Alarm_00117988 { struct Alarm_00117988 *next; struct Alarm_00117988 *prev; volatile int id; unsigned int flags; long long x10; long long x18; long long x20; int x28; } Alarm_00117988;
typedef struct TimCtl_00117988 { unsigned long long a; int id; volatile int seq; volatile int cnt; Alarm_00117988 *free; Alarm_00117988 *head; volatile int cur; } TimCtl_00117988;
#define D_00487848 D_00487848__mu_func_00117988 /* merge_units */
extern TimCtl_00117988 D_00487848 __asm__("D_00487848");
#define UnlinkAlarm UnlinkAlarm__mu_func_00117988 /* merge_units */
extern void UnlinkAlarm(Alarm_00117988 *) __asm__("UnlinkAlarm");
#define iGetTimerSystemTime iGetTimerSystemTime__mu_func_00117988 /* merge_units */
extern long long iGetTimerSystemTime(void) __asm__("iGetTimerSystemTime");
#define SetNextComp SetNextComp__mu_func_00117988 /* merge_units */
extern void SetNextComp(long long) __asm__("SetNextComp");
#define EIntr EIntr__mu_func_00117988 /* merge_units */
extern void EIntr(void) __asm__("EIntr");

long long iGetTimerCount(int id)
{
    Alarm_00117988 *a = (Alarm_00117988 *)(((unsigned int)id >> 10) << 6);
    long long r;
    if (id < 0 || (id & 0x3FF) != a->id) return -1;
    r = a->x18;
    if (a->flags & 1) r += iGetTimerSystemTime() - a->x10;
    return r;
}
#undef D_00487848 /* merge_units */
#undef UnlinkAlarm /* merge_units */
#undef iGetTimerSystemTime /* merge_units */
#undef SetNextComp /* merge_units */
#undef EIntr /* merge_units */
/* merge_units: end func_00117988 */

/* merge_units: begin func_001179F8 */
#define iGetTimerCount iGetTimerCount__mu_func_001179F8 /* merge_units */
extern int iGetTimerCount(int) __asm__("iGetTimerCount");
int GetTimerCount(int a)
{
    int s = DIntr();
    int r = iGetTimerCount(a);
    if (s) EIntr();
    return r;
}
#undef iGetTimerCount /* merge_units */
/* merge_units: end func_001179F8 */

/* merge_units: begin func_00117A48 */
typedef struct Alarm_00117A48 { struct Alarm_00117A48 *next; struct Alarm_00117A48 *prev; volatile int id; unsigned int flags; long long x10; long long x18; long long x20; void *h; int gp; void *arg; } Alarm_00117A48;
typedef struct TimCtl_00117A48 { unsigned long long a; int id; volatile int seq; volatile int cnt; Alarm_00117A48 *free; Alarm_00117A48 *head; volatile int cur; } TimCtl_00117A48;
#define D_00487848 D_00487848__mu_func_00117A48 /* merge_units */
extern TimCtl_00117A48 D_00487848 __asm__("D_00487848");
#define UnlinkAlarm UnlinkAlarm__mu_func_00117A48 /* merge_units */
extern void UnlinkAlarm(Alarm_00117A48 *) __asm__("UnlinkAlarm");
#define iGetTimerSystemTime iGetTimerSystemTime__mu_func_00117A48 /* merge_units */
extern long long iGetTimerSystemTime(void) __asm__("iGetTimerSystemTime");
#define SetNextComp SetNextComp__mu_func_00117A48 /* merge_units */
extern void SetNextComp(long long) __asm__("SetNextComp");
#define InsertAlarm InsertAlarm__mu_func_00117A48 /* merge_units */
extern void InsertAlarm(Alarm_00117A48 *) __asm__("InsertAlarm");

int iSetTimerHandler(int id, long long t, void *h, void *arg)
{
    Alarm_00117A48 *a = (Alarm_00117A48 *)(((unsigned int)id >> 10) << 6);
    if (id < 0 || (id & 0x3FF) != a->id) return 0x80008002;
    if (D_00487848.cur == id) return 0x80000010;
    if (a->flags & 2) UnlinkAlarm(a);
    a->h = h;
    if (h == 0) {
        a->flags &= ~2;
    } else {
        a->flags |= 2;
        a->x20 = t;
        __asm__ volatile ("sw $gp, %0" : "=m" (a->gp) : : "memory");
        a->arg = arg;
        if (a->flags & 1) InsertAlarm(a);
    }
    SetNextComp(iGetTimerSystemTime());
    return 0;
}
#undef D_00487848 /* merge_units */
#undef UnlinkAlarm /* merge_units */
#undef iGetTimerSystemTime /* merge_units */
#undef SetNextComp /* merge_units */
#undef InsertAlarm /* merge_units */
/* merge_units: end func_00117A48 */

/* merge_units: begin func_00117B40 */
                                  
#define iSetTimerHandler iSetTimerHandler__mu_func_00117B40 /* merge_units */
int iSetTimerHandler(int, int, int, int) __asm__("iSetTimerHandler");
                    

int SetTimerHandler(int arg0, int arg1, int arg2, int arg3) {
    int temp_s0;
    int temp_s4;

    temp_s4 = DIntr();
    temp_s0 = iSetTimerHandler(arg0, arg1, arg2, arg3);
    if (temp_s4 != 0) {
        EIntr();
    }
    return temp_s0;
}
#undef iSetTimerHandler /* merge_units */
/* merge_units: end func_00117B40 */

/* merge_units: begin func_00117BC0 */
extern long Libgcc_Udivdi3(long, long);

void TimerBusClock2USec(long t, int *sec, int *usec)
{
    int q = Libgcc_Udivdi3(t, 0x8CA0000);
    if (sec) *sec = q;
    if (usec) *usec = Libgcc_Udivdi3((t - (unsigned long)(unsigned int)q * 0x8CA0000u) * 1000000, 0x8CA0000);
}
/* merge_units: end func_00117BC0 */

/* merge_units: begin func_00117C68 */
long TimerUSec2BusClock(unsigned int sec, unsigned int usec)
{
    unsigned long t = (unsigned long)sec * 0x8CA0000u;
    return t + Libgcc_Udivdi3((unsigned long)usec * 0x8CA0000u, 1000000);
}
/* merge_units: end func_00117C68 */

/* merge_units: begin func_00117CD8 */
/* libgcc __floatdisf is the retail SoftFloat_S64ToFloat */
__asm__("__floatdisf = SoftFloat_S64ToFloat");
float TimerBusClock2Freq(unsigned long x)
{
    float f = (float)x;
    float r;
    /* div.s after the li.s mtc1: the SCE assembler pads the cop1 hazard with two nops */
    __asm__("nop\n\tnop\n\tdiv.s %0, %1, %2" : "=f"(r) : "f"(147456000.0f), "f"(f));
    return r;
}
/* merge_units: end func_00117CD8 */
