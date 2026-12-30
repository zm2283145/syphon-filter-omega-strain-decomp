/*
 * SFOGame/Source/player: 42 files, 00175340-00175400
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00175340 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "player_ctl_level.h"

/* Controller level of the player, -1 without an active controller. */
DEFINE_PLAYER_CTL_LEVEL(cPlayer_Team)
static inline void merge_flush_func_00175340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175340 */

/* merge_units: begin func_001753D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void Actor_VirtualNop1753D0(void) {
}

void Actor_VirtualNop1753E0(void) {
}

void cGobjController_SetRotation(void) {
}
static inline void merge_flush_func_001753D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001753D0 */

/* merge_units: begin func_00175400 */
#pragma push /* merge_units */
typedef struct Plr_5400 { char pad[0x4C]; int kind; char pad2[0x33B4 - 0x50]; int bodies; } Plr_5400;
#if 0 /* merge_units */
extern Plr_5400* cNetObj_GetPlayer(int i);
#endif /* merge_units */
void* cNetObj_GetPlayer(int); /* merge_units */
#define cNetObj_GetPlayer(a0) ((Plr_5400 *)cNetObj_GetPlayer((a0))) /* merge_units */



extern int cHuman_mSubclassId;
int Script_SetPlayerBodies(int* args)
{
    unsigned char f = ((unsigned char)(args[0] != 0) != 0) ^ 1;
    int i;
    for (i = 0; i < 4; i++) {
        Plr_5400* p = cNetObj_GetPlayer(i);
        if (p && p->kind == cHuman_mSubclassId)
            p->bodies = f;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetObj_GetPlayer /* merge_units */
static inline void merge_flush_func_00175400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175400 */

/* merge_units: begin func_00175480 */
#pragma push /* merge_units */
typedef struct C3Ent175480 { char pad[0x4C]; int team; } C3Ent175480;
#if 0 /* merge_units */
extern C3Ent175480* cNetObj_GetPlayer(int i);
#endif /* merge_units */
#define cNetObj_GetPlayer(a0) ((C3Ent175480 *)cNetObj_GetPlayer((a0))) /* merge_units */




#if 0 /* merge_units */
extern void cHuman_SetInvulnerable(C3Ent175480* e, int on);
#endif /* merge_units */
void cHuman_SetInvulnerable(void*, int); /* merge_units */
#define cHuman_SetInvulnerable(a0, a1) (cHuman_SetInvulnerable((void *)(a0), (a1))) /* merge_units */


int Script_SetPlayerInvulnerability(int* args)
{
    int on = args[0] != 0;
    int i;
    C3Ent175480* e;
    for (i = 0; i < 4; i++) {
        e = cNetObj_GetPlayer(i);
        if (e != 0 && e->team == cHuman_mSubclassId) {
            cHuman_SetInvulnerable(e, on);
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetObj_GetPlayer /* merge_units */
#undef cHuman_SetInvulnerable /* merge_units */
static inline void merge_flush_func_00175480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175480 */

/* merge_units: begin func_001754F0 */
#pragma push /* merge_units */
typedef struct Msg_RB {
    void* vtable;
    char base[0x18];
    int x1C;
    unsigned char kind;
    char pad[0xB];
    int a;
} Msg_RB;
typedef struct Plr_RB { char pad[0xC]; int id; char pad2[0x4C - 0x10]; int kind; } Plr_RB;
extern char nMSGGAME_cRestoreBodyMsg_m_Name[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cRestoreBodyMsg_dtor();
#endif /* merge_units */
void* cRestoreBodyMsg_dtor(void* self, short deleteFlag); /* merge_units */



extern void cRestoreBodyMsg_Clone();
extern void cRestoreBodyMsg_Pack();
void * const nMSGGAME_cRestoreBodyMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cRestoreBodyMsg_dtor, (void*)cRestoreBodyMsg_Clone, (void*)cRestoreBodyMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_RB* msg, void* name);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_RB* msg, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



extern void* cMessage_dtor(void* msg, short flags);
#if 0 /* merge_units */
extern Plr_RB* cGOBJ_SOBJ_convert(void* o);
#endif /* merge_units */
void* cGOBJ_SOBJ_convert(void*); /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((Plr_RB *)cGOBJ_SOBJ_convert((a0))) /* merge_units */



int Script_RestoreBody(void** args)
{
    Plr_RB* p = cGOBJ_SOBJ_convert(args[0]);
    if (p->kind == cHuman_mSubclassId) {
        Msg_RB m1;
        Msg_RB m2;
        cMessage_ctor_cMessageNameR(&m1, nMSGGAME_cRestoreBodyMsg_m_Name);
        m1.vtable = ((char*)nMSGGAME_cRestoreBodyMsg_vtable);
        m1.a = p->id;
        m1.kind = 0x15;
        m1.x1C = 0x40;
        cMessage_ctor_cMessageNameR(&m2, nMSGGAME_cRestoreBodyMsg_m_Name);
        m2.vtable = ((char*)nMSGGAME_cRestoreBodyMsg_vtable);
        m2.a = p->id;
        QueueMessage_cMessageR_cSystemP_int(&m2, p, 0);
        m2.vtable = ((char*)nMSGGAME_cRestoreBodyMsg_vtable);
        cMessage_dtor(&m2, 0);
        m1.vtable = ((char*)nMSGGAME_cRestoreBodyMsg_vtable);
        cMessage_dtor(&m1, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_001754F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001754F0 */

/* merge_units: begin func_001755D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cRestoreBodyMsg_dtor, nMSGGAME_cRestoreBodyMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001755D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001755D0 */

/* merge_units: begin func_00175630 */
#pragma push /* merge_units */
typedef struct Msg_SB {
    void* vtable;
    char base[0x18];
    int x1C;
    unsigned char kind;
    char pad[0xB];
    int a;
    int b;
} Msg_SB;
typedef struct Plr_SB { char pad[0xC]; int id; char pad2[0x4C - 0x10]; int kind; } Plr_SB;
typedef struct GObj_SB { char pad[0xC]; int id; char pad2[0x30 - 0x10]; Plr_SB* ctl; } GObj_SB;
extern char nMSGGAME_cSwitchBodiesMsg_m_Name[];
#if 0 /* merge_units */
extern void cSwitchBodiesMsg_dtor();
#endif /* merge_units */
void* cSwitchBodiesMsg_dtor(void* self, short deleteFlag); /* merge_units */



extern void cSwitchBodiesMsg_Clone();
extern void cSwitchBodiesMsg_Pack();
void * const nMSGGAME_cSwitchBodiesMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cSwitchBodiesMsg_dtor, (void*)cSwitchBodiesMsg_Clone, (void*)cSwitchBodiesMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_SB* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_SB* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */




#if 0 /* merge_units */
extern GObj_SB* cNPC_SOBJ_convert(void* o);
#endif /* merge_units */
void* cNPC_SOBJ_convert(int handle); /* merge_units */
#define cNPC_SOBJ_convert(a0) ((GObj_SB *)cNPC_SOBJ_convert((int)(a0))) /* merge_units */


#if 0 /* merge_units */
extern GObj_SB* cGOBJ_SOBJ_convert(void* o);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((GObj_SB *)cGOBJ_SOBJ_convert((a0))) /* merge_units */


int Script_SwitchBodies_2(void** args)
{
    Plr_SB* a;
    Plr_SB* bp;
    GObj_SB* b;
    b = cNPC_SOBJ_convert(args[1]);
    a = (Plr_SB*)cGOBJ_SOBJ_convert(args[0]);
    bp = b->ctl;
    if (a->kind == cHuman_mSubclassId && bp->kind == cHuman_mSubclassId) {
        Msg_SB msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cSwitchBodiesMsg_m_Name);
        msg.vtable = ((char*)nMSGGAME_cSwitchBodiesMsg_vtable);
        msg.a = a->id;
        msg.b = b->ctl->id;
        msg.kind = 0x15;
        msg.x1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&msg, a, 0);
        msg.vtable = ((char*)nMSGGAME_cSwitchBodiesMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cNPC_SOBJ_convert /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00175630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175630 */

/* merge_units: begin func_00175700 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cSwitchBodiesMsg_dtor, nMSGGAME_cSwitchBodiesMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00175700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175700 */

/* merge_units: begin func_00175760 */
#pragma push /* merge_units */
#define cNPC_SOBJ_convert(a0) ((GObj_SB *)cNPC_SOBJ_convert((int)(a0))) /* merge_units */
extern void* const nMSGGAME_cSwitchBodiesMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_SB* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_SB* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern GObj_SB* cGOBJ_SOBJ_convert(void* o);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((GObj_SB *)cGOBJ_SOBJ_convert((a0))) /* merge_units */


extern GObj_SB* g_LocalPlayer;
int Script_SwitchBodies(void** args)
{
    GObj_SB* b;
    Plr_SB* a;
    Plr_SB* bp;
    b = cNPC_SOBJ_convert(args[0]);
    bp = b->ctl;
    a = g_LocalPlayer->ctl;
    if (a->kind == cHuman_mSubclassId && bp->kind == cHuman_mSubclassId) {
        Msg_SB msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cSwitchBodiesMsg_m_Name);
        msg.vtable = ((char*)nMSGGAME_cSwitchBodiesMsg_vtable);
        msg.a = a->id;
        msg.b = b->ctl->id;
        msg.kind = 0x15;
        msg.x1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&msg, a, 0);
        msg.vtable = ((char*)nMSGGAME_cSwitchBodiesMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
    return 0;
}
#undef cNPC_SOBJ_convert /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00175760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175760 */

/* merge_units: begin func_00175830 */
#pragma push /* merge_units */
typedef union ScriptArg {
    int i;
    float f;
    void* p;
} ScriptArg;

typedef struct Actor {
    char pad[0x4C];
    int type;
    char pad2[0x3528 - 0x50];
    void* items;
} Actor;
#if 0 /* merge_units */
extern Actor* cGOBJ_SOBJ_convert(void*);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((Actor *)cGOBJ_SOBJ_convert((a0))) /* merge_units */


extern int cInventory_GetCount_charP(void*, int);

/* Script: PlayerGetItemCount(actor, item) -> count, 0 for non-players. */
int Script_PlayerGetItemCount(ScriptArg* args) {
    int item[1];
    volatile int result;
    int itemValue;
    Actor* actor;
    int count;
    item[0] = args[1].i;
    itemValue = *(int*)item;
    actor = cGOBJ_SOBJ_convert(args[0].p);
    if (actor->type == cHuman_mSubclassId) {
        count = cInventory_GetCount_charP(actor->items, itemValue);
    } else {
        count = 0;
    }
    result = count;
    return result;
}
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00175830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175830 */

/* merge_units: begin func_001758A0 */
#pragma push /* merge_units */
#pragma global_optimizer off
typedef struct Obj_P { char pad[0x4C]; int kind; char pad2[0x3528 - 0x50]; void* inv; } Obj_P;
#if 0 /* merge_units */
extern Obj_P* cGOBJ_SOBJ_convert(void* o);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((Obj_P *)cGOBJ_SOBJ_convert((a0))) /* merge_units */


extern void cInventory_Remove_charP_int(void* inv, int a, int b);
static inline void Do_001758A0(int b, int a, void* o)
{
    Obj_P* p = cGOBJ_SOBJ_convert(o);
    if (p->kind == cHuman_mSubclassId)
        cInventory_Remove_charP_int(p->inv, a, b);
}
int Script_PlayerRemoveItem(int* args)
{
    int b[1];
    int a[1];
    b[0] = args[2];
    a[0] = args[1];
    Do_001758A0(*(int*)b, *(int*)a, (void*)args[0]);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_001758A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001758A0 */

/* merge_units: begin func_00175910 */
#pragma push /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((Obj_P *)cGOBJ_SOBJ_convert((a0))) /* merge_units */
#pragma global_optimizer off

extern void cInventory_Add_charP_int(void* inv, int a, int b);
static inline void Do_00175910(int b, int a, void* o)
{
    Obj_P* p = cGOBJ_SOBJ_convert(o);
    if (p->kind == cHuman_mSubclassId)
        cInventory_Add_charP_int(p->inv, a, b);
}
int Script_PlayerAddItem(int* args)
{
    int b[1];
    int a[1];
    b[0] = args[2];
    a[0] = args[1];
    Do_00175910(*(int*)b, *(int*)a, (void*)args[0]);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00175910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175910 */

/* merge_units: begin func_00175980 */
#pragma push /* merge_units */
#pragma global_optimizer off
typedef struct Msg_SM {
    void* vtable;
    char base[0x1C];
    unsigned char kind;
    char pad[3];
    int count;
} Msg_SM;
typedef struct Ctl_SM { char pad[0x14]; unsigned char local; } Ctl_SM;
typedef struct Plr_SM { char pad[0x30]; Ctl_SM* ctl; char pad2[0x1B8 - 0x34]; int maxNpc; } Plr_SM;
extern char cMaxActiveNpcCountMsg_m_Name[];
#if 0 /* merge_units */
extern void cMaxActiveNpcCountMsg_dtor();
#endif /* merge_units */
void* cMaxActiveNpcCountMsg_dtor(void* self, short deleteFlag); /* merge_units */



extern void cMaxActiveNpcCountMsg_Clone();
extern void cMaxActiveNpcCountMsg_Pack();
extern void cMaxActiveNpcCountMsg_GetMsgId();
extern void cNetMsg_Pack();
void * const cMaxActiveNpcCountMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cMaxActiveNpcCountMsg_dtor, (void*)cMaxActiveNpcCountMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cMaxActiveNpcCountMsg_Pack, (void*)cMaxActiveNpcCountMsg_GetMsgId };
extern char cNetMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_SM* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_SM* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


static inline void SetMax(int n, Plr_SM* p)
{
    if (p->ctl->local) {
        p->maxNpc = n;
    } else {
        Msg_SM msg;
        cMessage_ctor_cMessageNameR(&msg, cMaxActiveNpcCountMsg_m_Name);
        msg.count = n;
        msg.vtable = ((char*)cMaxActiveNpcCountMsg_vtable);
        msg.kind = 8;
        QueueMessage_cMessageR_cSystemP_int(&msg, p->ctl, 0);
        msg.vtable = cNetMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
int Script_cPlayer_SetMaxActiveNpcCount(int* args)
{
    int n[1];
    n[0] = args[1];
    SetMax(*(int*)n, (Plr_SM*)args[0]);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00175980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175980 */

/* merge_units: begin func_00175A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cMaxActiveNpcCountMsg_dtor, cMaxActiveNpcCountMsg_vtable, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00175A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175A20 */

/* merge_units: begin func_00175A90 */
#pragma push /* merge_units */
typedef struct SoundMgr175 { char pad[0x6AC]; char timer[0x30]; float baseTime; } SoundMgr175;
typedef union ScriptArg_00175A90 { int i; float f; } ScriptArg_00175A90;

#if 0 /* merge_units */
extern SoundMgr175* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(SoundMgr175 **)&g_Hud) /* merge_units */


extern int nGlobalization_GetString_charP(int id);
extern void cHud_cHudTimer_ScheduleExpiration(void* timer, int obj, float time);

/* Script native: starts the player timer with the given time and optional target. */
int Script_cPlayer_SetTimer_2(ScriptArg_00175A90* args)
{
    int idArg[1];
    float timeArg[1];
    float time;
    int id;
    idArg[0] = args[2].i;
    *(int*)timeArg = args[1].i;
    time = *timeArg;
    id = *(int*)idArg ? nGlobalization_GetString_charP(*(int*)idArg) : 0;
    cHud_cHudTimer_ScheduleExpiration(g_Hud->timer, id, time + g_Hud->baseTime);
    return 0;
}
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00175A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175A90 */

/* merge_units: begin func_00175B00 */
#pragma push /* merge_units */
/* retail keeps the dead nGlobalization_GetString_charP arm of (t ? nGlobalization_GetString_charP(t) : 0) with a char* t propagated to $zero (beq $zero,$zero): opt_dead_code off */
#pragma opt_dead_code off
typedef struct SoundMgr175B { char pad[0x6AC]; char timer[0x30]; float baseTime; } SoundMgr175B;
typedef union ScriptArg175B { int i; float f; } ScriptArg175B;
#if 0 /* merge_units */
extern SoundMgr175B* g_Hud;
#endif /* merge_units */
#define g_Hud (*(SoundMgr175B **)&g_Hud) /* merge_units */



int Script_cPlayer_SetTimer(ScriptArg175B* args) { float timeArg[1]; float time; int id; *(int*)timeArg = args[1].i; time = *timeArg; { char* t = 0; id = t ? nGlobalization_GetString_charP((int)t) : 0; } cHud_cHudTimer_ScheduleExpiration(g_Hud->timer, id, time + g_Hud->baseTime); return 0; }
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00175B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175B00 */

/* merge_units: begin func_00175B60 */
#pragma push /* merge_units */
typedef struct Slot_P { int a0; int a4; int id; int ac; } Slot_P;
typedef struct Inv_P { Slot_P s[8]; } Inv_P;
typedef struct Plr_P { char pad[0x4C]; int kind; char pad2[0x3524 - 0x50]; Inv_P* inv; } Plr_P;
typedef struct GObj_P { char pad[0x30]; Plr_P* ctl; } GObj_P;
typedef struct Args_5B60 { GObj_P* o; unsigned char slot; } Args_5B60;
#if 0 /* merge_units */
extern void cPlayer_RemoveWeapon();
#endif /* merge_units */
void cPlayer_RemoveWeapon(); /* merge_units */



int Script_cPlayer_RemoveWeaponFromSlot(Args_5B60* args)
{
    unsigned char slot = args->slot;
    GObj_P* o = args->o;
    Plr_P* p = o->ctl;
    if (p && p->kind == cHuman_mSubclassId)
        cPlayer_RemoveWeapon(o, p->inv->s[slot].id, p);
    return 0;
}
static inline void merge_flush_func_00175B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175B60 */

/* merge_units: begin func_00175BC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Player component (cPlayer): script natives, type registration and setup.
 */

#include "player_types.h"

#if 0 /* merge_units */
extern void cPlayer_RemoveWeapon(char* self, int weapon);
#endif /* merge_units */
void cPlayer_RemoveWeapon(); /* merge_units */




int Script_cPlayer_RemoveWeapon(PlayerScriptArg* args) {
    int spill[1]; /* original stack temporary; the cast form keeps it in memory */
    int weapon;
    PlayerComponent* self;

    *(int*)(char*)spill = args[1].i;
    weapon = *(int*)(char*)spill;
    self = (PlayerComponent*)args[0].p;
    cPlayer_RemoveWeapon((char*)self, weapon);
    return 0;
}
static inline void merge_flush_func_00175BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175BC0 */

/* merge_units: begin func_00175BF0 */
#pragma push /* merge_units */
typedef struct Hum_5BF0 { char pad[0x4C]; int classKey; char pad50[0x3524 - 0x50]; void* inv; } Hum_5BF0;
typedef struct Obj_5BF0 { char pad[0x30]; Hum_5BF0* hum; } Obj_5BF0;
typedef struct Arg_5BF0 { Obj_5BF0* obj; int id; } Arg_5BF0;
typedef struct Wdb_5BF0 { char pad[0x13C]; int ok; } Wdb_5BF0;
#if 0 /* merge_units */
Wdb_5BF0* cWeaponDB_GetEntry(int, int);
#endif /* merge_units */
void* cWeaponDB_GetEntry(...); /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((Wdb_5BF0 *)cWeaponDB_GetEntry((int)(a0), (int)(a1))) /* merge_units */



int cWeapon_Add(void*, int, int, int, int, int);
extern int g_WeaponDatabase;
/* script: give the player a weapon when the weapon database entry is valid;
 * the id is staged through a stack slot (volatile) */
#pragma push
int Script_cPlayer_AddWeapon(Arg_5BF0* args)
{
    volatile int w[1];
    Hum_5BF0* h;
    int id;
    w[0] = args->id;
    h = args->obj->hum;
    id = w[0];
    if (h && h->classKey == cHuman_mSubclassId && cWeaponDB_GetEntry(g_WeaponDatabase, id)->ok)
        cWeapon_Add(h->inv, id, 1, 1, 0, 0);
    return 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_00175BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175BF0 */

/* merge_units: begin func_00175C80 */
#pragma push /* merge_units */
extern int cWeapon_Select(int, int);

int Script_cPlayer_ArmWeapon(int a0) {
    int loc[1];
    int a1, v0, v1;
    int cond;

    v0 = *(int*)((char*)a0 + 4);
    *(int*)(char*)loc = v0;
    v0 = *(int*)(char*)a0;
    a0 = *(int*)((char*)v0 + 48);
    cond = a0 == 0;
    a1 = *(int*)(char*)loc;
    if (cond) goto L00175CC0;
    v1 = *(int*)((char*)a0 + 76);
    v0 = cHuman_mSubclassId;
    cond = v1 != v0;
    if (cond) goto L00175CC0;
    a0 = *(int*)((char*)a0 + 13604);
    v0 = cWeapon_Select(a0, a1);
L00175CC0:;
    v0 = 0;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00175C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175C80 */

/* merge_units: begin func_00175CD0 */
#pragma push /* merge_units */
#pragma global_optimizer off

typedef struct Inv_P_00175CD0 { Slot_P s[8]; char pad[4]; unsigned char cur; } Inv_P_00175CD0;
typedef struct Plr_P_00175CD0 { char pad[0x4C]; int kind; char pad2[0x3524 - 0x50]; Inv_P_00175CD0* inv; } Plr_P_00175CD0;
typedef struct GObj_P_00175CD0 { char pad[0x30]; Plr_P_00175CD0* ctl; } GObj_P_00175CD0;
typedef struct Game_P { char pad[0x6A4]; Plr_P_00175CD0* player; } Game_P;
#if 0 /* merge_units */
extern Game_P* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Game_P **)&g_Hud) /* merge_units */



static inline Plr_P_00175CD0* AsPlayer(GObj_P_00175CD0* o) { Plr_P_00175CD0* p = o->ctl; if (p && p->kind == cHuman_mSubclassId) return p; return 0; }
static inline int ActiveId(Inv_P_00175CD0* inv) { unsigned char c = inv->cur; if (c != 6) return inv->s[c].id; return -1; }
static inline int GetW(GObj_P_00175CD0* o)
{
    int r = -1;
    Plr_P_00175CD0* p = o->ctl;
    if (p && p->kind == cHuman_mSubclassId)
        r = ActiveId(p->inv);
    return r;
}
int Script_cPlayer_GetActiveWeapon(GObj_P_00175CD0** args)
{
    int r[1];
    r[0] = GetW(args[0]);
    return *(int*)r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00175CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175CD0 */

/* merge_units: begin func_00175D30 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00175D30 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00175D30;

/* Virtual-call view of cPlayer: only the slots used here are named (vtable offset in comments). */
struct cPlayer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual int Team(); /* +0x68 */
};

/* Script native: returns cPlayer::Team() of args[0]. */
extern "C" int Script_cPlayer_Team(ScriptArg_00175D30* args)
{
    cPlayer* obj = (cPlayer*)args[0].p;
    volatile int result = obj->Team(); /* returned through a stack temporary */
    return result;
}
static inline void merge_flush_func_00175D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175D30 */

/* merge_units: begin func_00175D60 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char g_Hud[];
#endif /* merge_units */
#define g_Hud (*(char (*)[])&g_Hud) /* merge_units */




extern int cSystem_SOBJ_convert(int);
extern void GuiGameScreen_SetMenuReceiver(int, int);

int Script_cPlayer_SetMenuReceiver(int a0) {
    int a1, v0, v1;
    int cond;

    a0 = *(int*)((char*)a0 + 4);
    v0 = cSystem_SOBJ_convert(a0);
    v1 = *(int*)(char*)g_Hud;
    a0 = *(int*)((char*)v1 + 1700);
    cond = a0 == 0;
    a1 = v0;
    if (cond) goto L00175D90;
    GuiGameScreen_SetMenuReceiver(a0, a1);
L00175D90:;
    v0 = 0;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00175D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175D60 */

/* merge_units: begin func_00175DA0 */
#pragma push /* merge_units */
#pragma global_optimizer off
typedef struct Game_P_00175DA0 { char pad[0x6A4]; void* player; } Game_P_00175DA0;
#if 0 /* merge_units */
extern Game_P_00175DA0* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Game_P_00175DA0 **)&g_Hud) /* merge_units */





extern void GuiGameScreen_SetMenuTitle(void* p, int v);
static inline void Call_00175DA0(int v)
{
    void* p = g_Hud->player;
    if (p)
        GuiGameScreen_SetMenuTitle(p, v);
}
int Script_cPlayer_SetMenuTitle(int* args)
{
    int v[1];
    v[0] = args[1];
    Call_00175DA0(*(int*)v);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00175DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175DA0 */

/* merge_units: begin func_00175DE0 */
#pragma push /* merge_units */
#define g_Hud (*(Game_P_00175DA0 **)&g_Hud) /* merge_units */
#pragma global_optimizer off


extern void GuiGameScreen_AddMenuChoice(void* p, int v);
static inline void Call_00175DE0(int v)
{
    void* p = g_Hud->player;
    if (p)
        GuiGameScreen_AddMenuChoice(p, v);
}
int Script_cPlayer_AddMenuChoice(int* args)
{
    int v[1];
    v[0] = args[1];
    Call_00175DE0(*(int*)v);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00175DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175DE0 */

/* merge_units: begin func_00175E20 */
#pragma push /* merge_units */
#pragma global_optimizer off

typedef struct Game_P_00175E20 { char pad[0x6A4]; Plr_P* player; } Game_P_00175E20;
#if 0 /* merge_units */
extern Game_P_00175E20* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Game_P_00175E20 **)&g_Hud) /* merge_units */




static inline Plr_P* AsPlayer_00175E20(GObj_P* o) { Plr_P* p = o->ctl; return (p && p->kind == cHuman_mSubclassId) ? p : 0; }
extern void GuiGameScreen_BeginChooseMenu(Plr_P* pl, Plr_P* who);
int Script_cPlayer_LaunchChooseMenu(GObj_P** args)
{
    GObj_P* o = args[0];
    Plr_P* pl = g_Hud->player;
    if (pl)
        GuiGameScreen_BeginChooseMenu(pl, AsPlayer_00175E20(o));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00175E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175E20 */

/* merge_units: begin func_00175E80 */
#pragma push /* merge_units */
extern int D_004EE788;     /* cPlayer class type id */
extern int D_004EE790;     /* cPlayer script type */
extern char gScriptInterpreter[];
extern unsigned char cDME_m_bIsMultiplayer;
extern int cGOBJ_SOBJ_toInt(void*);
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
#if 0 /* merge_units */
extern int cWeapon_Select(void* inventory, int a1);
#endif /* merge_units */
#define cWeapon_Select(a0, a1) (cWeapon_Select((int)(a0), (a1))) /* merge_units */




extern int* cOutOfAmmoMsg_SOBJ_getClassId(void);
extern void* cNPC_SOBJ_convert(int handle);
#if 0 /* merge_units */
extern void cHuman_SetInvulnerable(PlayerActor* actor, int invulnerable);
#endif /* merge_units */
#define cHuman_SetInvulnerable(a0, a1) (cHuman_SetInvulnerable((void *)(a0), (a1))) /* merge_units */


extern int* cNotifyCheckpointMsg_SOBJ_getClassId(void);
extern int* cGameGobjController_SOBJ_getClassId(void);
extern int* cTimerExpiredMsg_SOBJ_getClassId(void);
extern void cPlayerControls_NetSelectNextWeapon(PlayerInputState* input, PlayerActor* actor);
extern int cScriptBase_declareMsgUse(int type, int messageType);
extern void cScriptBase_declareParent(int type, int parentType);
extern int* cDamageMsg_SOBJ_getClassId(void);

int Script_cPlayer_RestoreBody(void) {
    return 0;
}

int Script_cPlayer_SwitchBodies(PlayerScriptArg* args) {
    cNPC_SOBJ_convert(args[1].i);
    return 0;
}

int Script_cPlayer_SetInvulnerable(PlayerScriptArg* args) {
    int flag = args[1].i;

    cHuman_SetInvulnerable(((PlayerComponent*)args[0].p)->actor, (unsigned int)0 < (unsigned int)flag);
    return 0;
}

int Script_cPlayer_GetPlayerObject(PlayerScriptArg* args) {
    return cGOBJ_SOBJ_toInt(((PlayerComponent*)args[0].p)->actor);
}

/* Registers the cPlayer script type under its parent and adds its message types. */
int cPlayer_SOBJ_init(void) {
    int* type;

    type = cGameGobjController_SOBJ_getClassId();
    cScriptBase_declareParent(D_004EE790, *type);
    type = cNotifyCheckpointMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(D_004EE790, *type);
    type = cTimerExpiredMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(D_004EE790, *type);
    type = cDamageMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(D_004EE790, *type);
    type = cOutOfAmmoMsg_SOBJ_getClassId();
    return cScriptBase_declareMsgUse(D_004EE790, *type);
}

/* volatile mirrors the original stack temporary. */
int cPlayer_SOBJ_toInt(int obj) {
    volatile int tmp = obj;
    return tmp;
}

void* cPlayer_SOBJ_convert(void* self) {
    return self;
}

int* cPlayer_SOBJ_getClassId(void) {
    return &D_004EE788;
}

int cPlayer_getSOBJClassId(void) {
    return D_004EE788;
}

int cPlayer_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

/*
 * For an NPC-class actor: calls cWeapon_Select on its inventory (a1 is passed
 * through) and, when the cDME_m_bIsMultiplayer flag is set, cPlayerControls_NetSelectNextWeapon on the input state.
 */
void cPlayer_SelectWeapon(PlayerComponent* self, int a1) {
    PlayerActor* actor = self->actor;

    if (actor != 0 && actor->classToken == cHuman_mSubclassId) {
        cWeapon_Select(actor->inventory, a1);
        if (cDME_m_bIsMultiplayer != 0) {
            cPlayerControls_NetSelectNextWeapon(&self->input, actor);
        }
    }
}
#undef cWeapon_Select /* merge_units */
#undef cHuman_SetInvulnerable /* merge_units */
static inline void merge_flush_func_00175E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175E80 */

/* merge_units: begin func_00176060 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
char * cWeaponDB_GetEntry(int);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0) ((char *)cWeaponDB_GetEntry((int)(a0))) /* merge_units */



int cWeapon_RemoveWeapon(char * , int, int, int, int);
int cWeapon_GetWeaponSlot(int);

void cPlayer_RemoveWeapon(char * arg0, int arg1) {
    int temp_a2;
    int temp_v0;
    int var_a1;
    char * temp_a0;
    char * temp_s1;

    temp_s1 = (char *)(F_(arg0, 0x30, int));
    if ((temp_s1 != NULL) && (F_(temp_s1, 0x4C, int) == cHuman_mSubclassId) && (F_(cWeaponDB_GetEntry(g_WeaponDatabase), 0x13C, int) != 0)) {
        temp_v0 = cWeapon_GetWeaponSlot(arg1);
        temp_a0 = (char *)(F_(temp_s1, 0x3524, int));
        temp_a2 = temp_v0 & 0xFF;
        var_a1 = temp_v0;
        if (arg1 == F_((char *)(temp_a2 * 0x10) + (int)temp_a0, 0x8, int)) {
            if ((temp_a2 == 0) && (arg1 == F_(temp_a0, 0x18, int))) {
                var_a1 = 1;
            }
            cWeapon_RemoveWeapon(temp_a0, var_a1, 1, 0, 0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_00176060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176060 */

/* merge_units: begin func_00176110 */
#pragma push /* merge_units */
#pragma global_optimizer off

typedef struct Inv_P_00176110 { Slot_P s[8]; char pad[4]; unsigned char cur; } Inv_P_00176110;
typedef struct Plr_P_00176110 { char pad[0x4C]; int kind; char pad2[0x3524 - 0x50]; Inv_P_00176110* inv; } Plr_P_00176110;
typedef struct GObj_P_00176110 { char pad[0x30]; Plr_P_00176110* ctl; } GObj_P_00176110;
typedef struct Game_P_00176110 { char pad[0x6A4]; Plr_P_00176110* player; } Game_P_00176110;
#if 0 /* merge_units */
extern Game_P_00176110* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Game_P_00176110 **)&g_Hud) /* merge_units */



static inline Plr_P_00176110* AsPlayer_00176110(GObj_P_00176110* o) { Plr_P_00176110* p = o->ctl; if (p && p->kind == cHuman_mSubclassId) return p; return 0; }
static inline int ActiveId_00176110(Inv_P_00176110* inv) { unsigned char c = inv->cur; if (c != 6) return inv->s[c].id; return -1; }
int cPlayer_GetActiveWeapon(GObj_P_00176110* o)
{
    int r = -1;
    Plr_P_00176110* p = o->ctl;
    if (p && p->kind == cHuman_mSubclassId)
        r = ActiveId_00176110(p->inv);
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00176110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176110 */

/* merge_units: begin func_00176160 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char g_Hud[];
#endif /* merge_units */
#define g_Hud (*(char (*)[])&g_Hud) /* merge_units */




void cPlayer_SetMenuReceiver(void) {
    int a0, a1, v1;
    int cond;

    v1 = *(int*)(char*)g_Hud;
    a0 = *(int*)((char*)v1 + 1700);
    cond = a0 == 0;
    if (cond) goto L00176188;
    GuiGameScreen_SetMenuReceiver(a0, a1);
L00176188:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00176160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176160 */

/* merge_units: begin func_001761A0 */
#pragma push /* merge_units */
typedef struct Game_P_001761A0 { char pad[0x6A4]; void* player; } Game_P_001761A0;
#if 0 /* merge_units */
extern Game_P_001761A0* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Game_P_001761A0 **)&g_Hud) /* merge_units */



void cPlayer_AddMenuChoice_2(int unused, int v)
{
    void* p = g_Hud->player;
    if (p)
        GuiGameScreen_AddMenuChoice(p, v);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_001761A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001761A0 */

/* merge_units: begin func_001761E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char g_Hud[];
#endif /* merge_units */
#define g_Hud (*(char (*)[])&g_Hud) /* merge_units */





extern void GuiGameScreen_SetChooseMenuDefault(int, int);

void cPlayer_SetMenuDefault(void) {
    int a0, a1, v1;
    int cond;

    v1 = *(int*)(char*)g_Hud;
    a0 = *(int*)((char*)v1 + 1700);
    cond = a0 == 0;
    if (cond) goto L00176208;
    GuiGameScreen_SetChooseMenuDefault(a0, a1);
L00176208:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_001761E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001761E0 */

/* merge_units: begin func_00176220 */
#pragma push /* merge_units */
typedef struct Game_P_00176220 { char pad[0x6A4]; void* player; } Game_P_00176220;
#if 0 /* merge_units */
extern Game_P_00176220* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Game_P_00176220 **)&g_Hud) /* merge_units */



void cPlayer_SetMenuTitle_2(int unused, int v)
{
    void* p = g_Hud->player;
    if (p)
        GuiGameScreen_SetMenuTitle(p, v);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00176220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176220 */

/* merge_units: begin func_00176260 */
#pragma push /* merge_units */
#define g_Hud (*(Game_P_00176220 **)&g_Hud) /* merge_units */
#pragma global_optimizer off

static inline Plr_P* AsPlayer_00176260(GObj_P* o) { Plr_P* p = o->ctl; return (p && p->kind == cHuman_mSubclassId) ? p : 0; }
void cPlayer_LaunchChooseMenu_2(GObj_P* o)
{
    Plr_P* pl = g_Hud->player;
    if (pl)
        GuiGameScreen_BeginChooseMenu(pl, AsPlayer_00176260(o));
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00176260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176260 */

/* merge_units: begin func_001762C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cBackpack_AutoPickup(void* o, void* c);
void* cPickupMenu_ctor(void* p, void* s, void* o, void* c, int a, int b);
}
typedef struct L_62C0 { void* first; } L_62C0;
typedef struct Game_62C0 { char pad[0x54]; L_62C0* list; } Game_62C0;
#if 0 /* merge_units */
extern "C" Game_62C0* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Game_62C0 **)&g_Hud) /* merge_units */





typedef struct Obj_62C0 { char pad[0x2F2]; unsigned char flag; } Obj_62C0;
typedef struct S_62C0 {
    char pad[0x30]; void* ctl;
    char pad2[0x178 - 0x34]; void* fx; unsigned char on;
    char pad3[0x184 - 0x17D]; int x184;
    char pad4[0x1BC - 0x188]; unsigned char reset;
} S_62C0;
extern "C" void cPlayer_BeginPickup(S_62C0* self, Obj_62C0* o)
{
    void* c = self->ctl;
    if (self->reset) {
        self->reset = 0;
        cBackpack_AutoPickup(o, c);
    }
    if (self->on && !self->fx) {
        void* p;
        void* s;
        if (!o->flag)
            o->flag = 1;
        s = g_Hud->list->first;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0xB8, "player.cc", 0x27A);
        }
        if (p)
            p = cPickupMenu_ctor(p, s, o, c, self->x184 <= 0, 0);
        self->fx = p;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_001762C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001762C0 */

/* merge_units: begin func_00176400 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V { float x, y, z, w; } __attribute__((aligned(16)));
struct Mtx { V r[4]; };
struct Src {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    char pad4[0xC]; Mtx xform; unsigned char dirty;
};
struct Owner_76400 { char pad[0x50]; Src* src; };
struct P_76400 { char pad[0x30]; char* p30; char pad34[0x1A0 - 0x34]; Owner_76400* x1A0; };
extern "C" void cMan_GetGunBarrelMatrix(Mtx* out, void* p, unsigned char f);
static inline Mtx* GetXform(Src* s) {
    if (s->dirty) s->Refresh();
    return &s->xform;
}
static inline void GQ(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void VC(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void MulV(V* o, Mtx* m, V* v) {
    asm {
        lqc2 vf8, 0x0(v)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(o)
    }
}
/* cPlayer_GetBulletDir: muzzle/eye frame (else branch is cNPC_GetBulletDir, npc_14F380.c) */
extern "C" int cPlayer_GetBulletDir(P_76400* self, Mtx* out, int flag, int eye)
{
    char* p = self->p30;
    if (eye) {
        V u;
        GQ(out, GetXform(self->x1A0->src));
        u.x = 0.0f; u.y = 1.0f; u.z = 0.0f; u.w = 1.0f;
        MulV(&u, out, &u);
        VC(&out->r[3], &u);
    } else {
        Mtx tmp;
        __int128 qa; __int128 qb; Mtx* s;
        unsigned short f;
        if (flag) f = 1; else f = 0;
        { char* q = p + 0x60; cMan_GetGunBarrelMatrix(&tmp, q, f); }
        s = &tmp;
        asm {
            .set noreorder
            lq qa, 0x0(s)
            lq qb, 0x10(s)
            sq qa, 0x0(out)
            lq qa, 0x20(s)
            sq qb, 0x10(out)
            lq qb, 0x30(s)
            sq qa, 0x20(out)
            sq qb, 0x30(out)
            .set reorder
        }
    }
    return 1;
}
static inline void merge_flush_func_00176400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176400 */

/* merge_units: begin func_00176540 */
#pragma push /* merge_units */
extern void* cGameSystem_GetAgentData(void* agents, int index);
extern char gGameSystem[];
extern void cPlayerControls_HandleDeath(PlayerInputState* input);
extern void cAgentData_AddScore(void* agent, int a1, int a2);

void cPlayer_NoticeDeath(PlayerComponent* self) {
    cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 8, 1);
    cPlayerControls_HandleDeath(&self->input);
}
static inline void merge_flush_func_00176540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176540 */

/* merge_units: begin func_00176590 */
#pragma push /* merge_units */
typedef struct A2P176 { char pad[0x1AC]; float f1AC; } A2P176;
void cPlayer_v1E(A2P176* p, float x) {
    if (!(x <= p->f1AC)) p->f1AC = x;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00176590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176590 */

/* merge_units: begin func_001765B0 */
#pragma push /* merge_units */
typedef struct S1765B0 { char pad[0x30]; char* obj; char pad2[0x1A8 - 0x34]; float maxv; } S1765B0;
#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */




#if 0 /* merge_units */
extern char* nGlobalization_GetString_charP(char* key);
#endif /* merge_units */
#define nGlobalization_GetString_charP(a0) ((char *)nGlobalization_GetString_charP((int)(a0))) /* merge_units */



extern void cHud_SetCallout(int a, char* b, char* c, int d, int e, int f, float g, float h);
void cPlayer_NoticeThreat_cGobjControllerP_int_float_int(S1765B0* p, int a1, int a2, int flag, float v)
{
    if (v > p->maxv) {
        p->maxv = v;
    }
    if (flag == 0 && v > 0.5f) {
        char* s;
        int d;
        d = g_Hud;
        s = p->obj + 0xC;
        cHud_SetCallout(d, s, nGlobalization_GetString_charP("headshot"), 0, 0, 0, 0.1f, 1.0f);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_001765B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001765B0 */

/* merge_units: begin func_00176660 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct Pri_76660 {
    int cur;
    int w[1];
    int Test(int i) { return ((w[i / 32] >> (i & 31)) & 1) != 0; }
    void Update() {
        int i = 11;
        while (i >= 0 && !Test(i))
            i--;
        if (!Test(i))
            cur = -1;
        else
            cur = i;
    }
    void Set(int i) { w[i / 32] |= 1 << (i & 31); Update(); }
    void Clear(int i) { w[i / 32] &= ~(1 << (i & 31)); Update(); }
};
struct Q_76660 { int type; unsigned char a; unsigned char b; char pad6[2]; void* vt; void* obj; };
struct Msg_76660 { char pad[0x24]; int id; };
struct PC_76660 {
    char pad0[0x50];
    char input[0x40];
    Pri_76660 pri;
    char pad98[0x110 - 0x98];
    char h110[8];
    char h118[0x13C - 0x118];
    char f13C[4];
};
extern "C" {
extern void* g_Fader;
extern char cCBData_vtable[];
extern char D_004D9DC0[];
extern char D_0049CAE8[];
void nCallback_SetCallback(Q_76660* q);
void cScreenFader_StartFade(float, void*, int);
int cSafePtr_cGOBJ_opAssign_cGOBJP(void*, int);
#if 0 /* merge_units */
void cLList_cSafePtr_cGOBJ_Clear(void*);
#endif /* merge_units */
struct Container; /* merge_units */
void cLList_cSafePtr_cGOBJ_Clear(Container* self); /* merge_units */
#define cLList_cSafePtr_cGOBJ_Clear(a0) (cLList_cSafePtr_cGOBJ_Clear((Container *)(a0))) /* merge_units */


void cPlayerControls_HandleRespawn(void*);
}
static inline void Init_76660(Q_76660* q, void* obj)
{
    q->vt = cCBData_vtable;
    q->a = 1;
    q->type = 0xF;
    q->b = 0;
    q->vt = D_004D9DC0;
    q->obj = obj;
}
extern "C" int cPlayer_HandleCASEvent(PC_76660* self, Msg_76660* msg)
{
    switch (msg->id) {
    case 2:
        self->pri.Set(4);
        self->pri.Set(2);
        break;
    case 3:
        self->pri.Clear(2);
        break;
    case 4:
        self->pri.Clear(4);
        self->pri.Set(3);
        break;
    case 5:
        self->pri.Clear(3);
        break;
    case 6:
        self->pri.Set(7);
        break;
    case 7:
        self->pri.Clear(7);
        break;
    case 8:
    case 9:
    case 11:
        break;
    case 10:
        self->pri.Set(6);
        break;
    case 12:
        self->pri.Clear(6);
        break;
    case 16: {
        Q_76660* q;
        cScreenFader_StartFade(1.0f, g_Fader, 2);
        {
            AllocGuard guard;
            q = (Q_76660*)cMemMan_Allocate(0, 0x10, D_0049CAE8, 0x204);
        }
        if (q)
            Init_76660(q, self);
        nCallback_SetCallback(q);
        cSafePtr_cGOBJ_opAssign_cGOBJP(self->h110, cSafePtr_cGOBJ_opAssign_cGOBJP(self->h118, 0));
        cLList_cSafePtr_cGOBJ_Clear(self->f13C);
        break;
    }
    case 17:
        cPlayerControls_HandleRespawn(self->input);
        break;
    default:
        return 0;
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cLList_cSafePtr_cGOBJ_Clear /* merge_units */
static inline void merge_flush_func_00176660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176660 */

/* merge_units: begin func_00176E60 */
#pragma push /* merge_units */
typedef struct S_6E60 { int a; int b; void* vt; } S_6E60;
#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


S_6E60* cCBData_dtor(S_6E60* self, short flag)
{
    if (self) {
        self->vt = cCBData_vtable;
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00176E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176E60 */

/* merge_units: begin func_00176EB0 */
#pragma push /* merge_units */
typedef struct Container { int unk0; int unk4; int unk8; } Container;

extern void std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(int* out, Container* self, int* value, int** where);

/* Calls std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter with the container's +8 value and a pointer to its +4 field. */
void cLList_cSafePtr_cGOBJ_Clear(Container* self)
{
    int result;
    int value;
    int* where;
    where = &self->unk4;
    value = self->unk8;
    std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&result, self, &value, &where);
}
static inline void merge_flush_func_00176EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00176EB0 */
