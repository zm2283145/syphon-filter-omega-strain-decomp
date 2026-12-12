/*
 * Libs/SFOLib/Source/manUtils: 17 files, 00405E10-00407D10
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
int cMemMan_Deallocate(int, int, char *, int);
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

/* merge_units: begin func_00406DC0 */
#pragma push /* merge_units */
#include "types.h"
int SKL_CountAttribs(H2Pack* p) {
    int n = 0;
    while ((long long)p->pairs[n].a != 0) n++;
    return n;
}
static inline void merge_flush_func_00406DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00406DC0 */

/* merge_units: begin func_00406E00 */
#pragma push /* merge_units */
/* pand/pceqw/ppach are MMI instructions with no C spelling. */

static inline __int128 PAndI(__int128 a, __int128 b) {
    asm { pand b, a, b }
    return b;
}
static inline int PEq(__int128 a, __int128 b) {
    long long r;
    asm {
        pceqw a, a, b
        ppach r, a, a
    }
    return r == -1;
}
static inline __int128 PAnd(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
/* A name is blank when its masked bytes equal the masked blank name (mask at +0x60). */
static inline int IsBlank(__int128 v) {
    __int128 m = g_AgentPartCache.TYPE_MASK;
    __int128 x = PAndI(m, v);
    __int128 k = PAnd(m, g_AgentPartCache.blank);
    return PEq(x, k);
}
/* Removes every pair with a blank name, shifting the rest down. */
void SKL_RemoveBlanks(H2Pack* p) {
    int i = 0;
    while ((long long)p->pairs[i].a != 0) {
        if (IsBlank(p->pairs[i].a) || IsBlank(p->pairs[i].b)) {
            int j = i;
            while ((long long)p->pairs[j].b != 0) {
                p->pairs[j].a = p->pairs[j + 1].a;
                p->pairs[j].b = p->pairs[j + 1].b;
                j++;
            }
        } else {
            i++;
        }
    }
}
static inline void merge_flush_func_00406E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00406E00 */

/* merge_units: begin func_00406EC0 */
#pragma push /* merge_units */
typedef struct H2E_Pair { __int128 a; __int128 b; } H2E_Pair;
typedef struct H2E_Pack { __int128 slot0; __int128 slot1; __int128 q20; __int128 q30; H2E_Pair pairs[32]; } H2E_Pack;
typedef struct H2E_Name { char name[16]; } H2E_Name;
typedef struct H2E_Presets { unsigned int count; H2E_Name e[24]; } H2E_Presets;
extern H2E_Presets D_00571300;
extern __int128 D_005609B0[];
extern __int128 D_005699B0[];
extern __int128 D_005716E0;
extern __int128* D_005712F8[];
extern int D_005712F0[];
extern char D_004BE950[];
extern char D_004BE960[];
#if 0 /* merge_units */
extern void strCpyPad(H2E_Pack* p, int n, char* name);
#endif /* merge_units */
void strCpyPad(char* dst, int n, char* src); /* merge_units */
#define strCpyPad(a0, a1, a2) (strCpyPad((char *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern int SKL_FindSex(H2E_Pack* p);
#endif /* merge_units */
int SKL_FindSex(void*); /* merge_units */
#define SKL_FindSex(a0) (SKL_FindSex((void *)(a0))) /* merge_units */

/* inline-asm block copy (hand-written in the original) */
static inline void H2E_Copy(void* d0, void* s0, int n0)
{
    int n = n0;
    __int128 u;
    int t;
    void* d = d0;
    void* s = s0;
    asm {
        .set noreorder
        blez n, done
        andi t, s, 0xF
        andi u, d, 0xF
        or t, t, u
        andi u, n, 0xF
        or t, t, u
        nop
        bgtz t, bytes
    quads:
        lq u, 0(s)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu s, s, 0x10
        bgtz n, quads
        sq u, -0x10(d)
        b done
        nop
    bytes:
        lb u, 0(s)
        addiu d, d, 1
        addi n, n, -1
        addiu s, s, 1
        bgtz n, bytes
        sb u, -1(d)
        .set reorder
    done:
    }
}
/* inline-asm quad clear (hand-written in the original) */
static inline void H2E_QZero(void* dd, int nn)
{
    int n = nn; void* d = dd;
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
#pragma opt_propagation off
/* Decodes a packed manifest: each slot is a table index or -1 followed by 16 raw bytes. */
void SKL_UncompressSKL(H2E_Pack* dst, short* p)
{
    int n;
    int i;
    int c;
    char* raw;
    int c1;
    n = *p++;
    if (n <= 0 || n >= 0x20) n = 1;
    raw = (char*)(p + (n * 2 + 6));
    c = *p++;
    if (c == -1) {
        H2E_Copy(dst, raw, 0x10);
        raw += 0x10;
    } else {
        if ((unsigned int)c >= D_00571300.count) c = 0;
        strCpyPad(dst, 0xF, D_00571300.e[c].name);
    }
    c1 = *p++;
    if (c1 == -1) {
        H2E_Copy(&dst->slot1, raw, 0x10);
        raw += 0x10;
    }
    c = *p++;
    if (c == -1) {
        H2E_Copy(&dst->q20, raw, 0x10);
        raw += 0x10;
    } else {
        dst->q20 = D_005609B0[c];
    }
    c = *p++;
    if (c == -1) {
        H2E_Copy(&dst->q30, raw, 0x10);
        raw += 0x10;
    } else {
        dst->q30 = D_005716E0;
        if (c == 1) Libc_Strcpy(&dst->q30, D_004BE950);
        else Libc_Strcpy(&dst->q30, D_004BE960);
    }
    for (i = 0; i <= n; i++) {
        c = *p++;
        if (c != -1) {
            dst->pairs[i].a = D_005609B0[c];
        } else {
            H2E_Copy(&dst->pairs[i].a, raw, 0x10);
            raw += 0x10;
        }
        c = *p++;
        if (c != -1) {
            dst->pairs[i].b = D_005699B0[c];
        } else {
            H2E_Copy(&dst->pairs[i].b, raw, 0x10);
            raw += 0x10;
        }
    }
    H2E_QZero(&dst->pairs[i], 2);
    if (c1 != -1) {
        int k = SKL_FindSex(dst);
        __int128* tbl = D_005712F8[k];
        if (c1 >= D_005712F0[k]) c1 = 0;
        dst->slot1 = tbl[c1];
    }
}
#undef strCpyPad /* merge_units */
#undef SKL_FindSex /* merge_units */
static inline void merge_flush_func_00406EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00406EC0 */

/* merge_units: begin func_004073C0 */
#pragma push /* merge_units */
#define SKL_FindSex(a0) (SKL_FindSex((void *)(a0))) /* merge_units */
typedef struct H2E_Hdr { short n; short v[1]; } H2E_Hdr;
extern __int128 D_0055DE20;
extern unsigned int D_0055DE60;
extern unsigned int D_0055DE68;
extern unsigned int D_0055DE6C;
extern unsigned int D_0055DE70;
extern int strcmp(const void* a, const void* b);
static inline int PEq1(__int128 a, __int128 b) { long long r; long long m1 = -1; asm { pceqw a, a, b
        ppach r, a, a } return r == m1; }
static inline int FindBoneScale(char* s)
{
    unsigned int i;
    for (i = 0; i < D_00571300.count; i++)
        if (strcmp(s, D_00571300.e[i].name) == 0) return i;
    return -1;
}
static inline int FindFace(int sex, char* s)
{
    __int128* tbl = D_005712F8[sex];
    int n = D_005712F0[sex];
    int i;
    for (i = 0; i < n; tbl++, i++)
        if (strcmp(tbl, s) == 0) return i;
    return -1;
}
static inline int FindPart(__int128 v)
{
    unsigned int i;
    __int128 m = D_0055DE20;
    __int128 k = PAnd(m, v);
    for (i = 0; i < D_0055DE60; i++)
        if (PEq(PAnd(m, D_005609B0[i]), k)) return i;
    return -1;
}
static inline int FindPart1(__int128 v)
{
    unsigned int i = 0;
    __int128 m = D_0055DE20;
    __int128 k = PAnd(m, v);
    __int128* t = D_005609B0;
    for (; i < D_0055DE60; i++)
        if (PEq1(PAnd(m, t[i]), k)) return i;
    return -1;
}
static inline int FindTex(__int128 v)
{
    unsigned int i;
    for (i = 0; i < D_0055DE6C; i++)
        if (PEq(v, D_005699B0[i])) return i;
    return -1;
}
static inline int Valid(int p, unsigned int n)
{
    if ((unsigned int)p < n) return p;
    return -1;
}
static inline int ValidR(int p, unsigned int n) { int r; if ((unsigned int)p < n) r = p; else r = -1; return r; }
char* SKL_CompressSKL(H2E_Pack* skl, int* dataSize)
{
    char* SPAD = (char*)0x70000000;
    short* data = (short*)SPAD;
    int count;
    int part;
    int sex;
    int i;
    short* data2;
    char* dataEnd;
    sex = SKL_FindSex(skl);
    for (count = 0; (long long)*(__int128*)((count << 5) + (int)skl + 0x40) != 0; count++) ;
    *data++ = count;
    part = FindBoneScale((char*)&skl->slot0);
    *data++ = part;
    part = FindFace(sex, (char*)&skl->slot1);
    *data++ = part;
    part = FindPart1(skl->q20);
    if ((unsigned int)part < D_0055DE68) { asm { nop } } else part = -1;
    *data++ = part;
    part = -1;
    if (Libc_Strncmp((const char*)&skl->q30, D_004BE950, 9) == 0) part = 1;
    else if (Libc_Strncmp((const char*)&skl->q30, D_004BE960, 0xB) == 0) part = 0;
    *data++ = part;
    for (i = 0; i <= count; i++) {
        part = FindPart(*(__int128*)((i << 5) + (int)skl + 0x40));
        if ((unsigned int)part < D_0055DE68) { asm { nop } } else part = -1;
        *data++ = part;
        part = FindTex(((H2E_Pair*)(((unsigned int)i << 5) + (int)skl + 0x40))->b);
        if ((unsigned int)part < D_0055DE70) { asm { nop } } else part = -1;
        *data++ = part;
    }
    dataEnd = (char*)data;
    for (data2 = (short*)0x70000000, data2++; data2 < data; data2++, skl = (H2E_Pack*)((char*)skl + 0x10)) {
        if (*data2 == -1) {
            H2E_Copy(dataEnd, skl, 0x10);
            dataEnd += 0x10;
        }
    }
    *dataSize = dataEnd - SPAD;
    return SPAD;

    /* Emits no code: a volatile asm anywhere in the body selects MW's less-optimised compiler mode,
       which retail SKL_CompressSKL was built in (see docs/HANDOFF.md "Less-optimised compiler mode"). */
    if (0) { asm volatile { nop } }
}
#undef SKL_FindSex /* merge_units */
static inline void merge_flush_func_004073C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004073C0 */

/* merge_units: begin func_00407830 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

typedef union H2Key { long long q[4]; char s[32]; __int128 v[2]; } H2Key;
typedef struct H2Pack_00407830 { char b[0x440]; } H2Pack_00407830;
typedef struct H2Registry { H2Key* keys; H2Pack_00407830* packs; int count; } H2Registry;
typedef struct Lst { int pad; int n; } Lst;
typedef struct Arc { char pad[0x148]; Lst* list; unsigned char loaded; } Arc;
typedef struct FObj { int flags; char pad[0x94]; void* p98; } FObj;
typedef struct BodyTab {
    char pad[0xF8];
    H2Pack_00407830* a[4];
    H2Pack_00407830* b[4];
} BodyTab;

extern "C" {
extern int D_0055DE94;
#if 0 /* merge_units */
extern BodyTab g_AgentPartCache;
#endif /* merge_units */
extern PartCache g_AgentPartCache; /* merge_units */
#define g_AgentPartCache (*(BodyTab*)&g_AgentPartCache) /* merge_units */


extern char D_004BE7F0[];
extern char D_004BE970[];
extern char D_004BE978[];
void cFileMan_ctor_void(FObj* o);
FObj* cFileMan_dtor(FObj* o, short del);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
char* cHogFile_GetBlockName(Arc* a, int i);
void strCpyPad(char* dst, int n, char* src);

void* cHogFile_GetBlock_int(Arc* a, int i);
int cHogFile_GetBlockSize(Arc* a, int i);
#if 0 /* merge_units */
int Libc_Strncmp(const char* a, const char* b, int n);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((const char *)(a0), (char *)(a1), (a2))) /* merge_units */


#if 0 /* merge_units */
int SKL_FindSex(H2Pack_00407830* p);
#endif /* merge_units */
#define SKL_FindSex(a0) (SKL_FindSex((void *)(a0))) /* merge_units */


void SKLHog_LoadSKLHog(H2Registry* reg, Arc* arc);
}

static inline void* SAlloc(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BE7F0, line);
}

void SKLHog_LoadSKLHog(H2Registry* reg, Arc* arc)
{
    FObj fo;
    char* name;
    int nA = 0;
    int nB = 0;
    int i;
    int n;
    cFileMan_ctor_void(&fo);
    D_0055DE94 = 0;
    reg->count = 0;
    g_AgentPartCache.a[0] = 0;
    g_AgentPartCache.b[0] = 0;
    g_AgentPartCache.a[1] = 0;
    g_AgentPartCache.b[1] = 0;
    g_AgentPartCache.a[2] = 0;
    g_AgentPartCache.b[2] = 0;
    g_AgentPartCache.a[3] = 0;
    g_AgentPartCache.b[3] = 0;
    if (!arc->loaded) {
        cFileMan_dtor(&fo, -1);
        return;
    }
    n = arc->list->n;
    reg->keys = (H2Key*)SAlloc(n * 32, 0xCE);
    reg->packs = (H2Pack_00407830*)SAlloc(n * 0x440, 0xCF);
    for (i = 0; i < n; i++) {
        name = cHogFile_GetBlockName(arc, i);
        strCpyPad(reg->keys[i].s, 0x1F, name);
        SKL_ConvertSKL((H2Pack*)&reg->packs[i], (char*)cHogFile_GetBlock_int(arc, i), cHogFile_GetBlockSize(arc, i));
        Libc_Strncmp(name, D_004BE970, 3);
        if (Libc_Strncmp(name, D_004BE978, 8) == 0) {
            D_0055DE94++;
            if (SKL_FindSex(&reg->packs[i]) == 0) {
                if (nA < 4)
                    g_AgentPartCache.a[nA] = &reg->packs[i];
                nA++;
            } else {
                if (nB < 4)
                    g_AgentPartCache.b[nB] = &reg->packs[i];
                nB++;
            }
        }
    }
    if (nB != 0 && nB < 4) {
        i = nB;
        do {
            g_AgentPartCache.b[i] = g_AgentPartCache.b[nB - 1];
        } while (++i < 4);
    }
    if (nA != 0 && nA < 4) {
        i = nA;
        do {
            g_AgentPartCache.a[i] = g_AgentPartCache.a[nA - 1];
        } while (++i < 4);
    }
    reg->count = n;
    cFileMan_dtor(&fo, -1);
}
#undef g_AgentPartCache /* merge_units */
#undef Libc_Strncmp /* merge_units */
#undef SKL_FindSex /* merge_units */
static inline void merge_flush_func_00407830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00407830 */

/* merge_units: begin func_00407BE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cMemMan_Deallocate(int, int, char *, int);
#if 0 /* merge_units */
extern char D_004BE7F0;
#endif /* merge_units */
extern char D_004BE7F0 []; /* merge_units */
#define D_004BE7F0 (*(char*)&D_004BE7F0) /* merge_units */



extern unsigned char g_ProfileLockEnabled;
extern int D_0055D4FC;
extern int D_0055D500;
}
extern "C" void SKLHog_DeleteIdentities(void) {
    int temp_s0;
    int temp_s0_2;

    if (D_0055D500 != 0) {
        temp_s0 = (int)D_0055D4F8.keys;
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s0, &D_004BE7F0, 0xB0);
        }
        temp_s0_2 = D_0055D4FC;
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s0_2, &D_004BE7F0, 0xB1);
        }
        D_0055D500 = 0;
    }
}
#undef D_004BE7F0 /* merge_units */
static inline void merge_flush_func_00407BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00407BE0 */

/* merge_units: begin manUtils_407D10 */
#pragma push /* merge_units */
typedef struct Msg {
    char b[0x170];
} Msg;

typedef struct Text {
    char b[0x80];
} Text;
extern void cHogFile_ctor(Msg*);
extern void sprintf(Text*, void*, int, int);
extern void cHogFile_OpenHog(Msg*, Text*, int, int);
#if 0 /* merge_units */
extern void SKLHog_LoadSKLHog(void*, Msg*);
#endif /* merge_units */
#define SKLHog_LoadSKLHog(a0, a1) (SKLHog_LoadSKLHog((void *)(a0), (void *)(a1))) /* merge_units */

extern void cHogFile_CloseHog(Msg*);
extern void* cHogFile_dtor(void*, short);

/* Formats a message from (a, b) and posts it to the D_0055D4F8 queue. */
void SKLHog_LoadIdentities(int a, int b) {
    Text text;
    Msg msg;
    cHogFile_ctor(&msg);
    sprintf(&text, ((int*)"%s\\%s\\SKL.HOG"), a, b);
    cHogFile_OpenHog(&msg, &text, 0, 0);
    SKLHog_LoadSKLHog(&D_0055D4F8, &msg);
    cHogFile_CloseHog(&msg);
    cHogFile_dtor(&msg, -1);
}
#undef SKLHog_LoadSKLHog /* merge_units */
static inline void merge_flush_manUtils_407D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end manUtils_407D10 */
