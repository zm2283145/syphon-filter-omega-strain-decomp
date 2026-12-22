/*
 * lib/libc: 6 files, 00126358-00126460
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libc_126358 */
/* same-unit callee stub: weak, in a section the link discards (the real function is defined elsewhere); restores retail delay-slot choices */
typedef struct _Bigint { struct _Bigint *_next; int _k, _maxwds, _sign, _wds; unsigned int _x[1]; } _Bigint;
_Bigint * __attribute__((weak, section(".dtors_drop"))) Newlib_Balloc(void * a0, int a1) { return 0; }
extern void Newlib_Bfree(void *, _Bigint *);
extern void *memcpy(void *, const void *, unsigned int);
_Bigint *Newlib_Multadd(void *ptr, _Bigint *b, int m, int a)
{
    int i, wds;
    unsigned int *x, y;
    unsigned int xi, z;
    _Bigint *b1;
    wds = b->_wds;
    x = b->_x;
    i = 0;
    do {
        xi = *x;
        y = (xi & 0xffff) * m + a;
        z = (xi >> 16) * m + (y >> 16);
        a = (int)(z >> 16);
        *x++ = (z << 16) + (y & 0xffff);
    } while (++i < wds);
    if (a) {
        if (wds >= b->_maxwds) {
            b1 = Newlib_Balloc(ptr, b->_k + 1);
            memcpy(&b1->_sign, &b->_sign, b->_wds * sizeof(int) + 2 * sizeof(int));
            Newlib_Bfree(ptr, b);
            b = b1;
        }
        b->_x[wds++] = a;
        b->_wds = wds;
    }
    return b;
}
/* merge_units: end libc_126358 */

/* merge_units: begin func_00126460 */
#if 0 /* merge_units */
extern _Bigint *Newlib_Balloc(void *, int);
#endif /* merge_units */
#define Newlib_Balloc(a0, a1) ((_Bigint *)Newlib_Balloc((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern _Bigint *Newlib_Multadd(void *, _Bigint *, int, int);
#endif /* merge_units */
#define Newlib_Multadd(a0, a1, a2, a3) (Newlib_Multadd((a0), (a1), (a2), (a3))) /* merge_units */

_Bigint *Newlib_S2b(void *ptr, const char *s, int nd0, int nd, unsigned int y9)
{
    _Bigint *b;
    int i, k;
    int x, y;

    x = (nd + 8) / 9;
    for (k = 0, y = 1; x > y; y <<= 1, k++);
    b = Newlib_Balloc(ptr, k);
    b->_x[0] = y9;
    b->_wds = 1;

    i = 9;
    if (9 < nd0) {
        s += 9;
        do
            b = Newlib_Multadd(ptr, b, 10, *s++ - '0');
        while (++i < nd0);
        s++;
    } else
        s += 10;
    for (; i < nd; i++)
        b = Newlib_Multadd(ptr, b, 10, *s++ - '0');
    return b;
}
#undef Newlib_Balloc /* merge_units */
#undef Newlib_Multadd /* merge_units */
/* merge_units: end func_00126460 */

/* merge_units: begin func_00126590 */
int Newlib_Hi0bits(register unsigned int x)
{
  register int k = 0;

  if (!(x & 0xffff0000))
    {
      k = 16;
      x <<= 16;
    }
  if (!(x & 0xff000000))
    {
      k += 8;
      x <<= 8;
    }
  if (!(x & 0xf0000000))
    {
      k += 4;
      x <<= 4;
    }
  if (!(x & 0xc0000000))
    {
      k += 2;
      x <<= 2;
    }
  if (!(x & 0x80000000))
    {
      k++;
      if (!(x & 0x40000000))
	return 32;
    }
  return k;
}
/* merge_units: end func_00126590 */

/* merge_units: begin func_00126610 */
int Newlib_Lo0bits(unsigned int *y)
{
  register int k;
  register unsigned int x = *y;

  if (x & 7)
    {
      if (x & 1)
	return 0;
      if (x & 2)
	{
	  *y = x >> 1;
	  return 1;
	}
      *y = x >> 2;
      return 2;
    }
  k = 0;
  if (!(x & 0xffff))
    {
      k = 16;
      x >>= 16;
    }
  if (!(x & 0xff))
    {
      k += 8;
      x >>= 8;
    }
  if (!(x & 0xf))
    {
      k += 4;
      x >>= 4;
    }
  if (!(x & 0x3))
    {
      k += 2;
      x >>= 2;
    }
  if (!(x & 1))
    {
      k++;
      x >>= 1;
      if (!x & 1)
	return 32;
    }
  *y = x;
  return k;
}
/* merge_units: end func_00126610 */

/* merge_units: begin func_001266D0 */
#include "types.h"

#if 0 /* merge_units */
extern int Newlib_Balloc(int, int);
#endif /* merge_units */
#define Newlib_Balloc(a0, a1) ((int)Newlib_Balloc((void *)(a0), (a1))) /* merge_units */


int Newlib_I2b(int a0, int a1) {
    int tmp0;

    tmp0 = Newlib_Balloc(a0, 1);
    *(int*)((char*)tmp0 + 20) = a1;
    *(int*)((char*)tmp0 + 16) = 1;
    return tmp0;
}
#undef Newlib_Balloc /* merge_units */
/* merge_units: end func_001266D0 */

/* merge_units: begin func_00126708 */
typedef unsigned int __ULong;
typedef int __Long;
typedef struct _Bigint_00126708 {
    struct _Bigint_00126708 *_next;
    int _k, _maxwds, _sign, _wds;
    __ULong _x[1];
} _Bigint_00126708;
struct _reent;
#if 0 /* merge_units */
extern _Bigint_00126708 *Newlib_Balloc(struct _reent *ptr, int k);
#endif /* merge_units */
#define Newlib_Balloc(a0, a1) ((_Bigint_00126708 *)Newlib_Balloc((void *)(a0), (a1))) /* merge_units */



#define Storeinc(a,b,c) (((unsigned short *)a)[0] = (unsigned short)c, ((unsigned short *)a)[1] = (unsigned short)b, a++)

_Bigint_00126708 *Newlib_Multiply(struct _reent *ptr, _Bigint_00126708 *a, _Bigint_00126708 *b)
{
    _Bigint_00126708 *c;
    int k, wa, wb, wc;
    __ULong carry, y, z;
    __ULong *x, *xa, *xae, *xb, *xbe, *xc, *xc0;
    __ULong z2;

    if (a->_wds < b->_wds) {
        c = a;
        a = b;
        b = c;
    }
    k = a->_k;
    wa = a->_wds;
    wb = b->_wds;
    wc = wa + wb;
    if (wc > a->_maxwds)
        k++;
    c = Newlib_Balloc(ptr, k);
    for (x = c->_x, xa = x + wc; x < xa; x++)
        *x = 0;
    xa = a->_x;
    xae = xa + wa;
    xb = b->_x;
    xbe = xb + wb;
    xc0 = c->_x;
    for (; xb < xbe; xb++, xc0++) {
        if ((y = *xb & 0xffff) != 0) {
            x = xa;
            xc = xc0;
            carry = 0;
            do {
                z = (*x & 0xffff) * y + (*xc & 0xffff) + carry;
                carry = z >> 16;
                z2 = (*x++ >> 16) * y + (*xc >> 16) + carry;
                carry = z2 >> 16;
                Storeinc (xc, z2, z);
            } while (x < xae);
            *xc = carry;
        }
        if ((y = *xb >> 16) != 0) {
            x = xa;
            xc = xc0;
            carry = 0;
            z2 = *xc;
            do {
                z = (*x & 0xffff) * y + (*xc >> 16) + carry;
                carry = z >> 16;
                Storeinc (xc, z, z2);
                z2 = (*x++ >> 16) * y + (*xc & 0xffff) + carry;
                carry = z2 >> 16;
            } while (x < xae);
            *xc = z2;
        }
    }
    for (xc0 = c->_x, xc = xc0 + wc; wc > 0 && !*--xc; --wc);
    c->_wds = wc;
    return c;
}
#undef Newlib_Balloc /* merge_units */
/* merge_units: end func_00126708 */
