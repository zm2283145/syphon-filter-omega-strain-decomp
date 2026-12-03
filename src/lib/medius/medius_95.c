/*
 * lib/medius: 4 files, 0031A820-0031AB38
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_31A820 */
#include "types.h"
extern void NellyMagSq(void* a, void* b, int n, float* out);
extern void PeakPick(float* a, int start, int end, int max, int* out, int* count);
extern float QuadraticPeak(float* out, float y0, float y1, float y2);
void NellySTFTpeaks(void* a, void* b, float* buf, float* val, float* pos, int* count, int max)
{
    int idx[100];
    int i; int k;
    NellyMagSq(a, b, 0x100, buf);
    PeakPick(buf, 0, 0x100, max, idx, count);
    for (i = 0; i < *count; i++) {
        k = idx[i];
        pos[i] = (float)k + QuadraticPeak(&val[i], buf[k - 1], buf[k], buf[k + 1]);
    }
    if (*count < 4) {
        float d = 7.0f; float p = d; for (k = 0; k < 36; k++) { pos[k] = p; p += d; val[k] = buf[(k + 1) * 7];
        }
        *count = 36;
    }
}
/* merge_units: end medius_31A820 */

/* merge_units: begin func_0031A960 */
void BandExpand(float* in, float* out, int n, float x)
{
    float f = 1.0f;
    int i;
    for (i = 0; i <= n; i++) {
        *out++ = *in++ * f;
        f *= x;
    }
}
/* merge_units: end func_0031A960 */

/* merge_units: begin func_0031A9A0 */
extern const float D_004E1BB8;

#define MIN(a, b) ((a) < (b) ? (a) : (b))

void NellySquareLawPeaks(float *x, float *y, int n, float *o1, float *o2, int *cnt, int max)
{
    int i, j, k, m;

    k = 0;
    m = MIN(max, n);
    for (i = 0; i < m; i++) {
        o1[k] = x[i];
        o2[k] = y[i];
        k++;
    }
    m = MIN(max - k, n - 1);
    for (i = 0; i < m; i++) {
        o1[k] = x[i + 1] * x[i];
        o2[k] = y[i + 1] - y[i];
        k++;
    }
    m = MIN(max - k, n - 2);
    for (i = 0; i < m; i++) {
        o1[k] = x[i + 2] * x[i];
        o2[k] = y[i + 2] - y[i];
        k++;
    }
    *cnt = k;
    if (k >= 10) {
        j = 0;
        for (i = 0; i < k; i++) {
            if (D_004E1BB8 < o1[i]) {
                o1[j] = o1[i];
                o2[j] = o2[i];
                j++;
            }
        }
        *cnt = j;
    }
}
/* merge_units: end func_0031A9A0 */

/* merge_units: begin medius_31AB38 */
float QuadraticPeak(float* out, float y0, float y1, float y2) {
    float a, b, t;
    a = (y0 + y2) * 0.5f - y1;
    b = (y2 - y0) * 0.5f;
    t = a != 0.0f ? -b / (a + a) : 0.0f;
    *out = (a * t + b) * t + y1;
    return t;
}
/* merge_units: end medius_31AB38 */
