#include "types.h"

/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

extern int sceInsock_bswap32(void);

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
