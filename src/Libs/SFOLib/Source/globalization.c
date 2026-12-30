/*
 * Libs/SFOLib/Source/globalization: 24 files, 003FD290-003FECD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin keyframe_3FD290 */
#pragma push /* merge_units */
#include "types.h"
typedef union ScriptArg { int i; void* p; float f; } ScriptArg;
extern int anon_globalization_GetString_charP(int id);
/* Script native: returns the string for the id argument. */
int Script_GetString(ScriptArg* args)
{
    volatile int id = args[0].i;
    volatile int result;
    result = anon_globalization_GetString_charP(id);
    return result;
}
static inline void merge_flush_keyframe_3FD290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end keyframe_3FD290 */

#include "region.h"
/* merge_units: begin anon_globalization_GetString_charP */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose04_types.h"

#if 0 /* merge_units */
extern void nGlobalization_GetString_charP(void);
#endif /* merge_units */
int nGlobalization_GetString_charP(); /* merge_units */




int anon_globalization_GetString_charP(int id) {
    return nGlobalization_GetString_charP(id);
}
static inline void merge_flush_func_003FD2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end anon_globalization_GetString_charP */

/* merge_units: begin globalization_Utf8ToLocal_charP */
#pragma push /* merge_units */
typedef struct SD2D0 { int w[4]; } SD2D0;
extern unsigned char D_0055D450;
extern void std_basic_string_char_char_traits_char_ctor_charP(SD2D0* s, const char* c);
#if 0 /* merge_units */
extern int globalization_Utf8ToLocal_String(SD2D0* s);
#endif /* merge_units */
int globalization_Utf8ToLocal_String(); /* merge_units */



extern void* String_Dtor(void* s, short del);


#if 0 /* merge_units */
extern const char* std_basic_string_char_char_traits_char_c_str(SD2D0* s);
#endif /* merge_units */
void* std_basic_string_char_char_traits_char_c_str(void*); /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) ((const char *)std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
#include "SFOLobby_helpers.h"


int globalization_Utf8ToLocal_charP(char* buf)
{
#if REGION_KOR
    return 1;
#else
    SD2D0 s;
    if (!D_0055D450)
        return 0;
    if (!buf || !*buf)
        return 1;
    std_basic_string_char_char_traits_char_ctor_charP(&s, buf);
    if (!globalization_Utf8ToLocal_String(&s)) {
        String_Dtor(&s, 0);
        return 0;
    }
    Libc_Strcpy(buf, std_basic_string_char_char_traits_char_c_str(&s));
    String_Dtor(&s, 0);
    return 1;
#endif
}
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_003FD2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end globalization_Utf8ToLocal_charP */

/* merge_units: begin func_003FD380 */
#pragma push /* merge_units */
typedef unsigned char u8;
extern unsigned int D_0055CA90;
extern unsigned int strlen(const char*);
/* Korean: the glyph count is the third word of the CharMap object */
#if REGION_KOR
extern unsigned int KOR_00574728;
#endif
#define CHARMAP_UCOUNT REGION_KSEL(D_0055CA90, KOR_00574728)

int AgentFile_DecodeName(const unsigned char* in, char* out, int* digit, int max)
{
    int len, n, i, d;
    if (!D_0055D450 || !CHARMAP_UCOUNT)
        return 0;
    if (!in || !out || !digit)
        return 0;
    len = strlen((const char*)in);
    if (len > 1) {
        n = (len - 1) / 2;
        if (n < max && (len & 1))
            goto ok;
    }
    return 0;
ok:
    for (i = 0; i < n; i++) {
        int c0 = in[0];
        u8 c1 = in[1];
        u8 hi, lo;
        unsigned int idx;
        in += 2;
        if (c0 < 0x30 || c0 > 0x34)
            return 0;
        if (c1 < 0x40)
            return 0;
        lo = c1 - 0x40;
        if (lo >= 0x3E)
            return 0;
        hi = c0 - 0x30;
        idx = lo + hi * 0x3E;
        if (idx >= CHARMAP_UCOUNT)
            return 0;
        *out++ = idx + 0x20;
    }
    *out = 0;
    d = *in - 0x30;
    if (d < 0 || d > 9)
        return 0;
    *digit = d;
    return 1;
}
static inline void merge_flush_func_003FD380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FD380 */

/* merge_units: begin func_003FD550 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int D_0055CA90;
#endif /* merge_units */
#define D_0055CA90 (*(int*)&D_0055CA90) /* merge_units */





#if 0 /* merge_units */
extern unsigned int strlen(const char*);
#endif /* merge_units */
#define strlen(a0) ((unsigned int)strlen((a0))) /* merge_units */






int AgentFile_EncodeName(const char* in, char* out, int digit, unsigned int max)
{
    if (!D_0055D450 || !REGION_KSEL(D_0055CA90, *(int*)&KOR_00574728))
        return 0;
    if (!in || !out || strlen(in) * 2 + 1 >= max)
        return 0;
    if (digit < 0 || digit > 9)
        return 0;
    while (*in) {
        unsigned char c = *in;
        int idx;
        int hi;
        if (c < 0x20)
            return 0;
        idx = c - 0x20;
        if (idx >= REGION_KSEL(D_0055CA90, *(int*)&KOR_00574728))
            return 0;
        hi = 0;
        while (idx >= 0x3E) {
            idx -= 0x3E;
            hi++;
        }
        out[0] = hi + 0x30;
        in++;
        out[1] = idx + 0x40;
        out += 2;
    }
    out[0] = digit + 0x30;
    out[1] = 0;
    return 1;
}
#undef D_0055CA90 /* merge_units */
#undef strlen /* merge_units */
static inline void merge_flush_func_003FD550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FD550 */

/* merge_units: begin func_003FD6B0 */
#pragma push /* merge_units */
extern unsigned char* D_0055D050[];

#if REGION_KOR
/* Korean pages hold 16-bit glyph indices; indices above 0xFF are not mapped. */
unsigned char CharMap_Lookup(unsigned short c)
{
    unsigned short* t;
    unsigned short r;
    if (!D_0055D450)
        return 0xFF;
    t = ((unsigned short**)D_0055D050)[(c >> 8) & 0xFF];
    r = t ? t[c & 0xFF] : 0xFFFF;
    if (r != 0xFFFF && !(r & 0xFF00)) {
        return c < 0x20 ? (unsigned char)r : (unsigned char)(r + 0x20);
    }
    return 0xFF;
}
#else
unsigned char CharMap_Lookup(unsigned short c)
{
    unsigned char* t;
    unsigned char r;
    if (!D_0055D450)
        return 0xFF;
    t = D_0055D050[(c >> 8) & 0xFF];
    r = t ? t[c & 0xFF] : 0xFF;
    if (r != 0xFF) {
        return c < 0x20 ? r : (unsigned char)(r + 0x20);
    }
    return 0xFF;
}
#endif
static inline void merge_flush_func_003FD6B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FD6B0 */

/* merge_units: begin globalization_Utf8ToLocal_String */
#pragma push /* merge_units */
/* globalization_Utf8ToLocal_String: converts a UTF-8 string in place to the game's local character set (globalization). */

typedef union String {
    struct {
        unsigned int cap;
        int size;
        char* data;
    } l;
    struct {
        unsigned char isLong : 1;
        unsigned char size : 7;
        char data[11];
    } s;
} String;

typedef struct CharMap {
    char pad[REGION_SEL(0x5C0, 0x6C0)];
    unsigned char* page[256];
} CharMap;
#if 0 /* merge_units */
extern CharMap D_0055CA90;
#endif /* merge_units */
#define D_0055CA90 (*(CharMap*)&D_0055CA90) /* merge_units */



extern void std_basic_string_char_char_traits_char_reserve(String* s, int n);
#if 0 /* merge_units */
extern const unsigned char* std_basic_string_char_char_traits_char_c_str(String* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) ((const unsigned char *)std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */



extern void std_basic_string_char_char_traits_char_opAddAssign(String* s, char c);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* d, String* s);



/* Inlined UTF-8 decoder. Locals as below (q first-byte pointer, continuation loop re-indexes base + at,
 * which MW strength-reduces from a fresh p + pos); the declaration order sets retail's colouring. */
static inline void Utf8Decode(unsigned int* ch, int* len, const unsigned char* base, int at)
{
    int n;
    const unsigned char* q;
    unsigned int v;
    int c;
    int i;
    *ch = 0;
    q = base + at;
    if (q == 0) {
        *len = 0;
        return;
    }
    c = *q;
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
            v = ((1 << (6 - n)) - 1) & c;
            for (i = 1; i <= n; i++) {
                int b;
                if (!(base + at)[i]) {
                    *len = -i;
                    return;
                }
                b = (base + at)[i] & 0xFF;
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
    *ch = c;
    *len = 1;
}

int globalization_Utf8ToLocal_String(String* str)
{
#if REGION_KOR
    return 1;
#else
    unsigned int ch;
    String out;
    int pos;
    const unsigned char* p;
    int n;
    int len;
    if (!D_0055D450)
        return 0;
    if (str->l.cap & 1)
        len = str->l.size;
    else
        len = (unsigned char)str->s.size;
    if (len == 0)
        return 1;
    { String* o = (String*)((char*)&out + 0); o->l.cap = 0; o->l.size = 0; o->l.data = 0; }
    std_basic_string_char_char_traits_char_reserve(&out, len);
    pos = 0;
    p = std_basic_string_char_char_traits_char_c_str(str);
    while (pos <= len) {
        Utf8Decode(&ch, &n, p, pos);
        if (n <= 0) {
            if (n == 0)
                break;
            pos -= n;
        } else {
            if (ch < 0x10000) {
                unsigned short w = ch;
                unsigned char* page = D_0055CA90.page[(w >> 8) & 0xFF];
                unsigned char c = page ? page[w & 0xFF] : 0xFF;
                if (c != 0xFF) {
                    if (ch < 0x20)
                        std_basic_string_char_char_traits_char_opAddAssign(&out, c);
                    else
                        std_basic_string_char_char_traits_char_opAddAssign(&out, (unsigned char)(c + 0x20));
                }
            }
            pos += n;
        }
    }
    std_basic_string_char_char_traits_char_assign_basicstringR(str, &out);
    String_Dtor(&out, 0);
    return 1;
#endif
}
#undef D_0055CA90 /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_003FD740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end globalization_Utf8ToLocal_String */

/* merge_units: begin func_003FDA40 */
#pragma push /* merge_units */
typedef union NA40 { __int128 q; char c[16]; } NA40;
extern void* memset(void* d, int c, unsigned int n);
extern char* strncpy(char* d, const char* s, unsigned int n);
#if 0 /* merge_units */
extern unsigned int strlen(const char* s);
#endif /* merge_units */
#define strlen(a0) ((unsigned int)strlen((a0))) /* merge_units */



extern char Libc_Tolower(char c);
__int128 nGlobalization_MakeTag(const char* s)
{
    NA40 r;
    char* p;
    int n;
    int i;
    memset(r.c, 0, 16);
    strncpy(r.c, s, 16);
    p = r.c;
    n = strlen(p);
    for (i = 0; i < n; i++, p++)
        *p = Libc_Tolower(*p);
    return r.q;
}
#undef strlen /* merge_units */
static inline void merge_flush_func_003FDA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDA40 */

/* merge_units: begin globalization_3FDAE0 */
#pragma push /* merge_units */
typedef struct T3FDAE0 { int a; int b; char* items; } T3FDAE0;
extern char D_004BE400[];
extern int D_0055CA80;
extern char* D_0055CA48;
extern T3FDAE0* D_0055CA50;
char* nGlobalization_GetStringTag(int i)
{
    if (i < 0) return D_004BE400;
    if (i < D_0055CA80) return D_0055CA48 + i * 16;
    return D_0055CA50->items + (i - D_0055CA80) * 16;
}
static inline void merge_flush_globalization_3FDAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end globalization_3FDAE0 */

/* merge_units: begin func_003FDB40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc: localized text lookup.
 */


extern int GetIndexFromLabel(const char* key);
extern int nGlobalization_GetString_int(int id);

int nGlobalization_GetStringIndex(int key) {
    return GetIndexFromLabel((const char*)key);
}

/* Resolve a key to a string id, then to its text. */
int nGlobalization_GetString_charP(int key) {
    return nGlobalization_GetString_int(GetIndexFromLabel((const char*)key));
}
static inline void merge_flush_func_003FDB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDB40 */

/* merge_units: begin func_003FDB80 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
void cMemMan_Deallocate(int, void*, char*, int);

extern int* D_0055CA78;
int nGlobalization_GetString_int(int id)
{
    return id >= 0 ? D_0055CA78[id] : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FDB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDB80 */

/* merge_units: begin func_003FDBB0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
void Alloc_Lock(int);
void EnableIntc(int);
int std_vector_pod_int_resize(char *, int, int *);
int std_vector_deleter_1_dtor(int, int);
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
#if 0 /* merge_units */
extern int D_0055CA50;
#endif /* merge_units */
#define D_0055CA50 (*(int*)&D_0055CA50) /* merge_units */




extern char D_0055CA70[];
extern char* D_0055D460;
extern int D_0055D468;

void nGlobalization_UnloadLevelStrings(void) {
    int sp2C;
    int temp_s0;

    temp_s0 = D_0055CA50;
    if (temp_s0 != 0) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        if ((temp_s0 != 0) && (temp_s0 != 0) && (temp_s0 != 0)) {
            std_vector_deleter_1_dtor(temp_s0, 0);
        }
        cMemMan_Deallocate(0, (void*)temp_s0, "globalization.cc", REGION_KSEL(0x9B, 0x9f));
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        D_0055CA50 = 0;
        g_ProfileLockDepth -= 1;
    }
    sp2C = 0;
    std_vector_pod_int_resize(D_0055CA70, D_0055CA80, &sp2C);
    D_0055D460 = (char*)D_0055D468;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0055CA50 /* merge_units */
static inline void merge_flush_func_003FDBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDBB0 */

/* merge_units: begin func_003FDCA0 */
#pragma push /* merge_units */
#pragma mpwc_relax on

#pragma push
#pragma cplusplus on
extern "C" bool LoadStrings(void*, char*);
#pragma pop
void* cMemMan_Allocate(int, unsigned int, char*, int);
#if 0 /* merge_units */
int cMemMan_Deallocate(int, char * , char *, int);
#endif /* merge_units */



int Libc_Strcat(char *, char *);
int cArrayCapacity_Int(int *);
#if 0 /* merge_units */
int std_vector_1_reserve(char * , int);
#endif /* merge_units */
void std_vector_1_reserve(); /* merge_units */

#if 0 /* merge_units */
int std_vector_1_ctor(char * );
#endif /* merge_units */
Rel * std_vector_1_ctor(); /* merge_units */

#if 0 /* merge_units */
int std_vector_deleter_1_dtor(char * , int);
#endif /* merge_units */
#define std_vector_deleter_1_dtor(a0, a1) (std_vector_deleter_1_dtor((int)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
int sprintf(char *, char *, int);
#endif /* merge_units */
int sprintf(void*, const void*, ...); /* merge_units */

extern char D_00493A40;
extern char D_004BE440[];
#if 0 /* merge_units */
extern char * D_0055CA50;
#endif /* merge_units */
#define D_0055CA50 (*(char **)&D_0055CA50) /* merge_units */


extern unsigned char D_0055D470;

void nGlobalization_LoadLevelStrings(int arg0, char *arg1) {
    int sp13C;
    int sp138;
    int sp30[66];
    int sp20[4];
    char * temp_s0;
    char * temp_s0_2;

    Libc_Strcpy(sp30, (const void*)arg0);
    Libc_Strcat(sp30, "\\");
    Libc_Strcat(sp30, arg1);
    sprintf(sp20, "\\STRINGS%s.DAT", F_(&D_00493A40, (D_0055D470 * 4), int));
    Libc_Strcat(sp30, sp20);
    temp_s0 = D_0055CA50;
    if (temp_s0 != NULL) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        if ((temp_s0 != NULL) && (temp_s0 != NULL) && (temp_s0 != NULL)) {
            std_vector_deleter_1_dtor(temp_s0, 0);
        }
        cMemMan_Deallocate(0, (void*)temp_s0, D_004BE440, REGION_KSEL(0x9B, 0x9f));
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        D_0055CA50 = NULL;
        g_ProfileLockDepth -= 1;
    }
    sp138 = 0;
    std_vector_pod_int_resize(D_0055CA70, D_0055CA80, &sp138);
    if (D_0055CA50 == NULL) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0_2 = cMemMan_Allocate(0, 0x10, D_004BE440, REGION_KSEL(REGION_SEL(0x12C, 0x128), 0x12f));
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0_2 != NULL) {
            sp13C = 0x190;
            std_vector_1_ctor(temp_s0_2);
            std_vector_1_reserve(temp_s0_2, cArrayCapacity_Int(&sp13C));
            F_(temp_s0_2, 0xC, signed char) = 1;
        }
        D_0055CA50 = temp_s0_2;
    }
    LoadStrings((void*)D_0055CA50, sp30);
}
#undef std_vector_deleter_1_dtor /* merge_units */
#undef D_0055CA50 /* merge_units */
static inline void merge_flush_func_003FDCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDCA0 */

/* merge_units: begin func_003FDEB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc
 */


extern void std_vector_imp_1_reserve(void* a0, unsigned int a1);

/* Thunk to std_vector_imp_1_reserve. */
void std_vector_1_reserve(void* a0, unsigned int a1) {
    std_vector_imp_1_reserve(a0, a1);
}

/* Zero-initialise a three-word record. */
Rel* std_vector_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003FDEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDEB0 */

/* merge_units: begin func_003FDEE0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

#if 0 /* merge_units */
extern void std_vector_deleter_1_dtor(void* self, short del);
#endif /* merge_units */
#define std_vector_deleter_1_dtor(a0, a1) ((void)std_vector_deleter_1_dtor((int)(a0), (int)(a1))) /* merge_units */

extern void operator_delete(void* p);
void* std_vector_imp_1_dtor(void* self, short del)
{
    if (self) {
        std_vector_deleter_1_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_deleter_1_dtor /* merge_units */
static inline void merge_flush_func_003FDEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDEE0 */

/* merge_units: begin func_003FDF40 */
#pragma push /* merge_units */
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int Alloc_Lock();
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((int)(a0))) /* merge_units */

#if 0 /* merge_units */
int EnableIntc();
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((int)(a0))) /* merge_units */

#if 0 /* merge_units */
int LoadStrings();
#endif /* merge_units */
#define LoadStrings(a0, a1) (LoadStrings((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
int cMemMan_Allocate();
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((int)cMemMan_Allocate((int)(a0), (int)(a1), (void *)(a2), (int)(a3))) /* merge_units */

signed char CharMap_Load();
extern char D_0055CA40;
extern int D_0055CA74;
#if 0 /* merge_units */
extern char D_0055CA90;
#endif /* merge_units */
#define D_0055CA90 (*(char*)&D_0055CA90) /* merge_units */

#if 0 /* merge_units */
extern signed char D_0055D450;
#endif /* merge_units */
#define D_0055D450 (*(signed char*)&D_0055D450) /* merge_units */

extern int D_0055D458;

void nGlobalization_LoadCommonStrings(int arg0) {
    int sp130[68];
    int sp30[64];
    int temp_s1;

    sprintf(sp130, "%s\\COMMON\\STRINGS%s.DAT", arg0, F_(&D_00493A40, (D_0055D470 * 4), int));
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s1 = cMemMan_Allocate(0, 0x1E000, D_004BE440, REGION_KSEL(REGION_SEL(0x110, 0x10c), 0x113));
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    D_0055D458 = temp_s1;
    D_0055D460 = (char*)temp_s1;
    D_0055D468 = temp_s1;
    g_ProfileLockDepth -= 1;
    LoadStrings(&D_0055CA40, sp130);
    D_0055CA80 = D_0055CA74;
    D_0055D468 = (int)D_0055D460;
    sprintf(sp30, "%s\\COMMON\\sfo_char.map", arg0);
    D_0055D450 = CharMap_Load(&D_0055CA90, sp30);
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef LoadStrings /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef D_0055CA90 /* merge_units */
#undef D_0055D450 /* merge_units */
static inline void merge_flush_func_003FDF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDF40 */

/* merge_units: begin func_003FE090 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc: current language selection.
 */

#include "globalization_types.h"

/* Language names, indexed by language id. */
extern char D_004BE3C0[];
extern char D_004BE3C8[];
extern char D_004BE3D0[];
extern char D_004BE3D8[];
extern char D_004BE3E0[];
extern char D_004BE3E8[];
extern char D_004BE3F0[];
#if REGION_KOR
extern char KOR_004CDB90[]; /* "KOREAN" */
#endif
static void * const dat_00493A20[8] = { (void*)D_004BE3C0, (void*)D_004BE3C8, (void*)D_004BE3D0, (void*)D_004BE3D8, (void*)D_004BE3E0, (void*)D_004BE3E8, (void*)D_004BE3F0, REGION_KSEL((void*)0x0, (void*)KOR_004CDB90) };
/* STRINGS<suffix>.DAT file suffixes, indexed by language id (index 0 is ""). */
#if 0 /* merge_units */
extern char* D_00493A40[LANGUAGE_COUNT + 1];
#endif /* merge_units */
#define D_00493A40 ((char **)&D_00493A40) /* merge_units */


/* Current language id. */
#if 0 /* merge_units */
extern signed char D_0055D470;
#endif /* merge_units */
#define D_0055D470 (*(signed char*)&D_0055D470) /* merge_units */



/* File suffix of the current language. */
char* Loc_GetLanguageSuffix(void) {
    return D_00493A40[(unsigned char)D_0055D470];
}

/* Name of language `id`. */
char* nGlobalization_GetLanguageName_eLanguage(int id) {
    return ((char**)dat_00493A20)[id & 255];
}

/* Name of the current language. */
char* nGlobalization_GetLanguageName_void(void) {
    return ((char**)dat_00493A20)[(unsigned char)D_0055D470];
}

/* Current language id. */
int Loc_GetLanguage(void) {
    return D_0055D470;
}

/* Select the current language. */
void Loc_SetLanguage(int id) {
    D_0055D470 = id;
}
#undef D_00493A40 /* merge_units */
#undef D_0055D470 /* merge_units */
static inline void merge_flush_func_003FE090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FE090 */

#include "region.h"
/* headers shared by the blocks below */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#include "globalization_types.h"
void cMemMan_Deallocate(int, void*, char*, int);
void *memcpy(void*, const void*, unsigned int);
unsigned int strlen(const char *);

/* merge_units: begin func_003FE110 */
#pragma push /* merge_units */
extern unsigned char D_0055D470;
extern int sceScfGetLanguage(int);
void Language_FromSystem(int arg) {
    int r = sceScfGetLanguage(arg);
#if REGION_PAL || REGION_KOR
    switch (r) {
    case 2: D_0055D470 = 2; break;
    case 5: D_0055D470 = 3; break;
    case 4: D_0055D470 = 4; break;
    case 3: D_0055D470 = 5; break;
    case 0: D_0055D470 = 6; break;
    case 1:
    default:
        if (arg) D_0055D470 = 1;
        else D_0055D470 = 0;
        break;
    }
#else
    if (r >= 0 && r < 7) {
        switch (r) {
        case 1:
            if (arg) D_0055D470 = 1;
            else D_0055D470 = 0;
            break;
        case 2: D_0055D470 = 2; break;
        case 5: D_0055D470 = 3; break;
        case 4: D_0055D470 = 4; break;
        case 3: D_0055D470 = 5; break;
        case 0: D_0055D470 = 6; break;
        }
    } else {
        D_0055D470 = 0;
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FE110(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FE110 */

/* merge_units: begin func_003FE1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma push
#pragma inline_depth(12)
extern "C" {
extern char D_004BDC18[];
extern char D_004BDC28[];
extern char D_004BDC68[];
extern char D_004BE440[];
extern char* D_0055D460;
extern char D_0055CA70[];
void* cMemMan_Allocate(int, unsigned int, char*, int);
void cFileIO_dtor(void*,int);
void cFileMan_Close(void*);
void* cFileMan_dtor(void*, short);
void cFileMan_ctor_void(void*);
void ScriptFileBuff_open(void*,char*,int);
void* cFileMan_Read_void(void*);
int cFileMan_GetSize(void*);
void std_vector_deleter_1_clear(void*);
#define strlen(a0) ((unsigned int)strlen((a0))) /* merge_units */
char Libc_Tolower(char);
struct insert__Q23std33__vector_impTFP1UiRC1_V;
struct E_003FE800;
void insert__Q23std33__vector_impTFP1UiRC1(insert__Q23std33__vector_impTFP1UiRC1_V*, E_003FE800*, unsigned int, const E_003FE800*);
int LocEntry_GetField0_3FE640(LocEntry*);
void std_vector_charPtr_push_back_charPR_2(void*, char**);
}
struct Stream {
 void* file; int size; char hog[0x9C]; void* owned; char* a8; char* ac; int b0; int b4; unsigned char ready; char pad[3];
 Stream() { cFileMan_ctor_void(hog); file=0;size=0; }
 __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Stream() {
  cFileMan_Close(hog);
  { void* p=file; if(p) { { AllocGuard g; cFileIO_dtor(p,-1); cMemMan_Deallocate(0,p,D_004BDC28,0x45); } file=0; } }
  size=0;
  { void* p=owned; if(p) { AllocGuard g; cMemMan_Deallocate(0,p,D_004BDC18,0x4B); } }
  a8=0;owned=0;ac=0;ready=0;
  cFileMan_dtor(hog,-1);
 }
};
struct E_003FE800 { __int128 m0; };
struct Loc { int f0; int count; E_003FE800* entries; };
extern "C" bool LoadStrings(void* obj, char* name) {
 Loc* self = (Loc*)obj;
 char* str;
 Stream s;
 char key[0x10];
 ScriptFileBuff_open(&s, name, 0);
 bool ok = false;
 if (s.ready) {
  s.ac = (char*)cFileMan_Read_void(s.hog);
  s.b4 = cFileMan_GetSize(s.hog);
  s.a8 = s.ac;
  s.owned = 0;
  int* pc = (int*)s.a8; s.a8 += 4;
  int count = *pc;
  std_vector_deleter_1_clear(self);
  for (int i = 0; i < count; i++) {
   memcpy(key, s.a8, 0x10);
   s.a8 += 0x10;
   char* k = key;
   int len = strlen(k);
   for (int j = 0; j < len; j++) { *k = Libc_Tolower(*k); k++; }
   int* pn = (int*)s.a8; s.a8 += 4;
   char* tmp;
   int n = *pn;
   if (n) {
    AllocGuard g;
    tmp = (char*)cMemMan_Allocate(0, n, D_004BDC68, 0xF9);
   } else {
    tmp = 0;
   }
   if (tmp) {
    Libc_Strcpy(tmp, s.a8);
    s.a8 += ((unsigned int)(n + 3) >> 2) * sizeof(int);
   }
   Libc_Strcpy(D_0055D460, tmp);
   str = D_0055D460;
   D_0055D460 += strlen(tmp) + 1;
   {
    AllocGuard g;
    cMemMan_Deallocate(0, tmp, D_004BE440, REGION_KSEL(0x83, 0x87));
   }
   insert__Q23std33__vector_impTFP1UiRC1((insert__Q23std33__vector_impTFP1UiRC1_V*)self,
       &self->entries[self->count], 1, (const E_003FE800*)key);
   LocEntry_GetField0_3FE640((LocEntry*)D_0055CA70);
   std_vector_charPtr_push_back_charPR_2(D_0055CA70, &str);
  }
  ok = true;
 }
 return ok;
}
#pragma pop
#undef strlen /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FE1F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FE1F0 */

/* merge_units: begin func_003FE640 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc
 */

#include "types.h"
#include "globalization_types.h"

/* Getter for the first word. */
int LocEntry_GetField0_3FE640(LocEntry* self) {
    return self->unk00;
}
static inline void merge_flush_func_003FE640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FE640 */

/* merge_units: begin func_003FE650 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef union GTag { __int128 q; char c[16]; } GTag;
struct GPtr { __int128* p; __int128& operator[](int i) { return p[i]; } };
struct GLabels { int a; int count; GPtr items; int Size() { return count; } GPtr& Items() { return items; } };
extern "C" {
extern void* memset(void* d, int c, unsigned int n);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern unsigned int strlen(const char* s);
extern char Libc_Tolower(char c);
extern int D_0055CA44;


extern int D_0055CA80;
}

static inline __int128 MakeTag(const char* s)
{
    GTag tag;
    char* p;
    int n;
    int i;
    memset(tag.c, 0, 16);
    strncpy(tag.c, s, 16);
    p = tag.c;
    n = strlen(p);
    for (i = 0; i < n; i++, p++)
        *p = Libc_Tolower(*p);
    return tag.q;
}

static inline bool TagEq(const __int128& a, const __int128& b)
{
    __int128 y; __int128 x; unsigned int r; unsigned int m = 0xFFFFFFFFu;
    __asm__ volatile("lq %0, 0(%1)" : "=r"(x) : "r"(&a));
    __asm__ volatile("lq %0, 0(%1)" : "=r"(y) : "r"(&b));
    __asm__ volatile("pceqw %0, %1, %2" : "=r"(x) : "r"(x), "r"(y));
    __asm__ volatile("ppach %0, %1, %2" : "=r"(r) : "r"(x), "r"(x));
    bool res = !(r < m);
    return res;
}

extern "C" int GetIndexFromLabel(const char* label)
{
    if (!label)
        return -1;
    {
        __int128 lab;
        int i;
        int size;
        lab = MakeTag(label);
        size = D_0055CA44;
        for (i = 0; i < size; i++) {
            __int128 l = ((__int128*)D_0055CA48)[i];
            if (TagEq(l, lab))
                return i;
        }
        if (!D_0055CA50)
            return -1;
        size = ((GLabels*)D_0055CA50)->Size();
        for (i = 0; i < size; i++) {
            __int128 l = ((GLabels*)D_0055CA50)->Items().p[i];
            if (TagEq(l, lab))
                return i + D_0055CA80;
        }
        return -1;
    }
}
static inline void merge_flush_func_003FE650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FE650 */

/* merge_units: begin func_003FE800 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0)

extern "C" char D_004BE4D0[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_CNT(insert__Q23std33__vector_impTFP1UiRC1, E_003FE800, 0x600000, 0x300000, D_004BE4D0, D_004BE530, 0x5C, std_swap_vectordeleterR_vectordeleterR_46, extern char D_004BE520[];, *tcount = 0; { E_003FE800* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE520, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_003FE800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FE800 */

/* merge_units: begin func_003FEC90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc: pointer-vector swap.
 */


/* Swap the contents of two pointer vectors. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003FEC90 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_46(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_46 mu_func_003FEC90::std_swap_vectordeleterR_vectordeleterR_46 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_46 /* merge_units */
static inline void merge_flush_func_003FEC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FEC90 */

/* merge_units: begin func_003FECD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct E_3FECD0 { __int128 q; E_3FECD0(const E_3FECD0& o) { q = o.q; } };
struct Vec_3FECD0 { unsigned int cap; unsigned int count; E_3FECD0* data; };
typedef struct Err_3FECD0 { char pad[0xC]; void* stream; } Err_3FECD0;
extern "C" {
#if 0 /* merge_units */
extern Err_3FECD0* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(Err_3FECD0 **)&_impure_ptr) /* merge_units */

extern char D_004BE520[];
extern char D_004BE530[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void Libc_Abort(void);
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
namespace mu_func_003FECD0 { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_func_003FECD0::Libc_Fprintf /* merge_units */

#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_46(Vec_3FECD0* a, Vec_3FECD0* b);
#endif /* merge_units */
namespace mu_func_003FECD0 { extern "C" void std_swap_vectordeleterR_vectordeleterR_46(Vec_3FECD0* a, Vec_3FECD0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_46 mu_func_003FECD0::std_swap_vectordeleterR_vectordeleterR_46 /* merge_units */


void std_vector_deleter_cKeyframe_float_clear(Vec_3FECD0* a);
}

static inline E_3FECD0* Alloc_3FECD0(unsigned int n) { AllocGuard g; return (E_3FECD0*)cMemMan_Allocate(0, n * sizeof(E_3FECD0), D_004BE530, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_imp_1_reserve(void* obj, unsigned int n0)
{
    Vec_3FECD0* v0 = (Vec_3FECD0*)obj;
    Vec_3FECD0* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x600000) {
            Libc_Fprintf(_impure_ptr->stream, "vector::reserve length error\n");
            Libc_Abort();
        }
        {
            E_3FECD0* d; E_3FECD0* s; E_3FECD0* e; Vec_3FECD0 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3FECD0(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3FECD0(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_46(&tmp, v);
            tmp.count = 0;
            {
                E_3FECD0* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE520, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef _impure_ptr /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_46 /* merge_units */
static inline void merge_flush_func_003FECD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FECD0 */
