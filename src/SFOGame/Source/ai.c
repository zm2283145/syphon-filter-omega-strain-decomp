/*
 * SFOGame/Source/ai: 7 files, 00169A60-00169E50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00169A60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop
#include "types.h"
#include "vslot_pad.h"

#pragma cplusplus on

extern "C" {
extern "C" void cAISoundSystem_HandleMessage();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cSystem_IsNetworked();
extern "C" void cSystem_getSOBJClassId();
extern "C" void cSystem_ScriptHandleMessage();
extern void * const cAISoundSystem_vtable[];
void* cSystem_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cAISoundSystem_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cAISoundSystem_vtable);
        cSystem_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cAISoundSystem_vtable[16] = { (void*)0x0, (void*)0x0, (void*)cAISoundSystem_dtor, (void*)cAISoundSystem_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00169A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169A60 */

/* merge_units: begin func_00169AC0 */
#pragma push /* merge_units */
#pragma cplusplus on
class Ai_9AC0 { public: VPAD16(a) VPAD4(b) virtual int IsA(); virtual int IsB(); };
typedef struct Obj_9AC0 { char pad[0x58]; Ai_9AC0* ai; } Obj_9AC0;
#if 0 /* merge_units */
extern "C" Obj_9AC0* cGOBJ_SOBJ_convert(int id);
#endif /* merge_units */
extern "C" void* cGOBJ_SOBJ_convert(int); /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((Obj_9AC0 *)cGOBJ_SOBJ_convert((a0))) /* merge_units */

extern "C" void cNPC_SOBJ_toInt(Ai_9AC0* ai);
static inline unsigned char TestA(Obj_9AC0* o) { unsigned char r = 0; if (o->ai && o->ai->IsA()) r = 1; return r; }
static inline unsigned char TestB(Obj_9AC0* o) { unsigned char r = 0; if (o->ai && o->ai->IsB()) r = 1; return r; }
extern "C" void Script_CastNPC(int* args)
{
    Obj_9AC0* o = cGOBJ_SOBJ_convert(*args);
    Ai_9AC0* ai = 0;
    if (TestA(o) || TestB(o))
        ai = o->ai;
    cNPC_SOBJ_toInt(ai);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00169AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169AC0 */

/* merge_units: begin func_00169B70 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Snd_9B70 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsA(); virtual int IsB(); };
struct Obj_9B70 { char pad[0x58]; Snd_9B70* snd; char pad5c[0x31F8 - 0x5C]; float radius; };
union Arg_9B70 { int i; float f; };
#if 0 /* merge_units */
extern "C" Obj_9B70* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((Obj_9B70 *)cGOBJ_SOBJ_convert((a0))) /* merge_units */



/* script: set the footstep sound radius (float argument staged via the stack) */
extern "C" int Script_SetFootstepSoundRadius(Arg_9B70* args)
{
    volatile int w[1];
    float r;
    Obj_9B70* g;
    w[0] = args[1].i;
    r = *(volatile float*)w;
    g = cGOBJ_SOBJ_convert(args[0].i);
    if (g->snd && (g->snd->IsA() || g->snd->IsB())) g->radius = r;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00169B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169B70 */

/* merge_units: begin func_00169C00 */
#pragma push /* merge_units */
typedef union ScriptArg { int i; void* p; } ScriptArg;
typedef struct TeamRel { unsigned char enemy : 1; unsigned char rest : 7; } TeamRel;
typedef struct Team { TeamRel rel[16]; } Team;

#if 0 /* merge_units */
extern Team* cTeam_team;
#endif /* merge_units */
extern char cTeam_team []; /* merge_units */
#define cTeam_team (*(Team **)&cTeam_team) /* merge_units */


/* Script native: clears the enemy flag of the team toward all four players. */
int Script_TeamDelEnemyAllPlayers(ScriptArg* args)
{
    int teamArg[1];
    int team;
    teamArg[0] = args[0].i;
    team = *(int*)teamArg;
    cTeam_team[team].rel[0].enemy = 0;
    cTeam_team[team].rel[1].enemy = 0;
    cTeam_team[team].rel[2].enemy = 0;
    cTeam_team[team].rel[3].enemy = 0;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_00169C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169C00 */

/* merge_units: begin func_00169CA0 */
#pragma push /* merge_units */
typedef union ScriptArg_00169CA0 { int i; float f; void* p; } ScriptArg_00169CA0;
typedef struct Team_00169CA0 { unsigned char enemy0 : 1; unsigned char r0 : 7; unsigned char enemy1 : 1; unsigned char r1 : 7; unsigned char enemy2 : 1; unsigned char r2 : 7; unsigned char enemy3 : 1; unsigned char r3 : 7; char pad[12]; } Team_00169CA0;
#if 0 /* merge_units */
extern Team_00169CA0* cTeam_team;
#endif /* merge_units */
#define cTeam_team (*(Team_00169CA0 **)&cTeam_team) /* merge_units */



/* Script native: marks team args[0] as enemy of all four players; returns 0. */
int Script_TeamSetEnemyAllPlayers(ScriptArg_00169CA0* args)
{
    volatile int team = args[0].i;
    int t = team;
    cTeam_team[t].enemy0 = 1;
    cTeam_team[t].enemy1 = 1;
    cTeam_team[t].enemy2 = 1;
    cTeam_team[t].enemy3 = 1;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_00169CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169CA0 */

/* merge_units: begin func_00169D40 */
#pragma push /* merge_units */
#pragma global_optimizer off
typedef struct Rel_00169D40 { unsigned char enemy : 1; unsigned char rest : 7; } Rel_00169D40;
#if 0 /* merge_units */
extern Rel_00169D40 (*cTeam_team)[16];
#endif /* merge_units */
#define cTeam_team (*(Rel_00169D40 (**)[16])&cTeam_team) /* merge_units */

static inline void SetAll_00169D40(int team, unsigned char v)
{
    int j;
    for (j = 4; j < 16; j++)
        cTeam_team[team][j].enemy = v;
}
int Script_TeamDelEnemyAllNpcs(int* args)
{
    int t[1];
    t[0] = args[0];
    SetAll_00169D40(*(int*)t, 0);
    return 0;
}
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_00169D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169D40 */

/* merge_units: begin func_00169E50 */
#pragma push /* merge_units */
#pragma global_optimizer off
typedef struct Rel_00169E50 { unsigned char enemy : 1; unsigned char rest : 7; } Rel_00169E50;
#if 0 /* merge_units */
extern Rel_00169E50 (*cTeam_team)[16];
#endif /* merge_units */
#define cTeam_team (*(Rel_00169E50 (**)[16])&cTeam_team) /* merge_units */

static inline void SetAll_00169E50(int team, unsigned char v)
{
    int j;
    for (j = 4; j < 16; j++)
        cTeam_team[team][j].enemy = v;
}
int Script_TeamSetEnemyAllNpcs(int* args)
{
    int t[1];
    t[0] = args[0];
    SetAll_00169E50(*(int*)t, 1);
    return 0;
}
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_00169E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169E50 */
