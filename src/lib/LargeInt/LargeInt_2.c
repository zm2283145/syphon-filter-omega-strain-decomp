/*
 * lib/LargeInt: 4 files, 002F1058-002F1480
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002F1058 */
typedef struct B2F1058 { int w[32]; } B2F1058;
extern void lintDecrement(B2F1058 *, int);
extern int IsEven(B2F1058 *);
extern void ShiftRight(B2F1058 *, int);
extern void EMODM(B2F1058 *, int, B2F1058 *, B2F1058 *);
#if 0 /* merge_units */
extern int IsOne(B2F1058 *);
#endif /* merge_units */
int IsOne(void*); /* merge_units */
#define IsOne(a0) (IsOne((void *)(a0))) /* merge_units */

extern void XMOD(B2F1058 *, B2F1058 *, B2F1058 *, B2F1058 *);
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
#undef IsOne /* merge_units */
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
extern void __assert(const char *, int, const char *);
extern void lintSetSmallValue(B2F12A8 *, int);
#if 0 /* merge_units */
extern int IsOne(B2F12A8 *);
#endif /* merge_units */
#define IsOne(a0) (IsOne((void *)(a0))) /* merge_units */

extern void lintSetBit(B2F12A8 *, int);
extern void lintIncrement(B2F12A8 *, int);
extern void MOD(B2F12A8 *, B2F12A8 *, B2F12A8 *);
extern void GCD(B2F12A8 *, B2F12A8 *, B2F12A8 *);
extern int lintIsbSPRP(B2F12A8 *, B2F12A8 *);
#if 0 /* merge_units */
extern int LucasTest(B2F12A8 *, B2F12A8 *);
#endif /* merge_units */
#define LucasTest(a0, a1) (LucasTest((B2F1058 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void lintRandomize(B2F12A8 *, int);
#endif /* merge_units */
#define lintRandomize(a0, a1) (lintRandomize((unsigned int *)(a0), (unsigned int)(a1))) /* merge_units */

extern int lintGetBits(B2F12A8 *);
extern B2F12A8 D_0048C4F0;
extern B2F12A8 D_0048C570;
extern int D_0048C5F0[];
extern char D_004AE090[];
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
#undef IsOne /* merge_units */
#undef LucasTest /* merge_units */
#undef lintRandomize /* merge_units */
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
