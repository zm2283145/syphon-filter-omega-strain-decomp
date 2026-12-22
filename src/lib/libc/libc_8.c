/*
 * lib/libc: 6 files, 00126918-00126A18
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libc_126918 */
typedef struct _Bigint { struct _Bigint *_next; int _k, _maxwds, _sign, _wds; unsigned long _x[1]; } _Bigint;
struct _reent126918 { char pad[0x48]; _Bigint *_p5s; };
static const int p05[3] = { 5, 25, 125 };
extern _Bigint *Newlib_Multadd(struct _reent126918 *, _Bigint *, int, int);
/* weak discarded stub: models callee defined in the same retail file (affects delay-slot filling) */
_Bigint * __attribute__((weak, section(".dtors_drop"))) Newlib_I2b(struct _reent126918 *p, int i) { return 0; }
extern _Bigint *Newlib_Multiply(struct _reent126918 *, _Bigint *, _Bigint *);
#if 0 /* merge_units */
extern void Newlib_Bfree(struct _reent126918 *, _Bigint *);
#endif /* merge_units */
void Newlib_Bfree(void*, void*); /* merge_units */
#define Newlib_Bfree(a0, a1) (Newlib_Bfree((void *)(a0), (void *)(a1))) /* merge_units */

_Bigint *Newlib_Pow5mult(struct _reent126918 *ptr, _Bigint *b, int k)
{
    _Bigint *b1, *p5, *p51;
    int i;
    if ((i = k & 3) != 0)
        b = Newlib_Multadd(ptr, b, p05[i - 1], 0);
    if (!(k >>= 2))
        return b;
    if (!(p5 = ptr->_p5s)) {
        p5 = ptr->_p5s = Newlib_I2b(ptr, 625);
        p5->_next = 0;
    }
    for (;;) {
        if (k & 1) {
            b1 = Newlib_Multiply(ptr, b, p5);
            Newlib_Bfree(ptr, b);
            b = b1;
        }
        if (!(k >>= 1))
            break;
        if (!(p51 = p5->_next)) {
            p51 = p5->_next = Newlib_Multiply(ptr, p5, p5);
            p51->_next = 0;
        }
        p5 = p51;
    }
    return b;
}
#undef Newlib_Bfree /* merge_units */
/* merge_units: end libc_126918 */

/* merge_units: begin libc_126A18 */
typedef struct _Bigint_126A18 { struct _Bigint_126A18 *_next; int _k, _maxwds, _sign, _wds; unsigned int _x[1]; } _Bigint_126A18;
extern _Bigint_126A18 *Newlib_Balloc(void *, int);
#if 0 /* merge_units */
extern void Newlib_Bfree(void *, _Bigint_126A18 *);
#endif /* merge_units */
#define Newlib_Bfree(a0, a1) (Newlib_Bfree((a0), (void *)(a1))) /* merge_units */

_Bigint_126A18 *Newlib_Lshift(void *ptr, _Bigint_126A18 *b, int k)
{
    int i, k1, n, n1;
    _Bigint_126A18 *b1;
    unsigned int *x, *x1, *xe, z;

    n = k >> 5;
    k1 = b->_k;
    n1 = n + b->_wds + 1;
    for (i = b->_maxwds; n1 > i; i <<= 1)
        k1++;
    b1 = Newlib_Balloc(ptr, k1);
    x1 = b1->_x;
    for (i = 0; i < n; i++)
        *x1++ = 0;
    x = b->_x;
    xe = x + b->_wds;
    if (k &= 0x1f) {
        k1 = 32 - k;
        z = 0;
        do {
            *x1++ = *x << k | z;
            z = *x++ >> k1;
        } while (x < xe);
        if ((*x1 = z) != 0)
            ++n1;
    } else
        do
            *x1++ = *x++;
        while (x < xe);
    b1->_wds = n1 - 1;
    Newlib_Bfree(ptr, b);
    return b1;
}
#undef Newlib_Bfree /* merge_units */
/* merge_units: end libc_126A18 */

/* merge_units: begin libc_126B70 */
#include "types.h"
typedef struct G6Big { struct G6Big* next; int k, maxwds, sign, wds; unsigned int x[1]; } G6Big;
int Newlib_Mcmp(G6Big* a, G6Big* b)
{
    unsigned int *xa, *xa0, *xb, *xb0;
    int i, j;
    i = a->wds;
    j = b->wds;
    if (i -= j) return i;
    xa0 = a->x;
    xa = xa0 + j;
    xb0 = b->x;
    xb = xb0 + j;
    for (;;) {
        if (*--xa != *--xb)
            return *xa < *xb ? -1 : 1;
        if (xa <= xa0)
            break;
    }
    return 0;
}
/* merge_units: end libc_126B70 */

/* merge_units: begin func_00126BD8 */
#if 0 /* merge_units */
extern int Newlib_Mcmp(_Bigint_126A18 *, _Bigint_126A18 *);
#endif /* merge_units */
#define Newlib_Mcmp(a0, a1) (Newlib_Mcmp((void *)(a0), (void *)(a1))) /* merge_units */


#define Sign_Extend(a,b) /*no-op*/
#define Storeinc(a,b,c) (((unsigned short *)a)[1] = (unsigned short)b, ((unsigned short *)a)[0] = (unsigned short)c, a++)
_Bigint_126A18 *Newlib_Mdiff(void *ptr, _Bigint_126A18 *a, _Bigint_126A18 *b)
{
    _Bigint_126A18 *c;
    int i, wa, wb;
    int borrow, y;
    unsigned int *xa, *xae, *xb, *xbe, *xc;
    int z;

    i = Newlib_Mcmp(a, b);
    if (!i) {
        c = Newlib_Balloc(ptr, 0);
        c->_wds = 1;
        c->_x[0] = 0;
        return c;
    }
    if (i < 0) {
        c = a;
        a = b;
        b = c;
        i = 1;
    } else
        i = 0;
    c = Newlib_Balloc(ptr, a->_k);
    c->_sign = i;
    wa = a->_wds;
    xa = a->_x;
    xae = xa + wa;
    wb = b->_wds;
    xb = b->_x;
    xbe = xb + wb;
    xc = c->_x;
    borrow = 0;
    do {
        y = (*xa & 0xffff) - (*xb & 0xffff) + borrow;
        borrow = y >> 16;
        Sign_Extend(borrow, y);
        z = (*xa++ >> 16) - (*xb++ >> 16) + borrow;
        borrow = z >> 16;
        Sign_Extend(borrow, z);
        Storeinc(xc, z, y);
    } while (xb < xbe);
    while (xa < xae) {
        y = (*xa & 0xffff) + borrow;
        borrow = y >> 16;
        Sign_Extend(borrow, y);
        z = (*xa++ >> 16) + borrow;
        borrow = z >> 16;
        Sign_Extend(borrow, z);
        Storeinc(xc, z, y);
    }
    while (!*--xc)
        wa--;
    c->_wds = wa;
    return c;
}
#undef Newlib_Mcmp /* merge_units */
/* merge_units: end func_00126BD8 */

/* merge_units: begin func_00126D68 */
union double_union { double d; unsigned int i[2]; };
#define word0(x) (x.i[1])
#define word1(x) (x.i[0])
double Newlib_Ulp(double _x)
{
    int L;
    union double_union x, a;
    x.d = _x;
    L = (word0(x) & 0x7ff00000) - (53 - 1) * 0x100000;
    if (L > 0) {
        word0(a) = L;
        word1(a) = 0;
    } else {
        L = -L >> 20;
        if (L < 20) {
            word0(a) = 0x80000 >> L;
            word1(a) = 0;
        } else {
            word0(a) = 0;
            L -= 20;
            word1(a) = L >= 31 ? 1 : 1 << (31 - L);
        }
    }
    {
        /* asm label only (no instruction): stops delay-slot filling of the return move, as retail line notes did */
        register double r __asm__("$2") = a.d;
        __asm__ __volatile__("1:" : "+r"(r));
        return r;
    }
}
/* merge_units: end func_00126D68 */

/* merge_units: begin func_00126E38 */
typedef union DU { double d; unsigned int i[2]; } DU;
extern int Newlib_Hi0bits(unsigned int);
#define Ebits 11
#define Exp_1 0x3ff00000
double Newlib_B2d(_Bigint_126A18 *a, int *e)
{
    unsigned int *xa, *xa0, w, y, z;
    int k;
    DU d;
#define d0 d.i[1]
#define d1 d.i[0]
    xa0 = a->_x;
    xa = xa0 + a->_wds;
    y = *--xa;
    k = Newlib_Hi0bits(y);
    *e = 32 - k;
    if (k < Ebits) {
        d0 = Exp_1 | y >> (Ebits - k);
        w = xa > xa0 ? *--xa : 0;
        d1 = y << (32 - Ebits + k) | w >> (Ebits - k);
        goto ret_d;
    }
    z = xa > xa0 ? *--xa : 0;
    if (k -= Ebits) {
        d0 = Exp_1 | y << k | z >> (32 - k);
        y = xa > xa0 ? *--xa : 0;
        d1 = z << k | y >> (32 - k);
    } else {
        d0 = Exp_1 | y;
        d1 = z;
    }
ret_d:
    return d.d;
}
/* merge_units: end func_00126E38 */
