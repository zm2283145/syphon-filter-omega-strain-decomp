/*
 * lib/medius: 6 files, 003179A8-00317F08
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003179A8 */
typedef struct Obj {
    int f0; char a4[4]; int f8; char pc[4]; char a10[4]; char a14[4]; char a18[4];
    int f1C; int f20; int f24; int f28; int f2C; int f30; float f34; int f38; float f3C;
    int f40; int f44; void *buf; int f4C; char p50[8];
} Obj;
extern void *(*D_004E1D34)(int n, int size);
extern float D_004E1C74;
extern int InitSpCBM(int, Obj *);
extern int NellyInitPreProc(float, void *);
extern int NellyInitLDPDA(void *);
extern int NellyInitVocalFry(void *);
extern int NellyInitEstOnset(void *);
int NellyInitEncodeSC3(Obj **pp, int arg)
{
    Obj *o;
    if (pp == 0) return 1;
    *pp = 0;
    o = D_004E1D34(1, sizeof(Obj));
    if (o == 0) return 1;
    *pp = o;
    o->f40 = arg;
    o->f44 = 1;
    o->buf = D_004E1D34(1, 0x40);
    if (o->buf == 0) return 1;
    if (InitSpCBM(0x173, o)) return 1;
    if (NellyInitPreProc(D_004E1C74, o->a4)) return 1;
    o->f8 = 0;
    if (NellyInitLDPDA(o->a10)) return 1;
    if (NellyInitVocalFry(o->a14)) return 1;
    if (NellyInitEstOnset(o->a18)) return 1;
    o->f20 = 1;
    o->f1C = 0;
    o->f28 = 1;
    o->f30 = 0;
    o->f34 = 100.0f;
    o->f38 = 0;
    o->f3C = 100.0f;
    o->f4C = 0;
    return 0;
}
/* merge_units: end func_003179A8 */

/* merge_units: begin func_00317AC0 */
typedef struct Obj7AC0 { void *p0; char a4[0xC]; char a10[4]; char a14[4]; char a18[0x30]; void *buf; } Obj7AC0;
extern void (*D_004E1D38)(void *p);
extern void FreeSpCBM(void *p);
extern void NellyFreePreProc(void *p);
extern void NellyFreeLDPDA(void *p);
extern void NellyFreeVocalFry(void *p);
extern int NellyFreeEstOnset(void *p);
int NellyFreeEncodeSC3(Obj7AC0 **pp)
{
    Obj7AC0 *o = *pp;
    if (o != 0) {
        FreeSpCBM(o);
        NellyFreePreProc(o->a4);
        NellyFreeLDPDA(o->a10);
        NellyFreeVocalFry(o->a14);
        NellyFreeEstOnset(o->a18);
        if (o->buf) {
            D_004E1D38(o->buf);
            o->buf = 0;
        }
        D_004E1D38(o);
    }
    return 0;
}
/* merge_units: end func_00317AC0 */

/* merge_units: begin func_00317B40 */
/* hex literals: this compiler's decimal float parsing is not exact */
static const float D_004B3720[146] = {
    0x1.931546p-6f, 0x1.c68312p-6f, 0x1.fcc3eep-6f, 0x1.1af3f6p-5f, 0x1.38ff7p-5f, 0x1.588c24p-5f,
    0x1.79a1bp-5f, 0x1.9c4782p-5f, 0x1.c084dcp-5f, 0x1.e660d2p-5f, 0x1.06f11ep-4f, 0x1.1b87e6p-4f,
    0x1.30f7f4p-4f, 0x1.474464p-4f, 0x1.5e7032p-4f, 0x1.767e36p-4f, 0x1.8f712ep-4f, 0x1.a94bbp-4f,
    0x1.c4102cp-4f, 0x1.dfc0ecp-4f, 0x1.fc602p-4f, 0x1.0cf7dcp-3f, 0x1.1c38dp-3f, 0x1.2bf3b6p-3f,
    0x1.3c2956p-3f, 0x1.4cda56p-3f, 0x1.5e0752p-3f, 0x1.6fb0bap-3f, 0x1.81d6f6p-3f, 0x1.947a58p-3f,
    0x1.a79b18p-3f, 0x1.bb3948p-3f, 0x1.cf54eep-3f, 0x1.e3edf2p-3f, 0x1.f9041cp-3f, 0x1.074b94p-2f,
    0x1.12535ap-2f, 0x1.1d991ep-2f, 0x1.291c88p-2f, 0x1.34dd48p-2f, 0x1.40dae6p-2f, 0x1.4d14f8p-2f,
    0x1.598af8p-2f, 0x1.663c46p-2f, 0x1.732844p-2f, 0x1.804e48p-2f, 0x1.8dad88p-2f, 0x1.9b4542p-2f,
    0x1.a91496p-2f, 0x1.b71a94p-2f, 0x1.c55656p-2f, 0x1.d3c6c2p-2f, 0x1.e26ac8p-2f, 0x1.f1415p-2f,
    0x1.002496p-1f, 0x1.07c088p-1f, 0x1.0f73dep-1f, 0x1.173de6p-1f, 0x1.1f1dfcp-1f, 0x1.271352p-1f,
    0x1.2f1d2ap-1f, 0x1.373accp-1f, 0x1.3f6b6p-1f, 0x1.47ae18p-1f, 0x1.50021ep-1f, 0x1.586686p-1f,
    0x1.60da76p-1f, 0x1.695d02p-1f, 0x1.71ed2ap-1f, 0x1.7a8a0ep-1f, 0x1.8332aap-1f, 0x1.8be5fcp-1f,
    0x1.94a302p-1f, 0x1.9d68bp-1f, 0x1.a635f8p-1f, 0x1.af09d2p-1f, 0x1.b7e314p-1f, 0x1.c0c0acp-1f,
    0x1.c9a18p-1f, 0x1.d2846cp-1f, 0x1.db6838p-1f, 0x1.e44bd8p-1f, 0x1.ed2e1ap-1f, 0x1.f60dccp-1f,
    0x1.fee9b2p-1f, 0x1.03e054p+0f, 0x1.0848b6p+0f, 0x1.0cad68p+0f, 0x1.110dcep+0f, 0x1.15695p+0f,
    0x1.19bf4cp+0f, 0x1.1e0f22p+0f, 0x1.225836p+0f, 0x1.2699eep+0f, 0x1.2ad3a4p+0f, 0x1.2f04c6p+0f,
    0x1.332cacp+0f, 0x1.374accp+0f, 0x1.3b5e66p+0f, 0x1.3f66fep+0f, 0x1.4363f4p+0f, 0x1.47549ep+0f,
    0x1.4b3878p+0f, 0x1.4f0eep+0f, 0x1.52d74p+0f, 0x1.5691p+0f, 0x1.5a3b94p+0f, 0x1.5dd664p+0f,
    0x1.6160ecp+0f, 0x1.64da8ep+0f, 0x1.6842c8p+0f, 0x1.6b991p+0f, 0x1.6edcep+0f, 0x1.720dbp+0f,
    0x1.752b02p+0f, 0x1.78344ep+0f, 0x1.7b292ap+0f, 0x1.7e09p+0f, 0x1.80d37cp+0f, 0x1.838808p+0f,
    0x1.86265p+0f, 0x1.88adep+0f, 0x1.8b1e3ep+0f, 0x1.8d771ap+0f, 0x1.8fb80ap+0f, 0x1.91e0a4p+0f,
    0x1.93f0aap+0f, 0x1.95e7a6p+0f, 0x1.97c55p+0f, 0x1.998966p+0f, 0x1.9b3392p+0f, 0x1.9cc386p+0f,
    0x1.9e390ep+0f, 0x1.9f93e6p+0f, 0x1.a0d3cep+0f, 0x1.a1f8a6p+0f, 0x1.a3021ep+0f, 0x1.a3f024p+0f,
    0x1.a4c28ep+0f, 0x1.a57926p+0f, 0x1.a613e2p+0f, 0x1.a69296p+0f, 0x1.a6f548p+0f, 0x1.a73bc4p+0f,
    0x1.a7662p+0f, 0x1.a77436p+0f,
};
extern float D_004E1CD0;
extern void GetFrameSpCBM(void *in, int a, int n, float *out);
extern void SymWindowSignal(float *a, float *b, float *out, int n);
extern float DotProd(float *a, float *b, int n);
extern int isInVuFftMode(void);
extern void nvuFftCenter512(float *x, int n, int m, float *a, float *b);
extern void NellyFftCenter512(float *x, int n, int m, float *a, float *b);
extern void NellyLDPDA(float *a, float *b, void *out);
void CoarsePitchAndFrameEnergy(void *in, void *out, float *energy)
{
    float buf[0x124];
    float a[0x104];
    float b[0x104];
    GetFrameSpCBM(in, 0x91, 0x123, buf);
    SymWindowSignal(buf, D_004B3720, buf, 0x123);
    *energy = DotProd(buf, buf, 0x123) * D_004E1CD0;
    if (isInVuFftMode())
        nvuFftCenter512(buf, 0x123, 9, a, b);
    else
        NellyFftCenter512(buf, 0x123, 9, a, b);
    NellyLDPDA(a, b, out);
}
/* merge_units: end func_00317B40 */

/* merge_units: begin medius_317C08 */
#include "types.h"
extern int NellyAdaptiveWindow(float);
extern int EstOnset(void* a, void* b, int n, int m, float* buf);
#if 0 /* merge_units */
extern void GetFrameSpCBM(void* b, int n, int m, float* buf);
#endif /* merge_units */
#define GetFrameSpCBM(a0, a1, a2, a3) (GetFrameSpCBM((a0), (a1), (a2), (a3))) /* merge_units */


extern void ScaleVector(float* a, int m, float* b, float x);
extern void HammingWindowNormSC(float* a, int m);
#if 0 /* merge_units */
extern void nvuFftCenter512(float* a, int m, int n, void* c, void* d);
#endif /* merge_units */
#define nvuFftCenter512(a0, a1, a2, a3, a4) (nvuFftCenter512((a0), (a1), (a2), (float *)(a3), (float *)(a4))) /* merge_units */


#if 0 /* merge_units */
extern void NellyFftCenter512(float* a, int m, int n, void* c, void* d);
#endif /* merge_units */
#define NellyFftCenter512(a0, a1, a2, a3, a4) (NellyFftCenter512((a0), (a1), (a2), (float *)(a3), (float *)(a4))) /* merge_units */


void PitchAdaptiveSpectrum(void* a, void* b, float x, void* c, void* d, int* outm, int* outn)
{
    float buf[264];
    int m = NellyAdaptiveWindow(x);
    int n = EstOnset(a, b, 0x91, m, buf);
    *outn = n;
    GetFrameSpCBM(b, n + 0x91, m, buf);
    ScaleVector(buf, m, buf, 2.0f);
    HammingWindowNormSC(buf, m);
    if (isInVuFftMode())
        nvuFftCenter512(buf, m, 9, c, d);
    else
        NellyFftCenter512(buf, m, 9, c, d);
    *outm = m;
}
#undef GetFrameSpCBM /* merge_units */
#undef nvuFftCenter512 /* merge_units */
#undef NellyFftCenter512 /* merge_units */
/* merge_units: end medius_317C08 */

/* merge_units: begin medius_317D08 */
float NellyLog2(float);


void NellyLinearInterpolate(float* out, int count, float step)
{
    float buf[328];
    float* vals;
    float* pos;
    int* idx;
    int last = count - 1;
    int n;
    int i;
    float t;
    n = (int)((float)last / step);
    n++;
    if (n > 80) n = 80;
    vals = buf;
    pos = &buf[n + 4];
    idx = (int*)&buf[(n + 4) * 2];
    t = 0.0f;
    for (i = 0; i < n; i++) {
        int k = (int)(t + 0.5f);
        vals[i] = NellyLog2(out[k]);
        idx[i] = k;
        pos[i] = t;
        t += step;
    }
    vals[n] = NellyLog2(out[count - 1]);
    idx[n] = count;
    pos[n] = (float)(count - 1);
    for (i = 1; i < n + 1; i++) {
        int j;
        for (j = idx[i - 1]; j < idx[i]; j++) {
            out[j] = vals[i - 1] + (vals[i] - vals[i - 1]) * ((float)j - pos[i - 1]) / (pos[i] - pos[i - 1]);
        }
    }
}
/* merge_units: end medius_317D08 */

/* merge_units: begin medius_317F08 */
typedef struct Sub317 {
    char pad0[0x20];
    short start;
    short end;
    float f24;
    unsigned short f28;
} Sub317;

typedef struct Obj317 {
    char pad0[0x8];
    char f8[0x28];
    float f30;
    float f34;
    char pad38[0x44 - 0x38];
    int f44;
    Sub317 *p48;
} Obj317;
extern void NellySTFTpeaks(void *a, void *b, float *buf, float *val, float *pos, int *count, int max);
extern void NellySeevocFlattop(float *buf, float *val, float *pos, int count, float *buf2, int max, float scale);
extern void NellySTCVoicing(void *o, float *buf, float *st, float *st2, float *val, float *pos, int count, int max);
#if 0 /* merge_units */
extern void NellyLinearInterpolate(float scale, float *buf, int n);
#endif /* merge_units */
#define NellyLinearInterpolate ((void(*) (float scale, float* buf, int n))NellyLinearInterpolate) /* merge_units */

extern void (*D_004E1D40)(float *a, float *b, int n);
extern void NellyLogEnvelopeToAs(float *buf, int n, float *st, float *val, float *pos);
extern void K2ASK(int n, float *pos, float *st);
#if 0 /* merge_units */
extern void GetFrameSpCBM(void *out, int n, void *x, float *buf2);
#endif /* merge_units */
#define GetFrameSpCBM(a0, a1, a2, a3) (GetFrameSpCBM((a0), (a1), (int)(a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void ScaleVector(float *a, void *x, float *b, float s);
#endif /* merge_units */
#define ScaleVector(a0, a1, a2, a3) (ScaleVector((a0), (int)(a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void HammingWindowNormSC(float *a, void *x);
#endif /* merge_units */
#define HammingWindowNormSC(a0, a1) (HammingWindowNormSC((a0), (int)(a1))) /* merge_units */

extern void TDPitchRefine(float *a, void *x, float s, float z, float *w);
extern float ModifyPv(float a, float b, float c, float d, float e);

void OuterFrameParam(void *out, void *a, void *b, float *st, Obj317 *o, void *x, int y, int unused, float *w)
{
    float val[100];
    float pos[100];
    float buf[256];
    float buf2[292];
    float tmp[256];
    int count;
    Sub317 *p;
    float scale;
    int max;
    float *sp;
    float *pb = buf;
    float *pp = pos;
    float *pv = val;

    max = 0x1C;
    scale = 512.0f;
    p = o->p48;
    if (isInVuFftMode() == 0) max = 100;
    sp = st + 2;
    NellySTFTpeaks(a, b, pb, pv, pp, &count, max);
    scale = scale / sp[0];
    NellySeevocFlattop(buf, val, pos, count, buf, max, scale);
    NellySTCVoicing(o->f8, buf, sp, st + 3, val, pos, count, max);
    NellyLinearInterpolate(scale, buf, 0x100);
    if (o->f44 != 0 && p->f28 != 0) {
        int start = p->start;
        float s1 = 0.0f, s2 = 0.0f;
        int i;
        float d;
        for (i = 0; i < 256; i++) {
            int k = i + start;
            if (i >= p->end) {
                if (k >= 0 && k < 256) {
                    tmp[i] = buf[k];
                } else if (k >= 256) {
                    tmp[i] = pb[255];
                } else {
                    tmp[i] = buf[i];
                }
            } else {
                tmp[i] = buf[i];
            }
            s1 += buf[i];
            s2 += tmp[i];
        }
        d = (s1 - s2) * (1.0f / 256.0f);
        for (i = 0; i < 256; i++) tmp[i] += d;
        D_004E1D40(buf, tmp, 256);
    }
    NellyLogEnvelopeToAs(buf, 0xC, st + 4, pv, pp);
    if (o->f44 != 0) p->f24 = 1.0f;
    K2ASK(0xC, pos, st + 5);
    GetFrameSpCBM(out, y + 0x91, x, buf2);
    ScaleVector(buf2, x, buf2, 2.0f);
    HammingWindowNormSC(buf2, x);
    TDPitchRefine(buf2, x, sp[0], 0.0f, w);
    sp[1] = ModifyPv(*w, sp[1], o->f30, sp[0], o->f34);
}
#undef NellyLinearInterpolate /* merge_units */
#undef GetFrameSpCBM /* merge_units */
#undef ScaleVector /* merge_units */
#undef HammingWindowNormSC /* merge_units */
/* merge_units: end medius_317F08 */
