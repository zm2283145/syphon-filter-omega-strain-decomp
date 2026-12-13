#ifndef KOREAN_GLYPHS_H
#define KOREAN_GLYPHS_H

/* Korean subtitle and interface fonts share the page table and UTF-8 decoder.
 * The decoder reports an invalid sequence as a negative byte count. */
struct KoreanGlyphTable { char pad[0x6010]; unsigned short* pages[256]; };
extern struct KoreanGlyphTable KOR_00545090;
extern unsigned char CharMap_Lookup(unsigned short c);

/* The font routines already have the lead byte. Subtitle rendering
 * checks the pointer before fetching it and reads the payload from q. */
static inline void Utf8DecodeImpl(unsigned int* ch, int* len, const unsigned char* base, int at, int c, int readLead)
{
    int n;
    const unsigned char* q;
    unsigned int v;
    int i;
    *ch = 0;
    q = base + at;
    if (q == 0) {
        *len = 0;
        return;
    }
    if (readLead) c = *q;
    if (c & 0x80) {
        if (c >= 0xC0 && c < 0xFE) {
            if (c >> 5 == 6)
                n = 1;
            else if (c >> 4 == 0xE)
                n = 2;
            else if (c >> 3 == 0x1E)
                n = 3;
            else if (c >> 2 == 0x3E)
                n = 4;
            else if (c >> 1 == 0x7E)
                n = 5;
            else {
                *len = -1;
                return;
            }
            v = ((1 << (6 - n)) - 1) & (readLead ? *q : c);
            for (i = 1; i <= n; i++) {
#ifdef UTF8_ITERATOR
                unsigned char b = (base + at)[i];
                if (!b) {
#else
                int b;
                if (!(base + at)[i]) {
#endif
                    *len = -i;
                    return;
                }
#ifndef UTF8_ITERATOR
                b = (base + at)[i] & 0xFF;
#endif
                if (!(b & 0x80)) {
                    *len = -i;
                    return;
                }
                if (b & 0x40) {
                    *len = -i;
                    return;
                }
                v <<= 6;
                v += b & 0x3F;
            }
            *ch = v;
            *len = n + 1;
            return;
        }
        *len = -1;
        return;
    }
    *ch = c & 255;
    *len = 1;
}

#define Utf8Decode(ch, len, base, at, c) Utf8DecodeImpl(ch, len, base, at, c, 0)
#define Utf8DecodeNext(ch, len, src) Utf8DecodeImpl(ch, len, src, 0, 0, 1)

#endif
