/* NETCNF, object file 6 of retail's link (0x7d10-0x8468, .text gaps at 0x7d04 and 0x8468): the
 * dotted-address parser and printer and the modem chat-script converters (sceNetCnfConvA2S /
 * ConvS2A's bodies). Hand-written source, being matched against the game's NETCNF.IRX; see
 * iop_drivers/NETWORK_STATUS.md. Toolchain and conventions: netcnf.c. Names are readings.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 */
#include "netcnf.h"

char *put_number(char *p, int n);

/* @0x07d10 put_number: n in decimal at p; the result points after it */
char *put_number(char *p, int n)
{
    char buf[16];
    char *q;

    q = buf;
    if (n < 0) {
        *p++ = '-';
        n = -n;
    }
    do {
        *q++ = n % 10 + '0';
        n /= 10;
    } while (n > 0);
    while (buf < q)
        *p++ = *--q;
    return p;
}

/* @0x07da0 addr_to_string: "a.b.c.d" from the high byte down */
char *addr_to_string(char *buf, u32 addr)
{
    char *p;

    p = put_number(buf, addr >> 24);
    *p++ = '.';
    p = put_number(p, (addr >> 16) & 0xff);
    *p++ = '.';
    p = put_number(p, (addr >> 8) & 0xff);
    *p++ = '.';
    p = put_number(p, addr & 0xff);
    *p = 0;
    return buf;
}

/* parts[n++] (an index, not a walking pointer) is what matches: retail keeps the parts' base and
 * an offset for parts[n - 1] beside the store pointer.
 * @0x07e20 parse_address: 1 to 4 dot-separated numbers (decimal, 0 octal, 0x / 0X hexadecimal) into
 * *addr, the last number filling the low bytes the others leave; the text must end there (NUL or
 * a space). 1 when it parses, else 0. A part over 255 is refused only when another part follows. */
int parse_address(u32 *addr, char *s)
{
    u32 parts[4];
    u32 val, d;
    int n, base, c;

    n = 0;
    for (;;) {
        base = 10;
        if (*s == '0') {
            s++;
            if (*s == 'x' || *s == 'X') {
                s++;
                base = 16;
            } else
                base = 8;
        }
        val = 0;
        for (;;) {
            c = *s;
            if (!(look_ctype_table(c) & 0x44))
                break;
            if (look_ctype_table(c) & 4)
                d = c - '0';
            else if (look_ctype_table(c) & 1)
                d = c - 'A' + 10;
            else
                d = c - 'a' + 10;
            if (d >= base)
                break;
            val = val * base + d;
            s++;
        }
        if (n > 0 && parts[n - 1] >= 256)
            return 0;
        parts[n++] = val;
        if (*s != '.' || n >= 4)
            break;
        s++;
    }
    if (*s != 0 && *s != ' ')
        return 0;
    switch (n) {
    case 1:
        break;
    case 2:
        if (val >> 24)
            return 0;
        val |= parts[0] << 24;
        break;
    case 3:
        if (val >> 16)
            return 0;
        val |= (parts[0] << 24) | (parts[1] << 16);
        break;
    case 4:
        if (val >> 8)
            return 0;
        val |= (parts[0] << 24) | (parts[1] << 16) | (parts[2] << 8);
        break;
    default:
        return 0;
    }
    *addr = val;
    return 1;
}

/* @0x08050 conv_a2s: modem commands ("ATxxx ATyyy", each starting with AT) into a chat script
 * ("\"\" ATxxx OK ATyyy OK \\c", with - \ " ^ escaped); 0 when the text is not such a list, -19
 * when dst (len bytes) is too small, 1 when converted */
int conv_a2s(char *src, char *dst, int len)
{
    int n;

    n = 0;
    if ((len -= 3) <= 0)
        return -19;
    *dst++ = '"';
    *dst++ = '"';
    *dst++ = ' ';
    for (;;) {
        while (*src == ' ' || *src == '\t')
            src++;
        if (*src == 0)
            break;
        if (*src != 'A' && *src != 'a')
            return 0;
        if (src[1] != 'T' && src[1] != 't')
            return 0;
        while (*src != 0 && *src != ' ' && *src != '\t') {
            if (--len <= 0)
                return -19;
            if (*src == '-' || *src == '\\' || *src == '"' || *src == '^') {
                if (--len <= 0)
                    return -19;
                *dst++ = '\\';
            }
            *dst++ = *src++;
        }
        if ((len -= 4) <= 0)
            return -19;
        *dst++ = ' ';
        *dst++ = 'O';
        *dst++ = 'K';
        *dst++ = ' ';
        n++;
    }
    if (n <= 0)
        return 0;
    if ((len -= 2) <= 0)
        return -19;
    *dst++ = '\\';
    *dst++ = 'c';
    *dst = 0;
    return 1;
}

/* @0x081fc conv_s2a: the inverse of conv_a2s (the commands joined by single spaces) */
int conv_s2a(char *src, char *dst, int len)
{
    int n;

    n = 0;
    while (*src == ' ' || *src == '\t')
        src++;
    if (src[0] != '"' || src[1] != '"')
        return 0;
    if (src[2] != ' ' && src[2] != '\t')
        return 0;
    src += 3;
    for (;;) {
        while (*src == ' ' || *src == '\t')
            src++;
        if (*src == 0 || *src == '\\')
            break;
        if ((*src != 'A' && *src != 'a') || (src[1] != 'T' && src[1] != 't'))
            return 0;
        if (n > 0) {
            if (--len <= 0)
                return -19;
            *dst++ = ' ';
        }
        while (*src != 0 && *src != ' ' && *src != '\t') {
            if (--len <= 0)
                return -19;
            if (*src == '\\') {
                if (src[1] != '-' && src[1] != '\\' && src[1] != '"' && src[1] != '^')
                    return 0;
                src++;
            }
            *dst++ = *src++;
        }
        while (*src == ' ' || *src == '\t')
            src++;
        if (src[0] != 'O' || src[1] != 'K' || (src[2] != ' ' && src[2] != '\t'))
            return 0;
        src += 3;
        n++;
    }
    if (*src != '\\' || src[1] != 'c')
        return 0;
    src += 2;
    while (*src == ' ' || *src == '\t')
        src++;
    if (*src != 0)
        return -19;
    if (n <= 0)
        return 0;
    if (--len < 0)
        return -19;
    *dst = 0;
    return 1;
}
