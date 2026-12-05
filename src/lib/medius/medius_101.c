/*
 * lib/medius: 11 files, 0031F0A0-0031FC08
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_31F0A0 */
#include "types.h"
void reflectionToLpc(float* k, float* p)
{
    float tmp[16];
    float *q, *t;
    int i, j;
    q = tmp;
    p[0] = 1.0f;
    for (i = 0; i < 12; i++) {
        float ki = k[i];
        t = p; p = q; q = t;
        p[i + 1] = -ki;
        for (j = 1; j <= i; j++) p[j] = q[j] - ki * q[i + 1 - j];
    }
}
/* merge_units: end medius_31F0A0 */

/* merge_units: begin medius_31F138 */
extern float D_004B5BE8[];

void lpcToCepstrum(float *a, float g, float *c)
{
    int n, k;
    int p = 12;
    float sum;

    c[0] = g;
    for (n = 1; n <= p; n++) {
        sum = -(float)n * a[n];
        for (k = 1; k < n; k++)
            sum -= a[k] * c[n - k];
        c[n] = sum;
    }
    for (; n < 44; n++) {
        sum = 0.0f;
        for (k = 1; k <= 12; k++)
            sum -= a[k] * c[n - k];
        c[n] = sum;
    }
    for (n = 1; n < 44; n++)
        c[n] = D_004B5BE8[n] * c[n];
}
/* merge_units: end medius_31F138 */

/* merge_units: begin func_0031F260 */
void spectralWarp(float* buf, float* tmp, float ratio)
{
    int i, j;
    if (ratio == 1.0f) return;
    for (i = 0; i < 65; i++) {
        j = (int)(i * ratio);
        tmp[i] = buf[j];
        tmp[i] = (j < 65) ? buf[j] : buf[64];
    }
    for (i = 0; i < 65; i++) buf[i] = tmp[i];
}
/* merge_units: end func_0031F260 */

/* merge_units: begin func_0031F300 */
typedef struct BitRd_0031F300 {
    unsigned char *buf;
    unsigned short size;
    unsigned short pad6;
    unsigned short *pos;
    unsigned char *bit;
} BitRd_0031F300;
void BitUnpackCBuffer(BitRd_0031F300 *r, unsigned char *out, int n)
{
    unsigned char *bitp = r->bit;
    unsigned short *pos = r->pos;
    int mask = (1 << n) - 1;
    int sh = *bitp;
    int total = sh + n;
    unsigned short size = r->size;
    unsigned char *p = r->buf + *pos;
    if (total >> 3) {
        int s2;
        *out = *p++ >> sh;
        s2 = 8 - sh;
        mask >>= s2;
        if (++*pos >= size) {
            *pos = 0;
            p = r->buf;
        }
        total -= 8;
        *out |= (*p & mask) << s2;
    } else {
        *out = (*p >> sh) & mask;
        if (total == 8) {
            total = 0;
            if (++*pos >= size)
                *pos = 0;
        }
    }
    *bitp = total;
}
/* merge_units: end func_0031F300 */

/* merge_units: begin func_0031F3D8 */
typedef struct Obj_f3d8 {
    char pad0[4];
    char *base;
    char pad8[4];
    void *pC;
    void *p10;
    char pad14[0x14];
    float f28;
    char pad2C[0x18];
    short s44;
    char pad46[6];
    char buf4C[8];
} Obj_f3d8;

typedef struct Out_f3d8 {
    float f0;
    float f4;
    float q[2];
    float f10;
    float f14[15];
} Out_f3d8;

typedef struct Bs_f3d8 {
    int a;
    short b;
    unsigned short *c;
    unsigned char *d;
    int pad[4];
} Bs_f3d8;

extern int D_004B5DB8[];
extern void *(*D_004E1D40)(void *dst, void *src, int n);
extern void updateVuFft(void);
#if 0 /* merge_units */
extern void BitUnpackCBuffer(Bs_f3d8 *bs, unsigned char *out, int v);
#endif /* merge_units */
#define BitUnpackCBuffer(a0, a1, a2) (BitUnpackCBuffer((BitRd_0031F300 *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void unquantize(Obj_f3d8 *o, int *p, char *arg, Out_f3d8 *out);
#endif /* merge_units */
void unquantize(); /* merge_units */

extern void NellyAskToEnv(float a, float *c, char *base, int d, int e, float b);
extern void SubFrameSynth(Obj_f3d8 *o, Out_f3d8 *out, int a, int *z);

void NellyDecodeSase3200(Obj_f3d8 *o, int a1, short *a2, int a3, unsigned short a4,
                   unsigned short *a5, unsigned char *a6, int a7, int a8, float *a9)
{
    Out_f3d8 out;
    int vals[20];
    Bs_f3d8 bs;
    unsigned char c;
    int z;
    int sv1;
    int sv2;
    char *base;
    int i;

    z = 0;
    updateVuFft();
    base = o->base;
    bs.b = a4;
    bs.c = a5;
    bs.d = a6;
    sv1 = *a5;
    sv2 = *a6;
    bs.a = a3;
    for (i = 0; i < 17; i++) {
        BitUnpackCBuffer(&bs, &c, D_004B5DB8[i]);
        vals[i] = c;
    }
    unquantize(o, vals, base, &out);
    if (o->s44 == 1) {
        NellyAskToEnv(out.f10, out.f14, o->base, a7, a8, o->f28);
    }
    SubFrameSynth(o, &out, a1, &z);
    *a2 = 0x50;
    *a9 = out.f10;
    if (o->s44 == 0) {
        o->s44 = 1;
        D_004E1D40(o->buf4C, out.q, 8);
    } else {
        o->s44 = 0;
        *a5 = sv1;
        *a6 = sv2;
    }
    {
        char *p2 = base + 0x90C;
        D_004E1D40(o->pC, base + 0x808, 0x104);
        D_004E1D40(o->p10, p2, 0x104);
    }
}
#undef BitUnpackCBuffer /* merge_units */
/* merge_units: end func_0031F3D8 */

/* merge_units: begin func_0031F5A0 */
extern void (*D_004E1D3C)(void *p, int c, int n);
extern void SubFrameAltSynth(Obj_f3d8 *o, Out_f3d8 *out, short *a, int *z, int b, int c);

void NellyAltDecodeSase3200(Obj_f3d8 *o, short *a1, short *a2, int a3, unsigned short a4,
                   unsigned short *a5, unsigned char *a6, int a7, int a8, int a9,
                   int a10, float *a11, int a12)
{
    Out_f3d8 out;
    int vals[20];
    Bs_f3d8 bs;
    unsigned char c;
    int z;
    int sv1;
    int sv2;
    char *base;
    int i;

    z = 0;
    updateVuFft();
    base = o->base;
    D_004E1D3C(a1, 0, 0xA0);
    bs.b = a4;
    bs.a = a3;
    bs.c = a5;
    bs.d = a6;
    sv1 = *a5;
    sv2 = *a6;
    for (i = 0; i < 17; i++) {
        BitUnpackCBuffer(&bs, &c, D_004B5DB8[i]);
        vals[i] = c;
    }
    unquantize(o, vals, base, &out);
    if (a12) {
        int j;
        for (j = 0; j < 80; j++)
            a1[j] = (int)(((float *)base)[j] + 0.5f);
    }
    if (o->s44 == 1) {
        NellyAskToEnv(out.f10, out.f14, o->base, a9, a10, o->f28);
    }
    SubFrameAltSynth(o, &out, a1, &z, a7, a8);
    *a2 = 0x50;
    *a11 = out.f10;
    if (o->s44 == 0) {
        o->s44 = 1;
        D_004E1D40(o->buf4C, out.q, 8);
    } else {
        o->s44 = 0;
        *a5 = sv1;
        *a6 = sv2;
    }
    {
        char *p2 = base + 0x90C;
        D_004E1D40(o->pC, base + 0x808, 0x104);
        D_004E1D40(o->p10, p2, 0x104);
    }
}
/* merge_units: end func_0031F5A0 */

/* merge_units: begin func_0031F7C8 */
extern void *(*D_004E1D34)(int, int);
extern int NellyInitHFRegen(void *pp);

typedef struct State {
    void *sub;
    float *a;
    float *b;
    float *c;
    float *d;
    float *e;
    float *f;
    int pad1C;
    float g0, g1, g2, g3;
    float h;
    float i;
    int pad38;
    int j;
    int pad40;
    short k;
    int l;
    float m;
    int pad50;
} State;

int NellyInitDecodeSase3200(State **pp)
{
    State *s;

    if (!pp)
        return 1;
    *pp = 0;
    s = D_004E1D34(1, sizeof(State));
    if (!s)
        return 1;
    *pp = s;
    if (!(s->a = D_004E1D34(0x284, 4)))
        return 1;
    if (!(s->b = D_004E1D34(0x50, 4)))
        return 1;
    if (NellyInitHFRegen(s))
        return 1;
    s->k = 1;
    s->l = 1;
    s->g0 = 1.0f;
    s->g1 = 1.0f;
    s->g2 = 1.0f;
    s->g3 = 1.0f;
    s->h = 1.0f;
    s->i = 80.0f;
    s->j = 0;    if (!(s->c = D_004E1D34(0x41, 4)))
        return 1;
    if (!(s->d = D_004E1D34(0x41, 4)))
        return 1;
    if (!(s->e = D_004E1D34(0x66, 4)))
        return 1;
    if (!(s->f = D_004E1D34(0x66, 4)))
        return 1;
    s->m = 100.0f;
    return 0;
}
/* merge_units: end func_0031F7C8 */

/* merge_units: begin func_0031F938 */
typedef struct ObjF938 { void *p0; void *p4; void *p8; void *pC; void *p10; void *p14; void *p18; } ObjF938;
extern int (*D_004E1D38)(void *p);
extern void NellyFreeHFRegen(ObjF938 *o);
int NellyFreeDecodeSase3200(ObjF938 **pp)
{
    ObjF938 *o = *pp;
    if (o != 0) {
        if (o->p4) { D_004E1D38(o->p4); o->p4 = 0; }
        NellyFreeHFRegen(o);
        if (o->pC) { D_004E1D38(o->pC); o->pC = 0; }
        if (o->p10) { D_004E1D38(o->p10); o->p10 = 0; }
        if (o->p14) { D_004E1D38(o->p14); o->p14 = 0; }
        if (o->p18) { D_004E1D38(o->p18); o->p18 = 0; }
        if (o->p8) { D_004E1D38(o->p8); o->p8 = 0; }
        D_004E1D38(o);
    }
    return 0;
}
/* merge_units: end func_0031F938 */

/* merge_units: begin MidEstPitchD */
extern float D_004E1BE0;
float MidEstPitchD(float a, float b, float c, float d)
{
    float r, m;
    if (b <= a * 1.25f && a * D_004E1BE0 <= b) {
        r = (a + b) * 0.5f;
    } else {
        if (c > d) { m = c; r = a; } else { m = d; r = b; }
        if (r < 30.0f) {
            if (m * r * 0.5f < 1.0f) {
                r = (a < b) ? b : a;
            }
        }
    }
    return r;
}
/* merge_units: end MidEstPitchD */

/* merge_units: begin medius_31FAB8 */
typedef struct Obj_fab8 {
    char pad0[0x24];
    float gain;
    char pad28[0x24];
    float f4C;
    float f50;
} Obj_fab8;

typedef struct Prm_fab8 {
    int i0;
    int i4;
    int i8;
    int sub[3];
} Prm_fab8;

typedef struct Out_fab8 {
    float f0;
    float f4;
    float q[2];
    float f10;
    float f14[3];
} Out_fab8;

/* hex literals: this compiler's decimal float parsing is not exact */
static const float D_004B5C98[8] = {
    0.0f, 0x1.24dd2ep-3f, 0x1.24dd2ep-2f, 0x1.b74bc6p-2f,
    0x1.245a1cp-1f, 0x1.6d9168p-1f, 0x1.b6c8b4p-1f, 1.0f,
};
static const float D_004B5CB8[64] = {
    -0x1.56d7fp+1f, -0x1.d29d62p+0f, -0x1.62393ep+0f, -0x1.12d9cep+0f,
    -0x1.84e7eep-1f, -0x1.e06d92p-2f, -0x1.8b3e56p-3f, 0x1.8a633p-4f,
    0x1.596bfcp-2f, 0x1.19d648p-1f, 0x1.7f531cp-1f, 0x1.ed4046p-1f,
    0x1.30156ep+0f, 0x1.693ab4p+0f, 0x1.a9d5e4p+0f, 0x1.ed2598p+0f,
    0x1.15fedap+1f, 0x1.2d077cp+1f, 0x1.422b5p+1f, 0x1.57ed9cp+1f,
    0x1.6cb274p+1f, 0x1.821c3ep+1f, 0x1.98f4c6p+1f, 0x1.b147fp+1f,
    0x1.ca6a2ap+1f, 0x1.e2cfa6p+1f, 0x1.f8cf94p+1f, 0x1.07985ep+2f,
    0x1.12fbf4p+2f, 0x1.1dce3p+2f, 0x1.28911p+2f, 0x1.34aa2ap+2f,
    0x1.3f1da2p+2f, 0x1.4a538ep+2f, 0x1.54eb06p+2f, 0x1.605dbep+2f,
    0x1.6af112p+2f, 0x1.756dacp+2f, 0x1.804e92p+2f, 0x1.8a56f6p+2f,
    0x1.950634p+2f, 0x1.9f6fb8p+2f, 0x1.a9f1bep+2f, 0x1.b5355cp+2f,
    0x1.c06cb4p+2f, 0x1.cc0a24p+2f, 0x1.d74c54p+2f, 0x1.e33d28p+2f,
    0x1.eea4f8p+2f, 0x1.fa2156p+2f, 0x1.02c068p+3f, 0x1.08967ep+3f,
    0x1.0ea7e8p+3f, 0x1.14df4cp+3f, 0x1.1be6dcp+3f, 0x1.23528ap+3f,
    0x1.2ae138p+3f, 0x1.32d9c2p+3f, 0x1.3b718ap+3f, 0x1.44d29ap+3f,
    0x1.4e8556p+3f, 0x1.5a01b8p+3f, 0x1.674e62p+3f, 0x1.773b2ep+3f,
};
extern float D_004E1BE4;
extern float D_004E1BE8;
extern float Libc_Expf(float x);
extern float MidEstPitchD(float a, float b, float c, float d);
extern void NellyMSVQDecPred(int *src, float *dst, int n, int arg, float v);

void unquantize(Obj_fab8 *o, Prm_fab8 *p, int arg, Out_fab8 *out)
{
    float *q = out->q;
    float a = o->f50;
    float b = o->f4C;
    int v = p->i4;
    int bit = v & 8;
    int w;
    float t;

    v -= bit;
    if (v >= 8) v = 0;
    t = D_004B5C98[v];
    q[1] = t;
    if (bit == 0) out->f4 = a;
    else out->f4 = t;
    q[0] = Libc_Expf(D_004E1BE8 - (float)p->i8 * D_004E1BE4);
    q[0] = q[0] * o->gain;
    if (q[0] < 8.0f) q[0] = 8.0f;
    if (160.0f < q[0]) q[0] = 160.0f;
    out->f0 = MidEstPitchD(b, q[0], a, q[1]);
    w = p->i0;
    if (w >= 64) w = 0;
    out->f10 = D_004B5CB8[w];
    NellyMSVQDecPred(p->sub, out->f14, 12, arg, q[1]);
}
/* merge_units: end medius_31FAB8 */

/* merge_units: begin medius_31FC08 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void NellySetTFactorSase3200(int a0, float f12) {
    *(float*)((char*)a0 + 32) = f12;
}
/* merge_units: end medius_31FC08 */
