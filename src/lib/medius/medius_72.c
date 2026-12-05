/*
 * lib/medius: 5 files, 00306C00-00306DE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_306C00 */
#include "types.h"

extern char D_00491308[];
extern char D_00529830[];
extern int rt_time_platform_timer_getcount(void);

int rt_time_platform_init(void) {
    int s0, s1, v0, v1;
    int cond;

    s1 = (int)D_00491308;
    v1 = *(unsigned char*)(char*)s1;
    cond = v1 != 0;
    if (cond) goto L00306C44;
    s0 = (int)D_00529830;
    *(int*)(char*)s0 = 0;
    *(int*)((char*)s0 + 4) = 0;
    *(int*)((char*)s0 + 8) = 0;
    v0 = rt_time_platform_timer_getcount();
    v1 = 0 + 1;
    *(int*)((char*)s0 + 12) = v0;
    *(char*)(char*)s1 = v1;
L00306C44:;
    v0 = 0;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_306C00 */

/* merge_units: begin medius_306C60 */
typedef struct TimeCounter306 { unsigned int sec; unsigned int ticks; unsigned int ms; unsigned int last; } TimeCounter306;
#if 0 /* merge_units */
extern unsigned char D_00491308[];
#endif /* merge_units */
#define D_00491308 ((unsigned char*)&D_00491308) /* merge_units */

#if 0 /* merge_units */
extern TimeCounter306 D_00529830;
#endif /* merge_units */
#define D_00529830 (*(TimeCounter306*)&D_00529830) /* merge_units */

extern int rt_time_platform_init(void);
#if 0 /* merge_units */
extern unsigned int rt_time_platform_timer_getcount(void);
#endif /* merge_units */
#define rt_time_platform_timer_getcount() ((unsigned int)rt_time_platform_timer_getcount()) /* merge_units */

static inline float TicksToMs306(float f)
{
    return f * 0.0033908419776707889f;
}
int rt_time_platform_update_base(void)
{
    unsigned int now, d;
    if (!D_00491308[0] && rt_time_platform_init()) return 1;
    now = rt_time_platform_timer_getcount();
    d = now - D_00529830.last;
    D_00529830.last = now;
    if (d) {
        D_00529830.ticks += d;
        while (D_00529830.ticks > 294912000) {
            D_00529830.sec++;
            D_00529830.ticks -= 294912000;
        }
        { TimeCounter306* t = &D_00529830; t->ms = TicksToMs306(t->ticks); }
    }
    return 0;
}
#undef D_00491308 /* merge_units */
#undef D_00529830 /* merge_units */
#undef rt_time_platform_timer_getcount /* merge_units */
/* merge_units: end medius_306C60 */

/* merge_units: begin medius_306D70 */
extern int iWakeupThread(int);

int rt_time_alarm_func(int a0, int a1, int a2) {
    return iWakeupThread(a2);
}
/* merge_units: end medius_306D70 */

/* merge_units: begin medius_306D88 */
int D_00491344 = 0;
extern int KM_GetLocalPublicKey(int, int);
int GetUDPSecurityMode(void)
{
    if (D_00491344 == 0) {
        if (KM_GetLocalPublicKey(-1, 0) == 0) D_00491344 = 1;
        else D_00491344 = 2;
    }
    return D_00491344;
}
/* merge_units: end medius_306D88 */

/* merge_units: begin medius_306DE0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int randomMT(void);

void randomNoneZero(void) {
    int v0;
    int cond;

L00306DE8:;
    v0 = randomMT();
    cond = v0 == 0;
    if (cond) goto L00306DE8;
    goto ret;
ret:;
}
/* merge_units: end medius_306DE0 */
