/*
 * lib/medius: 11 files, 00321398-00321728
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00321398 */
typedef struct H321 { long magic; char pad08[0x10]; unsigned char state; char pad19[3]; char inner[0x14]; void *buf30; void *buf34; } H321;
extern unsigned short D_004E1D4C;
extern void *(*D_004E1D34)(int n, int size);
extern int func_00322E60(int);
extern int getVuFftMode(void);
extern int NellyInitDecodeSase3200(void *p);
extern int nciFreeDecodeSase3200(H321 **pp);
extern int printf(const char *fmt, ...);
int nciInitDecodeSase3200(H321 **pp)
{
    H321 *h;
    int r;
    if (pp == 0) return 0x181A;
    *pp = 0;
    r = func_00322E60(0);
    if (r == 1) {
        printf("\nEvaluation period has expired.\nExiting...\n\n");
        return 0x1965;
    }
    if (r == -1) {
        printf("\nClock incorrectly set.  Please adjust to correct date and time.\nExiting...\n\n");
        return 0x1965;
    }
    h = D_004E1D34(1, 0x38);
    if (h == 0) return 0x1770;
*pp = h; h->state = 11; h->magic = 0xFACE;
    if (getVuFftMode() == 3) {
        h->buf30 = D_004E1D34(0x1000, 1);
        if (h->buf30 == 0) return 0x1770;
        h->buf34 = D_004E1D34(0x1000, 1);
        if (h->buf34 == 0) return 0x1770;
    }
    r = NellyInitDecodeSase3200(h->inner);
    if (r) {
        nciFreeDecodeSase3200(pp);
        return 0x1770;
    }
    D_004E1D4C++;
    return r;
}
/* merge_units: end func_00321398 */

/* merge_units: begin func_003214C0 */
extern void (*D_004E1D38)(void *p);
extern void NellyFreeDecodeSase3200(void *p);
int nciFreeDecodeSase3200(H321 **pp)
{
    H321 *h;
    if (pp == 0) return 0x181A;
    if (*pp == 0 || (*pp)->magic != 0xFACE) return 0x17D4;
    if ((*pp)->state != 11) return 0x17E3;
    D_004E1D4C--;
    h = *pp;
    h->magic = 0;
    NellyFreeDecodeSase3200(h->inner);
    if (h->buf30) { D_004E1D38(h->buf30); h->buf30 = 0; }
    if (h->buf34) { D_004E1D38(h->buf34); h->buf34 = 0; }
    D_004E1D38(h);
    return 0;
}
/* merge_units: end func_003214C0 */

/* merge_units: begin func_00321578 */
#include "types.h"
typedef struct Handle_00321578 { long magic; char pad08[0x10]; unsigned char state; char pad19[3]; void* inner; } Handle_00321578;
extern void NellySetPFactorSase3200(void* p);
int nciSetPFactorSase3200(Handle_00321578* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 11) return 0x17E3;
    NellySetPFactorSase3200(h->inner);
    return 0;
}
/* merge_units: end func_00321578 */

/* merge_units: begin func_003215C8 */
typedef struct Handle_003215C8 { long magic; char pad08[0x10]; unsigned char state; char pad19[3]; void* inner; } Handle_003215C8;
extern void NellySetWFactorSase3200(void* p);
int nciSetWFactorSase3200(Handle_003215C8* h)
{
    if (h == 0 || h->magic != 0xFACE) return 0x17D4;
    if (h->state != 11) return 0x17E3;
    NellySetWFactorSase3200(h->inner);
    return 0;
}
/* merge_units: end func_003215C8 */

/* merge_units: begin medius_321618 */
extern void NellySetEFactorSase3200(int, float);

int nciSetEFactorSase3200(int a0, float f12) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 28);
    NellySetEFactorSase3200(tmp0, f12);
    return 6503;
}
/* merge_units: end medius_321618 */

/* merge_units: begin medius_321638 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int nciDecodeNeedsInputSase3200(int a0, int a1) {
    int tmp0;
    unsigned char tmp1;

    tmp0 = *(int*)((char*)a0 + 28);
    tmp1 = *(unsigned char*)((char*)tmp0 + 68);
    *(char*)((char*)a1) = tmp1;
    return 0;
}
/* merge_units: end medius_321638 */

/* merge_units: begin func_00321650 */
typedef struct S_00321650 { void* p0; int f4; void* p8; unsigned short fC; unsigned short fE; unsigned char f10; char pad11; unsigned short f12; unsigned char f14; } S_00321650;
extern void (*D_004E1D3C)(void* p, int c, int n);
int nciGetSilenceFrame(S_00321650* s)
{
    if (!s) return 0x181A;
    if (!s->p8) return 0x17F2;
    if (!s->p0) return 0x17ED;
    if (!(s->fE < s->fC)) return 0x1801;
    if (!(s->f12 < s->fC)) return 0x1806;
    if (!(s->f10 < 8)) return 0x17F7;
    if (!(s->f14 < 8)) return 0x17FC;
    D_004E1D3C(s->p8, 0, s->fC);
    return 0;
}
/* merge_units: end func_00321650 */

/* merge_units: begin func_003216E0 */
extern volatile float D_004E1B94; extern volatile float D_004E1B98; extern volatile float D_004E1B9C;
float CalcWarpedFreq(float x) { if (x > 97.0f) return x * (x * D_004E1B94 + D_004E1B98) + 1.7890625f; return x * D_004E1B9C; }
/* merge_units: end func_003216E0 */

/* merge_units: begin func_00321728 */
typedef struct S_00321728 {
    char pad[0x808];
    float x[65];
    float y[65];
} S_00321728;
extern float CalcWarpedFreq(float x);
void SetAmpAndPhase(int n, int start, S_00321728* p, float* out1, float* ta, float* out2, float* tb,
                   float add, float step, float unused, float mix)
{
    int i, k;
    float ph, t, f, v, u;
    float* x = p->x; float* y = p->y;
    x[64] = x[63];
    y[64] = y[63];
    ph = step;
    for (i = 0; i < n; i++) {
        t = CalcWarpedFreq(ph) * 0.25f;
        ph += step;
        k = (int)t;
        f = t - (float)k;
        out1[i] = ta[k] + f * (ta[k + 1] - ta[k]) + mix * ((x[k] + f * (x[k + 1] - x[k])) - (ta[k] + f * (ta[k + 1] - ta[k])));
        out2[i] = tb[k] + f * (tb[k + 1] - tb[k]) + mix * ((y[k] + f * (y[k + 1] - y[k])) - (tb[k] + f * (tb[k + 1] - tb[k])));
    }
    for (i = start; i < n; i++)
        out1[i] += add;
}
/* merge_units: end func_00321728 */

/* merge_units: begin func_003218F8 */
typedef struct V3218F8 { int w0, w4, w8, wC, w10, w14, w18; char pad1C[0x14]; float rate; float pos; char pad38[0xC]; short hold; short pad46; int buf[1]; } V3218F8;
extern void NellySWSynth(float x, float y, float r, int a, int b, int c, int d, int e, int f, int g, int h, int* buf);
void SubFrameSynth(V3218F8* s, float (*tbl)[2], int arg, int* cnt)
{
    float step = s->rate * 160.0f;
    if (s->pos <= step) {
        float r = s->pos / step;
        float* p;
        if (r < 0.75f) p = tbl[0]; else p = tbl[1];
        NellySWSynth(p[0], p[1], r, s->w0, arg, s->w4, s->w8, s->wC, s->w10, s->w14, s->w18, s->buf);
        s->pos += 80.0f;
        *cnt += 80;
    }
    if (s->hold == 0 && s->pos > step) s->pos -= step;
}
/* merge_units: end func_003218F8 */

/* merge_units: begin func_003219F0 */
typedef struct V3219F0 { int w0, w4, w8, wC, w10, w14, w18; char pad1C[0x14]; float rate; float pos; char pad38[0xC]; short hold; short pad46; int buf[1]; } V3219F0;
extern void NellyAltSWSynth(float x, float y, float r, int a, int b, int c, int d, int e, int f, int g, int* buf, int h, int i);
void SubFrameAltSynth(V3219F0* s, float (*tbl)[2], int arg, int* cnt, int e5, int e6)
{
    float step = s->rate * 160.0f;
    if (s->pos <= step) {
        float r = s->pos / step;
        float* p;
        if (r < 0.75f) p = tbl[0]; else p = tbl[1];
        NellyAltSWSynth(p[0], p[1], r, s->w0, arg, s->w4, s->wC, s->w10, s->w14, s->w18, s->buf, e5, e6);
        s->pos += 80.0f;
        *cnt += 80;
    }
    if (s->hold == 0 && s->pos > step) s->pos -= step;
}
/* merge_units: end func_003219F0 */
