/*
 * lib/LargeInt: 21 files, 002EFCD0-002F14E8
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
extern unsigned int lintGetBits(B_002F0360 *);


#define lintSetSmallValue lintSetSmallValue__mu_func_002F0360 /* merge_units */
extern void lintSetSmallValue(B_002F0360 *, int) __asm__("lintSetSmallValue");


extern void ShiftLeft(B_002F0360 *, unsigned int);


extern void ShiftRight(B_002F0360 *, unsigned int);


extern int IsNotSmaller(B_002F0360 *, B_002F0360 *);


#define lintSubIP lintSubIP__mu_func_002F0360 /* merge_units */
extern void lintSubIP(B_002F0360 *, B_002F0360 *) __asm__("lintSubIP");


#define lintSetBit lintSetBit__mu_func_002F0360 /* merge_units */
extern void lintSetBit(B_002F0360 *, unsigned int) __asm__("lintSetBit");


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
#undef lintSetSmallValue /* merge_units */
#undef lintSubIP /* merge_units */
#undef lintSetBit /* merge_units */
/* merge_units: end func_002F0360 */

/* merge_units: begin func_002F0670 */
typedef struct B_002F0670 { int w[32]; } B_002F0670;
#define lintGetBits lintGetBits__mu_func_002F0670 /* merge_units */
extern unsigned int lintGetBits(B_002F0670 *) __asm__("lintGetBits");


#define lintSetSmallValue lintSetSmallValue__mu_func_002F0670 /* merge_units */
extern void lintSetSmallValue(B_002F0670 *, int) __asm__("lintSetSmallValue");


#define ShiftLeft ShiftLeft__mu_func_002F0670 /* merge_units */
extern void ShiftLeft(B_002F0670 *, unsigned int) __asm__("ShiftLeft");


#define ShiftRight ShiftRight__mu_func_002F0670 /* merge_units */
extern void ShiftRight(B_002F0670 *, unsigned int) __asm__("ShiftRight");


#define IsNotSmaller IsNotSmaller__mu_func_002F0670 /* merge_units */
extern int IsNotSmaller(B_002F0670 *, B_002F0670 *) __asm__("IsNotSmaller");


#define lintSubIP lintSubIP__mu_func_002F0670 /* merge_units */
extern void lintSubIP(B_002F0670 *, B_002F0670 *) __asm__("lintSubIP");


#define lintSetBit lintSetBit__mu_func_002F0670 /* merge_units */
extern void lintSetBit(B_002F0670 *, unsigned int) __asm__("lintSetBit");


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
#define MODIP MODIP__mu_func_002F08D8 /* merge_units */
extern void MODIP(B_002F08D8 *, B_002F08D8 *) __asm__("MODIP");


#define LargeInt_IsZero LargeInt_IsZero__mu_func_002F08D8 /* merge_units */
extern int LargeInt_IsZero(B_002F08D8 *) __asm__("LargeInt_IsZero");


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
#define lintGetBits lintGetBits__mu_func_002F0BE0 /* merge_units */
extern unsigned int lintGetBits(B_002F0BE0 *) __asm__("lintGetBits");


#define MOD MOD__mu_func_002F0BE0 /* merge_units */
extern void MOD(B_002F0BE0 *, B_002F0BE0 *, B_002F0BE0 *) __asm__("MOD");


#define LargeInt_IsZero LargeInt_IsZero__mu_func_002F0BE0 /* merge_units */
extern int LargeInt_IsZero(B_002F0BE0 *) __asm__("LargeInt_IsZero");


#define lintSetSmallValue lintSetSmallValue__mu_func_002F0BE0 /* merge_units */
extern void lintSetSmallValue(B_002F0BE0 *, int) __asm__("lintSetSmallValue");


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
#define LARGEINT_CORE_DEFINED 1 /* IsOne, IsEqual and lintGetBit are defined above */
#undef lintGetBits /* merge_units */
#undef MOD /* merge_units */
#undef LargeInt_IsZero /* merge_units */
#undef lintSetSmallValue /* merge_units */
/* merge_units: end func_002F0BE0 */

/* merge_units: begin func_002F0E60 */
typedef struct B { unsigned int w[32]; } B;
#define lintDecrement lintDecrement__mu_func_002F0E60 /* merge_units */
extern int lintDecrement(B *, int) __asm__("lintDecrement");

#define lintGetBit lintGetBit__mu_func_002F0E60 /* merge_units */
extern int lintGetBit(B *, unsigned int) __asm__("lintGetBit");

#define ShiftRight ShiftRight__mu_func_002F0E60 /* merge_units */
extern void ShiftRight(B *, unsigned int) __asm__("ShiftRight");

extern void EMODM(B *, B *, B *, B *);
#ifndef LARGEINT_CORE_DEFINED /* the real IsOne/IsEqual precede this when built in one unit */
/* weak never-linked stub (section discarded at link): steers reorg's delay-slot liveness like retail */
#define IsOne IsOne__mu_func_002F0E60 /* merge_units */
#if 0 /* merge_units */
int __attribute__((weak, section(".dtors_drop"))) IsOne(B *p0) { return 0; }
#endif /* merge_units */
extern int IsOne(B *p0) __asm__("IsOne");

/* weak never-linked stub (section discarded at link): steers reorg's delay-slot liveness like retail */
#define IsEqual IsEqual__mu_func_002F0E60 /* merge_units */
#if 0 /* merge_units */
int __attribute__((weak, section(".dtors_drop"))) IsEqual(B *p0, B *p1) { return 0; }
#endif /* merge_units */
extern int IsEqual(B *p0, B *p1) __asm__("IsEqual");

#endif
#define XMOD XMOD__mu_func_002F0E60 /* merge_units */
extern void XMOD(B *, B *, B *, B *) __asm__("XMOD");


int lintIsbSPRP(B *n, B *a)
{
    B m;
    B d;
    B y;
    unsigned int s;
    unsigned int j;

    m = *n;
    lintDecrement(&m, 1);
    d = m;
    s = 0;
    while (lintGetBit(&d, s) == 0) s++;
    if (s) ShiftRight(&d, s);
    EMODM(&y, a, &d, n);
    if (IsOne(&y) || IsEqual(&y, &m)) return 1;
    for (j = 1; j < s; j++) {
        XMOD(&y, &y, &y, n);
        if (IsEqual(&y, &m)) return 1;
        if (IsOne(&y)) return 0;
    }
    return 0;
}
#undef lintDecrement /* merge_units */
#undef lintGetBit /* merge_units */
#undef ShiftRight /* merge_units */
#undef IsOne /* merge_units */
#undef IsEqual /* merge_units */
#undef XMOD /* merge_units */
/* merge_units: end func_002F0E60 */

/* merge_units: begin func_002F1058 */
typedef struct B2F1058 { int w[32]; } B2F1058;
#define lintDecrement lintDecrement__mu_func_002F1058 /* merge_units */
extern void lintDecrement(B2F1058 *, int) __asm__("lintDecrement");

#define IsEven IsEven__mu_func_002F1058 /* merge_units */
extern int IsEven(void *) __asm__("IsEven");
#define ShiftRight ShiftRight__mu_func_002F1058 /* merge_units */
extern void ShiftRight(B2F1058 *, int) __asm__("ShiftRight");

#define EMODM EMODM__mu_func_002F1058 /* merge_units */
extern void EMODM(B2F1058 *, int, B2F1058 *, B2F1058 *) __asm__("EMODM");

#define IsOne IsOne__mu_func_002F1058 /* merge_units */
extern int IsOne(B2F1058 *) __asm__("IsOne");


#define XMOD XMOD__mu_func_002F1058 /* merge_units */
extern void XMOD(B2F1058 *, B2F1058 *, B2F1058 *, B2F1058 *) __asm__("XMOD");

int LucasTest(B2F1058 *in, int arg)
{
    B2F1058 out;
    B2F1058 tmp;
    tmp = *in;
    lintDecrement(&tmp, 1);
    if (IsEven(&tmp)) {
        ShiftRight(&tmp, 1);
        EMODM(&out, arg, &tmp, in);
        if (IsOne(&out)) return 0;
        XMOD(&out, &out, &out, in);
        if (IsOne(&out)) return 1;
    }
    return 0;
}
#undef lintDecrement /* merge_units */
#undef IsEven /* merge_units */
#undef ShiftRight /* merge_units */
#undef EMODM /* merge_units */
#undef IsOne /* merge_units */
#undef XMOD /* merge_units */
/* merge_units: end func_002F1058 */

/* merge_units: begin func_002F11A8 */
static const unsigned int dat_0048C738[2] = { 0x0, 0x0 };
extern void setNewSeed(int);
extern unsigned int randomMT(void);
typedef struct T2F11A8 { unsigned int v[32]; } T2F11A8;
void lintRandomize(unsigned int *buf, unsigned int bits)
{
    unsigned int n = 0;
    unsigned int *p;
    if (bits > 0x400) bits = 0x400;
    if (!(*(signed char*)dat_0048C738)) {
        (*(signed char*)dat_0048C738) = 1;
        setNewSeed(0x2EB3AE77);
    }
    if (bits > 0x20) {
        p = buf;
        do {
        bits -= 0x20;
        *p ^= randomMT();
        n++;
        p++;
        } while (bits > 0x20);
    }
    ((T2F11A8 *)buf)->v[n] = (randomMT() | 0x80000000) >> -bits;
    n++;
    for (; n < 0x20; n++) buf[n] = 0;
}
/* merge_units: end func_002F11A8 */

/* merge_units: begin func_002F12A8 */
typedef struct B2F12A8 { int w[32]; } B2F12A8;
#define lintSetSmallValue lintSetSmallValue__mu_func_002F12A8 /* merge_units */
extern void lintSetSmallValue(void *, int) __asm__("lintSetSmallValue");
#define IsOne IsOne__mu_func_002F12A8 /* merge_units */
extern int IsOne(B2F12A8 *) __asm__("IsOne");


#define lintSetBit lintSetBit__mu_func_002F12A8 /* merge_units */
extern void lintSetBit(B2F12A8 *, int) __asm__("lintSetBit");

#define lintIncrement lintIncrement__mu_func_002F12A8 /* merge_units */
extern void lintIncrement(B2F12A8 *, int) __asm__("lintIncrement");

#define MOD MOD__mu_func_002F12A8 /* merge_units */
extern void MOD(B2F12A8 *, B2F12A8 *, B2F12A8 *) __asm__("MOD");

#define GCD GCD__mu_func_002F12A8 /* merge_units */
extern void GCD(B2F12A8 *, B2F12A8 *, B2F12A8 *) __asm__("GCD");

#define lintIsbSPRP lintIsbSPRP__mu_func_002F12A8 /* merge_units */
extern int lintIsbSPRP(B2F12A8 *, B2F12A8 *) __asm__("lintIsbSPRP");

#define LucasTest LucasTest__mu_func_002F12A8 /* merge_units */
extern int LucasTest(B2F12A8 *, B2F12A8 *) __asm__("LucasTest");


#define lintRandomize lintRandomize__mu_func_002F12A8 /* merge_units */
extern void lintRandomize(B2F12A8 *, int) __asm__("lintRandomize");


#define lintGetBits lintGetBits__mu_func_002F12A8 /* merge_units */
extern int lintGetBits(B2F12A8 *) __asm__("lintGetBits");

extern B2F12A8 D_0048C4F0;
extern B2F12A8 D_0048C570;
extern int D_0048C5F0[];
extern char D_004AE0C8[];
void lintPrime(B2F12A8 *p, int bits)
{
    B2F12A8 t;
    int ok = 1;
    int n = 0;
    int i;
    int k = bits - 2;
    do {
        lintRandomize(p, bits);
        p->w[0] |= 1;
        if (bits != lintGetBits(p)) __assert(D_004AE090, 0x360, D_004AE0C8);
        n++;
        lintSetBit(p, k);
        lintSetSmallValue(&t, 0xD2);
        MOD(&t, p, &t);
        lintIncrement(p, 0xD2 - t.w[0]);
        for (i = 0; n & 0x7F; ) {
            i++;
            lintIncrement(p, D_0048C5F0[i - 1]);
            ok = 0;
            GCD(&t, p, &D_0048C4F0);
            if (IsOne(&t)) {
                GCD(&t, p, &D_0048C570);
                ok = IsOne(&t) != 0;
            }
            if (ok) {
                lintSetSmallValue(&t, 2);
                ok = lintIsbSPRP(p, &t);
                if (ok) {
                    lintSetSmallValue(&t, 3);
                    ok = LucasTest(p, &t);
                    if (ok) return;
                }
            }
            if (D_0048C5F0[i] & 1) {
                lintIncrement(p, D_0048C5F0[i]);
                i = 0;
            }
            n++;
        }
    } while (!ok);
}
#undef lintSetSmallValue /* merge_units */
#undef IsOne /* merge_units */
#undef lintSetBit /* merge_units */
#undef lintIncrement /* merge_units */
#undef MOD /* merge_units */
#undef GCD /* merge_units */
#undef lintIsbSPRP /* merge_units */
#undef LucasTest /* merge_units */
#undef lintRandomize /* merge_units */
#undef lintGetBits /* merge_units */
/* merge_units: end func_002F12A8 */

/* merge_units: begin func_002F1480 */
void TrimIP(unsigned int* m, unsigned int n)
{
    unsigned int i = n >> 5;
    unsigned int* p = m + i;
    *p &= (1 << n) - 1;
    for (i++; i < 32; i++)
        m[i] = 0;
}
/* merge_units: end func_002F1480 */

/* merge_units: begin func_002F14E8 */
#define lintGetBits lintGetBits__mu_func_002F14E8 /* merge_units */
extern unsigned int lintGetBits(B *) __asm__("lintGetBits");
#define LargeInt_IsZero LargeInt_IsZero__mu_func_002F14E8 /* merge_units */
extern int LargeInt_IsZero(B *) __asm__("LargeInt_IsZero");
/* weak never-linked stub (section discarded at link): steers reorg's delay-slot liveness like retail */
int __attribute__((weak, section(".dtors_drop"))) IsEven(void *p0) { return 0; }
/* weak never-linked stub (section discarded at link): steers reorg's delay-slot liveness like retail */
void __attribute__((weak, section(".dtors_drop"))) lintSetSmallValue(void *p0, int p1) { }
#ifndef LARGEINT_CORE_DEFINED /* the real lintGetBit precedes this when built in one unit */
/* weak never-linked stub (section discarded at link): steers reorg's delay-slot liveness like retail */
#define lintGetBit lintGetBit__mu_func_002F14E8 /* merge_units */
#if 0 /* merge_units */
int __attribute__((weak, section(".dtors_drop"))) lintGetBit(B *p0, unsigned int p1) { return 0; }
#endif /* merge_units */
extern int lintGetBit(B *p0, unsigned int p1) __asm__("lintGetBit");

#endif
#define lintSetBit lintSetBit__mu_func_002F14E8 /* merge_units */
extern void lintSetBit(B *, unsigned int) __asm__("lintSetBit");
#define lintIncrement lintIncrement__mu_func_002F14E8 /* merge_units */
extern void lintIncrement(B *, int) __asm__("lintIncrement");
#define EMOD EMOD__mu_func_002F14E8 /* merge_units */
extern void EMOD(B *, B *, B *, B *) __asm__("EMOD");
#define TrimIP TrimIP__mu_func_002F14E8 /* merge_units */
extern void TrimIP(B *, unsigned int) __asm__("TrimIP");
#define IsNotSmaller IsNotSmaller__mu_func_002F14E8 /* merge_units */
extern int IsNotSmaller(B *, B *) __asm__("IsNotSmaller");
#define ShiftRight ShiftRight__mu_func_002F14E8 /* merge_units */
extern void ShiftRight(B *, unsigned int) __asm__("ShiftRight");
#define ShiftLeft ShiftLeft__mu_func_002F14E8 /* merge_units */
extern void ShiftLeft(B *, unsigned int) __asm__("ShiftLeft");
#define lintAddIP lintAddIP__mu_func_002F14E8 /* merge_units */
extern void lintAddIP(B *, B *) __asm__("lintAddIP");
extern void lintAddIPR(B *, B *, unsigned int);
#define lintSubIP lintSubIP__mu_func_002F14E8 /* merge_units */
extern void lintSubIP(B *, B *) __asm__("lintSubIP");
extern void lintSubIPR(B *, B *, unsigned int);
#define MODIP MODIP__mu_func_002F14E8 /* merge_units */
extern void MODIP(B *, B *) __asm__("MODIP");
extern void MULT(B *, B *, B *);

#define MONT(x, y) \
    MULT(&tmp, &x, &y); \
    x = tmp; \
    TrimIP(&x, n); \
    MULT(&x, &x, &c); \
    TrimIP(&x, n); \
    MULT(&x, &x, mod); \
    if (lintGetBit(&x, n - 1) || lintGetBit(&tmp, n - 1)) { \
        ShiftRight(&x, n); \
        ShiftRight(&tmp, n); \
        lintAddIPR(&x, &tmp, n); \
        lintIncrement(&x, 1); \
    } else { \
        ShiftRight(&x, n); \
        ShiftRight(&tmp, n); \
        lintAddIPR(&x, &tmp, n); \
    } \
    if (IsNotSmaller(&x, mod)) lintSubIPR(&x, mod, n);

void EMODM(B *out, B *base, B *exp, B *mod)
{
    B tmp;
    B t;
    B c;
    B r;
    unsigned int n;
    unsigned int bit;
    unsigned int ne;
    unsigned int i;
    unsigned int k;

    n = lintGetBits(mod);
    ne = lintGetBits(exp);
    if (LargeInt_IsZero(mod)) {
        __assert(D_004AE090, 0x3CF, D_004AE0C0);
        *out = *mod;
        return;
    }
    if (IsEven(mod)) {
        __assert(D_004AE090, 0x3D9, D_004AE0C0);
        EMOD(out, base, exp, mod);
        return;
    }
    k = 0;
    lintSetSmallValue(&c, 0);
    i = 0;
    lintSetSmallValue(&r, 1);
    while (i + k < n) {
        if (lintGetBit(&r, k)) {
            if (k) {
                i += k;
                ShiftRight(&r, k);
                k = 0;
            }
            lintSetBit(&c, i);
            lintAddIPR(&r, mod, n - i);
        } else {
            k++;
        }
    }
    t = *base;
    ShiftLeft(&t, n);
    MODIP(&t, mod);
    lintSetSmallValue(&r, 1);
    k = 0;
    bit = 1;
    ShiftLeft(&r, n);
    MODIP(&r, mod);
    for (i = 0; i < ne; i++) {
        if (i) {
            MONT(t, t)
            bit <<= 1;
            if (!bit) {
                bit = 1;
                k++;
            }
        }
        if (bit & exp->w[k]) {
            MONT(r, t)
        }
    }
    tmp = r;
    TrimIP(&r, n);
    MULT(&r, &r, &c);
    TrimIP(&r, n);
    MULT(&r, &r, mod);
    lintAddIP(&r, &tmp);
    ShiftRight(&r, n);
    if (IsNotSmaller(&r, mod)) lintSubIP(&r, mod);
    *out = r;
}
#undef lintGetBits /* merge_units */
#undef LargeInt_IsZero /* merge_units */
#undef lintGetBit /* merge_units */
#undef lintSetBit /* merge_units */
#undef lintIncrement /* merge_units */
#undef EMOD /* merge_units */
#undef TrimIP /* merge_units */
#undef IsNotSmaller /* merge_units */
#undef ShiftRight /* merge_units */
#undef ShiftLeft /* merge_units */
#undef lintAddIP /* merge_units */
#undef lintSubIP /* merge_units */
#undef MODIP /* merge_units */
/* merge_units: end func_002F14E8 */
