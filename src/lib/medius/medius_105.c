/*
 * lib/medius: 7 files, 003227E0-00322F88
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_3227E0 */
extern float D_004B64C0[];
extern float D_004B6640[];
extern void bitreverse(float *re, float *im, int n);
void fftCore4CFG(float *re, float *im, int n)
{
    int nb = 1;
    float *tw;
    float *pr, *pi;
    int q, b, k, j;
    float r0, r1, r2, r3, i0, i1, i2, i3;
    float rs02, rs13, rd02, rd13, is02, is13, id02, id13;
    float a, c, d, e, f, g;
    float c1, s1, c2, s2, c3, s3;
    if (n == 256)
        tw = D_004B64C0;
    else
        tw = D_004B6640;
    do {
        q = n >> 2;
        pr = re + q * (nb * 4 - 4) + q - 4;
        pi = im + q * (nb * 4 - 4) + q - 4;
        for (b = 0; b < nb; b++) {
            tw -= (n >> 4) * 24;
            for (k = q - 4; k >= 0; k -= 4) {
                for (j = 0; j < 4; j++) {
                    r0 = pr[j]; r1 = pr[q + j]; r2 = pr[2 * q + j]; r3 = pr[3 * q + j];
                    i0 = pi[j]; i1 = pi[q + j]; i2 = pi[2 * q + j]; i3 = pi[3 * q + j];
                    rs02 = r0 + r2; rd02 = r0 - r2; rs13 = r1 + r3; rd13 = r1 - r3;
                    is02 = i0 + i2; id02 = i0 - i2; is13 = i1 + i3; id13 = i1 - i3;
                    c1 = tw[0]; s1 = tw[4]; c2 = tw[8]; s2 = tw[12]; c3 = tw[16]; s3 = tw[20];
                    a = rs02 - rs13; c = is02 - is13;
                    d = rd02 + id13; e = id02 - rd13;
                    f = rd02 - id13; g = id02 + rd13;
                    pr[j] = rs02 + rs13;
                    pi[j] = is02 + is13;
                    pr[q + j] = a * c1 - c * s1;
                    pi[q + j] = c * c1 + a * s1;
                    pr[2 * q + j] = d * c2 - e * s2;
                    pi[2 * q + j] = e * c2 + d * s2;
                    pr[3 * q + j] = f * c3 - g * s3;
                    pi[3 * q + j] = g * c3 + f * s3;
                    tw++;
                }
                pr -= 4;
                pi -= 4;
                tw += 20;
            }
            pr -= 3 * q;
            pi -= 3 * q;
        }
        n /= 4;
        nb *= 4;
        tw += (n >> 4) * 24;
    } while (n > 4);
    pr = re + nb * 4 - 4;
    pi = im + nb * 4 - 4;
    for (b = 0; b < nb; b++) {
        r0 = pr[0]; r1 = pr[1]; r2 = pr[2]; r3 = pr[3];
        i0 = pi[0]; i1 = pi[1]; i2 = pi[2]; i3 = pi[3];
        rs02 = r0 + r2; rd02 = r0 - r2; rs13 = r1 + r3; rd13 = r1 - r3;
        is02 = i0 + i2; id02 = i0 - i2; is13 = i1 + i3; id13 = i1 - i3;
        pr[0] = rs02 + rs13;
        pi[0] = is02 + is13;
        pr[2] = rd02 + id13;
        pi[2] = id02 - rd13;
        pr[1] = rs02 - rs13;
        pi[1] = is02 - is13;
        pr[3] = rd02 - id13;
        pi[3] = id02 + rd13;
        pr -= 4;
        pi -= 4;
    }
    bitreverse(re, im, nb * 4);
}
/* merge_units: end medius_3227E0 */

/* merge_units: begin func_00322B40 */
#include "types.h"
const float D_004B66A0[254] = { 0.99992472f, -0.0122715394f, 0.99969882f, -0.0245412291f, 0.9993223f, -0.036807217f, 0.99879545f, -0.04906767f, 0.99811805f, -0.061320738f, 0.9972904f, -0.07356457f, 0.99631262f, -0.08579731f, 0.99518472f, -0.098017134f, 0.99390692f, -0.110222206f, 0.99247945f, -0.12241068f, 0.99090261f, -0.13458072f, 0.98917646f, -0.14673047f, 0.98730141f, -0.15885814f, 0.9852776f, -0.17096189f, 0.98310543f, -0.18303989f, 0.9807852f, -0.19509031f, 0.9783174f, -0.20711136f, 0.97570211f, -0.21910124f, 0.97293997f, -0.23105811f, 0.97003121f, -0.24298017f, 0.96697641f, -0.25486565f, 0.963776f, -0.26671273f, 0.96043045f, -0.27851967f, 0.9569403f, -0.29028467f, 0.95330602f, -0.30200595f, 0.94952816f, -0.31368173f, 0.94560725f, -0.3253103f, 0.94154406f, -0.33688984f, 0.93733901f, -0.34841866f, 0.93299282f, -0.35989503f, 0.9285061f, -0.37131718f, 0.92387945f, -0.38268343f, 0.91911382f, -0.39399204f, 0.91420973f, -0.40524129f, 0.90916795f, -0.41642955f, 0.90398932f, -0.42755506f, 0.8986745f, -0.43861625f, 0.8932243f, -0.44961134f, 0.8876396f, -0.46053872f, 0.8819212f, -0.47139672f, 0.87607003f, -0.48218376f, 0.87008697f, -0.4928982f, 0.8639728f, -0.50353832f, 0.85772855f, -0.51410276f, 0.8513552f, -0.52458966f, 0.8448536f, -0.5349976f, 0.83822471f, -0.54532493f, 0.8314696f, -0.5555702f, 0.82458926f, -0.56573177f, 0.81758476f, -0.57580817f, 0.81045723f, -0.58579785f, 0.80320752f, -0.59569926f, 0.79583693f, -0.60551107f, 0.78834641f, -0.61523152f, 0.78073717f, -0.62485946f, 0.7730104f, -0.63439322f, 0.7651673f, -0.6438315f, 0.75720877f, -0.6531728f, 0.7491364f, -0.66241575f, 0.74095107f, -0.671559f, 0.73265422f, -0.68060095f, 0.7242471f, -0.68954057f, 0.71573085f, -0.69837624f, 0.70710677f, -0.70710677f, 0.69837624f, -0.71573085f, 0.68954057f, -0.7242471f, 0.68060095f, -0.73265422f, 0.671559f, -0.74095107f, 0.66241575f, -0.7491364f, 0.6531728f, -0.75720877f, 0.6438315f, -0.7651673f, 0.63439322f, -0.7730104f, 0.62485946f, -0.78073717f, 0.61523152f, -0.78834641f, 0.60551107f, -0.79583693f, 0.59569926f, -0.80320752f, 0.58579785f, -0.81045723f, 0.57580817f, -0.81758476f, 0.56573177f, -0.82458926f, 0.5555702f, -0.8314696f, 0.54532493f, -0.83822471f, 0.5349976f, -0.8448536f, 0.52458966f, -0.8513552f, 0.51410276f, -0.85772855f, 0.50353832f, -0.8639728f, 0.4928982f, -0.87008697f, 0.48218376f, -0.87607003f, 0.47139672f, -0.8819212f, 0.46053872f, -0.8876396f, 0.44961134f, -0.8932243f, 0.43861625f, -0.8986745f, 0.42755506f, -0.90398932f, 0.41642955f, -0.90916795f, 0.40524129f, -0.91420973f, 0.39399204f, -0.91911382f, 0.38268343f, -0.92387945f, 0.37131718f, -0.9285061f, 0.35989503f, -0.93299282f, 0.34841866f, -0.93733901f, 0.33688984f, -0.94154406f, 0.3253103f, -0.94560725f, 0.31368173f, -0.94952816f, 0.30200595f, -0.95330602f, 0.29028467f, -0.9569403f, 0.27851967f, -0.96043045f, 0.26671273f, -0.963776f, 0.25486565f, -0.96697641f, 0.24298017f, -0.97003121f, 0.23105811f, -0.97293997f, 0.21910124f, -0.97570211f, 0.20711136f, -0.9783174f, 0.19509031f, -0.9807852f, 0.18303989f, -0.98310543f, 0.17096189f, -0.9852776f, 0.15885814f, -0.98730141f, 0.14673047f, -0.98917646f, 0.13458072f, -0.99090261f, 0.12241068f, -0.99247945f, 0.110222206f, -0.99390692f, 0.098017134f, -0.99518472f, 0.08579731f, -0.99631262f, 0.07356457f, -0.9972904f, 0.061320738f, -0.99811805f, 0.04906767f, -0.99879545f, 0.036807217f, -0.9993223f, 0.0245412291f, -0.99969882f, 0.0122715394f, -0.99992472f };
const float D_004B6A98[62] = { 0.99879545f, -0.04906767f, 0.99518472f, -0.098017134f, 0.98917646f, -0.14673047f, 0.9807852f, -0.19509031f, 0.97003121f, -0.24298017f, 0.9569403f, -0.29028467f, 0.94154406f, -0.33688984f, 0.92387945f, -0.38268343f, 0.90398932f, -0.42755506f, 0.8819212f, -0.47139672f, 0.85772855f, -0.51410276f, 0.8314696f, -0.5555702f, 0.80320752f, -0.59569926f, 0.7730104f, -0.63439322f, 0.74095107f, -0.671559f, 0.70710677f, -0.70710677f, 0.671559f, -0.74095107f, 0.63439322f, -0.7730104f, 0.59569926f, -0.80320752f, 0.5555702f, -0.8314696f, 0.51410276f, -0.85772855f, 0.47139672f, -0.8819212f, 0.42755506f, -0.90398932f, 0.38268343f, -0.92387945f, 0.33688984f, -0.94154406f, 0.29028467f, -0.9569403f, 0.24298017f, -0.97003121f, 0.19509031f, -0.9807852f, 0.14673047f, -0.98917646f, 0.098017134f, -0.99518472f, 0.04906767f, -0.99879545f };
void unpack2G(float* re, float* im, int n)
{
    float *rp = re, *rq = re + n, *ip = im, *iq = im + n;
    float* tw;
    float a, b, c, d, hr, hi, gr, gi, wr, wi, tr, ti;
    int i;
    a = *rp;
    b = *ip;
    *rp++ = a + b;
    *rq-- = a - b;
    *ip++ = 0;
    *iq-- = 0;
    if (n == 256) tw = ((float*)D_004B66A0);
    else tw = ((float*)D_004B6A98);
    n >>= 1;
    for (i = 1; i < n; i++) {
        b = *ip;
        a = *rp;
        c = *rq;
        d = *iq;
        hr = (a - c) * 0.5f;
        hi = (b + d) * 0.5f;
        gi = (b - d) * 0.5f;
        gr = (a + c) * 0.5f;
        wr = *tw++;
        wi = *tw++;
        tr = hr * wr - hi * wi;
        ti = hi * wr + hr * wi;
        *rp++ = gr + ti;
        *rq-- = gr - ti;
        *ip++ = gi - tr;
        *iq-- = -(gi + tr);
    }
    im[i] = -im[i];
}
/* merge_units: end func_00322B40 */

/* merge_units: begin func_00322C68 */
extern const float D_004B66A0[];
extern const float D_004B6A98[];
void pack2G(float *re, float *im, int n)
{
    float *rp = re, *rq = re + n, *ip = im, *iq = im + n;
    float *tw;
    float a, b, c, d, hr, hi, gr, gi, wr, wi, tr, ti;
    int i;
    a = *rp;
    b = *ip;
    c = *rq--;
    d = *iq--;
    *rp++ = (a + c) - (b + d);
    *ip++ = (a - c) + (b - d);
    if (n == 256) tw = ((float*)D_004B66A0);
    else tw = ((float*)D_004B6A98);
    n >>= 1;
    re[n] += re[n];
    im[n] += im[n];
    for (i = 1; i < n; i++) {
        b = *ip;
        a = *rp;
        c = *rq;
        d = *iq;
        hr = a - c;
        hi = b + d;
        gi = b - d;
        gr = a + c;
        wr = *tw++;
        wi = *tw++;
        tr = hr * wr + hi * wi;
        ti = hi * wr - hr * wi;
        *rp++ = gr - ti;
        *ip++ = gi + tr;
        *rq-- = gr + ti;
        *iq-- = -(gi - tr);
    }
}
/* merge_units: end func_00322C68 */

/* merge_units: begin func_00322DA8 */
int JulianDay(int m, int d, int y)
{
    return d - 32075 + 1461 * (y + 4800 + (m - 14) / 12) / 4 + 367 * (m - 2 - (m - 14) / 12 * 12) / 12 - 3 * ((y + 4900 + (m - 14) / 12) / 100) / 4;
}
/* merge_units: end func_00322DA8 */

/* merge_units: begin func_00322E60 */
int func_00322E60(void)
{
    volatile char buf[16];
    return 0;
}
/* merge_units: end func_00322E60 */

/* merge_units: begin func_00322E70 */
typedef void *(*CopyFnE70)(void *dst, void *src, int n);
extern CopyFnE70 D_004E1D40;
extern unsigned long long D_00476B00[];
extern unsigned long long D_00477350[];
extern unsigned long long fft256_mpg[];
__asm__("fft256_mpg = D_00476B00");
extern int sceDmaGetChan(int);
extern int sceDmaSync_2(int, int, int);
void fftCore4CFGV(float *re, float *im, int n)
{
    int addr;
    D_004E1D40((void *)0x11004000, re, n * 4);
    D_004E1D40((void *)0x11004400, im, n * 4);
    if (n == 256)
        addr = fft256_mpg - D_00476B00;
    else
        addr = D_00477350 - D_00476B00;
    sceDmaSync_2(sceDmaGetChan(0), 0, 0);
    __asm__ volatile("ctc2.ni %0, $vi27\n\tsync.p\n\tsync\n\tsync.p\n\tvnop\n\tvcallmsr $vi27\n\tvnop" : : "r"(addr));
    D_004E1D40(re, (void *)0x11004000, n * 4);
    D_004E1D40(im, (void *)0x11004400, n * 4);
}
/* merge_units: end func_00322E70 */

/* merge_units: begin medius_322F88 */
extern unsigned long long D_004778C0[];
void vuClearFftData(void)
{
    int addr = D_004778C0 - D_00476B00;
    __asm__ volatile("ctc2.ni %0, $vi27\n\tsync.p\n\tsync\n\tsync.p\n\tvnop\n\tvcallmsr $vi27\n\tvnop" : : "r"(addr));
}
/* merge_units: end medius_322F88 */
