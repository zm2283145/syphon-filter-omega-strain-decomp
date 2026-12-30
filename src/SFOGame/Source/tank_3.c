/*
 * SFOGame/Source/tank: 72 files, 00282990-00287C40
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
DEFINE_NET_MSG_CLONE(cNetUpdateTankMsg_Clone, 0x30, D_004A9540, 0xCD, cNetUpdateTankMsg_vtable,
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
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
extern char cNetUpdateTankMsg_m_Name[];
extern char cNetUpdateTankMsg_vtable[];
extern char cNetMsg_vtable[];
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
}
static inline int IsAuth282AF0(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" int Script_cTank_StopFiring(Tank282AF0** args) {
    Tank282AF0* self = args[0];
    if (self->sub) self->sub->b54 = 1;
    if (cDME_m_bIsMultiplayer && IsAuth282AF0()) {
        Msg282AF0 m;
        cMessage_ctor_cMessageNameR(&m, cNetUpdateTankMsg_m_Name);
        m.vtable = cNetUpdateTankMsg_vtable;
        m.b24 = 4;
m.b20 = 4;
m.f1C = 0x40;
m.f2C = 0;
m.f28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = cNetMsg_vtable;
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

extern int cNetCreateTankMsg_m_Name;
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetCreateTankMsg_dtor();
#endif /* merge_units */
void* cNetCreateTankMsg_dtor(void* self, short deleteFlag); /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on
struct NetMsgHeader;
#pragma pop /* merge_units */
extern struct NetMsgHeader* cNetCreateTankMsg_Clone(struct NetMsgHeader* self);
extern void cNetCreateTankMsg_Pack();
extern int cNetCreateTankMsg_GetMsgId(void);
extern void cNetMsg_Pack();
void * const cNetCreateTankMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetCreateTankMsg_dtor, (void*)cNetCreateTankMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetCreateTankMsg_Pack, (void*)cNetCreateTankMsg_GetMsgId };

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int);
#endif /* merge_units */



extern void* cMessage_dtor(void*, short);



/* Sends a notification message (kind 4) about this object to its target. */
int Script_cTank_NetCreate(Obj60** args) { extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*); extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int); /* merge_units */
    Obj60* o = *args;
    NotifyMsg msg;
    int* idField;
    cMessage_ctor_cMessageNameR(&msg, &cNetCreateTankMsg_m_Name);
    idField = &msg.id;
    msg.vtable = (void*)cNetCreateTankMsg_vtable;
    *idField = -1;
    msg.sender = o;
    *idField = o->id;
    msg.kind = 4;
    msg.size = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&msg, o->target, 0);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
    return 0;
}
static inline void merge_flush_func_00282C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282C00 */

/* merge_units: begin func_00282C90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cNetCreateTankMsg_dtor, cNetCreateTankMsg_vtable, cNetMsg_vtable, cMessage_dtor)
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
extern void* g_WeaponDatabase;
extern void* cWeaponDB_GetEntry(void* db, int id);
#if 0 /* merge_units */
extern int cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */



int Script_cTank_SetWeapon(Arg2DC0* args) {
    volatile int id = args[1].i;
    Ang2DC0* a = args[0].p->angles;
    int i = id;
    if (a) {
        void* db = g_WeaponDatabase;
        a->weaponId = i;
        a->weapon = (int)cWeaponDB_GetEntry(db, i);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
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
#if 0 /* merge_units */
void cNIEventBase_SetSpeed(Gun282E10*, float);
#endif /* merge_units */
namespace mu_func_00282E10 { extern "C" void cNIEventBase_SetSpeed(Gun282E10*, float); } /* merge_units */
#define cNIEventBase_SetSpeed mu_func_00282E10::cNIEventBase_SetSpeed /* merge_units */


}
static inline int IsAuth282E10(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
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
    if (cDME_m_bIsMultiplayer && IsAuth282E10()) {
        Msg282E10 m;
        cMessage_ctor_cMessageNameR(&m, cNetUpdateTankMsg_m_Name);
        m.vtable = cNetUpdateTankMsg_vtable;
        m.f28 = 0;
        m.b24 = 1;
        m.f2C = v;
        m.b20 = 4;
        m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNIEventBase_SetSpeed /* merge_units */
static inline void merge_flush_func_00282E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282E10 */

/* merge_units: begin func_00282F30 */
#pragma push /* merge_units */
#pragma peephole off
typedef union ScriptArg { int i; float f; void* p; } ScriptArg;
typedef struct TurretLimits_00282F30 { char pad[0x18]; float min; float max; } TurretLimits_00282F30;
typedef struct Tank_00282F30 { char pad[0x6C]; TurretLimits_00282F30* turret; } Tank_00282F30;
/* Sets the turret rotation limits from degrees. */
static inline void Tank_SetRotLimit(Tank_00282F30* tank, float lo, float hi)
{
    TurretLimits_00282F30* t = tank->turret;
    if (t) { t->min = 0.017453292f * lo; t->max = 0.017453292f * hi; }
}
/* Script native: sets tank args[0]'s turret rotation limits from degrees args[1], args[2]; returns 0. */
int Script_cTank_SetPitchLimit(ScriptArg* args)
{
    int maxv[1];
    int minv[1];
    maxv[0] = args[2].i;
    minv[0] = args[1].i;
    Tank_SetRotLimit((Tank_00282F30*)args[0].p, *(float*)minv, *(float*)maxv);
    return 0;
}
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00282F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282F30 */

/* merge_units: begin func_00282F90 */
#pragma push /* merge_units */
#pragma peephole off

typedef struct Turret_00282F90 { char pad[0x20]; float min; float max; } Turret_00282F90;
typedef struct Tank_00282F90 { char pad[0x6C]; Turret_00282F90* turret; } Tank_00282F90;
/* Sets the turret rotation limits from degrees. */
static inline void Tank_SetRotLimit_00282F90(Tank_00282F90* tank, float lo, float hi)
{
    Turret_00282F90* t = tank->turret;
    if (t) { t->min = 0.017453292f * lo; t->max = 0.017453292f * hi; }
}
/* Script native: sets tank args[0]'s turret rotation limits from degrees args[1], args[2]; returns 0. */
int Script_cTank_SetRotLimit(ScriptArg* args)
{
    int maxv[1];
    int minv[1];
    maxv[0] = args[2].i;
    minv[0] = args[1].i;
    Tank_SetRotLimit_00282F90((Tank_00282F90*)args[0].p, *(float*)minv, *(float*)maxv);
    return 0;
}
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00282F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282F90 */

/* merge_units: begin func_00282FF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTank script class: script natives, type registration and turret helpers.
 */


#if 0 /* merge_units */
extern int cTank_AimAt(cTank* tank, void* target);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on
struct Tank285590;
struct Obj285590;
#pragma pop /* merge_units */
void cTank_AimAt(struct Tank285590* self, struct Obj285590* target);



int Script_cTank_ClearEnemy(TankScriptArg* args) {
    cTank_AimAt((struct Tank285590*)args[0].p, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00282FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282FF0 */

/* merge_units: begin func_00283020 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Sub283020 { char p[0x54]; unsigned char b54; };
struct Tank283020 { char p[0x6C]; Sub283020* sub; unsigned char b70; };
struct Msg283020 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[3]; int f28; int f2C; };
extern "C" {
}
static inline int IsAuth283020(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" int Script_cTank_ResumeAiming(Tank283020** args) {
    Tank283020* self = args[0];
    if (self->sub) self->sub->b54 = 0;
    self->b70 = 1;
    if (cDME_m_bIsMultiplayer && IsAuth283020()) {
        Msg283020 m;
        cMessage_ctor_cMessageNameR(&m, cNetUpdateTankMsg_m_Name);
        m.vtable = cNetUpdateTankMsg_vtable;
        m.f2C = 0;
m.b24 = 2;
m.f28 = 0;
m.b20 = 4;
m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    return 0;
}
static inline void merge_flush_func_00283020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283020 */

/* merge_units: begin func_002830F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTank script class: script natives, type registration and turret helpers.
 */


extern void* cGOBJ_SOBJ_convert(int);
#if 0 /* merge_units */
extern int cTank_AimAt(cTank* tank, void* target);
#endif /* merge_units */




int Script_cTank_AimAt(TankScriptArg* args) {
    cTank* tank = (cTank*)args[0].p;

    cTank_AimAt((struct Tank285590*)tank, cGOBJ_SOBJ_convert(args[1].i));
    return 0;
}
static inline void merge_flush_func_002830F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002830F0 */

/* merge_units: begin func_00283130 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
#include "alloc_guard.h"
struct Path00283130 { char p[0x144]; float f144; };
struct Tread00283130 { void* f0; Path00283130* f4; char p8[0x1C]; float f24; unsigned char b28; char p29[3]; };
struct Tank00283130 { char p[0x68]; Tread00283130* tread; };
union Arg00283130 { int i; float f; void* p; };
extern "C" {
void* cNIEventOBJ_SOBJ_convert(void* id);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00283130 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00283130::cMemMan_Allocate /* merge_units */

extern char D_004A93D0[];
}
extern "C" int Script_cTank_SetRightTread(Arg00283130* args) {
    void* obj;
    Path00283130* path;
    Tread00283130* t;
Tank00283130* self;
Tread00283130* old;
    path = (Path00283130*)cNIEventOBJ_SOBJ_convert(args[2].p);
    obj = cNIEventOBJ_SOBJ_convert(args[1].p);
    self = (Tank00283130*)args[0].p;
    old = self->tread;
    if (old) { AllocGuard g; cMemMan_Deallocate(0, old, D_004A93D0, 0x1F9); }
    { AllocGuard g; t = (Tread00283130*)cMemMan_Allocate(0, 0x2C, D_004A93D0, 0x1FB); }
    if (t) {
        t->f4 = path;
        t->f0 = obj;
        t->f24 = t->f4->f144;
        t->b28 = 0;
    }
    self->tread = t;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00283130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283130 */

/* merge_units: begin func_002832A0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002832A0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_002832A0::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct Path002832A0 { char p[0x144]; float f144; };
struct Tread002832A0 { void* f0; Path002832A0* f4; char p8[0x1C]; float f24; unsigned char b28; char p29[3]; };
struct Tank002832A0 { char p[0x64]; Tread002832A0* tread; };
union Arg002832A0 { int i; float f; void* p; };
extern "C" {
}
extern "C" int Script_cTank_SetLeftTread(Arg002832A0* args) {
    void* obj;
    Path002832A0* path;
    Tread002832A0* t;
Tank002832A0* self;
Tread002832A0* old;
    path = (Path002832A0*)cNIEventOBJ_SOBJ_convert(args[2].p);
    obj = cNIEventOBJ_SOBJ_convert(args[1].p);
    self = (Tank002832A0*)args[0].p;
    old = self->tread;
    if (old) { AllocGuard g; cMemMan_Deallocate(0, old, D_004A93D0, 0x1F1); }
    { AllocGuard g; t = (Tread002832A0*)cMemMan_Allocate(0, 0x2C, D_004A93D0, 0x1F3); }
    if (t) {
        t->f4 = path;
        t->f0 = obj;
        t->f24 = t->f4->f144;
        t->b28 = 0;
    }
    self->tread = t;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_002832A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002832A0 */

/* merge_units: begin func_00283410 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00283410 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_00283410::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct Tank00283410;
struct Tur00283410 { char p[0x70]; };
struct Tank00283410 { char p[0x6C]; Tur00283410* turret; };
union Arg00283410 { int i; float f; void* p; };
extern "C" {
#if 0 /* merge_units */
Tur00283410* cTurret_ctor(Tur00283410* t, void* a, void* b, void* c, void* d, Tank00283410* owner);
#endif /* merge_units */
namespace mu_func_00283410 { extern "C" Tur00283410* cTurret_ctor(Tur00283410* t, void* a, void* b, void* c, void* d, Tank00283410* owner); } /* merge_units */
#define cTurret_ctor mu_func_00283410::cTurret_ctor /* merge_units */



}
extern "C" int Script_cTank_SetTurret_2(Arg00283410* args) {
    void* a;
    void* b;
    void* c;
    Tur00283410* t;
Tank00283410* self;
Tur00283410* old;
    c = cNIEventOBJ_SOBJ_convert(args[3].p);
    b = cNIEventOBJ_SOBJ_convert(args[2].p);
    a = cNIEventOBJ_SOBJ_convert(args[1].p);
    self = (Tank00283410*)args[0].p;
    old = self->turret;
    if (old) { AllocGuard g; cMemMan_Deallocate(0, old, D_004A93D0, 0x1E8); }
    { AllocGuard g; t = (Tur00283410*)cMemMan_Allocate(0, 0x70, D_004A93D0, 0x1EA); }
    if (t) t = cTurret_ctor(t, a, b, c, 0, self);
    self->turret = t;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cTurret_ctor /* merge_units */
static inline void merge_flush_func_00283410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283410 */

/* merge_units: begin func_002835A0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002835A0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_002835A0::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct Tank002835A0;
struct Tur002835A0 { char p[0x70]; };
struct Tank002835A0 { char p[0x6C]; Tur002835A0* turret; };
union Arg002835A0 { int i; float f; void* p; };
extern "C" {
#if 0 /* merge_units */
Tur002835A0* cTurret_ctor(Tur002835A0* t, void* a, void* b, void* c, void* d, Tank002835A0* owner);
#endif /* merge_units */
namespace mu_func_002835A0 { extern "C" Tur002835A0* cTurret_ctor(Tur002835A0* t, void* a, void* b, void* c, void* d, Tank002835A0* owner); } /* merge_units */
#define cTurret_ctor mu_func_002835A0::cTurret_ctor /* merge_units */





}
extern "C" int Script_cTank_SetTurret(Arg002835A0* args) {
    void* a;
    void* b;
    void* c;
    void* d;
    Tur002835A0* t;
Tank002835A0* self;
Tur002835A0* old;
    d = cNIEventOBJ_SOBJ_convert(args[4].p);
    c = cNIEventOBJ_SOBJ_convert(args[3].p);
    b = cNIEventOBJ_SOBJ_convert(args[2].p);
    a = cNIEventOBJ_SOBJ_convert(args[1].p);
    self = (Tank002835A0*)args[0].p;
    old = self->turret;
    if (old) { AllocGuard g; cMemMan_Deallocate(0, old, D_004A93D0, 0x1E8); }
    { AllocGuard g; t = (Tur002835A0*)cMemMan_Allocate(0, 0x70, D_004A93D0, 0x1EA); }
    if (t) t = cTurret_ctor(t, a, b, c, d, self);
    self->turret = t;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cTurret_ctor /* merge_units */
static inline void merge_flush_func_002835A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002835A0 */

/* merge_units: begin func_00283740 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTank script class: script natives, type registration and turret helpers.
 */


extern int D_00506278;   /* cTank class type id */
extern int cTank_SOBJClassId;   /* cTank script type */
extern char gScriptInterpreter[];
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
extern int* cGOBJ_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int parentType);

/* Registers the cTank script type under its parent type. */
void cTank_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();

    cScriptBase_declareParent(cTank_SOBJClassId, *parent);
}

/* Identity casts; volatile mirrors the original stack temporary. */
int cTank_ref_SOBJ_toInt(int obj) {
    volatile int tmp = obj;
    return tmp;
}

int cTank_SOBJ_toInt(int obj) {
    volatile int tmp = obj;
    return tmp;
}

void* cTank_ref_SOBJ_convert(void* self) {
    return self;
}

void* cTank_SOBJ_convert(void* self) {
    return self;
}

int* cTank_ref_SOBJ_getClassId(void) {
    return &D_00506278;
}

int* cTank_SOBJ_getClassId(void) {
    return &D_00506278;
}

int cTank_getSOBJClassId(void) {
    return D_00506278;
}

int cTank_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00283740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283740 */

/* merge_units: begin func_00283820 */
#pragma push /* merge_units */
extern void* const cNetCreateTankMsg_vtable[];


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int);
#endif /* merge_units */





/* Sends a notification message (kind 4) about this object to its target. */
void cTank_NetCreate(Obj60* o) { extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*); extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int); /* merge_units */
    NotifyMsg msg;
    int* idField;
    cMessage_ctor_cMessageNameR(&msg, &cNetCreateTankMsg_m_Name);
    idField = &msg.id;
    msg.vtable = (void*)cNetCreateTankMsg_vtable;
    *idField = -1;
    msg.sender = o;
    *idField = o->id;
    msg.kind = 4;
    msg.size = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&msg, o->target, 0);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00283820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283820 */

/* merge_units: begin func_002838B0 */
#pragma push /* merge_units */
typedef struct TankUpdateMsg_2838C0 { void* vtable; char pad[0x2C]; } TankUpdateMsg_2838C0;

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(TankUpdateMsg_2838C0* m, void* type);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cNetUpdateTankMsg_UnpackAndProcess(TankUpdateMsg_2838C0* m, void* target);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct M_00283910; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T_00283910; /* merge_units */
#pragma pop /* merge_units */
void cNetUpdateTankMsg_UnpackAndProcess(struct M_00283910* p, struct T_00283910* t); /* merge_units */



extern void* cMessage_dtor(void* m, short flags);


/* Builds a temporary message, sends it to target, then destroys it. */
void cNetUpdateTankMsg_NetReceive(void* target)
{ extern void cMessage_ctor_cMessageNameR(TankUpdateMsg_2838C0* m, void* type); extern void cNetUpdateTankMsg_UnpackAndProcess(TankUpdateMsg_2838C0* m, void* target); /* merge_units */
    TankUpdateMsg_2838C0 msg;
    cMessage_ctor_cMessageNameR(&msg, cNetUpdateTankMsg_m_Name);
    msg.vtable = cNetUpdateTankMsg_vtable;
    cNetUpdateTankMsg_UnpackAndProcess(&msg, target);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002838B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002838B0 */

/* merge_units: begin func_00283910 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct M_00283910 { void* vtable; char pad4[0x18]; int flags; unsigned char cls; char pad21[3]; unsigned char type; char pad25[3]; int w; float f; } M_00283910;
extern "C" {
extern unsigned char* cNetMsg_sBuffPtr;
void cNetMsg_GetGOBJ(int* p);
#if 0 /* merge_units */
void cTank_AimAt(void* t, int w);
#endif /* merge_units */
namespace mu_func_00283910 { extern "C" void cTank_AimAt(void* t, int w); } /* merge_units */
#define cTank_AimAt mu_func_00283910::cTank_AimAt /* merge_units */


namespace mu_func_00283910 { extern "C" void cNIEventBase_SetSpeed(float f, void* o); }
namespace mu_func_00283910 { extern "C" void cTurret_Fire(void* x); }
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(M_00283910* m, void* type);
#endif /* merge_units */
namespace mu_func_00283910 { extern "C" void cMessage_ctor_cMessageNameR(M_00283910* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00283910::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(M_00283910* m, void* target, int flags);
#endif /* merge_units */
namespace mu_func_00283910 { extern "C" void QueueMessage_cMessageR_cSystemP_int(M_00283910* m, void* target, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00283910::QueueMessage_cMessageR_cSystemP_int /* merge_units */



}
struct A_00283910 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59(); virtual int v60(); virtual int v61(); virtual int v62(); virtual int v63(); virtual int v64(); virtual int v65(); virtual int v66(); virtual void v67(); };
struct B_00283910 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59(); virtual int v60(); virtual int v61(); virtual int v62(); virtual int v63(); virtual int v64(); virtual int v65(); virtual int v66(); virtual int v67(); virtual void v68(int a); };
typedef struct X_00283910 { B_00283910* obj; char pad[0x50]; unsigned char b54; } X_00283910;
typedef struct T_00283910 { char pad[0x60]; A_00283910* a; char pad64[8]; X_00283910* x; unsigned char b70; } T_00283910;
static inline short R16_00283910(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_00283910(void) { unsigned short lo = R16_00283910(); return lo + ((unsigned short)R16_00283910() << 16); }
static inline char R8_00283910(void) { return *(char*)cNetMsg_sBuffPtr++; }
static inline float RF_00283910(void) { int i = R32_00283910(); return *(float*)&i; }
static inline int Ok_00283910(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline void Send_00283910(T_00283910* t, int type, int w, float f) {
    M_00283910 m;
    cMessage_ctor_cMessageNameR(&m, cNetUpdateTankMsg_m_Name);
    m.vtable = cNetUpdateTankMsg_vtable;
    m.type = type; m.cls = 4; m.flags = 0x40; m.f = f; m.w = w;
    QueueMessage_cMessageR_cSystemP_int(&m, t, 0);
    m.vtable = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
}
extern "C" void cNetUpdateTankMsg_UnpackAndProcess(M_00283910* p, T_00283910* t) {
    p->type = R8_00283910();
    cNetMsg_GetGOBJ(&p->w);
    p->f = RF_00283910();
    if (t) {
        switch (p->type) {
        case 0:
            cTank_AimAt(t, p->w);
            break;
        case 1: {
            float f = p->f;
            A_00283910* a = t->a;
            mu_func_00283910::cNIEventBase_SetSpeed(f, a);
            a->v67();
            if (t->x) t->x->obj->v68(1);
            if (cDME_m_bIsMultiplayer && Ok_00283910()) Send_00283910(t, 1, 0, f);
            break;
        }
        case 2:
            if (t->x) t->x->b54 = 0;
            t->b70 = 1;
            if (cDME_m_bIsMultiplayer && Ok_00283910()) Send_00283910(t, 2, 0, 0.0f);
            break;
        case 3:
            if (t->x) {
                t->x->b54 = 0;
                mu_func_00283910::cTurret_Fire(t->x);
            }
            break;
        case 4:
            if (t->x) t->x->b54 = 1;
            if (cDME_m_bIsMultiplayer && Ok_00283910()) Send_00283910(t, 4, 0, 0.0f);
            break;
        }
    }
}
#undef cTank_AimAt /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00283910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283910 */

/* merge_units: begin func_00283CA0 */
#pragma push /* merge_units */
#include "types.h"
extern unsigned char* cNetMsg_sBuffPtr;
static inline void W16_00283CA0(int v) { short s = v; *cNetMsg_sBuffPtr++ = s; *cNetMsg_sBuffPtr++ = s >> 8; }
static inline void W32_00283CA0(int v) { W16_00283CA0((unsigned short)v); W16_00283CA0(v >> 16); }
static inline void WF_00283CA0(float f) { W32_00283CA0(*(int*)&f); }
static inline short R16_00283CA0(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_00283CA0(void) { unsigned short lo = R16_00283CA0(); return lo + ((unsigned short)R16_00283CA0() << 16); }
static inline float RF_00283CA0(void) { int i = R32_00283CA0(); return *(float*)&i; }
typedef struct M_00283CA0 { char pad[0x24]; unsigned char b; char p25[3]; void* obj; float f; } M_00283CA0;
extern void cNetMsg_PutGOBJ(void* o);
void cNetUpdateTankMsg_Pack(M_00283CA0* m) {
    *cNetMsg_sBuffPtr++ = m->b;
    cNetMsg_PutGOBJ(m->obj);
    WF_00283CA0(m->f);
}
static inline void merge_flush_func_00283CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283CA0 */

/* merge_units: begin func_00283DA0 */
#pragma push /* merge_units */
typedef struct CreateTankMsg_283DA0 { void* vtable; char pad[0x24]; int value; char pad2[4]; } CreateTankMsg_283DA0;
extern char cNetMsg_vtable[];
extern void cMessage_ctor_cMessageNameR(void* m, void* type);
#if 0 /* merge_units */
extern void cNetCreateTankMsg_UnpackAndProcess(CreateTankMsg_283DA0* m, void* target);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Spawner_3E10; /* merge_units */
#pragma pop /* merge_units */
void cNetCreateTankMsg_UnpackAndProcess(struct Spawner_3E10* s, int arg); /* merge_units */
#define cNetCreateTankMsg_UnpackAndProcess(a0, a1) (cNetCreateTankMsg_UnpackAndProcess((void *)(a0), (int)(a1))) /* merge_units */

extern void* cMessage_dtor(void* m, short flags);
/* Builds a temporary message (value -1), sends it to target, then destroys it. */
void cNetCreateTankMsg_NetReceive(void* target)
{
    CreateTankMsg_283DA0 msg;
    cMessage_ctor_cMessageNameR(&msg, &cNetCreateTankMsg_m_Name);
    msg.vtable = (void*)cNetCreateTankMsg_vtable;
    msg.value = -1;
    cNetCreateTankMsg_UnpackAndProcess(&msg, target);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cNetCreateTankMsg_UnpackAndProcess /* merge_units */
static inline void merge_flush_func_00283DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283DA0 */

/* merge_units: begin func_00283E10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma inline_depth(10)
extern "C" {
#include "net_local_id.h"
}
#include "tank_obj_init.h"
extern "C" {
extern "C++" { struct T285EE0; }
extern "C" T285EE0* cTank_dtor(T285EE0* self, short del);
void cGOBJ_HandleMessage();
void cSystem_ScriptGetObjectId();
void cGOBJ_ScriptGetRealObj();
void cGOBJ_IsNetworked();
void cSystem_SendCreated();
void cGOBJ_NetActivate();
void cGOBJ_NetDeactivate();
void cSystem_NetEnable();
void cSystem_NetDisable();
void cSystem_IsDeliverable();
void cGOBJ_ProcessMessage();
void cGOBJ_Init();
void cGOBJ_Load();
extern "C++" { struct Tank_285810; }
extern "C" void cTank_NextFrame(Tank_285810* self, float dt);
void cGOBJ_CriticalNextFrame();
void cGOBJ_UpdateMotion();
void cGOBJ_CriticalUpdateMotion();
void cGOBJ_Render();
void cGOBJ_Activate();
void cGOBJ_Deactivate();
void cGOBJ_Enable();
void cGOBJ_Disable();
void cGOBJ_IsEnabled();
void cGOBJ_HasHeadset();
void cGOBJ_SetStatus();
void cGOBJ_GetStatus();
void cGOBJ_IsGeneratorCreated();
void cGOBJ_GetChildList_void_2();
void cGOBJ_GetChildList_void();
void cGOBJ_GetBBox();
void cGOBJ_ScaleBBox();
void cGOBJ_CreateXform();
void cGOBJ_SetTransform();
void cGOBJ_SetRotation();
void cGOBJ_SetTranslation();
void cGOBJ_ApplyTransform();
void cGOBJ_ApplyLocalRotation();
void cGOBJ_ApplyTranslation();
void cGOBJ_SetTransform_ResetPhysics();
void cGOBJ_SetRotation_ResetPhysics();
void cGOBJ_SetTranslation_ResetPhysics();
void cGOBJ_GetTargetPriority();
void cGOBJ_GetLosPosition();
void cGOBJ_GetTargetPosition();
void cGOBJ_GetMovementState();
void cGOBJ_GetMovementState_140E90();
void cGOBJ_GetSubTargetAimAdjust();
void cGOBJ_GetNumSubTargets();
void cGOBJ_IsAimed();
void cGOBJ_GetMatrix();
void cGOBJ_v35();
void cGOBJ_GetActivationPoint();
void cGOBJ_GetCenterOfMass();
void cGOBJ_GetTransform_ForTeleporting();
void cGOBJ_GetTransform_ForCameraTracking();
void cGOBJ_GetCameraCollisionReferencePoint();
void cGOBJ_GetTransform_ForFloorTravel();
void cGOBJ_GetFloorPlane();
void cGOBJ_InitNetwork();
void cGOBJ_ReceiveDamage();
void cGOBJ_CheckBullet();
void cGOBJ_GetHealthState();
void cGOBJ_Die();
void* const cTank_vtable[68] = {
    0, 0, (void*)cTank_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cTank_getSOBJClassId, (void*)cTank_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cTank_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die
};
}
typedef struct Spawner_3E10 { char pad[0x24]; TankObj* obj; char id[4]; } Spawner_3E10;
extern "C" {
extern char D_004A93D0[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cNetMsg_GetID(void* p);
void cGOBJ_ctor(void* p, void* id, int a, int* b);
struct T_002842F0;
void cTank_NetUnpack(T_002842F0* o);
}
extern "C" void cNetCreateTankMsg_UnpackAndProcess(Spawner_3E10* s, int arg)
{
    TankObj* p;
    cNetMsg_GetID(s->id);
    {
        AllocGuard g;
        p = (TankObj*)cMemMan_Allocate(0, 0x78, D_004A93D0, 0x305);
    }
    if (p) {
        int z[1];
        z[0] = 0;
        cGOBJ_ctor(p, s->id, 0, z);
        TankObj_Init(p, arg);
    }
    s->obj = p;
    cTank_NetUnpack((T_002842F0*)s->obj);
}
static inline void merge_flush_func_00283E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283E10 */

/* merge_units: begin func_00284020 */
#pragma push /* merge_units */
#include "tank_types.h"
#pragma push /* merge_units */
#pragma cplusplus on
struct T_00284750;
#pragma pop /* merge_units */

typedef struct cNetCreateTankMsg { char pad[0x24]; void* tank; int value; } cNetCreateTankMsg;
extern void cTank_NetPack(struct T_00284750* tank);

static inline void write16(int v)
{
    short s = v;
    *cNetMsg_sBuffPtr++ = s;
    *cNetMsg_sBuffPtr++ = s >> 8;
}

/* cNetCreateTankMsg virtual 4: writes the 32-bit value little-endian, then serializes the tank. */
void cNetCreateTankMsg_Pack(cNetCreateTankMsg* self)
{
    int value = self->value;
    write16((unsigned short)value);
    write16(value >> 16);
    cTank_NetPack(self->tank);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00284020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00284020 */

/* merge_units: begin func_002840D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTank script class: script natives, type registration and turret helpers.
 */


extern int Global_CreateTank(void* gobj);

int Script_CreateTank(TankScriptArg* args) {
    volatile int tank = Global_CreateTank(cNIEventOBJ_SOBJ_convert((void*)args[0].i)); /* mirrors the original stack temporary */
    return tank;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002840D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002840D0 */

/* headers shared by the blocks below */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#include "net_local_id.h"
#pragma push
#pragma cplusplus on
#include "tank_obj_init.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

/* merge_units: begin func_00284100 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}typedef struct Id_4100 { int a; } Id_4100;
extern "C" {
extern char D_004A93D0[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void nGobjManager_GetNextId(Id_4100* out, int kind);
}
namespace TankFactoryExport {
extern "C" TankObj* Global_CreateTank(int arg)
{
    TankObj* p;
{ AllocGuard g; p = (TankObj*)cMemMan_Allocate(0, 0x78, D_004A93D0, 0x2F2); }
    if (p) {
Id_4100 id; int z[1];
        z[0] = 0;
        nGobjManager_GetNextId(&id, 0xF9);
        cGOBJ_ctor(p, &id, 0, z);
        TankObj_Init(p, arg);
    }
    return p;
}
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00284100(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00284100 */

/* merge_units: begin func_002842F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {
extern unsigned char* cNetMsg_sBuffPtr;
#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */

struct S_00284870;
void cTurret_NetUnpack(struct S_00284870* t);
}
typedef struct O_002842F0 { char pad[0x144]; float f; } O_002842F0;
inline void* operator new(unsigned int, void* p) { return p; }
struct Seg_002842F0 { void* a; O_002842F0* b; char pad8[0x1C]; float f; unsigned char flag;
    Seg_002842F0(void* a_, O_002842F0* b_) { b = b_; a = a_; f = b->f; flag = 0; } };
typedef struct T_002842F0 { char pad[0x64]; struct Seg_002842F0* s0; Seg_002842F0* s1; void* turret; unsigned char b70; } T_002842F0;
static inline void* RO_002842F0(void** x) { cNetMsg_GetGOBJ((int*)x); return *x; }
static inline char R8_002842F0(void) { return (char)*cNetMsg_sBuffPtr++; }
namespace TankUnpackTurretView {
extern "C" void* cTurret_ctor(void* mem, void* a, void* b, void* c, int d, void* t);
}
static inline void* New_002842F0(int size, int line) { AllocGuard g; return cMemMan_Allocate(0, size, D_004A93D0, line); }
static inline void Del_002842F0(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004A93D0, line); }
#pragma opt_propagation off
extern "C" void cTank_NetUnpack(T_002842F0* t) {
    void* x0; void* x1; void* x2; void* x3; void* x4; void* x5; void* x6;
    char n = R8_002842F0();
    unsigned char hasTurret = R8_002842F0() != 0;
    t->b70 = R8_002842F0() != 0;
    if (n) {
        void* a = RO_002842F0(&x0);
        O_002842F0* b = (O_002842F0*)RO_002842F0(&x1);
        void* c = RO_002842F0(&x2);
        O_002842F0* d = (O_002842F0*)RO_002842F0(&x3);
        if (t->s0) Del_002842F0(t->s0, 0x1F1);
        t->s0 = new (New_002842F0(0x2C, 0x1F3)) Seg_002842F0(a, b);
        if (t->s1) Del_002842F0(t->s1, 0x1F9);
        t->s1 = new (New_002842F0(0x2C, 0x1FB)) Seg_002842F0(c, d);
    }
    if (hasTurret) {
        void* a = RO_002842F0(&x4);
        void* b = RO_002842F0(&x5);
        void* c = RO_002842F0(&x6);
        void* m;
        if (t->turret) Del_002842F0(t->turret, 0x1E8);
        m = New_002842F0(0x70, 0x1EA);
        if (m) m = TankUnpackTurretView::cTurret_ctor(m, a, b, c, 0, t);
        t->turret = m;
        cTurret_NetUnpack((struct S_00284870*)t->turret);
    }
}
#undef cMemMan_Allocate /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002842F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002842F0 */

/* merge_units: begin func_00284750 */
#pragma push /* merge_units */
#include "types.h"

typedef struct S_00284D80 { char pad[0x18]; float a[6]; char pad30[0x20]; float b; char pad54[0x18]; int c; } S_00284D80;
void cTurret_NetPack(S_00284D80* p); /* gsynth: defined below */
#pragma cplusplus on
static inline void W16_00284750(int v) { short s = v; *cNetMsg_sBuffPtr++ = s; *cNetMsg_sBuffPtr++ = s >> 8; }
static inline void W32_00284750(int v) { W16_00284750((unsigned short)v); W16_00284750(v >> 16); }
static inline void WF_00284750(float f) { W32_00284750(*(int*)&f); }
static inline short R16_00284750(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_00284750(void) { unsigned short lo = R16_00284750(); return lo + ((unsigned short)R16_00284750() << 16); }
static inline float RF_00284750(void) { int i = R32_00284750(); return *(float*)&i; }
typedef struct P_00284750 { void* a; void* b; void* c; } P_00284750;
typedef struct T_00284750 { char pad[0x64]; P_00284750* s0; P_00284750* s1; P_00284750* turret; unsigned char b70; } T_00284750;
extern "C" void cNetMsg_PutGOBJ(void* o);
#if 0 /* merge_units */
extern "C" void cTurret_NetPack(P_00284750* p);
#endif /* merge_units */
extern "C" void cTurret_NetPack(S_00284D80* p); /* merge_units */
namespace mu_func_00284750 { extern "C" void cTurret_NetPack(P_00284750* p); } /* merge_units */
#define cTurret_NetPack mu_func_00284750::cTurret_NetPack /* merge_units */



extern "C" void cTank_NetPack(T_00284750* t) {
    bool n = t->s0 && t->s1;
    bool tu = t->turret != 0;
    *cNetMsg_sBuffPtr++ = n;
    *cNetMsg_sBuffPtr++ = tu;
    *cNetMsg_sBuffPtr++ = t->b70;
    if (n) {
        cNetMsg_PutGOBJ(t->s0->a);
        cNetMsg_PutGOBJ(t->s0->b);
        cNetMsg_PutGOBJ(t->s1->a);
        cNetMsg_PutGOBJ(t->s1->b);
    }
    if (tu) {
        cNetMsg_PutGOBJ(t->turret->a);
        cNetMsg_PutGOBJ(t->turret->b);
        cNetMsg_PutGOBJ(t->turret->c);
        cTurret_NetPack(t->turret);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTurret_NetPack /* merge_units */
static inline void merge_flush_func_00284750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00284750 */

/* merge_units: begin func_00284870 */
#pragma push /* merge_units */
static inline short R16_00284870(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_00284870(void) { unsigned short lo = R16_00284870(); return lo + ((unsigned short)R16_00284870() << 16); }
static inline float RF_00284870(void) { int i = R32_00284870(); return *(float*)&i; }
typedef struct S_00284870 { char pad[0x18]; float a[6]; char pad30[0x20]; float b; char pad54[0x14]; void* w; int id; } S_00284870;
static inline void SetW_00284870(S_00284870* p, int id) { void* db = g_WeaponDatabase; p->id = id; p->w = cWeaponDB_GetEntry(db, id); }
void cTurret_NetUnpack(S_00284870* p) {
    p->a[0] = RF_00284870();
    p->a[1] = RF_00284870();
    p->a[2] = RF_00284870();
    p->a[3] = RF_00284870();
    p->a[4] = RF_00284870();
    p->a[5] = RF_00284870();
    p->b = RF_00284870();
    p->id = R32_00284870();
    SetW_00284870(p, p->id);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00284870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00284870 */

/* merge_units: begin func_00284D80 */
#pragma push /* merge_units */
static inline void W16_00284D80(int v) { short s = v; *cNetMsg_sBuffPtr++ = s; *cNetMsg_sBuffPtr++ = s >> 8; }
static inline void W32_00284D80(int v) { W16_00284D80((unsigned short)v); W16_00284D80(v >> 16); }
static inline void WF_00284D80(float f) { W32_00284D80(*(int*)&f); }

void cTurret_NetPack(S_00284D80* p) {
    WF_00284D80(p->a[0]);
    WF_00284D80(p->a[1]);
    WF_00284D80(p->a[2]);
    WF_00284D80(p->a[3]);
    WF_00284D80(p->a[4]);
    WF_00284D80(p->a[5]);
    WF_00284D80(p->b);
    W32_00284D80(p->c);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00284D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00284D80 */

/* merge_units: begin func_002852F0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int cTank_GetHitpoints(int arg0) {
    return F_(F_(arg0, 0x60, int), 0x40, float);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002852F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002852F0 */

/* merge_units: begin func_00285310 */
#pragma push /* merge_units */
#include "tank_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * cTank script class: script natives, type registration and turret helpers.
 */



extern int cGOBJ_SetHitpoints(void* gobj, int hitpoints, int unk);

/* Sets the hitpoints of the tank's game object. */
int cTank_SetHitpoints(cTank* tank, int hitpoints) {
    return cGOBJ_SetHitpoints(tank->gobj, hitpoints, 0);
}

/* Selects the turret weapon (no-op without a turret). */
void cTank_SetWeapon(cTank* tank, int weaponId) {
    cTankTurret* turret = tank->turret;

    if (turret != 0) {
        void* table = g_WeaponDatabase;

        turret->weaponId = weaponId;
        turret->weaponDef = cWeaponDB_GetEntry(table, weaponId);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00285310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285310 */

/* merge_units: begin func_00285360 */
#pragma push /* merge_units */
typedef struct Ang5360 { char pad[0x50]; float angle; } Ang5360;
typedef struct AngOwner5360 { char pad[0x6C]; Ang5360* angles; } AngOwner5360;
void cTank_SetFiringCone(AngOwner5360* self, float deg) {
    Ang5360* a = self->angles;
    if (a) {
        a->angle = 0.017453292f * deg;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00285360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285360 */

/* merge_units: begin func_00285390 */
#pragma push /* merge_units */
/* Sets the turret acceleration (no-op without a turret). */
void cTank_SetTurretAccel(cTank* tank, float accel) {
    cTankTurret* turret = tank->turret;

    if (turret != 0) {
        turret->accel = accel;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00285390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285390 */

/* merge_units: begin func_002853B0 */
#pragma push /* merge_units */
typedef struct Angles {
    char pad[0x18];
    float pitch;
    float yaw;
} Angles;

typedef struct AngleOwner {
    char pad[0x6C];
    Angles* angles;
} AngleOwner;

/* Stores two angles given in degrees as radians into the attached angle block. */
void cTank_SetPitchLimit(AngleOwner* self, float pitchDeg, float yawDeg) {
    Angles* angles = self->angles;
    if (angles) {
        angles->pitch = 0.017453292f * pitchDeg;
        angles->yaw = 0.017453292f * yawDeg;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002853B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002853B0 */

/* merge_units: begin func_002853E0 */
#pragma push /* merge_units */
typedef struct Target20 {
    char pad[0x20];
    float x;
    float y;
} Target20;

typedef struct Obj6C {
    char pad[0x6C];
    Target20* target;
} Obj6C;

/* Stores (x, y) scaled by 0.0174533 (degrees to radians) into the target. */
void cTank_SetRotLimit(Obj6C* o, float x, float y) {
    Target20* t = o->target;
    if (t != 0) {
        float k = 0.017453292f;
        t->x = k * x;
        t->y = k * y;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002853E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002853E0 */

/* merge_units: begin func_00285410 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Sub285410 { char p[0x54]; unsigned char b54; };
struct Tank285410 { char p[0x6C]; Sub285410* sub; };
struct Msg285410 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[3]; int f28; int f2C; };
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
extern char cNetUpdateTankMsg_m_Name[];
extern char cNetUpdateTankMsg_vtable[];
extern char cNetMsg_vtable[];
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
}
static inline int IsAuth285410(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" void cTank_StopFiring(Tank285410* self) {
    if (self->sub) self->sub->b54 = 1;
    if (cDME_m_bIsMultiplayer && IsAuth285410()) {
        Msg285410 m;
        cMessage_ctor_cMessageNameR(&m, cNetUpdateTankMsg_m_Name);
        m.vtable = cNetUpdateTankMsg_vtable;
        m.b24 = 4;
m.b20 = 4;
m.f1C = 0x40;
m.f2C = 0;
m.f28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
static inline void merge_flush_func_00285410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285410 */

/* merge_units: begin func_002854D0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Sub2854D0 { char p[0x54]; unsigned char b54; };
struct Tank2854D0 { char p[0x6C]; Sub2854D0* sub; unsigned char b70; };
struct Msg2854D0 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[3]; int f28; int f2C; };
extern "C" {
}
static inline int IsAuth2854D0(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" void cTank_ResumeAiming(Tank2854D0* self) {
    if (self->sub) self->sub->b54 = 0;
    self->b70 = 1;
    if (cDME_m_bIsMultiplayer && IsAuth2854D0()) {
        Msg2854D0 m;
        cMessage_ctor_cMessageNameR(&m, cNetUpdateTankMsg_m_Name);
        m.vtable = cNetUpdateTankMsg_vtable;
        m.f2C = 0;
m.b24 = 2;
m.f28 = 0;
m.b20 = 4;
m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
static inline void merge_flush_func_002854D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002854D0 */

/* merge_units: begin func_00285590 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Obj285590 { char p[0xC]; int id; };
struct Sub285590 { char p[0x54]; unsigned char b54; char p55[7]; Obj285590* tgt; int tid; };
struct Tank285590 { char p[0x6C]; Sub285590* sub; unsigned char b70; };
struct Msg285590 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[3]; Obj285590* f28; int f2C; };
extern "C" {
}
static inline int IsAuth285590(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline void SetT285590(Sub285590* s, Obj285590* t) { int none; s->tgt = t; s->tid = *(t ? &t->id : (none = -1, &none)); }
extern "C" void cTank_AimAt(Tank285590* self, Obj285590* t) {
    if (self->sub) {
        self->sub->b54 = 0;
        SetT285590(self->sub, t);
    }
    self->b70 = 0;
    if (cDME_m_bIsMultiplayer && IsAuth285590()) {
        Msg285590 m;
        cMessage_ctor_cMessageNameR(&m, cNetUpdateTankMsg_m_Name);
        m.vtable = cNetUpdateTankMsg_vtable;
        m.f28 = t;
m.b20 = 4;
m.b24 = 0;
m.f1C = 0x40;
m.f2C = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
static inline void merge_flush_func_00285590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285590 */

/* merge_units: begin func_00285690 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tank_reset.h"

/* cTank: reset controller and aim. */
extern "C" void cTank_Reset(TankResetTank* self) { TankReset_Do(self); }
static inline void merge_flush_func_00285690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285690 */

/* merge_units: begin func_002856E0 */
#pragma push /* merge_units */
typedef struct T { char pad[0x54]; char on; } T;
typedef struct S { char pad[0x6C]; T* t; } S;
#if 0 /* merge_units */
extern void cTurret_Fire(T*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Turret; /* merge_units */
#pragma pop /* merge_units */
void cTurret_Fire(struct Turret* t, void* tgt, unsigned char valid, unsigned char r); /* merge_units */

/* Clears the child's active flag and notifies it, if a child exists. */
void cTank_Fire_2(S* s) { extern void cTurret_Fire(T*); /* merge_units */ if (s->t) { s->t->on = 0; cTurret_Fire(s->t); } }
static inline void merge_flush_func_002856E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002856E0 */

/* merge_units: begin func_00285710 */
#pragma push /* merge_units */
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct Gun285710 { VPAD32(a) VPAD16(b) VPAD16(c) VPAD2(d) VPAD1(e) virtual void Fire(); virtual void Arm(int on); };
struct Sub285710 { Gun285710* gun; };
struct Tank285710 { char p[0x60]; Gun285710* turret; char p64[8]; Sub285710* sub; };
struct Msg285710 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[3]; int f28; float f2C; };
extern "C" {
#if 0 /* merge_units */
void cNIEventBase_SetSpeed(Gun285710*, float);
#endif /* merge_units */
void cNIEventBase_SetSpeed(void*, float); /* merge_units */
namespace mu_func_00285710 { extern "C" void cNIEventBase_SetSpeed(Gun285710*, float); } /* merge_units */
#define cNIEventBase_SetSpeed mu_func_00285710::cNIEventBase_SetSpeed /* merge_units */

}
static inline int IsAuth285710(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" void cTank_Move(Tank285710* self, float v) {
    Gun285710* t = self->turret;
    cNIEventBase_SetSpeed(t, v);
    t->Fire();
    if (self->sub) self->sub->gun->Arm(1);
    if (cDME_m_bIsMultiplayer && IsAuth285710()) {
        Msg285710 m;
        cMessage_ctor_cMessageNameR(&m, cNetUpdateTankMsg_m_Name);
        m.vtable = cNetUpdateTankMsg_vtable;
        m.f28 = 0;
m.b24 = 1;
m.f2C = v;
m.b20 = 4;
m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNIEventBase_SetSpeed /* merge_units */
static inline void merge_flush_func_00285710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285710 */

/* merge_units: begin func_00285810 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {

typedef struct Tgt_285810 { char pad[0x14]; float x; float y; } Tgt_285810;
typedef struct Elem_285810 { Tgt_285810* obj; float x; float y; } Elem_285810;
typedef struct Clock_285810 { char pad[0x144]; float t; } Clock_285810;
typedef struct Part_285810 {
    int pad0;
    Clock_285810* clock;
    Elem_285810 e[2];
    int count;
    float last;
} Part_285810;
typedef struct Target_285810 { char pad[0xC]; int id; } Target_285810;
typedef struct Aux_285810 { char pad[0xA4]; float f; } Aux_285810;
typedef struct Turret_285810 {
    char pad0[0x10];
    float cooldown;
    char pad14[0x40];
    unsigned char busy;
    char pad55[7];
    Target_285810* target;
    int targetId;
    char pad64[4];
    Aux_285810* aux;
} Turret_285810;
typedef struct Tank_285810 {
    char pad0[0x64];
    Part_285810* a;
    Part_285810* b;
    Turret_285810* turret;
    unsigned char armed;
    char pad71[3];
    float timer;
} Tank_285810;

extern float D_0048B3D0;
extern float D_0048B3D8;
#if 0 /* merge_units */
extern unsigned char cTurret_Aim(Turret_285810* t, float dt);
#endif /* merge_units */
struct cTurret; /* merge_units */
unsigned char cTurret_Aim(cTurret* self, float timeStep); /* merge_units */
namespace mu_func_00285810 { extern "C" unsigned char cTurret_Aim(Turret_285810* t, float dt); } /* merge_units */
#define cTurret_Aim mu_func_00285810::cTurret_Aim /* merge_units */




#if 0 /* merge_units */
extern void cTurret_Fire(Turret_285810* t, Target_285810* tgt, unsigned char valid, unsigned char r);
#endif /* merge_units */
struct Turret; /* merge_units */
namespace mu_func_00285810 { extern "C" void cTurret_Fire(Turret_285810* t, Target_285810* tgt, unsigned char valid, unsigned char r); } /* merge_units */
#define cTurret_Fire mu_func_00285810::cTurret_Fire /* merge_units */




#if 0 /* merge_units */
extern int cTurret_GetClosestEnemy(Turret_285810* t);
#endif /* merge_units */
struct Tgt; /* merge_units */
struct Self; /* merge_units */
Tgt* cTurret_GetClosestEnemy(Self* self); /* merge_units */
namespace mu_func_00285810 { extern "C" int cTurret_GetClosestEnemy(Turret_285810* t); } /* merge_units */
#define cTurret_GetClosestEnemy mu_func_00285810::cTurret_GetClosestEnemy /* merge_units */


#if 0 /* merge_units */
extern void cTank_AimAt(Tank_285810* self, int v);
#endif /* merge_units */
namespace mu_func_00285810 { extern "C" void cTank_AimAt(Tank_285810* self, int v); } /* merge_units */
#define cTank_AimAt mu_func_00285810::cTank_AimAt /* merge_units */

#if 0 /* merge_units */
extern int cTread_ctor(Part_285810* p);
#endif /* merge_units */
struct SelfAB0; /* merge_units */
unsigned char cTread_ctor(SelfAB0* s); /* merge_units */
namespace mu_func_00285810 { extern "C" int cTread_ctor(Part_285810* p); } /* merge_units */
#define cTread_ctor mu_func_00285810::cTread_ctor /* merge_units */



}
static inline bool Null_285810(void* p) { return !p; }
static inline bool NotNull_285810(void* p) { return p != 0; }
static inline int Flag_285810(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }

static inline int Valid_285810(Target_285810* tgt, Turret_285810* t) { if (tgt == 0) return 1; if (tgt->id == t->targetId) return 1; return 0; }
static inline void Part_Update_285810(Part_285810* p)
{
    if (p && cTread_ctor(p)) {
        int i;
        float d;
        float v;
        v = p->clock->t;
        d = v - p->last;
        p->last = v;
        d *= D_0048B3D0;
        for (i = 0; i < p->count; i++) {
            Tgt_285810* o = p->e[i].obj;
            float x = d * p->e[i].x;
            float y = d * p->e[i].y;
            o->x = x;
            o->y = y;
        }
    }
}

extern "C" void cTank_NextFrame(Tank_285810* self, float dt)
{
    Turret_285810* t = self->turret;
    if (t) {
        Target_285810* tgt;
        unsigned char r;
        unsigned char valid;
        if (!(t->cooldown <= 0.0f)) t->cooldown -= dt;
        r = cTurret_Aim(t, dt);
        tgt = t->target;
        valid = 1;
        if (!Null_285810(tgt) && tgt->id != t->targetId) valid = 0;
        tgt = valid ? tgt : 0;
        if (tgt && !t->busy && r && t->cooldown <= 0.0f) {
            if (!cDME_m_bIsMultiplayer || Flag_285810() || !(t->aux->f <= 1.0f))
                cTurret_Fire(t, tgt, valid, r);
        }
        if (!(self->timer <= 0.0f)) {
            self->timer -= dt;
        } else if (self->armed) {
            self->timer = D_0048B3D8;
            cTank_AimAt(self, cTurret_GetClosestEnemy(self->turret));
            self->armed = 1;
        }
    }
    Part_Update_285810(self->a);
    Part_Update_285810(self->b);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTurret_Aim /* merge_units */
#undef cTurret_Fire /* merge_units */
#undef cTurret_GetClosestEnemy /* merge_units */
#undef cTank_AimAt /* merge_units */
#undef cTread_ctor /* merge_units */
static inline void merge_flush_func_00285810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285810 */

/* merge_units: begin func_00285AA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
char * cMemMan_Allocate(...);
#endif /* merge_units */
namespace mu_func_00285AA0 { extern "C" char * cMemMan_Allocate(...); } /* merge_units */
#define cMemMan_Allocate mu_func_00285AA0::cMemMan_Allocate /* merge_units */

                      
#if 0 /* merge_units */
extern char D_004A93D0;
#endif /* merge_units */
extern char D_004A93D0 []; /* merge_units */
#define D_004A93D0 (*(char*)&D_004A93D0) /* merge_units */



extern unsigned char cTimerDisable_m_bEnable;
}
typedef struct PS0_00285AA0 { char p0[104]; int f68; } PS0_00285AA0;
extern "C" void cTank_SetRightTread(PS0_00285AA0 *arg0, int arg1, char * arg2) {
    char * temp_s0;
    char * temp_s0_2;

    temp_s0 = (char *)(arg0->f68);
    if (temp_s0 != NULL) {
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s0, &D_004A93D0, 0x1F9);
        }
    }
    {
        AllocGuard g;
    temp_s0_2 = cMemMan_Allocate(0, 0x2C, &D_004A93D0, 0x1FB);
    }
    if (temp_s0_2 != NULL) {
        F_(temp_s0_2, 0x4, int) = (int)(arg2);
        F_(temp_s0_2, 0x0, int) = arg1;
        F_(temp_s0_2, 0x24, float) = F_(F_(temp_s0_2, 0x4, char *), 0x144, float);
        F_(temp_s0_2, 0x28, signed char) = 0;
    }
    arg0->f68 = (int)(temp_s0_2);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef D_004A93D0 /* merge_units */
static inline void merge_flush_func_00285AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285AA0 */

/* merge_units: begin func_00285C00 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00285C00 { extern "C" char * cMemMan_Allocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_00285C00::cMemMan_Allocate /* merge_units */
#define D_004A93D0 (*(char*)&D_004A93D0) /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
}
typedef struct PS0_00285C00 { char p0[100]; int f64; } PS0_00285C00;
extern "C" void cTank_SetLeftTread(PS0_00285C00 *arg0, int arg1, char * arg2) {
    char * temp_s0;
    char * temp_s0_2;

    temp_s0 = (char *)(arg0->f64);
    if (temp_s0 != NULL) {
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s0, &D_004A93D0, 0x1F1);
        }
    }
    {
        AllocGuard g;
    temp_s0_2 = cMemMan_Allocate(0, 0x2C, &D_004A93D0, 0x1F3);
    }
    if (temp_s0_2 != NULL) {
        F_(temp_s0_2, 0x4, int) = (int)(arg2);
        F_(temp_s0_2, 0x0, int) = arg1;
        F_(temp_s0_2, 0x24, float) = F_(F_(temp_s0_2, 0x4, char *), 0x144, float);
        F_(temp_s0_2, 0x28, signed char) = 0;
    }
    arg0->f64 = (int)(temp_s0_2);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef D_004A93D0 /* merge_units */
static inline void merge_flush_func_00285C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285C00 */

/* merge_units: begin func_00285D60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "net_local_id.h"


#pragma cplusplus on
struct Tank00285D60 { char p[0x6C]; void* turret; };
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00285D60 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00285D60::cMemMan_Allocate /* merge_units */





#if 0 /* merge_units */
void* cTurret_ctor(void* t, void* a, void* b, void* c, void* d, void* owner);
#endif /* merge_units */
struct Turret_00287950; /* merge_units */
Turret_00287950* cTurret_ctor(Turret_00287950* t, int a, int b, int c, int d, int e); /* merge_units */
namespace mu_func_00285D60 { extern "C" void* cTurret_ctor(void* t, void* a, void* b, void* c, void* d, void* owner); } /* merge_units */
#define cTurret_ctor mu_func_00285D60::cTurret_ctor /* merge_units */


#if 0 /* merge_units */
extern char D_004A93D0[];
#endif /* merge_units */
#define D_004A93D0 ((char*)&D_004A93D0) /* merge_units */





}
extern "C" void cTank_SetTurret_2(Tank00285D60* self, void* a, void* b, void* c, void* d) {
    void* old;
    void* t;
    old = self->turret;
    if (old) { AllocGuard g; cMemMan_Deallocate(0, old, D_004A93D0, 0x1E8); }
    { AllocGuard g; t = cMemMan_Allocate(0, 0x70, D_004A93D0, 0x1EA); }
    if (t) t = cTurret_ctor(t, a, b, c, d, self);
    self->turret = t;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cTurret_ctor /* merge_units */
#undef D_004A93D0 /* merge_units */
static inline void merge_flush_func_00285D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285D60 */

/* merge_units: begin func_00285EE0 */
#pragma push /* merge_units */
#define D_004A93D0 ((char*)&D_004A93D0) /* merge_units */
#pragma cplusplus on
struct T285EE0 { void* vt; char pad[0x5C]; int x60; void* p64; void* p68; void* p6C; };
extern "C" {
extern void* const cTank_vtable[];
extern char gTargetManager[];
void cTargetManager_RemoveGobj(void* mgr, int id);
void* cGOBJ_dtor(void* p, short f);
void operator_delete(void* p);
}
static inline void Rel285EE0(void* p, int line)
{
    if (p) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_004A93D0, line);
    }
}
extern "C" T285EE0* cTank_dtor(T285EE0* self, short del)
{
    if (self) {
        self->vt = (void*)cTank_vtable;
        Rel285EE0(self->p64, 0x1DA);
        Rel285EE0(self->p68, 0x1DD);
        Rel285EE0(self->p6C, 0x1E0);
        cTargetManager_RemoveGobj(gTargetManager, self->x60);
        cGOBJ_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A93D0 /* merge_units */
static inline void merge_flush_func_00285EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285EE0 */

/* merge_units: begin func_002860F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Tank_60F0 {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void activate(int on);
    char pad4[8]; int idC; int id10; unsigned char b14; char pad15[0x4B]; int f60; int f64; int f68; int f6C; unsigned char b70; char pad71[3]; int f74;
};
extern "C" {
#if 0 /* merge_units */
void cTargetManager_AddGobj(void* list, int arg);
#endif /* merge_units */
namespace mu_func_002860F0 { extern "C" void cTargetManager_AddGobj(void* list, int arg); } /* merge_units */
#define cTargetManager_AddGobj mu_func_002860F0::cTargetManager_AddGobj /* merge_units */




#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Tank_60F0* o);
#endif /* merge_units */
namespace mu_func_002860F0 { extern "C" void nGobjManager_AddGOBJ(Tank_60F0* o); } /* merge_units */
#define nGobjManager_AddGOBJ mu_func_002860F0::nGobjManager_AddGOBJ /* merge_units */





#if 0 /* merge_units */
int cNetObj_AddSystem(int id, int owner, Tank_60F0* o);
#endif /* merge_units */
namespace mu_func_002860F0 { extern "C" int cNetObj_AddSystem(int id, int owner, Tank_60F0* o); } /* merge_units */
#define cNetObj_AddSystem mu_func_002860F0::cNetObj_AddSystem /* merge_units */





#if 0 /* merge_units */
void cGOBJ_ctor(Tank_60F0* o, void* id, int a, int* b);
#endif /* merge_units */
namespace mu_func_002860F0 { extern "C" void cGOBJ_ctor(Tank_60F0* o, void* id, int a, int* b); } /* merge_units */
#define cGOBJ_ctor mu_func_002860F0::cGOBJ_ctor /* merge_units */





}
namespace TankSpawnId { extern "C" void nGobjManager_GetNextId(void* out, int kind); }
static inline int NetHostOk_60F0(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" Tank_60F0* cTank_ctor_cNIEventOBJP(Tank_60F0* o, int arg1)
{
    char id[4];
    int z[1];
    z[0] = 0;
    TankSpawnId::nGobjManager_GetNextId(id, 0xF9);
    cGOBJ_ctor(o, id, 0, z);
    *(void* const**)o = cTank_vtable;
    o->f60 = arg1;
    o->f6C = 0;
    o->f68 = 0;
    o->f64 = 0;
    o->b70 = 1;
    cTargetManager_AddGobj(gTargetManager, arg1);
    nGobjManager_AddGOBJ(o);
    o->activate(1);
    o->f74 = 0;
    if (cDME_m_bIsMultiplayer) {
        o->id10 = o->idC;
        if (!NetHostOk_60F0()) o->b14 = 0;
        {
            int t = o->id10;
            cNetObj_AddSystem(t, NetObjId(), o);
        }
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_AddGobj /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
#undef cGOBJ_ctor /* merge_units */
static inline void merge_flush_func_002860F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002860F0 */

/* merge_units: begin func_00286270 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00286270 { extern "C" void cTargetManager_AddGobj(void* list, int arg); } /* merge_units */
#pragma pop /* merge_units */
#define cTargetManager_AddGobj mu_func_00286270::cTargetManager_AddGobj /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Tank_6270 {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void activate(int on);
    char pad4[8]; int idC; int id10; unsigned char b14; char pad15[0x4B]; int f60; int f64; int f68; int f6C; unsigned char b70; char pad71[3]; int f74;
};
extern "C" {
#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Tank_6270* o);
#endif /* merge_units */
namespace mu_func_00286270 { extern "C" void nGobjManager_AddGOBJ(Tank_6270* o); } /* merge_units */
#define nGobjManager_AddGOBJ mu_func_00286270::nGobjManager_AddGOBJ /* merge_units */






#if 0 /* merge_units */
int cNetObj_AddSystem(int id, int owner, Tank_6270* o);
#endif /* merge_units */
namespace mu_func_00286270 { extern "C" int cNetObj_AddSystem(int id, int owner, Tank_6270* o); } /* merge_units */
#define cNetObj_AddSystem mu_func_00286270::cNetObj_AddSystem /* merge_units */






#if 0 /* merge_units */
void cGOBJ_ctor(Tank_6270* o, void* id, int a, int* b);
#endif /* merge_units */
namespace mu_func_00286270 { extern "C" void cGOBJ_ctor(Tank_6270* o, void* id, int a, int* b); } /* merge_units */
#define cGOBJ_ctor mu_func_00286270::cGOBJ_ctor /* merge_units */






}
static inline int NetHostOk_6270(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" Tank_6270* cTank_ctor_cNIEventOBJP_cObjectIdR(Tank_6270* o, int arg1, void* id)
{
    int z[1];
    z[0] = 0;
    cGOBJ_ctor(o, id, 0, z);
    *(void* const**)o = cTank_vtable;
    o->f60 = arg1;
    o->f6C = 0;
    o->f68 = 0;
    o->f64 = 0;
    o->b70 = 1;
    cTargetManager_AddGobj(gTargetManager, arg1);
    nGobjManager_AddGOBJ(o);
    o->activate(1);
    o->f74 = 0;
    if (cDME_m_bIsMultiplayer) {
        o->id10 = o->idC;
        if (!NetHostOk_6270()) o->b14 = 0;
        {
            int t = o->id10;
            cNetObj_AddSystem(t, NetObjId(), o);
        }
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_AddGobj /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
#undef cGOBJ_ctor /* merge_units */
static inline void merge_flush_func_00286270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286270 */

/* merge_units: begin func_002863E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Obj_63E0 {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void activate(int on);
    char pad4[8]; int idC; int id10; unsigned char b14; char pad15[0x4B]; int f60; int f64; int f68; int f6C; unsigned char b70; char pad71[3]; int f74;
};
extern "C" {
#if 0 /* merge_units */
void cTargetManager_AddGobj(void* list);
#endif /* merge_units */
namespace mu_func_002863E0 { extern "C" void cTargetManager_AddGobj(void* list); } /* merge_units */
#define cTargetManager_AddGobj mu_func_002863E0::cTargetManager_AddGobj /* merge_units */




#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Obj_63E0* o);
#endif /* merge_units */
namespace mu_func_002863E0 { extern "C" void nGobjManager_AddGOBJ(Obj_63E0* o); } /* merge_units */
#define nGobjManager_AddGOBJ mu_func_002863E0::nGobjManager_AddGOBJ /* merge_units */




#if 0 /* merge_units */
int cNetObj_AddSystem(int id, int owner, Obj_63E0* o);
#endif /* merge_units */
namespace mu_func_002863E0 { extern "C" int cNetObj_AddSystem(int id, int owner, Obj_63E0* o); } /* merge_units */
#define cNetObj_AddSystem mu_func_002863E0::cNetObj_AddSystem /* merge_units */




}
static inline int NetHostOk_63E0(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" void cTank_init(Obj_63E0* o, int arg1)
{
    o->f60 = arg1;
    o->f6C = 0;
    o->f68 = 0;
    o->f64 = 0;
    o->b70 = 1;
    cTargetManager_AddGobj(gTargetManager);
    nGobjManager_AddGOBJ(o);
    o->activate(1);
    o->f74 = 0;
    if (cDME_m_bIsMultiplayer) {
        o->id10 = o->idC;
        if (!NetHostOk_63E0()) o->b14 = 0;
        {
            int t = o->id10;
            cNetObj_AddSystem(t, NetObjId(), o);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_AddGobj /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
static inline void merge_flush_func_002863E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002863E0 */

/* merge_units: begin func_00286520 */
#pragma push /* merge_units */
void cTurret_SetEnemy(int a0, int a1) {
    int loc[1];
    int v1;
    int cond;

    cond = a1 == 0;
    *(int*)((char*)a0 + 92) = a1;
    if (cond) goto L00286538;
    v1 = a1 + 12;
    goto L00286548;
L00286538:;
    v1 = 0 + -1;
    *(int*)(char*)loc = v1;
    v1 = (int)loc;
L00286548:;
    v1 = *(int*)(char*)v1;
    *(int*)((char*)a0 + 96) = v1;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00286520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286520 */

/* merge_units: begin func_00286560 */
#pragma push /* merge_units */
void cTurret_Reset(cTankTurret* self) {
    self->unk64 = 0;
}
static inline void merge_flush_func_00286560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286560 */

/* merge_units: begin func_00286570 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
extern "C" {
typedef struct Target_286570 { char pad[0xC]; int id; } Target_286570;
typedef struct Aux_286570 { char pad[0xA4]; float f; } Aux_286570;
typedef struct Turret_286570 {
    char pad0[0x10];
    float cooldown;
    char pad14[0x40];
    unsigned char busy;
    char pad55[7];
    Target_286570* target;
    int targetId;
    char pad64[4];
    Aux_286570* aux;
} Turret_286570;
#if 0 /* merge_units */
extern unsigned char cTurret_Aim(Turret_286570* t, float dt);
#endif /* merge_units */
struct cTurret; /* merge_units */
namespace mu_func_00286570 { extern "C" unsigned char cTurret_Aim(Turret_286570* t, float dt); } /* merge_units */
#define cTurret_Aim mu_func_00286570::cTurret_Aim /* merge_units */




#if 0 /* merge_units */
extern void cTurret_Fire(Turret_286570* t, Target_286570* tgt, unsigned char valid, unsigned char r);
#endif /* merge_units */
struct Turret; /* merge_units */
namespace mu_func_00286570 { extern "C" void cTurret_Fire(Turret_286570* t, Target_286570* tgt, unsigned char valid, unsigned char r); } /* merge_units */
#define cTurret_Fire mu_func_00286570::cTurret_Fire /* merge_units */




}
struct Obj_286570 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67();
    virtual int Set(int on);
};
struct Own_286570 { Obj_286570* obj; };
static inline bool Null_286570(void* p) { return !p; }
static inline int Flag_286570(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }

extern "C" int cTurret_Stop(Own_286570* self)
{
    return self->obj->Set(1);
}

extern "C" void cTurret_NextFrame(Turret_286570* t, float dt)
{
    Target_286570* tgt;
    unsigned char r;
    unsigned char valid;
    if (!(t->cooldown <= 0.0f)) t->cooldown -= dt;
    r = cTurret_Aim(t, dt);
    tgt = t->target;
    valid = 1;
    if (!Null_286570(tgt) && tgt->id != t->targetId) valid = 0;
    tgt = valid ? tgt : 0;
    if (tgt && !t->busy && r && t->cooldown <= 0.0f) {
        if (!cDME_m_bIsMultiplayer || Flag_286570() || !(t->aux->f <= 1.0f))
            cTurret_Fire(t, tgt, valid, r);
    }
}
#undef cTurret_Aim /* merge_units */
#undef cTurret_Fire /* merge_units */
static inline void merge_flush_func_00286570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286570 */

/* merge_units: begin func_00286690 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cTurret_Fire: start the reload timer, request one shell from the bullet pool (every n-th one a
 * tracer), kick the gun's recoil animation and tell the network peers about the shot. */
extern "C" {
struct BulletReq;
void cBulletManager_AddBullet(BulletReq* r);
struct Gun;
#if 0 /* merge_units */
void cNIEventBase_SetSpeed(Gun* g, float f);
#endif /* merge_units */
namespace mu_func_00286690 { extern "C" void cNIEventBase_SetSpeed(Gun* g, float f); } /* merge_units */
#define cNIEventBase_SetSpeed mu_func_00286690::cNIEventBase_SetSpeed /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, int target, int immediate);
#endif /* merge_units */
namespace mu_func_00286690 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, int target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00286690::QueueMessage_cMessageR_cSystemP_int /* merge_units */



struct Turret;
void cTurret_Fire(Turret* t, void* tgt, unsigned char valid, unsigned char r);
}
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct M4 {
    __int128 q[4];
    // 128-bit lq/sq quadword copy idiom, one row at a time
    M4& operator=(const M4& o) {
        const M4* s = &o; M4* d = this; __int128 t, u;
        __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s));
        __asm__ volatile("lq %0, 0x10(%1)" : "=r"(u) : "r"(s));
        d->q[0] = t;
        __asm__ volatile("lq %0, 0x20(%1)" : "=r"(t) : "r"(s));
        d->q[1] = u;
        __asm__ volatile("lq %0, 0x30(%1)" : "=r"(u) : "r"(s));
        d->q[2] = t;
        d->q[3] = u;
        return *this;
    }
};
struct LosHit {
    VP arr[3];
    VP normal;
    unsigned char b40; char p41; unsigned char b42; char p43[0x1D];
    int x60;
    void* x64;
    char pad68[0x8];
    void Init() { LosHit* q = this; VP* i = q->arr; do { i++; } while (i != q->arr + 3); q->b40 = 0; q->b42 = 0; q->x60 = 0; q->x64 = 0; }
};
struct Aux { char p[0x3C]; int f3C; char p40[0xA0 - 0x40]; int burst; float rate; };
struct BulletReq {
    M4 m;
    float speed;
    int owner;
    int f48;
    int f4C;
    LosHit hit;
    char padC0[0xD4 - 0xC0];
    unsigned char bD4;
    unsigned char bD5;
    unsigned char tracer;
    char pD7;
    float fD8;
    Aux* aux;
    int fE0;
    BulletReq() { BulletReq* p = this; p->hit.Init(); p->owner = 0; p->f48 = 0; p->f4C = 0; p->aux = 0; p->fE0 = -1; }
};
struct TNode { VPAD16(a) VPAD4(b) virtual void Update(); char p4[0xC]; M4 mtx; unsigned char dirty; };
struct Model { char p[0x50]; TNode* node; };
struct Gun { VPAD32(a) VPAD32(b) VPAD2(c) VPAD1(d) virtual void Start(); virtual void v68(); virtual void Fire(); };
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
/* message destructors are inlined; the out-of-line weak copies go to .dtors_drop (dropped at link) */
struct MsgB {
    void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3];
    MsgB() { MsgB* m = this; cMessage_ctor_cMessageNameR(m, cNetUpdateTankMsg_m_Name); m->vtable = cNetMsg_vtable; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct Msg : MsgB {
    unsigned char b24; char p25[3]; int f28; float f2C;
    Msg(unsigned char type) { Msg* m = this; m->vtable = cNetUpdateTankMsg_vtable; m->b24 = type; m->f2C = 0.0f; m->f28 = 0; m->b20 = 4; m->f1C = 0x40; }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg() { vtable = cNetMsg_vtable; }
};
struct Turret {
    char pad0[0x8];
    Gun* gun;
    Model* model;
    float cooldown;
    int shots;
    char pad18[0x58 - 0x18];
    int owner;
    char pad5C[0x68 - 0x5C];
    Aux* aux;
};
static inline unsigned char IsAuth(void) { unsigned char r; if (cDME_m_bIsMultiplayer) r = cDME_m_bIsHost; else r = true; return r; }
extern "C" void cTurret_Fire(Turret* t, void* tgt, unsigned char valid, unsigned char r)
{
    t->cooldown = 1.0f / t->aux->rate;
    t->shots++;
    int n = t->aux->burst;
    BulletReq req;
    req.aux = t->aux;
    req.owner = t->owner;
    bool tracer = 0;
    if (n) { if (((t->shots % n) != 0) ^ 1) tracer = 1; }
    req.tracer = tracer;
    req.fD8 = (float)t->aux->f3C; req.speed = 500.0f; req.bD4 = 0;
    TNode* o = t->model->node;
    if (o->dirty) o->Update();
    req.m = o->mtx;
    req.f48 = 0;
    cBulletManager_AddBullet(&req);
    cNIEventBase_SetSpeed(t->gun, 3.0f);
    t->gun->Fire();
    t->gun->Start();
    if (cDME_m_bIsMultiplayer && IsAuth() && t->aux->rate <= 1.0f) {
        Msg m(3);
        QueueMessage_cMessageR_cSystemP_int(&m, t->owner, 0);
    }
}
#undef cNIEventBase_SetSpeed /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00286690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286690 */

/* merge_units: begin func_00286900 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(tank_TrivialDtor_286900)
static inline void merge_flush_func_00286900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286900 */

/* merge_units: begin func_00286950 */
#pragma push /* merge_units */
/* Sets the turret weapon id and caches its definition. */
void cTurret_SetWeapon(cTankTurret* turret, int weaponId) {
    void* table = g_WeaponDatabase;

    turret->weaponId = weaponId;
    turret->weaponDef = cWeaponDB_GetEntry(table, weaponId);
}
static inline void merge_flush_func_00286950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286950 */

/* merge_units: begin func_00286990 */
#pragma push /* merge_units */
#pragma cplusplus on
#define CMSG_NO_PROTOS
#include "sound_event.h"
#pragma inline_depth(8)

/* lq/sq quadword copies (project convention, cf. mw38_00389FA0.c) */
struct V { inline V& operator*=(float k); inline float Length() const;
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V& operator=(const V& o) { const V* s = &o; V* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
    V(const V& o) { const V* s = &o; V* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));

struct cEulerAngle;
struct M { float m[4][4]; M() {} M(const cEulerAngle& e); M(const M& o) { M* me = this; const M* s = &o; __int128 q0, q1; __asm__ volatile("lq %0, 0x0(%3)\n lq %1, 0x10(%3)\n sq %0, 0x0(%2)\n lq %0, 0x20(%3)\n sq %1, 0x10(%2)\n lq %1, 0x30(%3)\n sq %0, 0x20(%2)\n sq %1, 0x30(%2)" : "=&r"(q0), "=&r"(q1) : "r"(me), "r"(s) : "memory"); } M& operator=(const M& o) { M* me = this; const M* s = &o; __int128 q0, q1; __asm__ volatile("lq %0, 0x0(%3)\n lq %1, 0x10(%3)\n sq %0, 0x0(%2)\n lq %0, 0x20(%3)\n sq %1, 0x10(%2)\n lq %1, 0x30(%3)\n sq %0, 0x20(%2)\n sq %1, 0x30(%2)" : "=&r"(q0), "=&r"(q1) : "r"(me), "r"(s) : "memory"); return *this; } } __attribute__((aligned(16)));

struct TNode_00286990 {
    VPAD16(a) VPAD4(b) virtual void Update();
    char pad04[0xC];
    M mat;          /* +0x10 */
    unsigned char dirty; /* +0x50 */
};

struct NIObj {
    VPAD32(a) VPAD32(b) VPAD4(c) VPAD2(d) virtual void MarkDirty();
    char pad04[0x4C];
    TNode_00286990* node;     /* +0x50 */
    char pad54[0x40];
    NIObj* parent;  /* +0x94 */
    char pad98[0x58];
    M localMat;     /* +0xF0 */
};

struct V;
struct Gobj {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual V GetTarget(int i);
    char pad04[8];
    int serial;     /* +0xC */
};

struct cTurret {
    NIObj* mTurret;
    NIObj* mGun;
    NIObj* mRecoil;
    NIObj* mTip;
    float mFireTimer;
    int mShotCounter;
    float mMinPitch;
    float mMaxPitch;
    float mMinRot;
    float mMaxRot;
    float mTurretMaxVel;
    float mTurretMaxAcc;
    float mTurretRot;
    float mTurretVel;
    float mPitch;
    float mPitchVel;
    V mOldDest;
    float mFireThreshold;
    unsigned char mStopFiring;
    unsigned char mSoundOn;
    char pad56[2];
    void* mOwner;
    Gobj* mEnemyP;
    int mEnemySerial;
    Gobj* mOldEnemy;
};

struct cEulerAngle {
    float x, y, z;
    cEulerAngle(float a, float b, float c) { x = a; y = b; z = c; }
} __attribute__((aligned(16)));

extern "C" {
extern float D_0048B390;
extern float D_0048B388;
extern float D_0048B3E0;
extern char D_004A93D8[];
extern char gGameSystem[];
extern char D_004DAE30[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
void cMatrix_InvertRot(M* m);
int cMatrix_IsZeroTranslation(M* m);
V* cMatrix_GetTranslation(M* m);
void cVector_ctor_cVectorR(V* d, V* s);
void cVector_NegateXYZ(V* v);
void cVector_Rotate_cMatrixR(V* v, M* m);
void cMatrix_SetTranslation(M* m, V* v);
float Libc_Atan2f(float y, float x);
#if 0 /* merge_units */
void cTurret_Achieve(cTurret* self, float des, float* vel, float* ang, float timeStep, float minA, float maxA);
#endif /* merge_units */
struct cTurret_00287540; /* merge_units */
void cTurret_Achieve(cTurret_00287540* self, float desRot, float* curVel, float* curAng, float timeStep, float minAng, float maxAng); /* merge_units */
namespace mu_func_00286990 { extern "C" void cTurret_Achieve(cTurret* self, float des, float* vel, float* ang, float timeStep, float minA, float maxA); } /* merge_units */
#define cTurret_Achieve mu_func_00286990::cTurret_Achieve /* merge_units */


float COS(float a);
float SIN(float a);
void cMatrix_Set_ColumnMajorForm(M* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
void cSndFx_ctor_int_charP_cGOBJP_int(void* req, int type, const char* name, void* voice, int x180);
void cPlaySoundMsg_ctor_cSndFxR(void* ev, void* req, void* owner);

void cStopSoundMsg_ctor_cSndFxR_cGOBJP(void* ev, void* req, void* owner);
void QueueMessage_cMessageR_cSystemP_int(void* ev, void* to, int f);

void* cMessage_dtor(void* msg, short flags);

}

static inline bool IEq(int a, int b) { return a == b; }
static inline bool HValid(cTurret* t) { return !t->mEnemyP || IEq(t->mEnemyP->serial, t->mEnemySerial); }
static inline Gobj* HGet(cTurret* t) { return HValid(t) ? t->mEnemyP : 0; }
static inline bool HIs(cTurret* t, Gobj* o) { return HGet(t) == o; }

static inline void NodeUpdate(TNode_00286990* n) { if (n->dirty) n->Update(); }
static inline void MarkDirty(NIObj* o) { o->MarkDirty(); }
static inline const M& WorldMat(TNode_00286990* n) { NodeUpdate(n); return n->mat; }
static inline const V& WorldPos(TNode_00286990* n) { NodeUpdate(n); return *(const V*)&n->mat.m[3][0]; }

/* VU0 macro-mode vector ops and abs.s: not expressible in C */
static inline void Apply(V* o, M* m, V* v) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
static inline void SubV(V* d, const V* a, const V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline void AddV(V* d, const V* a, const V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline void ScaleV(V* rp, const V* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
static inline float Len(V* a) { int rv0; float ret = 0.0f; asm { lqc2 vf1, 0x0(a); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni rv0, vf4; mtc1 rv0, ret } return ret; }
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }

static inline V Sub(const V& a, const V& b) { V r; const V* ap = &a; const V* bp = &b; SubV(&r, ap, bp); return r; }
inline V& V::operator*=(float k) { ScaleV(this, this, k); return *this; }
inline float V::Length() const { return Len((V*)this); }

static inline void FixTrans(M& m)
{
    V t;
    cVector_ctor_cVectorR(&t, cMatrix_GetTranslation(&m));
    cVector_NegateXYZ(&t);
    cVector_Rotate_cMatrixR(&t, &m);
    cMatrix_SetTranslation(&m, &t);
}
static inline void InvertMat(M& m)
{
    cMatrix_InvertRot(&m);
    if (!cMatrix_IsZeroTranslation(&m))
        FixTrans(m);
}

inline M::M(const cEulerAngle& e)
{
    float ey = e.y;
    float ex = e.x;
    float ez = e.z;
    float cy = COS(ey);
    float sy = SIN(ey);
    float cx = COS(ex);
    float sx = SIN(ex);
    float cz = COS(ez);
    float sz = SIN(ez);
    float czcy = cz * cy;
    float czsy = cz * sy;
    float szcy = sz * cy;
    float szsy = sz * sy;
    cMatrix_Set_ColumnMajorForm(this, czcy - szsy * sx, -sz * cx, czsy + szcy * sx,
                      szcy + czsy * sx, cz * cx, szsy - czcy * sx,
                      -cx * sy, sx, cx * cy);
}

static inline void SetRot(M* dst, const M& m)
{
    dst->m[0][0] = m.m[0][0];
    dst->m[0][1] = m.m[0][1];
    dst->m[0][2] = m.m[0][2];
    dst->m[1][0] = m.m[1][0];
    dst->m[1][1] = m.m[1][1];
    dst->m[1][2] = m.m[1][2];
    dst->m[2][0] = m.m[2][0];
    dst->m[2][1] = m.m[2][1];
    dst->m[2][2] = m.m[2][2];
    dst->m[0][3] = m.m[0][3];
    dst->m[1][3] = m.m[1][3];
    dst->m[2][3] = m.m[2][3];
}

extern "C" unsigned char cTurret_Aim(cTurret* self, float timeStep)
{
    NIObj* turret = self->mTurret;
    M* turretLocalMat = &turret->localMat;
    M* gunLocalMat = &self->mGun->localMat;
    float desPitch;
    float desRot;

    if (HGet(self)) {
        M aimMat = WorldMat(self->mTurret->parent->node);
        *(V*)&aimMat.m[3][0] = WorldPos(self->mTurret->node);
        InvertMat(aimMat);
        V dest = HGet(self)->GetTarget(-1);
        Apply(&dest, &aimMat, &dest);
        float xylen = V(dest.x, dest.y, 0.0f, 0.0f).Length();
        if (HIs(self, self->mOldEnemy) && !(xylen <= D_0048B390)) {
            V diff = Sub(dest, self->mOldDest);
            diff *= D_0048B388;
            V& old = self->mOldDest;
            old = dest;
            AddV(&dest, &dest, &diff);
            xylen = V(dest.x, dest.y, 0.0f, 0.0f).Length();
        } else {
            self->mOldDest = dest;
        }
        desPitch = Libc_Atan2f(dest.z, xylen);
        desRot = Libc_Atan2f(-dest.x, dest.y);
    } else {
        desPitch = 0.0f;
        desRot = desPitch;
    }
    self->mOldEnemy = HGet(self);

    cTurret_Achieve(self, desPitch, &self->mPitchVel, &self->mPitch, timeStep, self->mMinPitch, self->mMaxPitch);
    SetRot(gunLocalMat, M(cEulerAngle(self->mPitch, 0.0f, 0.0f)));
    MarkDirty(self->mGun);
    cTurret_Achieve(self, desRot, &self->mTurretVel, &self->mTurretRot, timeStep, self->mMinRot, self->mMaxRot);
    SetRot(turretLocalMat, M(cEulerAngle(0.0f, 0.0f, self->mTurretRot)));
    MarkDirty(self->mTurret);

    if (self->mMinRot == self->mMaxRot) {
        if (!(Abs(self->mTurretVel) <= D_0048B3E0)) {
            if (!self->mSoundOn) {
                self->mSoundOn = 1;
                SoundRequest req;
                SoundEventP ev;
                cSndFx_ctor_int_charP_cGOBJP_int(&req, 0, D_004A93D8, 0, 0);
                cPlaySoundMsg_ctor_cSndFxR(&ev, &req, self->mTurret);
                ev.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
                ev.vtable = D_004DAE30;
                cFileMan_dtor(&ev.req.b, -1);
                cFileMan_dtor(&ev.req.a, -1);
                cMessage_dtor(&ev, 0);
                cFileMan_dtor(&req.b, -1);
                cFileMan_dtor(&req.a, -1);
            }
        } else if (self->mSoundOn) {
            self->mSoundOn = 0;
            SoundRequest req;
            SoundEvent ev;
            cSndFx_ctor_int_charP_cGOBJP_int(&req, 0, D_004A93D8, 0, 0);
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&ev, &req, self->mTurret);
            ev.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
            ev.vtable = nMSGGAME_cStopSoundMsg_vtable;
            cFileMan_dtor(&ev.req.b, -1);
            cFileMan_dtor(&ev.req.a, -1);
            cMessage_dtor(&ev, 0);
            cFileMan_dtor(&req.b, -1);
            cFileMan_dtor(&req.a, -1);
        }
    }

    unsigned char aimed = 0;
    if (HGet(self)) {
        M aimMat = WorldMat(self->mGun->node);
        InvertMat(aimMat);
        V dest = HGet(self)->GetTarget(-1);
        Apply(&dest, &aimMat, &dest);
        desRot = Libc_Atan2f(-dest.x, dest.y);
        if (Abs(desRot) < self->mFireThreshold) {
            float y = dest.y;
            desPitch = Libc_Atan2f(dest.z, y);
            if (Abs(desPitch) < self->mFireThreshold)
                aimed = 1;
        }
    }
    return aimed;
}
#undef cTurret_Achieve /* merge_units */
static inline void merge_flush_func_00286990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286990 */

/* merge_units: begin cStopSoundMsg_dtor_7 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop

#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_7, nMSGGAME_cStopSoundMsg_vtable)
static inline void merge_flush_cStopSoundMsg_dtor_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopSoundMsg_dtor_7 */

/* merge_units: begin cPlaySoundMsg_dtor_void_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void_5, D_004DAE30)
static inline void merge_flush_cPlaySoundMsg_dtor_void_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_void_5 */

/* merge_units: begin func_00287540 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct cTurret_00287540 {
    void* mTurret;
    void* mGun;
    void* mRecoil;
    void* mTip;
    float mFireTimer;
    int mShotCounter;
    float mMinPitch;
    float mMaxPitch;
    float mMinRot;
    float mMaxRot;
    float mTurretMaxVel;
    float mTurretMaxAcc;
} cTurret_00287540;

extern float D_0048B380;
extern float D_0048B398;
extern float D_0048B3A0;
extern float D_0048B3A8;

/* max.s/min.s: C has no expression that emits these. */
static inline float Clamp(float v, float lo, float hi)
{
    float r;
    asm {
        max.s r, v, lo
        min.s r, r, hi
    }
    return r;
}


/* abs.s: C has no expression that emits it. */
static inline float Fabs(float x) { float r; asm { abs.s r, x } return r; }

static inline float Sign(float x)
{
    if (x > 0.0f)
        return 1.0f;
    return -1.0f;
}

static inline int ISign(float x) { if (x > 0.0f) return 1; return -1; }
static inline float Sq(float x) { return x * x; }
static inline float SignSq(float x) { return Sign(x) * (x * x); }
static inline float SSq(float x) { float sq = x * x; if (x > 0.0f) return 1.0f * sq; return -1.0f * sq; }

static inline float NormalizeAngle(float a)
{
    if (a < -3.1415927f)
        a += 6.2831855f;
    else if (!(a <= 3.1415927f))
        a -= 6.2831855f;
    return a;
}

extern "C" void cTurret_Achieve(cTurret_00287540* self, float desRot, float* curVel, float* curAng, float timeStep, float minAng, float maxAng)
{
    float diffRot;
    float desVel;
    float diffVel;
    float maxAccel;

    diffRot = NormalizeAngle(desRot - *curAng);
    desVel = diffRot * D_0048B3A8;
    desVel -= *curVel * D_0048B398;
    desVel = D_0048B3A0 * (Sign(desVel) * Sq(desVel));
    diffVel = desVel - *curVel;
    maxAccel = self->mTurretMaxAcc;
    if (Fabs(desVel) < Fabs(*curVel))
        maxAccel *= D_0048B380;

    {
    float dv = Clamp(diffVel, -maxAccel, maxAccel);
    dv *= timeStep;
    *curVel += dv;
    }
    {
    /* Reference (not a copy) colors maxVel f1 / result f0 like retail. */
    const float& maxVel = self->mTurretMaxVel;
    *curVel = Clamp(*curVel, -maxVel, maxVel);
    }
    *curAng += *curVel * timeStep;
    if (minAng != maxAng) {
        if (*curAng < minAng)
            *curAng = minAng;
        else if (!(*curAng <= maxAng))
            *curAng = maxAng;
    }
    *curAng = NormalizeAngle(*curAng);
}
static inline void merge_flush_func_00287540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287540 */

/* merge_units: begin func_00287710 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V4 { union { __int128 q; struct { float x, y, z, w; } f; }; V4() {} };
typedef union GV4 { __int128 q; struct { float x, y, z, w; } f; } GV4;
struct Mtx { GV4 r[3]; GV4 t; };
struct Node_00287710 { VPAD16(a) VPAD4(b) virtual void Refresh(); int pad4[3]; Mtx m; unsigned char dirty; };
struct Ctl { VPAD16(a) VPAD2(b) VPAD1(c) virtual int Active(); };
struct Tgt {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d)
    virtual V4 GetPos(int a); /* 0xC0 */
    char p4[0x2C - 4];
    bool x2C; bool x2D; bool x2E; char p2F;
    char p30[0x58 - 0x30];
    Ctl* x58;
    bool Alive() { bool r = 0; if (x2D && x2C) r = 1; return r; }
    bool Live() { return !x2E; }
    bool Targetable() { bool r = 0; if (Alive() && Live()) r = 1; return r; }
};
struct Owner { char p[0x50]; Node_00287710* node; };
struct Self { Owner* owner; char p4[0x18 - 4]; float lo; float hi; };
struct It {
    Tgt** p;
    bool operator==(const It& o) const { Tgt** b = o.p; return p == b; }
    bool operator!=(const It& o) const { return !(*this == o); }
};

extern "C" {
extern char* g_ActorList;
void* cObjList_cHumanPtr_GetList(char* self);
void cArray_cHumanPtr_Begin(It* out, void* v);
void cArray_cHumanPtr_End(It* out, void* v);
void GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(Mtx* m, V4* v, V4* out);
}

static inline void Q4(void* d0, const void* s0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(qa), "=&r"(qb) : "r"(s), "r"(d) : "memory"); }

extern "C" Tgt* cTurret_GetClosestEnemy(Self* self) {
    It it;
    It end;
    Mtx m;
    V4 hd;
    Node_00287710* n = self->owner->node;
    if (n->dirty) n->Refresh();
    { Mtx* src = &n->m; Mtx* dst = &m; Q4(dst, src); }
    char* reg = g_ActorList;
    cArray_cHumanPtr_Begin(&it, cObjList_cHumanPtr_GetList(reg));
    cArray_cHumanPtr_End(&end, cObjList_cHumanPtr_GetList(reg));
    float best = 1000.0f;
    Tgt* found = 0;
    for (; it != end; it.p++) {
        Tgt* t = *it.p;
        if (t->Targetable()) {
            bool ok = 0;
            if (t->x58 && t->x58->Active()) ok = 1;
            if (ok) {
                V4 pos = t->GetPos(-1);
                GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(&m, &pos, &hd);
                
                if (0.3f + hd.f.x > self->lo && hd.f.x - 0.3f < self->hi) {
                    float d = Abs(hd.f.z);
                    if (d < best) {
                        best = d;
                        found = t;
                    }
                }
            }
        }
    }
    return found;
}
static inline void merge_flush_func_00287710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287710 */

/* merge_units: begin func_00287910 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void PtrVec_GetEndIter(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void PtrVec_GetBeginIter(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* PtrAdd4_287940(char* self) {
    return self + 4;
}
static inline void merge_flush_func_00287910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287910 */

/* merge_units: begin func_00287950 */
#pragma push /* merge_units */
#pragma opt_propagation off
typedef struct Handle {
    int ptr;
    int id;
} Handle;

typedef struct Turret_00287950 {
    int a0;
    int a4;
    int a8;
    int aC;
    int x10;
    int x14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
    int x30;
    int x34;
    int x38;
    int x3C;
    int x40;
    int x44;
    int x48;
    int pad4C;
    float f50;
    unsigned char b54;
    unsigned char b55;
    char pad56[2];
    int x58;
    Handle h;
    int pad64;
    int x68;
} Turret_00287950;

Turret_00287950* cTurret_ctor(Turret_00287950* t, int a, int b, int c, int d, int e)
{
    int tmp;
    int* pt;
    t->h.id = -2;
    t->h.ptr = 0;
    t->a0 = a;
    t->a4 = b;
    t->a8 = c;
    t->aC = d ? d : b;
    t->h.ptr = 0;
    tmp = -1;
    pt = &tmp;
    t->h.id = *pt;
    t->x68 = 0;
    t->x30 = 0;
    t->x34 = 0;
    t->x38 = 0;
    t->x3C = 0;
    t->x10 = 0;
    t->x14 = 0;
    t->f50 = 0.1f;
    t->f18 = -0.06f;
    t->f1C = 0.03f;
    t->f20 = -2.0f;
    t->f24 = -2.0f;
    t->f28 = 10.0f;
    t->f2C = 0.5f;
    t->x58 = e;
    t->x48 = 0;
    t->x44 = 0;
    t->x40 = 0;
    t->b55 = 0;
    t->b54 = 0;
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00287950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287950 */

/* merge_units: begin func_00287A20 */
#pragma push /* merge_units */
#pragma cplusplus on
struct TgtA20 { char pad[0x14]; float x; float y; };
struct EntA20 { TgtA20* p; float x; float y; };
struct OwnA20 { char pad[0x144]; float t; };
struct SelfA20 { void* obj; OwnA20* own; EntA20 e[2]; int n; float last; unsigned char on; };
#if 0 /* merge_units */
extern "C" unsigned char cTread_ctor(SelfA20*);
#endif /* merge_units */
struct SelfAB0; /* merge_units */
namespace mu_func_00287A20 { extern "C" unsigned char cTread_ctor(SelfA20*); } /* merge_units */
#define cTread_ctor mu_func_00287A20::cTread_ctor /* merge_units */



extern "C" void cTread_NextFrame(SelfA20* s)
{
    int i;
    if (cTread_ctor(s)) {
        float d;
        float t;
        t = s->own->t;
        d = t - s->last;
        s->last = t;
        d = d * D_0048B3D0;
        for (i = 0; i < s->n; i++) {
            TgtA20* p = s->e[i].p;
            float a = d * s->e[i].x;
            float b = d * s->e[i].y;
            p->x = a;
            p->y = b;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTread_ctor /* merge_units */
static inline void merge_flush_func_00287A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287A20 */

/* merge_units: begin func_00287AB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct S376FF0;
struct ModelAB0 { char pad[0x68]; int* list; };
class ObjAB0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual ModelAB0* GetModel();
};
struct TgtAB0 { char pad[0x14]; float x; float y; };
struct EntAB0 { TgtAB0* p; float x; float y; };
struct SelfAB0 { ObjAB0* obj; void* own; EntAB0 e[2]; int n; float last; unsigned char on; };
extern "C" int cVU1Model_GetAnimTextures(int* o, void** out, int max);
static inline float SignAB0(float v) {
    if (v < -0.1f) return -1.0f;
    else if (v > 0.1f) return 1.0f;
    else return 0.0f;
}
extern "C" unsigned char cTread_ctor(SelfAB0* s)
{
    int* list = s->obj->GetModel()->list;
    int has = *list != 0;
    if (has) {
        if (!s->on) {
            void* buf[2];
            int i;
            s->n = cVU1Model_GetAnimTextures(list, buf, 2);
            s->on = 1;
            for (i = 0; i < s->n; i++) {
                EntAB0* e;
                float x, y;
                e = &s->e[i];
                e->p = (TgtAB0*)buf[i];
                x = e->p->x;
                y = e->p->y;
                e->x = SignAB0(-x);
                e->y = SignAB0(y);
            }
        }
    } else {
        s->on = 0;
    }
    return s->on;
}
static inline void merge_flush_func_00287AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287AB0 */

/* merge_units: begin func_00287C10 */
#pragma push /* merge_units */
extern int D_00506250;

TankLink* TankLink_InitFromSource(TankLink* self, int unk00, char* source) {
    self->source = source;
    self->unk00 = unk00;
    self->unk24 = *(float*)(self->source + 0x144);
    self->unk28 = 0;
    return self;
}

/* Message type id for cNetCreateTankMsg. */
int cNetCreateTankMsg_GetMsgId(void) {
    return D_00506250;
}
static inline void merge_flush_func_00287C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287C10 */

/* merge_units: begin func_00287C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004A9548[] = "tank.hh"; }
DEFINE_NET_MSG_CLONE_PV(cNetCreateTankMsg_Clone, 0x2C, D_004A9548, 0xA7, cNetCreateTankMsg_vtable,
                     NMC_W(0x24); NMC_W(0x28))
static inline void merge_flush_func_00287C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287C40 */
