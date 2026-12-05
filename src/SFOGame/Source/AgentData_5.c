/*
 * SFOGame/Source/AgentData: 18 files, 0032EFB0-0032F220
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin Objective_32EFB0 */
#pragma push /* merge_units */
#include "types.h"
#include "scriptUtils_types.h"
typedef struct F1Row32EF { char data[0x18]; } F1Row32EF;
extern int D_00532BC0;
extern char D_005329F0[];
extern char D_00532A10[];
extern char D_00532A40[];
extern char g_Game[];
extern void* cAgentData_Record_ctor_charP_int_int(F1Row32EF* r, int a, int b, int id);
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
    id = D_00532BC0++;
    cArray_Record_PushBackActual(D_005329F0, cAgentData_Record_ctor_charP_int_int(&r, *(int*)p0, *(int*)p1, id));
    if (b) cAgentData_SetBit(cGameSystem_GetAgentData(g_Game, -1), D_00532A10, id);
    if (c) cAgentData_SetBit(cGameSystem_GetAgentData(g_Game, -1), D_00532A40, id);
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
#define cAgentData_Record_ctor_charP_int_int(a0, a1, a2, a3) (cAgentData_Record_ctor_charP_int_int((F1Row32EF *)(a0), (a1), (a2), (a3))) /* merge_units */


int Objective_Register(ScriptArg* args)
{
    ObjRow_32F0D0 r;
    int p0[1];
    int p1[1];
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_005329F0, cAgentData_Record_ctor_charP_int_int(&r, *(int*)p0, *(int*)p1, D_00532BC0++));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_int /* merge_units */
static inline void merge_flush_func_0032F0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032F0D0 */

/* merge_units: begin func_0032F130 */
#pragma push /* merge_units */
typedef union ScriptArg_0032F130 { int i; void* p; } ScriptArg_0032F130;

extern void cAgentData_CompleteRequirement(void* agent, int kind, int index);

/* Script native: completes a bonus-level requirement (kind 3) of the agent data. */
int Script_cAgentData_CompleteBonusLevelReq(ScriptArg_0032F130* args)
{
    int index[1];
    index[0] = args[1].i;
    cAgentData_CompleteRequirement(args[0].p, 3, *(int*)index);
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
#define cAgentData_CompleteRequirement(a0, a1, a2) (cAgentData_CompleteRequirement((a0), (a1), (a2))) /* merge_units */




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
#define cAgentData_CompleteRequirement(a0, a1, a2) (cAgentData_CompleteRequirement((a0), (a1), (a2))) /* merge_units */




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
#define cAgentData_CompleteRequirement(a0, a1, a2) (cAgentData_CompleteRequirement((a0), (a1), (a2))) /* merge_units */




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
#define cAgentData_CompleteRequirement(a0, a1, a2) (cAgentData_CompleteRequirement((a0), (a1), (a2))) /* merge_units */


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


extern int cAgentData_UnlockPart(AgentDataLayout* agent, int part);

int Script_cAgentData_UnlockPart(AgentScriptArg* args) {
    int part[1];
    part[0] = args[1].i;
    cAgentData_UnlockPart(args[0].p, STACK_COPY(part));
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
extern int g_HumanActorClassKey;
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
    if (gobj->classKey == g_HumanActorClassKey) {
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
