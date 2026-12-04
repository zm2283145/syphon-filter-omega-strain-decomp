/*
 * SFOGame/Source/AgentData: 9 files, 00335D50-00336170
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00335D50 */
#pragma push /* merge_units */
#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
int strlen(const char *);

#pragma push
#pragma cplusplus on
struct RecE50 { int t0; int t4; int t8; int tC; int i10; int i14; int pad18[2]; };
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
extern "C" void cAgentData_SetBonusBits(AE50* self, int x, int reset); /* gsynth: defined below */
#pragma pop
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
void cAgentData_SetBonusBits(char * , int, int);
#endif /* merge_units */
#define cAgentData_SetBonusBits(a0, a1, a2) (cAgentData_SetBonusBits((AE50 *)(a0), (a1), (a2))) /* merge_units */


int AgentData_CopyShownUnlocks();

void cAgentData_StartLevel(char * arg0, int arg1) {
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
static inline void merge_flush_func_00335D50(void) {}
#undef cAgentData_SetBonusBits /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00335D50 */

/* merge_units: begin func_00335E50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct LvlE50 { int name; int pad[5]; };
struct PairE50 { int a; int b; };


extern "C" {
extern char D_00555070[];
extern char D_004B92E0[];
extern LvlE50 *D_00532AF8;
extern PairE50 *D_00532B98;
char *nGlobalization_GetStringTag(int name);
void cAgentData_UpdateLevelObjectives(AE50 *agent, char *s, RecE50 *st);
void cAgentData_UpdateAchievements(AE50 *agent, int x);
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
    for (i = 0; i < self->nLevels - 1; i++) {
        char *name = nGlobalization_GetStringTag(D_00532AF8[(unsigned)i].name);
        rec = &self->recs[(unsigned)i];
        cAgentData_UpdateLevelObjectives(self, name, rec);
        rec->tC = D_00532B98[(unsigned)i].b;
        rec->t8 = D_00532B98[(unsigned)i].a;
        if (rec->tC <= 0) rec->t4 = -1;
        if (reset) {
            if (rec->t0 > 0 && rec->t0 <= rec->t8) self->n40++;
            if (rec->t4 > 0 && rec->t4 <= rec->tC) self->n44++;
            if (rec->i14 == 0) self->n48++;
            if (rec->i10 == 0) self->n4C++;
        }
    }
    { int j; for (j = 0; j < 9; j++) self->unkB08[j] = 0; }
    self->iB5C = 0;
    cScriptInterpreter_CallFunction(D_00555070, D_004B92E0, 1, self);
    cAgentData_UpdateAchievements(self, x);
    cScriptInterpreter_CallFunction(D_00555070, D_004B92E0, 1, self);
    cAgentData_UpdateAchievements(self, x);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00335E50(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00335E50 */

/* merge_units: begin func_00336060 */
#pragma push /* merge_units */
extern char D_00532990[];
extern char D_00532991[];
extern char D_00532992[];
extern char D_00499C71[];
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
static inline void merge_flush_func_00336060(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00336060 */

/* merge_units: begin func_00336110 */
#pragma push /* merge_units */
typedef struct { char pad[0xB50]; int* p; } T36110;
extern void* D_004FFC04;
extern char* App_GetAgentRankGate(void* p);
extern char* nGlobalization_GetString_charP(char* key);
char* AgentData_GetRankText(T36110* self)
{
    char buf[16];
    char* r = App_GetAgentRankGate(D_004FFC04);
    if (r)
        return r;
    sprintf(buf, "S_%s", *self->p);
    return nGlobalization_GetString_charP(buf);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336110(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00336110 */

/* merge_units: begin func_00336170 */
#pragma push /* merge_units */
#include "AgentData_types.h"

extern void* cGameFrontEnd_GetPlayerLevelName(void*);
/* Returns the global lookup result if set, else the object's embedded member at +0x8AC. */
void* cAgentData_GetUserName(char* p) { void* r = cGameFrontEnd_GetPlayerLevelName(D_004FFC04); if (r) return r; return p + 0x8AC; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00336170(void) {}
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
void cAgentData_Clear(cAgentData* agent) {
    cAgentData_Reset((struct Agent_61E0*)agent);
    agent->unk8AC = 0;
    agent->unk8BC = 0;
    agent->unk8CC = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003361B0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003361B0 */

/* merge_units: begin func_003361E0 */
#pragma push /* merge_units */
typedef struct { int unk0; int count; char* data; } BV_61E0;
typedef struct { unsigned char flag; char pad[3]; BV_61E0 v; int pad10; } E20_61E0;
typedef struct { int unk0; int count; E20_61E0* data; int pad; } V16_61E0;
typedef struct { int w[8]; } Lvl_61E0;
typedef struct { int capacity; unsigned int count; Lvl_61E0* data; } LvlVec_61E0;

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
            E20_61E0* e = &a->lists[k].data[(unsigned)j];
            int m;
            e->flag = 0;
            for (m = 0; m < cArray_eRequirementState_Size(&e->v); m++) *cArray_eRequirementState_opIndex(&e->v, m) = 0;
        }
    }
    for (i = 0; i < a->bytes.count; i++) a->bytes.data[i] = 0;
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
#include "alloc_guard.h"
#pragma mpwc_relax on


extern "C" {
int cMemMan_Deallocate(int, int, char *, int);
int __destroy_array(char * , char *, int, int);
int std_vector_charPtr_dtor_void_2(char * , int);
int std_vector_eAchievementState_dtor(char * , int);
int std_vector_deleter_tMissionStats_dtor(char * , int);
int operator_delete(char * );
extern unsigned char g_ProfileLockEnabled;
extern char cArray_tAchievement_dtor;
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
        cMemMan_Deallocate(0, temp_s2, "AgentData.cc", 0xE0);
        }
        temp_a0 = arg0 + 0xB58;
        if (temp_a0 != NULL) {
            std_vector_charPtr_dtor_void_2(temp_a0, -1);
        }
        temp_a0_2 = arg0 + 0xAF8;
        if (temp_a0_2 != NULL) {
            std_vector_eAchievementState_dtor(temp_a0_2, -1);
        }
        __destroy_array(arg0 + 0xAA8, &cArray_tAchievement_dtor, 0x10, 5);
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
