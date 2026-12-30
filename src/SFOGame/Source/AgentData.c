/*
 * SFOGame/Source/AgentData: 184 files, 0032E140-00337AB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0032E140 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "AgentData_types.h"

int gsmDecode(void) {
    return -1;
}
static inline void merge_flush_func_0032E140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E140 */

/* merge_units: begin func_0032E150 */
#pragma push /* merge_units */
extern int Objective_AddGlobal(int);


/* Script native: adds an objective by id. */
int Game_AddObjective(AgentScriptArg* args) {
    volatile int id = args[0].i;
    Objective_AddGlobal(id);
    return 0;
}
static inline void merge_flush_func_0032E150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E150 */

/* merge_units: begin func_0032E180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (just before AgentData.cc).
 */

#include "loose03_types.h"

struct AgentDataLayout;
extern int cAgentData_AddObjective(struct AgentDataLayout* agent, int bit, int value);
extern void* cGameSystem_GetAgentData(void* agents, int index);
extern char gGameSystem[];       /* agent list */

/* Set objective bit `bit` on the selected agent. */
int Objective_AddGlobal(int bit) {
    return cAgentData_AddObjective((struct AgentDataLayout*)cGameSystem_GetAgentData(gGameSystem, -1), bit, 1);
}
static inline void merge_flush_func_0032E180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E180 */

/* merge_units: begin func_0032E1C0 */
#pragma push /* merge_units */
typedef struct OmegaReq { char data[0x1C]; } OmegaReq;
extern char cAgentData_sOmegaRequirements[];
extern int cArray_tRequirementInfo_PushBackActual(Vec28* registry, Elem28* item);

/* Script native: builds an Omega requirement from args[0..4] and registers it; returns 0. */
int Script_cAgentData__RegisterOmegaReq_2(AgentScriptArg* args)
{
    OmegaReq r;
    int p0[1];
    int p1[1];
    int p2[1];
    int p3[1];
    int p4[1];
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_tRequirementInfo_PushBackActual((Vec28*)cAgentData_sOmegaRequirements, (Elem28*)cAgentData_tRequirementInfo_ctor((AgentRequirementInfo*)&r, *(int*)p0, 0, (const char*)*(int*)p4, *(int*)p1, *(int*)p2, *(int*)p3));
    return 0;
}
static inline void merge_flush_func_0032E1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E1C0 */

/* merge_units: begin func_0032E230 */
#pragma push /* merge_units */
/* Inserts count copies of *value at pos (vector insert). */
#pragma push
#pragma cplusplus on
#pragma exceptions off
#pragma tailcall on
namespace AgentVectorPushBack { extern "C" extern int std_vector_imp_tRequirementInfo_insert(Vec28* v, Elem28* pos, int count, Elem28* value);

/* push_back: insert one element at the end. */
extern "C" int cArray_tRequirementInfo_PushBackActual(Vec28* v, Elem28* value) {
    return std_vector_imp_tRequirementInfo_insert(v, &v->data[v->count], 1, value);
}
}
#pragma pop
static inline void merge_flush_func_0032E230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E230 */

/* merge_units: begin func_0032E260 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma cplusplus on
struct E_32E260 { int id; int pad[4]; int val; };
extern "C" {
extern char cAgentData_sBonusWeaponRecords[];
namespace UnlockRecordIterators { extern "C" E_32E260* std_vector_imp_Record_begin(void* t); }
namespace UnlockRecordIterators { extern "C" E_32E260* std_vector_imp_Record_end(void* t); }
namespace UnlockRecordIterators { extern "C" void std_vector_Record_pointer2iterator(E_32E260** out, void* t, E_32E260** raw); }
int nGlobalization_GetStringIndex(const char* key);
int nGlobalization_GetString_charP(int id);
}
static inline bool Neq_32E260(E_32E260* a, E_32E260* b) { return !(a == b); }
static inline int Find_32E260(const char* key)
{
    int k = nGlobalization_GetStringIndex(key);
    if (k > -1) {
        E_32E260* b;
        E_32E260* e;
        E_32E260* t1;
        E_32E260* t2;
        E_32E260* first;
        t1 = UnlockRecordIterators::std_vector_imp_Record_begin(cAgentData_sBonusWeaponRecords);
        UnlockRecordIterators::std_vector_Record_pointer2iterator(&b, cAgentData_sBonusWeaponRecords, &t1);
        first = b;
        t2 = UnlockRecordIterators::std_vector_imp_Record_end(cAgentData_sBonusWeaponRecords);
        UnlockRecordIterators::std_vector_Record_pointer2iterator(&e, cAgentData_sBonusWeaponRecords, &t2);
        for (E_32E260* last = e; Neq_32E260(first, last); first++) {
            if (k == first->id) return first->val;
        }
    }
    return -1;
}
extern "C" AgentRequirementInfo* cAgentData_tRequirementInfo_ctor(AgentRequirementInfo* self, int id, char flag, const char* key, int a, int b, int c)
{
    self->text = nGlobalization_GetString_charP(id);
    self->id = id;
    self->flag = flag;
    self->val = key ? Find_32E260(key) : -1;
    self->a = a;
    self->b = b;
    self->c = c;
    return self;
}
static inline void merge_flush_func_0032E260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E260 */

/* merge_units: begin func_0032E3C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"
#include "AgentData_types.h"

#pragma cplusplus on
namespace RecordIteratorDefinitions { extern "C" {
/* end() of a vector of 24-byte elements. */
Elem24* std_vector_imp_Record_end(Vec24* v) {
    return v->data + v->count;
}

void std_vector_Record_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* begin() */
Elem24* std_vector_imp_Record_begin(Vec24* v) {
    return v->data;
}
} }
static inline void merge_flush_func_0032E3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E3C0 */

/* merge_units: begin func_0032E400 */
#pragma push /* merge_units */
#include "types.h"

#include "scriptUtils_types.h"

typedef struct OmegaRegistrationReq {
    char b[0x20];
} OmegaRegistrationReq;

extern char cAgentData_sOmegaRequirements[];
extern int cArray_tRequirementInfo_PushBackActual(Vec28*, Elem28*);

/* Script: cAgentData::RegisterOmegaReq(a, b, c, d). */
int Script_cAgentData__RegisterOmegaReq(ScriptArg* args) {
    OmegaRegistrationReq req;
    int a[1];
    int b[1];
    int c[1];
    int d[1];
    d[0] = args[3].i;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cArray_tRequirementInfo_PushBackActual((Vec28*)cAgentData_sOmegaRequirements, (Elem28*)cAgentData_tRequirementInfo_ctor((AgentRequirementInfo*)&req, *(int*)a, 0, 0, *(int*)b, *(int*)c, *(int*)d));
    return 0;
}
static inline void merge_flush_func_0032E400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E400 */

/* merge_units: begin func_0032E470 */
#pragma push /* merge_units */
typedef struct OmegaRec {
    int data[8];
} OmegaRec;

extern char D_00532AB0[];
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(OmegaRec* out, int a, int zero, int b, int c, int zero2);
#endif /* merge_units */
void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(void*, int, int, int, int, int); /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

extern void cArray_Record_PushBackActual(void* list, void* rec);

/* Script native: cAgentData::RegisterOmega(a, b, c).
 * volatile mirrors the original stack temporaries. */
int Script_cAgentData__RegisterOmega(ScriptArg* args) {
    OmegaRec rec;
    volatile int slot0;
    volatile int slot1;
    volatile int slot2;
    int v;
    int c;
    int b;

    slot2 = args[2].i;
    v = args[1].i;
    c = slot2;
    slot1 = v;
    v = args[0].i;
    b = slot1;
    slot0 = v;
    cArray_Record_PushBackActual(D_00532AB0, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&rec, slot0, 0, b, c, 0));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
static inline void merge_flush_func_0032E470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E470 */

/* merge_units: begin func_0032E4D0 */
#pragma push /* merge_units */
typedef union ScriptArg_0032E4D0 { int i; float f; void* p; unsigned char b; } ScriptArg_0032E4D0;
typedef struct Medal { char data[0x20]; } Medal;
extern char D_00532A90[];
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc(Medal* c, int a, int b, int c2, int d, unsigned char e);
#endif /* merge_units */
void* cAgentData_Record_ctor_charP_int_charP_int_etc(void*, int, int, int, int, unsigned char); /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, void* c);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script native: builds a medal from args[0..4] and registers it; returns 0. */
int Script_cAgentData__RegisterMedal_3(ScriptArg_0032E4D0* args)
{
    Medal c;
    int p0[1];
    int p1[1];
    int p2[1];
    int p3[1];
    unsigned char e = args[4].b;
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532A90, cAgentData_Record_ctor_charP_int_charP_int_etc(&c, *(int*)p0, *(int*)p1, *(int*)p2, *(int*)p3, e));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E4D0 */

/* merge_units: begin func_0032E540 */
#pragma push /* merge_units */
typedef struct Medal_0032E540 { char data[0x1C]; } Medal_0032E540;
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(Medal_0032E540* m, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, void* item);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script native: builds a medal from args[0..4] and registers it; returns 0. */
int Script_cAgentData__RegisterMedal_2(ScriptArg* args)
{
    Medal_0032E540 m;
    int p0[1];
    int p1[1];
    int p2[1];
    int p3[1];
    int p4[1];
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532A90, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&m, *(int*)p0, *(int*)p1, *(int*)p2, *(int*)p3, *(int*)p4));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E540 */

/* merge_units: begin func_0032E5B0 */
#pragma push /* merge_units */
typedef struct Medal_0032E5B0 { char data[0x1C]; } Medal_0032E5B0;
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(Medal_0032E5B0* m, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, void* item);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script native: builds a medal from args[0..3] (last field 0) and registers it; returns 0. */
int Script_cAgentData__RegisterMedal(ScriptArg* args)
{
    Medal_0032E5B0 m;
    int p0[1];
    int p1[1];
    int p2[1];
    int p3[1];
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532A90, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&m, *(int*)p0, *(int*)p1, *(int*)p2, *(int*)p3, 0));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E5B0 */

/* merge_units: begin func_0032E620 */
#pragma push /* merge_units */
typedef union ScriptArg_0032E620 { int i; float f; void* p; unsigned char b; } ScriptArg_0032E620;
typedef struct Commendation { char data[0x20]; } Commendation;
extern char D_00532A80[];
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc(Commendation* c, int a, int b, int c2, int d, unsigned char e);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, void* c);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script native: builds a commendation from args[0..4] and registers it; returns 0. */
int Script_cAgentData__RegisterCommendatio_3(ScriptArg_0032E620* args)
{
    Commendation c;
    int p0[1];
    int p1[1];
    int p2[1];
    int p3[1];
    unsigned char e = args[4].b;
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532A80, cAgentData_Record_ctor_charP_int_charP_int_etc(&c, *(int*)p0, *(int*)p1, *(int*)p2, *(int*)p3, e));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E620 */

/* merge_units: begin func_0032E690 */
#pragma push /* merge_units */
typedef struct CommendationArgs {
    int a0, a1, a2, a3, a4;
} CommendationArgs;

/* Temporary commendation record built on the stack. */
typedef struct Commendation_0032E690 {
    char data[0x1C];
} Commendation_0032E690;
#if 0 /* merge_units */
extern int cAgentData_Record_ctor_charP_int_charP_int_etc_2(Commendation_0032E690* rec, int a0, int a1, int a2, int a3, int a4);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) ((int)cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, int rec);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (void *)(a1))) /* merge_units */




/* Script native: cAgentData._RegisterCommendation(a0, a1, a2, a3, a4). */
int Script_cAgentData__RegisterCommendatio_2(CommendationArgs* args) {
    Commendation_0032E690 rec;
    int v4, v3, v2, v1, v0;
    volatile int w0, w1, w2, w3, w4;
    w4 = args->a4;
    v4 = w4;
    w3 = args->a3;
    v3 = w3;
    w2 = args->a2;
    v2 = w2;
    w1 = args->a1;
    v1 = w1;
    w0 = args->a0;
    v0 = w0;
    cArray_Record_PushBackActual(D_00532A80, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&rec, v0, v1, v2, v3, v4));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E690 */

/* merge_units: begin func_0032E700 */
#pragma push /* merge_units */
typedef struct CommendationArgs_0032E700 {
    int a0, a1, a2, a3;
} CommendationArgs_0032E700;

/* Temporary commendation record built on the stack. */
typedef struct Commendation_0032E700 {
    char data[0x20];
} Commendation_0032E700;
#if 0 /* merge_units */
extern int cAgentData_Record_ctor_charP_int_charP_int_etc_2(Commendation_0032E700* rec, int a0, int a1, int a2, int a3, int a4);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) ((int)cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, int rec);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (void *)(a1))) /* merge_units */




/* Script native: cAgentData._RegisterCommendation(a0, a1, a2, a3). */
int Script_cAgentData__RegisterCommendation(CommendationArgs_0032E700* args) {
    Commendation_0032E700 rec;
    int v3, v2, v1, v0;
    volatile int w0, w1, w2, w3;
    w3 = args->a3;
    v3 = w3;
    w2 = args->a2;
    v2 = w2;
    w1 = args->a1;
    v1 = w1;
    w0 = args->a0;
    v0 = w0;
    cArray_Record_PushBackActual(D_00532A80, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&rec, v0, v1, v2, v3, 0));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E700 */

/* merge_units: begin func_0032E770 */
#pragma push /* merge_units */
typedef union ScriptArg_0032E770 {
    int i;
    float f;
    void* p;
    unsigned char uc;
} ScriptArg_0032E770;

typedef struct Ratio {
    char b[0x20];
} Ratio;

#if 0 /* merge_units */
extern int cAgentData_sAchievementRecords;
#endif /* merge_units */
struct ObjectiveRow;
typedef struct TpTable { int unk0; int count; struct ObjectiveRow* data; int unkC; } TpTable;
extern TpTable cAgentData_sAchievementRecords[];
#define cAgentData_sAchievementRecords (*(int*)&cAgentData_sAchievementRecords) /* merge_units */

#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc(Ratio*, int, int, int, int, unsigned char);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script: cAgentData::RegisterSpecialRatio(a, b, c, d, flag). */
int Script_cAgentData__RegisterSpecialRati_3(ScriptArg_0032E770* args) {
    Ratio ratio;
    int a[1];
    int b[1];
    int c[1];
    int d[1];
    unsigned char flag = args[4].uc;
    d[0] = args[3].i;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cArray_Record_PushBackActual(&cAgentData_sAchievementRecords, cAgentData_Record_ctor_charP_int_charP_int_etc(&ratio, *(int*)a, *(int*)b, *(int*)c, *(int*)d, flag));
    return 0;
}
#undef cAgentData_sAchievementRecords /* merge_units */
#undef cAgentData_Record_ctor_charP_int_charP_int_etc /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E770 */

/* merge_units: begin func_0032E7E0 */
#pragma push /* merge_units */
#define cAgentData_sAchievementRecords (*(int*)&cAgentData_sAchievementRecords) /* merge_units */
typedef struct Ratio_0032E7E0 {
    char b[0x1C];
} Ratio_0032E7E0;
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(Ratio_0032E7E0*, int, int, int, int, int);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script: cAgentData::RegisterSpecialRatio(a, b, c, d, e). */
int Script_cAgentData__RegisterSpecialRati_2(ScriptArg* args) {
    Ratio_0032E7E0 ratio;
    int a[1];
    int b[1];
    int c[1];
    int d[1];
    int e[1];
    e[0] = args[4].i;
    d[0] = args[3].i;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cArray_Record_PushBackActual(&cAgentData_sAchievementRecords, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&ratio, *(int*)a, *(int*)b, *(int*)c, *(int*)d, *(int*)e));
    return 0;
}
#undef cAgentData_sAchievementRecords /* merge_units */
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E7E0 */

/* merge_units: begin func_0032E850 */
#pragma push /* merge_units */
typedef struct Rating0032E850 { char data[0x20]; } Rating0032E850;
#if 0 /* merge_units */
extern char cAgentData_sAchievementRecords[];
#endif /* merge_units */
#define cAgentData_sAchievementRecords ((char*)&cAgentData_sAchievementRecords) /* merge_units */



#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(Rating0032E850* out, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* list, void* rating);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */



/* Script: cAgentData::RegisterSpecialRating(a, b, c, d). */
int Script_cAgentData__RegisterSpecialRating(int* args)
{
    Rating0032E850 rating;
    int a[1];
    int b[1];
    int c[1];
    int d[1]; /* staged through the stack */
    d[0] = args[3];
    c[0] = args[2];
    b[0] = args[1];
    a[0] = args[0];
    cArray_Record_PushBackActual(cAgentData_sAchievementRecords, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&rating, *(int*)a, *(int*)b, *(int*)c, *(int*)d, 0));
    return 0;
}
#undef cAgentData_sAchievementRecords /* merge_units */
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E850 */

/* merge_units: begin func_0032E8C0 */
#pragma push /* merge_units */
typedef union Arg0032E8C0 { int i; unsigned char uc; } Arg0032E8C0;
typedef struct Rating0032E8C0 { char data[0x20]; } Rating0032E8C0;
extern char cAgentData_sRatingRecords[];
extern void* cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc(Rating0032E8C0* out, int a, int b, unsigned char c, int d, int e, unsigned char f);
#if 0 /* merge_units */
extern void cArray_RatingRecord_PushBackActual(void* list, void* rating);
#endif /* merge_units */
int cArray_RatingRecord_PushBackActual(); /* merge_units */

/* Script: cAgentData::RegisterRating(a, b, c, d, e, f). */
int Script_cAgentData__RegisterRating_3(Arg0032E8C0* args)
{
    Rating0032E8C0 rating;
    unsigned char f;
    int a[1];
    int b[1];
    unsigned char c;
    int d[1];
    int e[1]; /* staged through the stack */
    f = args[5].uc;
    e[0] = args[4].i;
    d[0] = args[3].i;
    c = args[2].uc;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cArray_RatingRecord_PushBackActual(cAgentData_sRatingRecords, cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc(&rating, *(int*)a, *(int*)b, c, *(int*)d, *(int*)e, f));
    return 0;
}
static inline void merge_flush_func_0032E8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E8C0 */

/* merge_units: begin func_0032E930 */
#pragma push /* merge_units */
/* Inserts count copies of *value at pos (vector insert). */
#pragma push
#pragma cplusplus on
#pragma exceptions off
#pragma tailcall on
namespace AgentVectorPushBack { extern "C" extern int std_vector_imp_RatingRecord_insert(Vec24* v, Elem24* pos, int count, Elem24* value);

/* push_back: insert one element at the end. */
extern "C" int cArray_RatingRecord_PushBackActual(Vec24* v, Elem24* value) {
    return std_vector_imp_RatingRecord_insert(v, &v->data[v->count], 1, value);
}
}
#pragma pop
static inline void merge_flush_func_0032E930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E930 */

/* merge_units: begin func_0032E960 */
#pragma push /* merge_units */
typedef struct RatingReq { char data[0x1C]; } RatingReq;
extern void* cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc_2(RatingReq* r, int a, int b, int c, int d, int e, int f);
#if 0 /* merge_units */
extern void cArray_RatingRecord_PushBackActual(void* registry, void* item);
#endif /* merge_units */
#define cArray_RatingRecord_PushBackActual(a0, a1) ((void)cArray_RatingRecord_PushBackActual((void *)(a0), (void *)(a1))) /* merge_units */

int Script_cAgentData__RegisterRating_2(AgentScriptArg* args)
{
    RatingReq r;
    int b2;
    int p0[1];
    int p1[1];
    int p3[1];
    int p4[1];
    int p5[1];
    p5[0] = args[5].i;
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    b2 = args[2].u8;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_RatingRecord_PushBackActual(cAgentData_sRatingRecords, cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc_2(&r, *(int*)p0, *(int*)p1, b2, *(int*)p3, *(int*)p4, *(int*)p5));
    return 0;
}
#undef cArray_RatingRecord_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E960 */

/* merge_units: begin func_0032E9D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cArray_RatingRecord_PushBackActual(void* registry, void* item);
#endif /* merge_units */
#define cArray_RatingRecord_PushBackActual(a0, a1) ((void)cArray_RatingRecord_PushBackActual((void *)(a0), (void *)(a1))) /* merge_units */

int Script_cAgentData__RegisterRating(AgentScriptArg* args)
{
    RatingReq r;
    int b2;
    int p0[1];
    int p1[1];
    int p3[1];
    int p4[1];
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    b2 = args[2].u8;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_RatingRecord_PushBackActual(cAgentData_sRatingRecords, cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc_2(&r, *(int*)p0, *(int*)p1, b2, *(int*)p3, *(int*)p4, 0));
    return 0;
}
#undef cArray_RatingRecord_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E9D0 */

/* merge_units: begin AgentData_32EA40 */
#pragma push /* merge_units */
typedef struct RankReq { char data[0x28]; } RankReq;

struct RankVec;
extern struct RankVec cAgentData_sRanks;
extern int cArray_tRankInfo_Size(char* list);
extern int cArray_tRankInfo_PushBackActual(Vec36* list, Elem36* item);

/* Script native: registers a rank requirement with the agent data. */
int Script_cAgentData__RegisterRank_4(AgentScriptArg* args)
{
    RankReq req;
    int aArg[1];
    int bArg[1];
    unsigned char rank;
    int b;
    int a;
    rank = args[2].u8;
    bArg[0] = args[1].i;
    b = *(int*)bArg;
    aArg[0] = args[0].i;
    a = *(int*)aArg;
    cArray_tRankInfo_PushBackActual((Vec36*)&cAgentData_sRanks, (Elem36*)cAgentData_tRankInfo_ctor((AgentRankInfo*)&req, a, b, rank + 10000, cArray_tRankInfo_Size((char*)&cAgentData_sRanks), 0));
    return 0;
}
static inline void merge_flush_AgentData_32EA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentData_32EA40 */

/* merge_units: begin func_0032EAD0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"
#include "AgentData_types.h"

/* Inserts count copies of *value at pos (vector insert). */
#pragma push
#pragma cplusplus on
#pragma exceptions off
#pragma tailcall on
namespace AgentVectorPushBack { extern "C" extern int std_vector_imp_tRankInfo_insert(Vec36* v, Elem36* pos, int count, Elem36* value);

/* push_back: insert one element at the end. */
extern "C" int cArray_tRankInfo_PushBackActual(Vec36* v, Elem36* value) {
    return std_vector_imp_tRankInfo_insert(v, &v->data[v->count], 1, value);
}
}
#pragma pop
#pragma pop /* merge_units */
/* merge_units: end func_0032EAD0 */

/* merge_units: begin func_0032EB00 */
#pragma push /* merge_units */
extern char* strncpy(char* d, const char* s, unsigned int n);
extern int sprintf(void* buf, const void* fmt, ...);
extern int nGlobalization_GetStringIndex(const char* key);
AgentRankInfo* cAgentData_tRankInfo_ctor(AgentRankInfo* r, int a, int b, int c, int index, const char* name)
{
    char buf[16];
    r->a = a;
    r->b = b;
    r->c = c;
    r->index = index;
    if (name)
        strncpy(r->name, name, 16);
    else
        r->name[0] = 0;
    sprintf(buf, "S_RANK_%2.2d", r->index + 1);
    r->key = nGlobalization_GetStringIndex(buf);
    return r;
}
static inline void merge_flush_func_0032EB00(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0032EB00 */

/* merge_units: begin func_0032EB80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int cArray_tRankInfo_Size(char* self) {
    return *(int*)(self + 4);
}
#pragma pop /* merge_units */
/* merge_units: end func_0032EB80 */

/* merge_units: begin func_0032EB90 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#include "loose03_types.h"
#include "AgentData_types.h"

typedef struct Rank { char data[0x30]; } Rank;
struct RankVec;
extern struct RankVec cAgentData_sRanks;
extern int nGlobalization_GetStringIndex(const char* s);           /* string hash */
extern int cAgentData_GetWpnIndex(int hash);
extern int cArray_tRankInfo_Size(char* registry);
extern int cArray_tRankInfo_PushBackActual(Vec36* registry, Elem36* item);

/* Script native: registers a rank (args[0], args[1], requirement named args[2], args[3]); returns 0. */
int Script_cAgentData__RegisterRank_3(AgentScriptArg* args)
{
    Rank r;
    int p0[1];
    int p1[1];
    int p2[1];
    int p3[1];
    int a3;
    int a1;
    int a0;
    int req;
    int a2;
    p3[0] = args[3].i;
    a3 = *(int*)p3;
    p2[0] = args[2].i;
    a2 = *(int*)p2;
    p1[0] = args[1].i;
    a1 = *(int*)p1;
    p0[0] = args[0].i;
    a0 = *(int*)p0;
    req = cAgentData_GetWpnIndex(nGlobalization_GetStringIndex((const char*)a2));
    cArray_tRankInfo_PushBackActual((Vec36*)&cAgentData_sRanks, (Elem36*)cAgentData_tRankInfo_ctor((AgentRankInfo*)&r, a0, a1, req, cArray_tRankInfo_Size((char*)&cAgentData_sRanks), (const char*)a3));
    return 0;
}
static inline void merge_flush_func_0032EB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EB90 */

/* merge_units: begin func_0032EC50 */
#pragma push /* merge_units */
typedef struct RankArgs {
    int a0;
    int a1;
    int weapon;
} RankArgs;

/* Temporary rank record built on the stack. */
typedef struct RankRec {
    char data[0x20];
} RankRec;

/* Script native: cAgentData._RegisterRank(a0, a1, weapon). */
int Script_cAgentData__RegisterRank_2(RankArgs* args) {
    RankRec rec;
    int v1, v0, id, v2;
    volatile int w0, w1, w2;
    w2 = args->weapon;
    v2 = w2;
    w1 = args->a1;
    v1 = w1;
    w0 = args->a0;
    v0 = w0;
    id = cAgentData_GetWpnIndex(nGlobalization_GetStringIndex((const char*)v2));
    cArray_tRankInfo_PushBackActual((Vec36*)&cAgentData_sRanks, (Elem36*)cAgentData_tRankInfo_ctor((AgentRankInfo*)&rec, v0, v1, id, cArray_tRankInfo_Size((char*)&cAgentData_sRanks), 0));
    return 0;
}
static inline void merge_flush_func_0032EC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EC50 */

/* merge_units: begin func_0032ECF0 */
#pragma push /* merge_units */
typedef struct Rank_0032ECF0 { char pad[0x28]; } Rank_0032ECF0;

/* Script native: registers rank args[0] with threshold args[1]; returns 0. */
int Script_cAgentData__RegisterRank(AgentScriptArg* args)
{
    int name[1];
    int score[1];
    int s;
    int n;
    int agent;
    Rank_0032ECF0 rank;
    score[0] = args[1].i;
    s = *(volatile int*)score;
    name[0] = args[0].i;
    n = *(volatile int*)name;
    agent = cAgentData_GetWpnIndex(nGlobalization_GetStringIndex(0));
    cArray_tRankInfo_PushBackActual((Vec36*)&cAgentData_sRanks, (Elem36*)cAgentData_tRankInfo_ctor((AgentRankInfo*)&rank, n, s, agent, cArray_tRankInfo_Size((char*)&cAgentData_sRanks), 0));
    return 0;
}
static inline void merge_flush_func_0032ECF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032ECF0 */

/* merge_units: begin func_0032ED90 */
#pragma push /* merge_units */
typedef union ScriptArg_0032ED90 { int i; void* p; } ScriptArg_0032ED90;
typedef struct BonusReq { char data[0x24]; } BonusReq;

extern char D_00532AA0[];
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(void* req, int level, int a, int b, int c, int d);
extern void cArray_Record_PushBackActual(void* list, void* item);

/* Script native: registers a bonus level requirement with the agent data. */
int Script_cAgentData__RegisterBonusLevel(ScriptArg_0032ED90* args)
{
    BonusReq req;
    int level[1];
    int b[1];
    int c[1];
    c[0] = args[2].i;
    b[0] = args[1].i;
    level[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532AA0, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&req, *(int*)level, 0, *(int*)b, *(int*)c, 0));
    return 0;
}
static inline void merge_flush_func_0032ED90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032ED90 */

/* merge_units: begin func_0032EDF0 */
#pragma push /* merge_units */
typedef struct LevelReq {
    char b[0x18];
} LevelReq;

typedef struct LevelKey {
    char b[8];
} LevelKey;

extern int cAgentData_sBonusBitIndex;
extern char cAgentData_sBonusLevelRecords[];
extern int cAgentData_sParTimes;
extern void* cAgentData_Record_ctor_charP_int_int(LevelReq*, int, int, int);
#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cAgentData_tParTimes_ctor(LevelKey*, int, int);
#endif /* merge_units */
Pair * cAgentData_tParTimes_ctor(); /* merge_units */
#define cAgentData_tParTimes_ctor(...) ((void *)cAgentData_tParTimes_ctor(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cArray_tParTimes_PushBackActual(void*, void*);
#endif /* merge_units */
int cArray_tParTimes_PushBackActual(); /* merge_units */


/* Script: cAgentData::RegisterLevel(a, b, c, d) - registers a level and its key. */
int Script_cAgentData__RegisterLevel_2(AgentScriptArg* args) {
    LevelReq req;
    LevelKey key;
    int a[1];
    int b[1];
    int c[1];
    int d[1];
    int index;
#if REGION_KOR
    int bv;
    int cv;
#else
    int cv;
    int bv;
#endif
    d[0] = args[3].i;
    index = cAgentData_sBonusBitIndex;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cAgentData_sBonusBitIndex = index + 1;
    cv = *(int*)c;
    bv = *(int*)b;
    cArray_Record_PushBackActual(cAgentData_sBonusLevelRecords, cAgentData_Record_ctor_charP_int_int(&req, *(int*)a, *(int*)d, index));
#if REGION_KOR
    /* Korean: longer par times (2 and 4 minutes more) unless unset */
    if (bv != -1) bv += 0x78;
    if (cv != -1) cv += 0xF0;
#endif
    cArray_tParTimes_PushBackActual(&cAgentData_sParTimes, cAgentData_tParTimes_ctor(&key, bv, cv));
    return 0;
}
#undef cArray_Record_PushBackActual /* merge_units */
#undef cAgentData_tParTimes_ctor /* merge_units */
static inline void merge_flush_func_0032EDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EDF0 */

/* merge_units: begin func_0032EEA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push
#pragma cplusplus on
#pragma exceptions off
#pragma tailcall on
namespace AgentVectorPushBack { extern "C" extern int std_vector_imp_tParTimes_insert(PairVec* v, Pair* pos, int count, Pair* value);

/* push_back on a vector of Pair. */
extern "C" int cArray_tParTimes_PushBackActual(PairVec* v, Pair* value) {
    return std_vector_imp_tParTimes_insert(v, v->data + v->count, 1, value);
}
}
#pragma pop

/* Pair constructor. */
Pair* cAgentData_tParTimes_ctor(Pair* self, int first, int second) {
    self->first = first;
    self->second = second;
    return self;
}
static inline void merge_flush_func_0032EEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EEA0 */

/* merge_units: begin func_0032EED0 */
#pragma push /* merge_units */
typedef union RankRegistrationArg {
    int i;
    float f;
    void* p;
} RankRegistrationArg;
#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* cAgentData_tParTimes_ctor(LevelKey*, int, int);
#endif /* merge_units */
#define cAgentData_tParTimes_ctor(a0, a1, a2) ((void *)cAgentData_tParTimes_ctor((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_tParTimes_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_tParTimes_PushBackActual(a0, a1) ((void)cArray_tParTimes_PushBackActual((void *)(a0), (void *)(a1))) /* merge_units */




/* Script: cAgentData::_RegisterLevel(a, b, c) - registers a level and its key. */
int Script_cAgentData__RegisterLevel(RankRegistrationArg* args) {
    LevelReq req;
    LevelKey key;
    int a[1];
    int b[1];
    int c[1];
    int index;
#if REGION_KOR
    int bv;
    int cv;
#else
    int cv;
    int bv;
#endif
    c[0] = args[2].i;
    index = cAgentData_sBonusBitIndex;
    cv = *(int*)c;
    b[0] = args[1].i;
    bv = *(int*)b;
    a[0] = args[0].i;
    cAgentData_sBonusBitIndex = index + 1;
    cArray_Record_PushBackActual(cAgentData_sBonusLevelRecords, cAgentData_Record_ctor_charP_int_int(&req, *(int*)a, -1, index));
#if REGION_KOR
    /* Korean: longer par times (2 and 4 minutes more) unless unset */
    if (bv != -1) bv += 0x78;
    if (cv != -1) cv += 0xF0;
#endif
    cArray_tParTimes_PushBackActual(&cAgentData_sParTimes, cAgentData_tParTimes_ctor(&key, bv, cv));
    return 0;
}
#undef cArray_Record_PushBackActual /* merge_units */
#undef cAgentData_tParTimes_ctor /* merge_units */
#undef cArray_tParTimes_PushBackActual /* merge_units */
static inline void merge_flush_func_0032EED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EED0 */

/* merge_units: begin func_0032EF70 */
#pragma push /* merge_units */
typedef struct DossierArgs {
    int agent;
    int dossier;
} DossierArgs;

#pragma cplusplus on
namespace AgentDossierScript {
extern "C" void cAgentData_RegisterDossier(int agent, int dossier);
}

/* Script native: cAgentData._RegisterDossier(agent, dossier). */
extern "C" int Script_cAgentData__RegisterDossier(DossierArgs* args) {
    volatile int agent;
    volatile int dossier;
    dossier = args->dossier;
    agent = args->agent;
    AgentDossierScript::cAgentData_RegisterDossier(agent, dossier);
    return 0;
}
static inline void merge_flush_func_0032EF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EF70 */

/* merge_units: begin Objective_32EFB0 */
#pragma push /* merge_units */
#include "types.h"
#include "scriptUtils_types.h"
typedef struct F1Row32EF { char data[0x18]; } F1Row32EF;
extern int cAgentData_sObjectiveBitIndex;
struct ObjectiveRowVec;
extern struct ObjectiveRowVec cAgentData_sObjectiveRecords;
extern char cAgentData_sParObjectivesSingle[];
extern char cAgentData_sParObjectivesMulti[];
extern char gGameSystem[];
extern void* cAgentData_Record_ctor_charP_int_int(LevelReq* r, int a, int b, int id);
extern void cArray_Record_PushBackActual(void* registry, void* item);
extern void* cGameSystem_GetAgentData(void* list, int index);
#if 0 /* merge_units */
extern void cAgentData_SetBit(void* agent, void* mask, int id);
#endif /* merge_units */
void cAgentData_SetBit(); /* merge_units */


int Objective_RegisterMp(ScriptArg* args)
{
    F1Row32EF r;
    int p0[1];
    int p1[1];
    int id;
    int c;
    int b;
    c = args[3].i != 0;
    b = args[2].i != 0;

    p1[0] = args[1].i;
    p0[0] = args[0].i;
    id = cAgentData_sObjectiveBitIndex++;
    cArray_Record_PushBackActual((char*)&cAgentData_sObjectiveRecords, cAgentData_Record_ctor_charP_int_int((LevelReq*)&r, *(int*)p0, *(int*)p1, id));
    if (b) cAgentData_SetBit(cGameSystem_GetAgentData(gGameSystem, -1), cAgentData_sParObjectivesSingle, id);
    if (c) cAgentData_SetBit(cGameSystem_GetAgentData(gGameSystem, -1), cAgentData_sParObjectivesMulti, id);
    return 0;
}
static inline void merge_flush_Objective_32EFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Objective_32EFB0 */

/* merge_units: begin func_0032F090 */
#pragma push /* merge_units */
/* Sets bit n in the objective mask (ignores negative n). */
void cAgentData_SetBit(void* self, unsigned int* mask, int n)
{
    if (n > -1)
        mask[n / 32] |= 1 << (n & 31);
}
static inline void merge_flush_func_0032F090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F090 */

/* merge_units: begin func_0032F0D0 */
#pragma push /* merge_units */
typedef struct ObjRow_32F0D0 { char data[0x18]; } ObjRow_32F0D0;
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_int(ObjRow_32F0D0* r, int a, int b, int id);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_int(a0, a1, a2, a3) (cAgentData_Record_ctor_charP_int_int((LevelReq *)(a0), (a1), (a2), (a3))) /* merge_units */


int Objective_Register(ScriptArg* args)
{
    ObjRow_32F0D0 r;
    int p0[1];
    int p1[1];
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual((char*)&cAgentData_sObjectiveRecords, cAgentData_Record_ctor_charP_int_int((LevelReq*)&r, *(int*)p0, *(int*)p1, cAgentData_sObjectiveBitIndex++));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_int /* merge_units */
static inline void merge_flush_func_0032F0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F0D0 */

/* merge_units: begin func_0032F130 */
#pragma push /* merge_units */
typedef union ScriptArg_0032F130 { int i; void* p; } ScriptArg_0032F130;

struct AgentRanges;
extern void cAgentData_CompleteRequirement(struct AgentRanges* agent, unsigned char kind, const char* index);

/* Script native: completes a bonus-level requirement (kind 3) of the agent data. */
int Script_cAgentData_CompleteBonusLevelReq(ScriptArg_0032F130* args)
{
    int index[1];
    index[0] = args[1].i;
    cAgentData_CompleteRequirement((struct AgentRanges*)args[0].p, 3, (const char*)*(int*)index);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F130(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0032F130 */

/* merge_units: begin func_0032F160 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAgentData_CompleteRequirement(void* agent, int kind, int value);
#endif /* merge_units */
#define cAgentData_CompleteRequirement(a0, a1, a2) (cAgentData_CompleteRequirement((struct AgentRanges*)(a0), (a1), (const char*)(a2))) /* merge_units */




typedef union ScriptArg_0032F160 { int i; void* p; float f; } ScriptArg_0032F160;

/* Script native: completes an Omega requirement (kind 4) on the agent data. */
int Script_cAgentData_CompleteOmegaReq(ScriptArg_0032F160* args)
{
    int p1[1];
    p1[0] = args[1].i;
    cAgentData_CompleteRequirement(args[0].p, 4, *(int*)p1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F160(void) {}
#undef cAgentData_CompleteRequirement /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F160 */

/* merge_units: begin func_0032F190 */
#pragma push /* merge_units */
typedef union ScriptArg_0032F190 { int i; float f; void* p; } ScriptArg_0032F190;
#if 0 /* merge_units */
extern void cAgentData_CompleteRequirement(void* agent, int a1, int requirement);
#endif /* merge_units */
#define cAgentData_CompleteRequirement(a0, a1, a2) (cAgentData_CompleteRequirement((struct AgentRanges*)(a0), (a1), (const char*)(a2))) /* merge_units */




/* Script native: completes commendation requirement args[1] for agent data args[0]. */
int Scr_cAgentData_CompleteCommendationReq(ScriptArg_0032F190* args)
{
    int part[1];
    part[0] = args[1].i;
    cAgentData_CompleteRequirement(args[0].p, 1, *(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F190(void) {}
#undef cAgentData_CompleteRequirement /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F190 */

/* merge_units: begin func_0032F1C0 */
#pragma push /* merge_units */
typedef union ScriptArg_0032F1C0 { int i; float f; void* p; } ScriptArg_0032F1C0;
#if 0 /* merge_units */
extern void cAgentData_CompleteRequirement(void* agent, int a1, int requirement);
#endif /* merge_units */
#define cAgentData_CompleteRequirement(a0, a1, a2) (cAgentData_CompleteRequirement((struct AgentRanges*)(a0), (a1), (const char*)(a2))) /* merge_units */




/* Script native: completes special rating requirement args[1] for agent data args[0]. */
int Scr_cAgentData_CompleteSpecialRatingReq(ScriptArg_0032F1C0* args)
{
    int part[1];
    part[0] = args[1].i;
    cAgentData_CompleteRequirement(args[0].p, 0, *(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F1C0(void) {}
#undef cAgentData_CompleteRequirement /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F1C0 */

/* merge_units: begin func_0032F1F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAgentData_CompleteRequirement(void* self, int kind, int v);
#endif /* merge_units */
#define cAgentData_CompleteRequirement(a0, a1, a2) (cAgentData_CompleteRequirement((struct AgentRanges*)(a0), (a1), (const char*)(a2))) /* merge_units */


int Script_cAgentData_CompleteMedalReq(ScriptArg* args)
{
    int p1[1];
    p1[0] = args[1].i;
    cAgentData_CompleteRequirement(args[0].p, 2, *(int*)p1);
    return 0;
}
#undef cAgentData_CompleteRequirement /* merge_units */
static inline void merge_flush_func_0032F1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F1F0 */

/* merge_units: begin func_0032F220 */
#pragma push /* merge_units */
#include "AgentData_types.h"

extern void cAgentData_UnlockRequirement(void*, int, int);

/* Script: cAgentData.UnlockBonusLevelReq(value). */
int Script_cAgentData_UnlockBonusLevelReq(ScriptArg* args) {
    int value[1]; /* staged through the stack */
    value[0] = args[1].i;
    cAgentData_UnlockRequirement(args[0].p, 3, *(int*)value);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F220(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0032F220 */

/* merge_units: begin func_0032F250 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAgentData_UnlockRequirement(int agent, int kind, int value);
#endif /* merge_units */
#define cAgentData_UnlockRequirement(a0, a1, a2) (cAgentData_UnlockRequirement((void *)(a0), (a1), (a2))) /* merge_units */



/* Script: cAgentData.UnlockOmegaRequirement(agent, value). */
int Script_cAgentData_UnlockOmegaRequirement(int* args)
{
    int part[1]; /* staged through the stack */
    part[0] = args[1];
    cAgentData_UnlockRequirement(args[0], 4, *(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F250(void) {}
#undef cAgentData_UnlockRequirement /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F250 */

/* merge_units: begin func_0032F280 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAgentData_UnlockRequirement(void* agent, int unlock, int req);
#endif /* merge_units */
#define cAgentData_UnlockRequirement(a0, a1, a2) (cAgentData_UnlockRequirement((a0), (a1), (a2))) /* merge_units */




/* Script native: cAgentData.UnlockCommendationReq(agent, req). */
int Script_cAgentData_UnlockCommendationReq(ScriptArg* args) {
    int part[1]; /* staged through the stack */
    part[0] = args[1].i;
    cAgentData_UnlockRequirement(args[0].p, 1, *(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F280(void) {}
#undef cAgentData_UnlockRequirement /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F280 */

/* merge_units: begin func_0032F2B0 */
#pragma push /* merge_units */
typedef union ScriptArg_0032F2B0 { int i; void* p; } ScriptArg_0032F2B0;

#if 0 /* merge_units */
extern void cAgentData_UnlockRequirement(void* agent, int kind, int index);
#endif /* merge_units */
#define cAgentData_UnlockRequirement(a0, a1, a2) (cAgentData_UnlockRequirement((a0), (a1), (a2))) /* merge_units */




/* Script native: unlocks a special-rating requirement (kind 0) of the agent data. */
int Script_cAgentData_UnlockSpecialRatingReq(ScriptArg_0032F2B0* args)
{
    int index[1];
    index[0] = args[1].i;
    cAgentData_UnlockRequirement(args[0].p, 0, *(int*)index);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F2B0(void) {}
#undef cAgentData_UnlockRequirement /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F2B0 */

/* merge_units: begin func_0032F2E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAgentData_UnlockRequirement(void* agentData, int kind, int medal);
#endif /* merge_units */
#define cAgentData_UnlockRequirement(a0, a1, a2) (cAgentData_UnlockRequirement((a0), (a1), (a2))) /* merge_units */



/* Script native: unlocks medal requirement args[1] on agent data args[0]; returns 0. */
int Script_cAgentData_UnlockMedalRequirement(ScriptArg* args)
{
    int medal[1];
    medal[0] = args[1].i;
    cAgentData_UnlockRequirement(args[0].p, 2, *(int*)medal);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F2E0(void) {}
#undef cAgentData_UnlockRequirement /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F2E0 */

/* merge_units: begin func_0032F310 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData script natives.
 */


#pragma cplusplus on
namespace AgentScriptParts { extern "C" int cAgentData_UnlockPart(AgentDataLayout* agent, int part); }

extern "C" int Script_cAgentData_UnlockPart(AgentScriptArg* args) {
    int part[1];
    part[0] = args[1].i;
    AgentScriptParts::cAgentData_UnlockPart((AgentDataLayout*)args[0].p, STACK_COPY(part));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F310(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0032F310 */

/* merge_units: begin func_0032F340 */
#pragma push /* merge_units */
#pragma cplusplus on
union ScriptArg2F340 { int i; float f; void* p; };
struct Z2F340 { signed char a, b, c, d; };
struct A2F340 { char p0[0xD8]; int count; Z2F340 z[1]; char pad[0xB72 - 0xE0]; unsigned char dirty; };
/* Script: removes the matching zeus unlock entry (stage, level-1, mission-1) from the agent. */
extern "C" int Script_cAgentData_LockZeus(ScriptArg2F340* args)
{
    int c[1];
int b[1];
int a[1];
    int av;
int bv;
int cv;
    A2F340* ag;
    int i;
    c[0] = args[3].i;
    cv = *(int*)c;
    b[0] = args[2].i;
    bv = *(int*)b;
    a[0] = args[1].i;
    av = *(int*)a;
    ag = (A2F340*)args[0].p;
    for (i = 0; i < *(volatile int*)&ag->count; i++) {
        Z2F340* z = &ag->z[i];
        if (z->a == av && z->b == bv - 1 && z->c == cv - 1) {
            ag->count--;
            *(Z2F340*)((char*)ag + (i << 2) + 0xDC) = ag->z[ag->count];
            ag->dirty = 1;
            break;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F340(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0032F340 */

/* merge_units: begin func_0032F420 */
#pragma push /* merge_units */
#pragma cplusplus on
union ScriptArg2F420 { int i; float f; void* p; };
struct Z2F420 { signed char a, b, c, d; };
struct A2F420 { char p0[0xD8]; int count; Z2F420 z[1]; char pad[0xB72 - 0xE0]; unsigned char dirty; };
static inline unsigned char Has2F420(A2F420* ag, int av, int bv, int cv)
{
    int i;
    for (i = 0; i < *(volatile int*)&ag->count; i++) {
        Z2F420* z = &ag->z[i];
        if (z->a == av && z->b == bv - 1 && z->c == cv - 1) return 1;
    }
    return 0;
}
/* Script: adds the zeus unlock entry (stage, level-1, mission-1) unless already present. */
extern "C" int Script_cAgentData_UnlockZeus(ScriptArg2F420* args)
{
    int c[1];
int b[1];
int a[1];
    A2F420* ag;
int av;
int bv;
int cv;
    c[0] = args[3].i;
    cv = *(int*)c;
    b[0] = args[2].i;
    bv = *(int*)b;
    a[0] = args[1].i;
    av = *(int*)a;
    ag = (A2F420*)args[0].p;
    if (!Has2F420(ag, av, bv, cv)) {
        Z2F420* z = (Z2F420*)((char*)ag + (ag->count++ << 2) + 0xDC);
        z->a = av;
        z->b = bv - 1;
        z->c = cv - 1;
        z->d = 0;
        ag->dirty = 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F420(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0032F420 */

/* merge_units: begin func_0032F510 */
#pragma push /* merge_units */
typedef union ScriptArg_0032F510 { int i; float f; void* p; unsigned char b; } ScriptArg_0032F510;
typedef struct A2F510 { char pad[0xB08]; unsigned int bits[1]; } A2F510;
int Script_cAgentData_UnlockSpecial(ScriptArg_0032F510* args)
{
    int i = args[1].b;
    A2F510* self = (A2F510*)args[0].p;
    if (i > -1)
        self->bits[i / 32] |= 1 << (i & 31);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032F510(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0032F510 */

/* merge_units: begin func_0032F560 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData script natives (unlocks, objective queries, bonus levels).
 */


extern unsigned char cAgentData_IsObjectiveComplete(AgentDataLayout* agent, int key);
extern int cHuman_mSubclassId;
extern AgentGObj* cGOBJ_SOBJ_convert(int handle);
extern unsigned char Global_IsObjectiveComplete(AgentGObj* gobj, int key);
extern unsigned char cAgentData_HasBonusLevel(AgentDataLayout* agent, int level);
extern void cAgentData_UnlockLevel(AgentDataLayout* agent, int level);
extern void cAgentData_UnlockWeapon(AgentDataLayout* agent, int weapon);
extern AgentDataLayout* cHuman_GetAgentData(AgentGObj* gobj);

int Script_cAgentData_UnlockWeapon(AgentScriptArg* args) {
    int weapon[1];
    weapon[0] = args[1].i;
    cAgentData_UnlockWeapon(args[0].p, STACK_COPY(weapon));
    return 0;
}

int Script_cAgentData_UnlockLevel(AgentScriptArg* args) {
    int level[1];
    level[0] = args[1].i;
    cAgentData_UnlockLevel(args[0].p, STACK_COPY(level));
    return 0;
}

/* game::IsObjectiveComplete(gobj, key); the volatile local mirrors the stack temporary. */
int Script_IsObjectiveComplete(AgentScriptArg* args) {
    volatile int key = args[1].i;
    AgentGObj* gobj = cGOBJ_SOBJ_convert(args[0].i);
    return Global_IsObjectiveComplete(gobj, key);
}

/* Queries the agent data of an object of the agent class; other objects report false. */
unsigned char Global_IsObjectiveComplete(AgentGObj* gobj, int key) {
    if (gobj->classKey == cHuman_mSubclassId) {
        return cAgentData_IsObjectiveComplete(cHuman_GetAgentData(gobj), key);
    }
    return 0;
}

int Script_cAgentData_HasBonusLevel(AgentScriptArg* args) {
    int level[1];
    level[0] = args[1].i;
    return cAgentData_HasBonusLevel(args[0].p, STACK_COPY(level));
}
static inline void merge_flush_func_0032F560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F560 */

#include "region.h"
/* merge_units: begin func_0032F680 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "agent_record_has.h"
#pragma pop

#pragma cplusplus on

#pragma opt_strength_reduction off
namespace AgentBonusPredicates {
DEFINE_AGENT_RECORD_HAS(cAgentData_HasBonusLevel, D_00532AA4, D_00532AA8, 0xAE0)
}
#pragma opt_strength_reduction reset
static inline void merge_flush_func_0032F680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F680 */

/* merge_units: begin func_0032F740 */
#pragma push /* merge_units */
#pragma cplusplus on
union RatingScriptArg { int i; float f; void* p; };
struct E2F740 { int id; int a; unsigned char stat; char p9[7]; int need; int p14; };
struct A2F740 { int p0, p4; int stats[1]; };
extern "C" {
extern char cAgentData_sRatingRecords[];
#if 0 /* merge_units */
int std_vector_imp_RatingRecord_begin(void* t);
#endif /* merge_units */
struct ObjectiveRow; /* merge_units */
struct ObjectiveRowVec; /* merge_units */
ObjectiveRow* std_vector_imp_RatingRecord_begin(ObjectiveRowVec* v); /* merge_units */
#define std_vector_imp_RatingRecord_begin(a0) ((int)std_vector_imp_RatingRecord_begin((ObjectiveRowVec *)(a0))) /* merge_units */

#if 0 /* merge_units */
int std_vector_imp_RatingRecord_end(void* t);
#endif /* merge_units */
struct ObjectiveRow; /* merge_units */
struct ObjectiveRowVec; /* merge_units */
ObjectiveRow* std_vector_imp_RatingRecord_end(ObjectiveRowVec* v); /* merge_units */
#define std_vector_imp_RatingRecord_end(a0) ((int)std_vector_imp_RatingRecord_end((ObjectiveRowVec *)(a0))) /* merge_units */

#if 0 /* merge_units */
void std_vector_RatingRecord_pointer2iterator(E2F740** out, void* t, int* raw);
#endif /* merge_units */
struct Iter; /* merge_units */
void std_vector_RatingRecord_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
#define std_vector_RatingRecord_pointer2iterator(a0, a1, a2) (std_vector_RatingRecord_pointer2iterator((Iter *)(a0), (a1), (Iter *)(a2))) /* merge_units */

}

static inline bool Neq2F740(E2F740* a, E2F740* b) { return !(a == b); }
static inline unsigned char All2F740(A2F740* self)
{
    E2F740* b;
    E2F740* e;
    int t1;
    int t2;
    E2F740* first;
    t1 = std_vector_imp_RatingRecord_begin(cAgentData_sRatingRecords);
    std_vector_RatingRecord_pointer2iterator(&b, cAgentData_sRatingRecords, &t1);
    first = b;
    t2 = std_vector_imp_RatingRecord_end(cAgentData_sRatingRecords);
    std_vector_RatingRecord_pointer2iterator(&e, cAgentData_sRatingRecords, &t2);
    for (E2F740* last = e; Neq2F740(first, last); first++) {
        if (self->stats[first->stat] < first->need)
            return 0;
    }
    return 1;
}

#pragma push
#pragma opt_common_subs off
extern "C" int Script_cAgentData_HasAllRatings(RatingScriptArg* args)
{
    return All2F740((A2F740*)args[0].p);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_RatingRecord_begin /* merge_units */
#undef std_vector_imp_RatingRecord_end /* merge_units */
#undef std_vector_RatingRecord_pointer2iterator /* merge_units */
static inline void merge_flush_func_0032F740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F740 */

/* merge_units: begin func_0032F820 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Objective registration table iterator helpers (24-byte rows).
 */

#include "types.h"
#include "AgentData_types.h"

/* end() of the registration row vector. */
ObjectiveRow* std_vector_imp_RatingRecord_end(ObjectiveRowVec* v) {
    return v->data + v->count;
}

void std_vector_RatingRecord_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* begin() of the registration row vector. */
ObjectiveRow* std_vector_imp_RatingRecord_begin(ObjectiveRowVec* v) {
    return v->data;
}
static inline void merge_flush_func_0032F820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F820 */

/* merge_units: begin func_0032F860 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_propagation off

struct ObjectiveRow;

struct Ent2F860 { unsigned char flag; char pad[19]; };
struct List2F860 { Ent2F860* p; int x; int y; int z; };
struct Agent2F860 { char pad[0xAB0]; List2F860 lists[4]; };
extern "C" {
extern TpTable cAgentData_sAchievementRecords[];
}

static inline unsigned char All2F860(Agent2F860* a, unsigned char kind)
{
    int i = 0;
    TpTable* t = &cAgentData_sAchievementRecords[kind];
    int n = t->count;
    if (0 < n) {
        List2F860* l = &a->lists[kind];
        Ent2F860* p = l->p;
        do {
            if (!p[i].flag) return 0;
            i++;
        } while (i < n);
    }
    return 1;
}

extern "C" int Script_cAgentData_HasAllSpecialRatings(RatingScriptArg* args)
{
    Agent2F860* a = (Agent2F860*)args[0].p;
    int t = 0;
    return All2F860(a, t);
}
static inline void merge_flush_func_0032F860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F860 */

/* merge_units: begin func_0032F8E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData script natives (ratings, commendations, omega).
 */


extern int D_00532AB8;
extern unsigned char cAgentData_HasCommendation(AgentDataLayout* agent, int id);
extern unsigned char cAgentData_HasRating(AgentDataLayout* agent, int id);
extern unsigned char cAgentData_HasSpecialRating(AgentDataLayout* agent, int id);
#if 0 /* merge_units */
extern int cAgentData_UpdateAchievement(AgentDataLayout* agent, unsigned char* flag, int key, int unk);
#endif /* merge_units */
#define cAgentData_UpdateAchievement(a0, a1, a2, a3) (cAgentData_UpdateAchievement((void *)(a0), (void *)(a1), (void *)(a2), (a3))) /* merge_units */


int Script_cAgentData_HasSpecialRating(AgentScriptArg* args) {
    int id[1];
    id[0] = args[1].i;
    return cAgentData_HasSpecialRating(args[0].p, STACK_COPY(id));
}

int Script_cAgentData_HasCommendation(AgentScriptArg* args) {
    int id[1];
    id[0] = args[1].i;
    return cAgentData_HasCommendation(args[0].p, STACK_COPY(id));
}

int Script_cAgentData_HasRating(AgentScriptArg* args) {
    int id[1];
    id[0] = args[1].i;
    return cAgentData_HasRating(args[0].p, STACK_COPY(id));
}

/* Updates the omega flag through cAgentData_UpdateAchievement, then reports whether it is set. */
int Script_cAgentData_HasOmega(AgentScriptArg* args) {
    AgentDataLayout* agent = args[0].p;
    unsigned char* omega = agent->omega;
    int has;
    cAgentData_UpdateAchievement(agent, omega, D_00532AB8, 0);
    has = omega ? *omega != 0 : 0;
    return has != 0;
}
#undef cAgentData_UpdateAchievement /* merge_units */
static inline void merge_flush_func_0032F8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F8E0 */

/* merge_units: begin func_0032F9C0 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef union ScriptArg2F9C0 { int i; float f; void* p; } ScriptArg2F9C0;
typedef struct Lookup2F9C0 { void* name; int pad[5]; } Lookup2F9C0;
typedef struct Pair2F9C0 { int a; int b; } Pair2F9C0;
typedef struct Rec2F9C0 { int value; int pad[7]; } Rec2F9C0;
typedef struct Agent2F9C0 { char p0[0xC8]; int count; Rec2F9C0* recs; } Agent2F9C0;
extern Lookup2F9C0* D_00532AF8;
extern Pair2F9C0* D_00532B98;
extern void* nGlobalization_GetStringTag(void* name);
extern int String_CompareNoCase(void* a, void* b);

static inline unsigned char Has2F9C0(Agent2F9C0* ag, void* name)
{
    int i;
#if REGION_KOR
    i = 0;
    if (0 < ag->count) {
        Rec2F9C0** pp = &ag->recs;
        do {
            if (String_CompareNoCase(nGlobalization_GetStringTag(D_00532AF8[i].name), name) == 0) {
                int v = (*pp)[i].value;
                if (v > 0 && v <= ((int*)D_00532B98)[i * 2]) return 1;
            }
            i++;
        } while (i < ag->count);
    }
#else
    for (i = 0; i < ag->count; i++) {
        if (String_CompareNoCase(nGlobalization_GetStringTag(D_00532AF8[i].name), name) == 0) {
            int v = ag->recs[i].value;
            if (v > 0 && v <= ((int*)D_00532B98)[i * 2]) return 1;
        }
    }
#endif
    return 0;
}

/* Script: true when the agent has a positive rating for the named entry within its solo limit. */
int Script_cAgentData_HasSoloPartime(ScriptArg2F9C0* args)
{
    int name[1];
    Agent2F9C0* ag = (Agent2F9C0*)args[0].p;
    name[0] = args[1].i;
    return Has2F9C0(ag, *(void**)name);
}
static inline void merge_flush_func_0032F9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F9C0 */

/* merge_units: begin func_0032FAB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData script natives (medals).
 */


extern unsigned char cAgentData_HasMedal(AgentDataLayout* agent, int medal);

int Script_cAgentData_HasMedal(AgentScriptArg* args) {
    int medal[1];
    medal[0] = args[1].i;
    return cAgentData_HasMedal(args[0].p, STACK_COPY(medal));
}
static inline void merge_flush_func_0032FAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FAB0 */

/* merge_units: begin func_0032FAE0 */
#pragma push /* merge_units */
/*
 * Script_cAgentData_HasRank: true when the highest rank reachable with the
 * agent's total points has the given name.
 */

/* Rank registry row (0x24 bytes). */
typedef struct RankRow {
    char* name;
    int unk04;
    int points;
    int id;
    char pad10[0x24 - 0x10];
} RankRow;

/* Rank registry vector (PtrVec layout). */
typedef struct RankVec {
    int unk0;
    int count;
    RankRow* data;
} RankVec;

extern RankVec cAgentData_sRanks;
extern int cAgentData_GetClearancePoints(AgentDataLayout* agent);
extern int strcmp(const char*, const char*);

static inline unsigned char HasRank(AgentDataLayout* agent, char* name) {
    int pts;
    int best;
    int bestPts;
    int i;
    pts = cAgentData_GetClearancePoints(agent);
    best = -1;
    bestPts = 0;
    for (i = 0; i < cAgentData_sRanks.count; i++) {
        if (pts >= cAgentData_sRanks.data[i].points && cAgentData_sRanks.data[i].points >= bestPts) {
            bestPts = cAgentData_sRanks.data[i].points;
            best = i;
        }
    }
    if (best > -1 && strcmp(cAgentData_sRanks.data[best].name, name) == 0)
        return 1;
    return 0;
}

#pragma opt_strength_reduction off
int Script_cAgentData_HasRank(AgentScriptArg* args) {
    AgentDataLayout* agent = args[0].p;
    int name[1];
    name[0] = args[1].i;
    return HasRank(agent, (char*)STACK_COPY(name));
}
static inline void merge_flush_func_0032FAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FAE0 */

/* merge_units: begin func_0032FBD0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData script natives (objective bits and statistics).
 */


extern unsigned char cAgentData_IsObjectiveComplete(AgentDataLayout* agent, int key);
extern int cAgentData_AddObjective(AgentDataLayout* agent, int key, int global);
extern unsigned char cAgentData_AreObjectivesComplete(AgentDataLayout* agent, int keys);

int Script_cAgentData_AreObjectivesComplete(AgentScriptArg* args) {
    int keys[1];
    keys[0] = args[1].i;
    return cAgentData_AreObjectivesComplete(args[0].p, STACK_COPY(keys));
}

int Game_IsObjectiveComplete(AgentScriptArg* args) {
    int key[1];
    key[0] = args[1].i;
    return cAgentData_IsObjectiveComplete(args[0].p, STACK_COPY(key));
}

/* AgentData.AddObjective(key): sets the objective bit without the multiplayer message. */
int AgentData_AddObjective(AgentScriptArg* args) {
    int key[1];
    key[0] = args[1].i;
    cAgentData_AddObjective(args[0].p, STACK_COPY(key), 0);
    return 0;
}

/* Returns statistic args[1] (0 when out of range); volatile mirrors the stack temporary. */
int Script_cAgentData_GetStat(AgentScriptArg* args) {
    unsigned char stat = args[1].u8;
    AgentDataLayout* agent = args[0].p;
    volatile int value = stat < AGENT_STAT_COUNT ? agent->stats[stat] : 0;
    return value;
}
static inline void merge_flush_func_0032FBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FBD0 */

#include "region.h"
/* merge_units: begin func_0032FCA0 */
#pragma push /* merge_units */
#include "types.h"

typedef union AgentSettingsScriptArg { int i; float f; void* p; unsigned char b; } AgentSettingsScriptArg;
typedef struct A2FCA0 { int p0, p4; int stats[1]; } A2FCA0;
static inline void Set2FCA0(A2FCA0* s, int i, int v) { s->stats[i] = v; }
#pragma opt_propagation off
int Script_cAgentData_SetStat(AgentSettingsScriptArg* args)
{
    int v[1];
    v[0] = args[2].i;
    Set2FCA0((A2FCA0*)args[0].p, args[1].b, *(int*)v);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032FCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FCA0 */

/* merge_units: begin func_0032FCD0 */
#pragma push /* merge_units */
typedef struct A2FCD0 { int p0, p4; int stats[18]; int level[1]; } A2FCD0;
int Script_cAgentData_AddScore(AgentSettingsScriptArg* args)
{
    A2FCD0* self;
    int val;
    int idx;
    int v[1];
    v[0] = args[2].i;
    val = *(int*)v;
    idx = args[1].b;
    self = (A2FCD0*)args[0].p;
    if (idx < 31 && val > 0) {
        self->stats[idx] += val;
        if (idx < 13)
            self->level[idx] += val;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032FCD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FCD0 */

/* merge_units: begin func_0032FD30 */
#pragma push /* merge_units */
#include "AgentData_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData script natives (clearance points).
 */


#if 0 /* merge_units */
extern int cAgentData_GetClearancePoints(AgentDataLayout* agent);
#endif /* merge_units */
int cAgentData_GetClearancePoints(); /* merge_units */



/* Returns the agent's total clearance points; volatile mirrors the stack temporary. */
int Script_cAgentData_GetClearancePoints(AgentScriptArg* args) {
    volatile int points = cAgentData_GetClearancePoints(args[0].p);
    return points;
}

void cAgentData_SOBJ_init(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0032FD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FD30 */

/* merge_units: begin func_0032FD70 */
#pragma push /* merge_units */
typedef struct AgentMedalRecord { int key; int a; char b; int c; int d; int e; } AgentMedalRecord;
extern int nGlobalization_GetStringIndex(const char* name);

/* AgentMedalRecord constructor: resolves the name key and stores the fields; id is 10000 + index. */
#pragma cplusplus on
namespace AgentMedalConstructor {
extern "C" AgentMedalRecord* cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc(AgentMedalRecord* self, const char* name, int a, char b, int c, int d, unsigned char index)
{
    self->key = nGlobalization_GetStringIndex(name);
    self->a = a;
    self->b = b;
    self->c = c;
    self->d = d;
    self->e = index + 10000;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
}
static inline void merge_flush_func_0032FD70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FD70 */

/* merge_units: begin func_0032FE00 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma cplusplus on
struct E_32FE00 { int id; int pad[4]; int val; };
struct O_32FE00 { int key; int id; char flag; int a; int b; int val; };
extern "C" {
extern char cAgentData_sBonusWeaponRecords[];
#if 0 /* merge_units */
E_32FE00* std_vector_imp_Record_begin(void* t);
#endif /* merge_units */
int std_vector_imp_Record_begin(void* t); /* merge_units */
#define std_vector_imp_Record_begin(a0) ((E_32FE00 *)std_vector_imp_Record_begin((a0))) /* merge_units */

#if 0 /* merge_units */
E_32FE00* std_vector_imp_Record_end(void* t);
#endif /* merge_units */
int std_vector_imp_Record_end(void* t); /* merge_units */
#define std_vector_imp_Record_end(a0) ((E_32FE00 *)std_vector_imp_Record_end((a0))) /* merge_units */

#if 0 /* merge_units */
void std_vector_Record_pointer2iterator(E_32FE00** out, void* t, E_32FE00** raw);
#endif /* merge_units */
void std_vector_Record_pointer2iterator(void*, void*, void*); /* merge_units */
#define std_vector_Record_pointer2iterator(a0, a1, a2) (std_vector_Record_pointer2iterator((void *)(a0), (a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
int nGlobalization_GetStringIndex(const char* key);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((a0))) /* merge_units */



int nGlobalization_GetString_charP(int id);
}
static inline bool Neq_32FE00(E_32FE00* a, E_32FE00* b) { return !(a == b); }
static inline int Find_32FE00(const char* key)
{
    int k = nGlobalization_GetStringIndex(key);
    if (k > -1) {
        E_32FE00* b;
        E_32FE00* e;
        E_32FE00* t1;
        E_32FE00* t2;
        E_32FE00* first;
        t1 = std_vector_imp_Record_begin(cAgentData_sBonusWeaponRecords);
        std_vector_Record_pointer2iterator(&b, cAgentData_sBonusWeaponRecords, &t1);
        first = b;
        t2 = std_vector_imp_Record_end(cAgentData_sBonusWeaponRecords);
        std_vector_Record_pointer2iterator(&e, cAgentData_sBonusWeaponRecords, &t2);
        for (E_32FE00* last = e; Neq_32FE00(first, last); first++) {
            if (k == first->id) return first->val;
        }
    }
    return -1;
}
namespace AgentRatingConstructor {
extern "C" O_32FE00* cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc_2(O_32FE00* self, const char* name, int id, char flag, int a, int b, const char* key)
{
    self->key = nGlobalization_GetStringIndex(name);
    self->id = id;
    self->flag = flag;
    self->a = a;
    self->b = b;
    self->val = key ? Find_32FE00(key) : -1;
    return self;
}
#undef std_vector_imp_Record_begin /* merge_units */
#undef std_vector_imp_Record_end /* merge_units */
#undef std_vector_Record_pointer2iterator /* merge_units */
#undef nGlobalization_GetStringIndex /* merge_units */
}
static inline void merge_flush_func_0032FE00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FE00 */

/* merge_units: begin func_0032FF50 */
#pragma push /* merge_units */
typedef struct Rec0032FF50 { int name; int unk4; int desc; int value; int id; int extra; } Rec0032FF50;
#if 0 /* merge_units */
extern int nGlobalization_GetStringIndex(int key);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((const char *)(a0))) /* merge_units */



/* Fill a rating record. */
#pragma cplusplus on
namespace AgentRecordConstructor0032FF50 {
extern "C" Rec0032FF50* cAgentData_Record_ctor_charP_int_charP_int_etc(Rec0032FF50* rec, int nameKey, int extra, int descKey, int value, unsigned char id)
{
    rec->name = nGlobalization_GetStringIndex(nameKey);
    rec->extra = extra;
    rec->desc = nGlobalization_GetStringIndex(descKey);
    rec->value = value;
    rec->id = id + 10000;
    return rec;
}
#undef nGlobalization_GetStringIndex /* merge_units */
}
static inline void merge_flush_func_0032FF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FF50 */

/* merge_units: begin func_0032FFD0 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma cplusplus on
struct E_32FFD0 { int id; int pad[4]; int val; };
struct O_32FFD0 { int key; int p4; int key2; int c; int val; int x; };
extern "C" {
#if 0 /* merge_units */
E_32FFD0* std_vector_imp_Record_begin(void* t);
#endif /* merge_units */
#define std_vector_imp_Record_begin(a0) ((E_32FFD0 *)std_vector_imp_Record_begin((a0))) /* merge_units */



#if 0 /* merge_units */
E_32FFD0* std_vector_imp_Record_end(void* t);
#endif /* merge_units */
#define std_vector_imp_Record_end(a0) ((E_32FFD0 *)std_vector_imp_Record_end((a0))) /* merge_units */



#if 0 /* merge_units */
void std_vector_Record_pointer2iterator(E_32FFD0** out, void* t, E_32FFD0** raw);
#endif /* merge_units */
#define std_vector_Record_pointer2iterator(a0, a1, a2) (std_vector_Record_pointer2iterator((void *)(a0), (a1), (void *)(a2))) /* merge_units */



#if 0 /* merge_units */
int nGlobalization_GetStringIndex(const char* key);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((a0))) /* merge_units */



}
static inline bool Neq_32FFD0(E_32FFD0* a, E_32FFD0* b) { return !(a == b); }
static inline int Find_32FFD0(const char* key)
{
    int k = nGlobalization_GetStringIndex(key);
    if (k > -1) {
        E_32FFD0* b;
        E_32FFD0* e;
        E_32FFD0* t1;
        E_32FFD0* t2;
        E_32FFD0* first;
        t1 = std_vector_imp_Record_begin(cAgentData_sBonusWeaponRecords);
        std_vector_Record_pointer2iterator(&b, cAgentData_sBonusWeaponRecords, &t1);
        first = b;
        t2 = std_vector_imp_Record_end(cAgentData_sBonusWeaponRecords);
        std_vector_Record_pointer2iterator(&e, cAgentData_sBonusWeaponRecords, &t2);
        for (E_32FFD0* last = e; Neq_32FFD0(first, last); first++) {
            if (k == first->id) return first->val;
        }
    }
    return -1;
}
namespace AgentRecordConstructor0032FFD0 {
extern "C" O_32FFD0* cAgentData_Record_ctor_charP_int_charP_int_etc_2(O_32FFD0* self, const char* name, int x, const char* name2, int c, const char* key)
{
    self->key = nGlobalization_GetStringIndex(name);
    self->x = x;
    self->key2 = nGlobalization_GetStringIndex(name2);
    self->c = c;
    self->val = key ? Find_32FFD0(key) : -1;
    return self;
}
#undef std_vector_imp_Record_begin /* merge_units */
#undef std_vector_imp_Record_end /* merge_units */
#undef std_vector_Record_pointer2iterator /* merge_units */
#undef nGlobalization_GetStringIndex /* merge_units */
}
static inline void merge_flush_func_0032FFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032FFD0 */

/* merge_units: begin func_00330110 */
#pragma push /* merge_units */
typedef struct Obj330 { void* buffer; int unk4; int index; int unkC; char pad[4]; int unk14; } Obj330;

extern void* g_WeaponDatabase;
extern char* cWeaponDB_GetEntry(void* p);
#if 0 /* merge_units */
extern void* nGlobalization_GetStringIndex(char* p);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) ((void *)nGlobalization_GetStringIndex((const char *)(a0))) /* merge_units */




/* Constructor: allocates the buffer and initializes the fields; returns self. */
Obj330* cAgentData_Record_ctor_int_int(Obj330* self, int a, int b)
{
    self->buffer = nGlobalization_GetStringIndex(cWeaponDB_GetEntry(g_WeaponDatabase) + 0x80);
    self->unk14 = a;
    self->unk4 = b;
    self->index = -1;
    self->unkC = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef nGlobalization_GetStringIndex /* merge_units */
static inline void merge_flush_func_00330110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330110 */

/* merge_units: begin func_00330180 */
#pragma push /* merge_units */
typedef struct ObjectiveRow_00330180 { int text; int unk4; int unk8; int unkC; int unk10; int unk14; } ObjectiveRow_00330180;
#if 0 /* merge_units */
extern int nGlobalization_GetStringIndex(const char* key);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((a0))) /* merge_units */





/* Initialises an objective row: looks up the text key and stores the parameters. */
#pragma cplusplus on
namespace AgentObjectiveRow {
extern "C" ObjectiveRow_00330180* cAgentData_Record_ctor_charP_int_int(ObjectiveRow_00330180* row, const char* key, int a, int b)
{
    row->text = nGlobalization_GetStringIndex(key);
    row->unk14 = a;
    row->unk4 = b;
    row->unk8 = -1;
    row->unkC = 0;
    return row;
}
/* merge_units: generate this block's code under its own pragmas */
#undef nGlobalization_GetStringIndex /* merge_units */
}
static inline void merge_flush_func_00330180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330180 */

/* merge_units: begin func_003301E0 */
#pragma push /* merge_units */
typedef struct E301E0 { int pad[4]; int level; } E301E0;
typedef struct T301E0 { int a; int count; } T301E0;
extern int D_00532B34;
extern E301E0* D_00532B38;
#if 0 /* merge_units */
extern void std_vector_charPtr_push_back_charPR_2(T301E0* self, E301E0** e);
#endif /* merge_units */
int std_vector_charPtr_push_back_charPR_2(); /* merge_units */


#pragma opt_strength_reduction off
void cAgentData_GetLockedParts_cArrayP_int(T301E0* self, int level)
{
    int i;
    self->count = 0;
    for (i = 0; i < D_00532B34; i++) {
        E301E0* e[1];
        E301E0* p = &D_00532B38[i];
        e[0] = p;
        if (level < p->level)
            std_vector_charPtr_push_back_charPR_2(self, e);
    }
}
#pragma opt_strength_reduction reset
static inline void merge_flush_func_003301E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003301E0 */

/* merge_units: begin func_00330280 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pointer vector helper.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back(value) */
int std_vector_charPtr_push_back_charPR_2(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00330280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330280 */

/* merge_units: begin func_003302A0 */
#pragma push /* merge_units */
typedef struct Col { int idx; int hash; } Col;
typedef struct ColVec { int a; int count; Col *data; char owns; } ColVec;
typedef struct Ent { char name[16]; int val; } Ent;
typedef struct EntVec { int a; int count; Ent *data; } EntVec;
typedef struct FEnt { int d[0x2A]; } FEnt;
extern EntVec cAgentData_sPartData;
extern char D_004B9280[];
extern void *cFileMan_ctor_void(void *);
extern void* cFileMan_dtor(void*, short);
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(void*, char*, int, int);
extern int cFileMan_Open(void *);
extern char *cFileMan_Read_void(void *);
extern int cFileMan_GetSize(void *);
#if 0 /* merge_units */
extern ColVec *std_vector_tColumnData_ctor(ColVec *);
#endif /* merge_units */
Rel * std_vector_tColumnData_ctor(); /* merge_units */


extern void std_vector_deleter_tRequirementInfo_clear_void_2(ColVec *);
extern void std_vector_deleter_tColumnData_dtor(ColVec *, int);
extern void std_vector_imp_tColumnData_insert(ColVec *, Col *, int, Col *);
extern void std_vector_imp_PartData_insert(EntVec *, Ent *, int, Ent *);
extern int atoi(const char *);
extern int strlen(const char *);
extern char *strncpy(char*, const char*, unsigned int);
#pragma opt_strength_reduction off
void cAgentData_LoadPartData(int arg)
{
    Col col;
    FEnt f;
    ColVec v;
    char line[0x200];
    Ent ent;
    unsigned char first;
    char *p;
    int left;
    int len;
    int i;
    int j;
    char *s;
    char *q;
    cFileMan_ctor_void(&f);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&f, D_004B9280, arg, 0);
    if (!(cFileMan_Open(&f) & 0xFF)) {
        p = cFileMan_Read_void(&f);
        left = cFileMan_GetSize(&f);
        first = 1;
        std_vector_tColumnData_ctor(&v);
        v.owns = 1;
        while (left > 0) {
            q = line;
            while (left > 0 && *p != '\r') {
                *q++ = *p++;
                left--;
            }
            *q = 0;
            p += 2;
            left -= 2;
            len = strlen(line);
            if (len == 0) {
                first = 1;
                std_vector_deleter_tRequirementInfo_clear_void_2(&v);
            } else if (first) {
                first = 0;
                {
                int *hp = &col.hash;
                Col **pd = &v.data;
                for (i = 0; i < len; i++) {
                    s = &line[i];
                    if (*s != ' ') {
                        *hp = atoi(s);
                        col.idx = i;
                        std_vector_imp_tColumnData_insert(&v, *pd + v.count, 1, &col);
                        while (i < len && *s != ' ') {
                            s++;
                            i++;
                        }
                    }
                }
                }
            } else {
                for (j = 0; j < v.count; j++) {
                    int c = v.data[j].idx;
                    if (c < len) {
                        char *b = &line[c];
                        char *e = b;
                        if (*b != ' ') {
                            int n;
                            while (*e != ' ' && *e != '\r' && *e != 0) e++;
                            n = e - b;
                            strncpy(ent.name, b, n);
                            ent.name[n] = 0;
                            ent.val = v.data[j].hash;
                            std_vector_imp_PartData_insert(&cAgentData_sPartData, cAgentData_sPartData.data + cAgentData_sPartData.count, 1, &ent);
                        }
                    }
                }
            }
        }

        std_vector_deleter_tColumnData_dtor(&v, 0);
    }
    cFileMan_dtor(&f, -1);
}
static inline void merge_flush_func_003302A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003302A0 */

/* merge_units: begin func_003305A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_tColumnData_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

void** std_vector_deleter_Record_data(char* self) {
    return (void**)(self + 8);
}
static inline void merge_flush_func_003305A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003305A0 */

/* merge_units: begin func_003305D0 */
#pragma push /* merge_units */
typedef struct TpRec {
    int unk00;
    int unk04;
    unsigned char flag;
    char pad09[0x14 - 0x09];
} TpRec;

typedef struct TpList {
    int unk0;
    int count;
    TpRec* data;
    unsigned char flag;
} TpList;

typedef struct TpAgent {
    char pad00[0x08];
    int stats[14];
    int unk40;
    int unk44;
    char pad48[0x84 - 0x48];
    unsigned int objectiveBits[8];
} TpAgent;

extern ObjectiveRowVec cAgentData_sObjectiveRecords;
extern TpTable cAgentData_sAchievementRecords[5];
extern char cAgentData_sRatingRecords[];

extern void cArray_Record_Begin(ObjectiveRow** out, ObjectiveRowVec* v);
extern void cArray_Record_End(ObjectiveRow** out, ObjectiveRowVec* v);
extern int cArray_Record_Iterator_opNe(ObjectiveRow** a, ObjectiveRow** b);
extern ObjectiveRow* cArray_Record_Iterator_opMul(ObjectiveRow** it);
extern ObjectiveRow** cArray_Record_Iterator_opInc(ObjectiveRow** it);
#if 0 /* merge_units */
extern int cBitArray_224_opIndex(unsigned int* bits, int index);
#endif /* merge_units */
int cBitArray_224_opIndex(); /* merge_units */

#if 0 /* merge_units */
extern ObjectiveRow** std_vector_deleter_RatingRecord_data(ObjectiveRowVec* v);
#endif /* merge_units */
ObjectiveRow * * std_vector_deleter_RatingRecord_data(); /* merge_units */

extern void std_vector_tAchievementInfo_ctor_void(TpList* l);
extern void cAgentData_GetAchievements(TpAgent* self, unsigned char kind, TpList* l);
extern void* std_vector_deleter_tAchievementInfo_dtor(void* l, short deleteFlag);

static inline int TpNeq(ObjectiveRow* a, ObjectiveRow* b) { return !(a == b); }

static inline int TpCompleted(TpAgent* self) {
    int sum = 0;
    ObjectiveRow* it;
    ObjectiveRow* end;
    cArray_Record_Begin(&it, &cAgentData_sObjectiveRecords);
    cArray_Record_End(&end, &cAgentData_sObjectiveRecords);
    while (cArray_Record_Iterator_opNe(&it, &end)) {
        if (cBitArray_224_opIndex(self->objectiveBits, cArray_Record_Iterator_opMul(&it)->index))
            sum += cArray_Record_Iterator_opMul(&it)->points;
        cArray_Record_Iterator_opInc(&it);
    }
    return sum;
}

int cAgentData_GetClearancePoints(TpAgent* self) {
    int total = 0;
    ObjectiveRow* p;
    ObjectiveRow* e;
    int i;
    TpTable* t;
    total += TpCompleted(self);
    p = *std_vector_deleter_RatingRecord_data((ObjectiveRowVec*)cAgentData_sRatingRecords);
    e = *std_vector_deleter_RatingRecord_data((ObjectiveRowVec*)cAgentData_sRatingRecords) + ((ObjectiveRowVec*)cAgentData_sRatingRecords)->count;
    for (; TpNeq(p, e); p++) {
        if (self->stats[*(unsigned char*)&p->unk08] >= p->unk10)
            total += p->index;
    }
    for (i = 0, t = cAgentData_sAchievementRecords; i < 5; i++, t++) {
        TpList l;
        int j;
        std_vector_tAchievementInfo_ctor_void(&l);
        l.flag = 1;
        cAgentData_GetAchievements(self, i, &l);
        for (j = 0; j < l.count; j++) {
            if (l.data[(unsigned)j].flag)
                total += t->data[(unsigned)j].points;
        }
        std_vector_deleter_tAchievementInfo_dtor(&l, 0);
    }
    total += self->unk40 * 5;
    total += self->unk44 * 5;
    return total;
}
static inline void merge_flush_func_003305D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003305D0 */

/* merge_units: begin func_00330820 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Objective registration table iterator helpers (24-byte rows).
 */


ObjectiveRow** std_vector_deleter_RatingRecord_data(ObjectiveRowVec* self) {
    return &self->data;
}

int cArray_Record_Iterator_opNe(ObjectiveRow** a, ObjectiveRow** b) {
    return !(*a == *b);
}

/* ++it over ObjectiveRow entries. */
ObjectiveRow** cArray_Record_Iterator_opInc(ObjectiveRow** it) {
    *it = *it + 1;
    return it;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00330820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330820 */

/* merge_units: begin func_00330870 */
#pragma push /* merge_units */
/* Tests bit `index` in a bit array of ints. */
int cBitArray_224_opIndex(int* bits, int index) {
    return ((bits[index / 32] >> (index & 0x1F)) & 1) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00330870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330870 */

/* merge_units: begin func_003308A0 */
#pragma push /* merge_units */
ObjectiveRow* cArray_Record_Iterator_opMul(ObjectiveRow** it) {
    return *it;
}

/* out = end() of the registration row vector. */
void cArray_Record_End(ObjectiveRow** out, ObjectiveRowVec* v) {
    *out = v->data + v->count;
}

void cArray_Record_Begin(ObjectiveRow** out, ObjectiveRowVec* v) {
    *out = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003308A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003308A0 */

/* merge_units: begin func_003308E0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
int strcmp(const char*, const char*);

#pragma cplusplus on
struct E308E0 { int id; int val; int pad[4]; };
extern "C" {
int std_vector_imp_Record_begin(void* t);
int std_vector_imp_Record_end(void* t);
#if 0 /* merge_units */
void std_vector_Record_pointer2iterator(E308E0** out, void* t, int* raw);
#endif /* merge_units */
#define std_vector_Record_pointer2iterator(a0, a1, a2) (std_vector_Record_pointer2iterator((void *)(a0), (a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
int nGlobalization_GetStringIndex(const char* key);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((a0))) /* merge_units */

}
static inline bool Neq308E0(E308E0* a, E308E0* b) { return !(a == b); }
extern "C" int GetWeaponBitIndex__10cAgentDataF1(__int128 key)
{
    E308E0* b;
    E308E0* e;
    int t1;
    int t2;
    E308E0* first;
    E308E0* last;
    int k;
    int r;
    t1 = std_vector_imp_Record_begin(cAgentData_sBonusWeaponRecords);
    std_vector_Record_pointer2iterator(&b, cAgentData_sBonusWeaponRecords, &t1);
    first = b;
    t2 = std_vector_imp_Record_end(cAgentData_sBonusWeaponRecords);
    std_vector_Record_pointer2iterator(&e, cAgentData_sBonusWeaponRecords, &t2);
    last = e;
    k = nGlobalization_GetStringIndex((const char*)&key);
    for (; Neq308E0(first, last); first++) {
        if (k == first->id) {
            r = first->val;
            goto found;
        }
    }
    r = -1;
found:
    if (r < 0)
        r = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_Record_pointer2iterator /* merge_units */
#undef nGlobalization_GetStringIndex /* merge_units */
static inline void merge_flush_func_003308E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003308E0 */

/* merge_units: begin func_003309C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E309C0 { int id; int val; int pad[4]; };
extern "C" {
extern char cAgentData_sBonusLevelRecords[];
#if 0 /* merge_units */
void std_vector_Record_pointer2iterator(E309C0** out, void* t, int* raw);
#endif /* merge_units */
#define std_vector_Record_pointer2iterator(a0, a1, a2) (std_vector_Record_pointer2iterator((void *)(a0), (a1), (void *)(a2))) /* merge_units */


}
static inline bool Neq309C0(E309C0* a, E309C0* b) { return !(a == b); }
extern "C" int GetLevelBitIndex__10cAgentDataF1(__int128 key)
{
    E309C0* b;
    E309C0* e;
    int t1;
    int t2;
    E309C0* first;
    E309C0* last;
    int k;
    int r;
    t1 = std_vector_imp_Record_begin(cAgentData_sBonusLevelRecords);
    std_vector_Record_pointer2iterator(&b, cAgentData_sBonusLevelRecords, &t1);
    first = b;
    t2 = std_vector_imp_Record_end(cAgentData_sBonusLevelRecords);
    std_vector_Record_pointer2iterator(&e, cAgentData_sBonusLevelRecords, &t2);
    last = e;
    k = nGlobalization_GetStringIndex((const char*)&key);
    for (; Neq309C0(first, last); first++) {
        if (k == first->id) {
            r = first->val;
            goto found;
        }
    }
    r = -1;
found:
    if (r < 0)
        r = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_Record_pointer2iterator /* merge_units */
static inline void merge_flush_func_003309C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003309C0 */

/* merge_units: begin func_00330AA0 */
#pragma push /* merge_units */
typedef struct Row330 { int key; int value; char pad8[0x10]; } Row330;
typedef struct It330 { Row330* p; } It330;
#if 0 /* merge_units */
extern char cAgentData_sObjectiveRecords[];
#endif /* merge_units */
#define cAgentData_sObjectiveRecords ((char*)&cAgentData_sObjectiveRecords) /* merge_units */

#if 0 /* merge_units */
extern Row330* std_vector_imp_Record_begin(void* v);
#endif /* merge_units */
#define std_vector_imp_Record_begin(a0) ((Row330 *)std_vector_imp_Record_begin((a0))) /* merge_units */


#if 0 /* merge_units */
extern Row330* std_vector_imp_Record_end(void* v);
#endif /* merge_units */
#define std_vector_imp_Record_end(a0) ((Row330 *)std_vector_imp_Record_end((a0))) /* merge_units */


#if 0 /* merge_units */
extern void std_vector_Record_pointer2iterator(It330* out, void* self, It330* src);
#endif /* merge_units */
#define std_vector_Record_pointer2iterator(a0, a1, a2) (std_vector_Record_pointer2iterator((void *)(a0), (a1), (void *)(a2))) /* merge_units */


#pragma bool off
static inline int Ne330(Row330* a, Row330* b) { return (a == b) ^ 1; }
static inline int Find330(__int128* name)
{
    It330 itB;
    It330 itE;
    It330 b;
    It330 e;
    Row330* p;
    Row330* end;
    int key;
    b.p = std_vector_imp_Record_begin(cAgentData_sObjectiveRecords);
    std_vector_Record_pointer2iterator(&itB, cAgentData_sObjectiveRecords, &b);
    p = itB.p;
    e.p = std_vector_imp_Record_end(cAgentData_sObjectiveRecords);
    std_vector_Record_pointer2iterator(&itE, cAgentData_sObjectiveRecords, &e);
    end = itE.p;
    key = nGlobalization_GetStringIndex((const char*)name);
    for (; Ne330(p, end); p++) {
        if (key == p->key) return p->value;
    }
    return -1;
}
int GetObjectiveBitIndex__10cAgentDataF1(__int128 name)
{
    int r = Find330(&name);
    if (r < 0) r = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAgentData_sObjectiveRecords /* merge_units */
#undef std_vector_imp_Record_begin /* merge_units */
#undef std_vector_imp_Record_end /* merge_units */
#undef std_vector_Record_pointer2iterator /* merge_units */
static inline void merge_flush_func_00330AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330AA0 */

/* merge_units: begin func_00330B80 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

typedef struct LookupE6 {
    void* name;
    int pad[4];
    int value;
} LookupE6;

extern int g_LevelRowCount;
extern Lookup2F9C0* D_00532AF8;
extern void* nGlobalization_GetStringTag(void* name);
extern int String_CompareNoCase(void* a, void* b);

static inline LookupE6* EntryE6(int i) { return &((LookupE6*)D_00532AF8)[i]; }

/* Finds the table entry whose name matches, returning its value (default 0x16). */
int cAgentData_GetCommander(void* name)
{
    int count = g_LevelRowCount;
    int i;
    for (i = 0; i < count; i++) {
        if (String_CompareNoCase(nGlobalization_GetStringTag(EntryE6(i)->name), name) == 0) {
            return EntryE6(i)->value;
        }
    }
    return 0x16;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00330B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330B80 */

/* merge_units: begin func_00330C30 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

typedef struct Lookup30C30 { void* name; int pad[5]; } Lookup30C30;
typedef Pair2F9C0 Pair30C30;
#if 0 /* merge_units */
extern Lookup30C30* D_00532AF8;
#endif /* merge_units */
#define D_00532AF8 (*(Lookup30C30 **)&D_00532AF8) /* merge_units */


extern Pair30C30* D_00532B98;

static inline Lookup30C30* Entry30C30(int i) { return &D_00532AF8[i]; }

/* Finds the table entry whose name matches and returns one of its two paired values. */
int cAgentData_GetParTime(void* name, int second)
{
    int count = g_LevelRowCount;
    int i;
    for (i = 0; i < count; i++) {
        if (String_CompareNoCase(nGlobalization_GetStringTag(Entry30C30(i)->name), name) == 0) {
            return second ? ((int*)D_00532B98)[i * 2 + 1] : ((int*)D_00532B98)[i * 2];
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00532AF8 /* merge_units */
static inline void merge_flush_func_00330C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330C30 */

/* merge_units: begin func_00330D10 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

typedef RankRow DosDef;
typedef RankVec DosDefVec;

typedef struct DosEntry {
    int agent;
    int num;
    int dossier;
    int unk0C;
    unsigned char flag;
    char pad11[0xF];
    int key;
} DosEntry;

typedef struct DosEntryVec {
    int unk00;
    int count;
    DosEntry* data;
} DosEntryVec;

extern DosDefVec cAgentData_sRanks;
extern DosEntryVec D_00532B70;
extern char D_004B99A8[];
#if 0 /* merge_units */
extern int nGlobalization_GetStringIndex(const char* key);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((a0))) /* merge_units */


extern int std_vector_imp_tRankInfo_insert(DosEntryVec* v, DosEntry* pos, int count, DosEntry* value);

static inline DosDef* At(DosDefVec* v, int i) { return &v->data[i]; }
void cAgentData_RegisterDossier(int agent, const char* name)
{
    int found = 0;
    int i;
    DosEntry e;
    char buf[16];
    for (i = 0; i < cAgentData_sRanks.count; i++) {
        if (strcmp(At(&cAgentData_sRanks, i)->name, name) == 0) {
            found = At(&cAgentData_sRanks, i)->points;
            break;
        }
    }
    e.agent = agent;
    e.dossier = found;
    e.unk0C = -1;
    e.num = 0;
    e.flag = 0;
    sprintf(buf, D_004B99A8, e.num + 1);
    e.key = nGlobalization_GetStringIndex(buf);
    std_vector_imp_tRankInfo_insert(&D_00532B70, &D_00532B70.data[D_00532B70.count], 1, &e);
}
/* merge_units: generate this block's code under its own pragmas */
#undef nGlobalization_GetStringIndex /* merge_units */
static inline void merge_flush_func_00330D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330D10 */

/* merge_units: begin func_00330E40 */
#pragma push /* merge_units */
extern unsigned char* cNetMsg_sBuffPtr;
static inline short R16_330E40(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_330E40(void) { unsigned short lo = R16_330E40(); return lo + ((unsigned short)R16_330E40() << 16); }
typedef struct T330E40 { char p0[8]; int f[31]; char p84[0xB70 - 0x84]; unsigned char done; } T330E40;
void cAgentData_NetUnpackStats(T330E40* t) {
    int i;
    i = 14; do { t->f[i] = R32_330E40(); i++; } while (i < 31);
    t->done = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00330E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330E40 */

/* merge_units: begin func_00330F00 */
#pragma push /* merge_units */
static inline void W16_00330F00(int v) { short s = v; *cNetMsg_sBuffPtr++ = s; *cNetMsg_sBuffPtr++ = s >> 8; }
static inline void W32_00330F00(int v) { W16_00330F00((unsigned short)v); W16_00330F00(v >> 16); }
typedef struct S_00330F00 { char pad[8]; int v[31]; } S_00330F00;
void cAgentData_NetPackStats(S_00330F00* p) {
    int i;
    for (i = 14; i < 31; i++) {
        W32_00330F00(p->v[i]);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00330F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00330F00 */

/* merge_units: begin func_003314F0 */
#pragma push /* merge_units */
extern void cAgentData_Reset(void);
extern int cBitArray_224_NumChunks(void);
extern void cNetMsg_GetString(char* s, int n);
typedef struct RecE50 { int t0; int t4; int t8; int tC; int i10; int i14; int pad18[2]; } RecE50;
struct AE50 {
    char pad00[0x40];
    int n40;
    int n44;
    int n48;
    int n4C;
    char pad50[0xC8 - 0x50];
    int nLevels;
    RecE50 *recs;
    char padD0[0xB08 - 0xD0];
    int unkB08[9];
    char padB2C[0xB5C - 0xB2C];
    int iB5C;
};
typedef struct AE50 AE50;
extern void cAgentData_SetBonusBits(struct AE50* p, int a, int b);
extern void cAgentData_StartLevel(char* p, int a);
static inline short R16_003314F0(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_003314F0(void) { unsigned short lo = R16_003314F0(); return lo + ((unsigned short)R16_003314F0() << 16); }
static inline float RF_003314F0(void) { int i = R32_003314F0(); return *(float*)&i; }
typedef struct E_003314F0 { int v; char pad[0x1C]; } E_003314F0;
typedef struct S_003314F0 {
    char pad0[8]; int v[31]; int w[17]; int count; E_003314F0* e; int pad_d0; float f;
    char padd8[0x8AC - 0xD8]; char s0[16]; char s1[16]; char s2[16];
    char pad8dc[0xB70 - 0x8DC]; unsigned char done; char padb71[3]; unsigned char flag;
} S_003314F0;
#if REGION_KOR
/* Korean: the records are reached through the embedded array object's accessor */
typedef struct Arr_003314F0 { int x0; int count; E_003314F0* data; } Arr_003314F0;
static inline E_003314F0** DataP_003314F0(Arr_003314F0* a) { return &a->data; }
static inline E_003314F0* At_003314F0(Arr_003314F0* a, unsigned i) { return &a->data[i]; }
#endif
#pragma push
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
void cAgentData_NetUnpack(S_003314F0* p, int awards) {
    int i; int j; int k; int n; S_003314F0* q; S_003314F0* r;
    cAgentData_Reset();
    p->s0[0] = 0;
    p->s1[0] = 0;
    p->s2[0] = 0;
    n = cBitArray_224_NumChunks();
    i = 0; if (i < n) { q = p; do { q->w[0] = R32_003314F0(); q = (S_003314F0*)((int*)q + 1); } while (++i < n); }
    for (j = 0, r = p; j < 31; j++) { r->v[0] = R32_003314F0(); r = (S_003314F0*)((int*)r + 1); }
#if REGION_KOR
    for (k = 0; k < p->count; k++) { E_003314F0* e = &(*DataP_003314F0(((Arr_003314F0*)((char*)&p->count - 4))))[k]; e->v = R32_003314F0(); }
#else
    for (k = 0; k < p->count; k++) { E_003314F0* e = &p->e[k]; e->v = R32_003314F0(); }
#endif
    cNetMsg_GetString(p->s0, 0x10);
    p->f = RF_003314F0();
    {
        char c = *cNetMsg_sBuffPtr++;
        p->flag = c != 0;
    }
    if (awards) cAgentData_SetBonusBits((struct AE50*)p, 0, 0);
    else cAgentData_StartLevel((char*)p, 0);
    p->done = 1;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003314F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003314F0 */

#include "region.h"
/* merge_units: begin func_00331870 */
#pragma push /* merge_units */
#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
int strcmp(const char*, const char*);

extern unsigned char* cNetMsg_sBuffPtr;
static inline void W16_00331870(int v) { short s = v; *cNetMsg_sBuffPtr++ = s; *cNetMsg_sBuffPtr++ = s >> 8; }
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
    *cNetMsg_sBuffPtr++ = p->c;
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
int cAgentData_GetClearancePoints(struct TpAgent* self); /* merge_units */
#define cAgentData_GetClearancePoints(a0) (cAgentData_GetClearancePoints((struct TpAgent*)(a0))) /* merge_units */

extern void cAgentData_GetLockedParts_cArrayP_int(struct T301E0* v, int pts);
extern int* std_vector_charPtr_opIndex_uint_2(void* vec, int i);
extern void std_vector_pod_int_resize(PtrVec2500* v, int n, int* fill);
#pragma opt_strength_reduction off
void cAgentData_GetLockedParts_cArrayP(AgentData2500* a, PtrVec2500* list) {
    int i;
    cAgentData_GetLockedParts_cArrayP_int((struct T301E0*)list, cAgentData_GetClearancePoints(a));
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

typedef struct Ent PartDef;
typedef struct EntVec PartDefVec;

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

extern PartDefVec cAgentData_sPartData;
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

extern int std_vector_charPtr_push_back_charPR_2(struct PtrVec* v, int value);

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
    for (i = 0; found == 0 && i < cAgentData_sPartData.count; i++) {
        if (strcmp(name, cAgentData_sPartData.data[i].name) == 0) {
            found = &cAgentData_sPartData.data[i];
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
        std_vector_charPtr_push_back_charPR_2((struct PtrVec*)&self->parts, (int)&found);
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
extern char cAgentData_sBonusWeaponRecords[];
void** std_vector_deleter_Record_data(char* v);
void std_vector_int_push_back(void* vec, int* v);
}
static inline bool Neq332AC0(E332AC0* a, E332AC0* b) { return !(a == b); }
/* Collects the values of every table entry whose bit is set in the agent's flag array. */
extern "C" void cAgentData_GetWeaponIndices(A332AC0* a, void* out)
{
    E332AC0* it = *(E332AC0**)std_vector_deleter_Record_data(cAgentData_sBonusWeaponRecords);
    E332AC0* end = *(E332AC0**)std_vector_deleter_Record_data(cAgentData_sBonusWeaponRecords) + ((V332AC0*)cAgentData_sBonusWeaponRecords)->count;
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
extern int cAgentData_GetClearancePoints(struct TpAgent* self);
int cAgentData_IsDossierUnlocked(void* self, int i)
{
    if (i >= 0 && i < D_00532B74) {
        E32BB0* e = D_00532B78 + i;
        int need = e->need;
        if (need <= cAgentData_GetClearancePoints((struct TpAgent*)self))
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
namespace AgentRecordPredicates {
DEFINE_AGENT_RECORD_HAS(cAgentData_HasCommendation, D_00532A84, D_00532A88, 0xAC0)
}
#pragma opt_strength_reduction reset
static inline void merge_flush_func_00332C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332C20 */

/* merge_units: begin func_00332CE0 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma opt_strength_reduction off
namespace AgentRecordPredicates {
DEFINE_AGENT_RECORD_HAS(cAgentData_HasMedal, D_00532A94, D_00532A98, 0xAD0)
}
#pragma opt_strength_reduction reset
static inline void merge_flush_func_00332CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00332CE0 */

/* merge_units: begin func_00332DA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma opt_strength_reduction off
namespace AgentRecordPredicates {
DEFINE_AGENT_RECORD_HAS(cAgentData_HasSpecialRating, D_00532A74, D_00532A78, 0xAB0)
}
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
extern char cAgentData_sRatingRecords[];
extern int D_00532AD4;
namespace AgentRecordPredicates { extern "C" E32E60** std_vector_deleter_RatingRecord_data(void* v); }
int nGlobalization_GetStringIndex(const char* key);
}
static inline bool Neq32E60(E32E60* a, E32E60* b) { return !(a == b); }
namespace AgentRecordPredicates {
extern "C" bool cAgentData_HasRating(A32E60* self, const char* key)
{
    E32E60* first = *std_vector_deleter_RatingRecord_data(cAgentData_sRatingRecords);
    E32E60* last = *std_vector_deleter_RatingRecord_data(cAgentData_sRatingRecords) + D_00532AD4;
    int k = nGlobalization_GetStringIndex(key);
    for (; Neq32E60(first, last); first++) {
        if (k == first->id)
            return !(self->stats[first->stat] < first->need);
    }
    return false;
}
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
#pragma cplusplus on
namespace AgentScriptTyped {
extern "C" void cAgentData_UnlockWeapon(AgentD3050* self, const char* name)
{
    int i = GetWeaponBitIndex__10cAgentDataF1(nGlobalization_MakeTag(name));
    if (i > -1)
        self->bits[i / 32] |= 1 << (i & 31);
}
}
static inline void merge_flush_func_00333050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333050 */

/* merge_units: begin func_003330C0 */
#pragma push /* merge_units */
typedef struct AgentD30C0 { char pad[0xB08]; unsigned int bits[1]; } AgentD30C0;
#pragma cplusplus on
namespace AgentScriptTyped {
extern "C" void cAgentData_UnlockLevel(AgentD30C0* self, const char* name)
{
    int i = GetLevelBitIndex__10cAgentDataF1(nGlobalization_MakeTag(name));
    if (i > -1)
        self->bits[i / 32] |= 1 << (i & 31);
}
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
#pragma cplusplus on
namespace AgentScriptTyped {
extern "C" void cAgentData_UnlockRequirement(AgentRanges* a0, unsigned char a1, const char* a2) {
    unsigned char* flag = cAgentData_FindRequirement(a0, a1, a2);
    if (flag != 0 && *flag == 0) {
        *flag = 1;
    }
}
}
static inline void merge_flush_func_00333130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00333130 */

#include "region.h"
/* merge_units: begin func_00333170 */
#pragma push /* merge_units */
/*
 * cAgentData_FindRequirement: finds the range definition of table cAgentData_sAchievementRecords[type] that
 * contains the localised key and returns the matching byte of the agent's
 * per-type record (used by cAgentData_UnlockRequirement to set a flag byte).
 */

#include "types.h"
#include "AgentData_types.h"

#pragma cplusplus on
namespace AgentRangeLookup { extern "C" AgentRangeTable cAgentData_sAchievementRecords[5]; }
extern "C" int nGlobalization_GetStringIndex(const char* key);

#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
extern "C" unsigned char* cAgentData_FindRequirement(AgentRanges* self, unsigned char type, const char* key) {
    int k = nGlobalization_GetStringIndex(key);
    int i;
    int s;
    int l;
    AgentRangeTable* t;
    AgentRangeDef* defs;
    int* pc;
    i = 0;
    if (i < AgentRangeLookup::cAgentData_sAchievementRecords[type].count) {
        t = &AgentRangeLookup::cAgentData_sAchievementRecords[type];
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
extern TType cAgentData_sAchievementRecords[];
#endif /* merge_units */
#define cAgentData_sAchievementRecords ((TType*)&cAgentData_sAchievementRecords) /* merge_units */


extern Item* D_00532BB8;
extern int D_00532BB4;
namespace AgentRequirementAward { extern "C" void* D_00532AB8; }
void std_vector_deleter_tRequirementInfo_clear_void(IV* v);
void* nGlobalization_GetStringTag(void* name);
namespace AgentRequirementAward { extern "C" char* nGlobalization_GetString_charP(void* name); }
#if 0 /* merge_units */
int nGlobalization_GetStringIndex(int k);
#endif /* merge_units */
#define nGlobalization_GetStringIndex(a0) (nGlobalization_GetStringIndex((const char *)(a0))) /* merge_units */


int cAgentData_GetWpnIndex(int k);
void std_vector_imp_tRequirementInfo_insert(IV* v, Item* pos, int n, Item* val);
namespace AgentRequirementAward { extern "C" void cAgentData_UpdateAchievement(void* self, AwardP* p, void* q, int force); }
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
            name = nGlobalization_GetStringTag(((TEnt*)((char*)cAgentData_sAchievementRecords[type].ents + off))->names + i);
            item.text = AgentRequirementAward::nGlobalization_GetString_charP(name);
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
        AgentRequirementAward::cAgentData_UpdateAchievement(a, p, AgentRequirementAward::D_00532AB8, 0);
        if (IsDone(p)) {
            Item* it = &D_00532BB8[D_00532BB4 - 1];
            it->state = 2;
            std_vector_imp_tRequirementInfo_insert(out, &out->data[out->count], 1, it);
        }
    }
}
#undef cAgentData_sAchievementRecords /* merge_units */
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
extern RangeTable4C0 cAgentData_sAchievementRecords[5];
#endif /* merge_units */
#define cAgentData_sAchievementRecords ((RangeTable4C0*)&cAgentData_sAchievementRecords) /* merge_units */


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


#pragma push
#pragma cplusplus on
namespace AgentAchievementListing {
extern "C" void cAgentData_GetAchievements(Agent4C0* self, unsigned char type, OutVec4C0* out)
{
    RangeRecVec4C0* recs = &self->recs[type];
    int i;
    std_vector_deleter_tAchievementInfo_clear(out);
    for (i = 0; i < recs->count; i++) {
        Out4C0 e;
        RangeDef4C0* d = &cAgentData_sAchievementRecords[type].data[i];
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
#undef cAgentData_sAchievementRecords /* merge_units */
}
#pragma pop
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

#pragma cplusplus on
namespace AgentRatingListing { extern "C" RatingVec600 cAgentData_sRatingRecords; }
#if 0 /* merge_units */
extern void std_vector_deleter_tAchievementInfo_clear(OutVec600* v);
#endif /* merge_units */
#define std_vector_deleter_tAchievementInfo_clear(a0) (std_vector_deleter_tAchievementInfo_clear((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern signed char* std_vector_eAchievementState_opIndex(void* bits, int i);
#endif /* merge_units */
namespace AgentRatingListing { extern "C" char* std_vector_eAchievementState_opIndex(void*, int); }

#if 0 /* merge_units */
extern int std_vector_imp_tAchievementInfo_insert(OutVec600* v, Out600* pos, int n, Out600* value);
#endif /* merge_units */
#define std_vector_imp_tAchievementInfo_insert(a0, a1, a2, a3) (std_vector_imp_tAchievementInfo_insert((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */




extern "C" void cAgentData_GetRatings(Agent600* self, OutVec600* out)
{
    int i;
    std_vector_deleter_tAchievementInfo_clear(out);
    for (i = 0; i < AgentRatingListing::cAgentData_sRatingRecords.count; i++) {
        Out600 e;
        int pct;
        signed char flag;
        int value;
        int key;
        Rating600* r = &AgentRatingListing::cAgentData_sRatingRecords.data[i];
        int v = self->stats[r->stat];
        int need = r->need;
        pct = 0;
        if (v >= need) {
            pct = 100;
        } else if (r->min < v) {
            pct = (v - r->min) * 100 / (need - r->min);
        }
        value = r->value;
        flag = *AgentRatingListing::std_vector_eAchievementState_opIndex(&self->stats[700], i);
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
extern char cAgentData_sBonusWeaponRecords[];
extern int D_00532B14;
#if 0 /* merge_units */
E337A0** std_vector_deleter_Record_data(void* v);
#endif /* merge_units */
void** std_vector_deleter_Record_data(char*);
#define std_vector_deleter_Record_data(a0) ((E337A0 * *)std_vector_deleter_Record_data((a0))) /* merge_units */

}
static inline bool Neq337A0(E337A0* a, E337A0* b) { return !(a == b); }
extern "C" int cAgentData_GetWpnIndex(int id)
{
    if (id > -1) {
        E337A0* first = *std_vector_deleter_Record_data(cAgentData_sBonusWeaponRecords);
        E337A0* last = *std_vector_deleter_Record_data(cAgentData_sBonusWeaponRecords) + D_00532B14;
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
namespace AgentUnlockRecords { extern "C" char cAgentData_sObjectiveRecords[]; }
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
namespace AgentObjectiveListing {
extern "C" int cAgentData_AreObjectivesComplete(A3339E0* self, const char* pattern)
{
    E3339E0* first = *std_vector_deleter_Record_data(AgentUnlockRecords::cAgentData_sObjectiveRecords);
    E3339E0* last = *std_vector_deleter_Record_data(AgentUnlockRecords::cAgentData_sObjectiveRecords) + D_005329F4;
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
}
static inline void merge_flush_func_003339E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003339E0 */

/* merge_units: begin func_00333B10 */
#pragma push /* merge_units */
typedef struct T333B10 { char pad[0x84]; int bits[1]; } T333B10;
extern __int128 nGlobalization_MakeTag(const char* id);
extern int GetObjectiveBitIndex__10cAgentDataF1(__int128 key);
#pragma cplusplus on
namespace AgentObjectiveListing {
extern "C" int cAgentData_IsObjectiveComplete(T333B10* t, int id) {
    int i = GetObjectiveBitIndex__10cAgentDataF1(nGlobalization_MakeTag((const char*)id));
    int r;
    if (i > -1) r = ((t->bits[i / 32] >> (i & 31)) & 1) != 0;
    else { r = 0; asm { .set reorder } }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
}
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
extern unsigned char cDME_m_bIsMultiplayer;
extern Pt2_Hud* g_LocalPlayer;
extern char cNetAddObjectiveMsg_m_Name[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetAddObjectiveMsg_dtor();
#endif /* merge_units */
void* cNetAddObjectiveMsg_dtor(void* self, short deleteFlag); /* merge_units */

struct NetW1Msg;
extern void cNetAddObjectiveMsg_Pack(struct NetW1Msg*);
extern int cNetAddObjectiveMsg_GetMsgId(void);
extern void cNetMsg_Pack();
#pragma push
#pragma cplusplus on
namespace ObjectiveMessageClone { extern "C" void* cNetAddObjectiveMsg_Clone(void*); }
extern "C" void * const cNetAddObjectiveMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetAddObjectiveMsg_dtor, (void*)ObjectiveMessageClone::cNetAddObjectiveMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetAddObjectiveMsg_Pack, (void*)cNetAddObjectiveMsg_GetMsgId };
#pragma pop
extern char cNetMsg_vtable[];
#if 0 /* merge_units */
extern __int128 nGlobalization_MakeTag(const char*);
#endif /* merge_units */
#define nGlobalization_MakeTag(a0) (nGlobalization_MakeTag((const char*)(a0))) /* merge_units */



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
#pragma push
#pragma cplusplus on
namespace AgentObjectiveListing {
extern "C" void cAgentData_AddObjective(Pt2_Agent* ag, char* name, int notify) {
    int idx = GetObjectiveBitIndex__10cAgentDataF1(nGlobalization_MakeTag(name));
    Pt2_SetBit(ag->done, idx);
    Pt2_SetBit(ag->seen, idx);
    if (notify && cDME_m_bIsMultiplayer && g_LocalPlayer && g_LocalPlayer->tgt->magic == 0xBEBAAFDE) {
        Msg_333B90 m;
        Msg_333B90* mp = &m;
        cMessage_ctor_cMessageNameR(mp, cNetAddObjectiveMsg_m_Name);
        m.vt = ((char*)cNetAddObjectiveMsg_vtable);
        mp->key = nGlobalization_GetStringIndex(name);
        mp->kind = 4;
        mp->x1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(mp, g_LocalPlayer->tgt, 0);
        m.vt = cNetMsg_vtable;
        cMessage_dtor(mp, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
}
#pragma pop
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
extern void* const cNetAddObjectiveMsg_vtable[8];
#if 0 /* merge_units */
extern void* cNetMsg_vtable[8];
#endif /* merge_units */
#define cNetMsg_vtable ((void **)&cNetMsg_vtable) /* merge_units */

}
DEFINE_VTABLE2_BASE_DTOR_DECLARED_VTABLES(cNetAddObjectiveMsg_dtor, (void*)cNetAddObjectiveMsg_vtable, cNetMsg_vtable, cMessage_dtor)
#undef cNetMsg_vtable /* merge_units */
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
extern char gGameSystem[];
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
#define cAgentData_AddObjective(a0, a1, a2) (cAgentData_AddObjective((struct AgentDataLayout *)(a0), (int)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */


/* Network handler: reads an objective id and clears that bit on the selected agent. */
void cNetAddObjectiveMsg_NetReceive(void)
{
    Msg msg;
    void* agent;
    cMessage_ctor_cMessageNameR(&msg, cNetAddObjectiveMsg_m_Name);
    msg.vtable = (void*)cNetAddObjectiveMsg_vtable;
    cNetMsg_GetInt(&msg.id);
    agent = cGameSystem_GetAgentData(gGameSystem, -1);
    cAgentData_AddObjective(agent, nGlobalization_GetStringTag(msg.id), 0);
    msg.vtable = cNetMsg_vtable;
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
void *memcpy(void*, const void*, unsigned int);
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
#pragma cplusplus on
namespace AgentCreateSetup { extern "C" {
extern G333F60 nDevices_mMemCard;
void cAgentData_Reset(A333F60* a);
void cAgentData_SetBonusBits(void* a, int b, int c);
int AgentData_Save(A333F60* a);
} }
static inline int Set333F60(G333F60* g) { return g->b4 != 0; }
/* Resets the agent, re-applies awards and, unless told otherwise, starts the first mission. */
extern "C" int cAgentData_Create(A333F60* a, int x, int skip)
{
    G333F60* g = &AgentCreateSetup::nDevices_mMemCard;
A333F60* aa = a;
int xx = x;
int ss = skip;
    AgentCreateSetup::cAgentData_Reset(aa);
    AgentCreateSetup::cAgentData_SetBonusBits(aa, 0, 1);
    aa->f4 = xx;
    aa->bB70 = 1;
    if (!ss && (Set333F60(g) ^ 1)) return AgentCreateSetup::AgentData_Save(aa);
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

#include "region.h"
/* merge_units: begin func_00334110 */
#pragma push /* merge_units */
/* AgentData_Save 00334110 - mw38 MATCH (c62lg) */
#pragma cplusplus on
#include "types.h"
struct Cfg4110 { char pad[REGION_KSEL(0x59D, 0x5A1)]; unsigned char b59D; /* Korean: config bytes 4 higher */ unsigned char b59E; char pad59F[0x5A8-0x59F]; int i5A8; };
struct Mc4110 { Cfg4110 *cfg; unsigned char busy; };
struct Ent4110 { int a, b, c; char s1[0x20]; char s2[0x80]; };
struct Rec4110 { int v[8]; };
struct A4110 {
    char pad00[4];
    int i4;
    char stats[0x38];
    char pad40[0x84 - 0x40];
    int objectiveBits[8];
    char padA4[0xC8 - 0xA4];
    int nLevels;
    Rec4110 *recs;
    char padD0[0xD8 - 0xD0];
    int iD8;
    char bufDC[0x7D0];
    char name8AC[0x10];
    char b8BC[0x10];
    char b8CC[0x10];
    char b8DC[0x40];
    char b91C[0x40];
    char b95C[0x40];
    int i99C;
    int i9A0;
    void *p9A4;
    char b9A8[0x100];
    char padAA8[0xB68 - 0xAA8];
    unsigned char bB68;
    char padB69[0xB70 - 0xB69];
    unsigned char bB70;
    char padB71;
    unsigned char bB72;
    unsigned char bB73;
};
extern "C" {
extern char *D_0052FDF0;
extern int D_0052AFD0[];
extern int g_TimerAccum;
extern void *D_004FFC04;
extern Mc4110 nDevices_mMemCard;
extern int D_0052FE80;
extern Ent4110 D_0052FE90[];
extern char *D_004926D0;
extern char D_005329A0[];
extern char D_004B92B0[];
void *memcpy(void *d, const void *s, unsigned int n);
int strlen(const char *s);
void FrontEnd_FlushMessages(void *p);
int cBitArray_224_NumChunks(void);
int AgentFile_EncodeName(const char *in, char *out, int digit, unsigned int max);
int cMemCard_SaveFile(Mc4110 *mc, char *name, void *buf, int size, int flag);
}
#if REGION_KOR
/* Korean: the level records are written through the embedded array object's accessor */
struct RecArr4110 { int x0; int count; Rec4110* data; };
static inline Rec4110*& Recs4110(RecArr4110* v) { return v->data; }
#endif
static inline bool Idle4110(Mc4110 *m) { return !m->busy; }
static inline void WInt4110(int v) { *(int *)D_0052FDF0 = v; D_0052FDF0 += 4; }
static inline void WBuf4110(const void *p, int n) { memcpy(D_0052FDF0, p, n); D_0052FDF0 += n; }
extern "C" int AgentData_Save(A4110 *self)
{
    int a;
    int b;
    int q;
    Ent4110 *e;
    char *start;
    Mc4110 *mc;
    int r;
    Ent4110 blank;
    int n;
    int len;
    int sum;
    int y;
    char *buf;
    int j;
    char k;
    char step;
    int i;
    r = 0;
    if (self->name8AC[0] != 0) {
        FrontEnd_FlushMessages(D_004FFC04);
        mc = &nDevices_mMemCard;
        if (Idle4110(mc) && mc->cfg->b59D) {
            D_0052FDF0 = (char *)D_0052AFD0;
            start = D_0052FDF0;
            WInt4110(REGION_KSEL(0x11, 0x12));
#if REGION_KOR
            /* Korean save format 0x12: the agent name comes first, before the scrambled part */
            WBuf4110(self->name8AC, 0x10);
#endif
            { int t = *(int *)0x10000800 + g_TimerAccum; t += t << 16; WInt4110(t ^ 0xFFFF); }
            WBuf4110(self->stats, 0x38);
            for (a = 0; a < cBitArray_224_NumChunks(); a++) WInt4110(self->objectiveBits[a]);
#if !REGION_KOR
            WBuf4110(self->name8AC, 0x10);
#endif
            WBuf4110(self->b8CC, 0x10);
            WBuf4110(self->b8BC, 0x10);
            WBuf4110(self->b8DC, 0x40);
            WBuf4110(self->b91C, 0x80);
            WInt4110(self->i99C);
            WBuf4110(self->b95C, 0x40);
            WInt4110(self->i9A0);
            WBuf4110(self->p9A4, 0x440);
            WBuf4110(self->b9A8, 0x100);
            WInt4110(self->iD8);
            WBuf4110(self->bufDC, 0x7D0);
#if REGION_KOR
            { int m; for (m = 0; m < self->nLevels; m++) WBuf4110(&Recs4110((RecArr4110*)((char*)&self->nLevels - 4))[(unsigned int)m], 0x20); }
#else
            for (i = 0; i < self->nLevels; i++) WBuf4110(&self->recs[(unsigned int)i], 0x20);
#endif
            memcpy(D_0052FDF0, &self->bB68, 1);
            D_0052FDF0 += 4;
            WInt4110(D_0052FE80);
            for (q = 0, e = D_0052FE90; q < 0x40; q++, e++) {
                if (q < D_0052FE80) WBuf4110(e, sizeof(Ent4110));
                else WBuf4110(&blank, sizeof(Ent4110));
            }
            sum = 0;
            n = (int *)D_0052FDF0 - D_0052AFD0;
            for (j = 0; j < n; j++) sum ^= (D_0052AFD0)[j];
            WInt4110(sum);
            len = strlen(D_004926D0);
            y = 0;
            buf = (char *)D_0052AFD0;
            k = buf[REGION_KSEL(4, 0x14)];
            step = buf[REGION_KSEL(5, 0x15)];
            for (i = REGION_KSEL(8, 0x18); i < 20000; i++) {
                buf[i] ^= (char)(k + D_004926D0[y]);
                y++;
                if (y >= len) {
                    y = 0;
                    k += step;
                }
            }
            n = ((int *)D_0052FDF0 - D_0052AFD0) * 4;
            r = cMemCard_SaveFile(mc, AgentFile_EncodeName(self->name8AC, D_005329A0, self->i4, 0x20) ? D_005329A0 : D_004B92B0,
                                  start, n, 1) != 0;
            self->bB72 = 0;
            self->bB73 = 0;
        }
    }
    return r;
}
static inline void merge_flush_func_00334110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00334110 */

/* merge_units: begin func_00334780 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Constant getter.
 */


int cBitArray_224_NumChunks(void) {
    return 8;
}
static inline void merge_flush_func_00334780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00334780 */

#include "region.h"
/* headers shared by the blocks below */
#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
void *memcpy(void*, const void*, unsigned int);
void *memset(void*, int, unsigned int);
int sprintf(void *, const void *, ...);
int strlen(const char *);

/* merge_units: begin func_00334790 */
#pragma push /* merge_units */
/* cAgentData_Load 00334790 - mw38 MATCH (c62lg) */
#pragma cplusplus on





extern "C" {
extern char *D_0052FDF0;
extern int D_0052AFD0[];
extern int g_TimerAccum;
extern void *D_004FFC04;
extern Mc4110 nDevices_mMemCard;
extern int D_0052FE80;
extern Ent4110 D_0052FE90[];
extern char *D_004926D0;
extern char D_005329A0[];
extern char D_004B92B0[];
void FrontEnd_FlushMessages(void *p);
int cBitArray_224_NumChunks(void);
int AgentFile_EncodeName(const char *in, char *out, int digit, unsigned int max);
int cMemCard_SaveFile(Mc4110 *mc, char *name, void *buf, int size, int flag);
int cMemCard_LoadFile(Mc4110 *mc, char *name, void *buf, int size);
namespace AgentLoadSetup { extern "C" void cAgentData_Reset(void *self); }
struct AE50;
void cAgentData_SetBonusBits(AE50 *self, int a, int b);
extern char D_0052FE00[];
extern int g_CardSlotId;
#if REGION_PAL || REGION_KOR
extern int D_pal_004F1C30;
char *strncpy(char *, const char *, unsigned int);
#endif
}
#if REGION_KOR
/* Korean: the level records are read through the embedded array object's accessor */


#endif



static inline bool Ready4110(Mc4110 *m) { return m->cfg->b59D && m->cfg->b59E; }
static inline int RInt4110(void) { int v = *(int *)D_0052FDF0; D_0052FDF0 += 4; return v; }
static inline void RBuf4110(void *p, int n) { memcpy(p, D_0052FDF0, n); D_0052FDF0 += n; }
static inline void RStr4110(char *dst) { int n = RInt4110(); memcpy(D_0052FE00, D_0052FDF0, n); D_0052FDF0 = (char *)((int *)D_0052FDF0 + ((unsigned int)(n + 3) >> 2));
#if REGION_PAL || REGION_KOR
    strncpy(dst, D_0052FE00, 0x40);
#else
    Libc_Strcpy(dst, D_0052FE00);
#endif
}
extern "C" int cAgentData_Load(A4110 *self, char *name, int digit)
{
    char tmp[0x80];
    Ent4110 blank;
    bool ok;
    int r;
    Mc4110 *mc;
    int cnt;
    int a;
    char *fn;
    int q;
    int d;
    Ent4110 *e;
    int n;
    int len;
    int sum;
    int y;
    int *end;
    char *buf;
    int j;
    char k;
    char step;
    int i;
    d = digit;
    if (name == 0) name = self->name8AC;
    if (d < 0) d = self->i4;
    if (AgentFile_EncodeName(name, D_005329A0, d, 0x20)) fn = D_005329A0;
    else fn = D_004B92B0;
    r = 1;
    AgentLoadSetup::cAgentData_Reset(self);
    mc = &nDevices_mMemCard;
    if (Idle4110(mc) && Ready4110(mc)) {
        D_0052FDF0 = (char *)D_0052AFD0;
        ok = cMemCard_LoadFile(mc, fn, D_0052FDF0, 0x4E20) != 0;
        if (ok) {
            g_CardSlotId = mc->cfg->i5A8;
#if REGION_PAL || REGION_KOR
            D_pal_004F1C30 = mc->cfg->i5A8;
#endif
            *(int *)self->pad00 = RInt4110();
#if REGION_PAL || REGION_KOR
            if (*(int *)self->pad00 != REGION_KSEL(0x11, 0x12)) return 2;
#endif
#if REGION_KOR
            /* Korean save format 0x12: the agent name comes first, before the scrambled part */
            if (*(int *)self->pad00 >= 0x12) RBuf4110(self->name8AC, 0x10);
#endif
            if (*(int *)self->pad00 >= 0xC) {
                D_0052FDF0 += 4;
                len = strlen(D_004926D0);
                y = 0;
                buf = (char *)D_0052AFD0;
                k = buf[REGION_KSEL(4, 0x14)];
                step = buf[REGION_KSEL(5, 0x15)];
                for (i = REGION_KSEL(8, 0x18); i < 20000; i++) {
                    buf[i] ^= (char)(k + D_004926D0[y]);
                    y++;
                    if (y >= len) {
                        y = 0;
                        k += step;
                    }
                }
            }
            if (*(int *)self->pad00 >= 0xB) RBuf4110(self->stats, 0x38);
            else RBuf4110(self->stats, 0x1C);
            for (a = 0; a < cBitArray_224_NumChunks(); a++) self->objectiveBits[a] = RInt4110();
#if REGION_KOR
            if (*(int *)self->pad00 < 0x12)
#endif
            RBuf4110(self->name8AC, 0x10);
            RBuf4110(self->b8CC, 0x10);
            RBuf4110(self->b8BC, 0x10);
            if (*(int *)self->pad00 >= 0x10) {
#if REGION_PAL || REGION_KOR
                RBuf4110(tmp, 0x40);
                strncpy(self->b8DC, tmp, 0x40);
                RBuf4110(tmp, 0x80);
                strncpy(self->b91C, tmp, 0x40);
                self->i99C = RInt4110();
                RBuf4110(tmp, 0x40);
                strncpy(self->b95C, tmp, 0x40);
#else
                RBuf4110(tmp, 0x40);
                Libc_Strcpy(self->b8DC, tmp);
                RBuf4110(tmp, 0x80);
                Libc_Strcpy(self->b91C, tmp);
                self->i99C = RInt4110();
                RBuf4110(tmp, 0x40);
                Libc_Strcpy(self->b95C, tmp);
#endif
                self->i9A0 = RInt4110();
            } else {
                RStr4110(self->b8DC);
                RStr4110(self->b91C);
                self->i99C = RInt4110();
                RStr4110(self->b95C);
                self->i9A0 = RInt4110();
            }
            if (*(int *)self->pad00 >= 4) RBuf4110(self->p9A4, 0x440);
            if (*(int *)self->pad00 >= 0xA) RBuf4110(self->b9A8, 0x100);
            if (*(int *)self->pad00 >= 6) self->iD8 = RInt4110();
            else self->iD8 = 0;
            if (*(int *)self->pad00 >= 5) RBuf4110(self->bufDC, 0x7D0);
            else memset(self->bufDC, 0, 0x7D0);
            if (*(int *)self->pad00 >= 8) {
#if REGION_KOR
                { int m; for (m = 0; m < self->nLevels; m++) RBuf4110(&Recs4110((RecArr4110*)((char*)&self->nLevels - 4))[(unsigned int)m], 0x20); }
#else
                for (i = 0; i < self->nLevels; i++) RBuf4110(&self->recs[(unsigned int)i], 0x20);
#endif
            }
            if (*(int *)self->pad00 >= 0xD) {
                memcpy(&self->bB68, D_0052FDF0, 1);
                D_0052FDF0 += 4;
            }
            if (*(int *)self->pad00 >= 0xE) {
                cnt = RInt4110();
                if (cnt > 0x40) return 2;
                D_0052FE80 = cnt;
                for (q = 0, e = D_0052FE90; q < 0x40; q++, e++) {
                    if (q < cnt) RBuf4110(e, sizeof(Ent4110));
                    else RBuf4110(&blank, sizeof(Ent4110));
                }
            }
            if (*(int *)self->pad00 >= 0x11) {
                sum = 0;
                end = (int *)D_0052FDF0;
                n = end - D_0052AFD0;
                for (j = 0; j < n; j++) sum ^= (D_0052AFD0)[j];
                if (sum != RInt4110()) return 2;
            }
            self->i4 = digit;
            if (*(int *)self->pad00 >= 3) cAgentData_SetBonusBits((AE50*)self, 0, 1);
            self->bB72 = 0;
            self->bB73 = 0;
            self->bB70 = 1;
            r = 0;
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00334790(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00334790 */

/* merge_units: begin func_00335070 */
#pragma push /* merge_units */
typedef struct O_3351E0 {
    char pad0[8];
    int v[(0xB00 - 8) / 4];
    unsigned char* flags;
} O_3351E0;
void cAgentData_UpdateRatings(O_3351E0* o, int force); /* gsynth: defined below */
typedef struct A352C0 { char pad[0xB08]; unsigned int bits[1]; } A352C0;
void cAgentData_UnlockPrize(A352C0* self, int id); /* gsynth: defined below */
typedef struct B335350 { char p0[4]; int count; unsigned char* data; } B335350;
typedef struct P335350 { unsigned char state; char p1[3]; B335350 b; } P335350;
typedef struct Q335350 { char p0[0x10]; int arg; } Q335350;
struct AgentRecord;
struct AgentRecordDef;
void cAgentData_UpdateAchievement(void* self, struct AgentRecord* p, struct AgentRecordDef* q, int force); /* gsynth: defined below */
#pragma opt_strength_reduction off

typedef struct RangeDef070 {
    int key;
    int unk04;
    int start;
    int len;
    int value;
    int unk14;
} RangeDef070;

typedef struct RangeTable070 {
    int unk00;
    int count;
    RangeDef070* data;
    int unk0C;
} RangeTable070;

typedef struct RangeRec070 {
    char pad[0x14];
} RangeRec070;

typedef struct RangeRecVec070 {
    int unk00;
    int count;
    RangeRec070* data;
    int unk0C;
} RangeRecVec070;

typedef RankRow DosDef070;
typedef RankVec DosDefVec070;

typedef struct Agent070 {
    char pad00[0xAA8];
    RangeRecVec070 recs[5];
    char padAF8[0xB50 - 0xAF8];
    DosDef070* dossier;
} Agent070;


#if 0 /* merge_units */
extern void cAgentData_UpdateAchievement(Agent070* self, RangeRec070* rec, RangeDef070* def, int x);
#endif /* merge_units */
#define cAgentData_UpdateAchievement(a0, a1, a2, a3) (cAgentData_UpdateAchievement((void *)(a0), (void *)(a1), (void *)(a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void cAgentData_UpdateRatings(Agent070* self, int x);
#endif /* merge_units */
#define cAgentData_UpdateRatings(a0, a1) (cAgentData_UpdateRatings((void *)(a0), (a1))) /* merge_units */

extern int cAgentData_GetClearancePoints(struct TpAgent* self);
#if 0 /* merge_units */
extern void cAgentData_UnlockPrize(Agent070* self, int id);
#endif /* merge_units */
#define cAgentData_UnlockPrize(a0, a1) (cAgentData_UnlockPrize((void *)(a0), (a1))) /* merge_units */


void cAgentData_UpdateAchievements(Agent070* self, int x)
{
    int t;
    int pts;
    DosDefVec070* dv;
    int i;
    RangeRecVec070* rv;
    int j;
    Agent070* p;
    RangeTable070* tb;
    p = self;
    tb = (RangeTable070*)cAgentData_sAchievementRecords;
    for (t = 0; t < 5; t++, p = (Agent070*)((char*)p + 16), tb++) {
        rv = &p->recs[0];
        for (j = 0; j < rv->count; j++) {
            cAgentData_UpdateAchievement(self, &rv->data[j], &tb->data[j], x);
        }
    }
    cAgentData_UpdateRatings(self, x);
    pts = cAgentData_GetClearancePoints((struct TpAgent*)self);
    dv = &cAgentData_sRanks;
    for (i = 0; i < dv->count; i++) {
        if (pts >= dv->data[i].points) {
            cAgentData_UnlockPrize(self, dv->data[i].id);
            self->dossier = &dv->data[i];
        }
    }
}
#undef cAgentData_UpdateAchievement /* merge_units */
#undef cAgentData_UpdateRatings /* merge_units */
#undef cAgentData_UnlockPrize /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00335070(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00335070 */

/* merge_units: begin func_003351E0 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef struct E_3351E0 {
    char pad0[8];
    unsigned char idx;
    char pad9[7];
    int need;
    int arg;
} E_3351E0;

extern int D_00532AD4;
extern E_3351E0* D_00532AD8;
#if 0 /* merge_units */
void cAgentData_UnlockPrize(O_3351E0* o, int arg);
#endif /* merge_units */
#define cAgentData_UnlockPrize(a0, a1) (cAgentData_UnlockPrize((void *)(a0), (a1))) /* merge_units */


void cAgentData_UpdateRatings(O_3351E0* o, int force)
{
    int i;
#if REGION_KOR
    i = 0;
    if (0 < D_00532AD4) {
        unsigned char** pp = &o->flags;
        do {
            E_3351E0* e = &D_00532AD8[i];
            if (o->v[e->idx] >= e->need) {
                if (force) {
                    (*pp)[i] = 2;
                } else if ((*pp)[i] == 0) {
                    (*pp)[i] = 1;
                }
                cAgentData_UnlockPrize(o, e->arg);
            }
            i++;
        } while (i < D_00532AD4);
    }
#else
    for (i = 0; i < D_00532AD4; i++) {
        E_3351E0* e = &D_00532AD8[i];
        if (o->v[e->idx] >= e->need) {
            if (force) {
                o->flags[i] = 2;
            } else if (o->flags[i] == 0) {
                o->flags[i] = 1;
            }
            cAgentData_UnlockPrize(o, e->arg);
        }
    }
#endif
}
#undef cAgentData_UnlockPrize /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003351E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003351E0 */

/* merge_units: begin func_003352C0 */
#pragma push /* merge_units */
typedef struct W352C0 { char pad[0x80]; char name[1]; } W352C0;

extern void* g_WeaponDatabase;
#pragma cplusplus on
namespace AgentPrizeWeapon { extern "C" W352C0* cWeaponDB_GetEntry(void* db, int id); }
namespace AgentPrizeWeapon { extern "C" void cAgentData_UnlockWeapon(A352C0* self, const char* name); }
extern "C" void cAgentData_UnlockPrize(A352C0* self, int id)
{
    if (id > -1) {
        if (id < 10000) {
            AgentPrizeWeapon::cAgentData_UnlockWeapon(self, AgentPrizeWeapon::cWeaponDB_GetEntry(g_WeaponDatabase, id)->name);
        } else {
            int i = (unsigned char)(id - 10000);
            if (i > -1)
                self->bits[i / 32] |= 1 << (i & 31);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003352C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003352C0 */

/* merge_units: begin func_00335350 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAgentData_UnlockPrize(void* self, int arg);
#endif /* merge_units */
#define cAgentData_UnlockPrize(a0, a1) (cAgentData_UnlockPrize((void *)(a0), (a1))) /* merge_units */

#pragma opt_strength_reduction off
/* Marks the part complete when every sub-step is done, then notifies. */
void cAgentData_UpdateAchievement(void* self, struct AgentRecord* record, struct AgentRecordDef* def, int force)
{
    P335350* p = (P335350*)record;
    Q335350* q = (Q335350*)def;
    B335350* b;
unsigned char all;
int i;
    b = &p->b;
all = 1;
    for (i = 0; i < *(volatile int*)&b->count; i++) {
        if (b->data[i] != 2) { all = 0; break; }
    }
    if (all) {
        if (force) p->state = 2;
        else if (p->state == 0) p->state = 1;
        cAgentData_UnlockPrize(self, q->arg);
    }
}
#undef cAgentData_UnlockPrize /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00335350(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00335350 */

/* merge_units: begin func_003353F0 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace AgentLevelRequirements {
struct E { void *name; int pad[5]; };
struct V { int a; int count; E *data; };
struct Item { char *text; void *name; char state; int a; int b; int c; int agent; };
struct IV { int a; int count; Item *data; };
extern "C" {
extern char D_00532990[];
extern char D_00532991[];
extern char D_00532992[];
extern char D_00499C71[];
extern char D_00532990[];
extern char D_00532991[];
extern char D_00532992[];
extern char D_00532998[];
extern char D_004B92B8[];
extern char D_004B92C0[];
extern V cAgentData_sObjectiveRecords;
E **std_vector_deleter_Record_data(V *v);
void *nGlobalization_GetStringTag(void *name);
int cAgentData_WildcardCompare(void *agent, char *a, void *name, int c);
unsigned char cAgentData_IsObjectiveComplete(void *agent, void *name);
void std_vector_deleter_tRequirementInfo_clear_void(IV *v);
char *nGlobalization_GetString_charP(void *name);
int nGlobalization_GetStringIndex(int k);
int cAgentData_GetWpnIndex(int k);
void std_vector_imp_tRequirementInfo_insert(IV *v, Item *pos, int n, Item *val);
}
static inline bool Neq(E *a, E *b) { return !(a == b); }
extern "C" void cAgentData_GetLevelRequirements(void *agent, char *s, IV *out)
{
    int i;
    int len;
    char c;
    char *pat;
    void *name;
    E *it;
    E *end;
    if (s == 0 || out == 0) return;
    std_vector_deleter_tRequirementInfo_clear_void(out);
    i = 0;
    len = strlen(s) - 1;
    D_00532990[0] = s[0];
    D_00532991[0] = s[1];
    D_00532992[0] = s[2];
    i += 3;
    c = s[len];
    if (D_00499C71[c] & 4) {
        D_00532990[i++] = c;
    }
    D_00532990[i] = 0;
    sprintf(D_00532998, D_004B92B8, D_00532990);
    pat = D_00532998;
    it = *std_vector_deleter_Record_data(&cAgentData_sObjectiveRecords);
    end = *std_vector_deleter_Record_data(&cAgentData_sObjectiveRecords) + cAgentData_sObjectiveRecords.count;
    for (; Neq(it, end); it++) {
        name = nGlobalization_GetStringTag(it->name);
        if (cAgentData_WildcardCompare(agent, pat, name, '*') && !cAgentData_WildcardCompare(agent, D_004B92C0, name, '*')) {
            Item item;
            char st = cAgentData_IsObjectiveComplete(agent, name) ? 2 : 1;
            item.text = nGlobalization_GetString_charP(name);
            item.name = name;
            item.state = st;
            void* k = 0;
            item.agent = k ? cAgentData_GetWpnIndex(nGlobalization_GetStringIndex(0)) : -1;
            item.a = 0;
            item.b = 0;
            item.c = 0;
            std_vector_imp_tRequirementInfo_insert(out, &out->data[out->count], 1, &item);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003353F0(void) {}
}
#pragma pop /* merge_units */
/* merge_units: end func_003353F0 */

/* merge_units: begin func_00335660 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace AgentLevelRequirements {

struct Stats { char pad[0x18]; int total; int done; };
extern "C" {
}
extern "C" void cAgentData_UpdateLevelObjectives(void *agent, char *s, Stats *st)
{
    int i;
    int len;
    char c;
    char *pat;
    E *it;
    E *end;
    st->total = 0;
    st->done = 0;
    i = 0;
    len = strlen(s) - 1;
    D_00532990[0] = s[0];
    D_00532991[0] = s[1];
    D_00532992[0] = s[2];
    i += 3;
    c = s[len];
    if (D_00499C71[c] & 4) {
        D_00532990[i++] = c;
    }
    D_00532990[i] = 0;
    sprintf(D_00532998, D_004B92B8, D_00532990);
    pat = D_00532998;
    it = *std_vector_deleter_Record_data(&cAgentData_sObjectiveRecords);
    end = *std_vector_deleter_Record_data(&cAgentData_sObjectiveRecords) + cAgentData_sObjectiveRecords.count;
    for (; Neq(it, end); it++) {
        void *name = nGlobalization_GetStringTag(it->name);
        if (cAgentData_WildcardCompare(agent, pat, name, '*') && !cAgentData_WildcardCompare(agent, D_004B92C0, name, '*')) {
            st->total++;
            if (cAgentData_IsObjectiveComplete(agent, name))
                st->done++;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00335660(void) {}
}
#pragma pop /* merge_units */
/* merge_units: end func_00335660 */

/* merge_units: begin func_00335830 */
#pragma push /* merge_units */
#include "region.h"

#pragma opt_strength_reduction off
#pragma cplusplus on
#include "types.h"
namespace AgentPostMission {
struct E5830 { int name; int idx; int pad[4]; };
struct V5830 { int a; int count; E5830 *data; };
struct Lvl5830 { int name; int pad[5]; };
struct Rec5830 { int t0; int t4; int pad8[2]; int i10; int i14; int pad18[2]; };
struct Game5830 { char pad[REGION_KSEL(REGION_SEL(0x140, 0x148), 0x148)]; char levelName[0x40]; };
struct Awd5830 { int a; int b; int c; unsigned char flag; char pad[3]; };
struct A5830 {
    char pad00[0x3C];
    int count3C;
    char pad40[0x6C - 0x40];
    int i6C;
    int i70;
    char pad74[0xA4 - 0x74];
    int bits[8];
    int padC4;
    int nLevels;
    Rec5830 *recs;
    char padD0[4];
    float fD4;
    char padD8[0x9A4 - 0xD8];
    void *p9A4;
    char pad9A8[0xB71 - 0x9A8];
    unsigned char bB71;
    char padB72[2];
    unsigned char bB74;
};
namespace AgentRequirementRecordView { extern "C" {
extern V5830 cAgentData_sObjectiveRecords;
E5830 **std_vector_deleter_Record_data(V5830 *v);
const char *nGlobalization_GetStringTag(int name);
int cAgentData_WildcardCompare(A5830 *agent, const char *a, const char *name, int c);
} }
extern "C" {
extern char D_00532990[];
extern char D_00532991[];
extern char D_00532992[];
extern char D_00499C70[];
extern char D_00532998[];
extern char D_004B92B8[];
extern char D_004B92C0[];
extern char D_004B92D0[];

#if 0 /* merge_units */
extern Lvl5830 *D_00532AF8;
#endif /* merge_units */
extern char D_00532AF8 []; /* merge_units */
#define D_00532AF8 (*(Lvl5830 **)&D_00532AF8) /* merge_units */

extern Game5830 gGameSystem;
extern void *g_Hud;
extern unsigned char cDME_m_bIsMultiplayer;
extern int cAgentData_sParObjectivesMulti[];
extern int cAgentData_sParObjectivesSingle[];
int strlen(const char *s);
int sprintf(void *buf, const void *fmt, ...);



int String_CompareNoCase(const char *a, const char *b);
float cHud_GetMissionTime(void *ui);
void cAgentData_AddObjective(A5830 *agent, char *name, int notify);
#if 0 /* merge_units */
void cAgentData_SetBonusBits(A5830 *agent, int a, int b);
#endif /* merge_units */
struct AE50; /* merge_units */
void cAgentData_SetBonusBits(AE50* self, int x, int reset); /* merge_units */
namespace mu_func_00335830 { extern "C" void cAgentData_SetBonusBits(A5830 *agent, int a, int b); } /* merge_units */
#define cAgentData_SetBonusBits mu_func_00335830::cAgentData_SetBonusBits /* merge_units */



void std_vector_charPtr_ctor_void_2(Awd5830 *a);
void* std_vector_charPtr_dtor_void_2(void* a, short f);


void cAgentData_GetLockedParts_cArrayP(A5830 *agent, Awd5830 *a);
void SKL_UpgradePatches(void *p, Awd5830 *a);
}
#if REGION_KOR
struct VR5830 { int a; int count; Rec5830 *data; };
static inline Rec5830*& RData5830(VR5830 *v) { return v->data; }
static inline Rec5830** RDataP5830(VR5830 *v) { return &v->data; }
#endif
static inline bool Neq5830(E5830 *a, E5830 *b) { return !(a == b); }
static inline bool Bit5830(int *bits, int idx)
{
    int r;
    if (idx > -1) r = ((bits[idx / 32] >> (idx & 31)) & 1) != 0;
    else { r = 0; asm { .set reorder } } /* empty asm block: scheduling barrier that keeps retail's branch layout */
    return r;
}
#if REGION_KOR
static inline void Code5830K(const char *s)
{
    int i;
    int len;
    char c;
    len = strlen(s) - 1;
    { int j; for (j = 2; j >= 0; j--) D_00532990[j] = s[j]; }
    i = 3;
    c = s[len];
    if ((D_00499C70 + 1)[c] & 4) {
        D_00532990[i++] = c;
    }
    D_00532990[i] = 0;
}
#endif
static inline void Code5830(const char *s)
{
    int i;
    int len;
    char c;
    i = 0;
    len = strlen(s) - 1;
    { const char *p = s; D_00532990[0] = p[0]; D_00532991[0] = p[1]; D_00532992[0] = p[2]; }
    i += 3;
    c = s[len];
    if ((D_00499C70 + 1)[c] & 4) {
        D_00532990[i++] = c;
    }
    D_00532990[i] = 0;
}
extern "C" void cAgentData_EndLevel(A5830 *self, unsigned char done)
{
    unsigned char ok;
    char *pat;
    const char *n2;
    Rec5830 *rec;
    E5830 *it;
    const char *name;
    int i;
    E5830 *end;
    char buf[32];
    Awd5830 awd;
    self->bB74 = done;
    if (self->fD4 < 0.0f) self->fD4 = cHud_GetMissionTime(g_Hud);
    for (i = 0; i < self->nLevels; i++) {
#if REGION_KOR
        rec = &RData5830((VR5830 *)&self->padC4)[i];
#else
        rec = &self->recs[i];
#endif
        name = AgentRequirementRecordView::nGlobalization_GetStringTag(D_00532AF8[i].name);
        if (String_CompareNoCase(name, gGameSystem.levelName) == 0 && done) {
            ok = 1;
            self->count3C++;
            Code5830(name);
            sprintf(D_00532998, D_004B92B8, D_00532990);
            pat = D_00532998;
            it = *AgentRequirementRecordView::std_vector_deleter_Record_data(&AgentRequirementRecordView::cAgentData_sObjectiveRecords);
            end = *AgentRequirementRecordView::std_vector_deleter_Record_data(&AgentRequirementRecordView::cAgentData_sObjectiveRecords) + AgentRequirementRecordView::cAgentData_sObjectiveRecords.count;
            for (; Neq5830(it, end); it++) {
                n2 = AgentRequirementRecordView::nGlobalization_GetStringTag(it->name);
                if (AgentRequirementRecordView::cAgentData_WildcardCompare(self, pat, n2, '*') && !AgentRequirementRecordView::cAgentData_WildcardCompare(self, D_004B92C0, n2, '*')) {
                    if (!Bit5830(self->bits, it->idx)) {
                        if ((cDME_m_bIsMultiplayer && Bit5830(cAgentData_sParObjectivesMulti, it->idx)) ||
                            (!cDME_m_bIsMultiplayer && Bit5830(cAgentData_sParObjectivesSingle, it->idx))) {
                            ok = 0;
                            break;
                        }
                    }
                }
            }
            if (ok) {
                int *t;
                self->bB71 = 1;
                t = &rec->t0;
                if (cDME_m_bIsMultiplayer) t = &rec->t4;
                if (*t < 0 || self->fD4 < (float)*t) *t = (int)self->fD4;
            }
            if (rec->i14 < 0 || self->i70 < rec->i14) rec->i14 = self->i70;
            if (rec->i10 < 0 || self->i6C < rec->i10) rec->i10 = self->i6C;
#if REGION_KOR
            Code5830K(gGameSystem.levelName);
#else
            Code5830(gGameSystem.levelName);
#endif
            sprintf(buf, D_004B92D0, D_00532990);
            cAgentData_AddObjective(self, buf, 0);
        }
    }
    cAgentData_SetBonusBits(self, 0, 1);
    std_vector_charPtr_ctor_void_2(&awd);
    awd.flag = 1;
    cAgentData_GetLockedParts_cArrayP(self, &awd);
    SKL_UpgradePatches(self->p9A4, &awd);
    std_vector_charPtr_dtor_void_2(&awd, -1);
}
#undef D_00532AF8 /* merge_units */
#undef cAgentData_SetBonusBits /* merge_units */
static inline void merge_flush_func_00335830(void) {} /* merge_units */
}
#pragma pop /* merge_units */
/* merge_units: end func_00335830 */

/* merge_units: begin func_00335D40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Constant getter.
 */


int AgentData_CopyShownUnlocks(void) {
    return 9;
}
static inline void merge_flush_func_00335D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00335D40 */

/* merge_units: begin func_00335D50 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */



int strlen(const char *);



#pragma push
#pragma cplusplus on

extern "C" void cAgentData_SetBonusBits(AE50* self, int x, int reset); /* gsynth: defined below */
#pragma pop
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
void cAgentData_SetBonusBits(char * , int, int);
#endif /* merge_units */





int AgentData_CopyShownUnlocks();



void cAgentData_StartLevel(char * arg0, int arg1) { extern void cAgentData_SetBonusBits(char * , int, int); /* merge_units */
    int var_a0;
    int var_s2;
    char * var_s1;
    char * var_v1;

    var_a0 = 0x12;
    var_v1 = arg0 + 0x48;
    do {
        F_(var_v1, 0x8, int) = 0;
        F_(var_v1, 0xC, int) = 0;
        var_a0 += 6;
        F_(var_v1, 0x10, int) = 0;
        F_(var_v1, 0x14, int) = 0;
        F_(var_v1, 0x18, int) = 0;
        F_(var_v1, 0x1C, int) = 0;
        var_v1 += 0x18;
    } while (var_a0 < 0x19);
    F_(((char *)(var_a0 * 4) + (int)(arg0)), 0x8, int) = 0;
    cAgentData_SetBonusBits(arg0, 1, arg1);
    F_(arg0, 0xA4, int) = 0;
    var_s2 = 0;
    F_(arg0, 0xA8, int) = 0;
    F_(arg0, 0xAC, int) = 0;
    F_(arg0, 0xB0, int) = 0;
    F_(arg0, 0xB4, int) = 0;
    F_(arg0, 0xB8, int) = 0;
    F_(arg0, 0xBC, int) = 0;
    F_(arg0, 0xC0, int) = 0;
    for (var_s2 = 0; var_s2 < AgentData_CopyShownUnlocks(); var_s2++) F_(arg0 + var_s2 * 4, 0xB2C, int) = F_(arg0 + var_s2 * 4, 0xB08, int);
    F_(arg0, 0xB70, signed char) = 1;
    F_(arg0, 0xB71, signed char) = 0;
    F_(arg0, 0xB54, int) = F_(arg0, 0xB50, int);
    F_(arg0, 0xD4, int) = 0xBF800000;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00335D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00335D50 */

/* merge_units: begin func_00335E50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct LvlE50 { int name; int pad[5]; };
struct PairE50 { int a; int b; };


extern "C" {
extern char gScriptInterpreter[];
extern char D_004B92E0[];
#if 0 /* merge_units */
extern LvlE50 *D_00532AF8;
#endif /* merge_units */
#define D_00532AF8 (*(LvlE50 **)&D_00532AF8) /* merge_units */




#if 0 /* merge_units */
char *nGlobalization_GetStringTag(int name);
#endif /* merge_units */
namespace mu_func_00335E50 { extern "C" char *nGlobalization_GetStringTag(int name); } /* merge_units */
#define nGlobalization_GetStringTag mu_func_00335E50::nGlobalization_GetStringTag /* merge_units */




void cAgentData_UpdateAchievements(Agent070 *agent, int x);
int cScriptInterpreter_CallFunction(void *mgr, char *name, int n, ...);
}
extern "C" void cAgentData_SetBonusBits(AE50 *self, int x, int reset)
{
    int i;
    RecE50 *rec;
    if (reset) {
        self->n44 = 0;
        self->n40 = 0;
        self->n4C = 0;
        self->n48 = 0;
    }
#if REGION_KOR
    i = 0;
    if (0 < self->nLevels - 1) {
        RecE50 **pp = &self->recs;
        do {
            char *name = nGlobalization_GetStringTag(D_00532AF8[(unsigned)i].name);
            rec = &(*pp)[(unsigned)i];
            AgentLevelRequirements::cAgentData_UpdateLevelObjectives(self, name, (AgentLevelRequirements::Stats*)rec);
            rec->tC = ((PairE50*)D_00532B98)[(unsigned)i].b;
            rec->t8 = ((PairE50*)D_00532B98)[(unsigned)i].a;
            if (rec->tC <= 0) rec->t4 = -1;
            if (reset) {
                if (rec->t0 > 0 && rec->t0 <= rec->t8) self->n40++;
                if (rec->t4 > 0 && rec->t4 <= rec->tC) self->n44++;
                if (rec->i14 == 0) self->n48++;
                if (rec->i10 == 0) self->n4C++;
            }
            i++;
        } while (i < self->nLevels - 1);
    }
#else
    for (i = 0; i < self->nLevels - 1; i++) {
        char *name = nGlobalization_GetStringTag(D_00532AF8[(unsigned)i].name);
        rec = &self->recs[(unsigned)i];
        AgentLevelRequirements::cAgentData_UpdateLevelObjectives(self, name, (AgentLevelRequirements::Stats*)rec);
        rec->tC = ((PairE50*)D_00532B98)[(unsigned)i].b;
        rec->t8 = ((PairE50*)D_00532B98)[(unsigned)i].a;
        if (rec->tC <= 0) rec->t4 = -1;
        if (reset) {
            if (rec->t0 > 0 && rec->t0 <= rec->t8) self->n40++;
            if (rec->t4 > 0 && rec->t4 <= rec->tC) self->n44++;
            if (rec->i14 == 0) self->n48++;
            if (rec->i10 == 0) self->n4C++;
        }
    }
#endif
    { int j; for (j = 0; j < 9; j++) self->unkB08[j] = 0; }
    self->iB5C = 0;
    cScriptInterpreter_CallFunction(gScriptInterpreter, D_004B92E0, 1, self);
    cAgentData_UpdateAchievements((Agent070*)self, x);
    cScriptInterpreter_CallFunction(gScriptInterpreter, D_004B92E0, 1, self);
    cAgentData_UpdateAchievements((Agent070*)self, x);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00532AF8 /* merge_units */
#undef nGlobalization_GetStringTag /* merge_units */
static inline void merge_flush_func_00335E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00335E50 */

/* merge_units: begin func_00336060 */
#pragma push /* merge_units */
extern char D_00499C71[];
extern char D_00532990[];
extern char D_00532991[];
extern char D_00532992[];
char *cAgentData_GetLevelPrefix(int unused, char *s)
{
    int i = 0;
    int len = strlen(s) - 1;
    char c;
    D_00532990[0] = s[0];
    D_00532991[0] = s[1];
    D_00532992[0] = s[2];
    i += 3;
    c = s[len];
    if (D_00499C71[c] & 4) {
        D_00532990[i++] = c;
    }
    D_00532990[i] = 0;
    return D_00532990;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336060 */

/* merge_units: begin func_00336110 */
#pragma push /* merge_units */
typedef struct T36110 { char pad[0xB50]; int* p; } T36110;
extern void* D_004FFC04;
extern char* App_GetAgentRankGate(void* p);
#pragma cplusplus on
namespace AgentLevelCodeString { extern "C" char* nGlobalization_GetString_charP(void* key); }
extern "C" char* AgentData_GetRankText(T36110* self)
{ extern int sprintf(void *, const void *, ...); /* merge_units */
    char buf[16];
    char* r = App_GetAgentRankGate(D_004FFC04);
    if (r)
        return r;
    sprintf(buf, "S_%s", *self->p);
    return AgentLevelCodeString::nGlobalization_GetString_charP(buf);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336110 */

/* merge_units: begin func_00336170 */
#pragma push /* merge_units */
#include "AgentData_types.h"

extern void* cGameFrontEnd_GetPlayerLevelName(void*);
/* Returns the global lookup result if set, else the object's embedded member at +0x8AC. */
void* cAgentData_GetUserName(char* p) { void* r = cGameFrontEnd_GetPlayerLevelName(D_004FFC04); if (r) return r; return p + 0x8AC; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336170 */

/* merge_units: begin func_003361B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAgentData reset.
 */


struct Agent_61E0;
#if 0 /* merge_units */
extern void cAgentData_Reset(struct Agent_61E0* agent);
#endif /* merge_units */
void cAgentData_Reset(); /* merge_units */






/* Full reset plus three additional flag bytes. */
void cAgentData_Clear(AgentDataLayout* agent) {
    cAgentData_Reset((struct Agent_61E0*)agent);
    agent->unk8AC = 0;
    agent->unk8BC = 0;
    agent->unk8CC = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003361B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003361B0 */

/* merge_units: begin func_003361E0 */
#pragma push /* merge_units */
typedef struct BV_61E0 { int unk0; int count; char* data; } BV_61E0;
typedef struct E20_61E0 { unsigned char flag; char pad[3]; BV_61E0 v; int pad10; } E20_61E0;
typedef struct V16_61E0 { int unk0; int count; E20_61E0* data; int pad; } V16_61E0;
typedef struct Lvl_61E0 { int w[8]; } Lvl_61E0;
typedef struct LvlVec_61E0 { int capacity; unsigned int count; Lvl_61E0* data; } LvlVec_61E0;

typedef struct Agent_61E0 {
    char pad00[0x08];
    int stats[31];
    unsigned int objectiveBits[8];
    unsigned int missionBits[8];
    LvlVec_61E0 levels;
    char padD0[0xD8 - 0xD0];
    int unkD8;
    char padDC[0xAA8 - 0xDC];
    V16_61E0 lists[5];
    BV_61E0 bytes;
    int padB04;
    int unkB08[9];
    int unkB2C[9];
    int unkB50;
    char padB54[0xB68 - 0xB54];
    unsigned char unkB68;
    char padB69[3];
    int unkB6C;
    unsigned char unkB70;
    unsigned char unkB71;
    unsigned char unkB72;
    unsigned char padB73;
    unsigned char unkB74;
} Agent_61E0;

extern int g_LevelRowCount;
#if 0 /* merge_units */
int cArray_eRequirementState_Size(BV_61E0* v);
#endif /* merge_units */
int cArray_eRequirementState_Size(); /* merge_units */






#if 0 /* merge_units */
char* cArray_eRequirementState_opIndex(BV_61E0* v, int i);
#endif /* merge_units */
char * cArray_eRequirementState_opIndex(); /* merge_units */






void std_vector_imp_tMissionStats_resize(LvlVec_61E0* v, unsigned int n, const Lvl_61E0* value);

#if REGION_KOR
/* Korean: the array data pointers are read through their address (the address is hoisted out of the loops). */
static inline E20_61E0** ListData_61E0(V16_61E0* v) { return &v->data; }
static inline char** ByteData_61E0(BV_61E0* v) { return &v->data; }
#define LIST_AT_61E0(v, i) ((*ListData_61E0(v))[i])
#define BYTE_AT_61E0(v, i) ((*ByteData_61E0(v))[i])
#else
#undef LIST_AT_61E0 /* merge_units */
#define LIST_AT_61E0(v, i) ((v)->data[i])
#undef BYTE_AT_61E0 /* merge_units */
#define BYTE_AT_61E0(v, i) ((v)->data[i])
#endif
void cAgentData_Reset(Agent_61E0* a)
{
    int i;
    int k;
    int n;
    Lvl_61E0 e1;
    Lvl_61E0 e0;
    for (i = 0; i < 31; i++) a->stats[i] = 0;
    for (k = 0; k < 5; k++) {
        int j;
        for (j = 0; j < a->lists[k].count; j++) {
            E20_61E0* e = &LIST_AT_61E0(&a->lists[k], (unsigned)j);
            int m;
            e->flag = 0;
            for (m = 0; m < cArray_eRequirementState_Size(&e->v); m++) *cArray_eRequirementState_opIndex(&e->v, m) = 0;
        }
    }
#if REGION_KOR
    { int j; for (j = 0; j < a->bytes.count; j++) BYTE_AT_61E0(&a->bytes, j) = 0; }
#else
    for (i = 0; i < a->bytes.count; i++) BYTE_AT_61E0(&a->bytes, i) = 0;
#endif
    for (i = 0; i < 8; i++) a->objectiveBits[i] = 0;
    for (i = 0; i < 8; i++) a->missionBits[i] = 0;
    { int j; for (j = 0; j < 9; j++) a->unkB08[j] = 0; }
    { int j; for (j = 0; j < 9; j++) a->unkB2C[j] = 0; }
    a->unkD8 = 0;
    a->unkB50 = 0;
    a->unkB71 = 0;
    a->unkB70 = 0;
    n = g_LevelRowCount;
    e1.w[1] = -1;
    e1.w[0] = -1;
    e1.w[3] = 0;
    e1.w[2] = 0;
    e1.w[4] = -1;
    e1.w[5] = -1;
    e0.w[1] = -1;
    e0.w[0] = -1;
    e0.w[3] = 0;
    e0.w[2] = 0;
    e0.w[4] = -1;
    e0.w[5] = -1;
    std_vector_imp_tMissionStats_resize(&a->levels, 0, &e0);
    std_vector_imp_tMissionStats_resize(&a->levels, n, &e1);
    a->unkB72 = 0;
    a->unkB74 = 0;
    a->unkB6C = -1;
    a->unkB68 = 0;
}
static inline void merge_flush_func_003361E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003361E0 */

/* merge_units: begin func_00336440 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Byte-vector accessors.
 */


int cArray_eRequirementState_Size(ByteVec* v) {
    return v->count;
}

char* cArray_eRequirementState_opIndex(ByteVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_00336440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336440 */

/* merge_units: begin func_00336460 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_deallocate.h"
#pragma mpwc_relax on


extern "C" {
int __destroy_array(char * , char *, int, int);
void* std_vector_charPtr_dtor_void_2(void*, short);
void* std_vector_eAchievementState_dtor(void*, short);
int std_vector_deleter_tMissionStats_dtor(char * , int);
void operator_delete(void*);
extern unsigned char cTimerDisable_m_bEnable;
void* cArray_tAchievement_dtor(void*, short);
}
extern "C" char * cAgentData_dtor(char * arg0, long long arg1) {
    int temp_s2;
    char * temp_a0;
    char * temp_a0_2;
    char * temp_a0_3;

    if (arg0 != NULL) {
        temp_s2 = F_(arg0, 0x9A4, int);
        {
            AllocGuard g;
        cMemMan_Deallocate(0, (void*)temp_s2, "AgentData.cc", REGION_KSEL(0xE0, 0xf9));
        }
        temp_a0 = arg0 + 0xB58;
        if (temp_a0 != NULL) {
            std_vector_charPtr_dtor_void_2(temp_a0, -1);
        }
        temp_a0_2 = arg0 + 0xAF8;
        if (temp_a0_2 != NULL) {
            std_vector_eAchievementState_dtor(temp_a0_2, -1);
        }
        __destroy_array(arg0 + 0xAA8, (char*)cArray_tAchievement_dtor, 0x10, 5);
        temp_a0_3 = arg0 + 0xC4;
        if ((temp_a0_3 != NULL) && (temp_a0_3 != NULL) && (temp_a0_3 != NULL)) {
            std_vector_deleter_tMissionStats_dtor(temp_a0_3, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
static inline void merge_flush_func_00336460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336460 */

/* merge_units: begin func_003365A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

DEFINE_NESTED_NULL_DTOR3(cArray_tAchievement_dtor, std_vector_deleter_tAchievement_dtor)
static inline void merge_flush_func_003365A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003365A0 */

/* merge_units: begin func_00336610 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor_deep.h"

extern "C" { char D_004B9998[] = "allocator.hh"; }
DEFINE_OWNED_BUFFER8_DTOR_DEEP(std_vector_eAchievementState_dtor, D_004B9998)
static inline void merge_flush_func_00336610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336610 */

/* merge_units: begin func_00336700 */
#pragma push /* merge_units */
/* cAgentData::cAgentData()  --  AgentData.cc, retail 0x00336700, 812 bytes, compiler mw38 (cwps2-3.0b38).
 * Prototype counterpart: __ct__10cAgentDataFv (SCUS_973.97 early proto 0x315AF0; locals i, j, j; lines 159-182).
 *
 * Function-level result: byte-identical (812B, 0 differing words; all 17 calls and all data relocations checked
 * against the retail addresses by the official comparator once the aliases listed below are known to it).
 *
 * WHAT MADE IT MATCH (these are the original build settings, not steering devices):
 *   #pragma exceptions off        retail has no C++ exception tables (runtime exception index is empty); with
 *                                 exceptions on, the inlined tAchievement constructor keeps its `this` for the
 *                                 partial-construction cleanup and the callee-saved registers are permuted.
 *   #pragma inline_bottom_up on   + #pragma inline_depth(5): retail's inliner setting.  It decides which template
 *                                 members are expanded and which are called: cArray<eRequirementState>::cArray(),
 *                                 ::ResizeActual, ~cArray, tAchievement::Reset, vector<T>::vector(),
 *                                 vector<const char*>::reserve and vector<eAchievementState>::push_back are
 *                                 inline functions that are declined here and called out of line, exactly as in
 *                                 retail (0x336D90, 0x336D80, 0x336BF0, 0x336D40, 0x336E60/0x336DF0/0x2888C0,
 *                                 0x336DE0, 0x336BD0).
 * The container templates below are hand-written equivalents of the MSL <vector>/<msl_utility> layering the game
 * used (vector -> __vector_imp<T,A,isPOD> -> __vector_pod / __vector_deleter -> compressed_pair ->
 * compressed_pair_imp -> allocator); only the members this constructor needs are declared.  The inline depth of
 * each chain matters (e.g. __vector_pod::end() goes through data()), so keep the layering when editing.
 *
 * INTEGRATION DEVICES (none of them changes the code of this function):
 *   DROP  = weak + section .dtors_drop on every helper member, so only the constructor lands in .text (the
 *           helper copies are the retail routines at 0x3365A0..0x336E74 etc., owned by the neighbouring units).
 *           The helper destructors are user-declared (empty) only to carry that attribute.
 *   Explicit specialisations of __vector_imp<tAchievement>::push_back, vector<eAchievementState>::push_back,
 *           cArray<eRequirementState>::ResizeActual and vector<const char*>::reserve forward to the retail
 *           routines by their config names; cArrayCapacity::Int and cAgentData::Reset are called by config name.
 *           __vector_deleter's destructor/clear are written inline so no library symbol is left undefined.
 *   The static tables sAchievementRecords / sRatingRecords are reached through their data labels.
 *   No register pins, barriers, volatile locals, inline asm or fake bodies.
 *
 * NEEDED IN config/extra.ld (native C++ names -> retail routines already named in symbol_addrs.txt):
 *   __ct__10cAgentDataFv = 0x00336700;   (and keep cAgentData_ctor = 0x00336700 for asm callers)
 *   "__ct__Q23std81vector<Q210cAgentData13tMissionStats,41cAllocator<Q210cAgentData13tMissionStats>>Fv" = 0x00336E60;
 *   "__ct__36cArray<Q210cAgentData12tAchievement>Fv" = 0x00336E10;
 *   "__dt__36cArray<Q210cAgentData12tAchievement>Fv" = 0x003365A0;
 *   "__ct__Q23std89vector<Q210cAgentData17eAchievementState,45cAllocator<Q210cAgentData17eAchievementState>>Fv" = 0x00336DF0;
 *   "__ct__Q23std29vector<PCc,15cAllocator<PCc>>Fv" = 0x002888C0;
 *   "reserve__Q23std29vector<PCc,15cAllocator<PCc>>FUi" = 0x00336DE0;
 *   "__ct__41cArray<Q210cAgentData17eRequirementState>Fv" = 0x00336D90;
 *   "ResizeActual__41cArray<Q210cAgentData17eRequirementState>FiRCQ210cAgentData17eRequirementState" = 0x00336D80;
 *   Reset__Q210cAgentData12tAchievementFv = 0x00336D40;
 *   "__dt__41cArray<Q210cAgentData17eRequirementState>Fv" = 0x00336BF0;
 */
#pragma cplusplus on
#pragma exceptions off        /* original build setting: no C++ exception tables in retail */
#pragma inline_bottom_up on   /* original build setting, see header */
#pragma inline_depth(5)       /* original build setting, see header */
#pragma enumsalwaysint off
#define offsetof(TYPE,MEMBER) ((unsigned int)&((TYPE*)0)->MEMBER)
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
/* integration device: helper copies are weak and discarded at link (only the constructor reaches .text) */
#define DROP __declspec(weak) __declspec(DROPDTOR)
extern "C" {
 extern int g_ProfileLockDepth;
 
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
namespace mu_func_00336700 { extern "C" int Alloc_Lock(int); } /* merge_units */
#define Alloc_Lock mu_func_00336700::Alloc_Lock /* merge_units */

#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
namespace mu_func_00336700 { extern "C" int EnableIntc(int); } /* merge_units */
#define EnableIntc mu_func_00336700::EnableIntc /* merge_units */


 namespace AgentAllocation { extern "C" void* cMemMan_Allocate(int,unsigned int,const char*,int); }
 
void cMemMan_Deallocate(int,void*,char*,int);

 extern char D_004B98B8[];
 extern char D_004B99B8[];
 extern char D_004B9308[];
 void* memset(void*,int,unsigned int);
 struct cAgentData;
 
#if 0 /* merge_units */
void cAgentData_Reset(cAgentData*);
#endif /* merge_units */
namespace mu_func_00336700 { extern "C" void cAgentData_Reset(cAgentData*); } /* merge_units */
#define cAgentData_Reset mu_func_00336700::cAgentData_Reset /* merge_units */


}
struct cTimerDisable {
DROP cTimerDisable(){if(cTimerDisable_m_bEnable)Alloc_Lock(9);g_ProfileLockDepth++;}
 DROP ~cTimerDisable(){if(cTimerDisable_m_bEnable)EnableIntc(9);g_ProfileLockDepth--;}
};
/* mem.icc placement form: the allocation is bracketed by the profile-timer lock */
inline void* operator new(unsigned int size,int binIndex,const char* file,int line){cTimerDisable c;return AgentAllocation::cMemMan_Allocate(binIndex,size,file,line);}
template<class T>struct cAllocator {
 typedef T value_type;typedef T* pointer;typedef unsigned int size_type;
 template<class U>struct rebind{typedef cAllocator<U> other;};
 DROP cAllocator(){}
 DROP pointer allocate(size_type count,const void* =0){return static_cast<pointer>(::operator new(count*sizeof(T),0,D_004B98B8,92));}
 DROP void destroy(pointer p){p->~T();}
 DROP void deallocate(pointer p,size_type){if(p){cTimerDisable guard;cMemMan_Deallocate(0,p,D_004B99B8,100);}}
};
namespace Metrowerks {
 template<bool b>struct compile_assert;
 template<>struct compile_assert<true>{DROP compile_assert(){}};
 template<class T>struct is_POD{enum{value=((__builtin_type(T)&0xff00)==0x0400)};};
 template<class T>struct is_POD<T*>{enum{value=1};};
 namespace details {
  template<class T1,class T2>class compressed_pair_imp:private T1 {
  public:
   DROP compressed_pair_imp(){}
   DROP explicit compressed_pair_imp(T2 y):second_(y){}
   DROP T1& first(){return *this;}
   DROP const T1& first()const{return *this;}
   DROP T2& second(){return second_;}
   DROP const T2& second()const{return second_;}
  private:
   T2 second_;
  };
 }
 template<class T1,class T2>class compressed_pair:private details::compressed_pair_imp<T1,T2> {
  typedef details::compressed_pair_imp<T1,T2> base;
 public:
  DROP compressed_pair(){}
  DROP explicit compressed_pair(T2 y):base(y){}
  using base::first;
  using base::second;
 };
}
namespace std {
template<class T,class Allocator>class __vector_pod {
protected:
 typedef unsigned int size_type;typedef T value_type;typedef T* pointer;typedef T* iterator;typedef T& reference;
 DROP __vector_pod():capacity_(0),size_(0),data_(0){}
 DROP ~__vector_pod(){if(data())alloc().deallocate(data(),cap());}
 DROP iterator end(){return data()+size_;}
 DROP size_type size()const{return size_;}
 void resize(size_type sz,const value_type& c);
 void reserve(size_type n);
 DROP reference operator[](size_type n){return *(data()+n);}
 DROP void push_back(const value_type& x){insert(end(),1,x);}
 void insert(iterator position,size_type n,const value_type& x);
 Metrowerks::compressed_pair<Allocator,size_type> capacity_;
 size_type size_;
 pointer data_;
 DROP pointer& data(){return data_;}
 DROP const pointer& data()const{return data_;}
 DROP Allocator& alloc(){return capacity_.first();}
 DROP size_type& cap(){return capacity_.second();}
};
template<class T,class Allocator,bool IsPOD>class __vector_imp;
template<class T,class Allocator>class __vector_imp<T,Allocator,true>
 :private __vector_pod<T,Allocator>,private Metrowerks::compile_assert<bool(sizeof(T)==sizeof(T))> {
 typedef __vector_pod<T,Allocator> base;
protected:
 typedef unsigned int size_type;typedef T value_type;typedef T* pointer;typedef T* iterator;typedef T& reference;
 DROP __vector_imp(){}
 DROP ~__vector_imp(){}
 DROP iterator end(){return iterator(base::end());}
 DROP size_type size()const{return base::size();}
 DROP void resize(size_type sz,const value_type& c){base::resize(sz,(const typename base::value_type&)c);}
 DROP void reserve(size_type n){base::reserve(n);}
 DROP reference operator[](size_type n){return reference(base::operator[](n));}
 DROP void push_back(const value_type& x){base::push_back((const typename base::value_type&)x);}
};
template<class T,class Allocator>class __vector_deleter {
public:
 typedef unsigned int size_type;typedef T value_type;typedef T* pointer;typedef T* iterator;typedef T& reference;
 DROP __vector_deleter():capacity_(0),size_(0),data_(0){}
 DROP ~__vector_deleter(){clear();if(data())alloc().deallocate(data(),cap());}
 DROP void clear(){iterator b=data();iterator i=b+size_;while(i>b){--i;alloc().destroy(i);}size_=0;}
 DROP pointer& data(){return data_;}
 DROP const pointer& data()const{return data_;}
 DROP Allocator& alloc(){return capacity_.first();}
 DROP size_type& cap(){return capacity_.second();}
 Metrowerks::compressed_pair<Allocator,size_type> capacity_;
 size_type size_;
 pointer data_;
};
template<class T,class Allocator>class __vector_imp<T,Allocator,false>:private __vector_deleter<T,Allocator> {
 typedef __vector_deleter<T,Allocator> base;
protected:
 typedef unsigned int size_type;typedef T value_type;typedef T* pointer;typedef T* iterator;typedef T& reference;
 DROP __vector_imp(){}
 DROP ~__vector_imp(){}
 DROP iterator end(){return base::data()+base::size_;}
 DROP size_type size()const{return base::size_;}
 DROP reference operator[](size_type n){return *(base::data()+n);}
 DROP void push_back(const value_type& x){insert(end(),1,x);}
 void insert(iterator position,size_type n,const value_type& x);
};
template<class T,class Allocator>class vector:private __vector_imp<T,Allocator,Metrowerks::is_POD<T>::value> {
 typedef __vector_imp<T,Allocator,Metrowerks::is_POD<T>::value> base;
public:
 typedef unsigned int size_type;typedef T value_type;typedef T& reference;
 DROP vector(){}
 DROP ~vector(){}
 DROP size_type size()const{return base::size();}
 DROP void resize(size_type sz,const value_type& c){base::resize(sz,c);}
 DROP void reserve(size_type n){base::reserve(n);}
 DROP reference operator[](size_type n){return base::operator[](n);}
 DROP void push_back(const value_type& x){base::push_back(x);}
};
}
struct cArrayCapacity {
 int mCapacity;
 cArrayCapacity(int n):mCapacity(n){}
 int Int()const;
};
extern "C" int cArrayCapacity_Int(const cArrayCapacity*);
template<class T>struct cArray {
 std::vector<T,cAllocator<T> > mArray;
 unsigned char mCanExpand;
 DROP cArray():mArray(),mCanExpand(1){}
 DROP cArray(const cArrayCapacity& cap,bool expand):mArray(){mArray.reserve(cArrayCapacity_Int(&cap));mCanExpand=expand;}
 DROP ~cArray(){}
 DROP int Size()const{return (int)mArray.size();}
 DROP T& operator[](int i){return mArray[i];}
 DROP void ResizeActual(int n,const T& v){mArray.resize(n,v);}
 DROP void push_back(const T& x){mArray.push_back(x);}
};
template<int Words>struct AgentBitStorage {
 unsigned int words[Words];
 AgentBitStorage(){for(int i=0;i<Words;i++)words[i]=0;}
};
struct MediusServerData {
 char mMUISServerName[64],mMUISServerDNS[64],mRegionServerName[64];
 int mMUISServerPort,mRegionServerID;
 MediusServerData(){mMUISServerName[0]=0;mMUISServerDNS[0]=0;mMUISServerPort=-1;mRegionServerName[0]=0;mRegionServerID=-1;}
};
struct SKL;
struct tRankInfo;
struct cAgentData {
 enum eRequirementState {LOCKED=0,UNLOCKED=1,COMPLETED=2};
 enum eAchievementState {UNEARNED=0,EARNED=1,EARNED_AND_SEEN=2};
 enum eScoreTypes {
  TotalKills,KnifeKills,HeadshotKills,SpecialKills,GrenadeKills,TriggeredKills,DisabledCount,InnocentsKilled,
  PlayerDeaths,ShotsFired,ShotsHit,ManualFired,ManualHit,CompletedMissions,NumPersistentScores,
  OnTimeSoloMissions=14,OnTimeMultiMissions,NoDeathMissions,NoCollateralMissions,MissionTotalKills,
  MissionKnifeKills,MissionHeadshotKills,MissionSpecialKills,MissionGrenadeKills,MissionTriggeredKills,
  MissionDisabledCount,MissionInnocentsKilled,MissionPlayerDeaths,MissionShotsFired,MissionShotsHit,
  MissionManualFired,MissionManualHit,NumScoreTypes,FirstMissionStat=18
 };
 struct Record {
  int mStringIndex,mBitIndex,mFirstRequirementStringIndex,mNumRequirements,mPrize;
  union {int mPoints;int mWdbIndex;int mCommander;};
  Record(int,int);
 };
 struct RatingRecord {
  int mStringIndex,mPoints;
  eScoreTypes mStat;
  int mMinVal,mMaxVal,mPrize;
  RatingRecord(const char*,int,eScoreTypes,int,int,char*);
 };
 struct tMissionStats {
  int mBestSoloTime,mBestMultiTime,mParSoloTime,mParMultiTime;
  int mCollateralDamage,mDeaths,mTotalObjectives,mCompletedObjectives;
 };
 struct tAchievement {
  eAchievementState mState;
  cArray<eRequirementState> mRequirements;
  tAchievement(int count);
  DROP ~tAchievement(){}
  DROP void Reset(){mState=UNEARNED;for(int i=0;i<mRequirements.Size();i++)mRequirements[i]=LOCKED;}
 };
 int mVersion,mSlot;
 int mStats[31];
 AgentBitStorage<8> mObjectives,mObjectivesDuringLevel;
 cArray<tMissionStats> mMissionStats;
 float mCurrentTime;
 int mNumZeusItems;
 unsigned int mZeusItems[500];
 char mName[16],mCellName[16],mPassword[16];
 MediusServerData mServerData;
 SKL* mSkl;
 char mCompressedSkl[256];
 cArray<tAchievement> mAchievements[5];
 cArray<eAchievementState> mRatings;
 AgentBitStorage<9> mBonuses,mBonusesAtLevelStart;
 tRankInfo *mRank,*mRankAtLevelStart;
 cArray<const char*> mUnlockedParts;
 unsigned char mNewParts;
 int mNumLockedParts;
 unsigned char mCurrent,mTimeCounts,mZeusDirty,mCompletedMission;
 unsigned char mObservedByteB74;
 cAgentData();
};
typedef char AgentExtent[sizeof(cAgentData)==0xB78?1:-1];
typedef char AchievementExtent[sizeof(cAgentData::tAchievement)==20?1:-1];
typedef char Offset_mAchievements[(offsetof(cAgentData,mAchievements)==0xaa8)?1:-1];
typedef char Offset_mUnlockedParts[(offsetof(cAgentData,mUnlockedParts)==0xb58)?1:-1];
extern "C" {
 extern cAgentData::eRequirementState D_004926C8;
 extern cAgentData::eAchievementState D_004926D8;
}
namespace AgentRecordTemplates { extern "C" cArray<cAgentData::Record> cAgentData_sAchievementRecords[5]; }
namespace AgentRatingTable { extern "C" cArray<cAgentData::RatingRecord> cAgentData_sRatingRecords; }
#define sAchievementRecords AgentRecordTemplates::cAgentData_sAchievementRecords
#define sRatingRecords AgentRatingTable::cAgentData_sRatingRecords
typedef char RecordExtent[sizeof(cAgentData::Record)==24?1:-1];
typedef char RatingRecordExtent[sizeof(cAgentData::RatingRecord)==24?1:-1];
/* integration device: these members forward to the retail routines by config name (see header) */
typedef cAgentData::tAchievement tAch;
typedef cAgentData::eRequirementState eReq;
typedef cAgentData::eAchievementState eAch;
typedef cAgentData::tMissionStats tMS;
extern "C" {
 void std_vector_imp_tAchievement_insert(void*,tAch*,unsigned int,const tAch*);
 
#if 0 /* merge_units */
void std_vector_eAchievementState_push_back(void*,const eAch*);
#endif /* merge_units */
int std_vector_eAchievementState_push_back(ByteVec* v, int value); /* merge_units */
namespace mu_func_00336700 { extern "C" void std_vector_eAchievementState_push_back(void*,const eAch*); } /* merge_units */
#define std_vector_eAchievementState_push_back mu_func_00336700::std_vector_eAchievementState_push_back /* merge_units */

 
#if 0 /* merge_units */
void cArray_eRequirementState_ResizeActual(void*,int,const eReq*);
#endif /* merge_units */
int cArray_eRequirementState_ResizeActual(int a0, int a1, int a2); /* merge_units */
namespace mu_func_00336700 { extern "C" void cArray_eRequirementState_ResizeActual(void*,int,const eReq*); } /* merge_units */
#define cArray_eRequirementState_ResizeActual mu_func_00336700::cArray_eRequirementState_ResizeActual /* merge_units */

 
#if 0 /* merge_units */
void std_vector_charPtr_reserve(void*, int);
#endif /* merge_units */
int std_vector_charPtr_reserve(int a0, int a1); /* merge_units */
namespace mu_func_00336700 { extern "C" void std_vector_charPtr_reserve(void*, int); } /* merge_units */
#define std_vector_charPtr_reserve mu_func_00336700::std_vector_charPtr_reserve /* merge_units */

}
template<>inline void std::__vector_imp<tAch,cAllocator<tAch>,false>::push_back(const tAch& x){std_vector_imp_tAchievement_insert(this,end(),1,&x);}
template<>inline void std::vector<eAch,cAllocator<eAch> >::push_back(const eAch& x){std_vector_eAchievementState_push_back(this,&x);}
template<>inline void cArray<eReq>::ResizeActual(int n,const eReq& v){cArray_eRequirementState_ResizeActual(this,n,&v);}
template<>inline void std::vector<const char*,cAllocator<const char*> >::reserve(unsigned int n){std_vector_charPtr_reserve(this,n);}
inline cAgentData::tAchievement::tAchievement(int n):mRequirements(){mRequirements.ResizeActual(n,D_004926C8);Reset();}

cAgentData::cAgentData():mUnlockedParts(cArrayCapacity(128),false)
{
 for(int i=0;i<5;i++){
  for(int j=0;j<sAchievementRecords[i].Size();j++){
   mAchievements[i].push_back(tAchievement(sAchievementRecords[i][j].mNumRequirements));
  }
 }
 for(int j=0;j<sRatingRecords.Size();j++)mRatings.push_back(D_004926D8);
 cAgentData_Reset(this);mName[0]=0;mCellName[0]=0;mPassword[0]=0;mVersion=-1;mSlot=0;
 mSkl=(SKL*)::operator new(0x440,0,D_004B9308,REGION_KSEL(0xD5, 0xEE));
 memset(mCompressedSkl,0,0x100);
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cAgentData_Reset /* merge_units */
#undef std_vector_eAchievementState_push_back /* merge_units */
#undef cArray_eRequirementState_ResizeActual /* merge_units */
#undef std_vector_charPtr_reserve /* merge_units */
static inline void merge_flush_func_00336700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336700 */

/* merge_units: begin func_00336A30 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: destroy the member at +4, then delete. */
extern "C" void operator_delete(void* allocation);
extern "C" void* std_vector_eRequirementState_dtor(void* self, short deleteFlag);

typedef struct Obj_00336A30 { int pad0; int member; } Obj_00336A30;

extern "C" Obj_00336A30* cAgentData_tAchievement_dtor(Obj_00336A30* self, short deleteFlag)
{
    if (self) {
        void* m = &self->member;
        if (m)
            std_vector_eRequirementState_dtor(m, -1);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00336A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336A30 */

/* merge_units: begin func_00336A90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

extern "C" {
char D_004B99B8[] = "allocator.hh";
}
DEFINE_OWNED_BUFFER8_DTOR_DEEP(std_vector_eRequirementState_dtor, D_004B99B8)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336A90 */

/* merge_units: begin func_00336B80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBitArray_224_dtor)
static inline void merge_flush_func_00336B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336B80 */

/* merge_units: begin func_00336BD0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Byte-vector helper.
 */


extern int std_vector_pod_eAchievementState_insert(ByteVec* v, char* pos, int n, int value);

/* push_back(value) */
int std_vector_eAchievementState_push_back(ByteVec* v, int value) {
    return std_vector_pod_eAchievementState_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00336BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336BD0 */

/* merge_units: begin func_00336BF0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" void* std_vector_imp_eRequirementState_1_dtor(void* self, short deleteFlag);
DEFINE_NESTED_NULL_DTOR2_DECLARED_BASE(cArray_eRequirementState_dtor, std_vector_imp_eRequirementState_1_dtor)
static inline void merge_flush_func_00336BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336BF0 */

/* merge_units: begin func_00336C50 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

DEFINE_OWNED_BUFFER8_DTOR_MID(std_vector_imp_eRequirementState_1_dtor, D_004B99B8)
static inline void merge_flush_func_00336C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336C50 */

/* merge_units: begin func_00336D40 */
#pragma push /* merge_units */
typedef struct B3_336D40 { char a; char pad[7]; int n; char* p; } B3_336D40;
void cAgentData_tAchievement_Reset(B3_336D40* s)
{
    int i;
    s->a = 0;
#if REGION_KOR
    i = 0;
    if (0 < s->n) {
        char** pp = &s->p;
        do {
            (*pp)[i] = 0;
            i++;
        } while (i < s->n);
    }
#else
    for (i = 0; i < s->n; i++) {
        s->p[i] = 0;
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336D40 */

/* merge_units: begin func_00336D80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Small constructors / forwarding helpers.
 */


extern Rel* std_vector_imp_eRequirementState_1_ctor(Rel* r);
extern int std_vector_pod_eRequirementState_resize(int a0, int a1, int a2);

int cArray_eRequirementState_ResizeActual(int a0, int a1, int a2) {
    return std_vector_pod_eRequirementState_resize(a0, a1, a2);
}

/* Clears the three words and sets the flag. */
RelFlag* cArray_eRequirementState_ctor(RelFlag* self) {
    std_vector_imp_eRequirementState_1_ctor(&self->rel);
    self->flag = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336D80 */

/* merge_units: begin func_00336DC0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_reserve(int, int);
extern Rel* std_vector_imp_tAchievement_ctor(Rel* r);

Rel* std_vector_imp_eRequirementState_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int std_vector_charPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_eAchievementState_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Clears the three words and sets the flag. */
RelFlag* cArray_tAchievement_ctor(RelFlag* self) {
    std_vector_imp_tAchievement_ctor(&self->rel);
    self->flag = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336DC0 */

/* merge_units: begin func_00336E40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_imp_tAchievement_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

Rel* std_vector_tMissionStats_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336E40 */

/* merge_units: begin AgentData_GetQueuedLobbyMessage */
#pragma push /* merge_units */
#include "net_write_one_word.h"

typedef struct E36E80 { char d[0xAC]; } E36E80;
extern int D_0052FE80;
#if 0 /* merge_units */
extern E36E80 D_0052FE90[];
#endif /* merge_units */
extern struct Ent4110 D_0052FE90[];
#define D_0052FE90 ((E36E80*)&D_0052FE90) /* merge_units */

E36E80* AgentData_GetQueuedLobbyMessage(int unused, int i)
{
    if (i >= 0 && i < D_0052FE80)
        return &D_0052FE90[i];
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0052FE90 /* merge_units */
static inline void merge_flush_AgentData_GetQueuedLobbyMessage(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentData_GetQueuedLobbyMessage */

/* merge_units: begin AgentData_QueueLobbyMessage */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct S20_36EC0 { char s[0x20]; } S20_36EC0;
typedef struct S80_36EC0 { char s[0x80]; } S80_36EC0;
typedef struct E336EC0 { int a, b, c; char s1[0x20]; char s2[0x80]; } E336EC0;
#if 0 /* merge_units */
extern E336EC0 D_0052FE90[];
#endif /* merge_units */
#define D_0052FE90 ((E336EC0*)&D_0052FE90) /* merge_units */





/* Appends a copy of e to the fixed 64-entry table. */
extern "C" void AgentData_QueueLobbyMessage(void* self, E336EC0* e)
{
    if (e && D_0052FE80 < 0x40) {
        D_0052FE90[D_0052FE80++] = *e;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0052FE90 /* merge_units */
static inline void merge_flush_AgentData_QueueLobbyMessage(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentData_QueueLobbyMessage */

/* merge_units: begin func_00336F70 */
#pragma push /* merge_units */
/* Serialize the 32-bit message field. */
DEFINE_NET_WRITE_ONE_WORD(cNetAddObjectiveMsg_Pack)
static inline void merge_flush_func_00336F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00336F70 */

/* merge_units: begin func_00337020 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cNetAddObjectiveMsg virtual slot.
 */


extern int D_005329C8;

int cNetAddObjectiveMsg_GetMsgId(void) {
    return D_005329C8;
}
static inline void merge_flush_func_00337020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337020 */

/* merge_units: begin func_00337030 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#pragma push
#pragma cplusplus on
#include "net_msg_clone.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop

#pragma cplusplus on

/* Clone a network message. */
extern "C" {
char D_004B9988[] = "AgentData.cc";
}
DEFINE_NET_MSG_CLONE_PV(cNetAddObjectiveMsg_Clone, 0x28, D_004B9988, REGION_KSEL(REGION_SEL(0x3C4, 0x3c8), 0x3ea), cNetAddObjectiveMsg_vtable, NMC_W(0x24))
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00337030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337030 */

/* merge_units: begin func_00337140 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem4_2FF0, 2)
#pragma opt_common_subs off
namespace AgentVectorOperations {
DEFINE_VECTOR_RESIZE(std_vector_pod_eRequirementState_resize, Elem4_2FF0, std_vector_pod_eRequirementState_insert, std_vector_pod_eRequirementState_erase)
}
#pragma opt_common_subs reset
static inline void merge_flush_func_00337140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337140 */

/* merge_units: begin func_003371B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "bytevec_insert.h"

extern "C" { char D_004B9320[] = "vector::insert length error\n"; }
namespace AgentVectorOperations {
DEFINE_BYTEVEC_INSERT(std_vector_pod_eAchievementState_insert, 0x6000000, 0x3000000, D_004B9320, D_004B9978, 0x5C, D_004B9998, 0x64, Libc_Memmove)
}
static inline void merge_flush_func_003371B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003371B0 */

/* merge_units: begin func_00337490 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_RESIZE_ELEMENT(Elem32_00337490, 32)
#pragma opt_common_subs off
namespace AgentVectorOperations {
DEFINE_VECTOR_RESIZE(std_vector_imp_tMissionStats_resize, Elem32_00337490, std_vector_imp_tMissionStats_insert, std_vector_imp_tMissionStats_erase)
}
#pragma opt_common_subs reset
static inline void merge_flush_func_00337490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337490 */

/* merge_units: begin func_00337500 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004B9968[] = "allocator.hh"; }
namespace AgentVectorOperations {
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_tAchievement_insert, 0x14, 0x4CCCCC, 0x266666, D_004B9320, D_004B9968, 0x5C, opNew_uint_voidP, cAgentData_tAchievement_ctor, std_copy_backward_tAchievement_copy_backward, std_fill_n_tAchievement_int_fill_n, std_swap_vectordeleterR_vectordeleterR_28, std_vector_deleter_tAchievement_dtor)
}
static inline void merge_flush_func_00337500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337500 */

/* merge_units: begin func_00337980 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00337980 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_28(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_28 mu_func_00337980::std_swap_vectordeleterR_vectordeleterR_28 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_28 /* merge_units */
static inline void merge_flush_func_00337980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337980 */

/* merge_units: begin func_003379C0 */
#pragma push /* merge_units */
typedef struct G4_In { int a, b, c; } G4_In;
typedef struct G4_E14 { char a; G4_In b; unsigned char c; } G4_E14;
#if 0 /* merge_units */
extern void std_vector_pod_eRequirementState_opAssign(G4_In* d, G4_In* s);
#endif /* merge_units */
void* std_vector_pod_eRequirementState_opAssign(void*, void*); /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003379C0 { extern "C" /* merge_units */
void std_fill_n_tAchievement_int_fill_n(G4_E14* p, unsigned int n, G4_E14* v)
{ extern void std_vector_pod_eRequirementState_opAssign(G4_In* d, G4_In* s); /* merge_units */
    for (; n != 0; n--, p++) {
        p->a = v->a;
        std_vector_pod_eRequirementState_opAssign(&p->b, &v->b);
        p->c = v->c;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_tAchievement_int_fill_n mu_func_003379C0::std_fill_n_tAchievement_int_fill_n /* merge_units */


/* merge_units: generate this block's code under its own pragmas */
#undef std_fill_n_tAchievement_int_fill_n /* merge_units */
static inline void merge_flush_func_003379C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003379C0 */

/* merge_units: begin func_00337A30 */
#pragma push /* merge_units */
typedef struct V3A9E0 { int cap; int size; char* buf; } V3A9E0;
typedef struct E37A30 { signed char a; V3A9E0 v; unsigned char b; } E37A30;
#if 0 /* merge_units */
extern V3A9E0* std_vector_pod_eRequirementState_opAssign(V3A9E0* d, V3A9E0* s);
#endif /* merge_units */




#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00337A30 { extern "C" /* merge_units */
E37A30* std_copy_backward_tAchievement_copy_backward(E37A30* first, E37A30* last, E37A30* result)
{ extern V3A9E0* std_vector_pod_eRequirementState_opAssign(V3A9E0* d, V3A9E0* s); /* merge_units */
    while (first < last) {
        --last;
        --result;
        result->a = last->a;
        std_vector_pod_eRequirementState_opAssign(&result->v, &last->v);
        result->b = last->b;
    }
    return result;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_copy_backward_tAchievement_copy_backward mu_func_00337A30::std_copy_backward_tAchievement_copy_backward /* merge_units */


/* merge_units: generate this block's code under its own pragmas */
#undef std_copy_backward_tAchievement_copy_backward /* merge_units */
static inline void merge_flush_func_00337A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337A30 */

/* merge_units: begin func_00337AB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Record copy.
 */

#include "AgentData_types.h"

extern void* std_vector_pod_eRequirementState_ctor(void* dst, void* src);

/* Copy-assigns a 20-byte record. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00337AB0 { extern "C" /* merge_units */
AgentRec14* cAgentData_tAchievement_ctor(AgentRec14* dst, AgentRec14* src) {
    AgentRecSub* sub = &dst->sub;
    dst->unk00 = src->unk00;
    std_vector_pod_eRequirementState_ctor(sub, &src->sub);
    sub->unk0C = src->sub.unk0C;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAgentData_tAchievement_ctor mu_func_00337AB0::cAgentData_tAchievement_ctor /* merge_units */
#undef cAgentData_tAchievement_ctor /* merge_units */
static inline void merge_flush_func_00337AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337AB0 */

/* merge_units: begin AgentData_337B10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

extern "C" { char D_004B9958[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL8(std_vector_imp_tParTimes_insert, D_004B9320, D_004B9958, 0x5C, std_swap_vectordeleterR_vectordeleterR_29, std_vector_deleter_tParTimes_dtor)
static inline void merge_flush_AgentData_337B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentData_337B10 */

/* merge_units: begin func_00337F50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00337F50 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_29(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_29 mu_func_00337F50::std_swap_vectordeleterR_vectordeleterR_29 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_29 /* merge_units */
static inline void merge_flush_func_00337F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337F50 */

/* merge_units: begin func_00337F90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4, (d)->m5 = (s)->m5, (d)->m6 = (s)->m6)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4, (d)->m5 = (s)->m5, (d)->m6 = (s)->m6)

struct E_00337F90 { int m0; int m1; char m2; int m3; int m4; int m5; int m6; };
static char D_004B9948[] = "allocator.hh";
namespace AgentAchievementVector {
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_tRequirementInfo_insert, E_00337F90, 0x36DB6D, 0x1B6DB6, D_004B9320, D_004B9948, 0x5C, std_swap_vectordeleterR_vectordeleterR_30, void std_vector_deleter_tRequirementInfo_dtor(std_vector_imp_tRequirementInfo_insert_V* v, int flags);, std_vector_deleter_tRequirementInfo_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
}
static inline void merge_flush_func_00337F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337F90 */

/* merge_units: begin func_00338560 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00338560 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_30(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_30 mu_func_00338560::std_swap_vectordeleterR_vectordeleterR_30 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_30 /* merge_units */
static inline void merge_flush_func_00338560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00338560 */

/* merge_units: begin func_003385A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4, (d)->m5 = (s)->m5)
#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4, (d)->m5 = (s)->m5)

struct E_003385A0 { int m0; int m1; char m2; int m3; int m4; int m5; };
static char D_004B9938[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_RatingRecord_insert, E_003385A0, 0x400000, 0x200000, D_004B9320, D_004B9938, 0x5C, std_swap_vectordeleterR_vectordeleterR_31, void std_vector_deleter_RatingRecord_dtor(std_vector_imp_RatingRecord_insert_V* v, int flags);, std_vector_deleter_RatingRecord_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_003385A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003385A0 */

/* merge_units: begin func_00338B20 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00338B20 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_31(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_31 mu_func_00338B20::std_swap_vectordeleterR_vectordeleterR_31 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_31 /* merge_units */
static inline void merge_flush_func_00338B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00338B20 */

/* merge_units: begin func_00338B60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
/* std_vector_imp_tRankInfo_insert: vector<DosEntry>::insert(pos, n, value) for the 36-byte dossier entries
 * (cAgentData_RegisterDossier pushes through it); vector_insert_fill_t.h body with the end/after
 * declarations split (declaring after first gives retail's register order). */
namespace AgentRankVector {
struct E_00338B60 { int m0; int m1; int m2; int m3; char s[16]; int key; };
struct std_vector_imp_tRankInfo_insert_V { unsigned int cap; unsigned int count; E_00338B60* data; };
static inline void std_vector_imp_tRankInfo_insert_Construct(E_00338B60* p, const E_00338B60* src)
{
    if (p)
        *p = *src;
}
extern "C" {
extern char D_004B9320[];
extern char D_004B9928[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_32(std_vector_imp_tRankInfo_insert_V* a, std_vector_imp_tRankInfo_insert_V* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_32(PtrVec* a, PtrVec* b); /* merge_units */
namespace mu_func_00338B60 { extern "C" void std_swap_vectordeleterR_vectordeleterR_32(std_vector_imp_tRankInfo_insert_V* a, std_vector_imp_tRankInfo_insert_V* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_32 mu_func_00338B60::std_swap_vectordeleterR_vectordeleterR_32 /* merge_units */



void std_vector_deleter_tRankInfo_dtor(std_vector_imp_tRankInfo_insert_V* v, int flags);
}
extern "C" void std_vector_imp_tRankInfo_insert(std_vector_imp_tRankInfo_insert_V* v, E_00338B60* pos, unsigned int n, const E_00338B60* value)
{
    if (n == 0)
        return;
    if (n > 0x2AAAAA || v->count > 0x2AAAAA - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004B9320);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        unsigned int after;
        E_00338B60* end = v->data + v->count;
        after = end - pos;
        if (after < n) {
            E_00338B60* p = end;
            for (; after < n; n--) {
                std_vector_imp_tRankInfo_insert_Construct(p, value);
                p++;
                v->count++;
            }
            for (E_00338B60* q = pos; q < end; q++, p++) {
                std_vector_imp_tRankInfo_insert_Construct(p, q);
                v->count++;
            }
        } else {
            E_00338B60* src = end - n;
            E_00338B60* dst = end;
            for (; src < end; src++, dst++) {
                std_vector_imp_tRankInfo_insert_Construct(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            E_00338B60* last = pos + (after - n);
            E_00338B60* d = end;
            while (pos < last) {
                --last;
                --d;
                *d = *last;
            }
        }
        if (n) do {
            *pos = *value;
            --n;
            ++pos;
        } while (n);
    } else {
        std_vector_imp_tRankInfo_insert_V tmp;
        E_00338B60* dst;
        unsigned int newCap;
        E_00338B60** tdata;
        E_00338B60* src;
        unsigned int* tcount;
        E_00338B60* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x155555)
                newCap *= 2;
            else
                newCap = 0x2AAAAA;
        }
        *tdata = (E_00338B60*)TStr_Alloc(newCap * sizeof(E_00338B60), D_004B9928, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            std_vector_imp_tRankInfo_insert_Construct(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            std_vector_imp_tRankInfo_insert_Construct(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            std_vector_imp_tRankInfo_insert_Construct(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_32(&tmp, v);
        std_vector_deleter_tRankInfo_dtor(&tmp, -1);
    }
}
#undef std_swap_vectordeleterR_vectordeleterR_32 /* merge_units */
}
static inline void merge_flush_func_00338B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00338B60 */

/* merge_units: begin func_00339230 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_32(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_00339230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339230 */

/* merge_units: begin func_00339270 */
#pragma push /* merge_units */
#pragma cplusplus on
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4)
#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4)

struct E_00339270 { int m0; int m1; char m2; int m3; int m4; };
static char D_004B9918[] = "allocator.hh";
namespace AgentAchievementVector {
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_tAchievementInfo_insert, E_00339270, 0x4CCCCC, 0x266666, D_004B9320, D_004B9918, 0x5C, std_swap_vectordeleterR_vectordeleterR_33, extern char D_004AA5B8[];, *tcount = 0; { E_00339270* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004AA5B8, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
}
static inline void merge_flush_func_00339270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339270 */

/* merge_units: begin func_00339840 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00339840 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_33(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_33 mu_func_00339840::std_swap_vectordeleterR_vectordeleterR_33 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_33 /* merge_units */
static inline void merge_flush_func_00339840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339840 */
