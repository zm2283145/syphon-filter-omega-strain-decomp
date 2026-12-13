#pragma inline_depth(10)
#define UTF8_ITERATOR
#include "korean_glyphs.h"

static inline int CharLength(const char *s)
{
    int len;
    unsigned int ch;
    Utf8DecodeNext(&ch, &len, (const unsigned char *)s);
    return len;
}

int Utf8_CountThrough(const char *s, const char *end)
{
    int count = 0;
    while (*s && s <= end) {
        int n = CharLength(s);
        if (n < 0) {
            s -= n;
            continue;
        }
        s += n;
        ++count;
    }
    return count;
}

int Utf8_ByteOffset(const char *s, int index)
{
    const char *start;
    if (!s)
        return 0;
    start = s;
    while (*s && index > 0) {
        int n = CharLength(s);
        if (n < 0) {
            s -= n;
            continue;
        }
        s += n;
        --index;
    }
    return s - start;
}

int Utf8_Length(const char *s)
{
    int count;
    if (!s)
        return 0;
    count = 0;
    while (*s) {
        int n = CharLength(s);
        if (n < 0) {
            s -= n;
            continue;
        }
        s += n;
        ++count;
    }
    return count;
}
