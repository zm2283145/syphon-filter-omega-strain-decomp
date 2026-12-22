/* PPP: MD5 (RFC 1321), retail 0x07460-0x08684: the CHAP MD5 response and the MS-CHAP-V2
 * hashes use it (chap.c). No strings, no .sdata; its padding block is in .data (0x13230). The
 * file starts at 0x07460 (MD4's file ends at 0x0745c with no gap; its own copy of the same
 * helpers shows the boundary). Written from retail's bytes (the constants, rotations and word
 * order read from the transform). Hand-written, matched against the game's PPP.IRX; see ppp.c.
 * Names are readings except md5_init / md5_update / md5_final (chap.c's, earlier passes). */
#include "ppp.h"

struct md5_ctx {
    u32 state[4];               /* 0x00: a b c d */
    u32 bits[2];                /* 0x10: message length in bits, low word first */
    u8 buf[64];                 /* 0x18: the block being filled */
};                              /* 0x58 bytes */

static void md5_transform(u32 *state, u8 *block);
static void md5_store(u8 *out, u32 *in, u32 len);
static void md5_load(u32 *out, u8 *in, u32 len);
static void md5_copy(u8 *dst, u8 *src, u32 len);
static void md5_fill(u8 *dst, int c, u32 len);

/* @0x13230 md5_pad: the padding (0x80, then zeros) */
u8 md5_pad[64] = { 0x80 };

/* @0x07460 md5_init */
void md5_init(struct md5_ctx *ctx)
{
    ctx->bits[0] = ctx->bits[1] = 0;
    ctx->state[0] = 0x67452301;
    ctx->state[1] = 0xefcdab89;
    ctx->state[2] = 0x98badcfe;
    ctx->state[3] = 0x10325476;
}

/* @0x0749c md5_update: adds len bytes */
void md5_update(struct md5_ctx *ctx, u8 *in, u32 len)
{
    u32 i, have, room;

    have = (ctx->bits[0] >> 3) & 0x3f;
    if ((ctx->bits[0] += len << 3) < (len << 3))
        ctx->bits[1]++;
    ctx->bits[1] += len >> 29;
    room = 64 - have;
    if (len >= room) {
        md5_copy(&ctx->buf[have], in, room);
        md5_transform(ctx->state, ctx->buf);
        for (i = room; i + 63 < len; i += 64)
            md5_transform(ctx->state, &in[i]);
        have = 0;
    } else
        i = 0;
    md5_copy(&ctx->buf[have], &in[i], len - i);
}

/* @0x07590 md5_final: pads, appends the length and gives the 16-byte digest; the context is
 * cleared */
void md5_final(u8 *digest, struct md5_ctx *ctx)
{
    u8 bits[8];
    u32 have, n;

    md5_store(bits, ctx->bits, 8);
    have = (ctx->bits[0] >> 3) & 0x3f;
    n = (have < 56) ? 56 - have : 120 - have;
    md5_update(ctx, md5_pad, n);
    md5_update(ctx, bits, 8);
    md5_store(digest, ctx->state, 16);
    md5_fill((u8 *)ctx, 0, sizeof (*ctx));
}

#define F(x, y, z) (((x) & (y)) | (~(x) & (z)))
#define G(x, y, z) (((x) & (z)) | ((y) & ~(z)))
#define H(x, y, z) ((x) ^ (y) ^ (z))
#define I(x, y, z) ((y) ^ ((x) | ~(z)))
#define ROL(v, n) (((v) << (n)) | ((v) >> (32 - (n))))
#define STEP(f, a, b, c, d, w, s, k) \
    { (a) += f((b), (c), (d)) + (w) + (u32)(k); (a) = ROL((a), (s)); (a) += (b); }

/* @0x07630 md5_transform: one 64-byte block into the state */
static void md5_transform(u32 *state, u8 *block)
{
    u32 a = state[0], b = state[1], c = state[2], d = state[3];
    u32 x[16];

    md5_load(x, block, 64);
    /* round 1 */
    STEP(F, a, b, c, d, x[0], 7, 0xd76aa478);
    STEP(F, d, a, b, c, x[1], 12, 0xe8c7b756);
    STEP(F, c, d, a, b, x[2], 17, 0x242070db);
    STEP(F, b, c, d, a, x[3], 22, 0xc1bdceee);
    STEP(F, a, b, c, d, x[4], 7, 0xf57c0faf);
    STEP(F, d, a, b, c, x[5], 12, 0x4787c62a);
    STEP(F, c, d, a, b, x[6], 17, 0xa8304613);
    STEP(F, b, c, d, a, x[7], 22, 0xfd469501);
    STEP(F, a, b, c, d, x[8], 7, 0x698098d8);
    STEP(F, d, a, b, c, x[9], 12, 0x8b44f7af);
    STEP(F, c, d, a, b, x[10], 17, 0xffff5bb1);
    STEP(F, b, c, d, a, x[11], 22, 0x895cd7be);
    STEP(F, a, b, c, d, x[12], 7, 0x6b901122);
    STEP(F, d, a, b, c, x[13], 12, 0xfd987193);
    STEP(F, c, d, a, b, x[14], 17, 0xa679438e);
    STEP(F, b, c, d, a, x[15], 22, 0x49b40821);
    /* round 2 */
    STEP(G, a, b, c, d, x[1], 5, 0xf61e2562);
    STEP(G, d, a, b, c, x[6], 9, 0xc040b340);
    STEP(G, c, d, a, b, x[11], 14, 0x265e5a51);
    STEP(G, b, c, d, a, x[0], 20, 0xe9b6c7aa);
    STEP(G, a, b, c, d, x[5], 5, 0xd62f105d);
    STEP(G, d, a, b, c, x[10], 9, 0x02441453);
    STEP(G, c, d, a, b, x[15], 14, 0xd8a1e681);
    STEP(G, b, c, d, a, x[4], 20, 0xe7d3fbc8);
    STEP(G, a, b, c, d, x[9], 5, 0x21e1cde6);
    STEP(G, d, a, b, c, x[14], 9, 0xc33707d6);
    STEP(G, c, d, a, b, x[3], 14, 0xf4d50d87);
    STEP(G, b, c, d, a, x[8], 20, 0x455a14ed);
    STEP(G, a, b, c, d, x[13], 5, 0xa9e3e905);
    STEP(G, d, a, b, c, x[2], 9, 0xfcefa3f8);
    STEP(G, c, d, a, b, x[7], 14, 0x676f02d9);
    STEP(G, b, c, d, a, x[12], 20, 0x8d2a4c8a);
    /* round 3 */
    STEP(H, a, b, c, d, x[5], 4, 0xfffa3942);
    STEP(H, d, a, b, c, x[8], 11, 0x8771f681);
    STEP(H, c, d, a, b, x[11], 16, 0x6d9d6122);
    STEP(H, b, c, d, a, x[14], 23, 0xfde5380c);
    STEP(H, a, b, c, d, x[1], 4, 0xa4beea44);
    STEP(H, d, a, b, c, x[4], 11, 0x4bdecfa9);
    STEP(H, c, d, a, b, x[7], 16, 0xf6bb4b60);
    STEP(H, b, c, d, a, x[10], 23, 0xbebfbc70);
    STEP(H, a, b, c, d, x[13], 4, 0x289b7ec6);
    STEP(H, d, a, b, c, x[0], 11, 0xeaa127fa);
    STEP(H, c, d, a, b, x[3], 16, 0xd4ef3085);
    STEP(H, b, c, d, a, x[6], 23, 0x04881d05);
    STEP(H, a, b, c, d, x[9], 4, 0xd9d4d039);
    STEP(H, d, a, b, c, x[12], 11, 0xe6db99e5);
    STEP(H, c, d, a, b, x[15], 16, 0x1fa27cf8);
    STEP(H, b, c, d, a, x[2], 23, 0xc4ac5665);
    /* round 4 */
    STEP(I, a, b, c, d, x[0], 6, 0xf4292244);
    STEP(I, d, a, b, c, x[7], 10, 0x432aff97);
    STEP(I, c, d, a, b, x[14], 15, 0xab9423a7);
    STEP(I, b, c, d, a, x[5], 21, 0xfc93a039);
    STEP(I, a, b, c, d, x[12], 6, 0x655b59c3);
    STEP(I, d, a, b, c, x[3], 10, 0x8f0ccc92);
    STEP(I, c, d, a, b, x[10], 15, 0xffeff47d);
    STEP(I, b, c, d, a, x[1], 21, 0x85845dd1);
    STEP(I, a, b, c, d, x[8], 6, 0x6fa87e4f);
    STEP(I, d, a, b, c, x[15], 10, 0xfe2ce6e0);
    STEP(I, c, d, a, b, x[6], 15, 0xa3014314);
    STEP(I, b, c, d, a, x[13], 21, 0x4e0811a1);
    STEP(I, a, b, c, d, x[4], 6, 0xf7537e82);
    STEP(I, d, a, b, c, x[11], 10, 0xbd3af235);
    STEP(I, c, d, a, b, x[2], 15, 0x2ad7d2bb);
    STEP(I, b, c, d, a, x[9], 21, 0xeb86d391);
    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;
    md5_fill((u8 *)x, 0, sizeof (x));
}

/* @0x08584 md5_store: words to bytes, low byte first */
static void md5_store(u8 *out, u32 *in, u32 len)
{
    u32 i, j;

    for (i = 0, j = 0; j < len; i++, j += 4) {
        out[j] = in[i] & 0xff;
        out[j + 1] = (in[i] >> 8) & 0xff;
        out[j + 2] = (in[i] >> 16) & 0xff;
        out[j + 3] = (in[i] >> 24) & 0xff;
    }
}

/* @0x085d4 md5_load: bytes to words, low byte first */
static void md5_load(u32 *out, u8 *in, u32 len)
{
    u32 i, j;

    for (i = 0, j = 0; j < len; i++, j += 4)
        out[i] = in[j] | (in[j + 1] << 8) | (in[j + 2] << 16) | (in[j + 3] << 24);
}

/* @0x0862c md5_copy */
static void md5_copy(u8 *dst, u8 *src, u32 len)
{
    u32 i;

    for (i = 0; i < len; i++)
        dst[i] = src[i];
}

/* @0x0865c md5_fill */
static void md5_fill(u8 *dst, int c, u32 len)
{
    u32 i;

    for (i = 0; i < len; i++)
        dst[i] = c;
}
