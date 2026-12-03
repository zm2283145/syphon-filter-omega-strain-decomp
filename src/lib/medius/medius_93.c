/*
 * lib/medius: 3 files, 00319CA0-00319D30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_319CA0 */
static const float dat_004E1D20[1] = { 1e+38f };
int Dim2VectorQuantize(float *p, float *pts, int n)
{
    int best = 0;
    int i;
    float d, dx, dy;
    float bd = (*(float*)dat_004E1D20);
    for (i = 0; i < n; i++) {
        dx = *pts++ - p[0];
        d = dx * dx;
        dx = *pts++ - p[1];
        d += dx * dx;
        if (d < bd) { bd = d; best = i; }
    }
    return best;
}
/* merge_units: end medius_319CA0 */

/* merge_units: begin medius_319D08 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

float Dim2VectorLUT(int a0, int a1, int a2, int a3) {
    float f0, f1;

    a2 = (unsigned int)a0 < (unsigned int)a2;
    if (a2 == 0) a0 = 0;
    a0 = a0 << 3;
    a1 = a1 + a0;
    f0 = *(float*)(char*)a1;
    *(float*)(char*)a3 = f0;
    f1 = *(float*)((char*)a1 + 4);
    *(float*)((char*)a3 + 4) = f1;
    goto ret;
ret:
    return f0;
}
/* merge_units: end medius_319D08 */

/* merge_units: begin medius_319D30 */
void SymWindowSignal(float *in, float *win, float *out, int n)
{
    int i = n >> 1;
    float *ie = in + n - 1;
    float *oe = out + n - 1;
    while (i-- > 0) {
        *out++ = *in++ * *win;
        *oe-- = *ie-- * *win++;
    }
    if (n & 1) *out = *in * *win;
}
/* merge_units: end medius_319D30 */
