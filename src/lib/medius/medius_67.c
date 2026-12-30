/*
 * lib/medius: 11 files, 00317020-00317550
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_317020 */
const float GainCodeBook[64] = { -2.678465f, -1.822714f, -1.383686f, -1.07363594f, -0.759582f, -0.46916798f, -0.192989991f, 0.096286f, 0.337326f, 0.55046297f, 0.74868095f, 0.963381f, 1.187827f, 1.411052f, 1.66342f, 1.9263549f, 2.17184f, 2.351791f, 2.5169468f, 2.6869388f, 2.849196f, 3.016487f, 3.19497f, 3.3850079f, 3.5813649f, 3.771962f, 3.9438348f, 4.1186748f, 4.296628f, 4.4657097f, 4.633854f, 4.822886f, 4.9861837f, 5.16135f, 5.3268447f, 5.5057216f, 5.670964f, 5.834819f, 6.0047956f, 6.1615577f, 6.3285037f, 6.491194f, 6.65538f, 6.831382f, 7.0066348f, 7.188119f, 7.3640337f, 7.5506077f, 7.728819f, 7.9082847f, 8.0859871f, 8.268371f, 8.4579964f, 8.652258f, 8.8719311f, 9.103826f, 9.339993f, 9.589082f, 9.85761f, 10.1507082f, 10.4537764f, 10.81271f, 11.2283183f, 11.7259741f };
int QuanGainSC3(float x)
{
    int best = 0;
    int i;
    float d;
    float bd = x - ((float*)GainCodeBook)[0];
    bd = bd * bd;
    for (i = 1; i < 64; i++) {
        d = (x - ((float*)GainCodeBook)[i]) * (x - ((float*)GainCodeBook)[i]);
        if (d < bd) { bd = d; best = i; }
    }
    return best;
}
/* merge_units: end medius_317020 */

/* merge_units: begin func_00317080 */
#include "types.h"

#define GainCodeBook D_004B35D0__mu_func_00317080 /* merge_units */
extern char GainCodeBook[] __asm__("GainCodeBook");

extern float ScalarLUT(int, int, int);

float UnQuanGainSC3(int a0) {
    return ScalarLUT((int)GainCodeBook, 64, a0);
}
#undef GainCodeBook /* merge_units */
/* merge_units: end func_00317080 */

/* merge_units: begin func_003170A8 */
const float PvCodeBook[8] = { 0.0f, 0.142999992f, 0.28599999f, 0.429f, 0.571f, 0.714f, 0.857f, 1.0f };
int QuanPvSC3(float a, float b, float c)
{
    int hi = 0, best = 0, i;
    float bd = c - ((float*)PvCodeBook)[0];
    bd = bd * bd;
    for (i = 1; i < 8; i++) {
        float d = c - ((float*)PvCodeBook)[i];
        d = d * d;
        if (d < bd) { bd = d; best = i; }
    }
    if ((((float*)PvCodeBook)[best] - b) * (((float*)PvCodeBook)[best] - b) < (a - b) * (a - b)) hi = 1;
    return best + hi * 8;
}
/* merge_units: end func_003170A8 */

/* merge_units: begin medius_317138 */
#define PvCodeBook D_004B36D0__mu_medius_317138 /* merge_units */
extern float PvCodeBook[] __asm__("PvCodeBook");
#define ScalarLUT ScalarLUT__mu_medius_317138 /* merge_units */
extern float ScalarLUT(float *tbl, int n, int idx, float x) __asm__("ScalarLUT");
void UnQuanPvSC3(int v, float *a, float *b, float x)
{
    int hi = v & 8;
    float r = ScalarLUT(PvCodeBook, 8, v - hi, x);
    *b = r;
    if (hi == 0) *a = x;
    else *a = r;
}
#undef PvCodeBook /* merge_units */
#undef ScalarLUT /* merge_units */
/* merge_units: end medius_317138 */

/* merge_units: begin func_003171A8 */
typedef struct Out71A8 { int x0; int x4; int x8; int xC[3]; } Out71A8;
typedef struct St71A8 { char pad[0x38]; float f38; float f3C; } St71A8;
typedef struct Prm71A8 { float f0; float f4; float f8; float fC; float f10; int x14[3]; } Prm71A8;
extern int QuanPvSC3(float a, float b, float c);
#define UnQuanPvSC3 UnQuanPvSC3__mu_func_003171A8 /* merge_units */
extern void UnQuanPvSC3(float x, int v, float *a, float *b) __asm__("UnQuanPvSC3");

extern int NellyQuanPitchSC3(float x);
extern float NellyUnQuanPitchSC3(int v);
extern float UnQuanMidPitchSC3(float a, float b, float c, float d);
extern int QuanGainSC3(float x);
extern void NellyMSVQEncPred(int *a, int *b, int n, float x);
void NellyQuantSC3(Out71A8 *o, St71A8 *st, Prm71A8 *p)
{
    float *q = &p->f8;
    o->x4 = QuanPvSC3(st->f38, p->f4, q[1]);
    UnQuanPvSC3(st->f38, o->x4, &p->f4, &p->fC);
    o->x8 = NellyQuanPitchSC3(q[0]);
    q[0] = NellyUnQuanPitchSC3(o->x8);
    p->f0 = UnQuanMidPitchSC3(st->f3C, q[0], st->f38, q[1]);
    o->x0 = QuanGainSC3(p->f10);
    NellyMSVQEncPred(p->x14, o->xC, 0xC, q[1]);
    st->f38 = q[1];
    st->f3C = q[0];
}
#undef UnQuanPvSC3 /* merge_units */
/* merge_units: end func_003171A8 */

/* merge_units: begin func_00317278 */
extern float *D_004E1D5C;

void corrfunc(float *best, int n, float *x, int *y, float *pos, float step, float f, float end, float init)
{
    int i, v;
    float sum;
    float k = 4096.0f;
    for (; f <= end; f += step) {
        v = (int)(f * k + 0.5f);
        sum = init;
        for (i = 0; i < n; i++)
            sum += x[i] * D_004E1D5C[(unsigned)(v * y[i] + 0x800000) >> 24];
        if (*best < sum) { *best = sum; *pos = f; }
    }
}
/* merge_units: end func_00317278 */

/* merge_units: begin func_00317330 */
typedef struct A {
    int pad[2];
    float v[2];
    float gain;
} A;

typedef struct B {
    float x;
    float y;
    float *cep;
} B;

#define Cepstrum4VocalFry Cepstrum4VocalFry__mu_func_00317330 /* merge_units */
extern void Cepstrum4VocalFry(float *lpc, float gain, float *cep, float *err, float *dist, int p) __asm__("Cepstrum4VocalFry");

int Detect_VocalFry(A *a, B *b, float *lpc, int p)
{
    float err, dist;
    float x = b->x, y = b->y;
    float *v;
    float h;
    int r = 0;
    v = a->v;
    Cepstrum4VocalFry(lpc, a->gain, b->cep, &err, &dist, p);
    if (x < v[0] && 0x1.999998p-3f <= v[1]) {
        h = v[0] * 0.5f;
        if (h * 0x1.bd70a2p-1f < x && x < h * 0x1.266666p+0f) r = 1;
    }
    if (r == 1 && err <= 2.0f && ((dist <= 0.5f && y >= 3.5f) || (dist <= 0x1.999998p-2f && y >= 2.5f) || (dist <= 0x1.999998p-4f && y >= 1.5f)))
        r = 1;
    else
        r = 0;
    return r;
}
#undef Cepstrum4VocalFry /* merge_units */
/* merge_units: end func_00317330 */

/* merge_units: begin func_00317490 */
typedef struct G7V2 { float x, y; } G7V2;
typedef struct G7A { float a; float pad; G7V2 v; } G7A;
extern float D_004E1BE0; extern float D_004E1CB8; extern float D_004E1C4C; extern float D_004E1C50; extern float D_004E1C30; extern float D_004E1CBC;
void UpdateVF_States(G7A* a, G7V2* b)
{
    G7V2* v = &a->v;
    float x = b->x;
    float y = b->y;
    float s;
    if (v->x * D_004E1BE0 < x && x < v->x * D_004E1CB8) {
        y += 1.0f;
        x = x * D_004E1C4C + v->x * D_004E1C50;
    } else if (D_004E1C4C <= v->y) {
        x = v->x;
        y = v->y;
    } else {
        x = 1000.0f;
        y = 0.0f;
    }
    s = a->a;
    b->x = x;
    if (s * D_004E1C30 < x && x < s * D_004E1CBC) y += 1.0f;
    b->y = y;
}
/* merge_units: end func_00317490 */

/* merge_units: begin func_00317550 */
/* hex literals: this compiler's decimal float parsing is not exact */
static const float D_004B36F0[12] = {
    0x1.46c5e2p+1f, 4.0f, 0x1.4f8768p+2f, 0x1.8c8db8p+2f, 0x1.b2ea5ep+2f, 7.0f,
    0x1.b2ea5ep+2f, 0x1.8c8dc2p+2f, 0x1.4f8768p+2f, 4.0f, 0x1.46c5e2p+1f, 1.0f,
};
extern float D_004E1CC0;
extern const float D_004E1BB8;
#define D_004E1C30 D_004E1C30__mu_func_00317550 /* merge_units */
extern const float D_004E1C30 __asm__("D_004E1C30");
extern const float D_004E1BEC;
extern void NellyAsToCs(float *a, int p, float *c, int n, float gain);

void Cepstrum4VocalFry(float *lpc, float *cep, float *err, float *dist, int p, float gain)
{
    float tmp[13];
    float d;
    int i;

    NellyAsToCs(lpc, p, tmp, 13, gain);
    *err = __builtin_fabsf(cep[0] - tmp[0]);
    *dist = 0;
    for (i = 1; i < 13; i++) {
        tmp[i] *= D_004B36F0[i - 1];
        d = tmp[i] - cep[i];
        *dist += d * d;
    }
    *dist *= D_004E1CC0;
    if (*dist < D_004E1BB8) {
        for (i = 0; i < 13; i++)
            cep[i] = tmp[i] * D_004E1C30 + cep[i] * D_004E1BEC;
    } else {
        for (i = 0; i < 13; i++)
            cep[i] = tmp[i];
    }
}
#undef D_004E1C30 /* merge_units */
/* merge_units: end func_00317550 */

/* merge_units: begin func_00317680 */
typedef struct Obj7680 { float f0; int x4; void *buf; } Obj7680;
extern void *(*D_004E1D34)(int n, int size);
extern void *(*D_004E1D3C)(void *d, int c, int n);
int NellyInitVocalFry(Obj7680 **out)
{
    Obj7680 *o;
    void *b;
    if (out == 0) return 1;
    *out = 0;
    o = D_004E1D34(1, 0xC);
    if (o == 0) return 1;
    *out = o;
    b = D_004E1D34(0xD, 4);
    o->buf = b;
    if (b == 0) return 1;
    o->x4 = 0;
    o->f0 = 1000.0f;
    D_004E1D3C(b, 0, 0x34);
    return 0;
}
/* merge_units: end func_00317680 */

/* merge_units: begin func_00317728 */
typedef struct Obj7728 { char pad[8]; void *buf; } Obj7728;
extern void (*D_004E1D38)(void *p);
int NellyFreeVocalFry(Obj7728 **pp)
{
    Obj7728 *o = *pp;
    if (o != 0) {
        if (o->buf) {
            D_004E1D38(o->buf);
            o->buf = 0;
        }
        D_004E1D38(o);
    }
    return 0;
}
/* merge_units: end func_00317728 */
