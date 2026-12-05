/*
 * lib/medius: 9 files, 003196B0-00319C88
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_3196B0 */
#include "types.h"
void CompPredCoef(float* vec, int n, float* mat, float* out, int rows) {
    int r;
    int j;
    float sum;
    for (r = 0; r < rows; r++) {
        sum = 0.0f;
        for (j = 0; j < n; j++) {
            sum += mat[j] * vec[j];
        }
        *out++ = sum;
        mat += n;
    }
}
/* merge_units: end medius_3196B0 */

/* merge_units: begin func_00319718 */
typedef struct Cx319718 { float re; float im; } Cx319718;

static inline float Dist2_319718(Cx319718* a, Cx319718* b)
{
    float r;
    __asm__ volatile (
        "lwc1 $f1, 0(%1)\n"
        "lwc1 $f0, 0(%2)\n"
        "lwc1 $f2, 4(%1)\n"
        "sub.s $f0, $f1, $f0\n"
        "lwc1 $f1, 4(%2)\n"
        "mula.s $f0, $f0\n"
        "sub.s $f0, $f2, $f1\n"
        "madd.s %0, $f0, $f0\n"
        : "=f"(r) : "r"(a), "r"(b) : "$f0", "$f1", "$f2");
    return r;
}

#if 0 /* merge_units */
extern void VQ2mbest(Cx319718* pos, Cx319718* tab, int n, int* out, int k);
#endif /* merge_units */
void VQ2mbest(); /* merge_units */

#if 0 /* merge_units */
extern float Dim2VectorLUT(int idx, Cx319718* tab, int n, Cx319718* out);
#endif /* merge_units */
float Dim2VectorLUT(int, void*, int, void*); /* merge_units */
#define Dim2VectorLUT(a0, a1, a2, a3) (Dim2VectorLUT((a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */

#if 0 /* merge_units */
extern void RotScaleVQ2(Cx319718* a, Cx319718* tab, int idx, Cx319718* out);
#endif /* merge_units */
void RotScaleVQ2(); /* merge_units */

#if 0 /* merge_units */
extern void DeRotScaleVQ2(Cx319718* a, Cx319718* tab, int idx, Cx319718* out);
#endif /* merge_units */
void DeRotScaleVQ2(); /* merge_units */

extern int SelectOutCellCB(int* a, int n, int v);
extern int Dim2VectorQuantize(Cx319718* p, Cx319718* pts, int n);

void RS2StageVQ2Enc(int* out, Cx319718* pos, int n, int nA, Cx319718* tabA, Cx319718* tabB,
                   int nC, Cx319718* ptsA, Cx319718* ptsB, int nList, int* list)
{
    int cand[4];
    Cx319718 cur;
    Cx319718 diff;
    Cx319718 rot;
    Cx319718 best;
    float bestD = 3.40281981555156e+38f;
    int i;

    VQ2mbest(pos, tabA, nA, cand, n);
    for (i = 0; i < n; i++) {
        int c = cand[i];
        Cx319718* pts;
        int j;
        float dx, dy, d;

        Dim2VectorLUT(c, tabA, nA, &cur);
        diff.re = pos->re - cur.re;
        diff.im = pos->im - cur.im;
        RotScaleVQ2(&diff, tabB, c, &rot);
        pts = SelectOutCellCB(list, nList, c) == 1 ? ptsB : ptsA;
        j = Dim2VectorQuantize(&rot, pts, nC);
        Dim2VectorLUT(j, pts, nC, &rot);
        DeRotScaleVQ2(&rot, tabB, c, &diff);
        cur.re += diff.re;
        cur.im += diff.im;
        d = Dist2_319718(pos, &cur);
        if (d < bestD) {
            out[0] = c;
            bestD = d;
            out[1] = j;
            best.re = cur.re;
            best.im = cur.im;
        }
    }
    pos->re = best.re;
    pos->im = best.im;
}
#undef Dim2VectorLUT /* merge_units */
/* merge_units: end func_00319718 */

/* merge_units: begin func_00319910 */
typedef struct Cx319910 { float re; float im; } Cx319910;

#if 0 /* merge_units */
extern float Dim2VectorLUT(int idx, Cx319910* tab, int n, Cx319910* out);
#endif /* merge_units */
#define Dim2VectorLUT(a0, a1, a2, a3) (Dim2VectorLUT((a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */


#if 0 /* merge_units */
extern void DeRotScaleVQ2(Cx319910* a, Cx319910* tab, int idx, Cx319910* out);
#endif /* merge_units */
void DeRotScaleVQ2(); /* merge_units */



void RS2StageVQ2Dec(int* in, Cx319910* pos, int nA, Cx319910* tabA, Cx319910* tabB,
                   int nC, Cx319910* ptsA, Cx319910* ptsB, int nList, int* list)
{
    Cx319910 rot;
    Cx319910 diff;
    Cx319910* pts;

    Dim2VectorLUT(in[0], tabA, nA, pos);
    pts = SelectOutCellCB(list, nList, in[0]) == 1 ? ptsB : ptsA;
    Dim2VectorLUT(in[1], pts, nC, &rot);
    DeRotScaleVQ2(&rot, tabB, in[0], &diff);
    pos->re += diff.re;
    pos->im += diff.im;
}
#undef Dim2VectorLUT /* merge_units */
/* merge_units: end func_00319910 */

/* merge_units: begin medius_3199F8 */
typedef struct Cx { float re; float im; } Cx;

static inline float Dist2(Cx* a, Cx* b)
{
    float r;
    __asm__ volatile (
        "lwc1 $f1, 0(%1)\n"
        "lwc1 $f0, 0(%2)\n"
        "lwc1 $f2, 4(%1)\n"
        "sub.s $f0, $f1, $f0\n"
        "lwc1 $f1, 4(%2)\n"
        "mula.s $f0, $f0\n"
        "sub.s $f0, $f2, $f1\n"
        "madd.s %0, $f0, $f0\n"
        : "=f"(r) : "r"(a), "r"(b) : "$f0", "$f1", "$f2");
    return r;
}

extern float D_004E1D1C[];

void VQ2mbest(Cx *pos, Cx *tab, int n, int *idx, int k)
{
    float best[4];
    float d;
    int i, j;
    for (i = 0; i < k; i++) { idx[i] = 0; best[i] = D_004E1D1C[0]; }
    for (i = 0; i < n; i++) {
        d = Dist2(pos, tab);
        tab++;
        if (d < best[k - 1]) {
            for (j = k - 1; j > 0 && d <= best[j - 1]; j--) {
                best[j] = best[j - 1];
                idx[j] = idx[j - 1];
            }
            best[j] = d;
            idx[j] = i;
        }
    }
}
/* merge_units: end medius_3199F8 */

/* merge_units: begin medius_319B18 */
/* compiler: ee-gcc 2.95 -O2 -G0 (check.py --gcc) */

typedef struct Complex { float re; float im; } Complex;

/* out = conj(table[index]) * a  (complex multiply by the conjugate of a table entry). */
void RotScaleVQ2(Complex* a, Complex* table, int index, Complex* out)
{
    Complex* b = &table[index];
    out->re = b->re * a->re + b->im * a->im;
    out->im = -b->im * a->re + b->re * a->im;
}
/* merge_units: end medius_319B18 */

/* merge_units: begin medius_319B68 */
typedef struct C319B68 { float re; float im; } C319B68;
void DeRotScaleVQ2(C319B68* a, C319B68* tab, int idx, C319B68* out)
{
    C319B68* b = &tab[idx];
    float d = b->re * b->re + b->im * b->im;
    d = 1.0f / d;
    out->re = d * (a->re * b->re - a->im * b->im);
    out->im = d * (a->im * b->re + a->re * b->im);
}
/* merge_units: end medius_319B68 */

/* merge_units: begin medius_319BE0 */
int SelectOutCellCB(int* a, int n, int v)
{
    int i;
    int found = 0;
    for (i = 0; i < n; i++) {
        if (a[i] == v) {
            found = 1;
            break;
        }
    }
    return found;
}
/* merge_units: end medius_319BE0 */

/* merge_units: begin medius_319C28 */
int ScalarQuant(float *t, int n, float x)
{
    int best = 0;
    int i;
    float d;
    float bd = x - t[0];
    bd = bd * bd;
    for (i = 1; i < n; i++) {
        d = (x - t[i]) * (x - t[i]);
        if (d < bd) { bd = d; best = i; }
    }
    return best;
}
/* merge_units: end medius_319C28 */

/* merge_units: begin medius_319C88 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


float ScalarLUT(int a0, int a1, int a2) {
    float f0;

    a1 = a2 < a1;
    if (a1 == 0) a2 = 0;
    a2 = a2 << 2;
    a2 = a2 + a0;
    f0 = *(float*)(char*)a2;
    goto ret;
ret:
    return f0;
}
/* merge_units: end medius_319C88 */
