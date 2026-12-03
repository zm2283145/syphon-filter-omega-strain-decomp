/*
 * lib/medius: 10 files, 00322468-003226E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00322468 */
#include "types.h"
typedef void (*Hook_00322468)(void);
extern unsigned short D_004E1D4C;
extern Hook_00322468 D_004E1D38;
extern void Libc_Free(void);
int nciSetFreeFunction(Hook_00322468 fn)
{
    if (D_004E1D4C) return 0x184C;
    if (!fn) fn = (Hook_00322468)Libc_Free;
    D_004E1D38 = fn;
    return 0;
}
/* merge_units: end func_00322468 */

/* merge_units: begin func_00322498 */
typedef void (*Hook_00322498)(void);
extern Hook_00322498 D_004E1D3C;
extern void memset(void);
int nciSetMemsetFunction(Hook_00322498 fn)
{
    if (!fn) fn = (Hook_00322498)memset;
    D_004E1D3C = fn;
    return 0;
}
/* merge_units: end func_00322498 */

/* merge_units: begin func_003224B8 */
typedef void (*Hook_003224B8)(void);
extern Hook_003224B8 D_004E1D40;
extern void memcpy(void);
int nciSetMemcpyFunction(Hook_003224B8 fn)
{
    if (!fn) fn = (Hook_003224B8)memcpy;
    D_004E1D40 = fn;
    return 0;
}
/* merge_units: end func_003224B8 */

/* merge_units: begin func_003224D8 */
typedef void (*Hook_003224D8)(void);
extern Hook_003224D8 D_004E1D44;
extern void Libc_Cosf(void);
int nciSetCosFunction(Hook_003224D8 fn)
{
    if (!fn) fn = (Hook_003224D8)Libc_Cosf;
    D_004E1D44 = fn;
    return 0;
}
/* merge_units: end func_003224D8 */

/* merge_units: begin func_003224F8 */
typedef void (*Hook_003224F8)(void);
extern Hook_003224F8 D_004E1D48;
extern void Libc_Sinf(void);
int nciSetSinFunction(Hook_003224F8 fn)
{
    if (!fn) fn = (Hook_003224F8)Libc_Sinf;
    D_004E1D48 = fn;
    return 0;
}
/* merge_units: end func_003224F8 */

/* merge_units: begin func_00322518 */
#if 0 /* merge_units */
extern void func_00322630(float *re, float *im, int n);
#endif /* merge_units */
int func_00322630(void* a, void* b, int n); /* merge_units */
#define func_00322630(a0, a1, a2) ((void)func_00322630((void *)(a0), (void *)(a1), (a2))) /* merge_units */

void NellyFftCenter512(float *src, int n, int shift, float *re, float *im)
{
    int q = n >> 2;
    int half = n >> 1;
    int m = 1 << shift;
    float *pr = re + (256 - q);
    float *pi = im + (256 - q);
    int i, cnt;
    for (i = 0; i < q; i++) {
        *pr++ = *src++;
        *pi++ = *src++;
    }
    pr = re;
    pi = im;
    cnt = (n - q * 2) >> 1;
    for (i = 0; i < cnt; i++) {
        *pr++ = *src++;
        *pi++ = *src++;
    }
    if (n != half * 2) {
        *pr++ = *src++;
        i++;
        *pi++ = 0;
    }
    for (; i < 256 - q; i++) {
        *pr++ = 0;
        *pi++ = 0;
    }
    func_00322630(re, im, m);
}
#undef func_00322630 /* merge_units */
/* merge_units: end func_00322518 */

/* merge_units: begin func_00322630 */
#include "split_half_pair.h"

/* compiler: ee-gcc 2.96 -O2 */
/* Process both halves. */
DEFINE_SPLIT_HALF_PAIR(func_00322630)
/* merge_units: end func_00322630 */

/* merge_units: begin func_00322688 */
/* compiler: ee-gcc 2.96 -O2 */
/* Process both halves. */
DEFINE_SPLIT_HALF_PAIR(realFft)
/* merge_units: end func_00322688 */

/* merge_units: begin func_003226E0 */
extern void pack2G(int, int, int);
#if 0 /* merge_units */
extern void fftCore4CFG(int, int, int);
#endif /* merge_units */
#define fftCore4CFG(a0, a1, a2) (fftCore4CFG((void *)(a0), (void *)(a1), (a2))) /* merge_units */

void inverseRealFft(int a, int b, int n)
{
    int h = n / 2;
    pack2G(a, b, h);
    fftCore4CFG(b, a, h);
}
#undef fftCore4CFG /* merge_units */
/* merge_units: end func_003226E0 */

/* merge_units: begin func_00322738 */
void bitreverse(float *re, float *im, int n)
{
    int i, j = n >> 1, k;
    float t;
    for (i = 1; i < n - 1; i++) {
        if (i > j) {
            t = re[i]; re[i] = re[j]; re[j] = t;
            t = im[i]; im[i] = im[j]; im[j] = t;
        }
        k = n;
        do {
            k >>= 1;
            j ^= k;
        } while (j < k);
    }
}
/* merge_units: end func_00322738 */
