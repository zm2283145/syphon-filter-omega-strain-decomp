/*
 * SFOGame/Source/AgentData: 28 files, 00335830-00336A30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00335830 */
#pragma push /* merge_units */
#include "region.h"

#pragma opt_strength_reduction off
#pragma cplusplus on
#include "types.h"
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
#if 0 /* merge_units */
extern Lvl5830 *D_00532AF8;
#endif /* merge_units */
extern char D_00532AF8 []; /* merge_units */
#define D_00532AF8 (*(Lvl5830 **)&D_00532AF8) /* merge_units */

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
#if REGION_KOR
            Code5830K(g_Game.levelName);
#else
            Code5830(g_Game.levelName);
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
namespace mu_func_00335E50 { extern "C" char *nGlobalization_GetStringTag(int name); } /* merge_units */
#define nGlobalization_GetStringTag mu_func_00335E50::nGlobalization_GetStringTag /* merge_units */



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
#if REGION_KOR
    i = 0;
    if (0 < self->nLevels - 1) {
        RecE50 **pp = &self->recs;
        do {
            char *name = nGlobalization_GetStringTag(D_00532AF8[(unsigned)i].name);
            rec = &(*pp)[(unsigned)i];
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
            i++;
        } while (i < self->nLevels - 1);
    }
#else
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
#endif
    { int j; for (j = 0; j < 9; j++) self->unkB08[j] = 0; }
    self->iB5C = 0;
    cScriptInterpreter_CallFunction(D_00555070, D_004B92E0, 1, self);
    cAgentData_UpdateAchievements(self, x);
    cScriptInterpreter_CallFunction(D_00555070, D_004B92E0, 1, self);
    cAgentData_UpdateAchievements(self, x);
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
extern char* nGlobalization_GetString_charP(char* key);
char* AgentData_GetRankText(T36110* self)
{ extern int sprintf(void *, const void *, ...); /* merge_units */
    char buf[16];
    char* r = App_GetAgentRankGate(D_004FFC04);
    if (r)
        return r;
    sprintf(buf, "S_%s", *self->p);
    return nGlobalization_GetString_charP(buf);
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
extern unsigned char g_ProfileLockEnabled;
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


 void* cMemMan_Allocate(int,unsigned int,const char*,int);
 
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
DROP cTimerDisable(){if(g_ProfileLockEnabled)Alloc_Lock(9);g_ProfileLockDepth++;}
 DROP ~cTimerDisable(){if(g_ProfileLockEnabled)EnableIntc(9);g_ProfileLockDepth--;}
};
/* mem.icc placement form: the allocation is bracketed by the profile-timer lock */
inline void* operator new(unsigned int size,int binIndex,const char* file,int line){cTimerDisable c;return cMemMan_Allocate(binIndex,size,file,line);}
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
extern "C" cArray<cAgentData::Record> D_00532A70[5];
extern "C" cArray<cAgentData::RatingRecord> D_00532AD0;
#define sAchievementRecords D_00532A70
#define sRatingRecords D_00532AD0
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
extern char D_0052FE90 []; /* merge_units */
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
