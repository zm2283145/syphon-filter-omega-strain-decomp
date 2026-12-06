/*
 * SFOGame/Source/AgentData: 21 files, 00331870-003327A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00331870 */
#pragma push /* merge_units */
#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
int strcmp(const void *, const void *);

extern unsigned char* D_005061D0;
static inline void W16_00331870(int v) { short s = v; *D_005061D0++ = s; *D_005061D0++ = s >> 8; }
static inline void W32_00331870(int v) { W16_00331870((unsigned short)v); W16_00331870(v >> 16); }
static inline void WF_00331870(float f) { W32_00331870(*(int*)&f); }
typedef struct E_00331870 { int v; char pad[0x1C]; } E_00331870;
typedef struct S_00331870 { char pad[8]; int a[31]; int b[17]; int n; E_00331870* e; char padd0[4]; float f; char padd8[0x8AC - 0xD8]; char sub[0xB74 - 0x8AC]; unsigned char c; } S_00331870;
extern int cBitArray_224_NumChunks(void);
extern void cNetMsg_PutString(void* p);
#if REGION_KOR
/* Korean: the records are reached through the embedded array object's accessor */
typedef struct Arr_00331870 { int x0; int count; E_00331870* data; } Arr_00331870;
static inline E_00331870** DataP_00331870(Arr_00331870* a) { return &a->data; }
static inline E_00331870* At_00331870(Arr_00331870* a, unsigned i) { return &a->data[i]; }
#endif
void cAgentData_NetPack(S_00331870* p) {
    int i;
    int n = cBitArray_224_NumChunks();
    for (i = 0; i < n; i++) W32_00331870(p->b[i]);
    { int j; for (j = 0; j < 31; j++) W32_00331870(p->a[j]); }
#if REGION_KOR
    { int j = 0; while (j < p->n) { int k = j++; W32_00331870((*DataP_00331870(((Arr_00331870*)((char*)&p->n - 4))))[k].v); } }
#else
    { int j = 0; while (j < p->n) { int k = j++; W32_00331870(p->e[k].v); } }
#endif
    cNetMsg_PutString(p->sub);
    WF_00331870(p->f);
    *D_005061D0++ = p->c;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00331870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00331870 */

/* merge_units: begin func_00332500 */
#pragma push /* merge_units */
typedef struct PtrVec2500 { int cap; int count; int* data; } PtrVec2500;
typedef struct AgentData2500 { char pad0[0xB58]; char awards[4]; int numAwards; char pad1[0xB68 - 0xB60]; unsigned char reduced; char pad2[3]; int best; } AgentData2500;
#if 0 /* merge_units */
extern int cAgentData_GetClearancePoints(AgentData2500* a);
#endif /* merge_units */
int cAgentData_GetClearancePoints(void* self); /* merge_units */
#define cAgentData_GetClearancePoints(a0) (cAgentData_GetClearancePoints((void *)(a0))) /* merge_units */

extern void cAgentData_GetLockedParts_cArrayP_int(PtrVec2500* v, int pts);
extern int* std_vector_charPtr_opIndex_uint_2(void* vec, int i);
extern void std_vector_pod_int_resize(PtrVec2500* v, int n, int* fill);
#pragma opt_strength_reduction off
void cAgentData_GetLockedParts_cArrayP(AgentData2500* a, PtrVec2500* list) {
    int i;
    cAgentData_GetLockedParts_cArrayP_int(list, cAgentData_GetClearancePoints(a));
    for (i = 0; i < a->numAwards; i++) {
        int j;
        int last;
        int* key;
        int fill;
        key = std_vector_charPtr_opIndex_uint_2(a->awards, i);
        last = list->count - 1;
#if REGION_KOR
        for (j = 0; j <= last; j++) {
#else
        for (j = 0; last >= j; j++) {
#endif
            int* slot = &list->data[j];
            if (*slot == *key) {
                *slot = list->data[last];
                last--;
            }
        }
        fill = 0;
        std_vector_pod_int_resize(list, last + 1, &fill);
    }
    {
        int n = list->count;
        if (a->best < 0) {
            a->best = n;
        } else if (n < a->best) {
            a->reduced = 1;
            a->best = n;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAgentData_GetClearancePoints /* merge_units */
static inline void merge_flush_func_00332500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332500 */

/* merge_units: begin func_00332610 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

typedef struct PartDef {
    char name[20];
} PartDef;

typedef struct PartDefVec {
    int unk00;
    int count;
    PartDef* data;
} PartDefVec;

typedef struct PartVec {
    int unk00;
    int count;
    PartDef** data;
} PartVec;

typedef struct PartIt {
    PartDef** p;
} PartIt;

typedef struct Agent332610 {
    char pad[0xB58];
    PartVec parts;
} Agent332610;

extern PartDefVec D_00532B30;
extern char D_004B9290[];
#if 0 /* merge_units */
extern void std_vector_charPtr_end(PartIt* out, PartVec* v);
#endif /* merge_units */
void std_vector_charPtr_end(); /* merge_units */

#if 0 /* merge_units */
extern PartIt* cArray_charPtr_Iterator_ctor_wrapiteratorR(PartIt* dst, PartIt* src);
#endif /* merge_units */
Word * cArray_charPtr_Iterator_ctor_wrapiteratorR(); /* merge_units */

#if 0 /* merge_units */
extern void cArray_charPtr_Begin(PartIt* out, PartVec* v);
#endif /* merge_units */
void cArray_charPtr_Begin(); /* merge_units */

#if 0 /* merge_units */
extern void cArray_charPtr_End(PartIt* out, PartVec* v);
#endif /* merge_units */
void cArray_charPtr_End(); /* merge_units */

#if 0 /* merge_units */
extern int cArray_charPtr_Iterator_opNe(PartIt* a, PartIt* b);
#endif /* merge_units */
int cArray_charPtr_Iterator_opNe(); /* merge_units */

#if 0 /* merge_units */
extern PartDef** cArray_charPtr_Iterator_opMul(PartIt* it);
#endif /* merge_units */
void * * cArray_charPtr_Iterator_opMul(); /* merge_units */

#if 0 /* merge_units */
extern PartIt* cArray_charPtr_Iterator_opInc(PartIt* it);
#endif /* merge_units */
Iter * cArray_charPtr_Iterator_opInc(); /* merge_units */

#if 0 /* merge_units */
extern PartIt* cArray_charPtr_Iterator_ctor_IteratorR(PartIt* dst, PartIt* src);
#endif /* merge_units */
Word * cArray_charPtr_Iterator_ctor_IteratorR(); /* merge_units */

extern void std_vector_charPtr_push_back_charPR_2(PartVec* v, PartDef** value);

void cAgentData_UnlockPart(Agent332610* self, const char* name)
{
    PartDef* found;
    PartIt res;
    PartIt end;
    PartIt endTmp;
    PartIt first;
    PartIt last;
    char buf[0x88];
    int i;
    PartIt* rp;
    found = 0;
    for (i = 0; found == 0 && i < D_00532B30.count; i++) {
        if (strcmp(name, D_00532B30.data[i].name) == 0) {
            found = &D_00532B30.data[i];
        }
    }
    if (found == 0) {
        sprintf(buf, D_004B9290, name);
        return;
    }
    std_vector_charPtr_end(&endTmp, &self->parts);
    cArray_charPtr_Iterator_ctor_wrapiteratorR(&end, &endTmp);
    cArray_charPtr_Begin(&first, &self->parts);
    cArray_charPtr_End(&last, &self->parts);
    while (cArray_charPtr_Iterator_opNe(&first, &last)) {
        if (*cArray_charPtr_Iterator_opMul(&first) == found) {
            cArray_charPtr_Iterator_ctor_IteratorR(&res, &first);
            rp = &res;
            goto done;
        }
        cArray_charPtr_Iterator_opInc(&first);
    }
    cArray_charPtr_Iterator_ctor_IteratorR(&res, &last);
    rp = &res;
done:
    if (rp->p == end.p) {
        std_vector_charPtr_push_back_charPR_2(&self->parts, &found);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00332610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332610 */

/* merge_units: begin func_003327A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cArray_charPtr_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_charPtr_Iterator_opInc(Iter* it) {
    it->p++;
    return it;
}

Word* cArray_charPtr_Iterator_ctor_IteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void** cArray_charPtr_Iterator_opMul(char* self) {
    return *(void***)(self + 0);
}

void cArray_charPtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_charPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

Word* cArray_charPtr_Iterator_ctor_wrapiteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_vector_charPtr_end(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}
static inline void merge_flush_func_003327A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003327A0 */

/* merge_units: begin func_00332860 */
#pragma push /* merge_units */
typedef struct E332 { signed char a, b, c, d; } E332;
typedef struct H332 { char pad[0xD8]; int count; E332 ent[1]; } H332;
int cAgentData_HasUnseenZeusItems(H332* h, int a, int b)
{
    int i;
    for (i = 0; i < h->count; i++) {
        E332* e = &h->ent[i];
        if (e->d == 0 && e->a == a && (b == -1 || e->b == b))
            return 1;
    }
    return 0;
}
static inline void merge_flush_func_00332860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332860 */

/* merge_units: begin func_003328D0 */
#pragma push /* merge_units */
typedef struct E3328 { signed char a, b, c, d; } E3328;
typedef struct H3328 { char pad[0xD8]; int count; E3328 ent[(0xB72 - 0xDC) / 4]; char pad2[2]; unsigned char dirty; } H3328;
void cAgentData_SetZeusItemSeen(H3328* h, int a, int b, int c, int v)
{
    int i;
    for (i = 0; i < h->count; i++) {
        E3328* e = &h->ent[i];
        if (e->a == a && e->b == b && e->c == c) {
            if (e->d != (unsigned char)v) {
                e->d = v;
                h->dirty = 1;
            }
            return;
        }
    }
}
static inline void merge_flush_func_003328D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003328D0 */

/* merge_units: begin func_00332950 */
#pragma push /* merge_units */
typedef struct E32950 { signed char a, b, c, v; } E32950;
typedef struct T32950 { char pad[0xD8]; int count; E32950 e[1]; } T32950;
int cAgentData_SeenZeusItem(T32950* self, int a, int b, int c)
{
    int i;
    for (i = 0; i < self->count; i++) {
        E32950* e = &self->e[i];
        if (e->a == a && e->b == b && e->c == c)
            return e->v != 0;
    }
    return 0;
}
static inline void merge_flush_func_00332950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332950 */

/* merge_units: begin func_003329B0 */
#pragma push /* merge_units */
typedef struct E329B0 { signed char a, b, c, v; } E329B0;
typedef struct T329B0 { char pad[0xD8]; int count; E329B0 e[1]; } T329B0;
int cAgentData_HasZeusItem(T329B0* self, int a, int b, int c)
{
    int i;
    for (i = 0; i < self->count; i++) {
        E329B0* e = &self->e[i];
        if (e->a == a && e->b == b && e->c == c)
            return 1;
    }
    return 0;
}
static inline void merge_flush_func_003329B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003329B0 */

/* merge_units: begin func_00332A10 */
#pragma push /* merge_units */
typedef struct E32A10 { signed char a, b, c, v; } E32A10;
typedef struct T32A10 { char pad[0xD8]; int count; E32A10 e[(0xB72 - 0xDC) / 4]; char p[2]; unsigned char dirty; } T32A10;
static inline unsigned char Has32A10(T32A10* self, int a, int b, int c)
{
    int i;
    for (i = 0; i < self->count; i++) {
        E32A10* e = &self->e[i];
        if (e->a == a && e->b == b && e->c == c)
            return 1;
    }
    return 0;
}
void cAgentData_UnlockZeus(T32A10* self, int a, int b, int c)
{
    if (!Has32A10(self, a, b - 1, c - 1)) {
        E32A10* e = &self->e[self->count++];
        e->a = a;
        e->b = b - 1;
        e->c = c - 1;
        e->v = 0;
        self->dirty = 1;
    }
}
static inline void merge_flush_func_00332A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332A10 */

/* merge_units: begin func_00332AC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E332AC0 { int f0; int id; int p8[3]; int value; };
struct V332AC0 { E332AC0* data; int count; };
struct A332AC0 { char pad[0xB08]; int bits[1]; };
extern "C" {
extern V332AC0 g_UnlockRows;
E332AC0** std_vector_deleter_Record_data(V332AC0* v);
void std_vector_int_push_back(void* vec, int* v);
}
static inline bool Neq332AC0(E332AC0* a, E332AC0* b) { return !(a == b); }
/* Collects the values of every table entry whose bit is set in the agent's flag array. */
extern "C" void cAgentData_GetWeaponIndices(A332AC0* a, void* out)
{
    E332AC0* it = *std_vector_deleter_Record_data(&g_UnlockRows);
    E332AC0* end = *std_vector_deleter_Record_data(&g_UnlockRows) + g_UnlockRows.count;
    for (; Neq332AC0(it, end); it++) {
        int id = it->id;
        if ((a->bits[id / 32] >> (id & 31)) & 1) {
            int v[1];
            v[0] = it->value;
            std_vector_int_push_back(out, v);
        }
    }
}
static inline void merge_flush_func_00332AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332AC0 */

/* merge_units: begin func_00332BB0 */
#pragma push /* merge_units */
typedef struct E32BB0 { int a, b, need; int pad[6]; } E32BB0;
extern int D_00532B74;
extern E32BB0* D_00532B78;
extern int cAgentData_GetClearancePoints(void* self);
int cAgentData_IsDossierUnlocked(void* self, int i)
{
    if (i >= 0 && i < D_00532B74) {
        E32BB0* e = D_00532B78 + i;
        int need = e->need;
        if (need <= cAgentData_GetClearancePoints(self))
            return 1;
    }
    return 0;
}
static inline void merge_flush_func_00332BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332BB0 */

/* merge_units: begin func_00332C20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "agent_record_has.h"

#pragma opt_strength_reduction off
DEFINE_AGENT_RECORD_HAS(cAgentData_HasCommendation, D_00532A84, D_00532A88, 0xAC0)
#pragma opt_strength_reduction reset
static inline void merge_flush_func_00332C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332C20 */

/* merge_units: begin func_00332CE0 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma opt_strength_reduction off
DEFINE_AGENT_RECORD_HAS(cAgentData_HasMedal, D_00532A94, D_00532A98, 0xAD0)
#pragma opt_strength_reduction reset
static inline void merge_flush_func_00332CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332CE0 */

/* merge_units: begin func_00332DA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma opt_strength_reduction off
DEFINE_AGENT_RECORD_HAS(cAgentData_HasSpecialRating, D_00532A74, D_00532A78, 0xAB0)
#pragma opt_strength_reduction reset
static inline void merge_flush_func_00332DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332DA0 */

/* merge_units: begin func_00332E60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E32E60 { int id; int a; unsigned char stat; char p9[7]; int need; int p14; };
struct A32E60 { int p0, p4; int stats[1]; };
extern "C" {
extern char D_00532AD0[];
extern int D_00532AD4;
E32E60** std_vector_deleter_RatingRecord_data(void* v);
int nGlobalization_GetStringIndex(const char* key);
}
static inline bool Neq32E60(E32E60* a, E32E60* b) { return !(a == b); }
extern "C" bool cAgentData_HasRating(A32E60* self, const char* key)
{
    E32E60* first = *std_vector_deleter_RatingRecord_data(D_00532AD0);
    E32E60* last = *std_vector_deleter_RatingRecord_data(D_00532AD0) + D_00532AD4;
    int k = nGlobalization_GetStringIndex(key);
    for (; Neq32E60(first, last); first++) {
        if (k == first->id)
            return !(self->stats[first->stat] < first->need);
    }
    return false;
}
static inline void merge_flush_func_00332E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332E60 */

/* merge_units: begin func_00332F40 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Bits_2F40 {
    int w[1];
    bool test(int n) const { return (w[n / 32] >> (n & 31)) & 1; }
};
typedef struct AgentD2F40 { char pad[0xB2C]; Bits_2F40 bits; } AgentD2F40;
#pragma opt_propagation off
extern "C" bool cAgentData_HadSpecialBonus(AgentD2F40* self, unsigned char idx)
{
    int i = idx;
    bool r;
    if (i > -1) r = self->bits.test(i);
    else r = false;
    return r;
}
static inline void merge_flush_func_00332F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332F40 */

/* merge_units: begin func_00332F90 */
#pragma push /* merge_units */
typedef struct Pt2_Flags { char pad[0xB08]; int bits[1]; } Pt2_Flags;
int cAgentData_HasSpecialBonus(Pt2_Flags* p, unsigned char bit) {
    int b = bit;
    if (b > -1) return ((p->bits[b / 32] >> (b & 0x1F)) & 1) != 0;
    else asm { .set reorder } /* barrier: keeps the else block unmerged */
    return 0;
}
static inline void merge_flush_func_00332F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332F90 */

/* merge_units: begin func_00332FE0 */
#pragma push /* merge_units */
extern int GetLevelBitIndex__10cAgentDataF1(__int128 key);
typedef struct AgentD2FE0 { char pad[0xB08]; int bits[1]; } AgentD2FE0;
int HasBonusLevel__10cAgentDataF1(AgentD2FE0* self, __int128 key)
{
    int i = GetLevelBitIndex__10cAgentDataF1(key);
    if (i > -1)
        return ((self->bits[i / 32] >> (i & 31)) & 1) != 0;
    asm { .set reorder } /* barrier: keeps retail block layout */ return 0;
}
static inline void merge_flush_func_00332FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332FE0 */

/* merge_units: begin func_00333050 */
#pragma push /* merge_units */
extern __int128 nGlobalization_MakeTag(const char* s);
extern int GetWeaponBitIndex__10cAgentDataF1(__int128 key);
typedef struct AgentD3050 { char pad[0xB08]; unsigned int bits[1]; } AgentD3050;
void cAgentData_UnlockWeapon(AgentD3050* self, const char* name)
{
    int i = GetWeaponBitIndex__10cAgentDataF1(nGlobalization_MakeTag(name));
    if (i > -1)
        self->bits[i / 32] |= 1 << (i & 31);
}
static inline void merge_flush_func_00333050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333050 */

/* merge_units: begin func_003330C0 */
#pragma push /* merge_units */
typedef struct AgentD30C0 { char pad[0xB08]; unsigned int bits[1]; } AgentD30C0;
void cAgentData_UnlockLevel(AgentD30C0* self, const char* name)
{
    int i = GetLevelBitIndex__10cAgentDataF1(nGlobalization_MakeTag(name));
    if (i > -1)
        self->bits[i / 32] |= 1 << (i & 31);
}
static inline void merge_flush_func_003330C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003330C0 */

/* merge_units: begin func_00333130 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData flag helper.
 */


#include "AgentData_types.h"

/* Looks up a flag byte and sets it if it is still clear. */
void cAgentData_UnlockRequirement(AgentRanges* a0, unsigned char a1, const char* a2) {
    unsigned char* flag = cAgentData_FindRequirement(a0, a1, a2);
    if (flag != 0 && *flag == 0) {
        *flag = 1;
    }
}
static inline void merge_flush_func_00333130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333130 */
