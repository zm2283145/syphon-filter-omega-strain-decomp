/*
 * lib/medius: 6 files, 002F2B38-002F2C68
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002F2B38 */
#if 0 /* merge_units */
extern void md5Init(char *);
#endif /* merge_units */
void md5Init(); /* merge_units */

#if 0 /* merge_units */
extern void md5Update(char *, int, int);
#endif /* merge_units */
void md5Update(); /* merge_units */

#if 0 /* merge_units */
extern void md5Final(int, char *);
#endif /* merge_units */
void md5Final(); /* merge_units */

void KM_MD5(int a, int b, int c)
{
    char ctx[0x60];
    md5Init(ctx);
    md5Update(ctx, a, b);
    md5Final(c, ctx);
}
/* merge_units: end func_002F2B38 */

/* merge_units: begin func_002F2B98 */
#if 0 /* merge_units */
extern void md5Update(char *, char *, char *);
#endif /* merge_units */
void md5Update(); /* merge_units */


#if 0 /* merge_units */
extern void md5Final(char *, char *);
#endif /* merge_units */
void md5Final(); /* merge_units */


void KM_Salted_MD5(char *a, char *b, char *c, char *d, char *e)
{
    char ctx[0x60];
    md5Init(ctx);
    if (a && b) md5Update(ctx, a, b);
    md5Update(ctx, c, d);
    md5Final(e, ctx);
}
/* merge_units: end func_002F2B98 */

/* merge_units: begin medius_2F2C28 */
#include "types.h"

/* Library code (RSA MD5): matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct MD5_CTX {
    unsigned int state[4];
    unsigned int count[2];
    unsigned char buffer[64];
} MD5_CTX;

/* MD5Init: sets the initial chaining values and clears the bit count. */
void md5Init(MD5_CTX* context)
{
    context->count[0] = context->count[1] = 0;
    context->state[0] = 0x67452301;
    context->state[1] = 0xefcdab89;
    context->state[2] = 0x98badcfe;
    context->state[3] = 0x10325476;
}
/* merge_units: end medius_2F2C28 */

/* merge_units: begin func_002F2C68 */
typedef struct B2F2C68 { unsigned char b[64]; } B2F2C68;
typedef struct C2F2C68 { int st[4]; unsigned int lo, hi; unsigned char buf[64]; } C2F2C68;
extern void *memcpy(void *, const void *, unsigned int);
extern void md5Transform(C2F2C68 *);
void md5Update(C2F2C68 *c, const unsigned char *in, unsigned int len)
{
    unsigned int idx, part;
    idx = c->lo & 0x3F;
    if ((c->lo += len) < len) c->hi++;
    part = 64 - idx;
    if (len >= part) {
        memcpy(&c->buf[idx], in, part);
        idx = 0;
        md5Transform(c);
        in += part;
        len -= part;
        while (len >= 64) {
            *(B2F2C68 *)c->buf = *(const B2F2C68 *)in;
            len -= 64;
            in += 64;
            md5Transform(c);
        }
    }
    memcpy(&c->buf[idx], in, len);
}
/* merge_units: end func_002F2C68 */

/* merge_units: begin func_002F2DC8 */
extern void *memset(void *, int, unsigned int);
static const unsigned int dat_0048C740[16] = { 0x80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
#if 0 /* merge_units */
extern void md5Update(unsigned int *, unsigned char *, unsigned int);
#endif /* merge_units */
#define md5Update(a0, a1, a2) (md5Update((C2F2C68 *)(a0), (const unsigned char *)(a1), (a2))) /* merge_units */


extern void md5Encode(void *, void *, int);
void md5Final(unsigned char *digest, unsigned int *ctx)
{
    unsigned char bits[8];
    unsigned int cnt[2];
    unsigned int idx, pad, t0, t1;
    cnt[0] = ctx[4];
    cnt[1] = ctx[5];
    idx = cnt[0] & 0x3F;
    pad = (idx < 0x38) ? (0x38 - idx) : (0x78 - idx);
    md5Update(ctx, ((unsigned char*)dat_0048C740), pad);
    t0 = cnt[0];
    t1 = cnt[1];
    cnt[0] = t0 << 3;
    cnt[1] = (t1 << 3) + (t0 >> 29);
    md5Encode(bits, cnt, 8);
    md5Update(ctx, bits, 8);
    md5Encode(digest, ctx, 0x10);
    memset(ctx, 0, 0x58);
}
#undef md5Update /* merge_units */
/* merge_units: end func_002F2DC8 */

/* merge_units: begin func_002F2E90 */
typedef struct N2F2E90 { struct N2F2E90 *prev, *next; int key; int arr[4]; } N2F2E90;
extern void rt_memory_allocate_init_zero(N2F2E90 **, int);
N2F2E90 *CreatePlayerRef(int key)
{
    N2F2E90 *n = 0;
    unsigned int i;
    rt_memory_allocate_init_zero(&n, 0x1C);
    if (n) {
    n->key = key;
    n->prev = n;
    n->next = n;
    for (i = 0; i < 4; i++) n->arr[i] = 0xFFFF;
    }
    return n;
}
/* merge_units: end func_002F2E90 */
