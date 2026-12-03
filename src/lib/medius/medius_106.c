/*
 * lib/medius: 6 files, 00323270-00323508
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00323270 */
extern int D_004E1D50;
extern void nvuInitVuFft4CFG(void);
int updateVuFft(void)
{
    int ret = 0;
    switch (D_004E1D50) {
    case 0:
        break;
    case 1:
        nvuInitVuFft4CFG();
        break;
    case 2:
        break;
    case 3:
        nvuInitVuFft4CFG();
        break;
    default:
        D_004E1D50 = 0;
        ret = -1;
        break;
    }
    return ret;
}
/* merge_units: end func_00323270 */

/* merge_units: begin func_003232E0 */
typedef int (*CopyFn3232E0)(void* dst, void* src, int n);
extern CopyFn3232E0 D_004E1D40;
extern char D_00476B00[];
extern char D_00477AE8[];
extern char D_004B6F90[];
void nvuInitVuFft4CFG(void)
{
    D_004E1D40((void*)0x11000000, D_00476B00, D_00477AE8 - D_00476B00);
    D_004E1D40((void*)0x11004800, D_004B6F90, 0x7E0);
}
/* merge_units: end func_003232E0 */

/* merge_units: begin func_00323330 */
extern void rFft_vu4(float *re, float *im, int n);

void nvuFftCenter512(float *in, int n, int bits, float *re, float *im)
{
    int q = n >> 2;
    int h = n >> 1;
    int size = 1 << bits;
    float *pr = re + (256 - q);
    float *pi = im + (256 - q);
    int i, m;

    for (i = 0; i < q; i++) {
        *pr++ = *in++;
        *pi++ = *in++;
    }
    pr = re;
    pi = im;
    m = (n - q * 2) >> 1;
    for (i = 0; i < m; i++) {
        *pr++ = *in++;
        *pi++ = *in++;
    }
    if (n != h * 2) {
        *pr++ = *in++;
        *pi++ = 0;
        i++;
    }
    for (; i < 256 - q; i++) {
        *pr++ = 0;
        *pi++ = 0;
    }
    rFft_vu4(re, im, size / 2);
}
/* merge_units: end func_00323330 */

/* merge_units: begin func_00323458 */
extern void fftCore4CFGV(int, int, int);
extern void unpack2G(int, int, int);
void nvuRealFft(int a, int b, int n)
{
    int h = n / 2;
    fftCore4CFGV(a, b, h);
    unpack2G(a, b, h);
}
/* merge_units: end func_00323458 */

/* merge_units: begin func_003234B0 */
extern void pack2G(int, int, int);
void nvuInverseRealFft(int a, int b, int n)
{
    int h = n / 2;
    pack2G(a, b, h);
    fftCore4CFGV(b, a, h);
}
/* merge_units: end func_003234B0 */

/* merge_units: begin medius_323508 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int setVuFftMode(int);

int nciEnableVu0Optimizations(void) {
    int a0, v0, v1;

    v0 = setVuFftMode(a0);
    v1 = 0 + 6165;
    if (v0 == 0) v1 = 0;
    v0 = v1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_323508 */
