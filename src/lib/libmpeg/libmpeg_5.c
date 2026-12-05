/*
 * lib/libmpeg: 4 files, 00108DF8-00109150
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00108DF8 */
typedef struct Mpeg8DF8 { char pad[0xF4]; int xF4; int xF8; int xFC; } Mpeg8DF8;
typedef struct Pic8DF8 { int x0; int x4; int x8; int xC; int x10; } Pic8DF8;
extern int sprintf(char *, const char *, ...);
extern void _Error(Mpeg8DF8 *, char *);
int _isOutSizeOK(Mpeg8DF8 *m, Pic8DF8 *p)
{
    char buf[256];
    int ok;
    if (m->xF8) ok = m->xF4 >= p->x4 && m->xF8 >= p->x8;
    else ok = m->xFC >= p->xC * p->x10;
    if (!ok) {
        sprintf(buf, "Too small buffer size for %dx%d picture
", p->x4, p->x8);
        _Error(m, buf);
    }
    return ok;
}
/* merge_units: end func_00108DF8 */

/* merge_units: begin func_00108E98 */
#define F(p, o, T) (*(T *)((char *)(p) + (o)))
#define REG(a) (*(volatile unsigned int *)(a))
extern int DIntr(void);
extern void EIntr(void);

void _cpr8(void *m, int *pic)
{
    int nf, k, i;
    unsigned int y = pic[0] & 0x0FFFFFFF;
    unsigned int c = F(m, 0xF0, unsigned int) & 0x0FFFFFFF;
    unsigned int cp;
    int ystride, ylen, cstride;
    int old;

    if (F(m, 0x18C, int) == 3 || F(m, 0xF8, int) == 0) {
        ystride = pic[4] * 0x180;
        ylen = ystride >> 4;
        if (F(m, 0xF8, int))
            cstride = (F(m, 0xF8, int) >> 4) * 0x180;
        else
            cstride = ystride;
        nf = 1;
    } else {
        cstride = (F(m, 0xF8, int) >> 4) * 0xC0;
        ystride = (pic[4] >> 1) * 0x180;
        ylen = ystride >> 4;
        nf = 2;
    }
    for (k = 0; k < nf; k++) {
        cp = c;
        for (i = 0; i < pic[3]; i++) {
            old = DIntr();
            REG(0x1000D480) = 0;
            REG(0x1000D410) = y;
            REG(0x1000D420) = ylen;
            REG(0x1000D400) = 0x101;
            if (old)
                EIntr();
            while (REG(0x1000D400) & 0x100)
                ;
            old = DIntr();
            REG(0x1000D080) = 0;
            REG(0x1000D010) = cp;
            REG(0x1000D020) = ylen;
            REG(0x1000D000) = 0x100;
            if (old)
                EIntr();
            while (REG(0x1000D000) & 0x100)
                ;
            while (REG(0x1000D020))
                ;
            cp += cstride;
            y += ystride;
        }
        c += F(m, 0xFC, int) * 0xC0;
    }
}
/* merge_units: end func_00108E98 */

/* merge_units: begin func_00109128 */
#include "types.h"

/* compiler: ee-gcc 2.95 -O2 -G0 (check.py --gcc) */

typedef struct Dec {
    char pad0[8]; int state; char padC[0xC4 - 0xC];
    int unkC4; char padC8[0x130 - 0xC8]; int unk130; char pad134[0x838 - 0x134]; int unk838;
} Dec;

/* Switches the decoder to state 2 (copying +0x130 to +0xC4 on entry) and sets the +0x838 flag. */
void _markOutput(Dec* d)
{
    if (d->state != 2) {
        d->state = 2;
        d->unkC4 = d->unk130;
    }
    d->unk838 = 1;
}
/* merge_units: end func_00109128 */

/* merge_units: begin func_00109150 */
extern long UInt64_Multiply(long, long);

void _getPtsDtsFlags(void *m, void *pic, long *pts, long *dts, long *flags)
{
    int base, n, f, odd;

    if (F(m, 0x8C, int)) {
        if (F(pic, 0x18, long) < 0 && (base = F(m, 0x98, int)) >= 0) {
            n = F(m, 0xA0, long);
            f = F(m, 0xA8, int);
            odd = (n & 1) & ((f & 1) & (F(m, 0x90, long) & 1));
            *pts = base + ((int)(UInt64_Multiply(F(m, 0x90, long), n) >> 1) + odd);
            if ((n & 1) & F(m, 0x90, long))
                F(m, 0xA8, int) = f + 1;
        } else {
            *pts = F(pic, 0x18, long);
        }
    } else {
        *pts = F(pic, 0x18, long);
    }
    if (F(m, 0x110, int) == 2 && F(m, 0x108, long) >= 0) {
        *pts = F(m, 0x108, long);
        F(m, 0x110, int) = 0;
        F(m, 0x108, long) = -1;
    }
    *dts = F(pic, 0x20, long);
    *flags = (((long)F(pic, 0x34, int) << 8 | (long)F(pic, 0x40, int) << 5)
              | ((long)F(pic, 0x30, int) << 3 | (long)F(pic, 0x38, int) << 7))
             | ((long)F(pic, 0x2C, int) | (long)F(pic, 0x3C, int) << 6);
}
/* merge_units: end func_00109150 */
