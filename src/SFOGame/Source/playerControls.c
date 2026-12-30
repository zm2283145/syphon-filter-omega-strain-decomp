/*
 * SFOGame/Source/playerControls: 73 files, 002470E0-002472E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002470E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void Event_PackHeader();
#if 0 /* merge_units */
extern "C" void cMenuChoiceMsg_Clone();
#endif /* merge_units */
struct MsgCloneObj; /* merge_units */
MsgCloneObj* cMenuChoiceMsg_Clone(MsgCloneObj* self); /* merge_units */
namespace mu_func_002470E0 { extern "C" void cMenuChoiceMsg_Clone(); } /* merge_units */
#define cMenuChoiceMsg_Clone mu_func_002470E0::cMenuChoiceMsg_Clone /* merge_units */


#if 0 /* merge_units */
extern "C" void cMenuChoiceMsg_getSOBJClassId();
#endif /* merge_units */
int cMenuChoiceMsg_getSOBJClassId(void); /* merge_units */
namespace mu_func_002470E0 { extern "C" void cMenuChoiceMsg_getSOBJClassId(); } /* merge_units */
#define cMenuChoiceMsg_getSOBJClassId mu_func_002470E0::cMenuChoiceMsg_getSOBJClassId /* merge_units */

extern void * const cMenuChoiceMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cMenuChoiceMsg_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)cMenuChoiceMsg_vtable));
        cMessage_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cMenuChoiceMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cMenuChoiceMsg_dtor, (void*)cMenuChoiceMsg_Clone, (void*)Event_PackHeader, (void*)cMenuChoiceMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
#undef cMenuChoiceMsg_Clone /* merge_units */
#undef cMenuChoiceMsg_getSOBJClassId /* merge_units */
static inline void merge_flush_func_002470E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002470E0 */

/* merge_units: begin func_00247140 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
#if 0 /* merge_units */
extern "C" void* const cMenuChoiceMsg_vtable[];
#endif /* merge_units */
#define cMenuChoiceMsg_vtable (*(void * const (*)[])&cMenuChoiceMsg_vtable) /* merge_units */



extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cMenuChoiceMsg_Clone, 0x2C, "playerControls.hh", 0x23)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = ((char*)cMenuChoiceMsg_vtable);
    F(int, 0x24) = S(int, 0x24);
    F(int, 0x28) = S(int, 0x28);
MSG_CLONE_END
#undef cMenuChoiceMsg_vtable /* merge_units */
static inline void merge_flush_func_00247140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247140 */

/* merge_units: begin func_00247250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

extern void* D_004F7E58;
#if 0 /* merge_units */
extern PtrMsg* cMenuChoiceMsg_SOBJ_convert(void*);
#endif /* merge_units */
void * cMenuChoiceMsg_SOBJ_convert(); /* merge_units */
#define cMenuChoiceMsg_SOBJ_convert(...) ((PtrMsg *)cMenuChoiceMsg_SOBJ_convert(__VA_ARGS__)) /* merge_units */

extern int* cMessage_SOBJ_getClassId(void);
extern int cSystem_SOBJ_toInt(void*);
extern void cScriptBase_declareParent(void*, int);

int Script_cMenuChoiceMsg_Who(ScriptArg* args) {
    return cSystem_SOBJ_toInt(cMenuChoiceMsg_SOBJ_convert(args[0].p)->who);
}

int Script_cMenuChoiceMsg_Choice(ScriptArg* args) {
    volatile int choice = cMenuChoiceMsg_SOBJ_convert(args[0].p)->choice; /* stored to the stack and reloaded */
    return choice;
}

void cMenuChoiceMsg_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F7E58, *cMessage_SOBJ_getClassId());
}
#undef cMenuChoiceMsg_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00247250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247250 */

/* merge_units: begin func_002472E0 */
#pragma push /* merge_units */
#include "region.h"

extern int D_004F7E50;
extern int* cMenuChoiceMsg_SOBJ_getClassId(void);

void* cMenuChoiceMsg_SOBJ_convert(void* self) {
    return self;
}

int* cMenuChoiceMsg_SOBJ_getClassId(void) {
    return &D_004F7E50;
}

int cMenuChoiceMsg_getSOBJClassId(void) {
    return *cMenuChoiceMsg_SOBJ_getClassId();
}
static inline void merge_flush_func_002472E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002472E0 */

/* merge_units: begin func_00247320 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
#include "alloc_guard.h"
typedef struct E4Own { char pad[0x128]; void* buf; } E4Own;
extern "C" {
void cPickupMenu_dtor(void* p, int n);
}
extern "C" void cPlayerControls_KillPickup(E4Own* o)
{
    void* p = o->buf;
    if (p) {
        {
            AllocGuard g;
            cPickupMenu_dtor(p, -1);
            cMemMan_Deallocate(0, p, "playerControls.cc", REGION_KSEL(REGION_SEL(0xF29, 0xf72), 0xf84));
        }
        o->buf = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00247320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247320 */

/* merge_units: begin func_002473E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C5Zone { int id; };
struct C5Obj2473 { char pad[0x128]; C5Zone* zone; };
extern "C" bool PlayerInput_IsPickupMenuForZone(C5Obj2473* p, int id) { return p->zone != 0 && id == p->zone->id; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002473E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002473E0 */

/* merge_units: begin func_00247410 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct E247720 { unsigned char used; char p1[3]; int v; };
struct V247720 { int pad; int count; E247720* data; };
extern "C" void cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp(V247720* v, int idx); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on
struct St_247410 {
    char pad[0x20]; int id; char pad24[0xC]; int prev; char pad34[4]; int cur;
    bool Entered(int s) { bool np = !(prev == s); return np && cur == s; }
    bool Left(int s) { return prev == s && !(cur == s); }
    bool Involves(int s) { return prev == s || cur == s; }
    bool NotIn(int s) { return !(prev == s) && !(cur == s); }
};
typedef struct HEnt_247410 { float a; float b; } HEnt_247410;
typedef struct Tmp_247410 { int x; int y; } Tmp_247410;
extern "C" {
#if 0 /* merge_units */
void* cHumanMotionParams_cTargetZRotationStackSlot_ctor(Tmp_247410* t, float f);
#endif /* merge_units */
struct OptFloat; /* merge_units */
OptFloat* cHumanMotionParams_cTargetZRotationStackSlot_ctor(OptFloat* self, float value); /* merge_units */
namespace mu_func_00247410 { extern "C" void* cHumanMotionParams_cTargetZRotationStackSlot_ctor(Tmp_247410* t, float f); } /* merge_units */
#define cHumanMotionParams_cTargetZRotationStackSlot_ctor mu_func_00247410::cHumanMotionParams_cTargetZRotationStackSlot_ctor /* merge_units */




#if 0 /* merge_units */
void cArray_cTargetZRotationStackSlot_PushBackActual(char* h, void* e);
#endif /* merge_units */
struct Pair8Vec; /* merge_units */
struct Pair8; /* merge_units */
int cArray_cTargetZRotationStackSlot_PushBackActual(Pair8Vec* v, Pair8* value); /* merge_units */
namespace mu_func_00247410 { extern "C" void cArray_cTargetZRotationStackSlot_PushBackActual(char* h, void* e); } /* merge_units */
#define cArray_cTargetZRotationStackSlot_PushBackActual mu_func_00247410::cArray_cTargetZRotationStackSlot_PushBackActual /* merge_units */




void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(char* h, float f);
#if 0 /* merge_units */
int cHumanMotionParams_GetTargetZRotation_TopOfStackId(char* h);
#endif /* merge_units */
struct ControlsUnk5C; /* merge_units */
int cHumanMotionParams_GetTargetZRotation_TopOfStackId(ControlsUnk5C* self); /* merge_units */
namespace mu_func_00247410 { extern "C" int cHumanMotionParams_GetTargetZRotation_TopOfStackId(char* h); } /* merge_units */
#define cHumanMotionParams_GetTargetZRotation_TopOfStackId mu_func_00247410::cHumanMotionParams_GetTargetZRotation_TopOfStackId /* merge_units */




#if 0 /* merge_units */
void cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp(char* h, int id);
#endif /* merge_units */
void cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp(V247720* v, int idx); /* merge_units */
namespace mu_func_00247410 { extern "C" void cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp(char* h, int id); } /* merge_units */
#define cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp mu_func_00247410::cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp /* merge_units */






HEnt_247410* cArray_cTargetZRotationStackSlot_opIndex(char* h, int id);
}
extern "C" void cPlayerControls_UpdateCharacterZRotation(St_247410* s, char* a, int on, float f)
{
    float spd;
    if ((s->Entered(5) && s->NotIn(8)) || (s->Entered(8) && s->NotIn(5)) || (s->Entered(5) && s->Entered(8))) {
        if (on && s->id == -1) {
            Tmp_247410 t;
            if (s->cur == 8)
                spd = 0.33f;
            else if (s->cur == 5)
                spd = 1.0f;
            cArray_cTargetZRotationStackSlot_PushBackActual(a + 0x3088, cHumanMotionParams_cTargetZRotationStackSlot_ctor(&t, f));
            cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a + 0x3030, spd);
            s->id = cHumanMotionParams_GetTargetZRotation_TopOfStackId(a + 0x3030);
        }
    } else if ((s->Left(5) && s->cur != 8) || (s->Left(8) && s->cur != 5) || (s->Left(5) && s->Left(8))) {
        if (s->id != -1) {
            cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp(a + 0x3088, s->id);
            cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a + 0x3030, -1.0f);
            s->id = -1;
        }
    } else if ((s->cur == 5 || s->cur == 8) && on && s->id != -1) {
        cArray_cTargetZRotationStackSlot_opIndex(a + 0x3088, s->id)->b = f;
        cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a + 0x3030, -1.0f);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHumanMotionParams_cTargetZRotationStackSlot_ctor /* merge_units */
#undef cArray_cTargetZRotationStackSlot_PushBackActual /* merge_units */
#undef cHumanMotionParams_GetTargetZRotation_TopOfStackId /* merge_units */
#undef cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp /* merge_units */
static inline void merge_flush_func_00247410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247410 */

/* merge_units: begin func_00247720 */
#pragma push /* merge_units */
#pragma cplusplus on


#if 0 /* merge_units */
extern "C" void std_vector_imp_cTargetZRotationStackSlot_resize(V247720* v, int n, E247720* fill);
#endif /* merge_units */
struct Elem8_0E70ResizeVector; /* merge_units */
struct Elem8_0E70; /* merge_units */
extern "C" void std_vector_imp_cTargetZRotationStackSlot_resize(Elem8_0E70ResizeVector* v, unsigned int n, const Elem8_0E70* value); /* merge_units */
namespace mu_func_00247720 { extern "C" void std_vector_imp_cTargetZRotationStackSlot_resize(V247720* v, int n, E247720* fill); } /* merge_units */
#define std_vector_imp_cTargetZRotationStackSlot_resize mu_func_00247720::std_vector_imp_cTargetZRotationStackSlot_resize /* merge_units */


static inline int Used247720(E247720* e) { return e->used != 0; }
#pragma push
#pragma bool off
#pragma opt_strength_reduction off
extern "C" void cHumanMotionParams_cTargetZRotationStack_Remove_ByIndex_And_CleanUp(V247720* v, int idx)
{
    int n;
    int i;
    E247720 f;
    v->data[idx].used = 0;
    n = 0;
    for (i = v->count - 1; i >= 0; i--) { if (Used247720(&v->data[i]) ^ 1) continue; n = i + 1; break; }
    f.used = 1;
    f.v = 0;
    std_vector_imp_cTargetZRotationStackSlot_resize(v, n, &f);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_cTargetZRotationStackSlot_resize /* merge_units */
static inline void merge_flush_func_00247720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247720 */

/* merge_units: begin func_002477B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Player input-state helpers and small value types used by the input code.
 */

#include "playerControls_types.h"

#if 0 /* merge_units */
extern int std_vector_imp_cTargetZRotationStackSlot_insert(Pair8Vec* v, Pair8* pos, int n, Pair8* value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem8_0E70ResizeVector; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem8_0E70; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cTargetZRotationStackSlot_insert(struct Elem8_0E70ResizeVector* v, struct Elem8_0E70* pos, unsigned int n, const struct Elem8_0E70* value); /* merge_units */



int cHumanMotionParams_GetTargetZRotation_TopOfStackId(ControlsUnk5C* self) {
    return self->unk5C + -1;
}

/* push_back on a vector of 8-byte elements. */
int cArray_cTargetZRotationStackSlot_PushBackActual(Pair8Vec* v, Pair8* value) { extern int std_vector_imp_cTargetZRotationStackSlot_insert(Pair8Vec* v, Pair8* pos, int n, Pair8* value); /* merge_units */
    return std_vector_imp_cTargetZRotationStackSlot_insert(v, v->data + v->count, 1, value);
}

OptFloat* cHumanMotionParams_cTargetZRotationStackSlot_ctor(OptFloat* self, float value) {
    self->set = 1;
    self->value = value;
    return self;
}
static inline void merge_flush_func_002477B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002477B0 */

/* merge_units: begin func_00247800 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Q7 { __int128 Q7; };
static inline void QM(void* d, const void* s) { __int128 t; asm { .set noat
 lq t, 0(s)
 sq t, 0(d) } }

struct Id_7800 { int v; };
struct Obj_7800 { char pad[0xC]; int id; };
static inline Id_7800* ObjId(Obj_7800* o) { return (Id_7800*)&o->id; }
static inline Id_7800* MakeId(Id_7800* t, int v) { t->v = v; return t; }
struct Handle_7800 {
    Obj_7800* obj;
    int id;
    Handle_7800(Obj_7800* o) : obj(o), id(-1) { Id_7800 t; id = (o ? ObjId(o) : MakeId(&t, -1))->v; }
};
struct Veh_7800 { char pad[0x3D2]; unsigned char b3D2; unsigned char b3D3; unsigned char b3D4; };
struct Player_7800 {
    char pad[0x3204];
    int f3204;
    char pad3208[8];
    int f3210;
    char pad3214[0x34];
    int f3248;
    char pad324C[0xC4];
    Veh_7800* veh;
    int f3314;
    char pad3318[0x20C];
    int f3524;
};
struct Cam_7800 {
    char pad0[8];
    Obj_7800* obj;
    char padC[4];
    float f10, f14, f18, f1C;
    char pad20[4];
    unsigned char b24;
    char pad25[0x13];
    int f38;
    int f3C;
    char pad40[0x10];
    int f50;
    char pad54[0x6C];
    Handle_7800 h;
    char padC8[0x1C];
    int fE4;
};
struct Flags_7800 { int w[1]; };
struct Out_7800 {
    char pad0[0xCF8];
    Flags_7800 flags;
    Obj_7800* obj;
    int id;
    Obj_7800* tgt;
    int tgtId;
    int fD0C;
    float fD10;
    float fD14, fD18, fD1C, fD20;
    char padD24[0xC];
    Q7 vD30;
    Q7 vD40;
    Q7 vD50;
    Q7 vD60;
    char padD70[0x20];
    Q7 vD90;
};
extern "C" {
extern float D_004A9330;
unsigned char cWeapon_GetEquipmentType(int);
Id_7800* cObjectId_ctor_uint(Id_7800*, int);
#if 0 /* merge_units */
Id_7800* cSystem_GetObjectID_void_2(Obj_7800*);
#endif /* merge_units */
void* cSystem_GetObjectID_void_2(char* self); /* merge_units */
namespace mu_func_00247800 { extern "C" Id_7800* cSystem_GetObjectID_void_2(Obj_7800*); } /* merge_units */
#define cSystem_GetObjectID_void_2 mu_func_00247800::cSystem_GetObjectID_void_2 /* merge_units */





void cHumanIkRoutine_GetCurrentGunRecoilAnimation(Q7*, int);
void cPlayerControls_UpdateCamera(Cam_7800* cam, Out_7800* out, Player_7800* pl, Q7* a3, Q7* t0, Q7* t1, Q7* t2);
}
struct HS_7800 { Obj_7800* obj; int id; };
static inline void SetH(HS_7800* h, Obj_7800* o) { Id_7800 t; h->obj = o; h->id = (o ? cSystem_GetObjectID_void_2(o) : cObjectId_ctor_uint(&t, -1))->v; }
static inline void SetF(Out_7800* o, float a, float b, float c, float d) { o->fD14 = a; o->fD18 = b; o->fD1C = c; o->fD20 = d; }
static inline bool Eq(int a, int b) { return a == b; }
static inline bool HandleValid(Handle_7800* h) { return !h->obj || Eq(h->obj->id, h->id); }
static inline bool Bit(int v, int b) { return (v >> b) & 1; }
static inline bool CamBit8(Cam_7800* c) { return Bit(c->f3C, 8); }
static inline bool InVeh(Player_7800* p) { return Bit(p->f3204, 4) && p->veh; }
static inline bool VehB3D2(Player_7800* p) { bool r = false; if (InVeh(p) && p->veh->b3D2) r = true; return r; }
static inline bool VehB3D4(Player_7800* p) { return p->veh && p->veh->b3D4; }
void cPlayerControls_UpdateCamera(Cam_7800* cam, Out_7800* out, Player_7800* pl, Q7* a3, Q7* t0, Q7* t1, Q7* t2)
{
    Obj_7800* tgt;
    int tid;
    Q7 v;
    {
        Handle_7800* h;
        if (CamBit8(cam) != 0) {
            Handle_7800 n(0);
            h = &n;
        } else {
            h = &cam->h;
        }
        tgt = HandleValid(h) ? h->obj : 0;
    }
    tid = CamBit8(cam) ? -1 : cam->fE4;
    SetH((HS_7800*)&out->obj, cam->obj);
    if (tgt) {
        SetH((HS_7800*)&out->tgt, tgt);
        out->fD10 = D_004A9330;
    }
    out->fD0C = tid;
    SetF(out, cam->f14, cam->f10, cam->f18, cam->f1C);
    Q7* p0 = &out->vD30; Q7* p1 = &out->vD40; Q7* p2 = &out->vD50; Q7* p3 = &out->vD60;
    int i = 0;
    QM(p0, t2);
    QM(p1, a3);
    QM(p2, t0);
    QM(p3, t1);
    for (; i <= 0; i++)
        out->flags.w[i] = 0;
    if (cam->f50 == 1)
        out->flags.w[0] |= 1;
    if (cam->f38 == 4) {
        if (!VehB3D2(pl) && cam->b24)
            out->flags.w[0] |= 0x400;
    }
    if (cam->f38 == 4) {
        if (VehB3D2(pl))
            out->flags.w[0] |= 0x800;
    }
    if ((cam->f3C >> 8) & 1) {
        out->flags.w[0] |= 4;
        if (cWeapon_GetEquipmentType(pl->f3524) != 1)
            out->flags.w[0] |= 8;
    }
    if ((cam->f3C >> 5) & 1)
        out->flags.w[0] |= 2;
    if ((cam->f3C >> 7) & 1) {
        out->flags.w[0] |= 0x40;
        if ((pl->f3248 >> 8) & 1)
            out->flags.w[0] |= 0x80;
        if ((pl->f3248 >> 9) & 1)
            out->flags.w[0] |= 0x100;
    }
    if ((cam->f3C >> 6) & 1)
        out->flags.w[0] |= 0x200;
    if ((cam->f3C >> 10) & 1)
        out->flags.w[0] |= 0x10;
    if (((cam->f3C >> 10) & 1) || ((pl->f3248 >> 4) & 1)) {
        int f = pl->f3248;
        if (!((f >> 6) & 1) && !((f >> 7) & 1) && !((pl->f3210 >> 7) & 1)) {
            if (pl->veh)
                pl->veh->b3D3 = 1;
            if (VehB3D4(pl))
                out->flags.w[0] |= 0x20;
        }
    }
    if (pl->f3314) {
        cHumanIkRoutine_GetCurrentGunRecoilAnimation(&v, pl->f3314);
    } else {
        ((int*)&v)[0] = 0; ((int*)&v)[1] = 0; ((int*)&v)[2] = 0; ((int*)&v)[3] = 0;
    }
    {
        Q7* s = &v;
        Q7* d;
        __int128 x;
        __asm__ volatile("lq %0, 0x0(%1)" : "=r"(x) : "r"(s));
        d = &out->vD90;
        __asm__ volatile("sq %0, 0x0(%1)" : : "r"(x), "r"(d) : "memory");
    }
}
#undef cSystem_GetObjectID_void_2 /* merge_units */
static inline void merge_flush_func_00247800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247800 */

/* merge_units: begin func_00247D50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSystem_GetObjectID_void_2(char* self) {
    return self + 12;
}
static inline void merge_flush_func_00247D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247D50 */

/* merge_units: begin func_00247D60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#pragma inline_depth(8)
#pragma opt_propagation off

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    V& operator=(const V& o) { const V* s = &o; V* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V operator-(const V& o) const { V r; V* rp = &r; const V* tp = this; const V* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "=f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));

struct M { V r[4]; };

static inline void Xform(V* v, const M* m)
{
    __asm__ volatile("lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory");
}

static inline const V& XformR(const V& v, const M& m) { V* p = (V*)&v; Xform(p, &m); return *p; }

static inline float FMax(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }

struct Ctl {
    VPAD16(a) VPAD4(b) VPAD2(c)
    virtual void SetTarget(struct Obj* o, int held, int sub);
    char pad4[0x1C];
    float f20;
    float f24;
};

struct Inv {
    struct Slot { int a; int b; int id; int c; };
    char pad[0x84];
    unsigned char cur;
};

struct Obj {
    VPAD32(a) VPAD16(b) VPAD2(c)
    virtual int SubCount();
    VPAD4(d)
    virtual V GetPos();
    VPAD2(e) VPAD1(f)
    virtual M GetMtx();
    char pad4[8];
    int serial;
    int f10;
    char pad14[0x18];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x29];
    Ctl* ctl;
    char pad5C[0x3524 - 0x5C];
    char* inv;
};

struct H { Obj* p; union { float fs; int serial; }; };

struct Input {
    char pad0[0x38];
    int mode;
    int flags;
    int top;
    int bits[1];
    char pad48[0xA8 - 0x48];
    unsigned char prevR1;
    char padA9[0xBC - 0xA9];
    unsigned char latch;
    char padBD[3];
    H lock;
    H pick;
    char aim[0x14];
    int sub;
    float lockTimer;
    char recent[0x2D];
    unsigned char noTarget;
    char pad11A[2];
    float raise;
};

struct Msg30 { void* vt; char base[0x1C]; unsigned char b20; char p21[3]; int type; unsigned char kind; char p29[3]; int f2C; };
struct Msg40 { void* vt; char base[0x1C]; unsigned char b20; char p21[3]; int type; unsigned char kind; char p29[7]; V pt; };
struct Msg60 { void* vt; char base[0x1C]; unsigned char b20; char p21[3]; int type; unsigned char kind; char p29[7]; int id; int sub; unsigned char b38; char p39[7]; V v; float f50; char p54[0xC]; };

extern "C" {
#if 0 /* merge_units */
extern char* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(char **)&g_Hud) /* merge_units */



extern char gGameSystem[];
extern char gTargetManager[];
extern int D_0048AED0;
extern float D_0048AED8;
extern float D_0048AEE0;
extern unsigned char D_0048AEE8;
extern float D_004A7550;
extern float D_004A7558;
extern float D_004A7590;
extern unsigned char cDME_m_bIsMultiplayer;
extern char g_CameraObject[];
#if 0 /* merge_units */
extern Obj* D_004FFC10;
#endif /* merge_units */
extern char D_004FFC10 []; /* merge_units */
#define D_004FFC10 (*(Obj **)&D_004FFC10) /* merge_units */


extern char nMSGLIB_cCharActionMsg_mName[];
extern char nMSGLIB_cCharActionMsg_vtable[];
extern char nMSGLIB_cCharActionMsg_ObjectId_vtable[];
extern char nMSGLIB_cCharActionMsg_TargetInfo_vtable[];
extern char nMSGLIB_cCharActionMsg_Vector_vtable[];
extern char nMSGLIB_cCharActionMsg_Bool_vtable[];
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
void cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary(Input* s, float dt);
#endif /* merge_units */
struct T; /* merge_units */
void cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary(T* o, float dt); /* merge_units */
namespace mu_func_00247D60 { extern "C" void cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary(Input* s, float dt); } /* merge_units */
#define cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary mu_func_00247D60::cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary /* merge_units */



void cHud_SetAimCursorColor(char* hud, float f);
#if 0 /* merge_units */
unsigned char cWeapon_GetEquipmentType(char* inv);
#endif /* merge_units */
namespace mu_func_00247D60 { extern "C" unsigned char cWeapon_GetEquipmentType(char* inv); } /* merge_units */
#define cWeapon_GetEquipmentType mu_func_00247D60::cWeapon_GetEquipmentType /* merge_units */





#if 0 /* merge_units */
void GetGrenadeManualAimTarget(void* aim, void* cam, Obj* actor);
#endif /* merge_units */
struct V_002497C0; /* merge_units */
struct Obj_002497C0; /* merge_units */
struct Plr; /* merge_units */
unsigned char GetGrenadeManualAimTarget(V_002497C0* out, Obj_002497C0* obj, Plr* p); /* merge_units */
namespace mu_func_00247D60 { extern "C" void GetGrenadeManualAimTarget(void* aim, void* cam, Obj* actor); } /* merge_units */
#define GetGrenadeManualAimTarget mu_func_00247D60::GetGrenadeManualAimTarget /* merge_units */



#if 0 /* merge_units */
Obj* cPlayerControls_GetManualAimTarget(Input* s, void* cam, Obj* actor);
#endif /* merge_units */
struct Hit_249B10; /* merge_units */
struct Pl_249B10; /* merge_units */
Hit_249B10* cPlayerControls_GetManualAimTarget(int a0, int a1, Pl_249B10* p); /* merge_units */
namespace mu_func_00247D60 { extern "C" Obj* cPlayerControls_GetManualAimTarget(Input* s, void* cam, Obj* actor); } /* merge_units */
#define cPlayerControls_GetManualAimTarget mu_func_00247D60::cPlayerControls_GetManualAimTarget /* merge_units */



#if 0 /* merge_units */
void cPlayerControls_SetManualAimWeaponTargetInHuman(Input* s, void* cam, Obj* actor);
#endif /* merge_units */
struct Cam; /* merge_units */
void cPlayerControls_SetManualAimWeaponTargetInHuman(void* s, Cam* cam, void* actor); /* merge_units */
namespace mu_func_00247D60 { extern "C" void cPlayerControls_SetManualAimWeaponTargetInHuman(Input* s, void* cam, Obj* actor); } /* merge_units */
#define cPlayerControls_SetManualAimWeaponTargetInHuman mu_func_00247D60::cPlayerControls_SetManualAimWeaponTargetInHuman /* merge_units */



#if 0 /* merge_units */
void cPlayerControls_SetManualAimEyesTargetInHuman(Input* s, Obj* o, Obj* actor);
#endif /* merge_units */
struct Obj249580; /* merge_units */
void cPlayerControls_SetManualAimEyesTargetInHuman(void* self, Obj249580* o, void* target); /* merge_units */
namespace mu_func_00247D60 { extern "C" void cPlayerControls_SetManualAimEyesTargetInHuman(Input* s, Obj* o, Obj* actor); } /* merge_units */
#define cPlayerControls_SetManualAimEyesTargetInHuman mu_func_00247D60::cPlayerControls_SetManualAimEyesTargetInHuman /* merge_units */



Obj* ChooseTarget(Obj* actor, Obj* cur, void* recent);
int cTargetManager_IsLosBlocked(void* v, Obj* a, Obj* b, int delay, bool force);
char* cGameSystem_GetAgentData(void* list, int idx);
int cAgentData_HasSpecialBonus(char* agent, unsigned char bit);
Obj* ChooseAutoTarget(Obj* actor, Obj* prev);
#if 0 /* merge_units */
void cPlayerControls_NetSetTarget(Input* s, Obj* actor, int a2, int* a3, int t0);
#endif /* merge_units */
struct Owner49_00249460; /* merge_units */
struct Ctx49_00249460; /* merge_units */
void cPlayerControls_NetSetTarget(Owner49_00249460* self, Ctx49_00249460* ctx, int a2, int* a3, char t0); /* merge_units */
namespace mu_func_00247D60 { extern "C" void cPlayerControls_NetSetTarget(Input* s, Obj* actor, int a2, int* a3, int t0); } /* merge_units */
#define cPlayerControls_NetSetTarget mu_func_00247D60::cPlayerControls_NetSetTarget /* merge_units */



#if 0 /* merge_units */
void cPlayerControls_NetAimWeapon(Input* s, Obj* actor, int* a2, char a3);
#endif /* merge_units */
struct Owner49; /* merge_units */
struct Ctx49; /* merge_units */
void cPlayerControls_NetAimWeapon(Owner49* self, Ctx49* ctx, int a2, char a3); /* merge_units */
namespace mu_func_00247D60 { extern "C" void cPlayerControls_NetAimWeapon(Input* s, Obj* actor, int* a2, char a3); } /* merge_units */
#define cPlayerControls_NetAimWeapon mu_func_00247D60::cPlayerControls_NetAimWeapon /* merge_units */



#if 0 /* merge_units */
void cPlayerControls_NetSetManualTarget(Input* s, Obj* actor, V* v);
#endif /* merge_units */
struct Owner49c; /* merge_units */
struct Ctx49c; /* merge_units */
struct Vec49; /* merge_units */
void cPlayerControls_NetSetManualTarget(Owner49c* self, Ctx49c* ctx, Vec49* v); /* merge_units */
namespace mu_func_00247D60 { extern "C" void cPlayerControls_NetSetManualTarget(Input* s, Obj* actor, V* v); } /* merge_units */
#define cPlayerControls_NetSetManualTarget mu_func_00247D60::cPlayerControls_NetSetManualTarget /* merge_units */



int cWeapon_GetPoseType(char* inv);
int cHuman_FlashlightIsOn(Obj* actor);
int cLList_cCAMERA_GOBJPtr_Size_2(void* p);
#if 0 /* merge_units */
Obj** cLList_cCAMERA_GOBJPtr_Front(void* p);
#endif /* merge_units */
int* cLList_cCAMERA_GOBJPtr_Front(char*); /* merge_units */
namespace mu_func_00247D60 { extern "C" Obj** cLList_cCAMERA_GOBJPtr_Front(void* p); } /* merge_units */
#define cLList_cCAMERA_GOBJPtr_Front mu_func_00247D60::cLList_cCAMERA_GOBJPtr_Front /* merge_units */


void cHud_ClearTargetNow(char* hud);
void cHud_SetTarget(char* hud, int* id, int sub);
void cHud_ClearTarget(char* hud);
void cHud_SetToHit(char* hud, float f);
}

extern "C" { extern signed char D_004E1D88; 
#if 0 /* merge_units */
extern int D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(int*)&D_004E1D90) /* merge_units */

extern int D_004E1D94; extern int D_004E1D98; extern int D_004E1D9C; }
struct MsgB {
    void* vt; char base[0x1C]; unsigned char b20; char p21[3]; int type; unsigned char kind; char p29[3];
    MsgB() {}
    MsgB(int t, unsigned char k) { MsgB* p = this; p->Init(t, k); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgB() { vt = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
    void Send(Obj* to) { b20 = 1; QueueMessage_cMessageR_cSystemP_int(this, to, 1); }
    void Init(int t, unsigned char k) { cMessage_ctor_cMessageNameR(this, nMSGLIB_cCharActionMsg_mName); vt = nMSGLIB_cCharActionMsg_vtable; type = t; kind = k; }
};
struct MsgId : MsgB { int id; MsgId(const int& i) { MsgId* p = this; p->Init(0x3E, 5); p->vt = nMSGLIB_cCharActionMsg_ObjectId_vtable; p->id = i; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgId() {} };
struct MsgFlag : MsgB { unsigned char f; MsgFlag(const unsigned char& b) { MsgFlag* p = this; p->Init(0x39, 1); p->vt = nMSGLIB_cCharActionMsg_Bool_vtable; p->f = b; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgFlag() {} };
struct MsgPt : MsgB { char p2C[4]; V pt; MsgPt(const V& v) { MsgPt* p = this; p->Init(0x39, 4); p->vt = nMSGLIB_cCharActionMsg_Vector_vtable; p->pt = v; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgPt() {} };
struct MsgAim : MsgB {
    char p2C[4]; int id; int sub; unsigned char b38; char p39[7]; V v; float f50; char p54[0xC];
    MsgAim(const int& i, int s) { MsgAim* p = this; p->Init(0x39, 0xB); p->vt = nMSGLIB_cCharActionMsg_TargetInfo_vtable; { if (D_004E1D88 == 0) { D_004E1D88 = 1; D_004E1D90 = 0; D_004E1D94 = 0; D_004E1D98 = 0; D_004E1D9C = 0; } const V* zp = (const V*)&D_004E1D90; p->id = i; p->sub = s; p->b38 = 0; p->v = *zp; p->f50 = 0.0f; } }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgAim() {}
};
static inline bool IEq(int a, int b) { return a == b; }
static inline bool INe(const int& a, const int& b) { return a != b; }
static inline bool HValid(H* h) { Obj* t = h->p; bool ok = true; if (((t != 0) ^ 1) == 0) if (IEq(t->serial, h->serial) == false) ok = false; return ok; }
static inline Obj* HGet(H* h) { return HValid(h) ? h->p : 0; }
static inline H* NullH(H* t);
static inline void HSet(H* h, Obj* o)
{
    int none;
    h->p = o;
    h->serial = *(o ? &o->serial : (none = -1, &none));
}

static inline int HeldId(char* inv)
{
    struct I2 { Inv::Slot s[6]; char p[0x24]; unsigned char cur; }* p = (I2*)inv;
    return p->cur != 6 ? p->s[p->cur].id : -1;
}

static inline int BitGet(Input* s, int i) { return (s->bits[i / 32] >> (i & 31)) & 1; }
static inline bool BitTest(Input* s, int i) { bool r = BitGet(s, i); return r; }
static inline void BitScan(Input* s)
{
    int i;
    for (i = 11; i >= 0 && !BitTest(s, i); i--) {}
    if (!BitTest(s, i)) s->top = -1;
    else s->top = i;
}

static inline bool IsAlive(Obj* o) { return o->b2D && o->b2C; }
static inline bool IsTargetable(Obj* o) { bool r = false; if (IsAlive(o) && ((o->b2E != 0) ^ 1)) r = true; return r; }
static inline bool CanSee(Obj* a, Obj* b, int delay) { return !cTargetManager_IsLosBlocked(gTargetManager, a, b, delay, 0); }

static inline H* NullH(H* t) { t->p = 0; t->serial = -1; HSet(t, 0); return t; }

extern "C" void cPlayerControls_UpdateTarget(Input* self, void* cam, Obj* actor, bool r1, float dt, bool l1)
{
    int id;
    struct { int v; } none;
    bool autoLock = false;
    Obj* prev = HGet(&self->lock);
    char* hud = g_Hud;
    self->noTarget = 0;
    if (self->mode == 8) {
        cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary(self, dt);
        if (HeldId(actor->inv) < 0) {
            HSet(&self->lock, 0);
            cHud_SetAimCursorColor(hud, 0.0f);
        } else {
            if (cWeapon_GetEquipmentType(actor->inv) == 1) {
                GetGrenadeManualAimTarget(self->aim, cam, actor);
                HSet(&self->lock, 0);
            } else {
                HSet(&self->lock, cPlayerControls_GetManualAimTarget(self, cam, actor));
            }
            cPlayerControls_SetManualAimWeaponTargetInHuman(self, cam, actor);
        }
        cPlayerControls_SetManualAimEyesTargetInHuman(self, HGet(&self->lock), actor);
        self->bits[0] &= ~0x20;
        BitScan(self);
        goto tail;
    }
    HGet(&self->pick);
    if (r1 && !self->latch) {
        if (!self->prevR1 || !HGet(&self->pick)) {
            HSet(&self->pick, ChooseTarget(actor, HGet(&self->pick), self->recent));
            self->sub = -1;
        } else if (HGet(&self->pick) && (!IsTargetable(HGet(&self->pick)) || !CanSee(actor, HGet(&self->pick), D_0048AED0))) {
            HSet(&self->pick, 0);
            self->latch = 1;
        } else if (HGet(&self->pick)) {
            V d = actor->GetPos() - HGet(&self->pick)->GetPos();
            float lim = D_0048AED8; float l2 = lim * lim;
            if (!(d.LenSq() <= l2) || !CanSee(actor, HGet(&self->pick), 0)) self->sub = -1;
        }
        self->lockTimer = D_004A7550;
    } else {
        if (!r1) self->latch = 0;
        cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary(self, dt);
    }
    if (HGet(&self->pick) && l1 && cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(gGameSystem, -1), 2) && CanSee(actor, HGet(&self->pick), 0)) {
        V d = actor->GetPos() - HGet(&self->pick)->GetPos();
        float lim = D_0048AED8; float l2 = lim * lim;
        if (d.LenSq() < l2) {
            if (++self->sub == HGet(&self->pick)->SubCount()) self->sub = -1;
        }
    }
    self->lock = self->pick;
    if (HGet(&self->pick) && self->lockTimer > D_004A7550 - D_004A7558) {
        self->bits[0] |= 0x20;
        BitScan(self);
    } else {
        self->bits[0] &= ~0x20;
        BitScan(self);
    }
    if (!HGet(&self->lock)) {
        HSet(&self->lock, ChooseAutoTarget(actor, prev));
        autoLock = HGet(&self->lock) != 0;
    }
    id = -1;
    if (autoLock || (HGet(&self->pick) && ((self->flags >> 5) & 1))) {
        id = HGet(&self->lock)->serial;
        MsgId(id).Send(actor);
        MsgAim(id, self->sub).Send(actor);
        if (cDME_m_bIsMultiplayer) {
            cPlayerControls_NetSetTarget(self, actor, HGet(&self->lock)->f10, &id, self->sub);
            cPlayerControls_NetAimWeapon(self, actor, &id, 1);
        }
    } else {
        bool mode5;
        self->noTarget = 1;
        mode5 = (unsigned char)cWeapon_GetPoseType(actor->inv) == 5;
        if (mode5 || cHuman_FlashlightIsOn(actor) || self->raise > 0.0f) {
            float z = (mode5 || self->raise > 0.0f) ? 0.0f : -D_0048AEE0;
            V pt;
            pt = XformR(V(0.0f, 5000.0f, z, 0.0f), actor->GetMtx());
            MsgB(0x3F, 0).Send(actor);
            MsgPt(pt).Send(actor);
            if (cDME_m_bIsMultiplayer) cPlayerControls_NetSetManualTarget(self, actor, &pt);
        } else {
            MsgB(0x3F, 0).Send(actor);
            MsgFlag(D_0048AEE8).Send(actor);
            if (cDME_m_bIsMultiplayer) cPlayerControls_NetAimWeapon(self, actor, &id, 0);
        }
    }
    {
        Obj* cur = cLList_cCAMERA_GOBJPtr_Size_2(g_CameraObject) ? *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject) : 0;
        if (D_004FFC10 != cur) {
            cHud_ClearTargetNow(hud);
        } else {
            if (!autoLock && (none.v = -1, id != none.v)) cHud_SetTarget(hud, &id, self->sub);
            else cHud_ClearTarget(hud);
        }
    }
tail:
    {
        Ctl* ctl;
        H tmp;
        self->prevR1 = r1;
        ctl = actor->ctl;
        {
            H* h = (autoLock || r1) ? &self->lock : NullH(&tmp);
            ctl->SetTarget(HGet(h), HeldId(actor->inv), self->sub);
        }
        if (!autoLock && HGet(&self->lock) && self->mode != 8) { float b = ctl->f24; float a = ctl->f20; cHud_SetToHit(hud, a * b); }
        if (self->noTarget) {
            if (self->mode == 5) self->raise = D_004A7590;
            else { self->raise -= dt; self->raise = FMax(0.0f, self->raise); }
        } else {
            self->raise = D_004A7590;
        }
    }
}
#undef g_Hud /* merge_units */
#undef D_004FFC10 /* merge_units */
#undef cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary /* merge_units */
#undef cWeapon_GetEquipmentType /* merge_units */
#undef GetGrenadeManualAimTarget /* merge_units */
#undef cPlayerControls_GetManualAimTarget /* merge_units */
#undef cPlayerControls_SetManualAimWeaponTargetInHuman /* merge_units */
#undef cPlayerControls_SetManualAimEyesTargetInHuman /* merge_units */
#undef cPlayerControls_NetSetTarget /* merge_units */
#undef cPlayerControls_NetAimWeapon /* merge_units */
#undef cPlayerControls_NetSetManualTarget /* merge_units */
#undef cLList_cCAMERA_GOBJPtr_Front /* merge_units */
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_00247D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247D60 */

/* merge_units: begin func_002492A0 */
#pragma push /* merge_units */
#include "curve_count_down.h"

#pragma cplusplus on
struct Obj2492A0 { char p[0xC]; int id; };
struct T2492A0 { char p[0x3C]; int flags; char p40[0x7C]; unsigned char bBC; char pBD[3]; Obj2492A0* tgt; int tid; Obj2492A0* lk; int lid; char pD0[0x14]; int fE4; };
extern "C" {
#if 0 /* merge_units */
extern void* g_Hud;
#endif /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */



#if 0 /* merge_units */
void cHud_ClearTarget(void* p);
#endif /* merge_units */
namespace mu_func_002492A0 { extern "C" void cHud_ClearTarget(void* p); } /* merge_units */
#define cHud_ClearTarget mu_func_002492A0::cHud_ClearTarget /* merge_units */



}
static inline Obj2492A0* Get2492A0(T2492A0* s) {
    bool isNull;
bool ok;
Obj2492A0* t;
    t = s->tgt;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->id != s->tid) ok = false;
    return ok ? t : 0;
}
static inline void Set2492A0(T2492A0* s, Obj2492A0* p) {
    int none;
    s->lk = p;
    s->lid = *(p ? &p->id : (none = -1, &none));
}
extern "C" void cPlayerControls_Untarget(T2492A0* t, Obj2492A0* o)
{
    if (Get2492A0(t) == o) {
        t->fE4 = -1;
        Set2492A0(t, 0);
        t->bBC = 1;
        if ((t->flags >> 5) & 1) cHud_ClearTarget(g_Hud);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
#undef cHud_ClearTarget /* merge_units */
static inline void merge_flush_func_002492A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002492A0 */

/* merge_units: begin func_00249330 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
extern "C" int std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(int *, char *, int *, char **);
typedef struct H_00249330 { int v; } H_00249330;
typedef struct T { char pad[0xC8]; int c8; H_00249330 cc; char padD0[0xE4-0xD0]; CurveCountDown cd; char list[4]; char* sent; int first; } T;
/* .word 0x46000006 is mov.s $f0,$f0: CW deletes the self-move of the max.s idiom after a branch. */
#if REGION_KOR
static inline float Max3_(float a, float b) { float r; asm { max.s r, b, a } return r; }
#else
static inline float Max3_(float a, float b) { float r; asm { .word 0x46000006
 max.s r, b, a } return r; }
#endif
static inline int CD(CurveCountDown* p, float dt) { float old = p->remaining; p->remaining -= dt; p->remaining = Max3_(p->remaining, 0.0f); return old > 0.0f && p->remaining == 0.0f; }
static inline char* Identity(char*a){return a;}
static inline void clr0(char*a){int r;int f;char*l;l=Identity(a+0xF0);f=F_(a,0xF4,int);std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&r,a+0xEC,&f,&l);}
static inline void setH(H_00249330* d, int v) { H_00249330 h; H_00249330* hp; h.v = v; hp = &h; *d = *hp; }
#pragma push
#pragma opt_propagation off
extern "C" void cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary(T* o, float dt)
{
    if (o->cd.remaining > 0.0f) {
        CD(&o->cd, dt);
    } else {
        clr0((char*)o);
        o->c8 = 0;
        setH(&o->cc, -1);
        o->cd.pad0 = -1;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00249330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249330 */

/* merge_units: begin func_002493C0 */
#pragma push /* merge_units */
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
typedef struct PS0_002493C0 { char p0[316]; int f13C; } PS0_002493C0;
typedef struct PS1_002493C0 { char p0[13604]; int f3524; char p3528[92]; int f3584; } PS1_002493C0;
void cPlayerControls_NetSelectNextWeapon(PS0_002493C0 *arg0, PS1_002493C0 *arg1) {
    int var_v1_2;
    unsigned char temp_a0;
    char * temp_a1;
    char * temp_a2;
    char * var_v1;

    if (arg0->f13C == NULL) {
        var_v1 = (char *)(arg1->f3584);
        if (var_v1 != NULL) {
            var_v1 += 0x1C;
        }
        arg0->f13C = (int)(var_v1);
    }
    temp_a2 = (char *)(arg0->f13C);
    if (temp_a2 != NULL) {
        temp_a1 = (char *)(arg1->f3524);
        temp_a0 = F_(temp_a1, 0x84, unsigned char);
        var_v1_2 = (temp_a0 != 6) ? F_(((char *)(temp_a0 * 0x10) + (int)(temp_a1)), 0x8, int) : -1;
        F_(temp_a2, 0x6, short) = (short) var_v1_2;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002493C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002493C0 */

/* merge_units: begin func_00249420 */
#pragma push /* merge_units */
typedef struct Sub49 { char pad[5]; char b5; } Sub49;
typedef struct Owner49 { char pad[0x13C]; Sub49* p13C; void* p140; } Owner49;
typedef struct Ctx49 { char pad[0x3584]; char* p3584; } Ctx49;
#if 0 /* merge_units */
extern void cPlayerControls_NetDisableManualAim(Owner49* self, Ctx49* ctx);
#endif /* merge_units */
void cPlayerControls_NetDisableManualAim(); /* merge_units */



void cPlayerControls_NetAimWeapon(Owner49* self, Ctx49* ctx, int a2, char a3) {
    if (!self->p13C) {
        char* q = ctx->p3584;
        if (q) q += 0x1C;
        self->p13C = (Sub49*)q;
    }
    if (self->p13C) self->p13C->b5 = a3;
    cPlayerControls_NetDisableManualAim(self, ctx);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00249420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249420 */

/* merge_units: begin func_00249460 */
#pragma push /* merge_units */
typedef struct Slot49 { unsigned char b0; char pad[3]; int f4; int f8; char fC; } Slot49;
typedef struct Owner49_00249460 { char pad[0x13C]; void* p13C; Slot49* p140; } Owner49_00249460;
typedef struct Ctx49_00249460 { char pad[0x3584]; Slot49* p3584; } Ctx49_00249460;
void cPlayerControls_NetDisableManualAim(Owner49_00249460* self, Ctx49_00249460* ctx) {
    if (!self->p140) self->p140 = ctx->p3584;
    if (self->p140) self->p140->b0 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00249460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249460 */

/* merge_units: begin func_00249490 */
#pragma push /* merge_units */
typedef struct Vec49 { float x, y, z; } Vec49;
typedef struct Slot49c { unsigned char b0; char pad[15]; Vec49 v; } Slot49c;
typedef struct Owner49c { char pad[0x140]; Slot49c* p140; } Owner49c;
typedef struct Ctx49c { char pad[0x3584]; Slot49c* p3584; } Ctx49c;
void cPlayerControls_NetSetManualTarget(Owner49c* self, Ctx49c* ctx, Vec49* v) {
    if (!self->p140) self->p140 = ctx->p3584;
    if (self->p140) {
        Slot49c* s = self->p140;
        s->b0 = 1;
        s->v.x = v->x;
        s->v.y = v->y;
        s->v.z = v->z;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00249490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249490 */

/* merge_units: begin func_002494E0 */
#pragma push /* merge_units */
void cPlayerControls_NetSetTarget(Owner49_00249460* self, Ctx49_00249460* ctx, int a2, int* a3, char t0) {
    if (!self->p140) self->p140 = ctx->p3584;
    if (self->p140) {
        self->p140->f4 = a2;
        self->p140->f8 = *a3;
        self->p140->fC = t0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002494E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002494E0 */

/* merge_units: begin func_00249530 */
#pragma push /* merge_units */
typedef struct Sub49b { unsigned short count; } Sub49b;
typedef struct Owner49b { char pad[0x13C]; Sub49b* p13C; void* p140; } Owner49b;
typedef struct Ctx49b { char pad[0x3584]; char* p3584; } Ctx49b;
void cPlayerControls_NetShootWeapon(Owner49b* self, Ctx49b* ctx) {
    if (!self->p13C) {
        char* q = ctx->p3584;
        if (q) q += 0x1C;
        self->p13C = (Sub49b*)q;
    }
    if (self->p13C) self->p13C->count++;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00249530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249530 */

/* merge_units: begin func_00249580 */
#pragma push /* merge_units */
typedef struct Obj249580 { char p[0xC]; int id; } Obj249580;
typedef struct Msg249580 { void* vtable; char base[0x1C]; unsigned char b20; char p21[3]; int f24; unsigned char b28; char p29[3]; int f2C; } Msg249580;
void cPlayerControls_SetManualAimEyesTargetInHuman(void* self, Obj249580* o, void* target) {
    if (o) {
        Msg249580 m;
        int id = o->id;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharActionMsg_mName);
        m.f24 = 0x3E;
m.b28 = 5;
m.vtable = nMSGLIB_cCharActionMsg_ObjectId_vtable;
m.b20 = 1;
m.f2C = id;
        QueueMessage_cMessageR_cSystemP_int(&m, target, 1);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
    } else {
        Msg249580 m;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharActionMsg_mName);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        m.f24 = 0x3F;
        m.b20 = 1;
        m.b28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, target, 1);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00249580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249580 */

/* merge_units: begin func_00249670 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_propagation off

struct V_00249670 {
    float x, y, z, w;
    V_00249670() {}
    V_00249670(const V_00249670& o) { const V_00249670* s = &o; V_00249670* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    V_00249670& operator=(const V_00249670& o) { const V_00249670* s = &o; V_00249670* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V_00249670 operator*(float k) const { V_00249670 r; V_00249670* rp = &r; const V_00249670* tp = this; __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(tp), "r"(rp), "f"(k) : "memory"); return r; }
    V_00249670 operator+(const V_00249670& o) const { V_00249670 r; V_00249670* rp = &r; const V_00249670* tp = this; const V_00249670* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
} __attribute__((aligned(16)));

struct CamView { char pad[0x10]; V_00249670 dir; char pad20[0x10]; V_00249670 pos; };
struct Cam { char pad[0xDA0]; CamView view; };

extern "C" {
#if 0 /* merge_units */
void cPlayerControls_NetSetManualTarget(void* s, void* actor, V_00249670* v);
#endif /* merge_units */
namespace mu_func_00249670 { extern "C" void cPlayerControls_NetSetManualTarget(void* s, void* actor, V_00249670* v); } /* merge_units */
#define cPlayerControls_NetSetManualTarget mu_func_00249670::cPlayerControls_NetSetManualTarget /* merge_units */





}

struct MsgB_00249670 {
    void* vt; char base[0x1C]; unsigned char b20; char p21[3]; int type; unsigned char kind; char p29[3];
    MsgB_00249670() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgB_00249670() { vt = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
    void Send(void* to) { b20 = 1; QueueMessage_cMessageR_cSystemP_int(this, to, 1); }
    void Init(int t, unsigned char k) { cMessage_ctor_cMessageNameR(this, nMSGLIB_cCharActionMsg_mName); vt = nMSGLIB_cCharActionMsg_vtable; type = t; kind = k; }
};
struct MsgPt_00249670 : MsgB_00249670 { char p2C[4]; V_00249670 pt; MsgPt_00249670(const V_00249670& v) { MsgPt_00249670* p = this; p->Init(0x39, 4); p->vt = nMSGLIB_cCharActionMsg_Vector_vtable; p->pt = v; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgPt_00249670() {} };

extern "C" void cPlayerControls_SetManualAimWeaponTargetInHuman(void* s, Cam* cam, void* actor)
{
    CamView* cv = &cam->view;
    V_00249670 pos = cv->pos;
    V_00249670 dir = cv->dir;
    float k = 100.0f;
    V_00249670 pt = pos + dir * k;
    MsgPt_00249670(pt).Send(actor);
    if (cDME_m_bIsMultiplayer) cPlayerControls_NetSetManualTarget(s, actor, &pt);
}
#undef cPlayerControls_NetSetManualTarget /* merge_units */
static inline void merge_flush_func_00249670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249670 */

/* merge_units: begin func_002497C0 */
#pragma push /* merge_units */
#include "vu0_ops.h"

#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_002497C0 {
    float x, y, z, w;
    V_002497C0() {}
    V_002497C0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_002497C0(const V_002497C0& o) { V_002497C0* d = this; const V_002497C0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    V_002497C0& operator=(const V_002497C0& o) { V_002497C0* d = this; const V_002497C0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V_002497C0 operator-() const { V_002497C0 t; const V_002497C0* sp = this; V_002497C0* tp = &t; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(tp), "r"(sp) : "memory"); return t; }
    V_002497C0 operator*(float s) const { V_002497C0 r; int t; const V_002497C0* tp = this; V_002497C0* rp = &r; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(rp), "r"(tp), "f"(s) : "memory"); return r; }
} __attribute__((aligned(16)));
struct M_002497C0 {
    V_002497C0 r0, r1, r2, t;
    M_002497C0() {}
    M_002497C0(const M_002497C0& o) { const M_002497C0* s = &o; M_002497C0* d = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
};
static inline void MulV(V_002497C0* v, M_002497C0* m) { V_002497C0* o = v; __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
struct Sub {
    VPAD16(a) VPAD4(b)
    virtual void Sync();
    char pad4[0xC];
    M_002497C0 m;
    unsigned char f50;
};
static inline const M_002497C0& SubMtx(Sub* o) { if (o->f50) o->Sync(); return o->m; }
struct Obj_002497C0 { char pad[0x50]; Sub* sub; };
struct Svc { virtual void v0(); virtual void Send(void* m); };
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct HitSub { VP v[3]; V_002497C0 n; unsigned char b40; char b41; unsigned char b42; char pad43[0x1D]; int f60; int f64; void Init() { HitSub* q = this; VP* i = q->v; VP* e = q->v + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->f60 = 0; q->f64 = 0; } };
struct HitRes { unsigned char hit; char pad1[0xF]; V_002497C0 pos; HitSub s; char pad88[0x10]; HitRes() { HitRes* p = this; p->s.Init(); } V_002497C0 Normal() const { const V_002497C0* q = &s.n; return *q; } };
struct Item { char pad[0x3C]; int range; };
struct Plr { char pad[0x3524]; int inv; };
struct RayMsg { void* vt; char base[0x20]; int f24; int f28; HitRes* res; V_002497C0 start; V_002497C0 end; Plr* pl; void* cl; int f58; unsigned char b5C; };
extern "C" {
#if 0 /* merge_units */
extern char* g_Hud;
#endif /* merge_units */
#define g_Hud (*(char **)&g_Hud) /* merge_units */



extern char cLosManager_cCollisionModelList_Game_mSystemName[];
extern char cLosRequestMessage_mName[];
extern char cLosRequestMessage_vtable[];
Svc* cSystemContainer_GetSystem(void* a, void* b);
void cHud_SetAimCursorColor(char* h, float f);
void cHud_SetAimCursorPosition(char* h, V_002497C0* a, V_002497C0* b);
#if 0 /* merge_units */
Item* cWeapon_GetWeaponEntry(int inv);
#endif /* merge_units */
char* cWeapon_GetWeaponEntry(char*); /* merge_units */
namespace mu_func_002497C0 { extern "C" Item* cWeapon_GetWeaponEntry(int inv); } /* merge_units */
#define cWeapon_GetWeaponEntry mu_func_002497C0::cWeapon_GetWeaponEntry /* merge_units */


}
extern "C" unsigned char GetGrenadeManualAimTarget(V_002497C0* out, Obj_002497C0* obj, Plr* p)
{
    M_002497C0 m = SubMtx(obj->sub);
    char* hud = g_Hud;
    cHud_SetAimCursorColor(hud, 0.0f);
    V_002497C0 a;
    unsigned char r = 0;
    a.y = 1.5f; a.w = 1.0f; a.x = 0.0f; a.z = 0.0f;
    MulV(&a, &m);
    m.t = a;
    float range = (float)cWeapon_GetWeaponEntry(p->inv)->range;
    HitRes res;
    RayMsg msg;
    V_002497C0 b;
    V_002497C0 d;
    V_002497C0 dir = m.r1 * range;
    RayMsg* mp = &msg;
    V_002497C0* st = &m.t;
    cMessage_ctor_cMessageNameR(mp, cLosRequestMessage_mName);
    mp->vt = cLosRequestMessage_vtable;
    mp->f24 = 0;
    mp->f28 = 0;
    mp->res = &res;
    mp->start = *st;
    mp->end = dir;
    mp->pl = p;
    mp->cl = 0;
    mp->f58 = 0x10;
    mp->b5C = 0;
    mp->start.w = 1.0f;
    mp->end.w = 0.0f;
    cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName)->Send(&msg);
    b.x = 0.0f; b.y = range; b.z = 0.0f; b.w = 1.0f;
    MulV(&b, &m);
    if (res.hit) {
        *out = res.pos;
        d = res.Normal();
        r = 1;
    } else {
        *out = b;
        d = -m.r1;
    }
    cHud_SetAimCursorPosition(hud, out, &d);
    msg.vt = cLosRequestMessage_vtable;
    cMessage_dtor(&msg, 0);
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
#undef cWeapon_GetWeaponEntry /* merge_units */
static inline void merge_flush_func_002497C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002497C0 */

/* merge_units: begin func_00249B10 */
#pragma push /* merge_units */
#define g_Hud (*(char **)&g_Hud) /* merge_units */
#pragma cplusplus on
struct Cam_249B10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void GetMatrix(void* m, int a, int b); };
struct Hit_249B10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual unsigned char Kind(); };
typedef struct Probe_249B10 {
    int a0; void* mat; int a8; unsigned char ac; int b0; float range; int b8; int bc; unsigned char c0;
    int c4; float c8; unsigned char cc; unsigned char cd; int kind; int d4; Hit_249B10* hit; char padDC[0x14];
} Probe_249B10;
typedef struct Mat_249B10 { float m[16]; } Mat_249B10;
typedef struct Wpn_249B10 { char pad[0xF4]; float beam; } Wpn_249B10;
typedef struct Pl_249B10 { char pad[0x58]; Cam_249B10* cam; char pad5C[0x3524 - 0x5C]; Wpn_249B10* wpn; } Pl_249B10;
typedef struct HitData_249B10 { char pad[0xC]; int id; } HitData_249B10;
extern "C" {
extern char D_004A75B8[];
float cWeapon_GetMaxRange(Wpn_249B10* w);
float GetCollisionDist(Pl_249B10* p, Probe_249B10* pr, int n);
int cGOBJ_Enemy(Pl_249B10* p, Hit_249B10* h);
void cHud_ActivateNoFireIcon(char* h);
void cHud_DeactivateNoFireIcon(char* h);
int nGlobalization_GetString_charP(char* key);
void cHud_SetCallout(char* a0, int* a1, float f0, float f1, int text, int a3, signed char c0, signed char c1);
}
static inline bool IsKind23(Hit_249B10* h) { unsigned char k = h->Kind(); return k == 2 || k == 3; }
extern "C" Hit_249B10* cPlayerControls_GetManualAimTarget(int a0, int a1, Pl_249B10* p)
{
    Probe_249B10 pr;
    Mat_249B10 m;
    float r;
    bool show;
    char* h;
    pr.c0 = 0;
    pr.bc = 0;
    pr.ac = 0;
    pr.b0 = -1;
    pr.cc = 1;
    pr.a8 = 0;
    pr.c4 = 0;
    pr.cd = 1;
    p->cam->GetMatrix(&m, 0, 1);
    pr.mat = &m;
    pr.c8 = 0.2f;
    pr.range = cWeapon_GetMaxRange(p->wpn);
    r = GetCollisionDist(p, &pr, 0x10);
    if (pr.hit && !cGOBJ_Enemy(p, pr.hit)) {
        pr.kind = 0;
        cHud_ActivateNoFireIcon(g_Hud);
    } else {
        cHud_DeactivateNoFireIcon(g_Hud);
    }
    show = pr.kind == 2 && !IsKind23(pr.hit);
    h = g_Hud;
    if (pr.kind == 0)
        cHud_SetAimCursorColor(h, 1.0f);
    else
        cHud_SetAimCursorColor(h, 0.0f);
    if (show) {
        int* idp = &((HitData_249B10*)pr.hit)->id;
        cHud_SetCallout(h, idp, 0.1f, 1.0f, nGlobalization_GetString_charP(D_004A75B8), 0, 0, 0);
    }
    p->wpn->beam = r;
    return pr.hit;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00249B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249B10 */

/* merge_units: begin func_00249D00 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct QtMsg { void* vtable; char pad[0x20]; int kind; unsigned char b; char pad2[3]; } QtMsg;
typedef struct QtState { char pad[0x38]; int state; char pad3C[0x24]; float v60[4]; char pad70[0xA4]; float t; unsigned char flag; } QtState;
typedef struct QtIn { float x; float y; } QtIn;
typedef struct QtSub { char pad[0xDC]; unsigned char busy; } QtSub;
typedef struct QtPl { char pad[0x320C]; int mode; char pad3210[0x100]; QtSub* sub; } QtPl;
extern float D_004A7580;
#if 0 /* merge_units */
extern "C" void cMessage_ctor_cMessageNameR(QtMsg* m, void* type);
#endif /* merge_units */
namespace mu_func_00249D00 { extern "C" void cMessage_ctor_cMessageNameR(QtMsg* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00249D00::cMessage_ctor_cMessageNameR /* merge_units */





#if 0 /* merge_units */
extern "C" void QueueMessage_cMessageR_cSystemP_int(QtMsg* m, void* target, int immediate);
#endif /* merge_units */
namespace mu_func_00249D00 { extern "C" void QueueMessage_cMessageR_cSystemP_int(QtMsg* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00249D00::QueueMessage_cMessageR_cSystemP_int /* merge_units */




extern "C" void* cMessage_dtor(void* m, short flags);


extern "C" void cSplinedMotion_cQuaternion_RestartTransition(void* c, float f);
extern "C" void cSplinedMotion_cVector_RestartTransition(void* c, float f);
static inline bool QtBusy(QtPl* pl) {
    bool b = 0;
    if (pl->sub && pl->sub->busy) b = 1;
    return b;
}
extern "C" void cPlayerControls_DetectForAndHandle180Turn(QtState* q, QtIn* in, float dt, QtPl* pl, char* c)
{
    if ((q->state == 0 || q->state == 4) && !QtBusy(pl)) {
        if (in->y < 0.0f) {
            if (!(q->t <= 0.0f) || VU0_IsZero4(q->v60)) {
                q->t += dt;
                if (in->y < -0.75f)
                    q->flag = 1;
            } else {
                q->t = 0.0f;
                q->flag = 0;
            }
        } else if (!(in->y < 0.0f) && in->y < 0.5f) {
            if (!(q->t <= 0.0f) && q->t <= D_004A7580 && q->flag && pl->mode != 3) {
                QtMsg msg;
                cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
                msg.vtable = nMSGLIB_cCharActionMsg_vtable;
                msg.kind = 0xE;
                msg.b = 0;
                QueueMessage_cMessageR_cSystemP_int(&msg, pl, 0);
                msg.vtable = nMSGLIB_cCharActionMsg_vtable;
                cMessage_dtor(&msg, 0);
                cSplinedMotion_cQuaternion_RestartTransition(c + 0x210, 1.0f);
                cSplinedMotion_cVector_RestartTransition(c + 0x2E0, -1.0f);
                cSplinedMotion_cVector_RestartTransition(c + 0x3A0, -1.0f);
                cSplinedMotion_cQuaternion_RestartTransition(c + 0x780, -1.0f);
                cSplinedMotion_cVector_RestartTransition(c + 0x910, -1.0f);
            }
            q->t = 0.0f;
            q->flag = 0;
        } else {
            q->t = 0.0f;
            q->flag = 0;
        }
    } else {
        q->t = 0.0f;
        q->flag = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00249D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249D00 */

/* merge_units: begin func_00249F40 */
#pragma push /* merge_units */
typedef struct Msg_00249F40 {
    void* vtable;
    char base[0x1C];
    unsigned char b20;
    char pad21[3];
    int value;
    unsigned char b28;
    char pad29[7];
} Msg_00249F40;
typedef struct Pl_00249F40 { char pad[0x320C]; int state; } Pl_00249F40;
typedef struct In_00249F40 { char pad[0x24]; unsigned char b24; char pad25[0xAC - 0x25]; unsigned char held; } In_00249F40;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_00249F40* msg, void* name);
#endif /* merge_units */





#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_00249F40* msg, void* target, int flags);
#endif /* merge_units */





extern void* cMessage_dtor(void* msg, short flags);


#if 0 /* merge_units */
extern int cPlayerControls_HasEnteredCrawlHotbox(In_00249F40* in);
#endif /* merge_units */
int cPlayerControls_HasEnteredCrawlHotbox(); /* merge_units */




#if 0 /* merge_units */
extern int cPlayerControls_ToggleCrawl(In_00249F40* in, Pl_00249F40* p);
#endif /* merge_units */
unsigned char cPlayerControls_ToggleCrawl(); /* merge_units */
#define cPlayerControls_ToggleCrawl(...) ((int)cPlayerControls_ToggleCrawl(__VA_ARGS__)) /* merge_units */




#define SENDB(V_00249670) { Msg_00249F40 msg; cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName); msg.vtable = nMSGLIB_cCharActionMsg_vtable; msg.value = V_00249670; msg.b20 = 1; msg.b28 = 0; QueueMessage_cMessageR_cSystemP_int(&msg, p, 1); msg.vtable = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(&msg, 0); }
#define SEND(V_00249670) { Msg_00249F40 msg; cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName); msg.vtable = nMSGLIB_cCharActionMsg_vtable; msg.b20 = 1; msg.value = V_00249670; msg.b28 = 0; QueueMessage_cMessageR_cSystemP_int(&msg, p, 1); msg.vtable = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(&msg, 0); }
void cPlayerControls_HandleCrouchButtonPress(In_00249F40* in, Pl_00249F40* p, float v)
{
    int t = 1;
    unsigned char pressed;
    unsigned char edge;
    if (v <= 0.0f)
        t = 0;
    pressed = t;
    edge = !in->held && pressed;
    in->held = pressed;
    if (edge || (cPlayerControls_HasEnteredCrawlHotbox(in) && pressed)) {
        if (cPlayerControls_ToggleCrawl(in, p))
            pressed = 0;
    }
    if (p->state == 0x10) {
        if (pressed)
            SEND(0x1C)
        else
            SEND(0x1D)
    }
    if (pressed)
        SEND(0x10)
    if (pressed && !in->b24)
        SENDB(1)
    else
        SENDB(2)
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPlayerControls_ToggleCrawl /* merge_units */
static inline void merge_flush_func_00249F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00249F40 */

/* merge_units: begin func_0024A1C0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Msg_24A1C0 { void* vtable; char pad4[0x1C]; unsigned char x20; char pad21[3]; int kind; unsigned char b; char pad29[3]; } Msg_24A1C0;
typedef struct Msg2_24A1C0 { Msg_24A1C0 base; unsigned char x2C; char pad2D[3]; } Msg2_24A1C0;
struct Sub_24A1C0 { char pad[0xDC]; unsigned char busy; };
class Pl_24A1C0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual unsigned char Kind();
    char pad4[0x3208];
    int mode;
    char pad3210[0x100];
    Sub_24A1C0* sub;
};
struct H_24A1C0 { int v; H_24A1C0() : v(-1) {} };
struct St_24A1C0 {
    char pad0[0x40];
    int x40;
    int bits[1];
    char pad48[0x65];
    unsigned char xAD; char padAE[0xE]; unsigned char xBC; unsigned char xBD; char padBE[0xA];
    int xC8; H_24A1C0 xCC; char padD0[0x5C]; unsigned char x12C; char pad12D[0xB]; unsigned char x138;
    bool Test(int i) { return (bits[i / 32] >> (i & 31)) & 1 ? true : false; }
};
extern "C" {
extern unsigned char D_0048AEC8;
extern int g_HotboxTracker;
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_24A1C0* m, void* type);
#endif /* merge_units */
namespace mu_func_0024A1C0 { extern "C" void cMessage_ctor_cMessageNameR(Msg_24A1C0* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0024A1C0::cMessage_ctor_cMessageNameR /* merge_units */





#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg_24A1C0* m, void* target, int immediate);
#endif /* merge_units */
namespace mu_func_0024A1C0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_24A1C0* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0024A1C0::QueueMessage_cMessageR_cSystemP_int /* merge_units */





int cHotboxMan_Interact(int a, Pl_24A1C0* p, int b, int c);
#if 0 /* merge_units */
int cPlayerControls_HasEnteredCrawlHotbox(St_24A1C0* s);
#endif /* merge_units */
namespace mu_func_0024A1C0 { extern "C" int cPlayerControls_HasEnteredCrawlHotbox(St_24A1C0* s); } /* merge_units */
#define cPlayerControls_HasEnteredCrawlHotbox mu_func_0024A1C0::cPlayerControls_HasEnteredCrawlHotbox /* merge_units */





#if 0 /* merge_units */
int cPlayerControls_ToggleCrawl(St_24A1C0* s, Pl_24A1C0* p);
#endif /* merge_units */
struct PlayerInput_24A5A0; /* merge_units */
namespace mu_func_0024A1C0 { extern "C" int cPlayerControls_ToggleCrawl(St_24A1C0* s, Pl_24A1C0* p); } /* merge_units */
#define cPlayerControls_ToggleCrawl mu_func_0024A1C0::cPlayerControls_ToggleCrawl /* merge_units */





}
static inline bool Busy_(Pl_24A1C0* pl) {
    bool b = 0;
    if (pl->sub && pl->sub->busy) b = 1;
    return b;
}
static inline bool IsKind23_0024A1C0(Pl_24A1C0* h) { unsigned char k = h->Kind(); return k == 2 || k == 3; }
#pragma push
#pragma opt_propagation off
extern "C" void cPlayerControls_HandleInteractButtonPress(St_24A1C0* s, Pl_24A1C0* p, float v)
{
    bool pressed = v > 0.0f;
    bool edge = !s->xAD && pressed;
    s->xAD = pressed;
    if (!pressed) {
        s->xBD = 0;
    } else if (s->xBD) {
        pressed = 0;
        edge = 0;
    }
    if (edge) {
        int k = s->x138 ? 0x2D : 0x2C;
        Msg_24A1C0 m;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharActionMsg_mName);
        m.x20 = 1;
        m.kind = (signed char)k;
        m.b = 0;
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        QueueMessage_cMessageR_cSystemP_int(&m, p, 1);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
        if (p->mode == 0x14) {
            Msg2_24A1C0 m2x;
            cMessage_ctor_cMessageNameR(&m2x.base, nMSGLIB_cCharActionMsg_mName);
            m2x.base.kind = 0x28;
            m2x.base.b = 1;
            m2x.base.vtable = nMSGLIB_cCharActionMsg_Bool_vtable;
            m2x.base.x20 = 1;
            m2x.x2C = D_0048AEC8;
            QueueMessage_cMessageR_cSystemP_int(&m2x.base, p, 1);
            m2x.base.vtable = nMSGLIB_cCharActionMsg_vtable;
            pressed = 0;
            edge = 0;
            cMessage_dtor(&m2x.base, 0);
        }
    }
    if (edge && !Busy_(p) && !IsKind23_0024A1C0(p)) {
        int mode = p->mode;
        if ((mode == 0 || mode == 0x11 || mode == 0x12) && cHotboxMan_Interact(g_HotboxTracker, p, 1, 0)) {
            int i;
            s->x12C = 1;
            s->xC8 = 0;
            pressed = 0;
            edge = 0;
            { H_24A1C0 t; H_24A1C0* hp = &t; s->xCC = *hp; }
            s->xBC = 1;
            s->bits[0] &= ~0x20;
            for (i = 0xB; i >= 0 && !s->Test(i); i--) {}
            if (!s->Test(i))
                s->x40 = -1;
            else
                s->x40 = i;
        }
    }
    if ((edge || (cPlayerControls_HasEnteredCrawlHotbox(s) && pressed)) && cPlayerControls_ToggleCrawl(s, p))
        pressed = 0;
    if (pressed) {
        {
            Msg_24A1C0 m3;
            cMessage_ctor_cMessageNameR(&m3, nMSGLIB_cCharActionMsg_mName);
            m3.x20 = 1;
            m3.vtable = nMSGLIB_cCharActionMsg_vtable;
            m3.kind = 0xF;
            m3.b = 0;
            QueueMessage_cMessageR_cSystemP_int(&m3, p, 1);
            m3.vtable = nMSGLIB_cCharActionMsg_vtable;
            cMessage_dtor(&m3, 0);
        }
        {
            Msg_24A1C0 m4;
            cMessage_ctor_cMessageNameR(&m4, nMSGLIB_cCharActionMsg_mName);
            m4.vtable = nMSGLIB_cCharActionMsg_vtable;
            m4.kind = 0x1B;
            m4.x20 = 1;
            m4.b = 0;
            QueueMessage_cMessageR_cSystemP_int(&m4, p, 1);
            m4.vtable = nMSGLIB_cCharActionMsg_vtable;
            cMessage_dtor(&m4, 0);
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cPlayerControls_HasEnteredCrawlHotbox /* merge_units */
#undef cPlayerControls_ToggleCrawl /* merge_units */
static inline void merge_flush_func_0024A1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A1C0 */

/* merge_units: begin func_0024A5A0 */
#pragma push /* merge_units */
/* Combined playerControls range: 39 blocks, 0024A5A0-00250470. */

/*
 * SFOGame/Source/playerControls: 4 files, 0024A5A0-0024A600
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

typedef struct PlayerInput_24A5A0 {
    char p00[0x24];
    unsigned char b24;
    char p25[0x3C - 0x25];
    int flags;
} PlayerInput_24A5A0;
#if 0 /* merge_units */
extern unsigned char cPlayerControls_ExitCrawl_cHumanR(PlayerInput_24A5A0* p);
#endif /* merge_units */
int cPlayerControls_ExitCrawl_cHumanR(); /* merge_units */
#define cPlayerControls_ExitCrawl_cHumanR(...) ((unsigned char)cPlayerControls_ExitCrawl_cHumanR(__VA_ARGS__)) /* merge_units */





#if 0 /* merge_units */
extern unsigned char cPlayerControls_EnterCrawl(PlayerInput_24A5A0* p);
#endif /* merge_units */
unsigned char cPlayerControls_EnterCrawl(); /* merge_units */




unsigned char cPlayerControls_ToggleCrawl(PlayerInput_24A5A0* p) {
    unsigned char result = 0;
    int crouched = (p->flags >> 4) & 1;
    if (crouched)
        result = cPlayerControls_ExitCrawl_cHumanR(p);
    else if (!crouched && p->b24)
        result = cPlayerControls_EnterCrawl(p);
    return result;
}
#undef cPlayerControls_ExitCrawl_cHumanR /* merge_units */
static inline void merge_flush_func_0024A5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A5A0 */

/* merge_units: begin func_0024A600 */
#pragma push /* merge_units */
typedef struct TryStandPhys_e8 { char pad[0x3D2]; unsigned char crouchBlock; } TryStandPhys_e8;
typedef struct TryStandActor_e8 {
    char pad[0x3204];
    int flags;                  /* 0x3204 */
    char pad3208[0x3310 - 0x3208];
    TryStandPhys_e8* phys;      /* 0x3310 */
} TryStandActor_e8;
#if 0 /* merge_units */
int cPlayerControls_ExitCrawl_cHumanR(void* self, TryStandActor_e8* actor); /* gsynth: defined below */
#endif /* merge_units */
int cPlayerControls_ExitCrawl_cHumanR(); /* merge_units */




typedef struct CzZone { char pad0[0x4C]; int type; } CzZone;
extern int cHuman_mSubclassId;
#if 0 /* merge_units */
extern int cPlayerControls_ExitCrawl_cHumanR(void* p, CzZone* z);
#endif /* merge_units */
int cPlayerControls_ExitCrawl_cHumanR(); /* merge_units */






static inline CzZone* Cz(CzZone* z) { return (z && z->type == cHuman_mSubclassId) ? z : 0; } int cPlayerControls_ExitCrawl_cGOBJP(void* p, CzZone* z) { CzZone* c = Cz(z); if (c) return cPlayerControls_ExitCrawl_cHumanR(p, c); return 0; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024A600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A600 */

/* merge_units: begin func_0024A660 */
#pragma push /* merge_units */
typedef struct PlayerInput_24A660 {
    char p00[0x3C];
    int flags;
} PlayerInput_24A660;
typedef struct Obj_24A660 {
    char p00[0x4C];
    int type;
} Obj_24A660;
#if 0 /* merge_units */
extern unsigned char cPlayerControls_EnterCrawl(PlayerInput_24A660* p, Obj_24A660* o);
#endif /* merge_units */
unsigned char cPlayerControls_EnterCrawl(); /* merge_units */





unsigned char cPlayerControls_StayInCrawl(PlayerInput_24A660* p, Obj_24A660* o) {
    if ((p->flags >> 4) & 1) {
        o = (o && o->type == cHuman_mSubclassId) ? o : 0;
        if (o)
            return cPlayerControls_EnterCrawl(p, o);
        return 0;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024A660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A660 */

/* merge_units: begin func_0024A6E0 */
#pragma push /* merge_units */
typedef struct TryStandMsg_e8 {
    void* vtable;
    char base[0x1C];
    unsigned char b20;  /* 0x20 */
    char pad21[3];
    int action;         /* 0x24 */
    unsigned char b28;  /* 0x28 */
} TryStandMsg_e8;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(TryStandMsg_e8* msg, void* name);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(TryStandMsg_e8* msg, void* target, int flags);
#endif /* merge_units */


int cPlayerControls_ExitCrawl_cHumanR(void* self, TryStandActor_e8* actor)
{ extern void cMessage_ctor_cMessageNameR(TryStandMsg_e8* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(TryStandMsg_e8* msg, void* target, int flags); /* merge_units */
    int blocked = ((actor->flags >> 4) & 1) && actor->phys && actor->phys->crouchBlock;
    if (!blocked) {
        TryStandMsg_e8 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        msg.action = 10;
        msg.b20 = 1;
        msg.b28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&msg, actor, 1);
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
        return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024A6E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A6E0 */

/* merge_units: begin func_0024A7A0 */
#pragma push /* merge_units */
#pragma push
#pragma optimize_for_size on
typedef struct Ev24A7A0 { void* vt; char pad[0x1C]; unsigned char x20; int x24; unsigned char x28; char pad2[7]; } Ev24A7A0;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Ev24A7A0*, void*);
#endif /* merge_units */





#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Ev24A7A0*, void*, int);
#endif /* merge_units */





extern void* cMessage_dtor(void*, short);
unsigned char cPlayerControls_EnterCrawl(void* self, void* target) { extern void cMessage_ctor_cMessageNameR(Ev24A7A0*, void*); extern void QueueMessage_cMessageR_cSystemP_int(Ev24A7A0*, void*, int); /* merge_units */
    Ev24A7A0 ev;
    cMessage_ctor_cMessageNameR(&ev, nMSGLIB_cCharActionMsg_mName);
    ev.vt = nMSGLIB_cCharActionMsg_vtable;
    ev.x24 = 9;
    ev.x20 = 1;
    ev.x28 = 0;
    QueueMessage_cMessageR_cSystemP_int(&ev, target, 1);
    ev.vt = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(&ev, 0);
    return 1;
}
#pragma pop
static inline void merge_flush_func_0024A7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A7A0 */

/* merge_units: begin func_0024A820 */
#pragma push /* merge_units */
#pragma push
#pragma optimize_for_size on

/* True when crouchZone is set and unk25 is clear. */
int cPlayerControls_HasEnteredCrawlHotbox(InputState* self) {
    int result = !(self->unk25 != 0);

    if (result) {
        result = self->crouchZone != 0;
    }
    return result;
}
#pragma pop
static inline void merge_flush_func_0024A820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A820 */

/* merge_units: begin func_0024A850 */
#pragma push /* merge_units */
#include "prio_bitset.h"
PB_DEFINE(PS_24A850, 1)
typedef struct O_24A850 { char pad[0x30]; int x30; int x34; int x38; int x3C; PS_24A850 ps; } O_24A850;
typedef struct X_24A850 { char pad[0x2E00]; unsigned char state; } X_24A850;
extern int cSplinedMotion_cQuaternion_IsTransitionInProgress(void* y);
#if 0 /* merge_units */
extern void cPlayerControls_NetDisableManualAim(O_24A850* o, X_24A850* x);
#endif /* merge_units */


#pragma opt_rotateloops off
void cPlayerControls_HandleManualAimButtonPress(O_24A850* o, X_24A850* x, void* y, float val)
{ extern void cPlayerControls_NetDisableManualAim(O_24A850* o, X_24A850* x); /* merge_units */
    int i;
    if (o->x38 == 8 && !cSplinedMotion_cQuaternion_IsTransitionInProgress(y)) x->state = 2;
    if (val &&  !((o->x3C >> 11) & 1)) {
        PS_24A850_Set(&o->ps, 8);
        PB_FIND_TOP(PS_24A850, (&o->ps), i, 12)
    } else {
        PS_24A850_Clr(&o->ps, 8);
        PB_FIND_TOP(PS_24A850, (&o->ps), i, 12)
    }
    {
        int c = o->x30 == 8 && !(o->x38 == 8);
        if (c) {
            x->state = 0;
            if (cDME_m_bIsMultiplayer) cPlayerControls_NetDisableManualAim(o, x);
        }
    }
}
#pragma opt_rotateloops reset
static inline void merge_flush_func_0024A850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A850 */

/* merge_units: begin func_0024AA70 */
#pragma push /* merge_units */
typedef struct Msg {
    void* vtable;
    char base[0x20];
    int value;              /* 0x24 */
    unsigned char flag;     /* 0x28 */
    char pad[7];
} Msg;
typedef struct Player { char pad[0x3524]; void* owner; } Player;
extern int cWeapon_CanReload(void* owner);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
#endif /* merge_units */






#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* msg, void* target, int flags);
#endif /* merge_units */




/* When enabled and the owner is valid, sends the player a timed message (60). */
void cPlayerControls_HandleReloadButtonPress(void* self, int enable, Player* p)
{ extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg* msg, void* target, int flags); /* merge_units */
    Msg msg;
    if (enable && cWeapon_CanReload(p->owner)) {
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        msg.value = 0x3C;
        msg.flag = 0;
        QueueMessage_cMessageR_cSystemP_int(&msg, p, 0);
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
static inline void merge_flush_func_0024AA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024AA70 */

/* merge_units: begin func_0024AAF0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

typedef struct DbgCamSelf {
    char pad0[0xC];
    unsigned char enabled;      /* 0x0C */
    char padD[0x50 - 0xD];
    int mode;                   /* 0x50 */
    char pad54[0x139 - 0x54];
    unsigned char page;         /* 0x139 */
} DbgCamSelf;

typedef struct DbgCam {
    char pad0[0x60];
    float fov;                  /* 0x60 */
    char pad64[0x930 - 0x64];
    float side[2];              /* 0x930 */
    char pad938[0xB08 - 0x938];
    float height;               /* 0xB08 */
} DbgCam;

long long SoftFloat_FloatToDouble(float f);
typedef struct DbgPos3 { float v[3]; } DbgPos3;
typedef struct DbgPos5 { float v[5]; } DbgPos5;
extern DbgPos3 D_0048AEA0;
extern DbgPos5 D_0048AEB0;
extern void* GetTextSystem(void);
extern int cTextSystem_Print_charP_tRGBAR_float_float(void* font, char* text, float* color, float x, float y);

void cPlayerControls_PrintDebugInfoToScreen(DbgCamSelf* self, DbgCam* cam)
{
    float color[4];
    char buf[1008];

    if (self->enabled) {
        color[2] = 0.0f;
        color[0] = 1.0f;
        color[1] = 1.0f;
        color[3] = 1.0f;
        switch (self->page) {
        case 0: {
            DbgPos3 p = D_0048AEA0;
            float y = 210.0f;
            float x1, x2;
            if (self->mode == 1) {
                sprintf(buf, "CAMERA Movement (2nd controller):");
            } else {
                sprintf(buf, "CHARACTER Movement (2nd controller):");
            }
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[0], y);
            y -= 20.0f;
            sprintf(buf, "SELECT");
            x1 = p.v[1];
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[1], y);
            sprintf(buf, ": Character/camera");
            x2 = p.v[2];
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[2], y);
            y -= 20.0f;
            if (self->mode == 1) {
                sprintf(buf, "DPAD");
                cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[1], y);
                sprintf(buf, ": Horizonal movement");
                cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[2], y);
            } else {
                sprintf(buf, "DPAD/LT-STICK");
                cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[1], y);
                sprintf(buf, ": Horizonal movement");
                cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[2], y);
            }
            y -= 20.0f;
            sprintf(buf, "R1/R2");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[1], y);
            sprintf(buf, ": Vertical movement");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[2], y);
            y -= 20.0f;
            sprintf(buf, "RIGHT-STICK");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[1], y);
            sprintf(buf, ": Rotation");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[2], y);
            if (self->mode == 1) {
                y -= 20.0f;
                sprintf(buf, "LEFT-STICK");
                cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[1], y);
                sprintf(buf, ": In/out/left/right");
                cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[2], y);
            }
            y -= 20.0f;
            sprintf(buf, "X\0\0\0");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[1], y);
            sprintf(buf, ": Teleport");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[2], y);
            break;
        }
        case 1: {
            DbgPos5 p = D_0048AEB0;
            float y = 200.0f;
            float x1, x2, x3, x4;
            sprintf(buf, "Camera Settings (2nd controller)");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[0], y);
            y -= 20.0f;
            sprintf(buf, "FOV\0");
            x1 = p.v[1];
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x1, y);
            sprintf(buf, ": % .2f", SoftFloat_FloatToDouble(57.295776f * (2.0f * cam->fov)));
            x2 = p.v[2];
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x2, y);
            sprintf(buf, "degrees");
            x3 = p.v[3];
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x3, y);
            sprintf(buf, "(tri/o)");
            x4 = p.v[4];
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x4, y);
            y -= 20.0f;
            sprintf(buf, "Height");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x1, y);
            sprintf(buf, ": % .2f", SoftFloat_FloatToDouble(cam->height));
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x2, y);
            sprintf(buf, "feet");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x3, y);
            sprintf(buf, "(dpad)");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x4, y);
            y -= 20.0f;
            sprintf(buf, "Side shift");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x1, y);
            { float* s = cam->side; sprintf(buf, ": % .2f", SoftFloat_FloatToDouble(*s));
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x2, y);
            sprintf(buf, "feet");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x3, y);
            sprintf(buf, "(dpad)");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x4, y);
            y -= 20.0f;
            sprintf(buf, "Distance");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x1, y);
            sprintf(buf, ": % .2f", SoftFloat_FloatToDouble(-s[1])); }
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x2, y);
            sprintf(buf, "feet");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x3, y);
            sprintf(buf, "(sqr/x)");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x4, y);
            y -= 20.0f;
            sprintf(buf, "Pitch");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x1, y);
            sprintf(buf, ": ? ");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x2, y);
            sprintf(buf, "degrees");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x3, y);
            sprintf(buf, "(right stick)");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, x4, y);
            y -= 20.0f;
            y -= 20.0f;
            sprintf(buf, "START to exit");
            cTextSystem_Print_charP_tRGBAR_float_float(GetTextSystem(), buf, color, p.v[0], y);
            break;
        }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024AAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024AAF0 */

/* merge_units: begin func_0024B410 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct F6Bits { char pad[0x40]; int cur; int bits[54]; int x11C; int x120; } F6Bits;
static inline bool F6Test(F6Bits* s, int i) { return ((s->bits[i / 32] >> (i & 31)) & 1) ? true : false; }
extern "C" void cPlayerControls_HandleRespawn(F6Bits* s)
{
    int i;
    s->bits[0] &= ~0x800;
    for (i = 11; i >= 0 && !F6Test(s, i); i--) {
    }
    if (!F6Test(s, i)) {
        s->cur = -1;
    } else {
        s->cur = i;
    }
    s->x11C = 0;
    s->x120 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024B410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024B410 */

/* merge_units: begin func_0024B4D0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" void cPlayerControls_HandleDeath(F6Bits* s)
{
    int i;
    s->bits[0] |= 0x800;
    for (i = 11; i >= 0 && !F6Test(s, i); i--) {
    }
    if (!F6Test(s, i)) {
        s->cur = -1;
    } else {
        s->cur = i;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024B4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024B4D0 */

/* merge_units: begin func_0024B580 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cPlayerControls_ExitCrawl_cGOBJP(InputState* self, int a1);
#endif /* merge_units */




#if 0 /* merge_units */
extern int cPlayerControls_StayInCrawl(InputState* self, int a1);
#endif /* merge_units */





void cPlayerControls_HandleExitJumpBox(InputState* self) {
    self->unk26 = 0;
}

void cPlayerControls_HandleEnterJumpBox(InputState* self, int unk27, int* unk28) {
    self->unk26 = 1;
    self->unk27 = unk27;
    self->unk28 = *unk28;
}

/* Leaving a code-9 (crouch) zone. */
int cPlayerControls_HandleExitCrawlBox(InputState* self, int a1) { extern int cPlayerControls_ExitCrawl_cGOBJP(InputState* self, int a1); /* merge_units */
    self->crouchZone = 0;
    return cPlayerControls_ExitCrawl_cGOBJP(self, a1);
}

/* Entering a code-9 (crouch) zone. */
int cPlayerControls_HandleEnterCrawlBox(InputState* self, int a1) { extern int cPlayerControls_StayInCrawl(InputState* self, int a1); /* merge_units */
    self->crouchZone = 1;
    return cPlayerControls_StayInCrawl(self, a1);
}
static inline void merge_flush_func_0024B580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024B580 */

/* merge_units: begin func_0024B5D0 */
#pragma push /* merge_units */
/*
 * cPlayerControls::NextFrame(float, cPlayerCamera&, cGOBJ*) - SFOGame/Source/playerControls.cc,
 * retail PlayerInput_Update 0x0024B5D0 (17792 bytes).
 *
 * CodeWarrior PS2 3.0b38, default flags; pragmas cplusplus on, always_inline on.
 * Physical-offset source (the class layouts are not reconstructed); helper inlines stand for the original
 * inline members of cVector / cEulerAngle_T / cJoyXYVector and the nSFOMath helpers.
 *
 * Compiler behaviour this unit relies on: after any volatile asm statement that emits an instruction MW38
 * compiles the code that follows it (in source order) in a less optimised way until an asm block with
 * `.set reorder`: dead assignments stay, constants are not propagated into inlined parameters and equal
 * constants are loaded separately. Retail's dead `paddub`/`addiu` and repeated constant loads are such code.
 *
 * Matching devices (each also commented where it is used):
 * - BoundsR: `asm volatile { nop }` after the call in the first arm of the axis selection. The nop is the
 *   branch-delay nop retail has there anyway (no extra instruction); it is the volatile asm that puts the
 *   deltaAngle statements that follow the selection into the less optimised mode (dead `addiu v0,sp,1744`,
 *   `mtc1 zero` + `swc1` stores, the copy's dead `paddub`).
 * - H2b: `{ const void* xx = &t; }` is a dead address-of statement: retail's dead `addiu v0,sp,1744`
 *   (the temporary's `this`).
 * - case 4, stick at rest: the move vector is cleared with the volatile `sq $zero` helper ZeroQ, and the empty
 *   `asm { .set reorder }` statement RO() ends the less optimised mode before the `break` (with it the
 *   `mtc1 zero,$f30` of `spd = 0.0f` stays in the arm and the branch keeps its nop; a branch emitted in that
 *   mode would change delay-slot filling in the whole function).
 * - case 4, manual-aim limit: both cVector::Zero copies (prevTempTurnVec, tempTurnVec) are the volatile
 *   lq/sq copy CopyVectorQ; the two 1e-6 arguments are the prototype's locals kMinDeltaVelocitySquared and
 *   kMinNonZeroVelocitySquared (declared after the copies), the two 13.0f arguments are literals.
 * - quadword copies are volatile `lq/sq` asm (CopyVectorQ, CopyD, CopyR, SetXP, V4::Cp, CpE, CpN, Cp2) and
 *   quadword clears volatile `sq $zero` asm (ZeroQ, V4::Zero); CopyD, CopyR and SetXP declare
 *   `long128 reg = 0`, which is retail's dead `paddub reg,zero,zero` in front of the copy; SetXZ has the
 *   zeroing as `asm { paddub q, zero, zero }` in front of a plain quadword copy.
 * - abs.s / max.s / min.s helpers (Fabs, FabsZ, Maxf, Minf, Clampf, Cp2, Cp3, MaxP, ClampG ...) are asm,
 *   several with a `float r = 0.0f` result seed that retail also has (`mtc1 zero` in front of the
 *   instruction); pcpyld (Dup) and the VU0 length / normalise / is-zero helpers are asm as in the other
 *   accepted units (the is-zero tests bracket themselves with `.set noreorder` / `.set reorder`).
 * No fixed registers, no retail-uninitialised reads, no optimisation pragmas.
 */
#pragma cplusplus on
#pragma always_inline on
static inline float Fabs(float x) { float r; asm { abs.s r, x } return r; }
typedef int long128 __attribute__((mode(TI)));

typedef union U4 { float f[4]; long128 q; } U4;
struct V4 { float x, y, z, w; float X() const { return x; } float Y() const { return y; } V4& operator=(const V4& o) { *(U4*)this = *(const U4*)&o; return *this; } void Cp(const V4& o) { const long128* src = (const long128*)&o; long128* dst = (long128*)this; long128 q; __asm__ volatile("lq %0, 0x0(%1)\n\tsq %0, 0x0(%2)" : "=&r"(q) : "r"(src), "r"(dst) : "memory"); } void Zero() { __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(this) : "memory"); } } __attribute__((aligned(16)));
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Ev30;
typedef struct { char c[0x40]; } __attribute__((aligned(16))) Ev40;
typedef struct { char c[0x50]; } __attribute__((aligned(16))) Ev50;
typedef struct { char c[0x1C0]; } __attribute__((aligned(16))) Ev80; /* Actual cPlaySoundMsg extent. */
typedef struct { char c[0x60]; } __attribute__((aligned(16))) Ev60;
typedef struct { char c[0x50]; } __attribute__((aligned(16))) Ev50m;
typedef struct { char c[0x70]; } __attribute__((aligned(16))) Ev70;
struct Box80;
struct cMatrix { float m[4][4]; cMatrix(const cMatrix&); inline Box80 Rot() const; } __attribute__((aligned(16)));
typedef struct { char c[0x40]; } __attribute__((aligned(16))) Mtx;
typedef struct { char c[0x190]; } __attribute__((aligned(16))) Snd;
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Ev30b;

struct Vec2f_0024B5D0 {
    float x, y;
    inline Vec2f_0024B5D0(int a, int b);
    inline Vec2f_0024B5D0(const Vec2f_0024B5D0& o);
    Vec2f_0024B5D0(float a, float b) { x = a; y = b; }
    Vec2f_0024B5D0& operator=(const Vec2f_0024B5D0& o) { x = o.x; y = o.y; return *this; }
};
struct VZ {
    float x, y, z, w;
    inline VZ(float a, float b, float c, float d);
} __attribute__((aligned(16)));
extern "C" {
#if 0 /* merge_units */
Vec2f_0024B5D0* cJoyXYVector_ctor_int_int(Vec2f_0024B5D0*, int, int);
#endif /* merge_units */
Vec2f* cJoyXYVector_ctor_int_int(Vec2f* v, int x, int y); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" Vec2f_0024B5D0* cJoyXYVector_ctor_int_int(Vec2f_0024B5D0*, int, int); } /* merge_units */
#define cJoyXYVector_ctor_int_int mu_func_0024B5D0::cJoyXYVector_ctor_int_int /* merge_units */





#if 0 /* merge_units */
Vec2f_0024B5D0* cJoyXYVector_ctor_cJoyXYVectorR(Vec2f_0024B5D0*, const Vec2f_0024B5D0*);
#endif /* merge_units */
Vec2f* cJoyXYVector_ctor_cJoyXYVectorR(Vec2f* dst, Vec2f* src); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" Vec2f_0024B5D0* cJoyXYVector_ctor_cJoyXYVectorR(Vec2f_0024B5D0*, const Vec2f_0024B5D0*); } /* merge_units */
#define cJoyXYVector_ctor_cJoyXYVectorR mu_func_0024B5D0::cJoyXYVector_ctor_cJoyXYVectorR /* merge_units */





VZ* cVector_ctor_float_float_float_float(VZ*, float, float, float, float); }
inline Vec2f_0024B5D0::Vec2f_0024B5D0(int a, int b) { cJoyXYVector_ctor_int_int(this, a, b); }
inline Vec2f_0024B5D0::Vec2f_0024B5D0(const Vec2f_0024B5D0& o) { cJoyXYVector_ctor_cJoyXYVectorR(this, &o); }
inline VZ::VZ(float a, float b, float c, float d) { cVector_ctor_float_float_float_float(this, a, b, c, d); }
#if 0 /* merge_units */
extern VZ D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(VZ*)&D_004E1D90) /* merge_units */




#define SI(o) (*(int*)(s + (o)))
#define SU(o) (*(unsigned int*)(s + (o)))
#define SB(o) (*(unsigned char*)(s + (o)))
#define SF(o) (*(float*)(s + (o)))
#define SP(o) (*(char**)(s + (o)))
#define AI(o) (*(int*)(a + (o)))
#define AB(o) (*(unsigned char*)(a + (o)))
#define AF(o) (*(float*)(a + (o)))
#define AP(o) (*(char**)(a + (o)))
#define PI(p, o) (*(int*)((char*)(p) + (o)))
#define PB(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define PF(p, o) (*(float*)((char*)(p) + (o)))
#define PP(p, o) (*(char**)((char*)(p) + (o)))
#define PU(p, o) (*(unsigned int*)((char*)(p) + (o)))
#define PV(p, o) (*(V4*)((char*)(p) + (o)))

#define VP1(n) virtual void n();
#define VP4(n) VP1(n##a) VP1(n##b) VP1(n##c) VP1(n##d)
struct cVector { float x,y,z,w; cVector(const cVector&); } __attribute__((aligned(16)));
typedef char original_vector_size[sizeof(cVector)==0x10?1:-1];
/* Physical virtual-slot view; not a reconstructed complete cGOBJ class.
   Known E4/E8/F4 names and const contracts come from original owner records. */
struct VO {
    VP4(p0) VP4(p1) VP4(p2) VP4(p3) VP4(p4)
    virtual void v58();
    VP1(q0) VP1(q1)
    virtual void v64(void*, int, int);
    VP4(r0) VP4(r1) VP4(r2) VP4(r3) VP4(r4) VP4(r5) VP4(r6) VP1(r7) VP1(r8) VP1(r9)
    virtual cVector GetCenterOfMass() const;
    virtual cMatrix GetTransform_ForTeleporting() const;
    VP1(s0) VP1(s1)
    virtual cMatrix GetTransform_ForFloorTravel() const;
};
typedef VO VOb;
typedef void (*FnP)(char*);
typedef void (*FnOut)(void*, char*);
typedef void (*FnE4)(void*, char**);
typedef void (*Fn64)(char**, void*, int, int);

extern char nDevices_mJoystick[]; extern char nMSGLIB_cMoveMsg_Template_mName[];extern char D_004E0180[]; extern char D_004E0120[]; extern char nMSGLIB_cMoveMsg_Template_vtable[]; extern char D_004DAE30[];extern char D_004A75A0[]; extern char D_004A77B8[]; extern char D_004A77C8[]; extern char D_004A77D8[]; extern char D_004A77E8[]; extern char D_004A77F0[];
extern char nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId[];
#if 0 /* merge_units */
extern char* g_Hud;
#endif /* merge_units */
#define g_Hud (*(char **)&g_Hud) /* merge_units */


extern float D_004BBE10; extern float D_004BBE18; extern float D_004FFB98; extern float D_0048AE58; extern float D_0048AE60; extern float D_0048AE68; extern float D_0048AE80; extern float D_0048AE88;
extern float D_004A7548; extern float D_004A7560; extern float D_004A7568; extern float D_004A7588; extern float D_004A7598;
extern unsigned char g_LoadoutPending; extern unsigned char g_GameState; extern unsigned char cDME_m_bIsHost; extern unsigned char D_0048AE90; extern unsigned char D_0048AE98;
#if 0 /* merge_units */
extern int D_004FFC10;
#endif /* merge_units */
#define D_004FFC10 (*(int*)&D_004FFC10) /* merge_units */

extern int g_TimerAccum;
extern long g_TickCounter64;
extern signed char D_0049D02C;

extern "C" {
int cSafePtr_cGOBJ_opCast_cGOBJPtr(char*);
void cCharActionMsg_ctor_int_eParamType(void*, int, int);
int cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(char*, int, int);
bool BitArray_Test(char*, int);
int cHuman_cStates_CheckState(char*, int);
#if 0 /* merge_units */
void cHumanCollisionRoutine_RequestSearchForLedge(char*, int, int);
#endif /* merge_units */
struct D6EdgeOwner; /* merge_units */
void cHumanCollisionRoutine_RequestSearchForLedge(D6EdgeOwner* o, signed char idx, unsigned char passive); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cHumanCollisionRoutine_RequestSearchForLedge(char*, int, int); } /* merge_units */
#define cHumanCollisionRoutine_RequestSearchForLedge mu_func_0024B5D0::cHumanCollisionRoutine_RequestSearchForLedge /* merge_units */






void EffectMsg_WrapRequest(void*, void*);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cMessage_ctor_cMessageNameR(void*, char*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0024B5D0::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, char*, int);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, char*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0024B5D0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


void cHuman_ToggleGadgetState(char*);
void cGameSystem_Restart(char*, int);
void cGameSystem_PauseGame(char*, int);
void cHuman_CycleGadgetState(char*);
char** cSafePtr_cGOBJ_GetPtr_void(char*);
char* cHotboxMan_CanInteract(int, int);
void SeedPlayerLos(char*, char*);
void cHud_DeactivateObjectiveMenu(char*);
void cHud_ClearTargetNow(char*);
void cHud_Message(char*, int);
void cHud_SetArmor(char*, int, int);
void cHud_SetHealth(char*, int, int);
unsigned char cHud_SetScope(char*, unsigned char, unsigned char, char*, char*);
int nGlobalization_GetString_charP(char*);
float Libc_Atan2f(float, float);
static inline float At2Y(float x, float y) { float b = y; float a = x; return Libc_Atan2f(a, b); }
float COS(float);
float Deg2Rad(float);
float Math_Fabs(float);
float MAX(float, float);
float Math_MinF(float, float);
float SIN(float);
#if 0 /* merge_units */
void LimitManualAimAngularAcceleration_ByScale(V4*, V4*, V4*, float, float, float, float, float);
#endif /* merge_units */
struct V_00250AE0; /* merge_units */
void LimitManualAimAngularAcceleration_ByScale(V_00250AE0& modifiedVelocity, const V_00250AE0& currVelocity, const V_00250AE0& prevVelocity, float limitingScale_Accel, float limitingScale_Decel, float minDeltaVelocitySquared, float minNonZeroVelocitySquared, float deltaTime); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void LimitManualAimAngularAcceleration_ByScale(V4*, V4*, V4*, float, float, float, float, float); } /* merge_units */
#define LimitManualAimAngularAcceleration_ByScale mu_func_0024B5D0::LimitManualAimAngularAcceleration_ByScale /* merge_units */



#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_0024B5D0::cMemMan_Allocate /* merge_units */

void cSkeleton_GetBoneToWorldTranslation(V4*, int, signed char);
void* cMotionParams_ctor(void*, V4*, float, float, int);
void cMatrix_Set_ColumnMajorForm(Mtx*, float, float, float, float, float, float, float, float, float);
void cMatrix_ctor_cMatrixR(void*, Mtx*);
int cMatrix_GetUnit();
void cVector_VU0PostMultiply(V4*, Mtx*, V4*);
void cSafePtr_cGOBJ_opAssign_cGOBJP(void*, int);
int ObjMan_GetService();
void cJoyPad_GetStickPosition(char*, Vec2f_0024B5D0*, Vec2f_0024B5D0*, int);
int cPickupMenu_Draw(char*, char*);
int cPickupMenu_AcceptChoices(char*, char*);
void cTargetInfo_ctor_cObjectIdR_int_bool_cVectorR_etc(void*, void*, int, int, V4*, float);
#if 0 /* merge_units */
int cPlayerControls_CanChangeWeapon(char*, char*);
#endif /* merge_units */
struct Obj250; /* merge_units */
struct Ctx250; /* merge_units */
int cPlayerControls_CanChangeWeapon(Obj250* o, Ctx250* c); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cPlayerControls_CanChangeWeapon(char*, char*); } /* merge_units */
#define cPlayerControls_CanChangeWeapon mu_func_0024B5D0::cPlayerControls_CanChangeWeapon /* merge_units */






#if 0 /* merge_units */
V4 PlayerInput_GetLookOffset(V4*, unsigned char, unsigned char);
#endif /* merge_units */
struct E7V3; /* merge_units */
struct E7V2; /* merge_units */
void PlayerInput_GetLookOffset(E7V3* out, E7V2* in, int invX, int invY); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" V4 PlayerInput_GetLookOffset(V4*, unsigned char, unsigned char); } /* merge_units */
#define PlayerInput_GetLookOffset mu_func_0024B5D0::PlayerInput_GetLookOffset /* merge_units */






#if 0 /* merge_units */
void cPlayerControls_HandleCrouchButtonPress(char*, char*, float);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_HandleCrouchButtonPress(char*, char*, float); } /* merge_units */
#define cPlayerControls_HandleCrouchButtonPress mu_func_0024B5D0::cPlayerControls_HandleCrouchButtonPress /* merge_units */


#if 0 /* merge_units */
void cPlayerControls_HandleInteractButtonPress(char*, char*, float);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_HandleInteractButtonPress(char*, char*, float); } /* merge_units */
#define cPlayerControls_HandleInteractButtonPress mu_func_0024B5D0::cPlayerControls_HandleInteractButtonPress /* merge_units */


#if 0 /* merge_units */
void cPlayerControls_NetShootWeapon(char*, char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_NetShootWeapon(char*, char*); } /* merge_units */
#define cPlayerControls_NetShootWeapon mu_func_0024B5D0::cPlayerControls_NetShootWeapon /* merge_units */


#if 0 /* merge_units */
void cPlayerControls_UpdateTarget(char*, char*, char*, bool, bool, float);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_UpdateTarget(char*, char*, char*, bool, bool, float); } /* merge_units */
#define cPlayerControls_UpdateTarget mu_func_0024B5D0::cPlayerControls_UpdateTarget /* merge_units */


#if 0 /* merge_units */
void cPlayerControls_DetectForAndHandle180Turn(char*, float, V4*, char*, char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_DetectForAndHandle180Turn(char*, float, V4*, char*, char*); } /* merge_units */
#define cPlayerControls_DetectForAndHandle180Turn mu_func_0024B5D0::cPlayerControls_DetectForAndHandle180Turn /* merge_units */


#if 0 /* merge_units */
void cModeSwitch_12_DeactivateMode(char*, int);
#endif /* merge_units */
struct PrioSet_e8; /* merge_units */
void cModeSwitch_12_DeactivateMode(PrioSet_e8* p, int bit); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cModeSwitch_12_DeactivateMode(char*, int); } /* merge_units */
#define cModeSwitch_12_DeactivateMode mu_func_0024B5D0::cModeSwitch_12_DeactivateMode /* merge_units */






#if 0 /* merge_units */
void cModeSwitch_12_opAssign(char*, char*);
#endif /* merge_units */
struct E7PS; /* merge_units */
E7PS* cModeSwitch_12_opAssign(E7PS* dst, E7PS* src); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cModeSwitch_12_opAssign(char*, char*); } /* merge_units */
#define cModeSwitch_12_opAssign mu_func_0024B5D0::cModeSwitch_12_opAssign /* merge_units */






#if 0 /* merge_units */
void cModeSwitch_12_ActivateMode(char*, int);
#endif /* merge_units */
struct PrioSet_e8; /* merge_units */
void cModeSwitch_12_ActivateMode(PrioSet_e8* p, int bit); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cModeSwitch_12_ActivateMode(char*, int); } /* merge_units */
#define cModeSwitch_12_ActivateMode mu_func_0024B5D0::cModeSwitch_12_ActivateMode /* merge_units */






#if 0 /* merge_units */
int cModeSwitch_12_IsModeActivated(char*, int);
#endif /* merge_units */
struct PrioritySet; /* merge_units */
int cModeSwitch_12_IsModeActivated(PrioritySet* set, int n); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cModeSwitch_12_IsModeActivated(char*, int); } /* merge_units */
#define cModeSwitch_12_IsModeActivated mu_func_0024B5D0::cModeSwitch_12_IsModeActivated /* merge_units */






void cVector_ctor_void(V4*);
#if 0 /* merge_units */
unsigned char cHumanIkRoutine_IsWeaponAimed(int);
#endif /* merge_units */
int cHumanIkRoutine_IsWeaponAimed(char* arg0); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" unsigned char cHumanIkRoutine_IsWeaponAimed(int); } /* merge_units */
#define cHumanIkRoutine_IsWeaponAimed mu_func_0024B5D0::cHumanIkRoutine_IsWeaponAimed /* merge_units */






#if 0 /* merge_units */
void cModeSwitch_2_opAssign(char*, char*);
#endif /* merge_units */
struct SelectorT; /* merge_units */
SelectorT* cModeSwitch_2_opAssign(SelectorT* d, const SelectorT* s); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cModeSwitch_2_opAssign(char*, char*); } /* merge_units */
#define cModeSwitch_2_opAssign mu_func_0024B5D0::cModeSwitch_2_opAssign /* merge_units */






void cSndFx_SetSndFx(void*, int, char*, int, int);
void cGrenade_CalculateArcPoints(V4*, char*, float, float);
float cGrenade_FigureThrowAngle(float);
float cGrenade_FigureThrowDist(float);
void cVector_ctor_cVectorR(V4*, V4*);
float cVector_Z_void(V4*);
void cVector_opMul(float, V4*, V4*);
void cVector_VU0Scale(V4*, V4*, float);
void cVector_VU0Add(V4*, V4*, V4*);
int cWeapon_CanChangeWeapon(char*);
void cWeapon_SelectNext(char*, int);
int cWeapon_GetClipAmmo(char*, int);
#if 0 /* merge_units */
int cWeapon_GetEquipmentType(char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cWeapon_GetEquipmentType(char*); } /* merge_units */
#define cWeapon_GetEquipmentType mu_func_0024B5D0::cWeapon_GetEquipmentType /* merge_units */


char* cWeapon_GetWeaponEntry(char*);
char* cWeapon_GetGoggleEntry(char*);
int cWeapon_GetAmmo(char*, int);
int cWeapon_IsFullyAutomatic(char*);
void cWeapon_RetractTaser(char*);
float cWeapon_GetFOV(float, float, char*, int, int);
void* cMessage_dtor(void*, short);
void cTimerDisable_dtor(void*, int);
int cSKM_GOBJ_GetSkeleton_void(char*);
void cString_dtor(void*, int);
void cTimerDisable_ctor(void*);
void cCharActionMsg_dtor(void*, int);
void cMatrix_ctor_cMatrixR_cVectorR(void*, int, void*);
int* cLList_cCAMERA_GOBJPtr_Front(char*);
#if 0 /* merge_units */
int cLList_cCAMERA_GOBJPtr_Size_2(char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cLList_cCAMERA_GOBJPtr_Size_2(char*); } /* merge_units */
#define cLList_cCAMERA_GOBJPtr_Size_2 mu_func_0024B5D0::cLList_cCAMERA_GOBJPtr_Size_2 /* merge_units */


void cVector_Copy_WSet0(void*, V4*);
void cObjectId_ctor_cObjectIdR(void*, char*);
#if 0 /* merge_units */
int cSplinedMotion_cQuaternion_IsTransitionInProgress(char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cSplinedMotion_cQuaternion_IsTransitionInProgress(char*); } /* merge_units */
#define cSplinedMotion_cQuaternion_IsTransitionInProgress mu_func_0024B5D0::cSplinedMotion_cQuaternion_IsTransitionInProgress /* merge_units */






float Math_Clampf(float, float, float);
float nSFOMath_GetZRotationFromYAxis(V4*);
float nSFOMath_GetZRotationFromXAxis(V4*);
V4* cMatrix_GetYAxis_19D190(char*);
V4* cMatrix_GetXAxis(char*);
void cSafePtr_cGOBJ_ctor_void(void*);
void cObjectiveMan_DeactivateObjectiveScreen(int);
int Hud_IsGuiFocused(char*);
void cHud_ToggleMap(char*);
void cHud_ActivateObjectiveMenu(char*);
#if 0 /* merge_units */
void cPlayerControls_KillPickup(char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_KillPickup(char*); } /* merge_units */
#define cPlayerControls_KillPickup mu_func_0024B5D0::cPlayerControls_KillPickup /* merge_units */


#if 0 /* merge_units */
void cPlayerControls_UpdateCharacterZRotation(char*, char*, unsigned char, float);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_UpdateCharacterZRotation(char*, char*, unsigned char, float); } /* merge_units */
#define cPlayerControls_UpdateCharacterZRotation mu_func_0024B5D0::cPlayerControls_UpdateCharacterZRotation /* merge_units */


#if 0 /* merge_units */
char* cSystem_GetObjectID_void_2(int);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" char* cSystem_GetObjectID_void_2(int); } /* merge_units */
#define cSystem_GetObjectID_void_2 mu_func_0024B5D0::cSystem_GetObjectID_void_2 /* merge_units */


#if 0 /* merge_units */
void cPlayerControls_NetSelectNextWeapon(char*, char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_NetSelectNextWeapon(char*, char*); } /* merge_units */
#define cPlayerControls_NetSelectNextWeapon mu_func_0024B5D0::cPlayerControls_NetSelectNextWeapon /* merge_units */


#if 0 /* merge_units */
void cPlayerControls_HandleManualAimButtonPress(char*, char*, char*, float);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_HandleManualAimButtonPress(char*, char*, char*, float); } /* merge_units */
#define cPlayerControls_HandleManualAimButtonPress mu_func_0024B5D0::cPlayerControls_HandleManualAimButtonPress /* merge_units */






#if 0 /* merge_units */
void cPlayerControls_HandleReloadButtonPress(char*, bool, char*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_HandleReloadButtonPress(char*, bool, char*); } /* merge_units */
#define cPlayerControls_HandleReloadButtonPress mu_func_0024B5D0::cPlayerControls_HandleReloadButtonPress /* merge_units */






#if 0 /* merge_units */
void cGameCamera_SetDesiredFOV(char*, float);
#endif /* merge_units */
void cGameCamera_SetDesiredFOV(PlayerCamera* self, float value); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cGameCamera_SetDesiredFOV(char*, float); } /* merge_units */
#define cGameCamera_SetDesiredFOV mu_func_0024B5D0::cGameCamera_SetDesiredFOV /* merge_units */






#if 0 /* merge_units */
void cSafePtr_cGOBJ_Set(char*, int);
#endif /* merge_units */
void cSafePtr_cGOBJ_Set(int a0, int a1); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cSafePtr_cGOBJ_Set(char*, int); } /* merge_units */
#define cSafePtr_cGOBJ_Set mu_func_0024B5D0::cSafePtr_cGOBJ_Set /* merge_units */






void cVector_VU0PostRotate(V4*, V4*, V4*);
#if 0 /* merge_units */
int cCAS_33_34_CheckActionState(char*, int);
#endif /* merge_units */
struct F24FD50; /* merge_units */
int cCAS_33_34_CheckActionState(F24FD50* p, int n); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cCAS_33_34_CheckActionState(char*, int); } /* merge_units */
#define cCAS_33_34_CheckActionState mu_func_0024B5D0::cCAS_33_34_CheckActionState /* merge_units */






#if 0 /* merge_units */
int cModeSwitch_33_CheckTopMode(int, int);
#endif /* merge_units */
int cModeSwitch_33_CheckTopMode(Word* it, int value); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cModeSwitch_33_CheckTopMode(int, int); } /* merge_units */
#define cModeSwitch_33_CheckTopMode mu_func_0024B5D0::cModeSwitch_33_CheckTopMode /* merge_units */






#if 0 /* merge_units */
int cCAS_33_34_ActionMode(char*);
#endif /* merge_units */
void* cCAS_33_34_ActionMode(void* self); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cCAS_33_34_ActionMode(char*); } /* merge_units */
#define cCAS_33_34_ActionMode mu_func_0024B5D0::cCAS_33_34_ActionMode /* merge_units */






#if 0 /* merge_units */
V4 nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_cEulerAngleTR(V4*);
#endif /* merge_units */
struct Vec3; /* merge_units */
void nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_cEulerAngleTR(Vec3* out, Vec3* in); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" V4 nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_cEulerAngleTR(V4*); } /* merge_units */
#define nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_cEulerAngleTR mu_func_0024B5D0::nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_cEulerAngleTR /* merge_units */






#if 0 /* merge_units */
void cMatrix_Set_float_float_float_float_etc(void*, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
struct Mtx16; /* merge_units */
Mtx16* cMatrix_Set_float_float_float_float_etc(Mtx16* out, float m0, float m1, float m2, float m3, float m4, float m5, float m6, float m7, float m8, float m9, float m10, float m11, float m12, float m13, float m14, float m15); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cMatrix_Set_float_float_float_float_etc(void*, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float); } /* merge_units */
#define cMatrix_Set_float_float_float_float_etc mu_func_0024B5D0::cMatrix_Set_float_float_float_float_etc /* merge_units */






#if 0 /* merge_units */
void* cVector_Set(void*, float, float, float);
#endif /* merge_units */
Vec3f* cVector_Set(Vec3f* self, float x, float y, float z); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void* cVector_Set(void*, float, float, float); } /* merge_units */
#define cVector_Set mu_func_0024B5D0::cVector_Set /* merge_units */






#if 0 /* merge_units */
int cSafePtr_cHuman_opCast_cHumanPtr(char*);
#endif /* merge_units */
struct Node2501; /* merge_units */
struct Ref2501; /* merge_units */
Node2501* cSafePtr_cHuman_opCast_cHumanPtr(Ref2501* r); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" int cSafePtr_cHuman_opCast_cHumanPtr(char*); } /* merge_units */
#define cSafePtr_cHuman_opCast_cHumanPtr mu_func_0024B5D0::cSafePtr_cHuman_opCast_cHumanPtr /* merge_units */






#if 0 /* merge_units */
V4* PlayerControls_GetZeroVec3();
#endif /* merge_units */
int PlayerControls_GetZeroVec3(void); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" V4* PlayerControls_GetZeroVec3(); } /* merge_units */
#define PlayerControls_GetZeroVec3 mu_func_0024B5D0::PlayerControls_GetZeroVec3 /* merge_units */






#if 0 /* merge_units */
float cGameCamera_GetFollowDistance(char*);
#endif /* merge_units */
float cGameCamera_GetFollowDistance(ControlsUnk934* self); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" float cGameCamera_GetFollowDistance(char*); } /* merge_units */
#define cGameCamera_GetFollowDistance mu_func_0024B5D0::cGameCamera_GetFollowDistance /* merge_units */






#if 0 /* merge_units */
void PlayerInput_SmoothAimVector(V4*, V4*, char*, float, float, float);
#endif /* merge_units */
struct V4_00250D80; /* merge_units */
V4_00250D80 PlayerInput_SmoothAimVector(V4_00250D80* a, V4_00250D80* b, float f, float lim, float g); /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void PlayerInput_SmoothAimVector(V4*, V4*, char*, float, float, float); } /* merge_units */
#define PlayerInput_SmoothAimVector mu_func_0024B5D0::PlayerInput_SmoothAimVector /* merge_units */



void cPickupMenu_PrevWeapon(char*);
void PickupMenu_OnRight(char*);
void cPickupMenu_Prev(char*);
void cPickupMenu_Next(char*);
char* cPickupMenu_ctor(char*, int, int, char*, int, int);
void cBackpack_InitForDropping(int, int);
void cMap_MapUserInterface(char*, char*);
int cJoystick_IsDormant(char*);
void cJoystick_Debounce(char*);
void* cFileMan_dtor(void*, short);
void cFileMan_ctor_void(void*);
unsigned char GuiGameScreen_IsChooseMenuActive(char*);
void GuiGameScreen_UpdateMenuPosition(char*, V4*);
void GuiGameScreen_ActivateWeaponSelect(char*, int);
int GuiGameScreen_InteractActive(char*);
void GuiGameScreen_ClearInteract(char*, int);
void GuiGameScreen_ShowInteract(char*, int, int, int);
}

static inline float LenSq(void* v)
{
    int r;
    float f = 0.0f;
    asm {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni r, vf4
        mtc1 r, f
    }
    return f;
}
static inline void Normalize(void* v)
{
    asm {
        lqc2 vf1, 0x0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(v)
    }
}
static inline float MulK(float a, float b) { float x = a; float y = b; return x * y; }
/* Volatile quadword clear; also starts the less optimised mode (see header). */
static inline void ZeroQ(V4* p) { __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(p) : "memory"); }
static inline float Remap(float s) { return s != 0.0f ? (s - 0.3333f) / 0.6667f : 0.0f; }
static inline void ClampUnit(V4* v)
{
    if (!(LenSq(v) <= 1.0f)) {
        Normalize(v);
    }
}
static inline float Len(void* v)
{
    int r;
    float f;
    asm {
        lqc2 vf1, 0x0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni r, vf4
        mtc1 r, f
    }
    return f;
}
static inline void NormLenP(void* v, float* out)
{
    int r;
    int* o = (int*)out;
    asm {
        lqc2 vf1, 0x0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        vdiv Q, vf0w, vf4x
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(v)
        qmfc2.ni r, vf4
    }
    *o = r;
}
static inline unsigned char IsZero3(void* v)
{
    int k, f, r;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline unsigned char IsZero4(void* v)
{
    int k, f, r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyzw vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline unsigned char IsZero4N(void* v)
{
    int k, f, r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyzw vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
        nop
    done:
        .set reorder
    }
    return r;
}
static inline bool InR(float a) { bool r = 0; if (!(a < D_004A7560) && a <= D_004A7568) r = 1; return r; }
static inline bool IsZero4B(void* v)
{
    int k, f; bool r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyzw vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline float Clampf(float v, float lo, float hi)
{
    float r = 0.0f;
    asm {
        max.s r, v, lo
        min.s r, r, hi
    }
    return r;
}
static inline void CpV(void* d, const void* p) { int t; asm { lq t, 0(p)
 sq t, 0(d) } }
static inline __int128 Dup(int v) { __int128 r; __asm__ volatile("pcpyld %0, %1, %1" : "=r"(r) : "r"(v)); return r; }
static inline float ClampG(float v, float lo, float hi) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2; min.s %0, %0, %3" : "+f"(r) : "f"(v), "f"(lo), "f"(hi)); return r; }
static inline float Minf(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float Maxf(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline float Cp2(float lo, float v, float hi) { float r = 0.0f; asm { max.s r, v, lo
 min.s r, r, hi } return r; }
static inline float Cp3(float lo, float hi, float v) { float r = 0.0f; asm { max.s r, v, lo
 min.s r, r, hi } return r; }
static inline float Sq(float x) { return x * x; }
static inline void CpE(V4* d, const V4* src) { long128 q; __asm__ volatile("lq %0, 0x0(%2)\n\tsq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(src) : "memory"); }
static inline float Min0(float a) { float r = 0.0f; float z = 0.0f; asm { min.s r, a, z } return r; }
static inline float Max0(float a) { float r = 0.0f; float z = 0.0f; asm { max.s r, a, z } return r; }
struct SArr { char pad[0xA4]; unsigned char a[24]; };
static inline float U2F(unsigned int v) { return (float)v; }
static inline const VZ& ZeroV()
{
    if (!D_004E1D88) { cVector_ctor_float_float_float_float(&D_004E1D90, 0.0f, 0.0f, 0.0f, 0.0f); D_004E1D88 = 1; }
    return D_004E1D90;
}
static inline int Tick()
{
    int bit;
    long d;
    int q;
    int i;
    long n;
    int sh;
    int c = (int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
    n = g_TickCounter64;
    n += c;
    sh = 30;
    d = 100;
    bit = 1 << sh;
    d <<= sh;
    q = 0;
    sh++;
    for (i = 0; i < sh; i++) {
        long r = n - d;
        if (r >= 0) {
            n = r;
            q += bit;
        }
        d >>= 1;
        bit >>= 1;
    }
    return q;
}
static inline bool Pk98(char* p) { return PI(p, 0x98); }
static inline unsigned char IWA(char* a) { char* sec = AP(0x3314); return sec ? cHumanIkRoutine_IsWeaponAimed((int)sec) : 0; }
static inline unsigned char GateOk()
{
    if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost;
    return 1;
}
#if REGION_PAL || REGION_KOR
/* PAL: the sticks are read with a mode flag, 0 while the control mode (s + 0x38) is 6, 7 or 8. */
static inline bool ModeIs(char* s, int m) { return PI(s, 0x38) == m; }
#define STICK_MODE_PARAM , int mode
#define STICK_MODE mode
#define STICK_MODE_ARG , stickMode
#else

#undef STICK_MODE_PARAM /* merge_units */
#define STICK_MODE_PARAM

#undef STICK_MODE /* merge_units */
#define STICK_MODE 0

#undef STICK_MODE_ARG /* merge_units */
#define STICK_MODE_ARG
#endif
static inline Vec2f_0024B5D0 StickL(char* p STICK_MODE_PARAM)
{
    Vec2f_0024B5D0 l(0, 0);
    Vec2f_0024B5D0 r(0, 0);
    cJoyPad_GetStickPosition(p, &l, &r, STICK_MODE);
    return l;
}
static inline Vec2f_0024B5D0 StickR(char* p STICK_MODE_PARAM)
{
    Vec2f_0024B5D0 l(0, 0);
    Vec2f_0024B5D0 r(0, 0);
    cJoyPad_GetStickPosition(p, &l, &r, STICK_MODE);
    return r;
}
/* Original cVector quadword copy; keep the store visible to C scheduling. */
static inline void CopyVectorQ(V4* d, const V4* s) {
    long128 reg0;
    const V4* src = s;
    asm volatile { lq reg0, 0(src); sq reg0, 0(d) }
}
static inline float Bounds(char* t)
{
    V4 lo, hi;
    float z;
    cVector_ctor_cVectorR(&lo, cMatrix_GetXAxis(t));
    cVector_ctor_cVectorR(&hi, cMatrix_GetYAxis_19D190(t));
    z = cVector_Z_void(&lo);
    return z < cVector_Z_void(&hi) ? nSFOMath_GetZRotationFromXAxis(&lo) : nSFOMath_GetZRotationFromYAxis(&hi);
}
static inline float BoundsW(char* t) { return Bounds(t); }
static inline float MaxP(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "+f"(r) : "f"(a), "f"(b)); return r; }
static inline float FabsZ(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline float AbsMaxR(float b, float a) { return FabsZ(a) > FabsZ(b) ? a : b; }
static inline float LenG(void* v)
{
    int t;
    float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(v) : "memory");
    return r;
}
struct V4f : V4 {
    V4f(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct V4c : V4 {
    V4c(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Box80 {
    char c[0x40];
    Box80(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l)
    {
        cMatrix_Set_float_float_float_float_etc(this, a, b, c, d, e, f, g, h, i, j, k, l, 0.0f, 0.0f, 0.0f, 1.0f);
    }
} __attribute__((aligned(16)));
inline Box80 cMatrix::Rot() const { return Box80(m[0][0],m[0][1],m[0][2],m[0][3],m[1][0],m[1][1],m[1][2],m[1][3],m[2][0],m[2][1],m[2][2],m[2][3]); }
struct V3 { float x, y, z; };
struct VC {
    float x, y, z, w;
    VC() { cVector_ctor_void((V4*)this); }
    VC(const VC& o) { cVector_ctor_cVectorR((V4*)this, (V4*)&o); }
    V4* Flat() { z = 0.0f; return (V4*)this; }
} __attribute__((aligned(16)));
#if 0 /* merge_units */
extern "C" void cPlayerControls_UpdateCamera(char*, char*, char*, VC, VC, VC, V4*);
#endif /* merge_units */
namespace mu_func_0024B5D0 { extern "C" void cPlayerControls_UpdateCamera(char*, char*, char*, VC, VC, VC, V4*); } /* merge_units */
#define cPlayerControls_UpdateCamera mu_func_0024B5D0::cPlayerControls_UpdateCamera /* merge_units */


static inline VC MulV_0024B5D0(V4* v, float k)
{
    VC t;
    cVector_VU0Scale((V4*)&t, v, k);
    return t;
}
static inline VC SubC(V4* a, V4* b)
{
    VC d;
    cVector_VU0Add((V4*)&d, a, b);
    return d;
}
static inline void SendEv_(char* dst, int id, int fl, int f)
{
    Ev30 e;
    char* ep = e.c;
    cMessage_ctor_cMessageNameR(ep, nMSGLIB_cCharActionMsg_mName);
    PP(ep, 0) = nMSGLIB_cCharActionMsg_vtable;
    PI(ep, 0x24) = id;
    PB(ep, 0x28) = 0;
    if (fl) PB(&e, 0x20) = 1;
    QueueMessage_cMessageR_cSystemP_int(ep, dst, f);
    PP(&e, 0) = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(ep, 0);
}
static inline void SendEvN_(char* dst, int id, int f)
{
    Ev30 e;
    char* ep = e.c;
    cMessage_ctor_cMessageNameR(ep, nMSGLIB_cCharActionMsg_mName);
    PP(ep, 0) = nMSGLIB_cCharActionMsg_vtable;
    PI(ep, 0x24) = id;
    PB(ep, 0x28) = 0;
    QueueMessage_cMessageR_cSystemP_int(ep, dst, f);
    PP(&e, 0) = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(ep, 0);
}
static inline void SendEvF_(char* dst, int id, int f)
{
    Ev30 e;
    char* ep = e.c;
    cMessage_ctor_cMessageNameR(ep, nMSGLIB_cCharActionMsg_mName);
    PP(ep, 0) = nMSGLIB_cCharActionMsg_vtable;
    PI(ep, 0x24) = id;
    PB(ep, 0x28) = 0;
    PB(&e, 0x20) = 1;
    QueueMessage_cMessageR_cSystemP_int(ep, dst, f);
    PP(&e, 0) = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(ep, 0);
}
static inline void SendCas_(char* dst, int k, int n, char* vt, unsigned char* b)
{
    Ev30 e;
    char* ep = e.c;
    cCharActionMsg_ctor_int_eParamType(ep, k, n);
    PP(ep, 0) = vt;
    PB(ep, 0x2C) = *b;
    PB(&e, 0x20) = 1;
    QueueMessage_cMessageR_cSystemP_int(ep, dst, 1);
    PP(&e, 0) = vt;
    cCharActionMsg_dtor(ep, 0);
}
#define SendEv(dst, id, fl, f) SendEv_((dst), (id), (fl), (f))
#define SendEvN(dst, id, f) SendEvN_((dst), (id), (f))
#define SendEvF(dst, id, f) SendEvF_((dst), (id), (f))
#define SendCas(dst, k, n, vt, b) SendCas_((dst), (k), (n), (vt), (b))

struct In {
    float f[24];
    In() {
        int i;
        for (i = 0; i < 24; i++) {
            *(int*)&f[i] = 0;
        }
    }
};

struct Ax {
    float f[12];
};
static inline float AxR(char* p, int o) { return U2F(PU(p, o)) / D_004BBE18; }
static inline unsigned char IsSt(char* s, int n) { return SI(0x38) == n; }
static inline unsigned char IsK(char* o, int k) { return PI(o, 0x4C) == k; }
static inline unsigned char IsA(char* o) { return IsK(o, cHuman_mSubclassId); }

static inline void SendFx(Snd* sd)
{
    Ev80 em;
    EffectMsg_WrapRequest(&em, sd);
    QueueMessage_cMessageR_cSystemP_int(&em, gGameSystem, 1);
    PP(&em, 0) = D_004DAE30;
    cString_dtor(em.c + 0x30, -1);
    cMessage_dtor(&em, 0);
}
static inline void SelB(char* a) { char* h = PP(g_Hud, 0x6A4); char* fp = AP(0x50); if (PB(fp, 0x50)) { ((VOb*)fp)->v58(); } { V4 pos; pos.Cp(PV(fp, 0x40)); GuiGameScreen_UpdateMenuPosition(h, &pos); } }
static inline void SendObj(char* o, char* s, int z)
{
    Ev40 e;
    char* ep = e.c;
    cCharActionMsg_ctor_int_eParamType(ep, 0x17, 6);
    PP(ep, 0) = D_004E0180;
    cObjectId_ctor_cObjectIdR(ep + 0x2C, s + 0x28);
    PI(ep, 0x30) = z;
    PB(&e, 0x20) = 1;
    QueueMessage_cMessageR_cSystemP_int(ep, o, 0);
    PP(&e, 0) = D_004E0180;
    cCharActionMsg_dtor(ep, 0);
}
static inline void Do180(float dt, char* s, V4* ls, char* a, char* c)
{
    V4 t;
    t.Cp(*ls);
    { V4* tp = &t; cPlayerControls_DetectForAndHandle180Turn(s, dt, tp, a, c); }
}

static inline void SendMot(char* o, V4* mv, float m, float ly, int quiet)
{
    Ev50m e;
    char* ep = e.c;
    cCharActionMsg_ctor_int_eParamType(ep, 0, 0xC);
    cMotionParams_ctor(ep + 0x30, mv, m, ly, quiet);
    PP(ep, 0) = D_004E0120;
    PB(&e, 0x20) = 1;
    QueueMessage_cMessageR_cSystemP_int(ep, o, 1);
    PP(&e, 0) = D_004E0120;
    cCharActionMsg_dtor(ep, 0);
}
static inline void UpdCam(char* s, char* c, char* a, float rate, V4* acc, V4* off, V4* rot, V4* cam)
{
    cPlayerControls_UpdateCamera(s, c, a, MulV_0024B5D0(rot, 40.0f), MulV_0024B5D0(off, 40.0f), MulV_0024B5D0(acc, rate), cam);
}
static inline void SendRot(char* o, Mtx* m)
{
    Ev70 e;
    char* ep = e.c;
    cMessage_ctor_cMessageNameR(ep, nMSGLIB_cMoveMsg_Template_mName);
    PP(ep, 0) = nMSGLIB_cMoveMsg_Template_vtable;
    PB(ep, 0x24) = 4;
    cMatrix_ctor_cMatrixR(ep + 0x30, m);
    QueueMessage_cMessageR_cSystemP_int(ep, o, 1);
    PP(&e, 0) = nMSGLIB_cMoveMsg_Template_vtable;
    cMessage_dtor(ep, 0);
}

static inline void MkXf(char* p, int id, V4* dd)
{
    V4 tm;
    cVector_Copy_WSet0(&tm, dd);
    cMatrix_ctor_cMatrixR_cVectorR(p + 0x30, id, &tm);
}
static inline void RotE(V4& dd, V4& d, const cMatrix& m, float k, V4* dr)
{
    cVector_opMul(k, &d, dr);
    V4* q = &d;
    cVector_VU0PostRotate(q, (V4*)&m, q);
    dd.Cp(*q);
}
static inline void DriftV2(char* o, float k, V4* dr, V4& dd)
{
    V4 d;
    RotE(dd, d, ((VOb*)o)->GetTransform_ForTeleporting(), k, dr);
}
struct XfMsgS { char c[0x70]; XfMsgS(V4* dd) { char* ep = c; int id; cMessage_ctor_cMessageNameR(ep, nMSGLIB_cMoveMsg_Template_mName); PP(ep, 0) = nMSGLIB_cMoveMsg_Template_vtable; PB(ep, 0x24) = 3; id = cMatrix_GetUnit(); MkXf(ep, id, dd); } } __attribute__((aligned(16)));
static inline void SendXf(char* o, V4* dd)
{
    XfMsgS e(dd);
    QueueMessage_cMessageR_cSystemP_int(&e, o, 1);
    PP(&e, 0) = nMSGLIB_cMoveMsg_Template_vtable;
    cMessage_dtor(&e, 0);
}
static inline void SetThrow(char* s)
{
    V4f t(0.0f, cGrenade_FigureThrowDist(SF(0x100)), 0.0f, 0.0f);
    PV(s, 0xD0).Cp(t);
}
static inline void TgtPos(char* s, char** h)
{
    const cVector& returnedPosition = ((VO*)h)->GetCenterOfMass();
    CpV(&PV(s,0xD0), &returnedPosition);
}
static inline void Aim7(char* s, Mtx* m, char* inv)
{
    V4 t;
    t.y = PF(inv, 0xF4);
    t.w = 1.0f;
    t.x = 0.0f;
    t.z = 0.0f;
    cVector_VU0PostMultiply(&t, m, &t);
    PV(s, 0xD0).Cp(t);
}

static inline void Aim7b(char* s, Mtx* m)
{
    V4 t;
    t.y = 200.0f;
    t.z = 4.0f;
    t.x = 0.0f;
    t.w = 1.0f;
    cVector_VU0PostMultiply(&t, m, &t);
    PV(s, 0xD0).Cp(t);
}


static inline void MakeTI3(char* ep, char* s, int aim)
{
    V4 tgt; tgt.Cp(PV(s, 0xD0));
    float pw = SF(0xE0);
    int ex = SI(0xE4);
    int ref = cSafePtr_cGOBJ_opCast_cGOBJPtr(s + 0xC0);
    cCharActionMsg_ctor_int_eParamType(ep, 0x3B, 0xB);
    PP(ep, 0) = nMSGLIB_cCharActionMsg_TargetInfo_vtable;
    { V4* tp = &tgt; cTargetInfo_ctor_cObjectIdR_int_bool_cVectorR_etc(ep + 0x30, ref ? cSystem_GetObjectID_void_2(ref) : nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId, ex, aim, tp, pw); }
}
static inline void SetXP(V4* d, const V4& o) { const V4* src = &o; V4* dst = d; long128 reg = 0; asm volatile { lq reg, 0(src); sq reg, 0(dst) } }
static inline void LookOffP(V4& cam, V4* rs, char* s) { SetXP(&cam, PlayerInput_GetLookOffset(rs, SB(0x125), SB(0x126))); }
/* Device: asm paddub zeroes the scratch quadword in front of a plain copy (retail's dead paddub). */
static inline void SetXZ(V4* d, const V4& o) { long128* dst; long128 q; const long128* src; src = (const long128*)&o; dst = (long128*)d; asm { paddub q, zero, zero } q = *src; *dst = q; }
static inline void LookOffZ(V4& cam, V4* rs, char* s) { SetXZ(&cam, PlayerInput_GetLookOffset(rs, SB(0x125), SB(0x126))); }

typedef char original_matrix_size[sizeof(cMatrix)==0x40?1:-1];

/* Const-reference lifetime extension retains the returned matrix during all component reads. */
/* Device: volatile nop; lands in a branch-delay slot retail leaves empty and starts the less optimised mode. */
static inline void NV() { asm volatile { nop } }
static inline float BoundsR(const Box80& m)
{
    V4 lo, hi;
    float z;
    cVector_ctor_cVectorR(&lo, cMatrix_GetXAxis((char*)&m));
    cVector_ctor_cVectorR(&hi, cMatrix_GetYAxis_19D190((char*)&m));
    z = cVector_Z_void(&lo);
    float r; if (z < cVector_Z_void(&hi)) { r = nSFOMath_GetZRotationFromXAxis(&lo); NV(); } else r = nSFOMath_GetZRotationFromYAxis(&hi); return r;
}
static inline float H2e(char* a) { return BoundsR(((VO*)a)->GetTransform_ForFloorTravel().Rot()); }
static inline void RO() { asm { .set reorder
 } }
static inline void CopyD(V4* d, const V4* s) { long128 reg = 0; V4* dst = d; const V4* src = s; asm volatile { lq reg, 0(src); sq reg, 0(dst) } }
static inline void CopyR(V4& d, const V4& s) { V4* dst = &d; long128 reg = 0; const V4* src = &s; asm volatile { lq reg, 0(src); sq reg, 0(dst) } }
static inline void H2b(V4& ang3, float hgt, float h2)
{
    V4 t;
    { const void* xx = &t; } /* device: dead address-of, retail's dead addiu v0,sp,1744 */
    t.z = hgt - h2; t.x = 0.0f; t.y = 0.0f;
    CopyD(&ang3, &t);
    CopyR(ang3, nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_cEulerAngleTR(&ang3));
}
static inline void CpN(V4* d, const V4* src) { long128 q; __asm__ volatile("lq %0, 0x0(%1)\n\tsq %0, 0x0(%2)" : "=r"(q) : "r"(src), "r"(d) : "memory"); }
static inline unsigned char IsZ4W(V4* p) { return IsZero4N(p); }
static inline void FlatSub(V4& out, V4* a, V4* b) { VC t = SubC(a, b); V4* o = &out; V4* p = (V4*)&t; p->z = 0.0f; CpN(o, p); }
static inline void Cp2(V4* d0, V4* s0, V4* d1, V4* s1) { long128 q; __asm__ volatile("lq %0, 0x0(%2)\n\tsq %0, 0x0(%1)\n\tlq %0, 0x0(%4)\n\tsq %0, 0x0(%3)" : "=&r"(q) : "r"(d0), "r"(s0), "r"(d1), "r"(s1) : "memory"); }
/* PAL: the joystick pad block is 4 bytes further into cJoystick (see joystick_2.c). */
#define PJ REGION_KSEL(REGION_SEL(0, 4), 4)
extern "C" void PlayerInput_Update(char* s, float dt, char* c, char* o)
{
    char* a;
    char* pd;
    unsigned char isA;
    isA = 0;
    if (!o) goto skip;
    if (!IsA(o)) goto skip;
    isA = 1;
skip:
    if (isA) a = o; else a = 0;
    pd = nDevices_mJoystick;
    float x0 = U2F(PU(pd, 0x36C + PJ));
    float x1 = U2F(PU(pd, 0x374 + PJ));
    float x2 = U2F(PU(pd, 0x370 + PJ));
    float x3 = U2F(PU(pd, 0x378 + PJ));
    float x4 = U2F(PU(pd, 0x364 + PJ)) / D_004BBE18;
    float x5 = U2F(PU(pd, 0x35C + PJ));
    float x6 = U2F(PU(pd, 0x368 + PJ));
    float x7 = U2F(PU(pd, 0x360 + PJ));
    float x8 = U2F(PU(pd, 0x358 + PJ));
    float x9 = U2F(PU(pd, 0x354 + PJ));
    float x10 = U2F(PU(pd, 0x350 + PJ));
    float x11 = U2F(PU(pd, 0x34C + PJ));
    float t = x4;
    In b;
    V4 ls, rs, ls2, rs2;
    float k, dz, sc, rate;
    unsigned char moving, still2, aim8, menu, pause, hudAct, hasSel;
    float clampY;
    {
        {
            unsigned int fl = PU(pd, 0x14C);
            float a1 = AxR(pd, 0x1AC + PJ);
            float a2 = AxR(pd, 0x1B4 + PJ);
            float a3 = AxR(pd, 0x1B0 + PJ);
            float a4 = AxR(pd, 0x1B8 + PJ);
            float a5 = AxR(pd, 0x1A4 + PJ);
            float a6 = AxR(pd, 0x19C + PJ);
            float a7 = AxR(pd, 0x1A8 + PJ);
            float a8 = AxR(pd, 0x1A0 + PJ);
            float a9 = AxR(pd, 0x198 + PJ);
            float a10 = AxR(pd, 0x194 + PJ);
            float a11 = AxR(pd, 0x190 + PJ);
            float a12 = AxR(pd, 0x18C + PJ);
            unsigned int q0 = (fl & 0x100) != 0;
            unsigned int q21 = (fl & 0x800) != 0;
            unsigned int q22 = (fl & 0x400) != 0;
#if REGION_PAL || REGION_KOR
            b.f[0] = a11;
            b.f[1] = U2F(q0);
#else
            b.f[0] = U2F(q0);
#endif
            b.f[4] = a3;
            b.f[7] = a7;
            b.f[8] = a5;
            b.f[12] = a10;
#if !REGION_PAL && !REGION_KOR
            b.f[1] = a11;
#endif
            b.f[14] = a11;
            b.f[2] = a12;
            b.f[15] = a12;
            b.f[3] = a9;
            b.f[13] = a9;
            b.f[5] = a1;
            b.f[20] = a1;
            b.f[6] = a8;
            b.f[19] = a8;
            b.f[9] = a6;
            b.f[18] = a6;
            b.f[10] = a4;
            b.f[16] = a4;
            b.f[11] = a2;
            b.f[17] = a2;
            b.f[21] = U2F(q21);
            b.f[22] = U2F(q22);
            b.f[23] = t;
        }
    }
#if REGION_PAL || REGION_KOR
    int stickMode = (bool)((bool)(ModeIs(s, 8) || ModeIs(s, 7)) || ModeIs(s, 6)) ? 0 : 1;
#endif
    Vec2f_0024B5D0 l = StickL(pd + 0x40 STICK_MODE_ARG);
    Vec2f_0024B5D0 r = StickR(pd + 0x40 REGION_PAL_ARG(0) REGION_KARG(0));
    {
        float d = D_004BBE10;
        k = 1.0f / d;
#if REGION_PAL || REGION_KOR
        dz = 0.43633232f;
        float dz2 = 0.17453292f;
        sc = 1.0f / (1.5707964f - dz - dz2);
#else
        dz = 0.34906584f;
        sc = 1.0f / (1.5707964f - dz);
#endif
        rate = 2.2514746f;
        ls.z = 0.0f;
        ls.w = 0.0f;
        rs.z = 0.0f;
        rs.w = 0.0f;
        ls.y = -l.y * k;
        ls.x = l.x * k;
        rs.y = -r.y * k;
        rs.x = r.x * k;
    }
    {
        Vec2f_0024B5D0 l = StickL(pd + 0x200 REGION_PAL_ARG(0) REGION_KARG(0));
        Vec2f_0024B5D0 r = StickR(pd + 0x200 REGION_PAL_ARG(0) REGION_KARG(0));
        ls2.z = 0.0f;
        ls2.w = 0.0f;
        rs2.z = 0.0f;
        rs2.w = 0.0f;
        ls2.y = -l.y * k;
        ls2.x = l.x * k;
        rs2.y = -r.y * k;
        rs2.x = r.x * k;
    }
    {
        unsigned char lt = Math_Fabs(cGameCamera_GetFollowDistance(c)) < 4.0f;
        moving = !lt;
    }
    still2 = !moving && !(cSplinedMotion_cQuaternion_IsTransitionInProgress(c) != 0);
    aim8 = SI(0x38) == 8;
    if (SB(0) || g_LoadoutPending || Hud_IsGuiFocused(g_Hud) || g_GameState == 0x13) {
        unsigned char m1 = PI(PP(g_Hud, 0x6A4), 0xD4) == 1;
        b.f[10] = 0.0f;
        b.f[11] = 0.0f;
        b.f[4] = 0.0f;
        b.f[5] = 0.0f;
        if (!m1 && !PB(g_Hud, 0x6A9)) {
            b.f[8] = 0.0f;
        }
        b.f[9] = 0.0f;
        b.f[7] = 0.0f;
        b.f[6] = 0.0f;
        b.f[3] = 0.0f;
        b.f[1] = 0.0f;
        b.f[2] = 0.0f;
        b.f[0] = 0.0f;
        b.f[21] = 0.0f;
        b.f[22] = 0.0f;
        if (!m1) {
            l = Vec2f_0024B5D0(0.0f, 0.0f);
            r = Vec2f_0024B5D0(0.0f, 0.0f);
            ls.Zero();
            rs.Zero();
        }
    }
    menu = PB(g_Hud, 0x6A9);
    pause = PB(g_Hud, 0x6A8);
    hudAct = PB(g_Hud, 0x6AA);
    hasSel = GuiGameScreen_IsChooseMenuActive(PP(g_Hud, 0x6A4));
    if (!menu && !pause && g_GameState == 0xF && D_004FFB98 && cJoystick_IsDormant(pd)) {
        if (!cDME_m_bIsMultiplayer || (cDME_m_bIsMultiplayer && GateOk())) {
            SF(4) += dt;
            float lim = D_004FFB98;
            if (!(SF(4) <= lim)) {
                cGameSystem_Restart(gGameSystem, 2);
            }
        }
    } else {
        SF(4) = 0.0f;
    }
    if (menu || pause || hudAct) {
        b.f[10] = 0.0f;
        b.f[11] = 0.0f;
        b.f[4] = 0.0f;
        b.f[5] = 0.0f;
        b.f[0] = 0.0f;
        b.f[3] = 0.0f;
        b.f[2] = 0.0f;
        if (b.f[9] && !SB(0xAD) && pause) {
            cObjectiveMan_DeactivateObjectiveScreen(ObjMan_GetService());
            cGameSystem_PauseGame(gGameSystem, 0);
        }
        b.f[9] = 0.0f;
        b.f[7] = 0.0f;
        b.f[6] = 0.0f;
        {
            float z0 = 0.0f;
            if (menu && !IsSt(s, 7)) {
                l.y = z0;
                ls.y = z0;
                ls.z = z0;
                ls.x = ls.x;
            } else {
                l.x = 0.0f;
                l.y = 0.0f;
                ls.x = 0.0f;
                ls.y = 0.0f;
                ls.z = 0.0f;
            }
        }
        r.x = 0.0f;
        r.y = 0.0f;
        rs.x = 0.0f;
        rs.y = 0.0f;
        rs.z = 0.0f;
        b.f[22] = 0.0f;
    } else {
        if (cModeSwitch_12_IsModeActivated(s + 0x38, 0xB)) {
            b.f[5] = 0.0f;
            b.f[4] = 0.0f;
            b.f[11] = 0.0f;
            b.f[10] = 0.0f;
            b.f[8] = 0.0f;
            b.f[9] = 0.0f;
            b.f[7] = 0.0f;
            b.f[6] = 0.0f;
            b.f[3] = 0.0f;
            b.f[1] = 0.0f;
            b.f[2] = 0.0f;
            b.f[0] = 0.0f;
            b.f[22] = 0.0f;
            l = Vec2f_0024B5D0(0.0f, 0.0f);
            ls.Zero();
        }
    }
    {
        float cy = 5.0f * (-b.f[11] + b.f[10]);
        clampY = ClampG(cy, -1.0f, 1.0f);
    }
    {
        V4 acc;
        V4 mv;
        V4 drift;
        V4 rot;
        V4 off;
        V4 mv3;
        V4 cam;
        float lookY;
        float spd;
        float hgt;
        float w0;
        unsigned char bigWalk;
        unsigned char moved;
        int quiet;
        V4* cp;
        float n;
        bigWalk = 0;
        acc.x = 0.0f; acc.y = 0.0f; acc.z = 0.0f; acc.w = 0.0f;
        mv.x = 0.0f; mv.y = 0.0f;
        lookY = 0.0f;
        hgt = 0.0f;
        mv.z = 0.0f; mv.w = 0.0f;
        w0 = 0.0f;
        CpV(&drift, &ZeroV());
        rot.x = 0.0f; rot.y = 0.0f;
        quiet = 0;
        rot.z = 0.0f; rot.w = 0.0f;
        off.x = 0.0f; off.y = 0.0f; off.z = 0.0f; off.w = 0.0f;
        spd = 0.0f;
        mv3 = *(V4*)&ZeroV();
        cp = PlayerControls_GetZeroVec3();
        cam.x = cp->x;
        cam.y = cp->y;
        cam.z = cp->z;
        moved = 0;
        cModeSwitch_12_opAssign(s + 0x30, s + 0x38);
        cModeSwitch_12_opAssign(s + 0x38, s + 0x40);
        cModeSwitch_2_opAssign(s + 0x48, s + 0x50);
        cModeSwitch_2_opAssign(s + 0x50, s + 0x58);
        if (SI(0x134) > 0 && cSafePtr_cHuman_opCast_cHumanPtr(a + 0x3478)) {
            Ev30 e;
            char* ep = e.c;
            cMessage_ctor_cMessageNameR(ep, nMSGLIB_cCharActionMsg_mName);
            PP(ep, 0) = nMSGLIB_cCharActionMsg_vtable;
            PI(ep, 0x24) = 0x2C;
            PB(ep, 0x28) = 0;
            PB(&e, 0x20) = 1;
            QueueMessage_cMessageR_cSystemP_int(ep, a, 1);
            PP(&e, 0) = nMSGLIB_cCharActionMsg_vtable;
            cMessage_dtor(ep, 0);
        }
        {
            char* pk = SP(0x128);
            if (pk) {
                if (b.f[12] && !SB(0xB0)) {
                    cPickupMenu_Prev(pk);
                } else if (b.f[13] && !SB(0xB1)) {
                    cPickupMenu_Next(pk);
                } else if (b.f[14] && !SB(0xB2)) {
                    cPickupMenu_PrevWeapon(pk);
                } else if (b.f[15] && !SB(0xB3)) {
                    PickupMenu_OnRight(pk);
                }
                if (b.f[9] && !SB(0xAD)) {
                    Snd sd;
                    SB(0xAD) = 1;
                    cPlayerControls_KillPickup(s);
                    b.f[9] = 0.0f;
                    cJoystick_Debounce(nDevices_mJoystick);
                    {
                        char* q = sd.c;
                        int none;
                        cSafePtr_cGOBJ_ctor_void(q + 0x20);
                        cVector_ctor_void((V4*)(q + 0x30));
                        cFileMan_ctor_void(q + 0x48);
                        cFileMan_ctor_void(q + 0xE4);
                        none = -1;
                        PI(q, 0) = none;
                        *(__int128*)(q + 0x10) = Dup(none);
                        cSafePtr_cGOBJ_opAssign_cGOBJP(q + 0x20, 0);
                        cVector_Set(q + 0x30, 0.0f, 0.0f, 0.0f);
                        *(short*)(q + 0x184) = -1;
                        PI(q, 0x180) = 0;
                        *(unsigned char*)(q + 0x186) = 0;
                    }
                    cSndFx_SetSndFx(&sd, 3, D_004A77B8, 0, 0);
                    SendFx(&sd);
                    cFileMan_dtor(sd.c + 0xE4, -1);
                    cFileMan_dtor(sd.c + 0x48, -1);
                } else if (b.f[REGION_KSEL(8, 6)]) { /* Korean: the accept button is the other face button */
                    SB(0x2D) = 1;
                    if (!SB(REGION_KSEL(0xAC, 0xAA))) {
                        SB(REGION_KSEL(0xAC, 0xAA)) = 1;
#if REGION_KOR
                        /* Korean: swallow the press (as the cancel branch does) and mask the button */
                        { char* jp = nDevices_mJoystick; b.f[6] = 0.0f; PI(jp, 0x3C0) = 0x20; cJoystick_Debounce(jp); }
#endif
                        if (cPickupMenu_AcceptChoices(SP(0x128), a)) {
                            cPlayerControls_KillPickup(s);
                        }
                    }
                }
            }
        }
        if (hasSel) {
            SelB(a);
        } else if (!b.f[8]) {
            SB(0x2D) = 0;
        }
        ClampUnit(&ls);
        ClampUnit(&rs);
        ClampUnit(&ls2);
        ClampUnit(&rs2);
        if (!cModeSwitch_12_IsModeActivated(s + 0x38, 1) && !cModeSwitch_12_IsModeActivated(s + 0x38, 7) && !hasSel && !SP(0x128) &&
            b.f[3] && !SB(0xA7) && !pause && !menu) {
            char* inv = AP(0x3524);
            unsigned char sl = PB(inv, 0x84);
            int id = sl != 6 ? ((int(*)[4])(inv + 8))[sl][0] : -1;
            if (id > -1) {
                int h = *(int*)PP(g_Hud, 0x54);
                int bp = cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(a, 0, 0);
                char* p;
                int tmp;
                cBackpack_InitForDropping(bp, id);
                cTimerDisable_ctor(&tmp);
                p = (char*)cMemMan_Allocate(0, 0xB8, D_004A75A0, REGION_KSEL(REGION_SEL(0x31E, 0x367), 0x379));
                cTimerDisable_dtor(&tmp, -1);
                if (p) {
                    p = cPickupMenu_ctor(p, h, bp, a, 0, 1);
                }
                SP(0x128) = p;
            }
        }
        if (!menu && !pause && !hudAct && !cModeSwitch_12_IsModeActivated(s + 0x38, 7)) {
            if (b.f[2]) {
                if (!SB(0xA6)) {
                    SF(0x104) = 0.0f;
                } else if (SF(0x104) < D_0048AE88) {
                    SF(0x104) += dt;
                    if (!(SF(0x104) <= D_0048AE88)) {
                        cHuman_CycleGadgetState(a);
                    }
                }
            } else if (SB(0xA6) && SF(0x104) < D_0048AE88) {
                cHuman_ToggleGadgetState(a);
            }
        }
        if (!SB(0xA4) && b.f[0]) {
            if (cPlayerControls_CanChangeWeapon(s, a) && cWeapon_CanChangeWeapon(AP(0x3524))) {
                SB(0x108) = 1;
                SI(0x10C) = Tick() + 200;
            }
        } else if (SB(0xA4) && b.f[0]) {
            if (SB(0x108)) {
                if ((int)Tick() >= SI(0x10C)) {
                    GuiGameScreen_ActivateWeaponSelect(PP(g_Hud, 0x6A4), 1);
                    SB(0x108) = 0;
                }
            }
        } else {
            SB(0x108) = 0;
        }
        if (SB(0xA4) && !b.f[0] && PI(PP(g_Hud, 0x6A4), 0xD4) != 1 && cPlayerControls_CanChangeWeapon(s, a)) {
            char* pk = SP(0x128);
            cWeapon_SelectNext(AP(0x3524), !(pk && Pk98(pk)));
            if (cDME_m_bIsMultiplayer) {
                cPlayerControls_NetSelectNextWeapon(s, a);
            }
        }
        if (!SB(0xB9) && b.f[21]) {
            if (SP(0x128)) {
                cPlayerControls_KillPickup(s);
            }
            if (PB(g_Hud, 0x6A8)) {
                cHud_DeactivateObjectiveMenu(g_Hud);
                cGameSystem_PauseGame(gGameSystem, 0);
            } else {
                cHud_ActivateObjectiveMenu(g_Hud);
            }
        }
        if (a) {
            cPlayerControls_HandleReloadButtonPress(s, b.f[22] && !SB(0xBA), a);
        }
        if (a) {
            char* hud = g_Hud;
            if (cModeSwitch_12_IsModeActivated(s + 0x38, 1)) {
                int cur = cLList_cCAMERA_GOBJPtr_Size_2(g_CameraObject) ? *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject) : 0;
                if (D_004FFC10 != cur) {
                    cHud_ClearTargetNow(hud);
                }
            } else {
                SeedPlayerLos(a, s);
                cPlayerControls_UpdateTarget(s, c, a, b.f[4] > 0.0f, b.f[5] > 0.0f && !SB(0xB8), dt);
            }
            cHud_SetHealth(hud, AF(0x40), AI(0x3398));
            cHud_SetArmor(hud, AI(0x33A0), AI(0x339C));
        }
        if (o) {
            if (!cModeSwitch_12_IsModeActivated(s + 0x38, 6) && !cModeSwitch_12_IsModeActivated(s + 0x38, 8) && !cModeSwitch_12_IsModeActivated(s + 0x38, 1) &&
                b.f[6]) {
                SendEvN(o, 8, 1);
            }
            if (SI(0x38) == 8) {
                if (b.f[17]) {
                    SendEvF(o, 0xB, 0);
                } else if (b.f[16]) {
                    SendEvF(o, 0xC, 0);
                } else {
                    SendEvF(o, 0xD, 0);
                }
            } else {
                SendEvF(o, 0xD, 0);
            }
            if (SB(0x26)) {
                SendObj(o, s, SB(0x27));
            }
        }
        if (a) {
            if (AI(0x320C) == 1) {
                cModeSwitch_12_ActivateMode(s + 0x40, 0xA);
            } else {
                cModeSwitch_12_DeactivateMode(s + 0x40, 0xA);
            }
            if (AI(0x320C) == 4 || AI(0x320C) == 5) {
                cModeSwitch_12_ActivateMode(s + 0x40, 9);
            } else {
                cModeSwitch_12_DeactivateMode(s + 0x40, 9);
            }
        }
        if (a) {
            Do180(dt, s, &ls, a, c);
        }
        if (SI(0x38) != 0) {
            SB(0x2C) = 0;
        }
        switch (SI(0x38)) {
        case 0:
        case 4: {
            V4 z1, z0, z2, dir;
            float ang, ang2, l31, l30, l29, yaw, m;
            z1.Zero();
            z0.Zero();
            LookOffZ(cam, &rs, s);
            z2.Zero();
            dir.Cp(ls);
            ang = IsZero4(&dir) ? 0.0f : At2Y(Fabs(dir.x), Fabs(dir.y));
            ang2 = IsZero4(&dir) ? 0.0f : Libc_Atan2f(Fabs(dir.x), dir.y);
            if (a) {
                bool inR = InR(ang2);
                quiet = BitArray_Test(a + 0x3204, 0) && ((IsZero4B(&dir) && IsZero4B(&z2) && z0.x != 0.0f) || inR) &&
                        IsZero4B(&z1) && clampY == 0.0f;
            }
            l31 = Len(&z2);
            l30 = Len(&dir);
            l29 = Len(&z1);
            {
                char* ph = AP(0x3310);
                unsigned char hp = 0;
                if (ph && PB(ph, 0xDD)) {
                    hp = 1;
                }
                if (hp && AI(0x320C) == 0) {
                    if ((!quiet && l30 > 0.0f) || l31 > 0.0f || l29 > 0.0f || clampY != 0.0f) {
                        cam.z *= D_0048AE80;
                    }
                }
            }
            if (quiet) {
                SB(0x2C) = 0;
            } else if (!SB(0x2C)) {
                if (!(ang2 <= 2.3561945f) || (!(ang2 <= 1.5707964f) && cHuman_cStates_CheckState(a + 0x3200, 0))) {
                    SB(0x2C) = 1;
                }
            } else if (ang2 < 1.5707964f) {
                SB(0x2C) = 0;
            }
            if (quiet || l30 == 0.0f) {
                yaw = 0.0f;
            } else if (!SB(0x2C)) {
                yaw = MAX(0.001f, dir.y);
            } else {
                yaw = Math_MinF(-0.001f, dir.y);
            }
            ang2 = SB(0x2C) ? 3.1415927f - ang2 : ang2;
            if (!quiet) {
                float t = 0.0f;
                float z = t;
                float d = ang2 - dz;
                t = Maxf(t, d);
                m = sc * t * (z != clampY ? Len(&dir) : 1.0f);
            } else {
                m = Len(&dir);
            }
            if (!(dir.x < 0.0f)) {
                { float v = -z0.x - m; float lo = -1.0f; float hi = 1.0f; lookY = Clampf(v, lo, hi); }
            } else {
                { float v = m - z0.x; float lo = -1.0f; float hi = 1.0f; lookY = Cp3(lo, hi, v); }
            }
            if (!quiet) {
                V4 cur, tgt;
                CopyVectorQ(&cur, (V4*)&ZeroV());
                cur.z = SF(0x80);
                CopyVectorQ(&tgt, (V4*)&ZeroV());
                tgt.z = lookY;
                { float kMinDeltaVelocitySquared = 1.0000001e-6f; float kMinNonZeroVelocitySquared = 1.0000001e-6f; LimitManualAimAngularAcceleration_ByScale(&tgt, &tgt, &cur, 13.0f, 13.0f, kMinDeltaVelocitySquared, kMinNonZeroVelocitySquared, dt); }
                lookY = tgt.z;
            }
            acc.y = 0.0f;
            acc.x = -z0.y;
            if (!quiet) {
                spd = MaxP(MaxP(MaxP(FabsZ(clampY), l31), l30), l29);
                spd = Math_MinF(1.0f, spd);
                mv.z = 0.0f;
                { float x, y; x = clampY + z2.x; mv.x = x + z1.x; y = yaw + z2.y; mv.y = y + z1.y; }
                if (!IsZero3(&mv)) {
                    Normalize(&mv);
                }
                cVector_VU0Scale(&mv, &mv, spd);
                if (clampY == 0.0f && IsZero4(&z2) && IsZero4(&z1) && yaw != 0.0f) {
                    float d = 1.5707964f - ang; float v = 0.1f + 30.0f * d * dt;
                    float f = Clampf(v, 0.1f, 1.0f);
                    if (f != 1.0f) {
                        { float x = mv.x; mv.x = SF(0xA0) + f * (x - SF(0xA0)); }
                        if (!IsZero3(&mv)) {
                            Normalize(&mv);
                        }
                        cVector_VU0Scale(&mv, &mv, spd);
                    }
                }
                moved = 1;
                SF(0xA0) = mv.x;
            } else {
                SB(0x2C) = 0;
                ZeroQ(&mv);
                spd = 0.0f; RO(); /* device: `.set reorder` ends the less optimised mode before the break */
            }
            break;
        }
        case 5: {
            char* t = PP(c, 0x50);
            V4 ang3, g, d0, d1;
            float la, lb;
            unsigned char q3, q2, q1;
            if (PB(t, 0x50)) {
                ((VOb*)t)->v58();
            }
            t += 0x10; hgt = BoundsW(t);
            bigWalk = 1;
            ang3.x = 0.0f;
            ang3.y = 0.0f;
            ang3.z = 0.0f;
            if (cSafePtr_cGOBJ_GetPtr_void(s + 0xC8) && PI(cSafePtr_cGOBJ_GetPtr_void(s + 0xC8), 0x50)) {
                float h2 = H2e(a);
                H2b(ang3, hgt, h2);
            }
            g.x = ang3.x;
            g.y = ang3.y;
            g.z = ang3.z;
            g.x = g.x * 0.63661975f;
            g.x = ClampG(g.x, -1.0f, 1.0f);
            g.y = g.y * 0.63661975f;
            g.y = ClampG(g.y, -1.0f, 1.0f);
            g.z = g.z * 0.63661975f;
            g.z = ClampG(g.z, -1.0f, 1.0f);
            d0 = ls;
            d1.Cp(*(V4*)&ZeroV());
            la = LenG(&d0);
            lb = LenG(&d1);
            q3 = 0;
            q2 = 0;
            q1 = 0;
            if ((unsigned char)cHuman_cStates_CheckState(a + 0x3200, 0) && la == 0.0f) q1 = 1;
            if (q1 && lb == 0.0f) q2 = 1;
            if (q2 && clampY == 0.0f) q3 = 1;
            {
                unsigned char q = q3;
                unsigned char tilt = ang3.x > 0.0f && ang3.x < 0.34906584f;
                unsigned char flat = FabsZ(ang3.z) <= 0.0f;
                quiet = q && !flat;
            }
            lookY = 0.0f;
            if (!quiet && !cModeSwitch_12_IsModeActivated(s + 0x38, 1)) {
                spd = Maxf(Maxf(FabsZ(clampY), la), lb);
                spd = Math_MinF(1.0f, spd);
                mv.z = 0.0f;
                mv.x = clampY + d1.X() + d0.X();
                mv.y = d1.Y() + d0.Y();
                if (!IsZero3(&mv)) {
                    Normalize(&mv);
                }
                cVector_VU0Scale(&mv, &mv, spd);
            } else {
                ZeroQ(&mv);
                spd = 0.0f;
            }
            moved = 1;
            SF(0xA0) = mv.x;
            break;
        }
        case 8: {
            char* t = PP(c, 0x50);
            V4 d0, d1, f4;
            float vx, f;
            if (PB(t, 0x50)) {
                ((VOb*)t)->v58();
            }
            t += 0x10; hgt = BoundsW(t);
            bigWalk = 1;
            CopyVectorQ(&d0, &ls);
            d1 = rs;
            FlatSub(f4, &d0, &d1);
            n = 0.0f;
            if (!IsZ4W(&f4)) {
                NormLenP(&f4, &n);
            }
            if (n < 1.0f) {
                cVector_VU0Scale(&f4, &f4, Sq(Sq(n)) + 0.3f * (1.0f - Sq(2.0f * n - 1.0f)));
            }
            vx = SB(0x124) ? f4.y : -f4.y;
            mv3.x = vx;
            mv3.y = 0.0f;
            mv3.z = -f4.x;
            mv3.x *= D_0048AE58;
            mv3.z *= D_0048AE58;
            f = D_004A7548 * (2.0f * PF(c, 0x60));
            mv3.x *= f;
            mv3.z *= f;
            PlayerInput_SmoothAimVector(&mv3, &mv3, s + 0x90, IsZero4(&mv3) ? D_0048AE68 : D_0048AE60, MulK(0.0f, f * f), dt);
            CpE(&acc, &mv3);
            lookY = *(volatile float*)&mv3.z;
            lookY = 0.0f;
            if (cModeSwitch_12_IsModeActivated(s + 0x38, 1)) {
                ZeroQ(&acc);
                lookY = 0.0f;
            }
            quiet = (unsigned char)cHuman_cStates_CheckState(a + 0x3200, 0) && lookY != 0.0f;
            ZeroQ(&mv);
            spd = 0.0f;
            break;
        }
        case 11: {
            LookOffZ(cam, &rs, s);
            break;
        }
        case 1:
        case 2:
        case 3:
        case 9:
        case 10: {
            LookOffZ(cam, &rs, s);
            break;
        }
        case 7: {
            V4 d, z;
            float x, y;
            LookOffP(cam, &rs, s);
            { V4* dp = &d; *dp = ls; }
            z = *(V4*)&ZeroV();
            x = AbsMaxR(z.x, d.x);
            x = AbsMaxR(clampY, x);
            y = AbsMaxR(z.y, d.y);
            mv.x = x;
            mv.y = 0.0f;
            mv.z = 0.0f;
            spd = FabsZ(mv.x);
            if (!(y <= 0.9f)) {
                SendEvF(o, 0x11, 0);
            } else if (y < -0.9f) {
                SendEvF(o, 0x13, 0);
            }
            break;
        }
        case 6: {
            V4 d, z;
            float y, lo, hi;
            int ev;
            LookOffP(cam, &rs, s);
            { V4* dp = &d; *dp = ls; }
            z = *(V4*)&ZeroV();
            y = AbsMaxR(z.y, d.y);
            mv.z = y;
            spd = FabsZ(mv.z);
            { float dx = d.x; lo = FabsZ(Min0(Minf(Minf(dx, z.x), -b.f[11]))); }
            hi = FabsZ(Max0(Maxf(Maxf(d.X(), z.x), b.f[10])));
            ev = -1;
            if (0.0f != b.f[8]) {
                ev = 0x1F;
            } else if (lo < 0.5f && hi < 0.5f) {
                if (mv.z < 0.0f) {
                    ev = 0x1F;
                } else if (!(mv.z <= 0.0f)) {
                    ev = 0x20;
                }
            } else {
                if (lo > hi) {
                    ev = 0x21;
                } else {
                    ev = 0x22;
                }
            }
            if ((signed char)ev != -1) {
                SendEvF(o, (signed char)ev, 1);
            }
            break;
        }
        }
        if (o && a) {
            float m;
            SendCas(o, 3, 1, nMSGLIB_cCharActionMsg_Bool_vtable, &D_0048AE90);
            SendCas(o, 4, 1, nMSGLIB_cCharActionMsg_Bool_vtable, &D_0048AE98);
            m = Remap(spd);
            SendMot(o, &mv, m, lookY * rate, quiet);
            cPlayerControls_UpdateCharacterZRotation(s, a, bigWalk, hgt);
        }
        UpdCam(s, c, a, rate, &acc, &off, &rot, &cam);
        {
            char* hud = g_Hud;
#if REGION_PAL || REGION_KOR
            if (b.f[1] && !SB(0xA5) && !SP(0x128) && !pause && !hudAct && !PB(hud, 0x6A9)) {
#else
            if (b.f[1] && !SB(0xA5) && !SP(0x128) && !pause && !hudAct) {
#endif
                cHud_ToggleMap(hud);
            }
            if (PB(hud, 0x6A9)) {
                cMap_MapUserInterface(PP(hud, 0x6A0), pd);
            }
            if (SP(0x128) && a) {
                GuiGameScreen_ClearInteract(PP(hud, 0x6A4), 0);
                if (cPickupMenu_Draw(SP(0x128), a) == 0) {
                    cPlayerControls_KillPickup(s);
                }
            } else if (!hasSel) {
                char* hb = cHotboxMan_CanInteract(g_HotboxTracker, 0);
                if (cSafePtr_cHuman_opCast_cHumanPtr(a + 0x3478)) {
                    char* gs = PP(hud, 0x6A4);
                    GuiGameScreen_ShowInteract(gs, nGlobalization_GetString_charP(D_004A77C8), 1, 0);
                } else if (!cModeSwitch_12_IsModeActivated(s + 0x38, 1) && (hb || SI(0x130)) && !cModeSwitch_12_IsModeActivated(s + 0x38, 8) &&
                           AI(0x320C) != 0x13) {
                    unsigned char hint;
                    if (!GuiGameScreen_InteractActive(PP(hud, 0x6A4)) && hb && PI(hb, 0x90) == 0xC) {
                        cHud_Message(hud, nGlobalization_GetString_charP(D_004A77D8));
                    }
                    hint = 0;
                    if (cModeSwitch_33_CheckTopMode(cCAS_33_34_ActionMode(a + 0x320C), 0x14) && cCAS_33_34_CheckActionState(a + 0x320C, 0x20)) {
                        hint = 1;
                    }
                    if (hint) {
                        char* gs = PP(hud, 0x6A4);
                        GuiGameScreen_ShowInteract(gs, nGlobalization_GetString_charP(D_004A77E8), 1, 0);
                    } else if (!GuiGameScreen_InteractActive(PP(hud, 0x6A4))) {
                        int txt;
                        if (!hb || !(txt = PI(hb, 0xA0))) {
                            txt = nGlobalization_GetString_charP(D_004A77F0);
                        }
                        GuiGameScreen_ShowInteract(PP(hud, 0x6A4), txt, 1, 0);
                    }
                } else {
                    GuiGameScreen_ClearInteract(PP(hud, 0x6A4), 0);
                }
            } else {
                GuiGameScreen_ClearInteract(PP(hud, 0x6A4), 0);
            }
        }
        if (SI(0x50) != 1 && o) {
            float r = rate * dt;
            if (w0) {
                float sn = SIN(w0 * r);
                float cs = COS(w0 * r);
                Mtx m;
                cMatrix_Set_ColumnMajorForm(&m, cs, -sn, 0.0f, sn, cs, 0.0f, 0.0f, 0.0f, 1.0f);
                SendRot(o, &m);
                SendEvN(o, 0x13, 1);
                SendEvN(o, 0x24, 1);
            }
            if (!IsZero3(&drift)) {
                float k = 15.0f * dt;
                V4 dd;
                DriftV2(o, k, &drift, dd);
                SendXf(o, &dd);
                SendEvN(o, 0x13, 1);
                SendEvN(o, 0x24, 1);
            }
        }
        if (a) {
            unsigned char held = b.f[7] != 0.0f;
            char* inv = AP(0x3524);
            int cls = cWeapon_GetEquipmentType(inv);
            int aimH; unsigned char canFire, thr, fire;
            {
                unsigned char h = 0;
                if (aim8) {
                    unsigned char t = 1;
                    if (((unsigned char)cls) != 1 && !still2) {
                        t = 0;
                    }
                    if (t) {
                        h = 1;
                    }
                }
                aimH = h;
            }
            {
                unsigned char t = 1;
                if (((unsigned char)cls) != 0 && ((unsigned char)cls) != 5) {
                    t = 0;
                }
                canFire = !(t != 0) || IWA(a);
            }
            {
                unsigned int d = ((unsigned char)cls) - 3;
                unsigned char t = 0;
                if (d < 8 && ((1 << d) & 0x83)) {
                    t = 1;
                }
                thr = t;
            }
            if (SB(0xAB)) {
                SF(0x100) = SF(0x100) + dt;
            } else {
                SF(0x100) = 0.0f;
            }
            if (((unsigned char)cls) == 1) {
                fire = !held && SB(0xAB);
                if (held) {
                    SF(0xE0) = cGrenade_FigureThrowAngle(SF(0x100));
                    if (aimH) {
                        float pw = PI(cWeapon_GetWeaponEntry(inv), 0x104);
                        V4 np;
                        cSkeleton_GetBoneToWorldTranslation(&np, cSKM_GOBJ_GetSkeleton_void(a), D_0049D02C);
                        cGrenade_CalculateArcPoints(&np, s + 0xD0, SF(0xE0), pw);
                    }
                }
            } else if (thr || ((unsigned char)cls) == 0xB) {
                fire = held && !SB(0xAB);
            } else if (((unsigned char)cls) == 5) {
                fire = held && !(unsigned char)cModeSwitch_12_IsModeActivated(s + 0x38, 1);
            } else {
                int ammo = cWeapon_GetAmmo(inv, 6) + cWeapon_GetClipAmmo(inv, 6);
                fire = held && ((cWeapon_IsFullyAutomatic(inv) && ammo) || !SB(0xAB));
            }
            if (cModeSwitch_12_IsModeActivated(s + 0x38, 1) && !held) {
                cModeSwitch_12_DeactivateMode(s + 0x40, 1);
                cWeapon_RetractTaser(inv);
            }
            if (fire || (canFire && !(SF(0x120) <= 0.0f))) {
                unsigned char noAmmo = 0;
                if (((unsigned char)cls) == 1) {
                    noAmmo = 1;
                    if (aimH) {
                        cSafePtr_cGOBJ_Set(s + 0xC0, 0);
                    } else if (!cSafePtr_cGOBJ_GetPtr_void(s + 0xC0)) {
                        cMatrix mat = ((VO*)a)->GetTransform_ForFloorTravel();
                        SetThrow(s);
                    } else {
                        char** h = cSafePtr_cGOBJ_GetPtr_void(s + 0xC0);
                        TgtPos(s, h);
                    }
                } else if (((unsigned char)cls) == 7) {
                    noAmmo = 1;
                    if (aimH) {
                        Mtx m;
                        char** g;
                        cSafePtr_cGOBJ_Set(s + 0xC0, 0);
                        g = (char**)PP(o, 0x58);
                        ((VOb*)g)->v64(&m, 0, 1);
                        Aim7(s, &m, inv);
                    } else if (!cSafePtr_cGOBJ_GetPtr_void(s + 0xC0)) {
                        cMatrix mat = ((VO*)a)->GetTransform_ForFloorTravel();
                        Aim7b(s, (Mtx*)&mat);
                    }
                }
                if (canFire) {
                    if (((unsigned char)cls) == 5) {
                        noAmmo = 1;
                        cModeSwitch_12_ActivateMode(s + 0x40, 1);
                    }
                    {
                        Ev60 e;
                        char* ep = e.c;
                        MakeTI3(ep, s, aimH);
                        PB(&e, 0x20) = 1;
                        if (!noAmmo && cWeapon_GetClipAmmo(inv, 6)) {
                            cPlayerControls_NetShootWeapon(s, o);
                        }
                        QueueMessage_cMessageR_cSystemP_int(e.c, o, 0);
                        SF(0x120) = 0.0f;
                        PP(&e, 0) = nMSGLIB_cCharActionMsg_TargetInfo_vtable;
                        cCharActionMsg_dtor(&e, 0);
                    }
                } else if (((unsigned char)cls) == 0 || ((unsigned char)cls) == 5) {
                    SF(0x120) = D_004A7598;
                }
                SF(0x11C) = D_004A7588;
            }
            SF(0x120) = MAX(0.0f, SF(0x120) -= dt);
            SB(0xAB) = held;
        }
        if (a) {
            if (AI(0x320C) != 2 || cCAS_33_34_CheckActionState(a + 0x320C, 3)) {
                unsigned char sq = (bool)b.f[5];
                if (SP(0x128) || (b.f[4] != 0.0f && !cModeSwitch_12_IsModeActivated(s + 0x38, 8))) {
                    sq = 0;
                }
                cPlayerControls_HandleManualAimButtonPress(s, a, c, (float)sq);
                if (!cModeSwitch_12_IsModeActivated(s + 0x38, 8) && !cModeSwitch_12_IsModeActivated(s + 0x38, 1)) {
                    cPlayerControls_HandleInteractButtonPress(s, a, b.f[9]);
                }
            }
            if (!SB(0x2D)) {
                cPlayerControls_HandleCrouchButtonPress(s, a, b.f[8]);
            }
            {
                char* it = cWeapon_GetWeaponEntry(AP(0x3524));
                char* gg = 0;
                if (AB(0x346F)) {
                    gg = cWeapon_GetGoggleEntry(AP(0x3524));
                }
                AB(0x346E) = cHud_SetScope(g_Hud, aim8, moving, it, gg);
            }
        }
        {
            int dir;
            float fov, lo;
            if (b.f[18]) {
                dir = 1;
            } else if (b.f[19]) {
                dir = -1;
            } else {
                dir = 0;
            }
            fov = cWeapon_GetFOV(PF(c, 0xC64), dt, AP(0x3524), SI(0x38) == 8, dir);
            lo = Deg2Rad(0.01f);
            PF(c, 0xC64) = Math_Clampf(fov, lo, Deg2Rad(179.99f));
            cGameCamera_SetDesiredFOV(c, PF(c, 0xC64));
        }
        if (AP(0x3310)) {
            cHumanCollisionRoutine_RequestSearchForLedge(AP(0x3310), 7, 1);
        }
        if (AP(0x3310)) {
            cHumanCollisionRoutine_RequestSearchForLedge(AP(0x3310), 8, 1);
        }
        SB(0x25) = SB(0x24);
        Cp2(&PV(s, 0x60), &ls, &PV(s, 0x70), &acc);
        SF(0x80) = lookY;
        if (SI(0x38) == 8) {
            PV(s, 0x90).Cp(mv3);
        } else {
            PV(s, 0x90).Cp(acc);
        }
        {
            int i;
            for (i = 0; i < 24; i++) {
                (s + i)[0xA4] = (bool)b.f[i];
            }
        }
        if (!moved) {
            SF(0xA0) = 0.0f;
        }
    }
}
#undef cJoyXYVector_ctor_int_int /* merge_units */
#undef cJoyXYVector_ctor_cJoyXYVectorR /* merge_units */
#undef D_004E1D90 /* merge_units */
#undef g_Hud /* merge_units */
#undef D_004FFC10 /* merge_units */
#undef cHumanCollisionRoutine_RequestSearchForLedge /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef LimitManualAimAngularAcceleration_ByScale /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cPlayerControls_CanChangeWeapon /* merge_units */
#undef PlayerInput_GetLookOffset /* merge_units */
#undef cPlayerControls_HandleCrouchButtonPress /* merge_units */
#undef cPlayerControls_HandleInteractButtonPress /* merge_units */
#undef cPlayerControls_NetShootWeapon /* merge_units */
#undef cPlayerControls_UpdateTarget /* merge_units */
#undef cPlayerControls_DetectForAndHandle180Turn /* merge_units */
#undef cModeSwitch_12_DeactivateMode /* merge_units */
#undef cModeSwitch_12_opAssign /* merge_units */
#undef cModeSwitch_12_ActivateMode /* merge_units */
#undef cModeSwitch_12_IsModeActivated /* merge_units */
#undef cHumanIkRoutine_IsWeaponAimed /* merge_units */
#undef cModeSwitch_2_opAssign /* merge_units */
#undef cWeapon_GetEquipmentType /* merge_units */
#undef cLList_cCAMERA_GOBJPtr_Size_2 /* merge_units */
#undef cSplinedMotion_cQuaternion_IsTransitionInProgress /* merge_units */
#undef cPlayerControls_KillPickup /* merge_units */
#undef cPlayerControls_UpdateCharacterZRotation /* merge_units */
#undef cSystem_GetObjectID_void_2 /* merge_units */
#undef cPlayerControls_NetSelectNextWeapon /* merge_units */
#undef cPlayerControls_HandleManualAimButtonPress /* merge_units */
#undef cPlayerControls_HandleReloadButtonPress /* merge_units */
#undef cGameCamera_SetDesiredFOV /* merge_units */
#undef cSafePtr_cGOBJ_Set /* merge_units */
#undef cCAS_33_34_CheckActionState /* merge_units */
#undef cModeSwitch_33_CheckTopMode /* merge_units */
#undef cCAS_33_34_ActionMode /* merge_units */
#undef nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_cEulerAngleTR /* merge_units */
#undef cMatrix_Set_float_float_float_float_etc /* merge_units */
#undef cVector_Set /* merge_units */
#undef cSafePtr_cHuman_opCast_cHumanPtr /* merge_units */
#undef PlayerControls_GetZeroVec3 /* merge_units */
#undef cGameCamera_GetFollowDistance /* merge_units */
#undef PlayerInput_SmoothAimVector /* merge_units */
#undef cPlayerControls_UpdateCamera /* merge_units */
static inline void merge_flush_func_0024B5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024B5D0 */

/* merge_units: begin func_0024FB50 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_ObjectId_Int_dtor, D_004E0120, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0024FB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FB50 */

/* merge_units: begin func_0024FBC0 */
#pragma push /* merge_units */
typedef struct D6EdgeReq { unsigned char active; unsigned char passive; char pad[0x9E]; } D6EdgeReq;
typedef struct D6EdgeOwner { char pad[0x3E0]; D6EdgeReq req[1]; } D6EdgeOwner;
void cHumanCollisionRoutine_RequestSearchForLedge(D6EdgeOwner* o, signed char idx, unsigned char passive)
{
    D6EdgeReq* e = (D6EdgeReq*)((char*)o + 0x3E0) + idx;
    if (e->active) {
        e->passive = e->passive && passive;
    } else {
        e->passive = passive;
    }
    e->active = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024FBC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FBC0 */

/* merge_units: begin func_0024FC20 */
#pragma push /* merge_units */
void cGameCamera_SetDesiredFOV(PlayerCamera* self, float value) {
    self->fovTarget = value;
}
static inline void merge_flush_func_0024FC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FC20 */

/* merge_units: begin func_0024FC30 */
#pragma push /* merge_units */
#include "vc_copy.h"
#include "v4_asm_copy.h"

typedef struct XFC30 { int a; int b; char c; char pad[7]; __int128 q; float f; } XFC30;
#pragma opt_propagation off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0024FC30 { extern "C" /* merge_units */
XFC30* cTargetInfo_ctor_cObjectIdR_int_bool_cVectorR_etc(XFC30* d, int* pa, int b, char c, __int128* q, float f) {
    d->a = *pa;
    d->b = b;
    d->c = c;
    { typedef char uf_chk_[sizeof(d->q) == 16 ? 1 : -1]; VCopyF(&(d->q), &(*q)); }
    d->f = f;
    return d;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cTargetInfo_ctor_cObjectIdR_int_bool_cVectorR_etc mu_func_0024FC30::cTargetInfo_ctor_cObjectIdR_int_bool_cVectorR_etc /* merge_units */






#pragma opt_propagation reset
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetInfo_ctor_cObjectIdR_int_bool_cVectorR_etc /* merge_units */
static inline void merge_flush_func_0024FC30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FC30 */

/* merge_units: begin func_0024FC60 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0024FC60;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0024FC60 { extern "C" /* merge_units */
void cVector_VU0PostMultiply(V4_0024FC60* a, V4_0024FC60* b, V4_0024FC60* c) {
    asm {
        lqc2 vf8, 0x0(c)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(a)
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_VU0PostMultiply mu_func_0024FC60::cVector_VU0PostMultiply /* merge_units */






/* merge_units: generate this block's code under its own pragmas */
#undef cVector_VU0PostMultiply /* merge_units */
static inline void merge_flush_func_0024FC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FC60 */

/* merge_units: begin func_0024FC90 */
#pragma push /* merge_units */
void cSafePtr_cGOBJ_Set(int a0, int a1) {
    int loc[1];
    int v1;
    int cond;

    cond = a1 == 0;
    *(int*)(char*)a0 = a1;
    if (cond) goto L0024FCA8;
    v1 = a1 + 12;
    goto L0024FCB8;
L0024FCA8:;
    v1 = 0 + -1;
    *(int*)(char*)loc = v1;
    v1 = (int)loc;
L0024FCB8:;
    v1 = *(int*)(char*)v1;
    *(int*)((char*)a0 + 4) = v1;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024FC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FC90 */

/* merge_units: begin func_0024FCD0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
extern char nHumanIk_cHumanIkRoutine_modeList;

int cHumanIkRoutine_IsWeaponAimed(char * arg0) {
    int var_v0;

    var_v0 = F_((&nHumanIk_cHumanIkRoutine_modeList + (F_(arg0, 0x310, unsigned char) * 0x50)), 0x4C, unsigned char) != 0;
    if (var_v0 != 0) {
        var_v0 = F_((&nHumanIk_cHumanIkRoutine_modeList + (F_(arg0, 0x311, unsigned char) * 0x50)), 0x4C, unsigned char) != 0;
    }
    return var_v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024FCD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FCD0 */

/* merge_units: begin func_0024FD20 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0024FD20 { extern "C" /* merge_units */
void cVector_VU0PostRotate(V4_0024FC60* a, V4_0024FC60* b, V4_0024FC60* c) {
    asm {
        lqc2 vf8, 0x0(c)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        sqc2 vf8, 0x0(a)
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_VU0PostRotate mu_func_0024FD20::cVector_VU0PostRotate /* merge_units */






/* merge_units: generate this block's code under its own pragmas */
#undef cVector_VU0PostRotate /* merge_units */
static inline void merge_flush_func_0024FD20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FD20 */

/* merge_units: begin cCAS_33_34_CheckActionState */
#pragma push /* merge_units */
typedef struct F24FD50 { char pad[0x3C]; int bits[1]; } F24FD50;
int cCAS_33_34_CheckActionState(F24FD50* p, int n)
{
    return ((p->bits[n / 32] >> (n & 31)) & 1) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024FD50(void) {}
#pragma pop /* merge_units */
/* merge_units: end cCAS_33_34_CheckActionState */

/* merge_units: begin cModeSwitch_33_CheckTopMode */
#pragma push /* merge_units */
/* Iterator equality against a raw value. */
int cModeSwitch_33_CheckTopMode(Word* it, int value) {
    return it->value == value;
}

void* cCAS_33_34_ActionMode(void* self) {
    return self;
}
static inline void merge_flush_cModeSwitch_33_CheckTopMode(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cModeSwitch_33_CheckTopMode */

/* merge_units: begin func_0024FDA0 */
#pragma push /* merge_units */
typedef struct MM24 { __int128 v; float a; float b; signed char f; } MM24;
#pragma push
#pragma optimization_level 3
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0024FDA0 { extern "C" /* merge_units */
MM24 *cMotionParams_ctor(MM24 *m, __int128 *v, float a, float b, int flag) {
    signed char c;
    m->v = *v;
    m->a = a;
    m->b = b;
    /* barrier: empty asm keeps the branchy bool (b + delay slot) shape */
    if (flag) { c = 1; asm { .set reorder } } else c = 0;
    m->f = c;
    return m;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cMotionParams_ctor mu_func_0024FDA0::cMotionParams_ctor /* merge_units */






#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMotionParams_ctor /* merge_units */
static inline void merge_flush_func_0024FDA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FDA0 */

/* merge_units: begin func_0024FDE0 */
#pragma push /* merge_units */
typedef struct Vec3 { float x, y, z; } Vec3;
static inline float WrapPi(float a)
{
    for (;;) {
        if (a > 3.1415927f) { a += -6.2831855f; continue; }
        if (a < -3.1415927f) { a += 6.2831855f; continue; }
        break;
    }
    return a;
}
void nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_cEulerAngleTR(Vec3* out, Vec3* in)
{
    float x = WrapPi(in->x);
    float y = WrapPi(in->y);
    float z = WrapPi(in->z);
    out->x = x;
    out->y = y;
    out->z = z;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024FDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FDE0 */

/* merge_units: begin func_0024FF60 */
#pragma push /* merge_units */
typedef struct Mtx16 { float m[16]; } Mtx16;

/* Builds a 4x4 matrix from 16 floats; returns it. */
Mtx16* cMatrix_Set_float_float_float_float_etc(Mtx16* out, float m0, float m1, float m2, float m3, float m4, float m5, float m6, float m7,
                     float m8, float m9, float m10, float m11, float m12, float m13, float m14, float m15)
{
    out->m[0] = m0;
    out->m[1] = m1;
    out->m[2] = m2;
    out->m[3] = m3;
    out->m[4] = m4;
    out->m[5] = m5;
    out->m[6] = m6;
    out->m[7] = m7;
    out->m[8] = m8;
    out->m[9] = m9;
    out->m[10] = m10;
    out->m[11] = m11;
    out->m[12] = m12;
    out->m[13] = m13;
    out->m[14] = m14;
    out->m[15] = m15;
    return out;
}
static inline void merge_flush_func_0024FF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FF60 */

/* merge_units: begin func_0024FFD0 */
#pragma push /* merge_units */
float Math_MinF(float a, float b) {
    float r;
    asm { min.s r, a, b }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024FFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FFD0 */

/* merge_units: begin func_0024FFE0 */
#pragma push /* merge_units */
typedef struct PrioSet_e8 { int top; int bits[1]; } PrioSet_e8;
static inline unsigned char PrioSet_e8_Test(PrioSet_e8* p, int n)
{
    return ((p->bits[n / 32] >> (n & 31)) & 1) != 0;
}
void cModeSwitch_12_DeactivateMode(PrioSet_e8* p, int bit)
{
    int i;
    p->bits[bit / 32] &= ~(1 << (bit & 31));
    for (i = 11; i >= 0 && !PrioSet_e8_Test(p, i); i--) {
    }
    if (!PrioSet_e8_Test(p, i)) {
        p->top = -1;
    } else {
        p->top = i;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024FFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024FFE0 */

/* merge_units: begin func_002500C0 */
#pragma push /* merge_units */
void cModeSwitch_12_ActivateMode(PrioSet_e8* p, int bit)
{
    int i;
    p->bits[bit / 32] |= 1 << (bit & 31);
    for (i = 11; i >= 0 && !PrioSet_e8_Test(p, i); i--) {
    }
    if (!PrioSet_e8_Test(p, i)) {
        p->top = -1;
    } else {
        p->top = i;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002500C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002500C0 */

/* merge_units: begin func_00250190 */
#pragma push /* merge_units */
Vec3f* cVector_Set(Vec3f* self, float x, float y, float z) {
    self->x = x;
    self->y = y;
    self->z = z;
    return self;
}
static inline void merge_flush_func_00250190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250190 */

/* merge_units: begin func_002501B0 */
#pragma push /* merge_units */
typedef struct Node2501 { int pad[3]; int key; } Node2501;
typedef struct Ref2501 { Node2501* node; int key; } Ref2501;
Node2501* cSafePtr_cHuman_opCast_cHumanPtr(Ref2501* r) {
    Node2501* n = r->node;
    unsigned char ok = 1;
    int z = (n != 0) ^ 1;
    if (!z && n->key != r->key) ok = 0;
    return ok ? n : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002501B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002501B0 */

/* merge_units: begin func_002501F0 */
#pragma push /* merge_units */
typedef struct SelectorT { int head; int bits[1]; } SelectorT;
#pragma optimization_level 3
SelectorT* cModeSwitch_2_opAssign(SelectorT* d, const SelectorT* s)
{
    int i;
    d->head = s->head;
    for (i = 0; i < 2; i++) {
        int w = i / 32;
        int b = i & 31;
        if ((s->bits[w] >> b) & 1)
            d->bits[w] |= 1 << b;
        else
            d->bits[w] &= ~(1 << b);
    }
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002501F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002501F0 */

/* merge_units: begin func_00250280 */
#pragma push /* merge_units */
typedef struct E7PS { int head; int bits[1]; } E7PS;
E7PS* cModeSwitch_12_opAssign(E7PS* dst, E7PS* src) {
    int i;
    dst->head = src->head;
    for (i = 0; i < 12; i++) {
        if ((*(int*)((char*)src + (i / 32) * 4 + 4) >> (i & 31)) & 1) {
            *(int*)((char*)dst + (i / 32) * 4 + 4) |= 1 << (i & 31);
        } else {
            *(int*)((char*)dst + (i / 32) * 4 + 4) &= ~(1 << (i & 31));
        }
    }
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00250280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250280 */

/* merge_units: begin PlayerControls_GetZeroVec3 */
#pragma push /* merge_units */
extern char D_004F7E10[];
extern char D_004F7E20[];
extern char D_004F7E24[];
extern char D_004F7E28[];

int PlayerControls_GetZeroVec3(void) {
    int v0;
    int cond;

    v0 = *(signed char*)(char*)D_004F7E10;
    cond = v0 != 0;
    if (cond) goto L00250340;
    v0 = 0 + 1;
    *(int*)(char*)D_004F7E20 = 0;
    *(char*)(char*)D_004F7E10 = v0;
    *(int*)(char*)D_004F7E24 = 0;
    *(int*)(char*)D_004F7E28 = 0;
L00250340:;
    v0 = (int)D_004F7E20;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_PlayerControls_GetZeroVec3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end PlayerControls_GetZeroVec3 */

/* merge_units: begin func_00250350 */
#pragma push /* merge_units */
typedef struct PrioritySet { int unk0; int words[1]; } PrioritySet;

/* Returns 1 if bit n is set in the priority set. */
int cModeSwitch_12_IsModeActivated(PrioritySet* set, int n)
{
    return ((set->words[n / 32] >> (n & 31)) & 1) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00250350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250350 */

/* merge_units: begin func_00250380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Player input-state helpers and small value types used by the input code.
 */


float cGameCamera_GetFollowDistance(ControlsUnk934* self) {
    return -self->unk934;
}

Vec2f* cJoyXYVector_ctor_cJoyXYVectorR(Vec2f* dst, Vec2f* src) {
    dst->x = src->x;
    dst->y = src->y;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00250380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250380 */

/* merge_units: begin func_002503B0 */
#pragma push /* merge_units */
/* Initializes a float pair from two ints. */
Vec2f* cJoyXYVector_ctor_int_int(Vec2f* v, int x, int y) {
    v->x = (float)x;
    v->y = (float)y;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002503B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002503B0 */

/* merge_units: begin func_002503E0 */
#pragma push /* merge_units */
typedef struct E7V3 { float x, y, z; } E7V3;
typedef struct E7V2 { float x, y; } E7V2;
const float D_0048AE70[2] = { 60.0f, 0.0f };
const float D_0048AE78[2] = { 160.0f, 0.0f };
void PlayerInput_GetLookOffset(E7V3* out, E7V2* in, int invX, int invY) {
    float a, b, x, y, z;
    a = 0.017453292f * (*(float*)D_0048AE78);
    x = in->x;
    b = 0.017453292f * (*(float*)D_0048AE70);
    z = (invX ? -1.0f : 1.0f) * (a * -x);
    y = in->y;
    out->x = (invY ? -1.0f : 1.0f) * (b * -y);
    out->y = 0.0f;
    out->z = z;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002503E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002503E0 */

/* merge_units: begin func_00250470 */
#pragma push /* merge_units */
typedef struct Obj250 { char pad[0x38]; int state; } Obj250;
typedef struct Ctx250 { char pad[0x320C]; int mode; } Ctx250;
int cPlayerControls_CanChangeWeapon(Obj250* o, Ctx250* c) {
    if (o->state != 6 && c->mode != 0x17 && c->mode != 0x14 && c->mode != 0x15) return 1;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00250470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250470 */

/* merge_units: begin func_002504C0 */
#pragma push /* merge_units */
#pragma explicit_zero_data on
unsigned int D_004A7540[2] = { 0x0, 0x0 };
typedef struct Obj002504C0 { char pad[0x60]; float unk60; } Obj002504C0;
/* Store half of a global float into field 0x60 of the second argument. */
void cPlayerControls_InitializeCamera(int unused, Obj002504C0* obj)
{
    obj->unk60 = 0.5f * (*(float*)D_004A7540);
}
static inline void merge_flush_func_002504C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002504C0 */

/* merge_units: begin func_002504E0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V4_002504E0 { float x, y, z, w; } __attribute__((aligned(16)));
extern "C" {
#if 0 /* merge_units */
extern V4_002504E0 D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(V4_002504E0*)&D_004E1D90) /* merge_units */



extern float D_004A7570[2];
#if 0 /* merge_units */
void cModeSwitch_12_ctor_uint_2(void* p, int v);
#endif /* merge_units */
struct PS_2508A0; /* merge_units */
PS_2508A0* cModeSwitch_12_ctor_uint_2(PS_2508A0* p, int v); /* merge_units */
namespace mu_func_002504E0 { extern "C" void cModeSwitch_12_ctor_uint_2(void* p, int v); } /* merge_units */
#define cModeSwitch_12_ctor_uint_2 mu_func_002504E0::cModeSwitch_12_ctor_uint_2 /* merge_units */




#if 0 /* merge_units */
void cModeSwitch_2_ctor(void* p, int v);
#endif /* merge_units */
struct Sel250; /* merge_units */
Sel250* cModeSwitch_2_ctor(Sel250* s, int n); /* merge_units */
namespace mu_func_002504E0 { extern "C" void cModeSwitch_2_ctor(void* p, int v); } /* merge_units */
#define cModeSwitch_2_ctor mu_func_002504E0::cModeSwitch_2_ctor /* merge_units */




void std_list_deleter_cSafePtr_cGOBJ_ctor(void* l);
}
static inline V4_002504E0* Vec4_Zero(void) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return &D_004E1D90;
}
struct V_002504E0 { float x, y, z, w; V_002504E0& operator=(const V4_002504E0& o) { const V4_002504E0* s = &o; V_002504E0* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; } } __attribute__((aligned(16)));
struct Obj_002504E0 { char p[0xC]; int serial; };
struct H_002504E0 {
    Obj_002504E0* p; int serial;

    void Set(Obj_002504E0* o) { int none; serial = *((p = o) ? &o->serial : (none = -1, &none)); }
};
struct H2 { int serial; Obj_002504E0* p; };
struct PS { int a, b; };
struct SL { int a, b; };
struct LST { int a, b, c; };

struct InputState_002504E0 {
    unsigned char b0;
    int w4;
    int w8;
    unsigned char bC;
    float f10, f14, f18, f1C;
    int w20;
    unsigned char b24, b25, b26, b27;
    int w28;
    unsigned char b2C, b2D;
    PS ps[3];        /* 0x30 */
    SL sl[3];        /* 0x48 */
    V_002504E0 v60;
    V_002504E0 v70;
    float f80;
    V_002504E0 v90;
    float fA0;
    unsigned char bA4[0x18];
    unsigned char bBC, bBD;
    H_002504E0 hC0;
    H_002504E0 hC8;
    char pD0[0x14];
    H2 hE4;
    LST lEC;
    int wF8, wFC, w100;
    char p104[4];
    unsigned char b108; int w10C;
    unsigned char b110; int w114;
    unsigned char b118, b119; int w11C; int w120;
    unsigned char b124, b125, b126; int w128;
    unsigned char b12C; int w130; int w134;
    unsigned char b138, b139; int w13C; int w140;

};


extern "C" InputState_002504E0* cPlayerControls_ctor(InputState_002504E0* self)
{
    int i;
    self->b0 = 0;
    self->w8 = 0;
    self->bC = 0;
    self->f10 = 4.73f;
    self->f14 = 13.0f;
    self->f18 = 0.5f;
    self->f1C = D_004A7570[0];
    self->w20 = -1;
    self->b24 = 0; self->b25 = 0; self->b26 = 0; self->b27 = 0;
    { volatile int none = -1; self->w28 = none; }
    self->b2C = 0; self->b2D = 0;
    { PS* p = self->ps; cModeSwitch_12_ctor_uint_2(p, 0); cModeSwitch_12_ctor_uint_2(p + 1, 0); cModeSwitch_12_ctor_uint_2(p + 2, 0); }
    { SL* p = self->sl; cModeSwitch_2_ctor(p, 0); cModeSwitch_2_ctor(p + 1, 0); cModeSwitch_2_ctor(p + 2, 0); }
    self->v60 = *Vec4_Zero();
    self->v70 = *Vec4_Zero();
    self->f80 = 0.0f;
    self->v90 = *Vec4_Zero();
    self->fA0 = 0.0f;
    self->bBC = 0; self->bBD = 0;
    self->hC0.serial = -1; self->hC0.Set(0);
    self->hC8.serial = -1; self->hC8.Set(0);
    self->hE4.serial = -1; self->hE4.p = 0;
    std_list_deleter_cSafePtr_cGOBJ_ctor(&self->lEC);
    self->wF8 = 0; self->wFC = 0; self->w100 = 0;
    self->b108 = 0; self->w10C = 0;
    self->b110 = 0; self->w114 = 0;
    self->b118 = 0; self->b119 = 0; self->w11C = 0; self->w120 = 0;
    self->b124 = 0; self->b125 = 0; self->b126 = 0; self->w128 = 0;
    self->b12C = 0; self->w130 = 0; self->w134 = 0;
    self->b138 = 0; self->b139 = 0; self->w13C = 0; self->w140 = 0;
    self->w4 = 0;
    for (i = 0; i < 0x18; i++) self->bA4[i] = 0;
    return self;
}
#undef D_004E1D90 /* merge_units */
#undef cModeSwitch_12_ctor_uint_2 /* merge_units */
#undef cModeSwitch_2_ctor /* merge_units */
static inline void merge_flush_func_002504E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002504E0 */

/* merge_units: begin func_002507B0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Sel250 { int sel; int bits[1]; } Sel250;
static inline bool Sel250_Test(Sel250* s, int i) { return ((s->bits[i / 32] >> (i & 31)) & 1) ? true : false; }
extern "C" Sel250* cModeSwitch_2_ctor(Sel250* s, int n) {
    int i;
    s->bits[0] = 0;
    s->bits[0] |= 1;
    s->bits[0] &= ~2;
    s->bits[n / 32] |= 1 << (n & 31);
    i = 1;
    while (i >= 0 && !Sel250_Test(s, i)) i--;
    if (!Sel250_Test(s, i)) s->sel = -1;
    else s->sel = i;
    return s;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002507B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002507B0 */

/* merge_units: begin func_002508A0 */
#pragma push /* merge_units */
typedef struct PS_2508A0 { int top; int w[1]; } PS_2508A0;
static inline void BSet_2508A0(PS_2508A0* p, int i) { p->w[i / 32] |= 1 << (i & 31); }
static inline void BClr_2508A0(PS_2508A0* p, unsigned int i) { p->w[(int)i / 32] &= ~(1 << (i & 31)); }
static inline unsigned char BTest_2508A0(PS_2508A0* p, int i) { return ((p->w[i / 32] >> (i & 31)) & 1) != 0; }
#pragma opt_rotateloops off
PS_2508A0* cModeSwitch_12_ctor_uint_2(PS_2508A0* p, int v)
{
    int i;
    p->w[0] = 0;
    BSet_2508A0(p, 0);
    for (i = 1; i < 12; i++) BClr_2508A0(p, i);
    BSet_2508A0(p, v);
    for (i = 11; i >= 0 && !BTest_2508A0(p, i); i--) ;
    if (!BTest_2508A0(p, i)) p->top = -1; else p->top = i;
    return p;
}
#pragma opt_rotateloops reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002508A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002508A0 */

/* merge_units: begin func_00250AE0 */
#pragma push /* merge_units */
// 00250AE0 LimitManualAimAngularAcceleration_ByScale: asm-lq copy ctor, free operator+ (tp;r;rp;op), Dot tp-before-bp,
// operator* delegating to Mul0 wrapper (fixes stack slot order), CSE on.
#pragma cplusplus on
#pragma inline_depth(8)

struct V_00250AE0 {
    float x, y, z, w;
    V_00250AE0() {}
    V_00250AE0(const V_00250AE0& o) { V_00250AE0* d = this; const V_00250AE0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *(__int128*)d = t; }
    V_00250AE0& operator=(const V_00250AE0& o) { V_00250AE0* d = this; const V_00250AE0* s = &o; *(__int128*)d = *(const __int128*)s; return *this; }
    void Zero() { __asm__ volatile("sq $0, 0x0(%0)" : : "r"(this) : "memory"); }
    V_00250AE0 operator-(const V_00250AE0& o) const { V_00250AE0 r; V_00250AE0* rp = &r; const V_00250AE0* tp = this; const V_00250AE0* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }

    V_00250AE0 Mul0(float k) const { V_00250AE0 r; int t; V_00250AE0* q = &r; const V_00250AE0* p = this; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=r"(t) : "r"(p), "r"(q), "f"(k) : "memory"); return *q; }
    V_00250AE0 operator*(float k) const { return Mul0(k); }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    V_00250AE0 GetNormalized() const { V_00250AE0 r = *this; V_00250AE0* p = &r; p->Normalize(); return *p; }
    V_00250AE0 Scale(float k) const { V_00250AE0 r; V_00250AE0* q = &r; __int128 z = 0; const V_00250AE0* p = this; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "+r"(z) : "r"(p), "r"(q), "f"(k) : "memory"); return *q; }
    float Dot(const V_00250AE0& b) const { const V_00250AE0* tp = this; const V_00250AE0* bp = &b; int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=r"(t) : "r"(tp), "r"(bp) : "memory"); return r; }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "=f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));

static inline V_00250AE0 operator+(const V_00250AE0& a, const V_00250AE0& b) { const V_00250AE0* tp = &a; V_00250AE0 r; V_00250AE0* rp = &r; const V_00250AE0* op = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
static inline float FMin(float a, float b) { float r = 0.0f; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }


extern "C" void LimitManualAimAngularAcceleration_ByScale(V_00250AE0& modifiedVelocity, const V_00250AE0& currVelocity, const V_00250AE0& prevVelocity, float limitingScale_Accel, float limitingScale_Decel, float minDeltaVelocitySquared, float minNonZeroVelocitySquared, float deltaTime)
{
    V_00250AE0 deltaVelocity = currVelocity - prevVelocity;
    if (deltaVelocity.LenSq() >= minDeltaVelocitySquared) {
        V_00250AE0 dir;
        if (prevVelocity.LenSq() >= minNonZeroVelocitySquared) dir = prevVelocity.GetNormalized(); else dir.Zero();
        float deltaVelocityAlongDir = deltaVelocity.Dot(dir);
        V_00250AE0 deltaVelocity_Decel;
        if (deltaVelocityAlongDir < 0.0f) deltaVelocity_Decel = dir * deltaVelocityAlongDir; else deltaVelocity_Decel.Zero();
        V_00250AE0 deltaVelocity_Accel = deltaVelocity - deltaVelocity_Decel;
        V_00250AE0 scaledDeltaVelocity_Accel = deltaVelocity_Accel.Scale(FMin(1.0f, limitingScale_Accel * deltaTime));
        V_00250AE0 scaledDeltaVelocity_Decel = deltaVelocity_Decel.Scale(FMin(1.0f, limitingScale_Decel * deltaTime));
        modifiedVelocity = prevVelocity + scaledDeltaVelocity_Accel + scaledDeltaVelocity_Decel;
    } else {
        modifiedVelocity = currVelocity;
    }
}
static inline void merge_flush_func_00250AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250AE0 */

/* merge_units: begin func_00250D80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V4_00250D80 {
    float x, y, z, w;
    V4_00250D80() {}
    V4_00250D80(const V4_00250D80& o) { V4_00250D80* p = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(q) : "r"(&o) : "memory"); *(__int128*)p = q; }
} __attribute__((aligned(16)));
static inline V4_00250D80 Sub(const V4_00250D80& a, const V4_00250D80& b) {
    V4_00250D80 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline void AddV(V4_00250D80* r, const V4_00250D80* a, const V4_00250D80* b) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline V4_00250D80 Add(const V4_00250D80& a, const V4_00250D80& b) { V4_00250D80 r; AddV(&r, &a, &b); return r; }
static inline V4_00250D80 Mul(const V4_00250D80& v, float k) {
    V4_00250D80 r; __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(&r), "r"(&v), "f"(k) : "memory");
    return r;
}
static inline float LenSq_00250D80(V4_00250D80* v) {
    float r = 0.0f; int t;
    asm {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
static inline float Min(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
extern "C" V4_00250D80 PlayerInput_SmoothAimVector(V4_00250D80* a, V4_00250D80* b, float f, float lim, float g);
V4_00250D80 PlayerInput_SmoothAimVector(V4_00250D80* a, V4_00250D80* b, float f, float lim, float g)
{
    V4_00250D80 d = Sub(*a, *b);
    if (LenSq_00250D80(&d) >= lim) {
        float s = Min(1.0f, f * g);
        V4_00250D80 t = Mul(d, s);
        V4_00250D80 r = Add(*b, t);
        return r;
    }
    return *a;
}
static inline void merge_flush_func_00250D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250D80 */

/* merge_units: begin func_00250E70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"
DEFINE_RESIZE_ELEMENT(Elem8_0E70, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cTargetZRotationStackSlot_resize, Elem8_0E70, std_vector_imp_cTargetZRotationStackSlot_insert, std_vector_imp_cTargetZRotationStackSlot_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00250E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250E70 */
