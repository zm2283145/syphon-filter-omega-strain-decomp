/* PPP: SHA-1 (FIPS 180-1), retail 0x09b80-0x0a1d4, for the MS-CHAP-V2 response (chap.c). No
 * strings, no .sdata. The file starts after pppmain.c (0x09b74) at a 16-byte boundary and is
 * followed by the VJ code (0x0a1e0). A one-call form (data, length, digest) with a 16-word
 * rolling schedule; the message is taken in 64-byte blocks, the last one or two built in a
 * local buffer. Written from retail's bytes. Hand-written, matched against the game's PPP.IRX;
 * see ppp.c. Names are readings (sha1 is chap.c's, earlier passes). */
#include "ppp.h"

#define ROL(v, n) (((v) << (n)) | ((v) >> (32 - (n))))

/* @0x09b80 sha1_init */
void sha1_init(u32 *h)
{
    h[0] = 0x67452301;
    h[1] = 0xefcdab89;
    h[2] = 0x98badcfe;
    h[3] = 0x10325476;
    h[4] = 0xc3d2e1f0;
}

#define ROUND(f, K, N)                                                          \
    for (; i < 20 * ((N) + 1); i++) {                                           \
        s = i & 15;                                                             \
        if (i >= 16) {                                                          \
            t = w[(s + 13) & 15] ^ w[(s + 8) & 15] ^ w[(s + 2) & 15] ^ w[s];    \
            w[s] = ROL(t, 1);                                                   \
        }                                                                       \
        t = ROL(a, 5) + (f) + e + w[s] + K;                                     \
        e = d;                                                                  \
        d = c;                                                                  \
        c = ROL(b, 30);                                                         \
        b = a;                                                                  \
        a = t;                                                                  \
    }

/* NOT MATCHED: 77 words differ, register allocation only: retail keeps a, b and c in t0, t1
 * and t2 (here t1, t2 and t0), so every round's moves and the final sums name other
 * registers; the instructions and their order are retail's otherwise. Tried (twenty-eighth
 * pass): the round constant in a variable (211 words: no preheader load per loop), the
 * function's parentheses and the sum split into statements (81-142), the schedule's xor through
 * a temporary (77), three declaration orders and the loads of h in reverse (77-79).
 * @0x09bc0 sha1_block: one block (w: its 16 words, big-endian already) into h; w is used as
 * the rolling schedule. The four 20-step rounds are four loops on one counter (retail tests
 * each loop's bound on entry). */
void sha1_block(u32 *w, u32 *h)
{
    u32 a, b, c, d, e, t;
    int i, s;

    i = 0;
    a = h[0];
    b = h[1];
    c = h[2];
    d = h[3];
    e = h[4];
    ROUND((b & c) | (~b & d), 0x5a827999, 0)
    ROUND(b ^ c ^ d, 0x6ed9eba1, 1)
    ROUND((b & (c | d)) | (c & d), 0x8f1bbcdc, 2)
    ROUND(b ^ c ^ d, 0xca62c1d6, 3)
    h[0] += a;
    h[1] += b;
    h[2] += c;
    h[3] += d;
    h[4] += e;
}

/* @0x09f80 sha1: the digest (20 bytes, big-endian words) of len bytes at data. Blocks of 48
 * bytes or more are hashed in turn (one of 48-63 bytes padded in buf with 0x80 and zeros, its
 * length going into a last block of its own); the last block holds the bit length in its
 * last word (high word 0). The moving pointers are what match (retail's induction
 * registers). */
void sha1(u8 *data, int len, u8 *digest)
{
    u32 w[16];
    u32 h[5];
    u8 buf[64];
    u8 *p, *q;
    u32 *hp;
    int i, n;
    int bits = len << 3;

    sha1_init(h);
    while (len >= 48) {
        p = buf;
        if (len < 64) {
            ppp_bcopy(data, buf, len);
            q = buf + len;
            *q = 0x80;
            n = 63 - len;
            if (n > 0)
                ppp_bzero(q + 1, n);
        } else
            p = data;
        for (i = 0; i < 16; i++) {
            w[i] = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
            p += 4;
        }
        sha1_block(w, h);
        len -= 64;
        data += 64;
    }
    if (len > 0) {
        p = buf;
        ppp_bcopy(data, buf, len);
        q = buf + len;
        *q = 0x80;
        n = 55 - len;
        if (n > 0)
            ppp_bzero(q + 1, n);
        for (i = 0; i < 14; i++) {
            w[i] = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
            p += 4;
        }
    } else {
        if (len == 0)
            w[0] = 0x80000000;
        else
            w[0] = 0;
        for (i = 1; i < 14; i++)
            w[i] = 0;
    }
    w[14] = 0;
    w[15] = bits;
    sha1_block(w, h);
    hp = h;
    for (i = 0; i < 5; i++) {
        digest[0] = *hp >> 24;
        digest[1] = *hp >> 16;
        digest[2] = *hp >> 8;
        digest[3] = *hp;
        digest += 4;
        hp++;
    }
}
