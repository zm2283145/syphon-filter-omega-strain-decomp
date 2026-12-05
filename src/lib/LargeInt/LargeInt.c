/*
 * lib/LargeInt: 15 files, 002EFCD0-002F0BE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002EFCD0 */
int LargeInt_IsZero(int *a)
{
    int i;
    for (i = 0; i < 0x20; i++)
        if (a[i]) return 0;
    return 1;
}
/* merge_units: end func_002EFCD0 */

/* merge_units: begin func_002EFD08 */
int IsOne(int *a)
{
    int i;
    if (a[0] != 1) return 0;
    for (i = 1; i < 0x20; i++)
        if (a[i]) return 0;
    return 1;
}
/* merge_units: end func_002EFD08 */

/* merge_units: begin func_002EFD58 */
int IsEqual(int *a, int *b)
{
    int i;
    for (i = 0; i < 0x20; i++)
        if (a[i] != b[i]) return 0;
    return 1;
}
/* merge_units: end func_002EFD58 */

/* merge_units: begin func_002EFDA0 */
int lintGetBit(unsigned int* bits, unsigned int n)
{
    bits += n >> 5;
    return ((1 << n) & *bits) != 0;
}
/* merge_units: end func_002EFDA0 */

/* merge_units: begin func_002EFDC8 */
void lintSetBit(unsigned int* bits, unsigned int n)
{
    bits += n >> 5;
    *bits |= 1 << n;
}
/* merge_units: end func_002EFDC8 */

/* merge_units: begin func_002EFDF0 */
void lintClearBit(unsigned int* bits, unsigned int n)
{
    bits += n >> 5;
    *bits &= ~(1 << n);
}
/* merge_units: end func_002EFDF0 */

/* merge_units: begin func_002EFE18 */
void lintIncrement(unsigned int *a, unsigned int b)
{
    unsigned int i;
    i = 0;
L20:
    *a += b;
    if (*a >= b) return;
L30:
    i++; a++;
    if (i >= 32) return;
    if (i == 0) goto L20;
    *a += 1;
    if (*a == 0) goto L30;
}
/* merge_units: end func_002EFE18 */

/* merge_units: begin func_002EFE68 */
void lintDecrement(unsigned int *a, unsigned int n)
{
    unsigned int i;
    i = 0;
    goto first;
borrow:
    a[i] = -1;
    goto next;
first:
    if (a[i] < n) {
        a[i] -= n;
        goto next;
    }
    a[i] -= n;
    return;
next:
    i++;
    if (i >= 32) return;
    if (i == 0) goto first;    if (a[i] != 0) a[i] -= 1;
    else goto borrow;
}
/* merge_units: end func_002EFE68 */

/* merge_units: begin func_002EFEE0 */
typedef struct B_002EFEE0 { int w[32]; } B_002EFEE0;
extern void lintAddIP(B_002EFEE0 *, int);
void lintAdd(B_002EFEE0 *out, B_002EFEE0 *in, int c)
{
    B_002EFEE0 t;
    t = *in;
    lintAddIP(&t, c);
    *out = t;
}
/* merge_units: end func_002EFEE0 */

/* merge_units: begin func_002F0060 */
typedef struct B_002F0060 { int w[32]; } B_002F0060;
extern void lintSubIP(B_002F0060 *, int);
void lintSub(B_002F0060 *out, B_002F0060 *in, int c)
{
    B_002F0060 t;
    t = *in;
    lintSubIP(&t, c);
    *out = t;
}
/* merge_units: end func_002F0060 */

/* merge_units: begin func_002F01E0 */
typedef struct B_002F01E0 { int w[32]; } B_002F01E0;
extern void MODIP(B_002F01E0 *, int);
void MOD(B_002F01E0 *out, B_002F01E0 *in, int c)
{
    B_002F01E0 t;
    t = *in;
    MODIP(&t, c);
    *out = t;
}
/* merge_units: end func_002F01E0 */

/* merge_units: begin func_002F0360 */
typedef struct B_002F0360 { int w[32]; } B_002F0360;
#if 0 /* merge_units */
extern unsigned int lintGetBits(B_002F0360 *);
#endif /* merge_units */
unsigned int lintGetBits(void*); /* merge_units */
#define lintGetBits(a0) (lintGetBits((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void lintSetSmallValue(B_002F0360 *, int);
#endif /* merge_units */
void lintSetSmallValue(void*, int); /* merge_units */
#define lintSetSmallValue(a0, a1) (lintSetSmallValue((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void ShiftLeft(B_002F0360 *, unsigned int);
#endif /* merge_units */
void ShiftLeft(void*, unsigned int); /* merge_units */
#define ShiftLeft(a0, a1) (ShiftLeft((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void ShiftRight(B_002F0360 *, unsigned int);
#endif /* merge_units */
void ShiftRight(void*, unsigned int); /* merge_units */
#define ShiftRight(a0, a1) (ShiftRight((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int IsNotSmaller(B_002F0360 *, B_002F0360 *);
#endif /* merge_units */
int IsNotSmaller(void*, void*); /* merge_units */
#define IsNotSmaller(a0, a1) (IsNotSmaller((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void lintSubIP(B_002F0360 *, B_002F0360 *);
#endif /* merge_units */
#define lintSubIP(a0, a1) (lintSubIP((B_002F0060 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void lintSetBit(B_002F0360 *, unsigned int);
#endif /* merge_units */
#define lintSetBit(a0, a1) (lintSetBit((unsigned int *)(a0), (a1))) /* merge_units */

void QUO(B_002F0360 *out, B_002F0360 *x, B_002F0360 *y)
{
    B_002F0360 a;
    B_002F0360 b;
    B_002F0360 q;
    unsigned int na;
    unsigned int nb;
    unsigned int ny;
    a = *x;
    b = *y;
    na = lintGetBits(&a);
    nb = lintGetBits(&b);
    lintSetSmallValue(&q, 0);
    ny = nb;
    if (nb < na) {
        ShiftLeft(&b, na - nb);
        nb = na;
    }
    while (na >= ny) {
        if (na < nb) {
            ShiftRight(&b, nb - na);
            nb = na;
        }
        if (IsNotSmaller(&a, &b)) {
            lintSubIP(&a, &b);
            na = lintGetBits(&a);
            lintSetBit(&q, nb - ny);
        } else if (ny < nb) {
            nb--;
            ShiftRight(&b, 1);
        } else {
            break;
        }
    }
    *out = q;
}
#undef lintGetBits /* merge_units */
#undef lintSetSmallValue /* merge_units */
#undef ShiftLeft /* merge_units */
#undef ShiftRight /* merge_units */
#undef IsNotSmaller /* merge_units */
#undef lintSubIP /* merge_units */
#undef lintSetBit /* merge_units */
/* merge_units: end func_002F0360 */

/* merge_units: begin func_002F0670 */
typedef struct B_002F0670 { int w[32]; } B_002F0670;
#if 0 /* merge_units */
extern unsigned int lintGetBits(B_002F0670 *);
#endif /* merge_units */
#define lintGetBits(a0) (lintGetBits((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void lintSetSmallValue(B_002F0670 *, int);
#endif /* merge_units */
#define lintSetSmallValue(a0, a1) (lintSetSmallValue((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void ShiftLeft(B_002F0670 *, unsigned int);
#endif /* merge_units */
#define ShiftLeft(a0, a1) (ShiftLeft((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void ShiftRight(B_002F0670 *, unsigned int);
#endif /* merge_units */
#define ShiftRight(a0, a1) (ShiftRight((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int IsNotSmaller(B_002F0670 *, B_002F0670 *);
#endif /* merge_units */
#define IsNotSmaller(a0, a1) (IsNotSmaller((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void lintSubIP(B_002F0670 *, B_002F0670 *);
#endif /* merge_units */
#define lintSubIP(a0, a1) (lintSubIP((B_002F0060 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void lintSetBit(B_002F0670 *, unsigned int);
#endif /* merge_units */
#define lintSetBit(a0, a1) (lintSetBit((unsigned int *)(a0), (a1))) /* merge_units */

void QRMOD(B_002F0670 *x, B_002F0670 *y, B_002F0670 *q, B_002F0670 *r)
{
    B_002F0670 b;
    unsigned int na;
    unsigned int nb;
    unsigned int ny;
    b = *y;
    *r = *x;
    na = lintGetBits(r);
    nb = lintGetBits(&b);
    lintSetSmallValue(q, 0);
    ny = nb;
    if (nb < na) {
        ShiftLeft(&b, na - nb);
        nb = na;
    }
    while (na >= ny) {
        if (na < nb) {
            ShiftRight(&b, nb - na);
            nb = na;
        }
        if (IsNotSmaller(r, &b)) {
            lintSubIP(r, &b);
            na = lintGetBits(r);
            lintSetBit(q, nb - ny);
        } else if (ny < nb) {
            nb--;
            ShiftRight(&b, 1);
        } else {
            break;
        }
    }
}
#undef lintGetBits /* merge_units */
#undef lintSetSmallValue /* merge_units */
#undef ShiftLeft /* merge_units */
#undef ShiftRight /* merge_units */
#undef IsNotSmaller /* merge_units */
#undef lintSubIP /* merge_units */
#undef lintSetBit /* merge_units */
/* merge_units: end func_002F0670 */

/* merge_units: begin func_002F08D8 */
typedef struct B_002F08D8 { int w[32]; } B_002F08D8;
#if 0 /* merge_units */
extern void MODIP(B_002F08D8 *, B_002F08D8 *);
#endif /* merge_units */
#define MODIP(a0, a1) (MODIP((B_002F01E0 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int LargeInt_IsZero(B_002F08D8 *);
#endif /* merge_units */
#define LargeInt_IsZero(a0) (LargeInt_IsZero((int *)(a0))) /* merge_units */

void GCD(B_002F08D8 *out, B_002F08D8 *x, B_002F08D8 *y)
{
    B_002F08D8 a;
    B_002F08D8 b;
    a = *x;
    b = *y;
    for (;;) {
        MODIP(&a, &b);
        if (LargeInt_IsZero(&a)) {
            *out = b;
            return;
        }
        MODIP(&b, &a);
        if (LargeInt_IsZero(&b)) {
            *out = a;
            return;
        }
    }
}
#undef MODIP /* merge_units */
#undef LargeInt_IsZero /* merge_units */
/* merge_units: end func_002F08D8 */

/* merge_units: begin func_002F0BE0 */
typedef struct B_002F0BE0 { int w[32]; } B_002F0BE0;
extern void __assert(const char *, int, const char *);
#if 0 /* merge_units */
extern unsigned int lintGetBits(B_002F0BE0 *);
#endif /* merge_units */
#define lintGetBits(a0) (lintGetBits((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void MOD(B_002F0BE0 *, B_002F0BE0 *, B_002F0BE0 *);
#endif /* merge_units */
#define MOD(a0, a1, a2) (MOD((B_002F01E0 *)(a0), (B_002F01E0 *)(a1), (int)(a2))) /* merge_units */

#if 0 /* merge_units */
extern int LargeInt_IsZero(B_002F0BE0 *);
#endif /* merge_units */
#define LargeInt_IsZero(a0) (LargeInt_IsZero((int *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void lintSetSmallValue(B_002F0BE0 *, int);
#endif /* merge_units */
#define lintSetSmallValue(a0, a1) (lintSetSmallValue((void *)(a0), (a1))) /* merge_units */

extern void XMOD(B_002F0BE0 *, B_002F0BE0 *, B_002F0BE0 *, B_002F0BE0 *);
extern char D_004AE090[];
extern char D_004AE0C0[];
void EMOD(B_002F0BE0 *out, B_002F0BE0 *base, B_002F0BE0 *exp, B_002F0BE0 *mod)
{
    B_002F0BE0 r;
    B_002F0BE0 t;
    unsigned int i;
    unsigned int n;
    unsigned int bit = 1;
    int k = 0;
    n = lintGetBits(exp);
    MOD(&t, base, mod);
    if (LargeInt_IsZero(mod)) {
        __assert(D_004AE090, 0x297, D_004AE0C0);
        *out = *mod;
        return;
    }
    lintSetSmallValue(&r, 1);

    for (i = 0; i < n; i++) {
        if (i) {
            bit <<= 1;
            XMOD(&t, &t, &t, mod);
            if (!bit) {
                bit = 1;
                k++;
            }
        }
        if (bit & exp->w[k]) XMOD(&r, &r, &t, mod);
    }
    *out = r;
}
#undef lintGetBits /* merge_units */
#undef MOD /* merge_units */
#undef LargeInt_IsZero /* merge_units */
#undef lintSetSmallValue /* merge_units */
/* merge_units: end func_002F0BE0 */
