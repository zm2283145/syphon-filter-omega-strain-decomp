/*
 * lib/medius: 19 files, 0031DD70-0031E548
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0031DD70 */
#include "types.h"
extern float D_004E1CA0;
int FindBand4VoicLD(int n, float x) { int r = (int)(512.0f / x * D_004E1CA0 + 0.5f); if (n < r) r = n; return r; }
/* merge_units: end func_0031DD70 */

/* merge_units: begin func_0031DDB0 */
void NellyWarpSC36(float* in, float* out)
{
    unsigned int i, j, k;
    out += 255;
    j = 0xA280;
    for (i = 255; i >= 0x57; i--) { j -= 0xA2; k = (((j >> 8) + 0x41) * i + 0xD1 >> 8) + 0x1D; *out-- = in[k]; }
    j = 0x457D;
    for (i = 0x57; i != 0; i--) { j -= 0xCB; *out-- = in[j >> 8]; }
}
/* merge_units: end func_0031DDB0 */

/* merge_units: begin func_0031DE38 */
int NellyAdaptiveWindow(float x)
{
    if (x > 96.0f) return 0x105;
    if (x > 88.0f) return 0xF1;
    if (x > 80.0f) return 0xDD;
    if (x > 72.0f) return 0xC9;
    if (x > 64.0f) return 0xB5;
    if (x > 56.0f) return 0xA1;
    if (x > 48.0f) return 0xA1;
    if (x > 40.0f) return 0xA1;
    if (x > 32.0f) return 0xA1;
    return 0xA1;
}
/* merge_units: end func_0031DE38 */

/* merge_units: begin func_0031DEC8 */
extern float D_004E1C00;
extern float Libc_Log10f(float x);
float EnergyToLevel(float x) { return Libc_Log10f(x + 1.0f) * D_004E1C00; }
/* merge_units: end func_0031DEC8 */

/* merge_units: begin func_0031DEF8 */
typedef struct Inner_31D { char pad[0x4C]; void* p; } Inner_31D;
typedef struct Handle_31D {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    Inner_31D* inner;
} Handle_31D;
typedef struct P_31D {
    Handle_31D* owner;
    void* f4;
    void* f8;
    char pad0C[8];
    short f14;
    char pad16[8];
    unsigned char f1E;
    char pad1F;
} P_31D;
extern void* (*D_004E1D34)(int n, int size);
extern void (*D_004E1D38)(void*);
extern int nemVadInit(void** p, short n, float x);
extern int nemAgcInit(void** p);
int nciEnableVAD(Handle_31D* h)
{
    Inner_31D* in;
    P_31D* p;
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    in = h->inner;
    p = D_004E1D34(1, sizeof(P_31D));
    in->p = p;
    if (!p) return 0x1770;
    if (nemVadInit(&p->f4, 160, 8000.0f)) return 0x1770;
    if (nemAgcInit(&p->f8)) return 0x1770;
    p->owner = h;
    p->f14 = 0;
    p->f1E = 0;
    return 0;
}
/* merge_units: end func_0031DEF8 */

/* merge_units: begin func_0031DFA8 */
extern int nemVadFree(void** p);
extern int nemAgcFree(void** p);
int nciDisableVAD(Handle_31D* h)
{
    P_31D* p;
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 10) return 0x17DE;
    p = h->inner->p;
    if (nemVadFree(&p->f4)) return 0x17E8;
    if (nemAgcFree(&p->f8)) return 0x17E8;
    if (p) D_004E1D38(p);
    return 0;
}
/* merge_units: end func_0031DFA8 */

/* merge_units: begin func_0031E030 */
typedef struct Params_31E {
    char pad00[0x14];
    short f14;
    short f16;
    unsigned short f18;
    unsigned short f1A;
    unsigned short f1C;
    unsigned char f1E;
} Params_31E;
typedef struct Inner_31E { char pad[0x4C]; Params_31E* p; } Inner_31E;
typedef struct Handle_31E {
    long magic;
    char pad08[0x10];
    unsigned char state;
    char pad19[3];
    Inner_31E* inner;
} Handle_31E;
#define CHECK_31E(h) \
    if (h == 0 || h->magic != 0xFACE) return 0x17D4; \
    if (h->state != 10) return 0x17DE;
int nciSetVADSilenceDuration(Handle_31E* h, unsigned short v) { CHECK_31E(h) h->inner->p->f1A = v; return 0; }
/* merge_units: end func_0031E030 */

/* merge_units: begin func_0031E080 */
int nciGetVADSilenceDuration(Handle_31E* h, unsigned short* out) { CHECK_31E(h) *out = h->inner->p->f1A; return 0; }
/* merge_units: end func_0031E080 */

/* merge_units: begin func_0031E0D0 */
int nciSetVADEnergyTrigLevel(Handle_31E* h, unsigned short v) { Params_31E* p; CHECK_31E(h) p = h->inner->p; if (v >= 0x100) return 0x1968; p->f18 = v; return 0; }
/* merge_units: end func_0031E0D0 */

/* merge_units: begin func_0031E128 */
int nciGetVADEnergyTrigLevel(Handle_31E* h, unsigned short* out) { if (out == 0) return 0x181A; CHECK_31E(h) *out = h->inner->p->f18; return 0; }
/* merge_units: end func_0031E128 */

/* merge_units: begin func_0031E180 */
int nciGetVADVoiceActivity(Handle_31E* h, unsigned short* out) { if (out == 0) return 0x181A; CHECK_31E(h) *out = h->inner->p->f1C; return 0; }
/* merge_units: end func_0031E180 */

/* merge_units: begin func_0031E1D8 */
int nciEnableAGC(Handle_31E* h) { CHECK_31E(h) h->inner->p->f1E = 1; return 0; }
/* merge_units: end func_0031E1D8 */

/* merge_units: begin func_0031E228 */
int nciDisableAGC(Handle_31E* h) { Params_31E* p; CHECK_31E(h) p = h->inner->p; p->f1E = 0; p->f14 = 0; return 0; }
/* merge_units: end func_0031E228 */

/* merge_units: begin func_0031E278 */
int nciSetAGCTargetGain(Handle_31E* h, short v) { CHECK_31E(h) h->inner->p->f16 = v; return 0; }
/* merge_units: end func_0031E278 */

/* merge_units: begin func_0031E2C8 */
int nciGetAGCTargetGain(Handle_31E* h, short* out) { if (out == 0) return 0x181A; CHECK_31E(h) *out = h->inner->p->f16; return 0; }
/* merge_units: end func_0031E2C8 */

/* merge_units: begin func_0031E320 */
int nciSetAGCControlValue(Handle_31E* h, short v) { CHECK_31E(h) h->inner->p->f14 = v; return 0; }
/* merge_units: end func_0031E320 */

/* merge_units: begin func_0031E370 */
int nciGetAGCControlValue(Handle_31E* h, short* out) { if (out == 0) return 0x181A; CHECK_31E(h) *out = h->inner->p->f14; return 0; }
/* merge_units: end func_0031E370 */

/* merge_units: begin func_0031E3C8 */
typedef struct S_0031E3C8 {
    int f0;
    void* f4;
    void* f8;
    float fC;
    float f10;
    short f14;
    short f16;
    unsigned short f18;
    unsigned short f1A;
    short f1C;
    unsigned char f1E;
} S_0031E3C8;
extern float nemAgcGetMeanEnergy(void* p);
extern float EnergyToLevel(float x);
extern void nemVadBlockDec(float x, void* p);
extern void nemVadSpkrDec(float a, float b, short n, void* p);
extern void nemVadUpdateNoiseFlr(float x, void* p);
extern int nemVadTransmit(float a, short n, unsigned short m, void* p);
extern int nemVadVoicingDec(void* p, int f, float x);
extern void nemAgcMeanEngLevel(int n, void* p);
#if 0 /* merge_units */
extern int nemAgcCalc(void* p, int n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S; /* merge_units */
#pragma pop /* merge_units */
short nemAgcCalc(struct S* s, short h); /* merge_units */
#define nemAgcCalc(a0, a1) ((int)nemAgcCalc((void *)(a0), (short)(a1))) /* merge_units */

extern void nemAgcUpdateCounter(void* p);
int nemAgcVadMain(S_0031E3C8* s, float a, float b)
{
    float g, r;
    int pos;
    unsigned char c;
    s->fC = a;
    s->f10 = b;
    g = nemAgcGetMeanEnergy(s->f8);
    pos = s->f16 >= 0;
    if (!s->f18) s->f18 = 1;
    if (!s->f1A) s->f1A = 90;
    r = EnergyToLevel(a);
    c = (unsigned int)(r + 0.5f);
    nemVadBlockDec(a, s->f4);
    nemVadSpkrDec(r, g, s->f18, s->f4);
    nemVadUpdateNoiseFlr(a, s->f4);
    s->f1C = nemVadTransmit(r, s->f18, s->f1A, s->f4);
    if (nemVadVoicingDec(s->f4, pos, b)) {
        nemAgcMeanEngLevel(c, s->f8);
        if (s->f1E) s->f14 = nemAgcCalc(s->f8, s->f16);
    } else {
        nemAgcUpdateCounter(s->f8);
    }
    return 0;
}
#undef nemAgcCalc /* merge_units */
/* merge_units: end func_0031E3C8 */

/* merge_units: begin medius_31E548 */
/* volatile on D_004E1C64 keeps reorg from hoisting its load into the shared bc1f delay slot (retail loads it in each branch). */
extern volatile float D_004E1C64;
extern float D_004E1C68;
extern float D_004E1C6C;
extern float Libc_Powf(float, float);
typedef struct S { int pad0; float y; } S;

short nemAgcCalc(S* s, short h)
{
    float d, e, r;
    int v = (h > 0) ? h : 0xB0;

    d = (float)v - s->y;
    if (d <= 16.0f && d >= -16.0f)
        e = 0.0f;
    else if (d < -16.0f)
        e = d + 16.0f;
    else
        e = d - 16.0f;
    if (e == 0.0f)
        return 0;
    if (e < 0.0f) {
        r = -Libc_Powf(10.0f, -e * D_004E1C64);
        if (r < D_004E1C68)
            r = D_004E1C68;
        return (short)(int)((r + 1.0f) * 4000.0f);
    } else {
        r = Libc_Powf(10.0f, e * D_004E1C64);
        if (D_004E1C6C < r)
            r = D_004E1C6C;
        return (short)(int)((r - 1.0f) * 4000.0f);
    }
}
/* merge_units: end medius_31E548 */
