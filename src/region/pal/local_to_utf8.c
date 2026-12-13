#pragma cplusplus on
#include "alloc_guard.h"
#include "region.h"

union LocalString {
    unsigned int flags;
    struct { unsigned char isLong : 1, size : 7; } small;
    struct { int capacity, size; char *data; } heap;
};

extern "C" {
#include "region/pal/encode.h"
extern unsigned char MapReady;
extern char GlobalizationFile[];
#if REGION_KOR
extern int MapSize;
extern unsigned short *MapData;
#else
extern struct { int count; unsigned short data[256]; } LocalMap;
#endif
void *cMemMan_Allocate(int, int, char *, int);
void cMemMan_Deallocate(int, void *, char *, int);
const char *String_Text(LocalString *);
void String_Init(LocalString *, char *);
void String_Assign(LocalString *, LocalString *);
void String_Dtor(LocalString *, int);

int Globalization_LocalToUtf8(LocalString *str)
{
    if (!MapReady)
        return 0;
    int len = (str->flags & 1) ? str->heap.size : (unsigned char)str->small.size;
    if (!len)
        return 1;
    int capacity = len * 3 + 1;
    char *buf;
    {
        AllocGuard guard;
        buf = (char *)cMemMan_Allocate(0, capacity, GlobalizationFile, REGION_KSEL(0x25E, 0x2CE));
    }
    int used = 0;
    for (const char *s = String_Text(str); *s; ++s) {
        unsigned char c = *(const unsigned char *)s;
        if (c < 32) {
            buf[used++] = c;
            continue;
        }
        c -= 32;
#if REGION_KOR
        if (c >= MapSize)
            continue;
        int n = EncodeChar(buf, used, capacity - used - 1, MapData[c], 0);
#else
        if (c >= LocalMap.count)
            continue;
        int n = EncodeChar(buf, used, capacity - used - 1, LocalMap.data[c], 0);
#endif
        if (n > 0)
            used += n;
        else {
            AllocGuard guard;
            cMemMan_Deallocate(0, buf, GlobalizationFile, REGION_KSEL(0x272, 0x2E2));
            return 0;
        }
    }
    buf[used] = 0;
    LocalString tmp;
    String_Init(&tmp, buf);
    String_Assign(str, &tmp);
    String_Dtor(&tmp, 0);
    {
        AllocGuard guard;
        cMemMan_Deallocate(0, buf, GlobalizationFile, REGION_KSEL(0x27D, 0x2ED));
    }
    return 1;
}
}
