/*
 * lib/medius: 6 files, 0031B9C0-0031BAF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0031B9C0 */
void BitRev(float *data, int nn)
{
    int n = nn << 1;
    int i, j = 1, m;
    float t;
    for (i = 1; i < n; i += 2) {
        if (j > i) {
            t = data[j]; data[j] = data[i]; data[i] = t;
            t = data[j - 1]; data[j - 1] = data[i - 1]; data[i - 1] = t;
        }
        m = n >> 1;
        while (m >= 2 && j > m) {
            j -= m;
            m >>= 1;
        }
        j += m;
    }
}
/* merge_units: end func_0031B9C0 */

/* merge_units: begin func_0031BA78 */
void NellyMagSq(float *re, float *im, int n, float *out)
{
    for (; n > 0; n--) {
        *out++ = *re * *re + *im * *im;
        re++;
        im++;
    }
}
/* merge_units: end func_0031BA78 */

/* merge_units: begin func_0031BAB8 */
void NellyMagSqIL(float *c, int n, float *out)
{
    for (; n > 0; n--) {
        *out++ = c[0] * c[0] + c[1] * c[1];
        c += 2;
    }
}
/* merge_units: end func_0031BAB8 */

/* merge_units: begin func_0031BAF0 */
void ScaleVector(float* src, int n, float* dst, float s)
{
    while (n-- > 0) {
        *dst++ = *src++ * s;
    }
}
/* merge_units: end func_0031BAF0 */

/* merge_units: begin func_0031BB28 */
#include "types.h"
void FindMaxValueFlt(float* a, int n, int* outIdx, float* outVal) {
    float m = *a;
    int idx = 0;
    int i;
    a++;
    for (i = 1; i < n; i++) {
        if (m < *a) { m = *a; idx = i; }
        a++;
    }
    *outIdx = idx;
    *outVal = m;
}
/* merge_units: end func_0031BB28 */

/* merge_units: begin func_0031BB78 */
typedef struct S_bb78 {
    int h;
    int pad[6];
    int sub[5];
    float a;
    float b;
} S_bb78;

extern float D_004E1BEC;
extern float MidEstPitch(float a, float b, float c, float d);
extern void GetWindowedSpeech(int h, float *buf, int *n, int arg, float v);
extern float TDPitchRefine(float *buf, int n, float *r, float v, float k);
extern float MidFramePv(float a, float b, float c, float d, int *sub);

void MidFrameParam(S_bb78 *s, float *out, int arg, int unused, int mode, float x)
{
    float buf[264];
    int n;
    float r;
    float v, t;
    float *p = &out[2];

    v = MidEstPitch(s->b, p[0], s->a, p[1]);
    if (mode == 1) v += v;
    GetWindowedSpeech(s->h, buf, &n, arg, v);
    t = TDPitchRefine(buf, n, &r, v, D_004E1BEC);
    out[0] = t;
    if (mode == 1) out[0] = t * 0.5f;
    out[1] = MidFramePv(s->a, p[1], x, r, s->sub);
}
/* merge_units: end func_0031BB78 */
