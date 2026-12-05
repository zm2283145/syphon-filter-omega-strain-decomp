/*
 * lib/libinsck: 5 files, 00357938-00357D88
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00357938 */
extern int sprintf(char* buf, const char* fmt, ...);
extern int* __sceInsockErrnoLoc();
#if 0 /* merge_units */
extern int sceInsockGetErrnoMode();
#endif /* merge_units */
int sceInsockGetErrnoMode(); /* merge_units */

extern int* Newlib_Errno();
extern void Libc_Strcpy(char* d, const char* s);
char* inet_ntop4(unsigned char* a, char* dst, unsigned int size)
{
    char buf[16];
    if (size < (unsigned int)sprintf(buf, "%u.%u.%u.%u", a[0], a[1], a[2], a[3])) {
        *__sceInsockErrnoLoc() = 0x1C;
        if (sceInsockGetErrnoMode()) {
            int* e = Newlib_Errno();
            *e = *__sceInsockErrnoLoc();
        }
        return 0;
    }
    Libc_Strcpy(dst, buf);
    return dst;
}
/* merge_units: end func_00357938 */

/* merge_units: begin func_003579D8 */
extern void* memset(void*, int, unsigned int);
extern unsigned int strlen(const char*);
extern char* inet_ntop4(unsigned char* a, char* dst, unsigned int size);

char* inet_ntop6(unsigned char* src, char* dst, unsigned int size)
{
    char tmp[sizeof "ffff:ffff:ffff:ffff:ffff:ffff:255.255.255.255"], *tp;
    struct { int base, len; } best, cur;
    unsigned int words[8];
    int i;

    memset(words, 0, sizeof words);
    for (i = 0; i < 16; i++)
        words[i / 2] |= (src[i] << ((1 - (i % 2)) << 3));
    best.base = -1;
    cur.base = -1;
    for (i = 0; i < 8; i++) {
        if (words[i] == 0) {
            if (cur.base == -1)
                cur.base = i, cur.len = 1;
            else
                cur.len++;
        } else {
            if (cur.base != -1) {
                if (best.base == -1 || cur.len > best.len)
                    best = cur;
                cur.base = -1;
            }
        }
    }
    if (cur.base != -1) {
        if (best.base == -1 || cur.len > best.len)
            best = cur;
    }
    if (best.base != -1 && best.len < 2)
        best.base = -1;

    tp = tmp;
    for (i = 0; i < 8; i++) {
        if (best.base != -1 && i >= best.base && i < (best.base + best.len)) {
            if (i == best.base)
                *tp++ = ':';
            continue;
        }
        if (i != 0)
            *tp++ = ':';
        if (i == 6 && best.base == 0 &&
            (best.len == 6 || (best.len == 5 && words[5] == 0xffff))) {
            if (!inet_ntop4(src + 12, tp, sizeof tmp - (tp - tmp)))
                return 0;
            tp += strlen(tp);
            break;
        }
        tp += sprintf(tp, "%x", words[i]);
    }
    if (best.base != -1 && (best.base + best.len) == 8)
        *tp++ = ':';
    *tp++ = '\0';

    if ((unsigned int)(tp - tmp) > size) {
        *__sceInsockErrnoLoc() = 0x1C;
        if (sceInsockGetErrnoMode()) {
            int* e = Newlib_Errno();
            *e = *__sceInsockErrnoLoc();
        }
        return 0;
    }
    Libc_Strcpy(dst, tmp);
    return dst;
}
/* merge_units: end func_003579D8 */

/* merge_units: begin libinsck_357D30 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
unsigned int D_00492CE0[1] = { 0x1 };

void sceInsockSetErrnoMode(int arg0) {
    (*(int*)D_00492CE0) = arg0;
}
/* merge_units: end libinsck_357D30 */

/* merge_units: begin libinsck_357D40 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern char D_00492CE0[];
#endif /* merge_units */
#define D_00492CE0 ((char*)&D_00492CE0) /* merge_units */


extern char D_005335D8[];
extern int Libc_Malloc(int);

int sceInsockGetErrnoMode(void) {
    int tmp0;

    tmp0 = *(int*)D_00492CE0;
    return tmp0;
}

int my_malloc(void) {
    int a0, v0;
    int cond;

    v0 = *(int*)(char*)D_005335D8;
    cond = v0 == 0;
    if (cond) goto L00357D74;
    v0 = ((int (*)(void))v0)();
    goto L00357D80;
L00357D74:;
    v0 = Libc_Malloc(a0);
L00357D80:;
    goto ret;
ret:
    return v0;
}
#undef D_00492CE0 /* merge_units */
/* merge_units: end libinsck_357D40 */

/* merge_units: begin libinsck_357D88 */
#define NULL 0
#pragma mpwc_relax on
int Libc_Free();                                  
extern int (*D_005335DC)();

void my_free(void) {
    if (D_005335DC == NULL) {
        Libc_Free();
        return;
    }
    D_005335DC();
}
/* merge_units: end libinsck_357D88 */
