/*
 * lib/libmpeg: 4 files, 0010BD58-0010BEE8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010BD58 */
extern int sprintf(char *, const char *, ...);
#if 0 /* merge_units */
extern int func_0010BD90(int, char *);
#endif /* merge_units */
int func_0010BD90(); /* merge_units */

int func_0010BD58(int x, const char *fmt, int a, int b, int c, int d, int e, int f)
{
    char buf[256];
    sprintf(buf, fmt, a, b, c, d, e, f);
    return func_0010BD90(x, buf);
}
/* merge_units: end func_0010BD58 */

/* merge_units: begin func_0010BD90 */
extern int _dispatchMpegCallback(void *o, int *id);
extern int _ErrMessage(const char *msg);
int func_0010BD90(char *o, const char *msg)
{
    void *t = *(void **)(o + 0x870);
    if (t != 0 && o != 0 && *(int *)(o + 0xC) != 0) {
        int cb[2];
        cb[1] = (int)msg;
        cb[0] = 0;
        return _dispatchMpegCallback(t, cb);
    }
    return _ErrMessage(msg);
}
/* merge_units: end func_0010BD90 */

/* merge_units: begin func_0010BDE8 */
typedef unsigned long u_long __attribute__((mode(DI)));
typedef unsigned int u_int;

#define REG(a) (*(volatile unsigned int *)(a))

extern void FlushCache(int);
extern int DIntr(void);
extern void EIntr(void);

typedef struct {
    u_long tag;
    u_long pad;
} DmaTag;

void _sendDataToIPU(char *mp, int addr, int size)
{
    DmaTag *base;
    DmaTag *t;
    int len;
    int oldintr;
    int id;
    u_int a;

    base = (DmaTag *)(((u_int)(mp + 0x88F) >> 4) << 4);
    t = base;
    while (size > 0) {
        len = size > 0xFFF40 ? 0xFFF40 : size;
        a = addr & 0xFFFFFFF;
        size -= len;
        id = size ? 3 : 0;
        t->tag = ((u_long)a << 32) | ((u_long)id << 28) | (u_long)(u_int)((len + 15) / 16);
        __asm__ __volatile__("sync");
        addr += len;
        t++;
    }
    FlushCache(0);
    oldintr = DIntr();
    REG(0x1000B430) = (u_int)base & 0xFFFFFFF;
    REG(0x1000B420) = 0;
    REG(0x1000B400) = 0x105;
    if (oldintr)
        EIntr();
}
/* merge_units: end func_0010BDE8 */

/* merge_units: begin func_0010BEE8 */
#include "types.h"

/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct { int unk0; int x; int y; int x16; int y16; } Pos;

/* Stores a position and its 1/16 scaled copy; returns 1. */
int _RefImageInit(Pos* p, int x, int y)
{
    p->x = x;
    p->y = y;
    p->x16 = x >> 4;
    p->y16 = y >> 4;
    return 1;
}
/* merge_units: end func_0010BEE8 */
