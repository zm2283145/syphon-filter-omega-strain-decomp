/*
 * SFOGame/Source/player: 7 files, 00175400-00175700
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00175400 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Plr_5400 { char pad[0x4C]; int kind; char pad2[0x33B4 - 0x50]; int bodies; } Plr_5400;
#if 0 /* merge_units */
extern Plr_5400* cNetObj_GetPlayer(int i);
#endif /* merge_units */
void* cNetObj_GetPlayer(int); /* merge_units */
#define cNetObj_GetPlayer(a0) ((Plr_5400 *)cNetObj_GetPlayer((a0))) /* merge_units */

extern int g_HumanActorClassKey;
int Script_SetPlayerBodies(int* args)
{
    unsigned char f = ((unsigned char)(args[0] != 0) != 0) ^ 1;
    int i;
    for (i = 0; i < 4; i++) {
        Plr_5400* p = cNetObj_GetPlayer(i);
        if (p && p->kind == g_HumanActorClassKey)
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


extern void cHuman_SetInvulnerable(C3Ent175480* e, int on);
int Script_SetPlayerInvulnerability(int* args)
{
    int on = args[0] != 0;
    int i;
    C3Ent175480* e;
    for (i = 0; i < 4; i++) {
        e = cNetObj_GetPlayer(i);
        if (e != 0 && e->team == g_HumanActorClassKey) {
            cHuman_SetInvulnerable(e, on);
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetObj_GetPlayer /* merge_units */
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
extern char D_004F80A8[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cRestoreBodyMsg_dtor();
#endif /* merge_units */
void* cRestoreBodyMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cRestoreBodyMsg_Clone();
extern void cRestoreBodyMsg_Pack();
void * const D_004DC7D0[8] = { (void*)0x0, (void*)0x0, (void*)cRestoreBodyMsg_dtor, (void*)cRestoreBodyMsg_Clone, (void*)cRestoreBodyMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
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
    if (p->kind == g_HumanActorClassKey) {
        Msg_RB m1;
        Msg_RB m2;
        cMessage_ctor_cMessageNameR(&m1, D_004F80A8);
        m1.vtable = ((char*)D_004DC7D0);
        m1.a = p->id;
        m1.kind = 0x15;
        m1.x1C = 0x40;
        cMessage_ctor_cMessageNameR(&m2, D_004F80A8);
        m2.vtable = ((char*)D_004DC7D0);
        m2.a = p->id;
        QueueMessage_cMessageR_cSystemP_int(&m2, p, 0);
        m2.vtable = ((char*)D_004DC7D0);
        cMessage_dtor(&m2, 0);
        m1.vtable = ((char*)D_004DC7D0);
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

DEFINE_VTABLE_BASE_DTOR_PV(cRestoreBodyMsg_dtor, D_004DC7D0, cMessage_dtor)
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
extern char D_004F80B8[];
#if 0 /* merge_units */
extern void cSwitchBodiesMsg_dtor();
#endif /* merge_units */
void* cSwitchBodiesMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cSwitchBodiesMsg_Clone();
extern void cSwitchBodiesMsg_Pack();
void * const D_004DC7F0[8] = { (void*)0x0, (void*)0x0, (void*)cSwitchBodiesMsg_dtor, (void*)cSwitchBodiesMsg_Clone, (void*)cSwitchBodiesMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_SB* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_SB* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


extern GObj_SB* cNPC_SOBJ_convert(void* o);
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
    if (a->kind == g_HumanActorClassKey && bp->kind == g_HumanActorClassKey) {
        Msg_SB msg;
        cMessage_ctor_cMessageNameR(&msg, D_004F80B8);
        msg.vtable = ((char*)D_004DC7F0);
        msg.a = a->id;
        msg.b = b->ctl->id;
        msg.kind = 0x15;
        msg.x1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&msg, a, 0);
        msg.vtable = ((char*)D_004DC7F0);
        cMessage_dtor(&msg, 0);
    }
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00175630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175630 */

/* merge_units: begin func_00175700 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cSwitchBodiesMsg_dtor, D_004DC7F0, cMessage_dtor)
static inline void merge_flush_func_00175700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175700 */

/* merge_units: begin func_00175760 */
#pragma push /* merge_units */
extern void* const D_004DC7F0[];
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
    if (a->kind == g_HumanActorClassKey && bp->kind == g_HumanActorClassKey) {
        Msg_SB msg;
        cMessage_ctor_cMessageNameR(&msg, D_004F80B8);
        msg.vtable = ((char*)D_004DC7F0);
        msg.a = a->id;
        msg.b = b->ctl->id;
        msg.kind = 0x15;
        msg.x1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&msg, a, 0);
        msg.vtable = ((char*)D_004DC7F0);
        cMessage_dtor(&msg, 0);
    }
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00175760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175760 */
