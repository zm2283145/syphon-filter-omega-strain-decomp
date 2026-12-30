/*
 * lib/medius: 12 files, 003064E0-00306BC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_3064E0 */
typedef struct ScfTime { int sec; int usec; } ScfTime;
extern int rt_time_get_time_stamp(ScfTime *tv);
extern int rt_time_calc_diff(ScfTime *a, ScfTime *b, ScfTime *out);
int rt_time_elapsed_timestamp(ScfTime *in, ScfTime *out)
{
    ScfTime tv;
    int ret = 2;
    if (in == 0) return ret;
    if (out == 0) return ret;
    ret = rt_time_get_time_stamp(&tv);
    if (ret != 0) return ret;
    return rt_time_calc_diff(in, &tv, out);
}
/* merge_units: end medius_3064E0 */

/* merge_units: begin func_00306540 */
#include "types.h"

#if 0 /* merge_units */
extern int rt_time_sleep_usecs_platform(int);
#endif /* merge_units */
int rt_time_sleep_usecs_platform(); /* merge_units */


int rt_time_sleep_usecs(int a0) {
    return rt_time_sleep_usecs_platform(a0);
}
/* merge_units: end func_00306540 */

/* merge_units: begin func_00306558 */
#if 0 /* merge_units */
extern int rt_time_platform_get_time_string(int);
#endif /* merge_units */
int rt_time_platform_get_time_string(); /* merge_units */


int rt_time_get_time_string(int a0) {
    return rt_time_platform_get_time_string(a0);
}
/* merge_units: end func_00306558 */

/* merge_units: begin medius_306570 */
typedef struct ScfClk_570 { unsigned long a; unsigned char b; } ScfClk_570;
extern ScfClk_570 D_00529818;
#if 0 /* merge_units */
extern int rt_time_get_time_string(ScfClk_570 *c);
#endif /* merge_units */
#define rt_time_get_time_string(a0) (rt_time_get_time_string((int)(a0))) /* merge_units */

ScfClk_570 *rt_time_get_time_string_ptr(void)
{
    ScfClk_570 *c = &D_00529818;
    if (rt_time_get_time_string(c) != 0) {
        __builtin_memcpy(c, "00:00:00", 9);
    }
    return c;
}
#undef rt_time_get_time_string /* merge_units */
/* merge_units: end medius_306570 */

/* merge_units: begin medius_3065C0 */
#if 0 /* merge_units */
extern int rt_time_platform_get_date_time(int);
#endif /* merge_units */
int rt_time_platform_get_date_time(); /* merge_units */


int rt_time_get_date_time(int a0) {
    return rt_time_platform_get_date_time(a0);
}
/* merge_units: end medius_3065C0 */

/* merge_units: begin func_003065D8 */
typedef struct ScfCnt_5D8 { int f0; int f4; int f8; } ScfCnt_5D8;
extern ScfCnt_5D8 D_00529830;
extern int rt_time_platform_update_base(void);
int rt_time_platform_get_time_stamp(int *out)
{
    int ret = 2;
    if (out == 0) return ret;
    if (rt_time_platform_update_base() != 0) return 1;
    out[0] = D_00529830.f0;
    out[1] = D_00529830.f8;
    return 0;
}
/* merge_units: end func_003065D8 */

/* merge_units: begin func_00306630 */
extern int SetAlarm(unsigned short t, void (*cb)(), int arg);
extern int GetThreadId(void);
extern void SleepThread(void);
extern void rt_time_alarm_func();
extern double SoftFloat_FloatToDouble(float);
extern int SoftFloat_UnpackAndCompare(double, double);
int rt_time_sleep_usecs_platform(unsigned int ms)
{
    float t = ms * 0.015734f;
    unsigned short n;
    while (SoftFloat_UnpackAndCompare(SoftFloat_FloatToDouble(t), 0.0) > 0) {
        if (t > 65535.0f) {
            n = 0xFFFF;
            t -= 65535.0f;
        } else {
            n = (unsigned int)t;
            t = 0.0f;
        }
        SetAlarm(n, rt_time_alarm_func, GetThreadId());
        SleepThread();
    }
    return 0;
}
/* merge_units: end func_00306630 */

/* merge_units: begin func_00306740 */
typedef struct CdClock { unsigned char stat, second, minute, hour, pad, day, month, year; } CdClock;
typedef struct ScfClock { int f0; int sec; int min; int hour; int day; int month; int year; int t[2]; } ScfClock;
extern int sceCdReadClock(CdClock *c);
extern void sceScfGetLocalTimefromRTC(void *t);
extern int rt_time_get_msecs(void *out);
extern ScfClock D_00529840;
#define BCD(x) (((x) >> 4) * 10 + ((x) & 0xF))
int rt_time_platform_update_date_time(void)
{
    CdClock c;
    sceCdReadClock(&c);
    sceScfGetLocalTimefromRTC(&c);
    D_00529840.sec = BCD(c.second);
    D_00529840.min = BCD(c.minute);
    D_00529840.hour = BCD(c.hour);
    D_00529840.day = BCD(c.day);
    D_00529840.month = BCD(c.month);
    D_00529840.year = BCD(c.year);
    D_00529840.f0 = 0;
    return rt_time_get_msecs(D_00529840.t) != 0;
}
/* merge_units: end func_00306740 */

/* merge_units: begin func_00306870 */
typedef struct ScfClock_00306870 { unsigned int ms; unsigned int sec; unsigned int min; unsigned int hour; unsigned int day; unsigned int month; unsigned int year; unsigned int base; } ScfClock_00306870;
typedef struct ScfNow { unsigned int ms; int pad[3]; } ScfNow;
/* retail defines rt_time_platform_update_date_time earlier in the same unit; declaring it pure reproduces that delay-slot fill */
extern int rt_time_platform_update_date_time(void) __attribute__((pure));
extern int sprintf(char *s, const char *fmt, ...);
extern unsigned char gbTimeDateSet;
#if 0 /* merge_units */
extern ScfClock_00306870 D_00529840;
#endif /* merge_units */
#define D_00529840 (*(ScfClock_00306870*)&D_00529840) /* merge_units */


extern char D_004AF750[];
int rt_time_platform_get_time_string(char *out)
{
    ScfClock_00306870 c;
    ScfNow now;
    if (out == 0) return 2;
    if (gbTimeDateSet == 0) {
        if (rt_time_platform_update_date_time() != 0) return 1;
        gbTimeDateSet = 1;
    }
    c = D_00529840;
    if (rt_time_get_msecs(&now) != 0) return 1;
    c.ms += now.ms - D_00529840.base;
    c.sec += c.ms / 1000;
    c.ms %= 1000;
    c.min += c.sec / 60;
    c.sec %= 60;
    c.hour += c.min / 60;
    c.min %= 60;
    c.hour %= 24;
    sprintf(out, D_004AF750, c.hour, c.min, c.sec);
    return 0;
}
#undef D_00529840 /* merge_units */
/* merge_units: end func_00306870 */

/* merge_units: begin func_003069E0 */
typedef struct ScfClock_003069E0 { unsigned int ms; unsigned int sec; unsigned int min; unsigned int hour; unsigned int day; unsigned int month; unsigned int year; unsigned int base; } ScfClock_003069E0;
#if 0 /* merge_units */
extern ScfClock_003069E0 D_00529840;
#endif /* merge_units */
#define D_00529840 (*(ScfClock_003069E0*)&D_00529840) /* merge_units */


int rt_time_platform_get_date_time(ScfClock_003069E0 *out)
{
    ScfClock_003069E0 c;
    ScfNow now;
    if (out == 0) return 2;
    if (gbTimeDateSet == 0) {
        if (rt_time_platform_update_date_time() != 0) return 1;
        gbTimeDateSet = 1;
    }
    c = D_00529840;
    if (rt_time_get_msecs(&now) != 0) return 1;
    c.ms += now.ms - D_00529840.base;
    c.sec += c.ms / 1000;
    c.ms %= 1000;
    c.min += c.sec / 60;
    c.sec %= 60;
    c.hour += c.min / 60;
    c.min %= 60;
    if (c.hour >= 24) {
        if (rt_time_platform_update_date_time() != 0) return 1;
        c = D_00529840;
    }
    out->year = c.year;
    out->month = c.month;
    out->day = c.day;
    out->hour = c.hour;
    out->min = c.min;
    out->sec = c.sec;
    out->ms = c.ms;
    out->base = c.base;
    return 0;
}
#undef D_00529840 /* merge_units */
/* merge_units: end func_003069E0 */

/* merge_units: begin func_00306BC0 */
extern int rt_time_elapsed_secs(int, int);

int rt_time_platform_fast_elapsed_secs(int a0, int a1) {
    return rt_time_elapsed_secs(a0, a1);
}
/* merge_units: end func_00306BC0 */

/* merge_units: begin func_00306BD8 */
extern int rt_time_elapsed_msecs(int, int);

int rt_time_platform_fast_elapsed_msecs(int a0, int a1) {
    return rt_time_elapsed_msecs(a0, a1);
}
/* merge_units: end func_00306BD8 */
