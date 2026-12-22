/* PPP: MD4 (RFC 1320), retail 0x06990-0x0745c: MS-CHAP and MS-CHAP-V2 hash the password with
 * it (chap.c). No strings, no .sdata; its padding block is in .data (0x131f0). The file starts
 * after lcp.c (0x06988) at a 16-byte boundary and ends where the MD5 file begins (0x07460, no
 * gap); each of the two files has its own copy of the same small helpers. Written from
 * retail's bytes (the rotations, constants and word order read from the transform).
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are readings except
 * md4_init / md4_update / md4_final (chap.c's, earlier passes). */
#include "ppp.h"

struct md4_ctx {
    u32 state[4];               /* 0x00: a b c d */
    u32 bits[2];                /* 0x10: message length in bits, low word first */
    u8 buf[64];                 /* 0x18: the block being filled */
};                              /* 0x58 bytes */

static void md4_transform(u32 *state, u8 *block);
static void md4_store(u8 *out, u32 *in, u32 len);
static void md4_load(u32 *out, u8 *in, u32 len);
static void md4_copy(u8 *dst, u8 *src, u32 len);
static void md4_fill(u8 *dst, int c, u32 len);

/* @0x131f0 md4_pad: the padding (0x80, then zeros) */
u8 md4_pad[64] = { 0x80 };

/* @0x06990 md4_init */
void md4_init(struct md4_ctx *ctx)
{
    ctx->bits[0] = ctx->bits[1] = 0;
    ctx->state[0] = 0x67452301;
    ctx->state[1] = 0xefcdab89;
    ctx->state[2] = 0x98badcfe;
    ctx->state[3] = 0x10325476;
}

/* @0x069cc md4_update: adds len bytes */
void md4_update(struct md4_ctx *ctx, u8 *in, u32 len)
{
    u32 i, have, room;

    have = (ctx->bits[0] >> 3) & 0x3f;
    if ((ctx->bits[0] += len << 3) < (len << 3))
        ctx->bits[1]++;
    ctx->bits[1] += len >> 29;
    room = 64 - have;
    if (len >= room) {
        md4_copy(&ctx->buf[have], in, room);
        md4_transform(ctx->state, ctx->buf);
        for (i = room; i + 63 < len; i += 64)
            md4_transform(ctx->state, &in[i]);
        have = 0;
    } else
        i = 0;
    md4_copy(&ctx->buf[have], &in[i], len - i);
}

/* @0x06ac0 md4_final: pads, appends the length and gives the 16-byte digest; the context is
 * cleared */
void md4_final(u8 *digest, struct md4_ctx *ctx)
{
    u8 bits[8];
    u32 have, n;

    md4_store(bits, ctx->bits, 8);
    have = (ctx->bits[0] >> 3) & 0x3f;
    n = (have < 56) ? 56 - have : 120 - have;
    md4_update(ctx, md4_pad, n);
    md4_update(ctx, bits, 8);
    md4_store(digest, ctx->state, 16);
    md4_fill((u8 *)ctx, 0, sizeof (*ctx));
}

#define F(x, y, z) (((x) & (y)) | (~(x) & (z)))
#define G(x, y, z) (((x) & (y)) | ((x) & (z)) | ((y) & (z)))
#define H(x, y, z) ((x) ^ (y) ^ (z))
#define ROL(v, n) (((v) << (n)) | ((v) >> (32 - (n))))
#define STEP1(a, b, c, d, w, s) { (a) += F((b), (c), (d)) + (w); (a) = ROL((a), (s)); }
#define STEP2(a, b, c, d, w, s) { (a) += G((b), (c), (d)) + (w) + (u32)0x5a827999; (a) = ROL((a), (s)); }
#define STEP3(a, b, c, d, w, s) { (a) += H((b), (c), (d)) + (w) + (u32)0x6ed9eba1; (a) = ROL((a), (s)); }

/* @0x06b60 md4_transform: one 64-byte block into the state */
static void md4_transform(u32 *state, u8 *block)
{
    u32 a = state[0], b = state[1], c = state[2], d = state[3];
    u32 x[16];

    md4_load(x, block, 64);
    /* round 1 */
    STEP1(a, b, c, d, x[0], 3);
    STEP1(d, a, b, c, x[1], 7);
    STEP1(c, d, a, b, x[2], 11);
    STEP1(b, c, d, a, x[3], 19);
    STEP1(a, b, c, d, x[4], 3);
    STEP1(d, a, b, c, x[5], 7);
    STEP1(c, d, a, b, x[6], 11);
    STEP1(b, c, d, a, x[7], 19);
    STEP1(a, b, c, d, x[8], 3);
    STEP1(d, a, b, c, x[9], 7);
    STEP1(c, d, a, b, x[10], 11);
    STEP1(b, c, d, a, x[11], 19);
    STEP1(a, b, c, d, x[12], 3);
    STEP1(d, a, b, c, x[13], 7);
    STEP1(c, d, a, b, x[14], 11);
    STEP1(b, c, d, a, x[15], 19);
    /* round 2 */
    STEP2(a, b, c, d, x[0], 3);
    STEP2(d, a, b, c, x[4], 5);
    STEP2(c, d, a, b, x[8], 9);
    STEP2(b, c, d, a, x[12], 13);
    STEP2(a, b, c, d, x[1], 3);
    STEP2(d, a, b, c, x[5], 5);
    STEP2(c, d, a, b, x[9], 9);
    STEP2(b, c, d, a, x[13], 13);
    STEP2(a, b, c, d, x[2], 3);
    STEP2(d, a, b, c, x[6], 5);
    STEP2(c, d, a, b, x[10], 9);
    STEP2(b, c, d, a, x[14], 13);
    STEP2(a, b, c, d, x[3], 3);
    STEP2(d, a, b, c, x[7], 5);
    STEP2(c, d, a, b, x[11], 9);
    STEP2(b, c, d, a, x[15], 13);
    /* round 3 */
    STEP3(a, b, c, d, x[0], 3);
    STEP3(d, a, b, c, x[8], 9);
    STEP3(c, d, a, b, x[4], 11);
    STEP3(b, c, d, a, x[12], 15);
    STEP3(a, b, c, d, x[2], 3);
    STEP3(d, a, b, c, x[10], 9);
    STEP3(c, d, a, b, x[6], 11);
    STEP3(b, c, d, a, x[14], 15);
    STEP3(a, b, c, d, x[1], 3);
    STEP3(d, a, b, c, x[9], 9);
    STEP3(c, d, a, b, x[5], 11);
    STEP3(b, c, d, a, x[13], 15);
    STEP3(a, b, c, d, x[3], 3);
    STEP3(d, a, b, c, x[11], 9);
    STEP3(c, d, a, b, x[7], 11);
    STEP3(b, c, d, a, x[15], 15);
    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;
    md4_fill((u8 *)x, 0, sizeof (x));
}

/* @0x0735c md4_store: words to bytes, low byte first */
static void md4_store(u8 *out, u32 *in, u32 len)
{
    u32 i, j;

    for (i = 0, j = 0; j < len; i++, j += 4) {
        out[j] = in[i] & 0xff;
        out[j + 1] = (in[i] >> 8) & 0xff;
        out[j + 2] = (in[i] >> 16) & 0xff;
        out[j + 3] = (in[i] >> 24) & 0xff;
    }
}

/* @0x073ac md4_load: bytes to words, low byte first */
static void md4_load(u32 *out, u8 *in, u32 len)
{
    u32 i, j;

    for (i = 0, j = 0; j < len; i++, j += 4)
        out[i] = in[j] | (in[j + 1] << 8) | (in[j + 2] << 16) | (in[j + 3] << 24);
}

/* @0x07404 md4_copy */
static void md4_copy(u8 *dst, u8 *src, u32 len)
{
    u32 i;

    for (i = 0; i < len; i++)
        dst[i] = src[i];
}

/* @0x07434 md4_fill */
static void md4_fill(u8 *dst, int c, u32 len)
{
    u32 i;

    for (i = 0; i < len; i++)
        dst[i] = c;
}
