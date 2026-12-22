/* PPP: DES, retail 0x01f00-0x027dc (des_block, des_ecb), for the MS-CHAP responses (chap.c:
 * three DES encryptions of the challenge hash with 7-byte pieces of the password hash). Bit by
 * bit with 64-bit integers and permutation tables, as retail's bytes show (gcc's DImode shift
 * sequences); every value is kept left-aligned in its 64 bits (bit 1 is the top bit). No
 * strings, no .sdata; the tables are in .data (0x12ea0-0x131e7, defined here from retail's
 * bytes). The file starts after chat.c (0x01efc) and ends where dll.c begins (0x027e0).
 * Written from retail's bytes. Hand-written, matched against the game's PPP.IRX; see ppp.c.
 * Names are readings except des_ecb (chap.c's, earlier passes). */
#include "ppp.h"

typedef unsigned long long u64;

#define TOP 0x8000000000000000ULL

/* @0x12ea0 des_pc1: PC-1: the 56 key bits kept, numbered from the top bit (1) of the 64 */
u8 des_pc1[56] = {
    57, 49, 41, 33, 25, 17, 9, 1, 58, 50, 42, 34, 26, 18, 10, 2,
    59, 51, 43, 35, 27, 19, 11, 3, 60, 52, 44, 36, 63, 55, 47, 39,
    31, 23, 15, 7, 62, 54, 46, 38, 30, 22, 14, 6, 61, 53, 45, 37,
    29, 21, 13, 5, 28, 20, 12, 4,
};
/* @0x12ed8 des_shifts: the left rotations of C and D per round */
u8 des_shifts[16] = {
    1, 1, 2, 2, 2, 2, 2, 2, 1, 2, 2, 2, 2, 2, 2, 1,
};
/* @0x12ee8 des_pc2: PC-2: the 48 subkey bits from the 56 (C in the top 28 of the 64) */
u8 des_pc2[48] = {
    14, 17, 11, 24, 1, 5, 3, 28, 15, 6, 21, 10, 23, 19, 12, 4,
    26, 8, 16, 7, 27, 20, 13, 2, 41, 52, 31, 37, 47, 55, 30, 40,
    51, 45, 33, 48, 44, 49, 39, 56, 34, 53, 46, 42, 50, 36, 29, 32,
};
/* @0x12f18 des_ip: the initial permutation */
u8 des_ip[64] = {
    58, 50, 42, 34, 26, 18, 10, 2, 60, 52, 44, 36, 28, 20, 12, 4,
    62, 54, 46, 38, 30, 22, 14, 6, 64, 56, 48, 40, 32, 24, 16, 8,
    57, 49, 41, 33, 25, 17, 9, 1, 59, 51, 43, 35, 27, 19, 11, 3,
    61, 53, 45, 37, 29, 21, 13, 5, 63, 55, 47, 39, 31, 23, 15, 7,
};
/* @0x12f58 des_e: the expansion of R (32 bits, in the top half) to 48 */
u8 des_e[48] = {
    32, 1, 2, 3, 4, 5, 4, 5, 6, 7, 8, 9, 8, 9, 10, 11,
    12, 13, 12, 13, 14, 15, 16, 17, 16, 17, 18, 19, 20, 21, 20, 21,
    22, 23, 24, 25, 24, 25, 26, 27, 28, 29, 28, 29, 30, 31, 32, 1,
};
/* @0x12f88 des_p: the permutation of the S-box output (in the top half) */
u8 des_p[32] = {
    16, 7, 20, 21, 29, 12, 28, 17, 1, 15, 23, 26, 5, 18, 31, 10,
    2, 8, 24, 14, 32, 27, 3, 9, 19, 13, 30, 6, 22, 11, 4, 25,
};
/* @0x12fa8 des_fp: the final permutation */
u8 des_fp[64] = {
    40, 8, 48, 16, 56, 24, 64, 32, 39, 7, 47, 15, 55, 23, 63, 31,
    38, 6, 46, 14, 54, 22, 62, 30, 37, 5, 45, 13, 53, 21, 61, 29,
    36, 4, 44, 12, 52, 20, 60, 28, 35, 3, 43, 11, 51, 19, 59, 27,
    34, 2, 42, 10, 50, 18, 58, 26, 33, 1, 41, 9, 49, 17, 57, 25,
};
/* @0x12fe8 des_sbox: the eight S-boxes (64 entries each, row-major by row 0-3) */
u8 des_sbox[8][64] = {
    {
        14, 4, 13, 1, 2, 15, 11, 8, 3, 10, 6, 12, 5, 9, 0, 7,
        0, 15, 7, 4, 14, 2, 13, 1, 10, 6, 12, 11, 9, 5, 3, 8,
        4, 1, 14, 8, 13, 6, 2, 11, 15, 12, 9, 7, 3, 10, 5, 0,
        15, 12, 8, 2, 4, 9, 1, 7, 5, 11, 3, 14, 10, 0, 6, 13,
    },
    {
        15, 1, 8, 14, 6, 11, 3, 4, 9, 7, 2, 13, 12, 0, 5, 10,
        3, 13, 4, 7, 15, 2, 8, 14, 12, 0, 1, 10, 6, 9, 11, 5,
        0, 14, 7, 11, 10, 4, 13, 1, 5, 8, 12, 6, 9, 3, 2, 15,
        13, 8, 10, 1, 3, 15, 4, 2, 11, 6, 7, 12, 0, 5, 14, 9,
    },
    {
        10, 0, 9, 14, 6, 3, 15, 5, 1, 13, 12, 7, 11, 4, 2, 8,
        13, 7, 0, 9, 3, 4, 6, 10, 2, 8, 5, 14, 12, 11, 15, 1,
        13, 6, 4, 9, 8, 15, 3, 0, 11, 1, 2, 12, 5, 10, 14, 7,
        1, 10, 13, 0, 6, 9, 8, 7, 4, 15, 14, 3, 11, 5, 2, 12,
    },
    {
        7, 13, 14, 3, 0, 6, 9, 10, 1, 2, 8, 5, 11, 12, 4, 15,
        13, 8, 11, 5, 6, 15, 0, 3, 4, 7, 2, 12, 1, 10, 14, 9,
        10, 6, 9, 0, 12, 11, 7, 13, 15, 1, 3, 14, 5, 2, 8, 4,
        3, 15, 0, 6, 10, 1, 13, 8, 9, 4, 5, 11, 12, 7, 2, 14,
    },
    {
        2, 12, 4, 1, 7, 10, 11, 6, 8, 5, 3, 15, 13, 0, 14, 9,
        14, 11, 2, 12, 4, 7, 13, 1, 5, 0, 15, 10, 3, 9, 8, 6,
        4, 2, 1, 11, 10, 13, 7, 8, 15, 9, 12, 5, 6, 3, 0, 14,
        11, 8, 12, 7, 1, 14, 2, 13, 6, 15, 0, 9, 10, 4, 5, 3,
    },
    {
        12, 1, 10, 15, 9, 2, 6, 8, 0, 13, 3, 4, 14, 7, 5, 11,
        10, 15, 4, 2, 7, 12, 9, 5, 6, 1, 13, 14, 0, 11, 3, 8,
        9, 14, 15, 5, 2, 8, 12, 3, 7, 0, 4, 10, 1, 13, 11, 6,
        4, 3, 2, 12, 9, 5, 15, 10, 11, 14, 1, 7, 6, 0, 8, 13,
    },
    {
        4, 11, 2, 14, 15, 0, 8, 13, 3, 12, 9, 7, 5, 10, 6, 1,
        13, 0, 11, 7, 4, 9, 1, 10, 14, 3, 5, 12, 2, 15, 8, 6,
        1, 4, 11, 13, 12, 3, 7, 14, 10, 15, 6, 8, 0, 5, 9, 2,
        6, 11, 13, 8, 1, 4, 10, 7, 9, 5, 0, 15, 14, 2, 3, 12,
    },
    {
        13, 2, 8, 4, 6, 15, 11, 1, 10, 9, 3, 14, 5, 0, 12, 7,
        1, 15, 13, 8, 10, 3, 7, 4, 12, 5, 6, 11, 0, 14, 9, 2,
        7, 11, 4, 1, 9, 12, 14, 2, 0, 6, 10, 13, 15, 3, 5, 8,
        2, 1, 14, 7, 4, 10, 8, 13, 15, 12, 9, 0, 3, 5, 6, 11,
    },
};

/* NOT MATCHED: 486 words differ, register allocation: the frame (752 bytes, five 18-word
 * arrays, k used from k[1]) and the instructions read as retail's, but retail keeps out in its
 * argument slot on the stack, the key in t6 / t7 and the loop index in a3, so every register
 * from the first loop on differs (here out in s4, the key in t0 / t1). Two forms tried
 * (twenty-eighth pass): the arrays of 17 words with k from k[0] (489 words, frame 712), this one.
 * @0x01f00 des_block: encrypts the 64-bit block data with the 64-bit key (parity bits
 * ignored) into *out */
void des_block(u64 data, u64 *out, u64 key)
{
    u64 c[18], d[18], k[18], l[18], r[18];
    u64 cd, bit, x, e, f;
    int i, j, s, b;

    cd = 0;
    bit = TOP;
    for (i = 0; i < 56; i++) {
        if (key & (TOP >> (des_pc1[i] - 1)))
            cd |= bit;
        bit >>= 1;
    }
    c[0] = cd >> 36;
    d[0] = (cd >> 8) & 0x0fffffff;
    for (i = 0; i < 16; i++) {
        x = c[i];
        if (des_shifts[i] == 1)
            x = (x >> 27 & 1) | (x << 1);
        else
            x = (x >> 26 & 3) | (x << 2);
        c[i + 1] = x & 0x0fffffff;
        x = d[i];
        if (des_shifts[i] == 1)
            x = (x >> 27 & 1) | (x << 1);
        else
            x = (x >> 26 & 3) | (x << 2);
        d[i + 1] = x & 0x0fffffff;
    }
    for (i = 0; i < 16; i++) {
        cd = (c[i + 1] << 36) | (d[i + 1] << 8);
        x = 0;
        bit = TOP;
        for (j = 0; j < 48; j++) {
            if (cd & (TOP >> (des_pc2[j] - 1)))
                x |= bit;
            bit >>= 1;
        }
        k[i + 1] = x;
    }
    x = 0;
    bit = TOP;
    for (i = 0; i < 64; i++) {
        if (data & (TOP >> (des_ip[i] - 1)))
            x |= bit;
        bit >>= 1;
    }
    l[0] = x & 0xffffffff00000000ULL;
    r[0] = x << 32;
    for (i = 0; i < 16; i++) {
        l[i + 1] = r[i];
        e = 0;
        bit = TOP;
        for (j = 0; j < 48; j++) {
            if (r[i] & (TOP >> (des_e[j] - 1)))
                e |= bit;
            bit >>= 1;
        }
        e = (e ^ k[i + 1]) >> 16;
        f = 0;
        for (j = 0, s = 32; j < 8; j++, s += 4) {
            b = e & 0x3f;
            f |= (u64)des_sbox[7 - j][(b & 0x20) | ((b >> 1) & 0x0f) | ((b << 4) & 0x10)] << s;
            e >>= 6;
        }
        x = 0;
        bit = TOP;
        for (j = 0; j < 32; j++) {
            if (f & (TOP >> (des_p[j] - 1)))
                x |= bit;
            bit >>= 1;
        }
        r[i + 1] = l[i] ^ x;
    }
    cd = r[16] | (l[16] >> 32);
    x = 0;
    bit = TOP;
    for (i = 0; i < 64; i++) {
        if (cd & (TOP >> (des_fp[i] - 1)))
            x |= bit;
        bit >>= 1;
    }
    *out = x;
}

/* @0x026a8 des_ecb: encrypts the 8 bytes at in (big-endian) with the 7-byte key (spread over
 * eight bytes, seven bits each; the low bit of each is not cleared) into out. The shift and
 * the or of the data loop are two statements (one expression loads the byte first). */
void des_ecb(u8 *in, u8 *key7, u8 *out)
{
    u64 data, key, res;
    int i;
    u8 prev;

    data = 0;
    for (i = 0; i < 8; i++) {
        data <<= 8;
        data |= in[i];
    }
    key = 0;
    prev = 0;
    for (i = 0; i < 7; i++) {
        key |= (key7[i] >> i) | prev;
        prev = key7[i] << (7 - i);
        key <<= 8;
    }
    key |= prev;
    des_block(data, &res, key);
    for (i = 0; i < 8; i++) {
        out[7 - i] = res;
        res >>= 8;
    }
}
