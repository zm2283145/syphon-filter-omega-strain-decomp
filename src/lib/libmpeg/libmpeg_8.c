/*
 * lib/libmpeg: 7 files, 00109F70-0010A008
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00109F70 */
typedef struct BitStream9f70 {
    unsigned long buf;
    int pad8;
    unsigned char *ptr;
    unsigned int bits;
    int pad14;
    unsigned long pos;
    unsigned char *start;
    unsigned char *end;
} BitStream9f70;

void _sysbitFlush(BitStream9f70 *s, int n)
{
    s->buf <<= n;
    s->bits -= n;
    while (s->bits <= 56) {
        s->buf |= (unsigned long)*s->ptr++ << (56 - s->bits);
        if (s->ptr >= s->end) s->ptr = s->start;
        s->bits += 8;
    }
    s->pos += n;
}
/* merge_units: end func_00109F70 */

/* merge_units: begin func_0010A008 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int _sysbitNext();                                
#if 0 /* merge_units */
int _sysbitFlush(int, int);
#endif /* merge_units */
#define _sysbitFlush(a0, a1) (_sysbitFlush((BitStream9f70 *)(a0), (a1))) /* merge_units */
                            

int _sysbitGet(int arg0, int arg1) {
    int temp_s2;

    temp_s2 = _sysbitNext();
    _sysbitFlush(arg0, arg1);
    return temp_s2;
}
#undef _sysbitFlush /* merge_units */
/* merge_units: end func_0010A008 */

/* merge_units: begin func_0010A058 */
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int _sysbitNext(int, int);
#endif /* merge_units */

                            

int _sysbitMarker(int arg0) {
    int temp_s1;

    temp_s1 = _sysbitNext(arg0, 1);
    _sysbitFlush(arg0, 1);
    return temp_s1;
}
/* merge_units: end func_0010A058 */

/* merge_units: begin func_0010A0A0 */
typedef struct BitStreamA0A0 {
    unsigned long buf;
    unsigned char *base;
    unsigned char *ptr;
    unsigned int bits;
    int pad14;
    long pos;
    unsigned char *start;
    unsigned char *end;
    int size;
} BitStreamA0A0;

#if 0 /* merge_units */
extern void _sysbitFlush(BitStreamA0A0 *s, int n);
#endif /* merge_units */
#define _sysbitFlush(a0, a1) (_sysbitFlush((BitStream9f70 *)(a0), (a1))) /* merge_units */



void _sysbitJump(BitStreamA0A0 *s, int n)
{
    s->buf = 0;
    s->bits = 0;
    s->pos += n * 8;
    s->ptr = s->base + (int)(s->pos >> 3);
    if (s->ptr >= s->end) s->ptr -= s->size;
    _sysbitFlush(s, 0);
}
#undef _sysbitFlush /* merge_units */
/* merge_units: end func_0010A0A0 */

/* merge_units: begin func_0010A0F8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int _sysbitPtr(int a0, int a1) {
    int v0, v1;
    int cond;

    v1 = *(int*)((char*)a0 + 8);
    a1 = a1 >> 3;
    v0 = *(int*)((char*)a0 + 36);
    v1 = v1 + a1;
    v0 = (unsigned int)v1 < (unsigned int)v0;
    cond = v0 != 0;
    if (cond) goto L0010A11C;
    v0 = *(int*)((char*)a0 + 40);
    v1 = v1 - v0;
L0010A11C:;
    v0 = v1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end func_0010A0F8 */

/* merge_units: begin func_0010A128 */
typedef struct VlcEnt {
    unsigned long code;
    unsigned long mask;
} VlcEnt;

extern VlcEnt D_00485FB0[];

unsigned long _type2id(unsigned int i, int v)
{
    unsigned long r = 0;
    int sh = 0;

    if (i < 10) {
        switch (D_00485FB0[i].mask) {
        case 0xFFFFFFFFFF:
            sh = 0;
            break;
        case 0xFFFF000000:
            sh = 24;
            break;
        case 0xFF00000000:
            sh = 32;
            break;
        }
        r = D_00485FB0[i].code | (unsigned long)v << sh;
    }
    return r;
}
/* merge_units: end func_0010A128 */

/* merge_units: begin func_0010A1B0 */
int _id2type(int *idx, int *val, unsigned long x)
{
    VlcEnt *e = D_00485FB0;
    int found = 0;
    unsigned int i = 0;
    unsigned long t;
    unsigned long bits;

    for (; i < 10 && !found; i++, e++) {
        switch (e->mask) {
        case 0xFFFFFFFFFF:
            t = x & 0xFFFFFF0000;
            if (t == e->code) {
                *idx = i;
                *val = (int)(x & 0xFFFF);
                found = 1;
            }
            break;
        case 0xFFFF000000:
            switch (e->code) {
            case 0xBD20000000:
                t = x & 0xFFE0000000;
                bits = 0x1F;
                break;
            case 0xBD80000000:
            case 0xBD88000000:
            case 0xBD90000000:
            case 0xBDA0000000:
                t = x & 0xFFF8000000;
                bits = 7;
                break;
            default:
                t = x & 0xFFFF000000;
                bits = 0;
                break;
            }
            if (t == e->code) {
                *idx = i;
                *val = (x >> 24) & bits;
                found = 1;
            }
            break;
        case 0xFF00000000:
            if (e->code == 0xE000000000) {
                t = x & 0xF000000000;
                bits = 0xF;
            } else if (e->code == 0xC000000000) {
                t = x & 0xE000000000;
                bits = 0x1F;
            } else {
                t = x & e->mask;
                bits = 0;
            }
            if (t == e->code) {
                *idx = i;
                *val = (x >> 32) & bits;
                found = 1;
            }
            break;
        }
    }
    return found;
}
/* merge_units: end func_0010A1B0 */
