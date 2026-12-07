/*
 * lib/libinsck: 2 files, 00357370-00357578
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libinsck_357370 */
extern unsigned int sceInsock_bswap32(unsigned int x);
extern unsigned int strtoui_internal(const char *nptr, char **endptr, int base, int *err);

int sceInsockInetAton(const char *cp, unsigned int *addr)
{
    unsigned int parts[4];
    unsigned int val;
    char *c;
    char *endptr;
    int err;
    int gotend, n;
    int ch;
    unsigned int tmp;

    c = (char *)cp;
    n = 0;
    gotend = 0;
    while (!gotend) {
        err = 0;
        val = strtoui_internal(c, &endptr, 0, &err);

        if (err == 34)
            return 0;
        if (endptr == c)
            return 0;
        parts[n] = val;
        c = endptr;

        ch = (unsigned char)*c;
        switch (*c) {
        case '.':
            if (n == 3)
                return 0;
            n++;
            c++;
            break;

        case '\0':
            gotend = 1;
            break;

        default:
            if ((unsigned int)(ch - 9) < 5 || ch == ' ') {
                gotend = 1;
                break;
            } else
                return 0;
        }
    }

    switch (n) {
    case 0:
        break;
    case 1:
        if (val > 0xffffff || parts[0] > 0xff)
            return 0;
        val |= parts[0] << 24;
        break;

    case 2:
        if (val > 0xffff || parts[0] > 0xff || parts[1] > 0xff)
            return 0;
        val |= (parts[0] << 24) | (parts[1] << 16);
        break;

    case 3:
        if (val > 0xff || parts[0] > 0xff || parts[1] > 0xff ||
            parts[2] > 0xff)
            return 0;
        tmp = (parts[0] << 24) | (parts[1] << 16) | (parts[2] << 8);
        val |= tmp;
        break;
    }

    if (addr != 0)
        *addr = sceInsock_bswap32(val);
    return 1;
}
/* merge_units: end libinsck_357370 */

/* merge_units: begin libinsck_357578 */
#include "types.h"

/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

#define sceInsock_bswap32 sceInsock_bswap32__mu_libinsck_357578 /* merge_units */
extern int sceInsock_bswap32(void) __asm__("sceInsock_bswap32");

/* Reads a value and masks it to 24, 16 or 8 bits depending on its top bits. */
int sceInsockInetLnaof(void)
{
    unsigned int v = sceInsock_bswap32();
    if ((v & 0x80000000) == 0)
        return v & 0xFFFFFF;
    if ((v & 0xC0000000) == 0x80000000)
        return v & 0xFFFF;
    return v & 0xFF;
}
#undef sceInsock_bswap32 /* merge_units */
/* merge_units: end libinsck_357578 */
