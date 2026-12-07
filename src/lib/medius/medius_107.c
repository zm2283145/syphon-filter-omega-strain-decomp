/*
 * lib/medius: 23 files, 0031B9C0-0031BC70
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
#define GetWindowedSpeech GetWindowedSpeech__mu_func_0031BB78 /* merge_units */
extern void GetWindowedSpeech(int h, float *buf, int *n, int arg, float v) __asm__("GetWindowedSpeech");
#define TDPitchRefine TDPitchRefine__mu_func_0031BB78 /* merge_units */
extern float TDPitchRefine(float *buf, int n, float *r, float v, float k) __asm__("TDPitchRefine");
#define MidFramePv MidFramePv__mu_func_0031BB78 /* merge_units */
extern float MidFramePv(float a, float b, float c, float d, int *sub) __asm__("MidFramePv");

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
#undef GetWindowedSpeech /* merge_units */
#undef TDPitchRefine /* merge_units */
#undef MidFramePv /* merge_units */
/* merge_units: end func_0031BB78 */

/* merge_units: begin func_0031BC70 */
extern float D_004E1BF0;
extern volatile float D_004E1BF4;
float MidFramePv(float* prev, float a, float b, float cur, float d)
{
    float r;
    float lo = D_004E1BEC;
    if (*prev < lo) *prev = lo;
    if (cur < lo) cur = lo;
    if (__builtin_fabsf(b - a) < D_004E1BF0) {
        r = (b + a) * 0.5f;
    } else if (d < D_004E1BF4) {
        if (a < b) r = a * d / *prev;
        else r = b * d / cur;
    } else {
        if (a < b) r = b * d / cur;
        else r = a * d / *prev;
    }
    if (r < 0.0f) r = 0.0f;
    if (1.0f < r) r = 1.0f;
    *prev = cur;
    return r;
}
/* merge_units: end func_0031BC70 */

/* merge_units: begin func_0031BD50 */
extern float HammingWindowNormSC(int, int);
extern int GetFrameSpCBM(int, int, int, int);
extern int NellyAdaptiveWindow(float);

float GetWindowedSpeech(int a0, int a1, int a2, int a3, float f12) {
    int tmp0;
    int tmp4;

    tmp0 = NellyAdaptiveWindow(f12);
    *(int*)((char*)a2) = tmp0;
    GetFrameSpCBM(a0, a3, tmp0, a1);
    tmp4 = *(int*)(char*)a2;
    return HammingWindowNormSC(a1, tmp4);
}
/* merge_units: end func_0031BD50 */

/* merge_units: begin func_0031BDB8 */
extern float D_004E1BE0;
float MidEstPitch(float a, float b, float c, float d)
{
    float r, hi;
    if (b <= a * 1.25f && a * D_004E1BE0 <= b) {
        r = (a + b) * 0.5f;
    } else {
        if (d < c) { hi = c; r = a; }
        else { hi = d; r = b; }
        if (r < 30.0f && hi * r * 0.5f < 1.0f) {
            r = b;
            if (!(a < b)) r = a;
        }
    }
    return r;
}
/* merge_units: end func_0031BDB8 */

/* merge_units: begin func_0031BE68 */
/* sqrtf is expanded inline by gcc (sqrt.s + NaN fallback call); alias the libcall to the retail sqrtf. */
__asm__("sqrtf = Libc_Sqrtf");
float sqrtf(float);
float DotProd(float* a, float* b, int n);
float QuadraticPeak(float a, float b, float c, float* out);
extern float D_004E1D2C[];
extern float D_004E1BB4;

float TDPitchRefine(float rate, float scale, float* buf, int n, float* out) {
    float vals[3];
    float best;
    float v;
    float res;
    int w;
    int lo;
    int hi;
    int i;
    int j;
    int bi;
    int pk;
    int m;
    float e;
    float t;

    vals[0] = vals[1] = vals[2] = 0.0f;
    t = scale * rate;
    w = (int)(t + 0.5f);
    if (w > 4) {
        w = 4;
    }
    t = rate - (float)w;
    lo = (int)(t + 0.5f);
    t = rate + (float)w;
    hi = (int)(t + 0.5f);
    if (lo < 8) {
        lo = 8;
    }
    if (hi > 0xA0) {
        hi = 0xA0;
    }
    best = D_004E1D2C[0];
    bi = 0;
    j = 0;
    i = lo;
    do {
        v = DotProd(buf, &buf[i], n - i);
        i++;
        if (v > best) {
            bi = j;
            best = v;
            vals[0] = vals[1];
        } else if (bi == j - 1) {
            vals[2] = v;
        }
        vals[1] = v;
        j++;
    } while (i <= hi);
    pk = bi + lo;
    if (lo < pk && pk < hi) {
        res = (float)pk + QuadraticPeak(vals[0], best, vals[2], out);
    } else {
        res = (float)pk;
        *out = best;
    }
    m = n - pk;
    e = DotProd(buf, buf, m);
    e = e * DotProd(&buf[pk], &buf[pk], m);
    *out = *out / sqrtf(e + D_004E1BB4);
    return res;
}
/* merge_units: end func_0031BE68 */

/* merge_units: begin func_0031C080 */
typedef struct Handle_0031C080 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C080;
extern void NellySetPitchOffsetSase3200(void* p);
int nciSetPitchOffsetSase3200(Handle_0031C080* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellySetPitchOffsetSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C080 */

/* merge_units: begin func_0031C0D0 */
typedef struct Handle_0031C0D0 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C0D0;
extern void NellySetSpectralFactorSase3200(void* p);
int nciSetSpectralFactorSase3200(Handle_0031C0D0* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellySetSpectralFactorSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C0D0 */

/* merge_units: begin func_0031C120 */
typedef struct Handle_0031C120 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C120;
extern void NellySetSpectralLedgeSase3200(void* p);
int nciSetSpectralLedgeSase3200(Handle_0031C120* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellySetSpectralLedgeSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C120 */

/* merge_units: begin func_0031C170 */
typedef struct Handle_0031C170 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C170;
extern void NellySetWhisperFactorSase3200(void* p);
int nciSetWhisperFactorSase3200(Handle_0031C170* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellySetWhisperFactorSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C170 */

/* merge_units: begin func_0031C1C0 */
typedef struct Handle_0031C1C0 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C1C0;
extern void NellySetRoboticFactorSase3200(void* p);
int nciSetRoboticFactorSase3200(Handle_0031C1C0* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellySetRoboticFactorSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C1C0 */

/* merge_units: begin func_0031C210 */
typedef struct Handle_0031C210 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C210;
extern void NellyPrimaryOnSase3200(void* p);
int nciEnableVoiceFontsSase3200(Handle_0031C210* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellyPrimaryOnSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C210 */

/* merge_units: begin func_0031C260 */
typedef struct Handle_0031C260 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C260;
extern void NellyPrimaryOffSase3200(void* p);
int nciDisableVoiceFontsSase3200(Handle_0031C260* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellyPrimaryOffSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C260 */

/* merge_units: begin func_0031C2B0 */
typedef struct Handle_0031C2B0 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C2B0;
extern void NellyRobotOnSase3200(void* p);
int nciRobotOnSase3200(Handle_0031C2B0* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellyRobotOnSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C2B0 */

/* merge_units: begin func_0031C300 */
typedef struct Handle_0031C300 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C300;
extern void NellyRobotOffSase3200(void* p);
int nciRobotOffSase3200(Handle_0031C300* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellyRobotOffSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C300 */

/* merge_units: begin func_0031C350 */
typedef struct Handle_0031C350 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C350;
extern void NellyWhisperOnSase3200(void* p);
int nciWhisperOnSase3200(Handle_0031C350* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellyWhisperOnSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C350 */

/* merge_units: begin func_0031C3A0 */
typedef struct Handle_0031C3A0 {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    void* inner;
} Handle_0031C3A0;
extern void NellyWhisperOffSase3200(void* p);
int nciWhisperOffSase3200(Handle_0031C3A0* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    NellyWhisperOffSase3200(h->inner);
    return 0;
}
/* merge_units: end func_0031C3A0 */

/* merge_units: begin func_0031C3F0 */
typedef struct Buf_c3f0 {
    void *in;
    int a4;
    void *out;
    unsigned short len;
    unsigned short posE;
    unsigned char b10;
    unsigned short pos12;
    unsigned char b14;
} Buf_c3f0;

typedef struct Ctx_c3f0 {
    long magic;
    char pad8[0x10];
    unsigned char b18;
    void *st;
} Ctx_c3f0;

typedef struct Tmp_c3f0 { float f[20]; } Tmp_c3f0;

extern int getVuFftMode(void);
extern void VU0Save(Ctx_c3f0 *c);
extern void VU0Restore(Ctx_c3f0 *c);
extern void NellyEncodeSC(void *in, void *st, Tmp_c3f0 *t);
extern void NellyQuantSC3(Tmp_c3f0 *o, void *st, Tmp_c3f0 *p);
extern void NellyPackSC3(Tmp_c3f0 *t, void *out, unsigned short *pos, unsigned char *bit, unsigned short len, int flag);

int nciEncodeSase3200(Ctx_c3f0 *c, Buf_c3f0 *b)
{
    Tmp_c3f0 t1, t2;

    if (b == 0) return 0x181A;
    if (b->out == 0) return 0x17F2;
    if (b->in == 0) return 0x17ED;
    if (b->posE >= b->len) return 0x1801;
    if (b->pos12 >= b->len) return 0x1806;
    if (b->b10 >= 8) return 0x17F7;
    if (b->b14 >= 8) return 0x17FC;
    if (c == 0 || c->magic != 0xFACE) return 0x17D4;
    if (c->b18 != 10) return 0x17DE;
    if (getVuFftMode() == 3) VU0Save(c);
    NellyEncodeSC(b->in, c->st, &t1);
    NellyQuantSC3(&t2, c->st, &t1);
    NellyPackSC3(&t2, b->out, &b->pos12, &b->b14, b->len, 0);
    if (getVuFftMode() == 3) VU0Restore(c);
    return 0;
}
/* merge_units: end func_0031C3F0 */

/* merge_units: begin medius_31C530 */
typedef struct Ctx_c530 {
    long magic;
    long a8;
    long a10;
    unsigned char b18;
    int sub[2];
    int a24;
    int pad28[2];
    void *buf30;
    void *buf34;
} Ctx_c530;

extern void *(*D_004E1D34)(int, int);
extern unsigned short D_004E1D4C;
extern int expired(int);
extern void printf(char *);
extern int NellyInitEncodeSC3(int *sub, int v);
extern void nciFreeEncodeSase3200(Ctx_c530 **out);

int nciInitEncodeSase3200(Ctx_c530 **out)
{
    Ctx_c530 *s;
    int r;

    if (out == 0) return 0x181A;
    *out = 0;
    r = expired(0);
    if (r == 1) {
        printf("\nEvaluation period has expired.\nExiting...\n\n");
        return 0x1965;
    }
    if (r == -1) {
        printf("\nClock incorrectly set.  Please adjust to correct date and time.\nExiting...\n\n");
        return 0x1965;
    }
    s = D_004E1D34(1, sizeof(Ctx_c530));
    if (s == 0) return 0x1770;
    *out = s;
    s->b18 = 10;
    s->magic = 0xFACE;
    s->a8 = 100;
    s->a10 = 3000;
    if (getVuFftMode() == 3) {
        s->buf30 = D_004E1D34(0x1000, 1);
        if (s->buf30 == 0) return 0x1770;
        s->buf34 = D_004E1D34(0x1000, 1);
        if (s->buf34 == 0) return 0x1770;
    }
    if (NellyInitEncodeSC3(s->sub, s->a24) != 0) {
        nciFreeEncodeSase3200(out);
        return 0x1770;
    }
    D_004E1D4C++;
    return 0;
}
/* merge_units: end medius_31C530 */
