/*
 * lib/medius: 10 files, 00319DC0-00319E00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_319DC0 */
extern float D_004E1BF8;
extern float D_004E1BFC;
#define WindowKernel WindowKernel__mu_medius_319DC0 /* merge_units */
extern void WindowKernel(int a, float x, float y) __asm__("WindowKernel");
void HammingWindowNormSC(int a, int n)
{
    float s = 2.0f / (float)n;
    WindowKernel(a, s * D_004E1BF8, s * D_004E1BFC);
}
#undef WindowKernel /* merge_units */
/* merge_units: end medius_319DC0 */

/* merge_units: begin func_00319E00 */
extern float D_004E1BCC;
extern float Libc_Cosf(float x);
void WindowKernel(float *buf, int n, float a, float b)
{
    int half = n >> 1;
    float *lo = buf;
    float *hi = buf + n - 1;
    float p2 = b;
    float k, p1, t, w;
    int i;
    k = Libc_Cosf(D_004E1BCC / (float)(n - 1));
    p1 = k * b;
    k = k + k;
    w = a - b;
    *lo++ *= w;
    *hi-- *= w;
    w = a - p1;
    *lo++ *= w;
    *hi-- *= w;
    for (i = 2; i + 2 < half; i += 3) {
        t = k * p1; t -= p2;
        w = a - t;
        *lo++ *= w;
        *hi-- *= w;
        p2 = k * t; p2 -= p1;
        w = a - p2;
        *lo++ *= w;
        *hi-- *= w;
        p1 = k * p2; p1 -= t;
        w = a - p1;
        *lo++ *= w;
        *hi-- *= w;
    }
    if (i < half) {
        t = k * p1; t -= p2;
        w = a - t;
        *lo++ *= w;
        *hi-- *= w;
        i++;
        if (i < half) {
            p2 = k * t; p2 -= p1;
            w = a - p2;
            *lo++ *= w;
            *hi-- *= w;
        }
    }
    if (n & 1)
        *lo *= a + b;
}
/* merge_units: end func_00319E00 */

/* merge_units: begin func_0031A018 */
typedef struct ObjA018 { int n; int x4; void *buf; } ObjA018;
extern void *(*D_004E1D34)(int n, int size);
int InitSpCBM(int n, ObjA018 **out)
{
    ObjA018 *o = D_004E1D34(1, 0xC);
    if (o == 0) return 1;
    *out = o;
    o->n = n;
    o->x4 = 0;
    o->buf = D_004E1D34(n, 4);
    return 0;
}
/* merge_units: end func_0031A018 */

/* merge_units: begin func_0031A090 */
typedef struct ObjA090 { char pad[8]; void *buf; } ObjA090;
extern void (*D_004E1D38)(void *p);
void FreeSpCBM(ObjA090 **pp)
{
    if (*pp == 0) return;
    if ((*pp)->buf) {
        D_004E1D38((*pp)->buf);
        (*pp)->buf = 0;
    }
    if (*pp) {
        D_004E1D38(*pp);
        *pp = 0;
    }
}
/* merge_units: end func_0031A090 */

/* merge_units: begin func_0031A0F0 */
typedef struct RingA0F0 { int pos; int size; float *buf; } RingA0F0;
extern int (*D_004E1D40)(void *d, const void *s, int n);
extern int CalcCircBufPosition(int a, int size, int pos);
void PutFrameSpCBM(RingA0F0 *r, int off, int n, float *in)
{
    int pos = r->pos;
    int size = r->size;
    float *buf = r->buf;
    int i = CalcCircBufPosition(off, size, pos);
    int rem = pos - i;
    if (rem >= n) {
        D_004E1D40(buf + i, in, n * 4);
    } else {
        D_004E1D40(buf + i, in, rem * 4);
        D_004E1D40(buf, in + rem, (n - rem) * 4);
    }
    r->size = CalcCircBufPosition(n, size, pos);
}
/* merge_units: end func_0031A0F0 */

/* merge_units: begin func_0031A1E0 */
typedef struct RingA1E0 { int pos; int size; float *buf; } RingA1E0;
void GetFrameSpCBM(RingA1E0 *r, int off, int n, float *out)
{
    int pos = r->pos;
    int size = r->size;
    float *buf = r->buf;
    int i = CalcCircBufPosition(-(off + ((n + 1) >> 1)), size, pos);
    int rem = pos - i;
    if (rem >= n) {
        D_004E1D40(out, buf + i, n * 4);
    } else {
        D_004E1D40(out, buf + i, rem * 4);
        D_004E1D40(out + rem, buf, (n - rem) * 4);
    }
}
/* merge_units: end func_0031A1E0 */

/* merge_units: begin medius_31A2A8 */
int CalcCircBufPosition(int a, int b, int m)
{
    return (m + (b + a % m)) % m;
}
/* merge_units: end medius_31A2A8 */

/* merge_units: begin medius_31A2D0 */
void NellyDurbin(float *r, int p, float *a, float *k, float *err)
{
    float tmp[20];
    float *prev;
    float *t;
    float e;
    float acc;
    float km;
    int i;
    int j;
    int m;

    e = r[0];
    if (e == 0.0f)
        e = 0x1.1039d4p-123f;
    prev = a;
    if (p & 1)
        a = tmp;
    else
        prev = tmp;
    prev[0] = 1.0f;
    a[0] = 1.0f;
    for (i = 0; i < p; i++) {
        acc = 0.0f;
        for (j = 0; j <= i; j++)
            acc += a[j] * r[i + 1 - j];
        km = acc / e;
        if (km > 0x1.fff2e4p-1f)
            km = 0x1.fff2e4p-1f;
        if (km < -0x1.fff2e4p-1f)
            km = -0x1.fff2e4p-1f;
        t = a;
        a = prev;
        prev = t;
        *k++ = km;
        a[i + 1] = -km;
        for (m = 1; m <= i; m++)
            a[m] = t[m] - km * t[i + 1 - m];
        e *= 1.0f - km * km;
    }
    *err = e;
}
/* merge_units: end medius_31A2D0 */

/* merge_units: begin medius_31A418 */
#include "types.h"
void PeakPick(float* a, int start, int end, int max, int* out, int* count) {
    int n = 0;
    int i;
    for (i = start + 1; i < end - 1; i++) {
        if (a[i - 1] <= a[i] && a[i + 1] < a[i]) {
            n++;
            *out++ = i++;
            if (n == max) break;
        }
    }
    *count = n;
}
/* merge_units: end medius_31A418 */

/* merge_units: begin medius_31A490 */
extern float D_004E1BAC;
extern const float D_004E1BB0;
float NellyLog2(float);
float NellyInvLog2(float);
int NellySeevocPeaksFast(int, int, int, int, float*, float*, int);

void NellySeevocFlattop(float f, int a0, int a1, int a2, int a3, float* out, int t1)
{
    float vals[100];
    float pos[256];
    int j = 0;
    int end = 0;
    int n = NellySeevocPeaksFast(a0, a1, a2, a3, vals, pos, t1);
    float v = NellyInvLog2(NellyLog2(vals[0]) + D_004E1BAC);
    float last = 0.0f;
    int i;
    int k;
    for (i = 0; i < n; i++) {
        float p = pos[i];
        {
            int start = end;
            end = (int)((last + p) * 0.5f + 0.5f);
            for (j = start; j < end; j++) out[j] = v;
        }
        v = vals[i];
        last = p;
    }
    end += (int)f;
    if (end > 256) end = 256;
    for (k = j; k < end; k++) out[k] = v;
    for (k = end; k < 256; k++) out[k] = out[k - 1] * D_004E1BB0;
}
/* merge_units: end medius_31A490 */
