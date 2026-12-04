/*
 * SFOGame/Source/AgentData: 11 files, 00335830-00335D50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00335830 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
#pragma cplusplus on
#include "types.h"
struct E5830 { int name; int idx; int pad[4]; };
struct V5830 { int a; int count; E5830 *data; };
struct Lvl5830 { int name; int pad[5]; };
struct Rec5830 { int t0; int t4; int pad8[2]; int i10; int i14; int pad18[2]; };
struct Game5830 { char pad[0x140]; char levelName[0x40]; };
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
extern "C" {
extern char D_00532990[];
extern char D_00532991[];
extern char D_00532992[];
extern char D_00499C70[];
extern char D_00532998[];
extern char D_004B92B8[];
extern char D_004B92C0[];
extern char D_004B92D0[];
extern V5830 D_005329F0;
extern Lvl5830 *D_00532AF8;
extern Game5830 g_Game;
extern void *g_Hud;
extern unsigned char g_IsMultiplayer;
extern int D_00532A40[];
extern int D_00532A10[];
int strlen(const char *s);
int sprintf(char *buf, const char *fmt, ...);
E5830 **std_vector_deleter_Record_data(V5830 *v);
const char *nGlobalization_GetStringTag(int name);
int cAgentData_WildcardCompare(A5830 *agent, const char *a, const char *name, int c);
int String_CompareNoCase(const char *a, const char *b);
float cHud_GetMissionTime(void *ui);
void cAgentData_AddObjective(A5830 *agent, char *name, int notify);
#if 0 /* merge_units */
void cAgentData_SetBonusBits(A5830 *agent, int a, int b);
#endif /* merge_units */
struct AE50; /* merge_units */
void cAgentData_SetBonusBits(AE50* self, int x, int reset); /* merge_units */
#define cAgentData_SetBonusBits(a0, a1, a2) (cAgentData_SetBonusBits((AE50 *)(a0), (a1), (a2))) /* merge_units */

void std_vector_charPtr_ctor_void_2(Awd5830 *a);
#if 0 /* merge_units */
void std_vector_charPtr_dtor_void_2(Awd5830 *a, int f);
#endif /* merge_units */
int std_vector_charPtr_dtor_void_2(char*, int); /* merge_units */
#define std_vector_charPtr_dtor_void_2(a0, a1) ((void)std_vector_charPtr_dtor_void_2((char *)(a0), (a1))) /* merge_units */

void cAgentData_GetLockedParts_cArrayP(A5830 *agent, Awd5830 *a);
void SKL_UpgradePatches(void *p, Awd5830 *a);
}
static inline bool Neq5830(E5830 *a, E5830 *b) { return !(a == b); }
static inline bool Bit5830(int *bits, int idx)
{
    int r;
    if (idx > -1) r = ((bits[idx / 32] >> (idx & 31)) & 1) != 0;
    else { r = 0; asm { .set reorder } } /* empty asm block: scheduling barrier that keeps retail's branch layout */
    return r;
}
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
        rec = &self->recs[i];
        name = nGlobalization_GetStringTag(D_00532AF8[i].name);
        if (String_CompareNoCase(name, g_Game.levelName) == 0 && done) {
            ok = 1;
            self->count3C++;
            Code5830(name);
            sprintf(D_00532998, D_004B92B8, D_00532990);
            pat = D_00532998;
            it = *std_vector_deleter_Record_data(&D_005329F0);
            end = *std_vector_deleter_Record_data(&D_005329F0) + D_005329F0.count;
            for (; Neq5830(it, end); it++) {
                n2 = nGlobalization_GetStringTag(it->name);
                if (cAgentData_WildcardCompare(self, pat, n2, '*') && !cAgentData_WildcardCompare(self, D_004B92C0, n2, '*')) {
                    if (!Bit5830(self->bits, it->idx)) {
                        if ((g_IsMultiplayer && Bit5830(D_00532A40, it->idx)) ||
                            (!g_IsMultiplayer && Bit5830(D_00532A10, it->idx))) {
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
                if (g_IsMultiplayer) t = &rec->t4;
                if (*t < 0 || self->fD4 < (float)*t) *t = (int)self->fD4;
            }
            if (rec->i14 < 0 || self->i70 < rec->i14) rec->i14 = self->i70;
            if (rec->i10 < 0 || self->i6C < rec->i10) rec->i10 = self->i6C;
            Code5830(g_Game.levelName);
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
#undef cAgentData_SetBonusBits /* merge_units */
#undef std_vector_charPtr_dtor_void_2 /* merge_units */
static inline void merge_flush_func_00335830(void) {} /* merge_units */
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

#if 0 /* merge_units */
int strlen(const char *);
#endif /* merge_units */
#define strlen(a0) (strlen((a0))) /* merge_units */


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



#if 0 /* merge_units */
int AgentData_CopyShownUnlocks();
#endif /* merge_units */
#define AgentData_CopyShownUnlocks() (AgentData_CopyShownUnlocks()) /* merge_units */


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
#undef strlen /* merge_units */
#undef cAgentData_SetBonusBits /* merge_units */
#undef AgentData_CopyShownUnlocks /* merge_units */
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
#if 0 /* merge_units */
extern LvlE50 *D_00532AF8;
#endif /* merge_units */
#define D_00532AF8 (*(LvlE50 **)&D_00532AF8) /* merge_units */

extern PairE50 *D_00532B98;
#if 0 /* merge_units */
char *nGlobalization_GetStringTag(int name);
#endif /* merge_units */
#define nGlobalization_GetStringTag(a0) ((char *)nGlobalization_GetStringTag((a0))) /* merge_units */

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
#undef D_00532AF8 /* merge_units */
#undef nGlobalization_GetStringTag /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00335E50 */

/* merge_units: begin func_00336060 */
#pragma push /* merge_units */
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
