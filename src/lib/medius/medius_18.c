/*
 * lib/medius: 3 files, 002DC2A8-002DCA38
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2DC2A8 */
typedef struct Codec {
    char pad0[8];
    int inBlk;
    int outBlk;
    char pad10[0x18];
    int (*fn)(int, char *, char *);
    char pad2C[4];
    int inLen;
    int outLen;
    int stats;
    int ctx;
    char out[0x1E0];
    char in[0x800];
} Codec;

extern void *memcpy(void *, const void *, unsigned int);
#if 0 /* merge_units */
extern void Libc_Memmove(void *, const void *, int);
#endif /* merge_units */
void* Libc_Memmove(void*, const void*, int); /* merge_units */
#define Libc_Memmove(a0, a1, a2) ((void)Libc_Memmove((a0), (a1), (a2))) /* merge_units */

extern void StartTime(void);
extern int MeasureTime(void);
extern void UpdateAudioEncodePerformance(int, int, int);

int EncodeData(Codec *s, char *in, int inlen, char *out, int outcap)
{
    int total = 0;
    int n;

    if (s->inBlk == 0) {
        while (inlen > 0 || outcap > 0) {
            if (outcap <= 0) {
                n = 0x800 - s->inLen;
                if (inlen < n) n = inlen;
                if (n <= 0) return total;
                memcpy(s->in + s->inLen, in, n);
                s->inLen += n;
                break;
            }
                if (s->inLen > 0) {
                    n = s->inLen;
                    if (outcap < n) n = outcap;
                    memcpy(out, s->in, n);
                    s->inLen -= n;
                    out += n;
                    outcap -= n;
                    total += n;
                    if (s->inLen > 0) Libc_Memmove(s->in, s->in + n, s->inLen);
                } else {
                    if (inlen <= 0) return total;
                    n = outcap < inlen ? outcap : inlen;
                    memcpy(out, in, n);
                    out += n;
                    in += n;
                    outcap -= n;
                    inlen -= n;
                    total += n;
                }
        }
        return total;
    }
    if (outcap > 0x1E0) outcap = 0x1E0;
    while (inlen > 0 || outcap >= s->outBlk) {
        if (inlen > 0 && s->inLen < 0x800) {
            n = 0x800 - s->inLen;
            if (inlen < n) n = inlen;
            memcpy(s->in + s->inLen, in, n);
            in += n;
            inlen -= n;
            s->inLen += n;
        } else if (outcap >= s->outBlk && outcap < s->outLen + s->outBlk) {
            n = s->outLen;
            while (outcap < n) n -= s->outBlk;
            memcpy(out, s->out, n);
            s->outLen -= n;
            out += n;
            outcap -= n;
            total += n;
            if (s->outLen > 0) Libc_Memmove(s->out, s->out + n, s->outLen);
        } else {
            int done = 0;
            while (s->inLen - done >= s->inBlk && s->outLen + s->outBlk <= 0x1E0) {
                StartTime();
                s->fn(s->ctx, s->in + done, s->out + s->outLen);
                UpdateAudioEncodePerformance(s->stats, s->inBlk, MeasureTime());
                s->outLen += s->outBlk;
                done += s->inBlk;
            }
            if (done <= 0) break;
            s->inLen -= done;
            if (s->inLen > 0) Libc_Memmove(s->in, s->in + done, s->inLen);
        }
    }
    return total;
}
#undef Libc_Memmove /* merge_units */
/* merge_units: end medius_2DC2A8 */

/* merge_units: begin medius_2DC620 */
typedef struct Codec_s_2DC620 {
    char pad0[8];
    int inBlk;
    int outBlk;
    char pad10[0x18];
    int (*fn)(int, char *, char *);
    int (*fn2)(int, char *, char *);
    int inLen;
    int outLen;
    int stats;
    int ctx;
    char out[0x1E0];
    char in[0x800];
} Codec_s_2DC620;
extern void *Libc_Memmove(void *, const void *, int);
extern void UpdateAudioDecodePerformance(int, int, int);

int DecodeData(Codec_s_2DC620 *s, char *in, int inlen, char *out, int outcap)
{
    int total = 0;
    int n;
    int ib = s->inBlk;
    int ob = s->outBlk;

    if (ib == 0) {
        while (inlen > 0 || outcap > 0) {
            if (outcap <= 0) {
                n = 0x800 - s->inLen;
                if (inlen < n) n = inlen;
                if (n <= 0) return total;
                memcpy(s->in + s->inLen, in, n);
                s->inLen += n;
                break;
            }
            if (s->inLen > 0) {
                n = s->inLen;
                if (outcap < n) n = outcap;
                memcpy(out, s->in, n);
                s->inLen -= n;
                out += n;
                outcap -= n;
                total += n;
                if (s->inLen > 0) Libc_Memmove(s->in, s->in + n, s->inLen);
            } else {
                if (inlen <= 0) return total;
                n = outcap < inlen ? outcap : inlen;
                memcpy(out, in, n);
                out += n;
                in += n;
                outcap -= n;
                inlen -= n;
                total += n;
            }
        }
        return total;
    }
    if (outcap > 0 && s->inLen > 0) {
        n = s->inLen;
        if (outcap < n) n = outcap;
        memcpy(out, s->in, n);
        out += n;
        outcap -= n;
        s->inLen -= n;
        total += n;
        if (s->inLen > 0) Libc_Memmove(s->in, s->in + n, s->inLen);
    }
    while (s->outLen >= ob) {
        if (outcap >= ib) {
            StartTime();
            s->fn2(s->ctx, s->out, out);
            out += ib;
            outcap -= ib;
            n = MeasureTime();
            total += ib;
            UpdateAudioDecodePerformance(s->stats, ib, n);
            s->outLen -= ob;
            if (s->outLen > 0) Libc_Memmove(s->out, s->out + ob, s->outLen);
        } else {
            if (s->inLen + ib > 0x800) break;
            StartTime();
            s->fn2(s->ctx, s->out, s->in + s->inLen);
            UpdateAudioDecodePerformance(s->stats, ib, MeasureTime());
            s->inLen += ib;
            s->outLen -= ob;
            if (s->outLen > 0) Libc_Memmove(s->out, s->out + ob, s->outLen);
        }
    }
    while (inlen > 0) {
        if (outcap >= ib) {
            StartTime();
            inlen -= ob;
            s->fn2(s->ctx, in, out);
            out += ib;
            outcap -= ib;
            UpdateAudioDecodePerformance(s->stats, ib, MeasureTime());
            in += ob;
            total += ib;
        } else if (s->inLen + ib <= 0x800) {
            StartTime();
            inlen -= ob;
            s->fn2(s->ctx, in, s->in + s->inLen);
            in += ob;
            UpdateAudioDecodePerformance(s->stats, ib, MeasureTime());
            s->inLen += ib;
        } else {
            if (s->outLen + ob > 0x1E0) break;
            if (inlen < ob) break;
            inlen -= ob;
            memcpy(s->out + s->outLen, in, ob);
            in += ob;
            s->outLen += ob;
        }
    }
    return total;
}
/* merge_units: end medius_2DC620 */

/* merge_units: begin medius_2DCA38 */
#include "types.h"

extern char D_0048C448[];

void stubCreate(void) {
    int tmp0;

    tmp0 = *(int*)(char*)(int)D_0048C448;
    *(int*)((char*)(int)D_0048C448) = (tmp0 + 1);
}

static char D_0048C448[8] = { 0 };
/* merge_units: end medius_2DCA38 */
