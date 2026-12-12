/*
 * Libs/SFOLib/Source/manUtils: 10 files, 00405E10-00406950
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00405E10 */
#pragma push /* merge_units */
/*
 * Libs/SFOLib/Source/manUtils: 3 files, 00405E10-00406040
 * Original source run retained after quarantining undefined C at 00405A60.
 */
#include "types.h"
#include "SFOLobby_helpers.h"
int cMemMan_Deallocate();
typedef struct List5E10 { int pad; int count; char** names; } List5E10;
typedef struct Ent5F10 { __int128 name; char pad[0x10]; } Ent5F10;
typedef struct Obj5F10 { char pad[0x50]; Ent5F10 ent[1]; } Obj5F10;
typedef struct Ent6040 { __int128 name; char pad[0x10]; } Ent6040;
typedef struct Obj6040 { char pad[0x50]; Ent6040 ent[1]; } Obj6040;

typedef union Key5E10 { __int128 q; char s[16]; } Key5E10;

extern __int128 D_005716E0;
extern char* strchr(const char*, int);
extern void strCpyPad(char* dst, int n, char* src);
static inline int k5e10eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline void k5e10clear(__int128* keys, int n, __int128 key) {
    int j;
    __int128* p;
    j = 0;
    if (j < n) {
        p = keys;
        do {
            if (k5e10eq(key, *p)) {
                keys[j] = D_005716E0;
                return;
            }
            j++;
            p++;
        } while (j < n);
    }
}
#pragma push
#pragma opt_strength_reduction off
void SKL_HideLockedTex(void* self, List5E10* list, __int128* keys, int n) {
    int i;
    int total = list->count;
    for (i = 0; i < total; i++) {
        if (strchr(list->names[i], '.') == 0) {
            Key5E10 key;
            strCpyPad(key.s, 15, list->names[i]);
            k5e10clear(keys, n, key.q);
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00405E10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00405E10 */

/* merge_units: begin func_00405F10 */
#pragma push /* merge_units */
static inline int k5f10eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline int k5f10find(__int128* keys, int n, __int128 key) {
    int j;
    __int128* p;
    j = 0;
    if (j < n) {
        p = keys;
        do {
            if (k5f10eq(key, *p))
                return j;
            j++;
            p++;
        } while (j < n);
    }
    return -1;
}
void SKL_UpgradeBigPatch(Obj5F10* o, int idx, __int128* keys, int n) {
    __int128 key;
    char* s;
    char* lo;
    char* hi;
    int k;
    key = o->ent[idx].name;
    if (k5f10find(keys, n, key) != -1)
        return;
    s = (char*)&key;
    lo = s + 12;
    hi = s + 11;
    for (k = 0; k < 32; k++) {
        if (*lo == '9') {
            (*hi)++;
            *lo = '0';
        } else {
            (*lo)++;
        }
        if (k5f10find(keys, n, key) != -1) {
            o->ent[idx].name = key;
            return;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00405F10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00405F10 */

/* merge_units: begin func_00406040 */
#pragma push /* merge_units */
static inline int k6040eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline int k6040find(__int128* keys, int n, __int128 key) {
    int j;
    __int128* p;
    j = 0;
    if (j < n) {
        p = keys;
        do {
            if (k6040eq(key, *p))
                return j;
            j++;
            p++;
        } while (j < n);
    }
    return -1;
}
void SKL_UpgradeSmallPatch(Obj6040* o, int idx, __int128* keys, int n) {
    __int128 key;
    char* s;
    char* lo;
    char* hi;
    int k;
    key = o->ent[idx].name;
    if (k6040find(keys, n, key) != -1)
        return;
    s = (char*)&key;
    lo = s + 13;
    hi = s + 12;
    for (k = 0; k < 32; k++) {
        if (*lo == '-') {
            if (*hi == '9') {
                *hi = '1';
                *lo = '0';
            } else {
                (*hi)++;
            }
        } else if (*lo == '9') {
            (*hi)++;
            *lo = '0';
        } else {
            (*lo)++;
        }
        if (k6040find(keys, n, key) != -1) {
            o->ent[idx].name = key;
            return;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00406040(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00406040 */

/* merge_units: begin func_004061B0 */
#pragma push /* merge_units */
/* SKL_AddBlankParts: appends to the appearance's part-pair list (out[2..]) every
 * mesh key of the part cache that matches the blank pattern (TYPE_MASK/none) for the body's lod
 * digit ('1'/'2') and is not yet listed, then every colour key likewise, pairing each with
 * the first matching mesh key; returns the new pair count. The digit scan of ToneOf is
 * evaluated for nothing, as in retail. */
typedef struct KOut { __int128 a; __int128 key; } KOut;
/* 128-bit key masking/compare: MMI pand/pceqw/ppach/pcpyld have no C equivalent */
static inline __int128 kfrom(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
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
static inline int kmeq2(__int128 m, __int128 a, __int128 b) {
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
static inline int kmeqE(__int128 b, __int128 a, __int128 m) {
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
typedef struct PartCache {
    __int128 blank;
    __int128 none;
    __int128 RACE_MASK;
    __int128 m30;
    char pad40[0x20];
    __int128 TYPE_MASK;
    char pad70[0x30];
    __int128 NAMEL_MASK;
    char padB0[0x10];
    unsigned int mcount;
    char padC4[8];
    unsigned int ccount;
    char padD0[0x2C10 - 0xD0];
    __int128 mkeys[0x300];
    char recs[0x300][2][0x10];
    __int128 ckeys[0x300];
} PartCache;
extern PartCache g_AgentPartCache;
int SKL_FindSex(void* app);
static inline signed char ToneOf(KOut* out)
{
    signed char* b; int i; KOut* o;
    for (i = 0, o = out; i < 0x20; i++, o++) {
        if (((signed char*)&o[2].a)[9] >= '0' && ((signed char*)&o[2].a)[9] <= '9')
            return ((signed char*)&o[2].a)[9];
        b = (signed char*)&o[2].key;
        if (((signed char*)&o[2].key)[9] >= '0' && ((signed char*)&o[2].key)[9] <= '9')
            return ((signed char*)&o[2].key)[9];
        if (b[0] == 0)
            return '_';
    }
    return '_';
}
int SKL_AddBlankParts(KOut* out, int n)
{
    int mode;
    signed char t;
    __int128 v;
    int found;
    unsigned int k;
    int j;
    int j2;
    unsigned int i;
    int found2;
    unsigned int m;
    unsigned int idx;
    mode = SKL_FindSex(out);
    t = ToneOf(out);
    if (mode == 1)
        v = kfrom(50);
    if (mode == 0)
        v = kfrom(49);
    for (i = 0; i < g_AgentPartCache.mcount; i++) {
        if (kmeqE(g_AgentPartCache.none, g_AgentPartCache.mkeys[i], g_AgentPartCache.TYPE_MASK) && !kmeq(g_AgentPartCache.m30, g_AgentPartCache.mkeys[i], v)) {
            found = 0;
            for (j = 0; j < n; j++) {
                if (kmeq2(g_AgentPartCache.NAMEL_MASK, g_AgentPartCache.mkeys[i], out[j + 2].a)) {
                    found = 1;
                    break;
                }
            }
            if (!found) {
                out[n + 4].a = out[n + 3].a;
                out[n + 3].a = out[n + 2].a;
                out[n + 4].key = out[n + 3].key;
                out[n + 3].key = out[n + 2].key;
                out[n + 2].key = g_AgentPartCache.mkeys[i];
                out[n + 2].a = g_AgentPartCache.mkeys[i];
                n++;
            }
        }
    }
    for (k = 0; k < g_AgentPartCache.ccount; k++) {
        if (kmeqE(g_AgentPartCache.none, g_AgentPartCache.ckeys[k], g_AgentPartCache.TYPE_MASK) && !kmeq(g_AgentPartCache.m30, g_AgentPartCache.ckeys[k], v)) {
            found2 = 0;
            idx = 0;
            for (j2 = 0; j2 < n; j2++) {
                if (kmeq2(g_AgentPartCache.NAMEL_MASK, g_AgentPartCache.ckeys[k], out[j2 + 2].a)) {
                    found2 = 1;
                    break;
                }
            }
            if (!found2) {
                found2 = 1;
                for (m = 0; m < g_AgentPartCache.mcount; m++) {
                    if (kmeq2(g_AgentPartCache.NAMEL_MASK, g_AgentPartCache.ckeys[k], g_AgentPartCache.mkeys[m]) && !kmeq(g_AgentPartCache.m30, g_AgentPartCache.mkeys[m], v)) {
                        idx = m;
                        found2 = 0;
                        break;
                    }
                }
            }
            if (!found2) {
                out[n + 4].a = out[n + 3].a;
                out[n + 3].a = out[n + 2].a;
                out[n + 4].key = out[n + 3].key;
                out[n + 3].key = out[n + 2].key;
                out[n + 2].key = g_AgentPartCache.ckeys[k];
                out[n + 2].a = g_AgentPartCache.mkeys[idx];
                n++;
            }
        }
    }
    return n;
}
static inline void merge_flush_func_004061B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004061B0 */

/* merge_units: begin func_00406570 */
#pragma push /* merge_units */
typedef struct H2Pair { __int128 a; __int128 b; } H2Pair;
typedef struct H2Pack { char hdr[0x40]; H2Pair pairs[1]; } H2Pack;
static inline int h2count(H2Pack* p) {
    int n = 0;
    while ((long long)p->pairs[n].a != 0) n++;
    return n;
}
/* Upper-cases text into a manifest buffer, dropping separators and padding lines to 16 bytes. */
void SKL_ConvertSKL(H2Pack* dst, char* src, int len) {
    int c;
    char* w = (char*)dst;
    char* lim = (char*)dst + 0x440;
    char* end = src + len;
    int n;
    while (src < end) {
        c = *src++;
        if (c >= 'a' && c <= 'z')
            c -= 0x20;
        *w++ = c;
        if (w >= lim)
            break;
        if (c == 0) w--;
        if (c == ' ') w--;
        if (c == '#') w--;
        if (c == '$') w--;
        if (c == '*') w--;
        if (c == '\t') w--;
        if (c == '\n') w--;
        if (c == '\r') {
            w[-1] = 0;
            while ((int)w & 0xF)
                *w++ = 0;
        }
    }
    *w = 0;
    while ((int)w & 0xF)
        *w++ = 0;
    n = h2count(dst);
    dst->pairs[n + 1].a = dst->pairs[n].a;
    dst->pairs[n + 1].b = dst->pairs[n].a;
}
static inline void merge_flush_func_00406570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00406570 */

/* merge_units: begin func_00406700 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * manUtils.cc
 */


#if 0 /* merge_units */
extern void SKL_ConvertSKL(int dst, int text, int a2);
#endif /* merge_units */
#define SKL_ConvertSKL(a0, a1, a2) (SKL_ConvertSKL((H2Pack *)(a0), (char *)(a1), (a2))) /* merge_units */


extern int cFileMan_Read_void(int a0);

/* Convert a1 with cFileMan_Read_void and pack the result with SKL_ConvertSKL. */
void SKL_ReadSKL(int dst, int a1, int a2) {
    SKL_ConvertSKL(dst, cFileMan_Read_void(a1), a2);
}
#undef SKL_ConvertSKL /* merge_units */
static inline void merge_flush_func_00406700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00406700 */

/* merge_units: begin func_00406750 */
#pragma push /* merge_units */
#include "types.h"

typedef struct SKLNamePair { char first[16]; char second[16]; } SKLNamePair;
typedef struct SKLNamePack { char hdr[0x40]; SKLNamePair pairs[32]; } SKLNamePack;
/* Returns the first tone digit found in the manifest pairs, '_' when none. */
int SKL_FindRace(SKLNamePack* p) {
    char* s;
    int i;
    for (i = 0; i < 32; i++) {
        char c = p->pairs[i].first[9];
        if (c >= '0' && c <= '9')
            return c;
        s = p->pairs[i].second;
        c = s[9];
        if (c >= '0' && c <= '9')
            return c;
        if (s[0] == 0)
            return '_';
    }
    return '_';
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00406750(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00406750 */

/* merge_units: begin func_004067E0 */
#pragma push /* merge_units */
extern int Libc_Strncmp(const char* a, const char* b, int n);
/* Body kind from the mesh family of the first part pair. */
int SKL_FindSex(void* app) {
    SKLNamePack* p = (SKLNamePack*)app;
    char* name;
    int i;
    char c;
    for (i = 0; i < 32; i++) {
        name = p->pairs[i].first;
        if (Libc_Strncmp(name + 1, "BODY", 4) == 0)
            return 2;
        c = name[0];
        if (c == '1')
            return 1;
        if (c == '2')
            return 0;
        if (c == 0)
            return i > 0 ? 2 : 1;
    }
    return 2;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004067E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_004067E0 */

/* merge_units: begin func_004068B0 */
#pragma push /* merge_units */
typedef union P8B0Name { __int128 q; struct { char tag; char name[15]; } s; } P8B0Name;
typedef struct P8B0Pair { P8B0Name a; P8B0Name b; } P8B0Pair;
typedef struct P8B0Obj { char pad[0x40]; P8B0Pair pairs[1]; } P8B0Obj;
#if 0 /* merge_units */
extern int Libc_Strncmp(const char* a, const char* b, int n);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((char *)(a0), (char *)(a1), (a2))) /* merge_units */


/* Pair index by type prefix. */
int SKL_FindPartIndex(P8B0Obj* o, const char* key) {
    P8B0Pair* p = o->pairs;
    int i = 0;
    while ((long long)p->a.q != 0) {
        if (Libc_Strncmp(p->a.s.name, key, 5) == 0)
            return i;
        p++;
        i++;
    }
    if (Libc_Strncmp(p->b.s.name, key, 5) == 0)
        return i;
    i = -1;
    return i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004068B0(void) {}
#undef Libc_Strncmp /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004068B0 */

/* merge_units: begin func_00406950 */
#pragma push /* merge_units */
/* SKL_AddAccessorySKL (00406950) - manUtils.cc */
typedef struct manAttribs { __int128 partName; __int128 texName; } manAttribs;
typedef struct Name16 { char c[16]; } Name16;
typedef struct SKL {
    Name16 boneScaleName;
    __int128 faceBaseName;
    __int128 gunOffsetPart;
    __int128 skeletonName128;
    manAttribs manAttribsTable[32];
} SKL;
typedef struct SKLKey { char s[32]; } SKLKey;
typedef struct SKLRegistry { SKLKey* keys; SKL* packs; int count; } SKLRegistry;
extern SKLRegistry D_0055D4F8;
#if 0 /* merge_units */
int SKL_FindSex(SKL* s);
#endif /* merge_units */
#define SKL_FindSex(a0) (SKL_FindSex((SKLNamePack *)(a0))) /* merge_units */

int strlen(const char* s);
int Libc_Strncmp(const char* a, const char* b, int n);

static inline int MaskedNamesEqual(__int128 a, __int128 b, __int128 m) {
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
static inline int kmeqm(__int128 m, __int128 b, __int128 a) {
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
static inline int kmeq3(__int128 a, __int128 b, __int128 m) {
    long long x;
    asm {
        pand x, m, a
        pand m, m, b
        pceqw x, x, m
        ppach x, x, x
    }
    return x == -1;
}
static inline __int128 kmerge(__int128 key, __int128 cmp, __int128 m) {
    __int128 c, r, n;
    asm { pnor n, m, m
 pand r, key, n
 pand c, cmp, m
 por r, r, c }
    return r;
}

static inline char FindRace(SKL* s) {
    char* t;
    int i;
    char c;
    for (i = 0; i < 32; i++) {
        c = ((char*)&s->manAttribsTable[i].partName)[9];
        if (c >= '0' && c <= '9')
            return c;
        t = (char*)&s->manAttribsTable[i].texName;
        c = t[9];
        if (c >= '0' && c <= '9')
            return c;
        if (t[0] == 0)
            return '_';
    }
    return '_';
}

int SKL_AddAccessorySKL(SKL* self, int identity, int manAttribsCount, char* SKLName) {
    __int128 raceTxt = 0;
    char* raceTxtPtr = (char*)&raceTxt;
    int i;
    int theRace;
    manAttribs* attrib;
    int coreLen;
    int start;
    int end;
    int choices;
    int found;
    SKL* pack;

    if (D_0055D4F8.count == 0)
        return 0;
    SKL_FindSex(self);
    coreLen = strlen(SKLName);
    for (start = 0; start < D_0055D4F8.count; start++) {
        if (Libc_Strncmp(SKLName, D_0055D4F8.keys[start].s, coreLen) == 0)
            break;
    }
    if (start == D_0055D4F8.count)
        return 0;
    for (end = start + 1; end < D_0055D4F8.count; end++) {
        if (Libc_Strncmp(SKLName, D_0055D4F8.keys[end].s, coreLen) != 0)
            break;
    }
    choices = end - start;
    if (choices == 1)
        return 0;
    identity = start + identity % choices;
    pack = &D_0055D4F8.packs[identity];
    theRace = FindRace(pack);
    raceTxtPtr[9] = theRace;
    if (theRace != '_' && theRace != FindRace(self)) {
        for (attrib = self->manAttribsTable; attrib->texName; attrib++) {
            if (!MaskedNamesEqual(attrib->texName, g_AgentPartCache.none, g_AgentPartCache.RACE_MASK))
                attrib->texName = kmerge(attrib->texName, raceTxt, g_AgentPartCache.RACE_MASK);
        }
    }
    self->boneScaleName = pack->boneScaleName;
    self->faceBaseName = pack->faceBaseName;
    for (attrib = pack->manAttribsTable; attrib->partName; attrib++) {
        found = 0;
        for (i = 0; i < manAttribsCount; i++) {
            if (MaskedNamesEqual(attrib->partName, self->manAttribsTable[i].partName, g_AgentPartCache.NAMEL_MASK)) {
                found = 1;
                break;
            }
        }
        if (!found) {
            self->manAttribsTable[manAttribsCount + 2].partName = self->manAttribsTable[manAttribsCount + 1].partName;
            self->manAttribsTable[manAttribsCount + 2].texName = self->manAttribsTable[manAttribsCount + 1].texName;
            self->manAttribsTable[manAttribsCount + 1].partName = self->manAttribsTable[manAttribsCount].partName;
            self->manAttribsTable[manAttribsCount + 1].texName = self->manAttribsTable[manAttribsCount].texName;
            manAttribsCount++;
        }
        if (!kmeq3(g_AgentPartCache.blank, self->manAttribsTable[i].partName, g_AgentPartCache.TYPE_MASK)) {
            self->manAttribsTable[i].texName = attrib->texName;
            self->manAttribsTable[i].partName = attrib->partName;
        }
    }
    if (attrib->texName)
        self->manAttribsTable[manAttribsCount].texName = attrib->texName;
    return identity;
}
#undef SKL_FindSex /* merge_units */
static inline void merge_flush_func_00406950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00406950 */
