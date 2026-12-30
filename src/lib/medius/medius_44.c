/*
 * lib/medius: 11 files, 002F5160-002F56F8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F5160 */
extern int nTimeMs_0;
extern int nLastTimerCount_1;
extern int GetPS2Timer(void);
int GetCurrentTimeMs(void)
{
    int now = GetPS2Timer();
    int d;
    if (nTimeMs_0 == 1 && nLastTimerCount_1 == 0) nLastTimerCount_1 = now;
    d = now - nLastTimerCount_1;
    if (d > 0x47FFF) {
        unsigned int q = (unsigned int)d / 0x48000;
        nTimeMs_0 += q;
        nLastTimerCount_1 += q * 0x48000;
    } else if (d < 0) {
        nTimeMs_0 += (unsigned int)d / 0x48000;
        nLastTimerCount_1 = now;
    }
    return nTimeMs_0 ? nTimeMs_0 : 1;
}
/* merge_units: end medius_2F5160 */

/* merge_units: begin medius_2F5258 */
#include "types.h"

extern int iWakeupThread(int);

int delay_wakeup(int a0, int a1, int a2) {
    return iWakeupThread(a2);
}
/* merge_units: end medius_2F5258 */

/* merge_units: begin func_002F5270 */
extern int GetThreadId(void);
extern void SetAlarm(unsigned short, void *, int);
extern void SleepThread(void);
#if 0 /* merge_units */
extern void delay_wakeup(void);
#endif /* merge_units */

void WaitTimeMs(int a)
{
    int s = GetThreadId();
    SetAlarm(a, delay_wakeup, s);
    SleepThread();
}
/* merge_units: end func_002F5270 */

/* merge_units: begin func_002F52A8 */
extern void *memset(void *, int, unsigned int);
extern int rt_memory_allocate_init_zero(int *, unsigned long);
int rt_circ_buf_create(int *s, unsigned int n, int x)
{
    int r;
    if (s == 0) return 2;
    if (n == 0) return 2;
    memset(s, 0, 0x18);
    r = rt_memory_allocate_init_zero(s + 4, n);
    if (r) return 3;
    if (s[4] == 0) return 3;
    s[5] = x;
    s[2] = n;
    s[1] = 0;
    s[3] = 0;
    s[0] = 0;
    return r;
}
/* merge_units: end func_002F52A8 */

/* merge_units: begin func_002F5348 */
extern int rt_memory_free(int *);
int rt_circ_buf_destroy(int *p)
{
    if (p == 0) return 2;
    if (p[4]) rt_memory_free(p + 4);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    return 0;
}
/* merge_units: end func_002F5348 */

/* merge_units: begin medius_2F5398 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct Obj { int unk0; int unk4; int unk8; int unkC; } Obj;

/* Resets an object; returns 2 if it is NULL, 0 otherwise. */
int rt_circ_buf_clear(Obj* obj)
{
    int ret = 2;
    if (obj != 0) {
        obj->unk0 = 0;
        obj->unk4 = 0;
        obj->unkC = 0;
        ret = 0;
    }
    return ret;
}
/* merge_units: end medius_2F5398 */

/* merge_units: begin func_002F53B8 */
typedef struct Ring2F53B8 {
    unsigned int rd;
    unsigned int wr;
    unsigned int size;
    unsigned int count;
    unsigned char *buf;
    int flag;
} Ring2F53B8;

#if 0 /* merge_units */
extern int rt_circ_buf_get_used(Ring2F53B8 *r, unsigned int *avail);
#endif /* merge_units */
int rt_circ_buf_get_used(void*, unsigned int*); /* merge_units */
#define rt_circ_buf_get_used(a0, a1) (rt_circ_buf_get_used((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int rt_circ_buf_normalize(Ring2F53B8 *r, unsigned char flag);
#endif /* merge_units */
int rt_circ_buf_normalize(void* s, unsigned char flag); /* merge_units */
#define rt_circ_buf_normalize(a0, a1) (rt_circ_buf_normalize((void *)(a0), (a1))) /* merge_units */


/* Consumes n bytes from a ring buffer (advances the read index with wrap). */
int rt_circ_buf_free(Ring2F53B8 *r, unsigned int n)
{
    int ret = 2;
    unsigned int avail = 0;
    unsigned int rem;

    if (r != 0) {
        if (n != 0) {
            ret = rt_circ_buf_get_used(r, &avail);
            if (ret != 0) return ret;
            if (avail >= n) {
                do {
                    rem = r->size - r->rd;
                    if (n < rem) r->rd += n;
                    else r->rd = n - rem;
                    r->count -= n;
                } while (0);
                ret = rt_circ_buf_normalize(r, 0);
                if (ret != 0) return ret;
            } else return 1;
        }
        ret = 0;
    }
    return ret;
}
#undef rt_circ_buf_get_used /* merge_units */
#undef rt_circ_buf_normalize /* merge_units */
/* merge_units: end func_002F53B8 */

/* merge_units: begin func_002F5460 */
typedef struct Ring2F5460 {
    unsigned int rd;
    unsigned int wr;
    unsigned int size;
    unsigned int count;
    unsigned char *buf;
    int flag;
} Ring2F5460;

#if 0 /* merge_units */
extern int rt_circ_buf_get_avail(Ring2F5460 *r, unsigned int *avail);
#endif /* merge_units */
int rt_circ_buf_get_avail(void*, unsigned int*); /* merge_units */
#define rt_circ_buf_get_avail(a0, a1) (rt_circ_buf_get_avail((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int rt_circ_buf_normalize(Ring2F5460 *r, unsigned char flag);
#endif /* merge_units */
#define rt_circ_buf_normalize(a0, a1) (rt_circ_buf_normalize((void *)(a0), (a1))) /* merge_units */



/* Commits n written bytes to a ring buffer (advances the write index with wrap). */
int rt_circ_buf_use(Ring2F5460 *r, unsigned int n)
{
    int ret = 2;
    unsigned int avail = 0;
    unsigned int rem;

    if (r != 0) {
        if (n != 0) {
            ret = rt_circ_buf_get_avail(r, &avail);
            if (ret != 0) return ret;
            if (avail >= n) {
                do {
                    rem = r->size - r->wr;
                    if (n < rem) r->wr += n;
                    else r->wr = n - rem;
                    r->count += n;
                } while (0);
                ret = rt_circ_buf_normalize(r, 0);
                if (ret != 0) return ret;
            } else return 1;
        }
        ret = 0;
    }
    return ret;
}
#undef rt_circ_buf_get_avail /* merge_units */
#undef rt_circ_buf_normalize /* merge_units */
/* merge_units: end func_002F5460 */

/* merge_units: begin func_002F5508 */
typedef struct Ring { unsigned int rd; unsigned int wr; unsigned int size; unsigned int count; char *buf; } Ring;
#if 0 /* merge_units */
extern int rt_circ_buf_get_avail(Ring *, unsigned int *);
#endif /* merge_units */
#define rt_circ_buf_get_avail(a0, a1) (rt_circ_buf_get_avail((void *)(a0), (a1))) /* merge_units */


extern void *memcpy(void *, const void *, unsigned int);
int rt_circ_buf_store(Ring *r, char *src, unsigned int n)
{
    int ret = 2;
    unsigned int space = 0;
    unsigned int tail;
    if (r == 0) return ret;
    if (src == 0) return ret;
    if (n == 0) return ret;
    ret = rt_circ_buf_get_avail(r, &space);
    if (ret != 0) return ret;
    if (space >= n) {
        tail = r->size - r->wr;
        if (tail >= n) {
            memcpy(r->buf + r->wr, src, n);
            r->count += n;
            r->wr += n;
            if (r->wr == r->size) r->wr = 0;
        } else {
            memcpy(r->buf + r->wr, src, tail);
            n -= tail;
            r->count += tail;
            memcpy(r->buf, src + tail, n);
            r->count += n;
            r->wr = n;
        }
        return 0;
    }
    return 1;
}
#undef rt_circ_buf_get_avail /* merge_units */
/* merge_units: end func_002F5508 */

/* merge_units: begin medius_2F5618 */
typedef struct Ring2F5618 {
    unsigned int rd;
    unsigned int wr;
    unsigned int size;
    unsigned int count;
    unsigned char *buf;
    int flag;
} Ring2F5618;
#if 0 /* merge_units */
extern int rt_circ_buf_get_used(Ring2F5618 *r, unsigned int *avail);
#endif /* merge_units */
#define rt_circ_buf_get_used(a0, a1) (rt_circ_buf_get_used((void *)(a0), (a1))) /* merge_units */

extern int rt_circ_buf_get_used_nowrap(Ring2F5618 *r, unsigned int *avail);
int rt_circ_buf_copy(unsigned char *dst, Ring2F5618 *r, unsigned int n)
{
    int ret = 2;
    unsigned int avail = 0;
    unsigned int cont = 0;    if (dst != 0) {
        if (r != 0) {
            if (n != 0) {
            ret = rt_circ_buf_get_used(r, &avail);
            if (ret != 0) return ret;
            if (avail >= n) {
                ret = rt_circ_buf_get_used_nowrap(r, &cont);
                if (ret != 0) return ret;
                if (cont >= n) {
                    memcpy(dst, r->buf + r->rd, n);
                } else {
                    memcpy(dst, r->buf + r->rd, cont);
                    memcpy(dst + cont, r->buf, n - cont);
                }
            } else return 1;
            ret = 0;            }
        }
    }
    return ret;
}
#undef rt_circ_buf_get_used /* merge_units */
/* merge_units: end medius_2F5618 */

/* merge_units: begin medius_2F56F8 */
extern int rt_circ_buf_normalize_with_buf(void *s, unsigned char flag, void *p);
int rt_circ_buf_normalize(void *s, unsigned char flag)
{
    if (s == 0) return 2;
    if (flag && *(void **)((char *)s + 0x14) == 0) return 4;
    return rt_circ_buf_normalize_with_buf(s, flag, *(void **)((char *)s + 0x14));
}
/* merge_units: end medius_2F56F8 */
