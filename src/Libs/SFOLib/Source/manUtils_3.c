/*
 * Libs/SFOLib/Source/manUtils: 17 files, 00401DE0-00403310
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00401DE0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct KS00401DE0 { char pad0[0xCC]; unsigned int count; char pad1[0xBC10 - 0xD0]; __int128 keys[1]; } KS00401DE0;
static inline int ks00401DE0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
unsigned int FindTextureNumber__7MonsterF1(KS00401DE0* s, __int128 key) {
    unsigned int i;
    for (i = 0; i < s->count; i++) {
        if (ks00401DE0eq(key, s->keys[i]))
            return i;
    }
    return 0;
}
static inline void merge_flush_func_00401DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00401DE0 */

/* merge_units: begin Monster_CountPartsAndTexByName */
#pragma push /* merge_units */
/* pand/pnor/por/pceqw/ppach/pcpyld are MMI instructions with no C spelling. */
typedef struct KS00401E40 {
    char pad0[0x30];
    __int128 m30;
    char pad40[0x10];
    __int128 m50;
    char pad60[0x60];
    unsigned int count;
    char padC4[0x2C10 - 0xC4];
    __int128 keys[1];
} KS00401E40;
extern char g_AgentPartCache[];
#if 0 /* merge_units */
int Monster_CountTexByName(KS00401E40* s, __int128 key, int* out, int mode, int a, int b);
#endif /* merge_units */
int Monster_CountTexByName(); /* merge_units */




static inline int ks00401E40eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 ks00401E40and(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 ks00401E40or(__int128 a, __int128 b) {
    __int128 r;
    asm { por r, a, b }
    return r;
}
static inline __int128 ks00401E40not(__int128 a) {
    __int128 r;
    asm { pnor r, a, a }
    return r;
}
static inline __int128 ks00401E40from(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline int ks00401E40meq(__int128 m, __int128 a, __int128 b) {
    return ks00401E40eq(ks00401E40and(m, a), ks00401E40and(m, b));
}
/* (sub & ~mask) | (k & mask), mask at g_AgentPartCache + 0x60; in-place pands give retail registers. */
static inline __int128 Splice(__int128 sub, __int128 k) { __int128 m = *(__int128*)(g_AgentPartCache + 0x60); __int128 nm = ks00401E40not(m); asm { pand m, k, m } asm { pand k, sub, nm } return ks00401E40or(k, m); }
int Monster_CountPartsAndTexByName(KS00401E40* s, __int128 key, __int128 sub, int* out, int mode, int a, int b)
{
    __int128 mask = s->m50;
    __int128 cmp;
    int n = 0;
    unsigned int i;
    if (mode == 1)
        cmp = ks00401E40from(50);
    if (mode == 0)
        cmp = ks00401E40from(49);
    for (i = 0; i < s->count; i++) {
        if (!ks00401E40meq(s->m30, s->keys[i], cmp)
            && ks00401E40meq(mask, s->keys[i], key)) {
            int r = -1;
            int got = Monster_CountTexByName(s, Splice(sub, s->keys[i]), &r, mode, a, b);
            if (ks00401E40eq(key, s->keys[i])) {
                *out = n;
                if (r != -1)
                    *out = n + r;
            }
            if (got)
                n += got;
            else
                n++;
        }
    }
    return n;
}
static inline void merge_flush_func_00401E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Monster_CountPartsAndTexByName */

/* merge_units: begin func_00401FF0 */
#pragma push /* merge_units */
/* Monster_CountTexByName: counts the colour keys of the part cache usable for a key: same lod digit
 * ('1'/'2' by mode), same masked pattern (m50, or m50|m70 with flag 4), optionally the
 * matching tone digit (flag 1), the same or 'LA' pattern under m60 (flag 2) and, with
 * flag 8, not repeating the previous accepted key; stores the index of an exact match. */
typedef struct KTex { short a; short b; } KTex;
typedef struct KState {
    __int128 m00;
    char pad10[0x10];
    __int128 m20;
    __int128 m30;
    __int128 m40;
    __int128 m50;
    __int128 m60;
    __int128 m70;
    char pad80[0x10];
    __int128 m90;
    char padA0[0x10];
    __int128 mB0;
    char padC0[0xC];
    unsigned int count;
    char padD0[0xE4 - 0xD0];
    unsigned int nE4;
    void* pE8;
    char padEC[0x1410 - 0xEC];
    KTex tex[0x2A00];
    __int128 keys[0x600];
} KState;
/* 128-bit key masking/compare: MMI pand/por/pceqw/ppach/pcpyld have no C equivalent */
static inline __int128 kor(__int128 a, __int128 b) {
    __int128 r;
    asm { por r, a, b }
    return r;
}
static inline __int128 kfrom(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline __int128 kpair(__int128 hi, __int128 lo) {
    __int128 r;
    asm { pcpyld r, hi, lo }
    return r;
}
static inline int keq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline int kmeq(__int128 m, __int128 a, __int128 b) {
    __int128 y;
    long long x;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int kmeqB(__int128 b, __int128 a, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int kmeqD(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int flagok(__int128 k, int flag) {
    signed char* p = (signed char*)&k;
    int ok;
    if (flag == 0) ok = 1;
    else if (p[9] == '_') ok = 1;
    else if (p[9] == flag) ok = 1;
    else ok = 0;
    return ok;
}
int Monster_CountTexByName(KState* s, __int128 key, int* found, int mode, int flag, unsigned int flags)
{
    int cnt;
    __int128 K2;
    __int128 v;
    __int128 m50;
    __int128 prev;
    unsigned int i;
    cnt = 0;
    prev = key;
    m50 = s->m50;
    K2 = kpair(0x4C, 0x4C410000LL << 32);
    if (flags & 4)
        m50 = kor(s->m70, m50);
    if (mode == 1)
        v = kfrom(50);
    if (mode == 0)
        v = kfrom(49);
    for (i = 0; i < s->count; i++) {
        if (kmeqB(v, s->keys[i], s->m30))
            continue;
        if (!kmeq(m50, s->keys[i], key))
            continue;
        if ((flags & 1) && !flagok(s->keys[i], flag))
            continue;
        if ((flags & 2) && !kmeqB(key, s->keys[i], s->m60) && !kmeqD(s->keys[i], K2, s->m60))
            continue;
        if ((flags & 8) && cnt != 0 && kmeqB(prev, s->keys[i], s->m60))
            continue;
        prev = s->keys[i];
        if (keq(key, prev))
            *found = cnt;
        cnt++;
    }
    return cnt;
}
static inline void merge_flush_func_00401FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00401FF0 */

/* merge_units: begin func_00402200 */
#pragma push /* merge_units */
typedef struct KS00402200 {
    char pad0[0x30];
    __int128 m30;
    char pad40[0x10];
    __int128 m50;
    char pad60[0x10];
    __int128 m70;
    char pad80[0x40];
    unsigned int count;
    char padC4[0x2C10 - 0xC4];
    __int128 keys[1];
} KS00402200;
static inline int ks00402200eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 ks00402200and(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 ks00402200or(__int128 a, __int128 b) {
    __int128 r;
    asm { por r, a, b }
    return r;
}
static inline __int128 ks00402200from(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline int ks00402200meq(__int128 m, __int128 a, __int128 b) {
    return ks00402200eq(ks00402200and(m, a), ks00402200and(m, b));
}
int Monster_CountPartsByName(KS00402200* s, __int128 key, int* out, int mode, __int128 cmp)
{
    __int128 mask = s->m50;
    unsigned int i;
    int n = 0;
    if (cmp)
        mask = ks00402200or(s->m70, mask);
    if (mode == 1)
        cmp = ks00402200from(50);
    if (mode == 0)
        cmp = ks00402200from(49);
    for (i = 0; i < s->count; i++) {
        if (!ks00402200meq(s->m30, s->keys[i], cmp)
            && ks00402200meq(mask, s->keys[i], key)) {
            if (ks00402200eq(key, s->keys[i]))
                *out = n;
            n++;
        }
    }
    return n;
}
static inline void merge_flush_func_00402200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00402200 */

/* merge_units: begin func_004022E0 */
#pragma push /* merge_units */
typedef struct KP4022E0 { short a, b; } KP4022E0;
typedef struct KO4022E0 { char pad0[0x10]; __int128 val; } KO4022E0;
typedef struct KS4022E0 {
    __int128 m0;
    char pad10[0x10];
    __int128 m20;
    __int128 m30;
    char pad40[0x10];
    __int128 m50;
    char pad60[0x30];
    __int128 m90;
    char padA0[0x10];
    __int128 mB0;
    char padC0[0xC];
    unsigned int count;
    char padD0[0x1410 - 0xD0];
    KP4022E0 pairs[(0xBC10 - 0x1410) / 4];
    __int128 keys[1];
} KS4022E0;
extern char D_004BE760[];
extern int Libc_Strncmp(const char*, const char*, int);
static inline int ks4022E0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 ks4022E0and(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 ks4022E0xor(__int128 a, __int128 b) {
    __int128 r;
    asm { pxor r, a, b }
    return r;
}
static inline __int128 ks4022E0from(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline int ks4022E0meq(__int128 m, __int128 a, __int128 b) {
    __int128 y = ks4022E0and(m, b);
    __int128 x = ks4022E0and(m, a);
    return ks4022E0eq(x, y);
}
static inline int ks4022E0meqB(__int128 b, __int128 a, __int128 m) {
    __int128 y = ks4022E0and(m, b);
    __int128 x = ks4022E0and(m, a);
    return ks4022E0eq(x, y);
}
void Monster_FindTheTexture(KS4022E0* s, __int128 key, KO4022E0* out, short* pa, short* pb, int mode, char c)
{
    __int128 k2;
    __int128 mask1;
    __int128 mask2;
    __int128 k;
    __int128 cmp;
    unsigned int i;
    char* p;
    p = (char*)&key;
    mask1 = s->m90;
    k2 = 0;
    ((char*)&k2)[9] = c;
    mask2 = s->m50;
    k = ks4022E0and(mask1, key);
    if (p[4] == 'X') {
        mask1 = ks4022E0xor(s->mB0, mask1);
        mask2 = ks4022E0xor(s->mB0, mask2);
    }
    if (mode == 1)
        cmp = ks4022E0from(50);
    if (mode == 0)
        cmp = ks4022E0from(49);
    for (i = 0; i < s->count; i++) {
        if (ks4022E0eq(*(__int128*)&key, s->keys[i]) && ks4022E0meq(s->m20, s->keys[i], k2))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0eq(*(__int128*)&key, s->keys[i]) && ks4022E0meqB(s->m0, s->keys[i], s->m20))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0meq(mask1, s->keys[i], k) && !ks4022E0meq(s->m30, s->keys[i], cmp)
            && ks4022E0meq(s->m20, s->keys[i], k2))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0meq(mask1, s->keys[i], k) && !ks4022E0meq(s->m30, s->keys[i], cmp)
            && ks4022E0meqB(s->m0, s->keys[i], s->m20))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0meq(mask2, s->keys[i], k) && !ks4022E0meq(s->m30, s->keys[i], cmp)
            && ks4022E0meq(s->m20, s->keys[i], k2))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0meq(mask2, s->keys[i], k) && !ks4022E0meq(s->m30, s->keys[i], cmp)
            && ks4022E0meqB(s->m0, s->keys[i], s->m20))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    Libc_Strncmp(p + 6, D_004BE760, 3);
    out->val = key;
    *pa = s->pairs[0].a;
    *pb = s->pairs[0].b;
}
static inline void merge_flush_func_004022E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004022E0 */

/* merge_units: begin func_004027E0 */
#pragma push /* merge_units */
typedef struct KS004027E0 { char pad0[0xCC]; unsigned int count; char pad1[0xBC10 - 0xD0]; __int128 keys[1]; } KS004027E0;
static inline int ks004027E0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
unsigned int FindTex__7MonsterF1(KS004027E0* s, __int128 key) {
    unsigned int i;
    for (i = 0; i < s->count; i++) {
        if (ks004027E0eq(key, s->keys[i]))
            return i;
    }
    return -1;
}
static inline void merge_flush_func_004027E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004027E0 */

/* merge_units: begin func_00402840 */
#pragma push /* merge_units */
typedef struct SklFile_h5 {
    int unk0;
    char name[0x9C];
} SklFile_h5;
extern signed char D_00493A60;
extern char D_0055D510[];
extern char D_0055D950[];
#if 0 /* merge_units */
extern void cFileMan_ctor_void(SklFile_h5* f);
#endif /* merge_units */
void* cFileMan_ctor_void(void* entry); /* merge_units */
#define cFileMan_ctor_void(a0) ((void)cFileMan_ctor_void((void *)(a0))) /* merge_units */

extern void cFileMan_EncodeFilename_charP_cFileIOP_bool(SklFile_h5* f, char* path, int a, int b);
#if 0 /* merge_units */
extern int cFileMan_Open(SklFile_h5* f);
#endif /* merge_units */
int cFileMan_Open(void*); /* merge_units */
#define cFileMan_Open(a0) (cFileMan_Open((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int cFileMan_GetSize(SklFile_h5* f);
#endif /* merge_units */
int cFileMan_GetSize(void*); /* merge_units */
#define cFileMan_GetSize(a0) (cFileMan_GetSize((void *)(a0))) /* merge_units */

extern void* cFileMan_Read_void(SklFile_h5* f);
#if 0 /* merge_units */
extern void cFileMan_Close(SklFile_h5* f);
#endif /* merge_units */
void cFileMan_Close(void*); /* merge_units */
#define cFileMan_Close(a0) (cFileMan_Close((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void* cFileMan_dtor(void* f, short flags);
#endif /* merge_units */
void* cFileMan_dtor(void* entry, short flags); /* merge_units */
#define cFileMan_dtor(a0, a1) ((void)cFileMan_dtor((void *)(a0), (a1))) /* merge_units */

extern int sprintf(char* buf, const char* fmt, ...);
extern void SKL_ConvertSKL(char* dst, void* text, int len);
void Monster_LoadMenSKLs(void* self, char* skelPath, char* animPath)
{
    D_00493A60 = 0;
    {
        SklFile_h5 f;
        cFileMan_ctor_void(&f);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&f, skelPath, 0, 0);
        if ((unsigned char)cFileMan_Open(&f)) {
            char msg[128];
            sprintf(msg, "Failed to open %s in LoadSKL\n", f.name);
            cFileMan_dtor(&f, -1);
        } else {
            int len = cFileMan_GetSize(&f);
            SKL_ConvertSKL(D_0055D510, cFileMan_Read_void(&f), len);
            cFileMan_Close(&f);
            cFileMan_dtor(&f, -1);
        }
    }
    {
        SklFile_h5 f;
        cFileMan_ctor_void(&f);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&f, animPath, 0, 0);
        if ((unsigned char)cFileMan_Open(&f)) {
            char msg[128];
            sprintf(msg, "Failed to open %s in LoadSKL\n", f.name);
            cFileMan_dtor(&f, -1);
        } else {
            int len = cFileMan_GetSize(&f);
            SKL_ConvertSKL(D_0055D950, cFileMan_Read_void(&f), len);
            cFileMan_Close(&f);
            cFileMan_dtor(&f, -1);
        }
    }
}
#undef cFileMan_ctor_void /* merge_units */
#undef cFileMan_Open /* merge_units */
#undef cFileMan_GetSize /* merge_units */
#undef cFileMan_Close /* merge_units */
#undef cFileMan_dtor /* merge_units */
static inline void merge_flush_func_00402840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00402840 */

/* merge_units: begin func_004029B0 */
#pragma push /* merge_units */
/* Monster_LoadLights (004029B0) - manUtils.cc */
#pragma cplusplus on
#include "alloc_guard.h"

/* lq/sq quadword copies and VU0 math have no C equivalent; the unused xx keeps retail's dead addius */
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o) { const cVector* ps = &o; cVector* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    cVector& operator=(const cVector& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct cMatrix { float m[4][4];
    cMatrix() {}
    cMatrix(const cVector& a, const cVector& b, const cVector& c, const cVector& d);
    cMatrix& operator=(const cMatrix& o) { __int128 a, b; const cMatrix* p = &o; asm volatile { lq a, 0x0(p); lq b, 0x10(p); sq a, 0x0(this); lq a, 0x20(p); sq b, 0x10(this); lq b, 0x30(p); sq a, 0x20(this); sq b, 0x30(this) } return *this; }
} __attribute__((aligned(16)));
struct cFileMan { char b[0x9C]; };
struct Monster;

extern "C" {
extern char D_004BE790[];
extern char D_004BE7A0[];
extern char D_004BE7E8[];
extern char D_004BE7F0[];
#if 0 /* merge_units */
void cFileMan_ctor_charP_cFileIOP_bool(cFileMan* f, char* name, void* io, int b);
#endif /* merge_units */
void* cFileMan_ctor_charP_cFileIOP_bool(void* entry, const char* name, void* handle, int extra); /* merge_units */
#define cFileMan_ctor_charP_cFileIOP_bool(a0, a1, a2, a3) ((void)cFileMan_ctor_charP_cFileIOP_bool((void *)(a0), (const char *)(a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
int cFileMan_Open(cFileMan* f);
#endif /* merge_units */
#define cFileMan_Open(a0) (cFileMan_Open((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
int cFileMan_GetSize(cFileMan* f);
#endif /* merge_units */
#define cFileMan_GetSize(a0) (cFileMan_GetSize((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cFileMan_Read_charPP_int(cFileMan* f, char** p, int size);
#endif /* merge_units */
int cFileMan_Read_charPP_int(void*, char**, int); /* merge_units */
#define cFileMan_Read_charPP_int(a0, a1, a2) ((void)cFileMan_Read_charPP_int((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void cFileMan_Close(cFileMan* f);
#endif /* merge_units */
#define cFileMan_Close(a0) (cFileMan_Close((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
void* cFileMan_dtor(void* f, short del);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) ((void)cFileMan_dtor((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
int Libc_Strncmp(const char* a, const char* b, int n);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((a0), (a1), (a2))) /* merge_units */



int Libc_Sscanf(const char* s, const char* fmt, ...);
int cMemMan_Deallocate(int pool, void* p, char* file, int line);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(cMatrix* m, cVector* a, cVector* b, cVector* c, cVector* d);
}

/* quadword clear loop (sq zero) */
static inline void QZero(void* d0, int n0) { int n = n0; void* d = d0;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}
static inline void Normalize(cVector* v) {
    asm {
        lqc2 vf1, 0x0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(v)
    }
}

inline cMatrix::cMatrix(const cVector& a, const cVector& b, const cVector& c, const cVector& d) { cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(this, (cVector*)&a, (cVector*)&b, (cVector*)&c, (cVector*)&d); }
extern "C" void Monster_LoadLights(Monster* self, char* path, cMatrix* theLightColor, cMatrix* theLightMat) {
    cVector lightDir[4];
    cFileMan lightFile;
    int size;
    char* lightData;
    char* data;
    char* end;
    int lightsFound;
    cMatrix m;
    cVector c;
    int aFlag;
    int count;
    char name[256];
    char type[256];
    float intensity;
    int i;

    cFileMan_ctor_charP_cFileIOP_bool(&lightFile, path, 0, 0);
    if (!(unsigned char)cFileMan_Open(&lightFile)) {
        size = cFileMan_GetSize(&lightFile);
        lightData = 0;
        cFileMan_Read_charPP_int(&lightFile, &lightData, size);
        cFileMan_Close(&lightFile);
        data = lightData;
        lightsFound = 0;
        end = data + size;
        *end = '\n';
        QZero(theLightColor, 4);
        while (data < end) {
            if (Libc_Strncmp(data, D_004BE790, 5) == 0) {
                while (*data != '\r' && *data != '\n') data++;
                while (*data == '\r' || *data == '\n') data++;
                while (*data != '\r' && *data != '\n') data++;
                while (*data == '\r' || *data == '\n') data++;
                do {
                    count = Libc_Sscanf(data, D_004BE7A0, name, &aFlag, type,
                        &m.m[0][0], &m.m[0][1], &m.m[0][2],
                        &m.m[1][0], &m.m[1][1], &m.m[1][2],
                        &m.m[2][0], &m.m[2][1], &m.m[2][2],
                        &m.m[3][0], &m.m[3][1], &m.m[3][2],
                        &c.x, &c.y, &c.z, &intensity);
                    if (count == 19 && Libc_Strncmp(type, D_004BE7E8, 6) == 0 && lightsFound < 4) {
                        lightDir[lightsFound].x = m.m[2][0];
                        lightDir[lightsFound].y = m.m[2][1];
                        lightDir[lightsFound].z = m.m[2][2];
                        theLightColor->m[lightsFound][0] = 128.0f * (intensity * c.x);
                        theLightColor->m[lightsFound][1] = 128.0f * (intensity * c.y);
                        theLightColor->m[lightsFound][2] = 128.0f * (intensity * c.z);
                        lightsFound++;
                    }
                    while (*data != '\r' && *data != '\n') data++;
                    while (*data == '\r' || *data == '\n') data++;
                } while (count == 19);
                break;
            }
            while (*data != '\r' && *data != '\n') data++;
            while (*data == '\r' || *data == '\n') data++;
        }
        {
            char* p = lightData;
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE7F0, 2746);
        }
    } else {
        lightDir[0] = cVector(0.0f, 0.5f, -1.5f, 0.0f);
        lightDir[1] = cVector(1.5f, 0.5f, 0.5f, 0.0f);
        lightDir[2] = cVector(-1.5f, 0.5f, 0.5f, 0.0f);
        lightDir[3] = cVector(0.5f, 0.5f, 0.5f, 0.0f);
        *(cVector*)theLightColor->m[0] = cVector(0.2f, 0.2f, 0.2f, 0.0f);
        *(cVector*)theLightColor->m[1] = cVector(0.3f, 0.3f, 0.3f, 0.0f);
        *(cVector*)theLightColor->m[2] = cVector(0.9f, 0.9f, 0.9f, 0.0f);
        *(cVector*)theLightColor->m[3] = cVector(0.0f, 0.0f, 0.0f, 0.0f);
    }
    for (i = 0; i < 4; i++)
        { cVector* xx = &lightDir[i]; Normalize(&lightDir[i]); }
    *theLightMat = cMatrix(lightDir[0], lightDir[1], lightDir[2], lightDir[3]);
    cFileMan_dtor(&lightFile, -1);
}
#undef cFileMan_ctor_charP_cFileIOP_bool /* merge_units */
#undef cFileMan_Open /* merge_units */
#undef cFileMan_GetSize /* merge_units */
#undef cFileMan_Read_charPP_int /* merge_units */
#undef cFileMan_Close /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef Libc_Strncmp /* merge_units */
static inline void merge_flush_func_004029B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004029B0 */

/* merge_units: begin func_00403040 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef __int128 u_long128;
struct cArray { int cap; int count; char** data; unsigned char canExpand; };
struct Monster {
    char pad0[0xC0];
    unsigned int monsterPartCount;
    unsigned int monsterHandFaceCount;
    unsigned int monsterCoreCount;
    unsigned int manTexCount;
    unsigned int texCoreCount;
    u_long128* savedPartNames;
    u_long128* savedTexNames;
    unsigned int savedPartCount;
    unsigned int savedTexCount;
    char pad1[0x2C10 - 0xE4];
    u_long128 monsterPartNames[(0xBC10 - 0x2C10) / 16];
    u_long128 texNames[1024];
};
extern "C" {
extern u_long128 D_005716E0;
void* cMemMan_Allocate(int pool, int size, char* file, int line);
char* strchr(const char* s, int c);
void strCpyPad(char* dst, int n, char* src);
}
static inline void QCopy(void* d0, void* s0, int n0) { void* d; int n; u_long128 t; void* s; n = n0; d = d0; s = s0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline long long QEq(u_long128 a, u_long128 b) {
 u_long128 t;
 long long r;
 asm {
 pceqw t, a, b
 ppach r, t, t
 }
 return r;
}
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
extern "C" void Monster_HideLockedPartsTex(Monster* self, cArray* names) {
    u_long128 partName;
    unsigned int texNumber;
    unsigned int partNumber;
    int found;
    int count;
    char* dot;
    int i;
    count = names->count;
    if (self->savedPartNames == 0) {
        { u_long128* t; { int sz = self->monsterPartCount * 16; AllocGuard g; t = (u_long128*)cMemMan_Allocate(0, sz, D_004BE7F0, 0xA3C); } self->savedPartNames = t; }
        { u_long128* t; { int sz = self->manTexCount * 16; AllocGuard g; t = (u_long128*)cMemMan_Allocate(0, sz, D_004BE7F0, 0xA3D); } self->savedTexNames = t; }
        self->savedPartCount = self->monsterPartCount;
        self->savedTexCount = self->manTexCount;
        QCopy(self->savedPartNames, self->monsterPartNames, self->savedPartCount);
        QCopy(self->savedTexNames, self->texNames, self->savedTexCount);
    }
    for (i = 0; i < count; i++) {
        found = 0;
        dot = strchr(names->data[i], '.'); switch ((int)dot) { case 0: break; default: continue; }
        strCpyPad((char*)&partName, 15, names->data[(int)i]);
        for (partNumber = 0; partNumber < self->monsterPartCount; partNumber++) {
            /* address arithmetic written this way to get retail's idx+self addu order */
            dot = (char*)&self->monsterPartCount + partNumber*16 - 0xC0;
            if (QEq(partName, *(u_long128*)(dot + 0x2C10)) == -1) { found = 1; *(u_long128*)(dot + 0x2C10) = D_005716E0; }
        }
        if (!found) {
            for (texNumber = 0; texNumber < self->manTexCount; texNumber++) {
                dot = (char*)&self->monsterPartCount + texNumber*16 - 0xC0;
                if (QEq(partName, *(u_long128*)(dot + 0xBC10)) == -1) *(u_long128*)(dot + 0xBC10) = D_005716E0;
            }
        }
    }
}
static inline void merge_flush_func_00403040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403040 */

/* merge_units: begin func_00403310 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */

#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */


#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char D_004BE7F0[];
#endif /* merge_units */
#define D_004BE7F0 ((char*)&D_004BE7F0) /* merge_units */

/* quad copy loop idiom as in src\main\cLightMan_RemoveLight.c (retail uses a hand-written addi) */
static inline void QMove(void* d, void* s, int n) {
    __int128 t;
    int nn = n; void* ss = s; void* dd = d;
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu dd, dd, 0x10
        addi nn, nn, -1
        addiu ss, ss, 0x10
        bgtz nn, lp
        sq t, -0x10(dd)
        .set reorder
    }}
struct Obj {
    char pad0[0xD4];
    void* bufA;
    void* bufB;
    int nA;
    int nB;
    char padE4[0x2C10 - 0xE4];
    char saveA[0xBC10 - 0x2C10];
    char saveB[0x10];
};
extern "C" void Monster_RestoreLockedPartsTex(Obj* o)
{
    void* s = o->bufA;
    if (s) {
        QMove(o->saveA, s, o->nA);
        QMove(o->saveB, o->bufB, o->nB);
        {
            void* p = o->bufA;
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0xA28);
        }
        {
            void* p = o->bufB;
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0xA29);
        }
        o->bufA = 0;
        o->bufB = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00403310(void) {}
#undef D_004BE7F0 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403310 */

/* merge_units: begin func_00403490 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "fileman_entry.h"
extern "C" {


extern char D_004BE800[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */

int cFileMan_Open(void*);
int cFileMan_GetSize(void*);
int cFileMan_Read_charPP_int(void*, char**, int);
void cFileMan_Close(void*);
int Libc_Sscanf(const char*, const char*, ...);
}
inline int AtEnd(char* a, char* b) { return a >= b; }
struct SortEnt { char name[16]; int a, b, c, d, e, f, g, h; };
struct App { char pad[0xEC]; int count; char pad2[0x11C10 - 0xF0]; SortEnt ents[1]; };
extern "C" void Monster_ReadSortTable(App* self, char* path) {
 if (self->count != 0) return;
 FileManEntry fe;
 char* buf;
 cFileMan_ctor_charP_cFileIOP_bool(&fe, path, 0, 0);
 int count = 0;
 if ((unsigned char)cFileMan_Open(&fe)) { cFileMan_dtor(&fe, -1); return; }
 int size = cFileMan_GetSize(&fe);
 int blocks = (size + 0x10) >> 4;
 char* p;
 {
  AllocGuard g;
  p = (char*)cMemMan_Allocate(0, blocks << 4, D_004BE7F0, 0x9E8);
 }
 buf = p;
 cFileMan_Read_charPP_int(&fe, &buf, size);
 cFileMan_Close(&fe);
 char* base = buf;
 char* dst = base;
 char* src = base;
 char* end = base + size;
 while (src < end) {
  int c = *src++;
  *dst++ = c;
  if (c == 0) dst--;
  if (c == '#') dst--;
  if (c == '$') dst--;
  if (c == '*') dst--;
  if (c == '\t') dst--;
  if (c == '\n') dst--;
  if (c == '/') {
   c = *src++;
   while (!AtEnd(src, end) && c != '\r') c = *src++;
  }
  if (c == '\r') {
   dst[-1] = 0;
   src++;
   int r = Libc_Sscanf(base, D_004BE800, self->ents[count].name, &self->ents[count].a, &self->ents[count].b, &self->ents[count].c, &self->ents[count].d, &self->ents[count].e, &self->ents[count].f, &self->ents[count].g, &self->ents[count].h);
   if (r == 9) { count++; }
   else if (r != -1) { *(__int128*)self->ents[count].name = 0; }
   dst = base;
  }
 }
 self->count = count;
 char* q = buf;
 {
  AllocGuard g;
  cMemMan_Deallocate(0, q, D_004BE7F0, 0xA1D);
 }
 cFileMan_dtor(&fe, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00403490(void) {}
#undef cMemMan_Allocate /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403490 */

/* merge_units: begin func_004037F0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct FileMan { char pad[0x9C]; } FileMan;
typedef struct Obj37F0 { char pad[0xE4]; int count; __int128* buf; } Obj37F0;
extern "C" {
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
void Alloc_Lock(int id);
void EnableIntc(int id);


#if 0 /* merge_units */
extern void cFileMan_ctor_charP_cFileIOP_bool(FileMan* f, char* name, int a, int b);
#endif /* merge_units */
#define cFileMan_ctor_charP_cFileIOP_bool(a0, a1, a2, a3) ((void)cFileMan_ctor_charP_cFileIOP_bool((void *)(a0), (const char *)(a1), (void *)(a2), (a3))) /* merge_units */



#if 0 /* merge_units */
extern int cFileMan_Open(FileMan* f);
#endif /* merge_units */
#define cFileMan_Open(a0) (cFileMan_Open((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern int cFileMan_GetSize(FileMan* f);
#endif /* merge_units */
#define cFileMan_GetSize(a0) (cFileMan_GetSize((void *)(a0))) /* merge_units */



extern void* cMemMan_Allocate(int pool, int size, char* file, int line);


#if 0 /* merge_units */
extern int cFileMan_Read_charPP_int(FileMan* f, __int128** out, int size);
#endif /* merge_units */
#define cFileMan_Read_charPP_int(a0, a1, a2) (cFileMan_Read_charPP_int((void *)(a0), (char * *)(a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern void cFileMan_Close(FileMan* f);
#endif /* merge_units */
#define cFileMan_Close(a0) (cFileMan_Close((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void* cFileMan_dtor(void* f, short a);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) ((void)cFileMan_dtor((void *)(a0), (a1))) /* merge_units */



void Monster_LoadSwapRules(Obj37F0* s, char* name);
}
static inline long long iszero(__int128 a) {
    __int128 t;
    long long r;
    asm {
        pceqw t, zero, a
        ppach r, t, t
    }
    return r;
}
void Monster_LoadSwapRules(Obj37F0* s, char* name)
{
    FileMan fm;
    int size;
    __int128* end;
    __int128* p;
    void* mem;
    cFileMan_ctor_charP_cFileIOP_bool(&fm, name, 0, 0);
    if (!(unsigned char)cFileMan_Open(&fm)) {
        size = cFileMan_GetSize(&fm);
        if (g_ProfileLockEnabled) Alloc_Lock(9);
        g_ProfileLockDepth++;
        mem = cMemMan_Allocate(0, size, D_004BE7F0, 0x9B5);
        if (g_ProfileLockEnabled) EnableIntc(9);
        g_ProfileLockDepth--;
        s->buf = (__int128*)mem;
        cFileMan_Read_charPP_int(&fm, &s->buf, size);
        cFileMan_Close(&fm);
        p = s->buf;
        if (p) {
            end = (__int128*)((char*)p + size);
            while (iszero(*p) != -1 && p < end) {
                s->count++;
                p += 8;
            }
        }
    }
    cFileMan_dtor(&fm, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004037F0(void) {}
#undef cFileMan_ctor_charP_cFileIOP_bool /* merge_units */
#undef cFileMan_Open /* merge_units */
#undef cFileMan_GetSize /* merge_units */
#undef cFileMan_Read_charPP_int /* merge_units */
#undef cFileMan_Close /* merge_units */
#undef cFileMan_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004037F0 */

/* merge_units: begin func_00403940 */
#pragma push /* merge_units */
typedef struct P_403940 { short a; short b; } P_403940;
typedef struct S_403940 {
    char pad0[0xD0];
    unsigned int count;
    char padD4[0x810 - 0xD4];
    short t[(0x1410 - 0x810) / 2];
    P_403940 p[(0xBC10 - 0x1410) / 4];
    __int128 k[1];
} S_403940;
extern int g_TextureMgr;
#if 0 /* merge_units */
extern __int128 D_005716E0;
#endif /* merge_units */
#define D_005716E0 (*(__int128*)&D_005716E0) /* merge_units */

extern void cTexMan_RemoveTexture(int a, int b, int c);
void Monster_FreeTexture(S_403940* s, unsigned int i)
{
    if (s->t[i] != 0) {
        s->t[i]--;
        if (s->t[i] <= 0 && i >= s->count) {
            if (s->p[i].a != s->p[i].b)
                cTexMan_RemoveTexture(g_TextureMgr, s->p[i].b, 0);
            cTexMan_RemoveTexture(g_TextureMgr, s->p[i].a, 0);
            s->p[i].a = 0;
            s->p[i].b = 0;
            s->k[i] = D_005716E0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00403940(void) {}
#undef D_005716E0 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403940 */

/* merge_units: begin func_00403A20 */
#pragma push /* merge_units */
typedef struct A3Tex { short a; short b; } A3Tex;
typedef union A3Name { __int128 q; int w; } A3Name;
typedef struct A3State {
    char pad0[0x80];
    __int128 mask;
    char pad1[0xCC - 0x90];
    unsigned int count;
    int loaded;
    char pad2[0x810 - 0xD4];
    short ref[0x600];
    A3Tex tex[0x2A00];
    A3Name names[0x600];
} A3State;
extern __int128 D_0055DE00;
#if 0 /* merge_units */
extern __int128 g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(__int128*)&g_AgentPartCache) /* merge_units */

#if 0 /* merge_units */
extern int Libc_Strncmp(const char* a, const char* b, int n);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((a0), (a1), (a2))) /* merge_units */

extern void cFileMan_EncodeFilename_charP_cFileManR(void* f, char* name, void* src);
extern short cTexMan_AddTextureTDX(int lib, void* f, void* key);
extern short cTexMan_UseMrYuckTexture(int lib);
static inline __int128 a3and(__int128 a, __int128 b) {
    __int128 t;
    asm { pand t, a, b }
    return t;
}
static inline int a3eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
void Monster_FindAddTexture(A3State* st, __int128 key, void* f, short* outA, short* outB) {
    unsigned int i;
    unsigned int n;
    int j;
    char buf[80];
    __int128 o;
    __int128 m;
    __int128 k;
    {
        for (i = 0; i < st->count; i++) {
            if (a3eq(a3and(st->mask, st->names[i].q), a3and(st->mask, key))) {
                *outA = st->tex[i].a;
                *outB = st->tex[i].b;
                if (st->ref[i] != 0)
                    st->ref[i]++;
                return;
            }
        }
    }
    if (st->count < 0x600) {
        i = st->count;
        st->count++;
    } else {
        for (j = st->loaded; j < 0x600; j++) {
            if ((int)st->names[j].q == 0)
                break;
        }
    }
    m = D_0055DE00;
    k = key;
    o = g_AgentPartCache;
    if (a3eq(a3and(m, k), a3and(m, o)) && Libc_Strncmp((char*)&key, "_MAKE", 5) != 0) {
        st->tex[i].a = st->tex[0].b;
        st->tex[i].b = st->tex[0].b;
        *outA = st->tex[i].a;
        *outB = st->tex[i].b;
        st->names[i].q = key;
        st->ref[i] = 0;
        return;
    }
    st->names[i].q = key;
    sprintf(buf, "%s.TDX", (char*)&key);
    buf[14] = '0';
    cFileMan_EncodeFilename_charP_cFileManR(f, buf, f);
    st->tex[i].a = cTexMan_AddTextureTDX(g_TextureMgr, f, &key);
    buf[14] = '1';
    cFileMan_EncodeFilename_charP_cFileManR(f, buf, f);
    st->tex[i].b = cTexMan_AddTextureTDX(g_TextureMgr, f, &key);
    if (st->tex[i].a == -1)
        st->tex[i].a = cTexMan_UseMrYuckTexture(g_TextureMgr);
    if (st->tex[i].b == -1)
        st->tex[i].b = st->tex[i].a;
    *outA = st->tex[i].a;
    *outB = st->tex[i].b;
    st->ref[i] = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00403A20(void) {}
#undef g_AgentPartCache /* merge_units */
#undef Libc_Strncmp /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403A20 */

/* merge_units: begin func_00403D20 */
#pragma push /* merge_units */
typedef union H2Name { __int128 q; char s[16]; struct { char stem[14]; char lod; char end; } f; } H2Name;
typedef struct H2Tex { short a; short b; } H2Tex;
typedef struct H2State {
    char pad0[0xCC];
    unsigned int count;
    unsigned int loaded;
    char pad1[0x1410 - 0xD4];
    H2Tex tex[0x2A00];
    H2Name names[1];
} H2State;
typedef struct H2Hog { char pad[0x148]; int* dir; } H2Hog;
typedef struct H2Reg { __int128 x[10]; } H2Reg;
#if 0 /* merge_units */
extern void cFileMan_ctor_void(H2Reg* r);
#endif /* merge_units */
#define cFileMan_ctor_void(a0) ((void)cFileMan_ctor_void((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void* cFileMan_dtor(void* r, short del);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) ((void)cFileMan_dtor((void *)(a0), (a1))) /* merge_units */



extern char* cHogFile_GetBlockName(H2Hog* h, int i);
extern int cFileMan_EncodeFilename_charP_cHogFileR_bool(H2Reg* r, char* name, H2Hog* h, int opt);
extern void strCpyPad(char* dst, int n, char* src);
extern short cTexMan_AddTextureFromFile_R_cFileMan(int lib, __int128 name, H2Reg* r);
static inline int h2eq(__int128 a, __int128 b) {
    long long r;
    asm {
        pceqw a, a, b
        ppach r, a, a
    }
    return r == -1;
}
static inline unsigned int h2find(H2State* st, __int128 key) {
    unsigned int i;
    for (i = 0; i < st->count; i++) {
        if (h2eq(st->names[i].q, key))
            return i;
    }
    return i;
}
/* Registers a texture HOG and loads each member texture into the state's texture table. */
void Monster_LoadTexHog(H2State* st, H2Hog* hog) {
    H2Reg reg;
    int k;
    int total;
    cFileMan_ctor_void(&reg);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&reg, cHogFile_GetBlockName(hog, 0), hog, 0);
    total = hog->dir[1];
    for (k = 0; k < total; k++) {
        char* e = cHogFile_GetBlockName(hog, k);
        int lod = 0;
        __int128 key;
        unsigned int i;
        if (e[14] != '0')
            lod = 1;
        strCpyPad(st->names[st->count].s, 15, e);
        st->names[st->count].s[14] = '0';
        key = st->names[st->count].q;
        i = h2find(st, key);
        if (i == st->count) {
            st->tex[st->count].a = -1;
            st->tex[st->count].b = -1;
            st->count++;
        }
        if (lod == 0) {
            st->tex[i].a = cTexMan_AddTextureFromFile_R_cFileMan(g_TextureMgr, st->names[i].q, &reg);
            if (st->tex[i].a == -1)
                st->tex[i].a = cTexMan_UseMrYuckTexture(g_TextureMgr);
            if (st->tex[i].b == -1)
                st->tex[i].b = st->tex[i].a;
        } else {
            H2State* sb;
            short* pb;
            short* pa;
            H2Name* nm;
            nm = (H2Name*)((char*)st + i * 16 + 0xBC10);
            sb = (H2State*)((char*)st + i * 4);
            nm->f.lod = '1';
            pb = &sb->tex[0].b;
            *pb = cTexMan_AddTextureFromFile_R_cFileMan(g_TextureMgr, st->names[i].q, &reg);
            if (*pb == -1)
                *pb = cTexMan_UseMrYuckTexture(g_TextureMgr);
            pa = &sb->tex[0].a;
            if (*pa == -1)
                *pa = *pb;
            nm->f.lod = '0';
        }
    }
    st->loaded = st->count;
    cFileMan_dtor(&reg, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00403D20(void) {}
#undef cFileMan_ctor_void /* merge_units */
#undef cFileMan_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403D20 */

/* merge_units: begin func_00403FC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * manUtils.cc
 */


/* Empty stub. */
void Monster_MonsterPartMemory(void) {
}
static inline void merge_flush_func_00403FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403FC0 */

/* merge_units: begin func_00403FD0 */
#pragma push /* merge_units */
typedef struct KFD0Rec { int a; int b; int c; int pad[5]; } KFD0Rec;
typedef struct KFD0 { char pad0[0x80]; __int128 mask; char pad1[0xC0 - 0x90]; unsigned int count; char pad2[0x2C10 - 0xC4]; __int128 keys[0x301]; KFD0Rec recs[1]; } KFD0;
static inline __int128 kfd0and(__int128 a, __int128 b) {
    __int128 t;
    asm { pand t, a, b }
    return t;
}
static inline int kfd0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
unsigned int Monster_AddMonsterPart(KFD0* s, __int128 key) {
    unsigned int i;
    for (i = 0; i < s->count; i++) {
        if (kfd0eq(kfd0and(s->mask, s->keys[i]), kfd0and(s->mask, key)))
            return i;
    }
    s->keys[s->count] = key;
    s->recs[s->count].c = 0;
    s->count++;
    return s->count - 1;
}
static inline void merge_flush_func_00403FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403FD0 */
