/*
 * SFOGame/Source/tank: 25 files, 00282990-00282F30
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



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int);
#endif /* merge_units */



extern void* cMessage_dtor(void*, short);



/* Sends a notification message (kind 4) about this object to its target. */
int Script_cTank_NetCreate(Obj60** args) { extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*); extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int); /* merge_units */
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



int Script_cTank_SetWeapon(Arg2DC0* args) { extern int cWeaponDB_GetEntry(int db, int id); /* merge_units */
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
void cNIEventBase_SetSpeed(float f, void* o); /* merge_units */
namespace mu_func_00282E10 { extern "C" void cNIEventBase_SetSpeed(Gun282E10*, float); } /* merge_units */
#define cNIEventBase_SetSpeed mu_func_00282E10::cNIEventBase_SetSpeed /* merge_units */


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
#undef cNIEventBase_SetSpeed /* merge_units */
static inline void merge_flush_func_00282E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282E10 */

/* merge_units: begin func_00282F30 */
#pragma push /* merge_units */
#pragma peephole off
typedef union ScriptArg { int i; float f; void* p; } ScriptArg;
typedef struct Turret { char pad[0x18]; float min; float max; } Turret;
typedef struct Tank_00282F30 { char pad[0x6C]; Turret* turret; } Tank_00282F30;
/* Sets the turret rotation limits from degrees. */
static inline void Tank_SetRotLimit(Tank_00282F30* tank, float lo, float hi)
{
    Turret* t = tank->turret;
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
int cTank_AimAt(void* t, int w); /* merge_units */



int Script_cTank_ClearEnemy(TankScriptArg* args) { extern int cTank_AimAt(cTank* tank, void* target); /* merge_units */
    cTank_AimAt((cTank*)args[0].p, 0);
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
static inline int IsAuth283020(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
extern "C" int Script_cTank_ResumeAiming(Tank283020** args) {
    Tank283020* self = args[0];
    if (self->sub) self->sub->b54 = 0;
    self->b70 = 1;
    if (g_IsMultiplayer && IsAuth283020()) {
        Msg283020 m;
        cMessage_ctor_cMessageNameR(&m, D_00506260);
        m.vtable = D_004DCF50;
        m.f2C = 0;
m.b24 = 2;
m.f28 = 0;
m.b20 = 4;
m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = D_004DCF10;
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




int Script_cTank_AimAt(TankScriptArg* args) { extern int cTank_AimAt(cTank* tank, void* target); /* merge_units */
    cTank* tank = (cTank*)args[0].p;

    cTank_AimAt(tank, cGOBJ_SOBJ_convert(args[1].i));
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
void* cTurret_ctor(void*, void*, void*, void*, void*, void*); /* merge_units */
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
extern int D_00506280;   /* cTank script type */
extern char D_00555070[];
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
extern int* cGOBJ_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int parentType);

/* Registers the cTank script type under its parent type. */
void cTank_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();

    cScriptBase_declareParent(D_00506280, *parent);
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
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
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
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00283820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283820 */

/* merge_units: begin func_002838B0 */
#pragma push /* merge_units */
typedef struct Msg { void* vtable; char pad[0x2C]; } Msg;

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cNetUpdateTankMsg_UnpackAndProcess(Msg* m, void* target);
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
{ extern void cMessage_ctor_cMessageNameR(Msg* m, void* type); extern void cNetUpdateTankMsg_UnpackAndProcess(Msg* m, void* target); /* merge_units */
    Msg msg;
    cMessage_ctor_cMessageNameR(&msg, D_00506260);
    msg.vtable = D_004DCF50;
    cNetUpdateTankMsg_UnpackAndProcess(&msg, target);
    msg.vtable = D_004DCF10;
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
extern char* D_005061D0;
void cNetMsg_GetGOBJ(int* p);
#if 0 /* merge_units */
void cTank_AimAt(void* t, int w);
#endif /* merge_units */
namespace mu_func_00283910 { extern "C" void cTank_AimAt(void* t, int w); } /* merge_units */
#define cTank_AimAt mu_func_00283910::cTank_AimAt /* merge_units */


void cNIEventBase_SetSpeed(float f, void* o);
void cTurret_Fire(void* x);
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
static inline short R16_00283910(void) { unsigned char lo = *D_005061D0++; unsigned char hi = *D_005061D0++; return lo + (hi << 8); }
static inline int R32_00283910(void) { unsigned short lo = R16_00283910(); return lo + ((unsigned short)R16_00283910() << 16); }
static inline char R8_00283910(void) { return *D_005061D0++; }
static inline float RF_00283910(void) { int i = R32_00283910(); return *(float*)&i; }
static inline int Ok_00283910(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
static inline void Send_00283910(T_00283910* t, int type, int w, float f) {
    M_00283910 m;
    cMessage_ctor_cMessageNameR(&m, D_00506260);
    m.vtable = D_004DCF50;
    m.type = type; m.cls = 4; m.flags = 0x40; m.f = f; m.w = w;
    QueueMessage_cMessageR_cSystemP_int(&m, t, 0);
    m.vtable = D_004DCF10;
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
            cNIEventBase_SetSpeed(f, a);
            a->v67();
            if (t->x) t->x->obj->v68(1);
            if (g_IsMultiplayer && Ok_00283910()) Send_00283910(t, 1, 0, f);
            break;
        }
        case 2:
            if (t->x) t->x->b54 = 0;
            t->b70 = 1;
            if (g_IsMultiplayer && Ok_00283910()) Send_00283910(t, 2, 0, 0.0f);
            break;
        case 3:
            if (t->x) {
                t->x->b54 = 0;
                cTurret_Fire(t->x);
            }
            break;
        case 4:
            if (t->x) t->x->b54 = 1;
            if (g_IsMultiplayer && Ok_00283910()) Send_00283910(t, 4, 0, 0.0f);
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
