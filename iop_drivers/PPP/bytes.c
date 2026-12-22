/* PPP: the byte helpers and the FCS-16, retail 0x0b190-0x0bcd4 (no strings, no .sdata; the
 * file's start follows the VJ code's end at 0x0b188 and a 16-byte boundary, a reading). Copy,
 * clear and compare with word / halfword blocks once the pointers allow it; the FCS-16 of RFC
 * 1662 (table fcstab, its values retail's bytes). Hand-written, matched against the game's
 * PPP.IRX; see ppp.c. Names are readings except ppp_bcopy / ppp_bzero / ppp_memchr, which
 * earlier passes chose. */
#include "ppp.h"

/* @0x13270 fcstab: the FCS-16 table (in .data; values read from retail) */
u16 fcstab[256] = {
    0x0000, 0x1189, 0x2312, 0x329b, 0x4624, 0x57ad, 0x6536, 0x74bf,
    0x8c48, 0x9dc1, 0xaf5a, 0xbed3, 0xca6c, 0xdbe5, 0xe97e, 0xf8f7,
    0x1081, 0x0108, 0x3393, 0x221a, 0x56a5, 0x472c, 0x75b7, 0x643e,
    0x9cc9, 0x8d40, 0xbfdb, 0xae52, 0xdaed, 0xcb64, 0xf9ff, 0xe876,
    0x2102, 0x308b, 0x0210, 0x1399, 0x6726, 0x76af, 0x4434, 0x55bd,
    0xad4a, 0xbcc3, 0x8e58, 0x9fd1, 0xeb6e, 0xfae7, 0xc87c, 0xd9f5,
    0x3183, 0x200a, 0x1291, 0x0318, 0x77a7, 0x662e, 0x54b5, 0x453c,
    0xbdcb, 0xac42, 0x9ed9, 0x8f50, 0xfbef, 0xea66, 0xd8fd, 0xc974,
    0x4204, 0x538d, 0x6116, 0x709f, 0x0420, 0x15a9, 0x2732, 0x36bb,
    0xce4c, 0xdfc5, 0xed5e, 0xfcd7, 0x8868, 0x99e1, 0xab7a, 0xbaf3,
    0x5285, 0x430c, 0x7197, 0x601e, 0x14a1, 0x0528, 0x37b3, 0x263a,
    0xdecd, 0xcf44, 0xfddf, 0xec56, 0x98e9, 0x8960, 0xbbfb, 0xaa72,
    0x6306, 0x728f, 0x4014, 0x519d, 0x2522, 0x34ab, 0x0630, 0x17b9,
    0xef4e, 0xfec7, 0xcc5c, 0xddd5, 0xa96a, 0xb8e3, 0x8a78, 0x9bf1,
    0x7387, 0x620e, 0x5095, 0x411c, 0x35a3, 0x242a, 0x16b1, 0x0738,
    0xffcf, 0xee46, 0xdcdd, 0xcd54, 0xb9eb, 0xa862, 0x9af9, 0x8b70,
    0x8408, 0x9581, 0xa71a, 0xb693, 0xc22c, 0xd3a5, 0xe13e, 0xf0b7,
    0x0840, 0x19c9, 0x2b52, 0x3adb, 0x4e64, 0x5fed, 0x6d76, 0x7cff,
    0x9489, 0x8500, 0xb79b, 0xa612, 0xd2ad, 0xc324, 0xf1bf, 0xe036,
    0x18c1, 0x0948, 0x3bd3, 0x2a5a, 0x5ee5, 0x4f6c, 0x7df7, 0x6c7e,
    0xa50a, 0xb483, 0x8618, 0x9791, 0xe32e, 0xf2a7, 0xc03c, 0xd1b5,
    0x2942, 0x38cb, 0x0a50, 0x1bd9, 0x6f66, 0x7eef, 0x4c74, 0x5dfd,
    0xb58b, 0xa402, 0x9699, 0x8710, 0xf3af, 0xe226, 0xd0bd, 0xc134,
    0x39c3, 0x284a, 0x1ad1, 0x0b58, 0x7fe7, 0x6e6e, 0x5cf5, 0x4d7c,
    0xc60c, 0xd785, 0xe51e, 0xf497, 0x8028, 0x91a1, 0xa33a, 0xb2b3,
    0x4a44, 0x5bcd, 0x6956, 0x78df, 0x0c60, 0x1de9, 0x2f72, 0x3efb,
    0xd68d, 0xc704, 0xf59f, 0xe416, 0x90a9, 0x8120, 0xb3bb, 0xa232,
    0x5ac5, 0x4b4c, 0x79d7, 0x685e, 0x1ce1, 0x0d68, 0x3ff3, 0x2e7a,
    0xe70e, 0xf687, 0xc41c, 0xd595, 0xa12a, 0xb0a3, 0x8238, 0x93b1,
    0x6b46, 0x7acf, 0x4854, 0x59dd, 0x2d62, 0x3ceb, 0x0e70, 0x1ff9,
    0xf78f, 0xe606, 0xd49d, 0xc514, 0xb1ab, 0xa022, 0x92b9, 0x8330,
    0x7bc7, 0x6a4e, 0x58d5, 0x495c, 0x3de3, 0x2c6a, 0x1ef1, 0x0f78,
};

/* NOT MATCHED: 62 words differ: the block counter and the pointer kept for the second to fourth
 * word / halfword swap registers (retail t0 / a3, here a3 / t0), and in the two backward
 * loops retail bases that pointer at s - 16 (s - 8) and reads [3]..[0] from it, here it is
 * based at s + 4 (s + 2) and [0] is read through s; same instructions otherwise (one try).
 * @0x0b190 ppp_bcopy: copies len bytes from src to dst (bcopy's argument order); overlapping
 * areas are copied from the end when dst lies above src. Once src is word aligned, words (or
 * halfwords, when dst is only halfword aligned) are copied 4 at a time, the first 1-3 through
 * a switch that falls through. */
void ppp_bcopy(const void *src, void *dst, int len)
{
    const u8 *s = src;
    u8 *d = dst;
    int n;

    if (s >= d) {
        if (len >= 4) {
            if ((u32)s & 1) {
                *d++ = *s++;
                len--;
            }
            if ((u32)s & 2) {
                *d++ = *s++;
                *d++ = *s++;
                len -= 2;
            }
            if (!((u32)d & 1)) {
                if (!((u32)d & 2)) {
                    switch ((len >> 2) & 3) {
                    case 3:
                        *(u32 *)d = *(u32 *)s;
                        s += 4;
                        d += 4;
                    case 2:
                        *(u32 *)d = *(u32 *)s;
                        s += 4;
                        d += 4;
                    case 1:
                        *(u32 *)d = *(u32 *)s;
                        s += 4;
                        d += 4;
                    }
                    n = len >> 4;
                    while (n-- > 0) {
                        ((u32 *)d)[0] = ((u32 *)s)[0];
                        ((u32 *)d)[1] = ((u32 *)s)[1];
                        ((u32 *)d)[2] = ((u32 *)s)[2];
                        ((u32 *)d)[3] = ((u32 *)s)[3];
                        s += 16;
                        d += 16;
                    }
                    len &= 3;
                } else {
                    switch ((len >> 1) & 3) {
                    case 3:
                        *(u16 *)d = *(u16 *)s;
                        s += 2;
                        d += 2;
                    case 2:
                        *(u16 *)d = *(u16 *)s;
                        s += 2;
                        d += 2;
                    case 1:
                        *(u16 *)d = *(u16 *)s;
                        s += 2;
                        d += 2;
                    }
                    n = len >> 3;
                    while (n-- > 0) {
                        ((u16 *)d)[0] = ((u16 *)s)[0];
                        ((u16 *)d)[1] = ((u16 *)s)[1];
                        ((u16 *)d)[2] = ((u16 *)s)[2];
                        ((u16 *)d)[3] = ((u16 *)s)[3];
                        s += 8;
                        d += 8;
                    }
                    len &= 1;
                }
            }
        }
        while (len-- > 0)
            *d++ = *s++;
    } else {
        s += len;
        d += len;
        if (len >= 4) {
            if ((u32)s & 1) {
                *--d = *--s;
                len--;
            }
            if ((u32)s & 2) {
                *--d = *--s;
                *--d = *--s;
                len -= 2;
            }
            if (!((u32)d & 1)) {
                if (!((u32)d & 2)) {
                    switch ((len >> 2) & 3) {
                    case 3:
                        s -= 4;
                        d -= 4;
                        *(u32 *)d = *(u32 *)s;
                    case 2:
                        s -= 4;
                        d -= 4;
                        *(u32 *)d = *(u32 *)s;
                    case 1:
                        s -= 4;
                        d -= 4;
                        *(u32 *)d = *(u32 *)s;
                    }
                    n = len >> 4;
                    while (n-- > 0) {
                        s -= 16;
                        d -= 16;
                        ((u32 *)d)[3] = ((u32 *)s)[3];
                        ((u32 *)d)[2] = ((u32 *)s)[2];
                        ((u32 *)d)[1] = ((u32 *)s)[1];
                        ((u32 *)d)[0] = ((u32 *)s)[0];
                    }
                    len &= 3;
                } else {
                    switch ((len >> 1) & 3) {
                    case 3:
                        s -= 2;
                        d -= 2;
                        *(u16 *)d = *(u16 *)s;
                    case 2:
                        s -= 2;
                        d -= 2;
                        *(u16 *)d = *(u16 *)s;
                    case 1:
                        s -= 2;
                        d -= 2;
                        *(u16 *)d = *(u16 *)s;
                    }
                    n = len >> 3;
                    while (n-- > 0) {
                        s -= 8;
                        d -= 8;
                        ((u16 *)d)[3] = ((u16 *)s)[3];
                        ((u16 *)d)[2] = ((u16 *)s)[2];
                        ((u16 *)d)[1] = ((u16 *)s)[1];
                        ((u16 *)d)[0] = ((u16 *)s)[0];
                    }
                    len &= 1;
                }
            }
        }
        while (len-- > 0)
            *--d = *--s;
    }
}

/* @0x0b5e0 ppp_bzero: clears len bytes, words 4 at a time once p is word aligned */
void ppp_bzero(void *p, int len)
{
    u8 *d = p;
    int n;

    if (len >= 4) {
        if ((u32)d & 1) {
            *d++ = 0;
            len--;
        }
        if ((u32)d & 2) {
            *d++ = 0;
            *d++ = 0;
            len -= 2;
        }
        switch ((len >> 2) & 3) {
        case 3:
            *(u32 *)d = 0;
            d += 4;
        case 2:
            *(u32 *)d = 0;
            d += 4;
        case 1:
            *(u32 *)d = 0;
            d += 4;
        }
        n = len >> 4;
        while (n-- > 0) {
            ((u32 *)d)[0] = 0;
            ((u32 *)d)[1] = 0;
            ((u32 *)d)[2] = 0;
            ((u32 *)d)[3] = 0;
            d += 16;
        }
        len &= 3;
    }
    while (len-- > 0)
        *d++ = 0;
}

/* NOT MATCHED: 191 words differ, 4 bytes short: retail adds the second comparison of each
 * pair (and the fourth of each block) with a branch around "r + 1" instead of an sltu, and
 * reads the bytes of the 2-byte step signed; the order of the counting is a reading (one try).
 * @0x0b6d0 ppp_bcmp: the number of differing units (bytes, halfwords or words, as the blocks
 * are compared): 0 when the areas are equal */
int ppp_bcmp(const void *a, const void *b, int len)
{
    const u8 *p = a;
    const u8 *q = b;
    int r = 0;
    int n;

    if (len >= 4) {
        if ((u32)p & 1) {
            r = *p++ != *q++;
            len--;
        }
        if ((u32)p & 2) {
            r += *p++ != *q++;
            r += *p++ != *q++;
            len -= 2;
        }
        if (!((u32)q & 1)) {
            if (!((u32)q & 2)) {
                switch ((len >> 2) & 3) {
                case 3:
                    r += *(u32 *)p != *(u32 *)q;
                    p += 4;
                    q += 4;
                case 2:
                    r += *(u32 *)p != *(u32 *)q;
                    p += 4;
                    q += 4;
                case 1:
                    r += *(u32 *)p != *(u32 *)q;
                    p += 4;
                    q += 4;
                }
                n = len >> 4;
                while (n-- > 0) {
                    r += (((u32 *)p)[0] != ((u32 *)q)[0]) + (((u32 *)p)[1] != ((u32 *)q)[1])
                        + (((u32 *)p)[2] != ((u32 *)q)[2]) + (((u32 *)p)[3] != ((u32 *)q)[3]);
                    p += 16;
                    q += 16;
                }
                len &= 3;
            } else {
                switch ((len >> 1) & 3) {
                case 3:
                    r += *(u16 *)p != *(u16 *)q;
                    p += 2;
                    q += 2;
                case 2:
                    r += *(u16 *)p != *(u16 *)q;
                    p += 2;
                    q += 2;
                case 1:
                    r += *(u16 *)p != *(u16 *)q;
                    p += 2;
                    q += 2;
                }
                n = len >> 3;
                while (n-- > 0) {
                    r += (((u16 *)p)[0] != ((u16 *)q)[0]) + (((u16 *)p)[1] != ((u16 *)q)[1])
                        + (((u16 *)p)[2] != ((u16 *)q)[2]) + (((u16 *)p)[3] != ((u16 *)q)[3]);
                    p += 8;
                    q += 8;
                }
                len &= 1;
            }
        }
    }
    while (len-- > 0)
        r += *p++ != *q++;
    return r;
}

/* @0x0b9e4 ppp_memchr: the first of len + 1 bytes equal to c, or NULL (retail tests len + 1
 * bytes: the count is tested before it is decremented, n >= 0) */
void *ppp_memchr(const void *p, int c, int len)
{
    const char *s = p;

    while (len-- >= 0) {
        if (*s == c)
            return (void *)s;
        s++;
    }
    return NULL;
}

/* @0x0ba18 ppp_strchr: the LAST c in the string, or NULL (an strrchr; the name of earlier passes
 * is kept) */
char *ppp_strchr(const char *s, int c)
{
    char *r = NULL;
    int ch;     /* an int: retail compares the sign-extended byte (lb) */

    while ((ch = *s) != 0) {
        if (ch == c)
            r = (char *)s;
        s++;
    }
    return r;
}

/* @0x0ba50 fcs16: the FCS-16 (RFC 1662) of len bytes, from fcs; 1-7 bytes through a switch
 * that falls through, then 8 at a time */
int fcs16(u16 fcs, u8 *cp, int len)
{
    u16 *tab = fcstab;  /* the table's address in a register of its own, as retail */
    int n;

    switch (len & 7) {
    case 7:
        fcs = (fcs >> 8) ^ tab[(fcs ^ *cp++) & 0xff];
    case 6:
        fcs = (fcs >> 8) ^ tab[(fcs ^ *cp++) & 0xff];
    case 5:
        fcs = (fcs >> 8) ^ tab[(fcs ^ *cp++) & 0xff];
    case 4:
        fcs = (fcs >> 8) ^ tab[(fcs ^ *cp++) & 0xff];
    case 3:
        fcs = (fcs >> 8) ^ tab[(fcs ^ *cp++) & 0xff];
    case 2:
        fcs = (fcs >> 8) ^ tab[(fcs ^ *cp++) & 0xff];
    case 1:
        fcs = (fcs >> 8) ^ tab[(fcs ^ *cp++) & 0xff];
    }
    n = len >> 3;
    while (n-- > 0) {
        fcs = (fcs >> 8) ^ tab[(fcs ^ cp[0]) & 0xff];
        fcs = (fcs >> 8) ^ tab[(fcs ^ cp[1]) & 0xff];
        fcs = (fcs >> 8) ^ tab[(fcs ^ cp[2]) & 0xff];
        fcs = (fcs >> 8) ^ tab[(fcs ^ cp[3]) & 0xff];
        fcs = (fcs >> 8) ^ tab[(fcs ^ cp[4]) & 0xff];
        fcs = (fcs >> 8) ^ tab[(fcs ^ cp[5]) & 0xff];
        fcs = (fcs >> 8) ^ tab[(fcs ^ cp[6]) & 0xff];
        fcs = (fcs >> 8) ^ tab[(fcs ^ cp[7]) & 0xff];
        cp += 8;
    }
    return fcs;
}
