/*
 * SFOGame/Source/AgentData: 20 files, 00333170-00333CF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00333170 */
#pragma push /* merge_units */
/*
 * cAgentData_FindRequirement: finds the range definition of table D_00532A70[type] that
 * contains the localised key and returns the matching byte of the agent's
 * per-type record (used by cAgentData_UnlockRequirement to set a flag byte).
 */

#include "types.h"
#include "AgentData_types.h"

extern AgentRangeTable D_00532A70[5];
extern int nGlobalization_GetStringIndex(const char* key);

#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
unsigned char* cAgentData_FindRequirement(AgentRanges* self, unsigned char type, const char* key) {
    int k = nGlobalization_GetStringIndex(key);
    int i;
    int s;
    int l;
    AgentRangeTable* t;
    AgentRangeDef* defs;
    int* pc;
    i = 0;
    if (i < D_00532A70[type].count) {
        t = &D_00532A70[type];
        defs = t->data;
        pc = &t->count;
        do {
            AgentRangeDef* d = defs + i;
            s = d->start;
            l = d->len;
            if (k >= s && k < s + l) {
                AgentRangeRecVec* rv = &self->recs[type];
                return (*(AgentRangeRec(*)[])rv->data)[i].bytes + (k - s);
            }
            i++;
        } while (i < *pc);
    }
    return 0;
}
static inline void merge_flush_func_00333170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333170 */

/* merge_units: begin func_00333260 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cAgentData_GetRequirements: fills `out` with the award items of group `idx` of award type
 * `type`: for type 4 the shared item table entries (with the group's states), otherwise one
 * item per element built from its localisation key; type 4 also appends the closing item once
 * the agent's award element completes. */
struct Item { char* text; void* name; char state; int a; int b; int c; int agent; };
struct IV { int a; int count; Item* data; };
struct Grp { int a; int b; int count; char* states; int pad; };
struct TEnt { int a; int b; char* names; int pad[3]; };
struct TType { int a; int b; TEnt* ents; int pad; };
struct AwardP { unsigned char done; };
struct AgentAw { char pad[0xAB0]; struct { Grp* grps; int pad[3]; } type[4]; AwardP* elem; };
extern "C" {
#if 0 /* merge_units */
extern TType D_00532A70[];
#endif /* merge_units */
#define D_00532A70 ((TType*)&D_00532A70) /* merge_units */


extern Item* D_00532BB8;
extern int D_00532BB4;
extern void* D_00532AB8;
void std_vector_deleter_tRequirementInfo_clear_void(IV* v);
void* nGlobalization_GetStringTag(void* name);
char* nGlobalization_GetString_charP(void* name);
#if 0 /* merge_units */
int nGlobalization_GetStringIndex(int k);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((const char *)(a0))) /* merge_units */


int cAgentData_GetWpnIndex(int k);
void std_vector_imp_tRequirementInfo_insert(IV* v, Item* pos, int n, Item* val);
void cAgentData_UpdateAchievement(void* self, AwardP* p, void* q, int force);
void cAgentData_GetRequirements(AgentAw* a, unsigned char type, int idx, IV* out);
}
#pragma opt_strength_reduction off
#if REGION_KOR
/* Korean: the state array (an embedded array object at Grp+4: x0, count, data) is indexed through an accessor that takes
   the array object; the address of its data pointer is hoisted out of the loop. */
struct GrpArr { int x0; int count; char* data; };
static inline char*& GrpArrData(GrpArr* v) { return v->data; }
#define GRP_STATES(g) GrpArrData((GrpArr*)&(g)->b)
#else
#define GRP_STATES(g) ((g)->states)
#endif
static inline bool IsDone(AwardP* p) { bool r = false; if (p) r = p->done != 0; return r; }
extern "C" void cAgentData_GetRequirements(AgentAw* a, unsigned char type, int idx, IV* out)
{
    Grp* g;
    int i;
    g = &((AgentAw*)a)->type[type].grps[idx]; /* the cast gives retail's a+off add order */
    std_vector_deleter_tRequirementInfo_clear_void(out);
    for (i = 0; i < g->count; i++) {
        Item item;
        Item* ip;
        if (type == 4) {
            ip = &D_00532BB8[i];
            ip->state = GRP_STATES(g)[i];
        } else {
            void* name;
            int off = idx * sizeof(TEnt);
            char st = GRP_STATES(g)[i];
            name = nGlobalization_GetStringTag(((TEnt*)((char*)D_00532A70[type].ents + off))->names + i);
            item.text = nGlobalization_GetString_charP(name);
            item.name = name;
            item.state = st;
            void* k = 0;
            item.agent = k ? cAgentData_GetWpnIndex(nGlobalization_GetStringIndex(0)) : -1;
            item.a = 0;
            item.b = 0;
            item.c = 0;
            ip = &item;
        }
        std_vector_imp_tRequirementInfo_insert(out, &out->data[out->count], 1, ip);
    }
    if (type == 4) {
        AwardP* p = a->elem;
        cAgentData_UpdateAchievement(a, p, D_00532AB8, 0);
        if (IsDone(p)) {
            Item* it = &D_00532BB8[D_00532BB4 - 1];
            it->state = 2;
            std_vector_imp_tRequirementInfo_insert(out, &out->data[out->count], 1, it);
        }
    }
}
#undef D_00532A70 /* merge_units */
#undef nGlobalization_GetStringIndex /* merge_units */
static inline void merge_flush_func_00333260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333260 */

/* merge_units: begin func_003334C0 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

typedef struct RangeDef4C0 {
    int key;
    int unk04;
    int start;
    int len;
    int value;
    int unk14;
} RangeDef4C0;

typedef struct RangeTable4C0 {
    int unk00;
    int count;
    RangeDef4C0* data;
    int unk0C;
} RangeTable4C0;

typedef struct RangeRec4C0 {
    signed char flag;
    char pad01[0x13];
} RangeRec4C0;

typedef struct RangeRecVec4C0 {
    int unk00;
    int count;
    RangeRec4C0* data;
    int unk0C;
} RangeRecVec4C0;

typedef struct Agent4C0 {
    char pad00[0xAA8];
    RangeRecVec4C0 recs[5];
} Agent4C0;

typedef struct Out4C0 {
    int text;
    int key;
    signed char flag;
    int value;
    int unk10;
} Out4C0;

typedef struct OutVec4C0 {
    int unk00;
    int count;
    Out4C0* data;
} OutVec4C0;

#if 0 /* merge_units */
extern RangeTable4C0 D_00532A70[5];
#endif /* merge_units */
#define D_00532A70 ((RangeTable4C0*)&D_00532A70) /* merge_units */


#if 0 /* merge_units */
extern void std_vector_deleter_tAchievementInfo_clear(OutVec4C0* v);
#endif /* merge_units */
void std_vector_deleter_tAchievementInfo_clear(void*); /* merge_units */
#define std_vector_deleter_tAchievementInfo_clear(a0) (std_vector_deleter_tAchievementInfo_clear((void *)(a0))) /* merge_units */

extern int nGlobalization_GetString_int(int id);
#if 0 /* merge_units */
extern int std_vector_imp_tAchievementInfo_insert(OutVec4C0* v, Out4C0* pos, int n, Out4C0* value);
#endif /* merge_units */
int std_vector_imp_tAchievementInfo_insert(void*, void*, int, void*); /* merge_units */
#define std_vector_imp_tAchievementInfo_insert(a0, a1, a2, a3) (std_vector_imp_tAchievementInfo_insert((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */


void cAgentData_GetAchievements(Agent4C0* self, unsigned char type, OutVec4C0* out)
{
    RangeRecVec4C0* recs = &self->recs[type];
    int i;
    std_vector_deleter_tAchievementInfo_clear(out);
    for (i = 0; i < recs->count; i++) {
        Out4C0 e;
        RangeDef4C0* d = &D_00532A70[type].data[i];
        signed char flag;
        int value;
        int key;
        value = d->value;
        key = d->key;
        flag = recs->data[i].flag;
        e.text = nGlobalization_GetString_int(key);
        e.key = key;
        e.flag = flag;
        e.value = value;
        e.unk10 = 0;
        std_vector_imp_tAchievementInfo_insert(out, &out->data[out->count], 1, &e);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00532A70 /* merge_units */
#undef std_vector_deleter_tAchievementInfo_clear /* merge_units */
#undef std_vector_imp_tAchievementInfo_insert /* merge_units */
static inline void merge_flush_func_003334C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003334C0 */

/* merge_units: begin func_00333600 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

typedef struct Rating600 {
    int key;
    int unk04;
    unsigned char stat;
    char pad09[3];
    int min;
    int need;
    int value;
} Rating600;

typedef struct RatingVec600 {
    int unk00;
    int count;
    Rating600* data;
} RatingVec600;

typedef struct Agent600 {
    char pad00[0x08];
    int stats[1];
} Agent600;

typedef struct Out600 {
    int text;
    int key;
    signed char flag;
    int value;
    int pct;
} Out600;

typedef struct OutVec600 {
    int unk00;
    int count;
    Out600* data;
} OutVec600;

extern RatingVec600 D_00532AD0;
#if 0 /* merge_units */
extern void std_vector_deleter_tAchievementInfo_clear(OutVec600* v);
#endif /* merge_units */
#define std_vector_deleter_tAchievementInfo_clear(a0) (std_vector_deleter_tAchievementInfo_clear((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern signed char* std_vector_eAchievementState_opIndex(void* bits, int i);
#endif /* merge_units */
char * std_vector_eAchievementState_opIndex(); /* merge_units */

#if 0 /* merge_units */
extern int std_vector_imp_tAchievementInfo_insert(OutVec600* v, Out600* pos, int n, Out600* value);
#endif /* merge_units */
#define std_vector_imp_tAchievementInfo_insert(a0, a1, a2, a3) (std_vector_imp_tAchievementInfo_insert((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */




void cAgentData_GetRatings(Agent600* self, OutVec600* out)
{
    int i;
    std_vector_deleter_tAchievementInfo_clear(out);
    for (i = 0; i < D_00532AD0.count; i++) {
        Out600 e;
        int pct;
        signed char flag;
        int value;
        int key;
        Rating600* r = &D_00532AD0.data[i];
        int v = self->stats[r->stat];
        int need = r->need;
        pct = 0;
        if (v >= need) {
            pct = 100;
        } else if (r->min < v) {
            pct = (v - r->min) * 100 / (need - r->min);
        }
        value = r->value;
        flag = *std_vector_eAchievementState_opIndex(&self->stats[700], i);
        key = r->key;
        e.text = nGlobalization_GetString_int(key);
        e.key = key;
        e.flag = flag;
        e.value = value;
        e.pct = pct;
        std_vector_imp_tAchievementInfo_insert(out, &out->data[out->count], 1, &e);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_deleter_tAchievementInfo_clear /* merge_units */
#undef std_vector_imp_tAchievementInfo_insert /* merge_units */
static inline void merge_flush_func_00333600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333600 */

/* merge_units: begin func_00333790 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Byte-vector element access.
 */


char* std_vector_eAchievementState_opIndex(ByteVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_00333790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333790 */

/* merge_units: begin func_003337A0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int strlen(const char *);

#pragma cplusplus on
struct E337A0 { int id; int pad[4]; int val; };
extern "C" {
extern char g_UnlockRows[];
extern int D_00532B14;
#if 0 /* merge_units */
E337A0** std_vector_deleter_Record_data(void* v);
#endif /* merge_units */
void* std_vector_deleter_Record_data(void*); /* merge_units */
#define std_vector_deleter_Record_data(a0) ((E337A0 * *)std_vector_deleter_Record_data((a0))) /* merge_units */

}
static inline bool Neq337A0(E337A0* a, E337A0* b) { return !(a == b); }
extern "C" int cAgentData_GetWpnIndex(int id)
{
    if (id > -1) {
        E337A0* first = *std_vector_deleter_Record_data(g_UnlockRows);
        E337A0* last = *std_vector_deleter_Record_data(g_UnlockRows) + D_00532B14;
        for (; Neq337A0(first, last); first++) {
            if (id == first->id)
                return first->val;
        }
    }
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_deleter_Record_data /* merge_units */
static inline void merge_flush_func_003337A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003337A0 */

/* merge_units: begin func_00333860 */
#pragma push /* merge_units */
void cAgentData_CompleteRequirement(AgentRanges* a0, unsigned char a1, const char* a2) {
    unsigned char* v0;
    int v1;
    int cond;

    v0 = cAgentData_FindRequirement(a0, a1, a2);
    cond = v0 == 0;
    v1 = 0 + 2;
    if (cond) goto L00333880;
    *(char*)v0 = v1;
L00333880:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00333860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333860 */

/* merge_units: begin func_00333890 */
#pragma push /* merge_units */
extern int Libc_Tolower(int c);

int cAgentData_WildcardCompare(void* self, const char* a, const char* b, char wild)
{
    int i = 0;
    int j = 0;
    while (a[i] != 0 && b[j] != 0 && a[i] != wild) {
        if (Libc_Tolower(a[i++]) != Libc_Tolower(b[j++])) return 0;
    }
    i = strlen(a);
    j = strlen(b);
    while (i >= 0 && j >= 0 && a[i] != wild) {
        if (Libc_Tolower(a[i--]) != Libc_Tolower(b[j--])) return 0;
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00333890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333890 */

/* merge_units: begin func_003339E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E3339E0 { int name; int idx; int pad[4]; };
struct A3339E0 { char pad[0x84]; int bits[8]; };
extern "C" {
extern char D_005329F0[];
extern int D_005329F4;
#if 0 /* merge_units */
E3339E0** std_vector_deleter_Record_data(void* v);
#endif /* merge_units */
#define std_vector_deleter_Record_data(a0) ((E3339E0 * *)std_vector_deleter_Record_data((a0))) /* merge_units */



#if 0 /* merge_units */
const char* nGlobalization_GetStringTag(int name);
#endif /* merge_units */
#define nGlobalization_GetStringTag(a0) ((const char *)nGlobalization_GetStringTag((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
int cAgentData_WildcardCompare(A3339E0* self, const char* a, const char* b, char wild);
#endif /* merge_units */
#define cAgentData_WildcardCompare(a0, a1, a2, a3) (cAgentData_WildcardCompare((void *)(a0), (a1), (a2), (a3))) /* merge_units */



}
static inline bool Neq3339E0(E3339E0* a, E3339E0* b) { return !(a == b); }
static inline bool Done3339E0(A3339E0* self, int idx)
{
    int r;
    if (idx > -1) r = ((self->bits[idx / 32] >> (idx & 31)) & 1) != 0;
    else { r = 0; asm { .set reorder } }
    return r;
}
extern "C" int cAgentData_AreObjectivesComplete(A3339E0* self, const char* pattern)
{
    E3339E0* first = *std_vector_deleter_Record_data(D_005329F0);
    E3339E0* last = *std_vector_deleter_Record_data(D_005329F0) + D_005329F4;
    for (; Neq3339E0(first, last); first++) {
        if (cAgentData_WildcardCompare(self, pattern, nGlobalization_GetStringTag(first->name), '*')) {
            if (!Done3339E0(self, first->idx)) return 0;
        }
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_deleter_Record_data /* merge_units */
#undef nGlobalization_GetStringTag /* merge_units */
#undef cAgentData_WildcardCompare /* merge_units */
static inline void merge_flush_func_003339E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003339E0 */

/* merge_units: begin func_00333B10 */
#pragma push /* merge_units */
typedef struct T333B10 { char pad[0x84]; int bits[1]; } T333B10;
extern __int128 nGlobalization_MakeTag(int id);
extern int GetObjectiveBitIndex__10cAgentDataF1(__int128 key);
int cAgentData_IsObjectiveComplete(T333B10* t, int id) {
    int i = GetObjectiveBitIndex__10cAgentDataF1(nGlobalization_MakeTag(id));
    int r;
    if (i > -1) r = ((t->bits[i / 32] >> (i & 31)) & 1) != 0;
    else { r = 0; asm { .set reorder } }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00333B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333B10 */

/* merge_units: begin func_00333B90 */
#pragma push /* merge_units */
/* cAgentData_AddObjective */
typedef struct Msg_333B90 { void* vt; char pad04[0x18]; int x1C; signed char kind; char pad21[3]; int key; } Msg_333B90;
typedef struct Pt2_Tag { char pad0[4]; int magic; } Pt2_Tag;
typedef struct Pt2_Hud { char pad0[0x30]; Pt2_Tag* tgt; } Pt2_Hud;
typedef struct Pt2_Agent { char pad0[0x84]; unsigned int done[8]; unsigned int seen[8]; } Pt2_Agent;
extern unsigned char g_IsMultiplayer;
extern Pt2_Hud* g_LocalPlayer;
extern char D_005329C0[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetAddObjectiveMsg_dtor();
#endif /* merge_units */
void* cNetAddObjectiveMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cNetAddObjectiveMsg_Clone();
extern void cNetAddObjectiveMsg_Pack();
extern void cNetAddObjectiveMsg_GetMsgId();
extern void cNetMsg_Pack();
void * const D_004DE810[8] = { (void*)0x0, (void*)0x0, (void*)cNetAddObjectiveMsg_dtor, (void*)cNetAddObjectiveMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetAddObjectiveMsg_Pack, (void*)cNetAddObjectiveMsg_GetMsgId };
extern char D_004DCF10[];
#if 0 /* merge_units */
extern __int128 nGlobalization_MakeTag(const char*);
#endif /* merge_units */
#define nGlobalization_MakeTag(a0) (nGlobalization_MakeTag((int)(a0))) /* merge_units */



#if 0 /* merge_units */
extern int GetObjectiveBitIndex__10cAgentDataF1(__int128);
#endif /* merge_units */
#define GetObjectiveBitIndex__10cAgentDataF1(a0) (GetObjectiveBitIndex__10cAgentDataF1((a0))) /* merge_units */



#if 0 /* merge_units */
extern int nGlobalization_GetStringIndex(const char*);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((const char *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_333B90* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

extern void QueueMessage_cMessageR_cSystemP_int(Msg_333B90* m, void* target, int x);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag); /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */

static inline void Pt2_SetBit(unsigned int* bits, int i) { if (i > -1) bits[i / 32] |= 1 << (i & 0x1F); }

#pragma opt_propagation off
void cAgentData_AddObjective(Pt2_Agent* ag, char* name, int notify) {
    int idx = GetObjectiveBitIndex__10cAgentDataF1(nGlobalization_MakeTag(name));
    Pt2_SetBit(ag->done, idx);
    Pt2_SetBit(ag->seen, idx);
    if (notify && g_IsMultiplayer && g_LocalPlayer && g_LocalPlayer->tgt->magic == 0xBEBAAFDE) {
        Msg_333B90 m;
        Msg_333B90* mp = &m;
        cMessage_ctor_cMessageNameR(mp, D_005329C0);
        m.vt = ((char*)D_004DE810);
        mp->key = nGlobalization_GetStringIndex(name);
        mp->kind = 4;
        mp->x1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(mp, g_LocalPlayer->tgt, 0);
        m.vt = D_004DCF10;
        cMessage_dtor(mp, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef nGlobalization_MakeTag /* merge_units */
#undef GetObjectiveBitIndex__10cAgentDataF1 /* merge_units */
#undef nGlobalization_GetStringIndex /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00333B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333B90 */

/* merge_units: begin func_00333CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
extern void* const D_004DE810[8];
#if 0 /* merge_units */
extern void* D_004DCF10[8];
#endif /* merge_units */
#define D_004DCF10 ((void **)&D_004DCF10) /* merge_units */

}
DEFINE_VTABLE2_BASE_DTOR_DECLARED_VTABLES(cNetAddObjectiveMsg_dtor, (void*)D_004DE810, D_004DCF10, cMessage_dtor)
#undef D_004DCF10 /* merge_units */
static inline void merge_flush_func_00333CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333CF0 */

/* merge_units: begin cNetAddObjectiveMsg_NetReceive */
#pragma push /* merge_units */
typedef struct Msg {
    void* vtable;
    char base[0x20];
    int id;                 /* 0x24 */
    char pad[8];
} Msg;
extern char g_Game[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

extern void cNetMsg_GetInt(int* out);
extern void* cGameSystem_GetAgentData(void* list, int index);
#if 0 /* merge_units */
extern int nGlobalization_GetStringTag(int id);
#endif /* merge_units */
#define nGlobalization_GetStringTag(a0) ((int)nGlobalization_GetStringTag((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cAgentData_AddObjective(void* agent, int bit, int value);
#endif /* merge_units */
#define cAgentData_AddObjective(a0, a1, a2) (cAgentData_AddObjective((Pt2_Agent *)(a0), (char *)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */


/* Network handler: reads an objective id and clears that bit on the selected agent. */
void cNetAddObjectiveMsg_NetReceive(void)
{
    Msg msg;
    void* agent;
    cMessage_ctor_cMessageNameR(&msg, D_005329C0);
    msg.vtable = (void*)D_004DE810;
    cNetMsg_GetInt(&msg.id);
    agent = cGameSystem_GetAgentData(g_Game, -1);
    cAgentData_AddObjective(agent, nGlobalization_GetStringTag(msg.id), 0);
    msg.vtable = D_004DCF10;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef nGlobalization_GetStringTag /* merge_units */
#undef cAgentData_AddObjective /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00333D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNetAddObjectiveMsg_NetReceive */

/* merge_units: begin func_00333DF0 */
#pragma push /* merge_units */
void cAgentData_ResetStats(AgentDataLayout* agent)
{
    { int i; for (i = 0; i < 13; i++) agent->stats[i] -= agent->stats[i + 18]; }
    { int i; for (i = 18; i < 31; i++) agent->stats[i] = 0; }
    { int i; for (i = 0; i < 8; i++) agent->missionBits[i] = 0; }
}
static inline void merge_flush_func_00333DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333DF0 */

/* merge_units: begin func_00333EE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData statistics.
 */


/* Returns statistic `stat`, or 0 when out of range. */
int cAgentData_GetStat(AgentDataLayout* agent, unsigned char stat) {
    if (stat < AGENT_STAT_COUNT) {
        return agent->stats[stat];
    }
    return 0;
}
static inline void merge_flush_func_00333EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333EE0 */

/* merge_units: begin func_00333F10 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
void *memcpy();
void *memset(void*, int, unsigned int);

void cAgentData_AddScore(int* stats, unsigned char idx, int n)
{
    if (idx < 31 && n > 0) {
        stats[idx + 2] += n;
        if (idx < 13) {
            stats[idx + 20] += n;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00333F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333F10 */

/* merge_units: begin func_00333F60 */
#pragma push /* merge_units */
typedef struct G333F60 { char p0[4]; unsigned char b4; } G333F60;
typedef struct A333F60 { char p0[4]; int f4; char p8[0xB70 - 8]; unsigned char bB70; } A333F60;
extern G333F60 g_MemCard;
extern void cAgentData_Reset(A333F60* a);
extern void cAgentData_SetBonusBits(A333F60* a, int b, int c);
extern int AgentData_Save(A333F60* a);
static inline int Set333F60(G333F60* g) { return g->b4 != 0; }
/* Resets the agent, re-applies awards and, unless told otherwise, starts the first mission. */
int cAgentData_Create(A333F60* a, int x, int skip)
{
    G333F60* g = &g_MemCard;
A333F60* aa = a;
int xx = x;
int ss = skip;
    cAgentData_Reset(aa);
    cAgentData_SetBonusBits(aa, 0, 1);
    aa->f4 = xx;
    aa->bB70 = 1;
    if (!ss && (Set333F60(g) ^ 1)) return AgentData_Save(aa);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00333F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333F60 */

/* merge_units: begin func_00334000 */
#pragma push /* merge_units */
typedef struct { int d[0x110]; } __attribute__((aligned(16))) Big;
typedef struct Obj { char pad[0x9A4]; Big* buf; unsigned char arr[0x100]; } Obj;
extern void* SKL_CompressSKL(Big* b, int* len);
static inline void QMove(void* d, void* s) {
    int n = 0x44; __int128 t;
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
static inline int Mn(int a, int b) { int r; if (a < b) { r = a; asm { .set reorder } } else r = b; return r; }

void cAgentData_SetSkl(Obj* o, Big* src)
{
    int len;
    void* data;
    QMove(o->buf, src);
    len = 0;
    data = SKL_CompressSKL(o->buf, &len);
    len = Mn(len, 0x100);
    memset(o->arr, 0, 0x100);
    memcpy(o->arr, data, len);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00334000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00334000 */

/* merge_units: begin func_003340B0 */
#pragma push /* merge_units */
typedef struct T340B0 { char p0[0x8AC]; char name[0xB73 - 0x8AC]; unsigned char flag; } T340B0;
extern int D_0052FE80;
void AgentData_SetName(T340B0* self, const char* s)
{
    Libc_Strcpy(self->name, s);
    if (D_0052FE80) {
        self->flag = 1;
        D_0052FE80 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003340B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003340B0 */

/* merge_units: begin func_00334100 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Constant getter.
 */


int cAgentData_GetNumSavedBytes(void) {
    return 16000;
}
static inline void merge_flush_func_00334100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00334100 */
