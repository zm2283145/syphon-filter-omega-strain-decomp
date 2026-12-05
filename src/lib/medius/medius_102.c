/*
 * lib/medius: 7 files, 003201A8-00320D28
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_3201A8 */
typedef struct Cpx { float re, im; } Cpx;
typedef struct P201A8 {
    int f0;
    Cpx *f4;
    char pad8[0x14 - 0x8];
    float *f14;
    float *f18;
} P201A8;
typedef union TblU { float *p; int i; } TblU;
extern TblU D_004E1D5C;
extern TblU D_004E1D58;
extern void RealInverseFft(float *buf, int a, int b);
void FftQuadrupleSumCosOlAdd(int n0, int n1, int n2, int n3, int len, short *out,
                   P201A8 *p0, P201A8 *p1, P201A8 *p2, P201A8 *p3,
                   float d0, float d1, float d2, float d3)
{
    int i, half, idx; int k;
    float ph, a, step, w;
    float *src;
    float *buf = (float *)p0->f4;
    float *fa0 = p0->f14, *am0 = p0->f18;
    float *fa1 = p1->f14, *am1 = p1->f18;
    float *fa2 = p2->f14, *am2 = p2->f18;
    float *fa3 = p3->f14, *am3 = p3->f18;

    half = len >> 1;
    ph = d0;
    for (i = 0; i < n0; i++) {
        idx = (int)(ph + 0.5f);
        a = am0[i] * 0.5f;
        k = (int)(fa0[i] * 40.743664f + 0.5f); k &= 0xFF;
        buf[idx * 2] = a * D_004E1D5C.p[k];
        buf[idx * 2 + 1] = a * D_004E1D58.p[k];
        ph += d0;
    }
    ph = d1;
    for (i = 0; i < n1; i++) {
        idx = (int)(ph + 0.5f);
        a = am1[i] * 0.5f;
        k = (int)(fa1[i] * 40.743664f + 0.5f); k &= 0xFF;
        buf[idx * 2] += a * D_004E1D5C.p[k];
        buf[idx * 2 + 1] += a * D_004E1D58.p[k];
        ph += d1;
    }
    ph = d2;
    for (i = 0; i < n2; i++) {
        idx = (int)(ph + 0.5f);
        a = am2[i] * 0.5f;
        k = (int)(fa2[i] * 40.743664f + 0.5f); k &= 0xFF;
        buf[idx * 2] += a * D_004E1D5C.p[k];
        buf[idx * 2 + 1] += a * D_004E1D58.p[k];
        ph += d2;
    }
    ph = d3;
    for (i = 0; i < n3; i++) {
        idx = (int)(ph + 0.5f);
        a = am3[i] * 0.5f;
        k = (int)(fa3[i] * 40.743664f + 0.5f); k &= 0xFF;
        buf[idx * 2] += a * D_004E1D5C.p[k];
        buf[idx * 2 + 1] += a * D_004E1D58.p[k];
        ph += d3;
    }
    RealInverseFft(buf, 9, 8);
    if (half > 0) a = 1.0f / half; else a = 0.0f;
    src = buf + (512 - half);
    /* pinned registers: retail's global/local FP allocation for the crossfade loop */
    {
        register float v asm("$f5");
        v = 0.0f;
        ph = 1.0f;
        for (k = half; k > 0; k--) {
            register float s asm("$f2") = *src * v;
            register float o asm("$f1") = (float)*out * ph;
            register float r asm("$f0") = o + s;
            *out = (int)(r + 32768.5f - 32768.0f);
            src++;
            out++;
            v += a;
            ph -= a;
        }
    }
}
/* merge_units: end medius_3201A8 */

/* merge_units: begin medius_320570 */
typedef struct Name12 { char c[12]; } Name12;
typedef struct S320570 {
    short f0;
    Name12 name;
    char pad0E[0x28 - 0x0E];
    long f28;
    long f30;
    short f38;
    short f3A;
    short f3C;
    short f3E;
    short f40;
    char pad42[6];
    long f48;
    long f50;
    long f58;
    long f60;
    unsigned short f68;
    short f6A;
} S320570;
extern const char D_004B5E00[12];
extern float Libc_Ceilf(float x);
int nciGetInfoSase3200(S320570 *s)
{
    if (s == 0) return 0x181A;
    s->f0 = 4;
    __builtin_memcpy(&s->name, D_004B5E00, 12);
    s->f50 = 64;
    s->f58 = 64;
    s->f60 = 64;
    s->f28 = 100;
    s->f30 = 3000;
    s->f38 = 8000;
    s->f3A = 16;
    s->f3C = 160;
    s->f48 = 3200;
    s->f68 = (unsigned int)Libc_Ceilf(0.90625f);
    s->f3E = 1;
    s->f40 = 1;
    s->f6A = s->f68 * 160 - 0x91;
    return 0;
}
/* merge_units: end medius_320570 */

/* merge_units: begin medius_320670 */
#include "types.h"

#if 0 /* merge_units */
extern int nciDecodeVoicePropSase3200(int, int, int);
#endif /* merge_units */
int nciDecodeVoicePropSase3200(); /* merge_units */


int nciDecodeSase3200(int a0, int a1) {
    return nciDecodeVoicePropSase3200(a0, a1, 0);
}
/* merge_units: end medius_320670 */

/* merge_units: begin medius_320688 */
typedef struct Buf_320688 {
    void *in;
    int a4;
    void *out;
    unsigned short len;
    unsigned short posE;
    unsigned char b10;
    unsigned short pos12;
    unsigned char b14;
} Buf_320688;

typedef struct Ctx_320688 {
    long magic;
    char pad8[0x10];
    unsigned char b18;
    void *st;
    char pad20[8];
    Buf_320688 *cur;
} Ctx_320688;

typedef struct Out_320688 {
    float f;
    float a[12];
    float b[12];
} Out_320688;

extern int getVuFftMode(void);
#if 0 /* merge_units */
extern void VU0Save(Ctx_320688 *c);
#endif /* merge_units */
void VU0Save(void*); /* merge_units */
#define VU0Save(a0) (VU0Save((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void VU0Restore(Ctx_320688 *c);
#endif /* merge_units */
void VU0Restore(void*); /* merge_units */
#define VU0Restore(a0) (VU0Restore((void *)(a0))) /* merge_units */

extern void NellyDecodeSase3200(void *st, void *in, int *a4, void *out, unsigned short len,
                          unsigned short *posE, unsigned char *b10, float *m1, float *m2, float *f);

int nciDecodeVoicePropSase3200(Ctx_320688 *c, Buf_320688 *b, Out_320688 *o)
{
    float m1[12];
    float m2[16];
    float f;
    int i;

    if (c == 0 || c->magic != 0xFACE) return 0x17D4;
    if (c->b18 != 11) return 0x17E3;
    if (b == 0) return 0x181A;
    if (b->out == 0) return 0x17F2;
    if (b->in == 0) return 0x17ED;
    if (b->posE >= b->len) return 0x1801;
    if (b->pos12 >= b->len) return 0x1806;
    if (b->b10 >= 8) return 0x17F7;
    if (b->b14 >= 8) return 0x17FC;
    c->cur = b;
    if (getVuFftMode() == 3) VU0Save(c);
    NellyDecodeSase3200(c->st, b->in, &b->a4, b->out, b->len, &b->posE, &b->b10, m1, m2, &f);
    if (o != 0) {
        o->f = f;
        for (i = 0; i < 12; i++) o->a[i] = m2[i];
        for (i = 0; i < 12; i++) o->b[i] = m1[i];
    }
    if (getVuFftMode() == 3) VU0Restore(c);
    return 0;
}
#undef VU0Save /* merge_units */
#undef VU0Restore /* merge_units */
/* merge_units: end medius_320688 */

/* merge_units: begin medius_320830 */
#if 0 /* merge_units */
extern int nciTripleDecodeVoicePropSase3200(int a, int b, int c, int d, int e, int f, int g, int h, int i);
#endif /* merge_units */
int nciTripleDecodeVoicePropSase3200(); /* merge_units */

int nciTripleDecodeSase3200(int a, int b, int c, int d, int e, int f)
{
    return nciTripleDecodeVoicePropSase3200(a, b, c, d, e, f, 0, 0, 0);
}
/* merge_units: end medius_320830 */

/* merge_units: begin medius_320858 */
typedef struct Ctx_858 {
    long magic;
    char pad8[0x10];
    unsigned char b18;
    char pad19[3];
    int x1C;
    char pad20[8];
    void* x28;
} Ctx_858;
typedef struct Buf_858 {
    void* p0;
    int f4;
    void* p8;
    unsigned short fC;
    unsigned short fE;
    unsigned char f10;
    char pad11;
    unsigned short f12;
    unsigned char f14;
} Buf_858;
typedef struct Out_858 {
    float f0;
    float a[12];
    float b[12];
} Out_858;
#if 0 /* merge_units */
extern void VU0Save(Ctx_858* c);
#endif /* merge_units */
#define VU0Save(a0) (VU0Save((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void VU0Restore(Ctx_858* c);
#endif /* merge_units */
#define VU0Restore(a0) (VU0Restore((void *)(a0))) /* merge_units */

extern void NellyAltDecodeSase3200(int h, void* p0, int* f4, void* p8, unsigned short n, unsigned short* pos, unsigned char* bit, float* s, int* k, float* m, float* v, float* g, int last);
extern void FftTripleSumCosOlAdd(float s0, int k0, float s1, int k1, float s2, int k2, int n, void* p, int h0, int h1, int h2);

int nciTripleDecodeVoicePropSase3200(Ctx_858* a, Ctx_858* b, Ctx_858* c, Buf_858* d, Buf_858* e, Buf_858* f, Out_858* g, Out_858* h, Out_858* o)
{
    float m0[12];
    float v0[16];
    float m1[12];
    float v1[16];
    float m2[12];
    float v2[16];
    int k2;
    float g2;
    float s2;
    int k1;
    float g1;
    float s1;
    int k0;
    float g0;
    float s0;
    int i;

    if (a == 0 || a->magic != 0xFACE) return 0x17D4;
    if (a->b18 != 11) return 0x17E3;
    if (b == 0 || b->magic != a->magic) return 0x17D4;
    if (b->b18 != a->b18) return 0x17E3;
    if (c == 0 || c->magic != b->magic) return 0x17D4;
    if (c->b18 != b->b18) return 0x17E3;
    if (d == 0) return 0x181A;
    if (d->p8 == 0) return 0x17F2;
    if (d->p0 == 0) return 0x17ED;
    if (!(d->fE < d->fC)) return 0x1801;
    if (!(d->f12 < d->fC)) return 0x1806;
    if (!(d->f10 < 8)) return 0x17F7;
    if (!(d->f14 < 8)) return 0x17FC;
    if (e == 0) return 0x181A;
    if (e->p8 == 0) return 0x17F2;
    if (e->p0 == 0) return 0x17ED;
    if (!(e->fE < e->fC)) return 0x1801;
    if (!(e->f12 < e->fC)) return 0x1806;
    if (!(e->f10 < 8)) return 0x17F7;
    if (!(e->f14 < 8)) return 0x17FC;
    if (f == 0) return 0x181A;
    if (f->p8 == 0) return 0x17F2;
    if (f->p0 == 0) return 0x17ED;
    if (!(f->fE < f->fC)) return 0x1801;
    if (!(f->f12 < f->fC)) return 0x1806;
    if (!(f->f10 < 8)) return 0x17F7;
    if (!(f->f14 < 8)) return 0x17FC;
    a->x28 = d;
    b->x28 = e;
    c->x28 = f;
    if (getVuFftMode() == 3) {
        VU0Save(c);
        VU0Save(b);
        VU0Save(a);
    }
    NellyAltDecodeSase3200(c->x1C, f->p0, &f->f4, f->p8, f->fC, &f->fE, &f->f10, &s2, &k2, m2, v2, &g2, 0);
    NellyAltDecodeSase3200(b->x1C, e->p0, &e->f4, e->p8, e->fC, &e->fE, &e->f10, &s1, &k1, m1, v1, &g1, 0);
    NellyAltDecodeSase3200(a->x1C, d->p0, &d->f4, d->p8, d->fC, &d->fE, &d->f10, &s0, &k0, m0, v0, &g0, 1);
    FftTripleSumCosOlAdd(s0, k0, s1, k1, s2, k2, 0xA0, d->p0, a->x1C, b->x1C, c->x1C);
    if (g) {
        g->f0 = g0;
        for (i = 0; i < 12; i++) g->a[i] = v0[i];
        for (i = 0; i < 12; i++) g->b[i] = m0[i];
    }
    if (h) {
        h->f0 = g1;
        for (i = 0; i < 12; i++) h->a[i] = v1[i];
        for (i = 0; i < 12; i++) h->b[i] = m1[i];
    }
    if (o) {
        o->f0 = g2;
        for (i = 0; i < 12; i++) o->a[i] = v2[i];
        for (i = 0; i < 12; i++) o->b[i] = m2[i];
    }
    if (getVuFftMode() == 3) {
        VU0Restore(c);
        VU0Restore(b);
        VU0Restore(a);
    }
    return 0;
}
#undef VU0Save /* merge_units */
#undef VU0Restore /* merge_units */
/* merge_units: end medius_320858 */

/* merge_units: begin medius_320D28 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct Block { int a; int pad4; int b; int padC; int c; int pad14; int d; int pad1C; } Block;
extern void nciQuadrupleDecodeVoicePropSase3200(void* p);

/* Forwards p to nciQuadrupleDecodeVoicePropSase3200; clears an (unused) local block first. */
void nciQuadrupleDecodeSase3200(void* p)
{
    Block blk;
    blk.a = 0;
    blk.b = 0;
    blk.c = 0;
    blk.d = 0;
    nciQuadrupleDecodeVoicePropSase3200(p);
}
/* merge_units: end medius_320D28 */
