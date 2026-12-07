/*
 * SFOGame/Source/tank: 12 files, 00282990-00282C90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00282990 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004A9540[] = "tank.hh"; }
DEFINE_NET_MSG_CLONE(cNetUpdateTankMsg_Clone, 0x30, D_004A9540, 0xCD, D_004DCF50,
                     NMC_B(0x24); NMC_W(0x28); (*(float*)((char*)p + (0x2C)) = *(float*)((char*)self + (0x2C))))
static inline void merge_flush_func_00282990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282990 */

/* merge_units: begin func_00282AB0 */
#pragma push /* merge_units */
#include "tank_types.h"

typedef struct TankBody {
    char pad[0x40];
    float hitpoints;
} TankBody;

typedef struct Tank {
    char pad[0x60];
    TankBody* body;
} Tank;

typedef struct TankArgs {
    Tank* obj;
} TankArgs;

/* Script native: cTank.GetHitpoints - returns the body's hitpoints truncated to int. */
int Script_cTank_GetHitpoints(TankArgs* args) {
    volatile int hp = args->obj->body->hitpoints;
    return hp;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00282AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282AB0 */

/* merge_units: begin func_00282AE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTank script class: script natives, type registration and turret helpers.
 */


extern int cGOBJ_SOBJ_toInt(void*);

int Script_cTank_GetGobj(TankScriptArg* args) {
    return cGOBJ_SOBJ_toInt(((cTank*)args[0].p)->gobj);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00282AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282AE0 */

/* merge_units: begin func_00282AF0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Sub282AF0 { char p[0x54]; unsigned char b54; };
struct Tank282AF0 { char p[0x6C]; Sub282AF0* sub; };
struct Msg282AF0 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[3]; int f28; int f2C; };
extern "C" {
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
extern char D_00506260[];
extern char D_004DCF50[];
extern char D_004DCF10[];
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
}
static inline int IsAuth282AF0(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
extern "C" int Script_cTank_StopFiring(Tank282AF0** args) {
    Tank282AF0* self = args[0];
    if (self->sub) self->sub->b54 = 1;
    if (g_IsMultiplayer && IsAuth282AF0()) {
        Msg282AF0 m;
        cMessage_ctor_cMessageNameR(&m, D_00506260);
        m.vtable = D_004DCF50;
        m.b24 = 4;
m.b20 = 4;
m.f1C = 0x40;
m.f2C = 0;
m.f28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = D_004DCF10;
        cMessage_dtor(&m, 0);
    }
    return 0;
}
static inline void merge_flush_func_00282AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282AF0 */

/* merge_units: begin func_00282BB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tank_reset.h"

/* Script binding: reset the tank in the first argument. */
extern "C" int Script_cTank_Reset(TankResetTank** args) { TankReset_Do(*args); return 0; }
static inline void merge_flush_func_00282BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282BB0 */

/* merge_units: begin func_00282C00 */
#pragma push /* merge_units */
typedef struct Obj60 {
    char pad[0xC];
    int id;
    char pad2[0x50];
    void* target;
} Obj60;

/* Small notification message built on the stack. */
typedef struct NotifyMsg {
    void* vtable;
    char pad04[0x18];
    int size;           /* 0x1C */
    unsigned char kind; /* 0x20 */
    char pad21[3];
    Obj60* sender;      /* 0x24 */
    int id;             /* 0x28 */
    int pad2C;
} NotifyMsg;

extern int g_NetCreateTankMsgKey;
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetCreateTankMsg_dtor();
#endif /* merge_units */
void* cNetCreateTankMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cNetCreateTankMsg_Clone();
extern void cNetCreateTankMsg_Pack();
extern void cNetCreateTankMsg_GetMsgId();
extern void cNetMsg_Pack();
void * const cNetCreateTankMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetCreateTankMsg_dtor, (void*)cNetCreateTankMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetCreateTankMsg_Pack, (void*)cNetCreateTankMsg_GetMsgId };

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



/* Sends a notification message (kind 4) about this object to its target. */
int Script_cTank_NetCreate(Obj60** args) {
    Obj60* o = *args;
    NotifyMsg msg;
    int* idField;
    cMessage_ctor_cMessageNameR(&msg, &g_NetCreateTankMsgKey);
    idField = &msg.id;
    msg.vtable = (void*)cNetCreateTankMsg_vtable;
    *idField = -1;
    msg.sender = o;
    *idField = o->id;
    msg.kind = 4;
    msg.size = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&msg, o->target, 0);
    msg.vtable = D_004DCF10;
    cMessage_dtor(&msg, 0);
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00282C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282C00 */

/* merge_units: begin func_00282C90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cNetCreateTankMsg_dtor, cNetCreateTankMsg_vtable, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_00282C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282C90 */

/* merge_units: begin func_00282D00 */
#pragma push /* merge_units */
extern int cGOBJ_SetHitpoints(void* gobj, int hitpoints, int unk);

int Script_cTank_SetHitpoints(TankScriptArg* args) {
    volatile int hitpoints = args[1].i; /* mirrors the original stack temporary */
    cGOBJ_SetHitpoints(((cTank*)args[0].p)->gobj, hitpoints, 0);
    return 0;
}
static inline void merge_flush_func_00282D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282D00 */

/* merge_units: begin func_00282D40 */
#pragma push /* merge_units */
typedef struct Ang2D40 { char pad[0x50]; float cone; } Ang2D40;
typedef struct Tank2D40 { char pad[0x6C]; Ang2D40* angles; } Tank2D40;
typedef union Arg2D40 { int i; Tank2D40* p; } Arg2D40;
int Script_cTank_SetFiringCone(Arg2D40* args) {
    float deg[1];
    Ang2D40* a;
    float d;
    *(int*)deg = args[1].i;
    a = args[0].p->angles;
    d = deg[0];
    if (a) {
        a->cone = 0.017453292f * d;
    }
    return 0;
}
static inline void merge_flush_func_00282D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282D40 */

/* merge_units: begin func_00282D90 */
#pragma push /* merge_units */
int Script_cTank_SetTurretAccel(TankScriptArg* args) {
    volatile int bits = args[1].i; /* mirrors the original stack temporary */
    cTankTurret* turret = ((cTank*)args[0].p)->turret;
    float accel = *(float*)&bits;

    if (turret != 0) {
        turret->accel = accel;
    }
    return 0;
}
static inline void merge_flush_func_00282D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282D90 */

/* merge_units: begin func_00282DC0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

typedef struct Ang2DC0 { char pad[0x68]; int weapon; int weaponId; } Ang2DC0;
typedef struct Tank2DC0 { char pad[0x6C]; Ang2DC0* angles; } Tank2DC0;
typedef union Arg2DC0 { int i; Tank2DC0* p; } Arg2DC0;
extern int g_WeaponDatabase;
#if 0 /* merge_units */
extern int cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((int)cWeaponDB_GetEntry((void *)(a0), (a1))) /* merge_units */


int Script_cTank_SetWeapon(Arg2DC0* args) {
    volatile int id = args[1].i;
    Ang2DC0* a = args[0].p->angles;
    int i = id;
    if (a) {
        int db = g_WeaponDatabase;
        a->weaponId = i;
        a->weapon = cWeaponDB_GetEntry(db, i);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_00282DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282DC0 */

/* merge_units: begin func_00282E10 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Gun282E10 { VPAD32(a) VPAD16(b) VPAD16(c) VPAD2(d) VPAD1(e) virtual void Fire(); virtual void Arm(int on); };
struct Sub282E10 { Gun282E10* gun; };
struct Tank282E10 { char p[0x60]; Gun282E10* turret; char p64[8]; Sub282E10* sub; };
struct Msg282E10 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[3]; int f28; float f2C; };
extern "C" {
void cNIEventBase_SetSpeed(Gun282E10*, float);

}
static inline int IsAuth282E10(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
union Arg282E10 { int i; float f; void* p; };
extern "C" int Script_cTank_Move(Arg282E10* args) {
    float v;
Gun282E10* t;
Tank282E10* self;
int tmp;
    tmp = args[1].i;
    v = *(float*)&tmp;
    self = (Tank282E10*)args[0].p;
    t = self->turret;
    cNIEventBase_SetSpeed(t, v);
    t->Fire();
    if (self->sub) self->sub->gun->Arm(1);
    if (g_IsMultiplayer && IsAuth282E10()) {
        Msg282E10 m;
        cMessage_ctor_cMessageNameR(&m, D_00506260);
        m.vtable = D_004DCF50;
        m.f28 = 0;
        m.b24 = 1;
        m.f2C = v;
        m.b20 = 4;
        m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = D_004DCF10;
        cMessage_dtor(&m, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00282E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282E10 */
