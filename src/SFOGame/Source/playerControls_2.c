/*
 * SFOGame/Source/playerControls: 24 files, 002472E0-00249460
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002472E0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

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


extern "C" void std_vector_imp_cTargetZRotationStackSlot_resize(V247720* v, int n, E247720* fill);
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

extern int std_vector_imp_cTargetZRotationStackSlot_insert(Pair8Vec* v, Pair8* pos, int n, Pair8* value);

int cHumanMotionParams_GetTargetZRotation_TopOfStackId(ControlsUnk5C* self) {
    return self->unk5C + -1;
}

/* push_back on a vector of 8-byte elements. */
int cArray_cTargetZRotationStackSlot_PushBackActual(Pair8Vec* v, Pair8* value) {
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

extern char g_Game[];
extern char g_TargetVisMgr[];
extern int D_0048AED0;
extern float D_0048AED8;
extern float D_0048AEE0;
extern unsigned char D_0048AEE8;
extern float D_004A7550;
extern float D_004A7558;
extern float D_004A7590;
extern unsigned char g_IsMultiplayer;
extern char g_CameraObject[];
extern Obj* D_004FFC10;
extern char g_ActorActionMsgClass[];
extern char D_004E0840[];
extern char D_004E01A0[];
extern char D_004E0200[];
extern char D_004E0140[];
extern char D_004D9320[];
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
Obj** cLList_cCAMERA_GOBJPtr_Front(void* p);
void cHud_ClearTargetNow(char* hud);
void cHud_SetTarget(char* hud, int* id, int sub);
void cHud_ClearTarget(char* hud);
void cHud_SetToHit(char* hud, float f);
}

extern "C" { extern signed char D_004E1D88; extern int D_004E1D90; extern int D_004E1D94; extern int D_004E1D98; extern int D_004E1D9C; }
struct MsgB {
    void* vt; char base[0x1C]; unsigned char b20; char p21[3]; int type; unsigned char kind; char p29[3];
    MsgB() {}
    MsgB(int t, unsigned char k) { MsgB* p = this; p->Init(t, k); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgB() { vt = D_004E0840; cMessage_dtor(this, 0); }
    void Send(Obj* to) { b20 = 1; QueueMessage_cMessageR_cSystemP_int(this, to, 1); }
    void Init(int t, unsigned char k) { cMessage_ctor_cMessageNameR(this, g_ActorActionMsgClass); vt = D_004E0840; type = t; kind = k; }
};
struct MsgId : MsgB { int id; MsgId(const int& i) { MsgId* p = this; p->Init(0x3E, 5); p->vt = D_004E01A0; p->id = i; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgId() {} };
struct MsgFlag : MsgB { unsigned char f; MsgFlag(const unsigned char& b) { MsgFlag* p = this; p->Init(0x39, 1); p->vt = D_004D9320; p->f = b; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgFlag() {} };
struct MsgPt : MsgB { char p2C[4]; V pt; MsgPt(const V& v) { MsgPt* p = this; p->Init(0x39, 4); p->vt = D_004E0140; p->pt = v; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgPt() {} };
struct MsgAim : MsgB {
    char p2C[4]; int id; int sub; unsigned char b38; char p39[7]; V v; float f50; char p54[0xC];
    MsgAim(const int& i, int s) { MsgAim* p = this; p->Init(0x39, 0xB); p->vt = D_004E0200; { if (D_004E1D88 == 0) { D_004E1D88 = 1; D_004E1D90 = 0; D_004E1D94 = 0; D_004E1D98 = 0; D_004E1D9C = 0; } const V* zp = (const V*)&D_004E1D90; p->id = i; p->sub = s; p->b38 = 0; p->v = *zp; p->f50 = 0.0f; } }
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
static inline bool CanSee(Obj* a, Obj* b, int delay) { return !cTargetManager_IsLosBlocked(g_TargetVisMgr, a, b, delay, 0); }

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
    if (HGet(&self->pick) && l1 && cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(g_Game, -1), 2) && CanSee(actor, HGet(&self->pick), 0)) {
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
        if (g_IsMultiplayer) {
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
            if (g_IsMultiplayer) cPlayerControls_NetSetManualTarget(self, actor, &pt);
        } else {
            MsgB(0x3F, 0).Send(actor);
            MsgFlag(D_0048AEE8).Send(actor);
            if (g_IsMultiplayer) cPlayerControls_NetAimWeapon(self, actor, &id, 0);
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
#undef cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary /* merge_units */
#undef cWeapon_GetEquipmentType /* merge_units */
#undef GetGrenadeManualAimTarget /* merge_units */
#undef cPlayerControls_GetManualAimTarget /* merge_units */
#undef cPlayerControls_SetManualAimWeaponTargetInHuman /* merge_units */
#undef cPlayerControls_SetManualAimEyesTargetInHuman /* merge_units */
#undef cPlayerControls_NetSetTarget /* merge_units */
#undef cPlayerControls_NetAimWeapon /* merge_units */
#undef cPlayerControls_NetSetManualTarget /* merge_units */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Owner49_00249460; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Ctx49_00249460; /* merge_units */
#pragma pop /* merge_units */
void cPlayerControls_NetDisableManualAim(struct Owner49_00249460* self, struct Ctx49_00249460* ctx); /* merge_units */

void cPlayerControls_NetAimWeapon(Owner49* self, Ctx49* ctx, int a2, char a3) { extern void cPlayerControls_NetDisableManualAim(Owner49* self, Ctx49* ctx); /* merge_units */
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
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.f24 = 0x3E;
m.b28 = 5;
m.vtable = D_004E01A0;
m.b20 = 1;
m.f2C = id;
        QueueMessage_cMessageR_cSystemP_int(&m, target, 1);
        m.vtable = D_004E0840;
        cMessage_dtor(&m, 0);
    } else {
        Msg249580 m;
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.vtable = D_004E0840;
        m.f24 = 0x3F;
        m.b20 = 1;
        m.b28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, target, 1);
        m.vtable = D_004E0840;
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
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgB_00249670() { vt = D_004E0840; cMessage_dtor(this, 0); }
    void Send(void* to) { b20 = 1; QueueMessage_cMessageR_cSystemP_int(this, to, 1); }
    void Init(int t, unsigned char k) { cMessage_ctor_cMessageNameR(this, g_ActorActionMsgClass); vt = D_004E0840; type = t; kind = k; }
};
struct MsgPt_00249670 : MsgB_00249670 { char p2C[4]; V_00249670 pt; MsgPt_00249670(const V_00249670& v) { MsgPt_00249670* p = this; p->Init(0x39, 4); p->vt = D_004E0140; p->pt = v; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgPt_00249670() {} };

extern "C" void cPlayerControls_SetManualAimWeaponTargetInHuman(void* s, Cam* cam, void* actor)
{
    CamView* cv = &cam->view;
    V_00249670 pos = cv->pos;
    V_00249670 dir = cv->dir;
    float k = 100.0f;
    V_00249670 pt = pos + dir * k;
    MsgPt_00249670(pt).Send(actor);
    if (g_IsMultiplayer) cPlayerControls_NetSetManualTarget(s, actor, &pt);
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

extern char g_LosCheckService[];
extern char g_LosRequestMsgClass[];
extern char D_004D9180[];
Svc* cSystemContainer_GetSystem(void* a, void* b);
void cHud_SetAimCursorColor(char* h, float f);
void cHud_SetAimCursorPosition(char* h, V_002497C0* a, V_002497C0* b);
Item* cWeapon_GetWeaponEntry(int inv);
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
    cMessage_ctor_cMessageNameR(mp, g_LosRequestMsgClass);
    mp->vt = D_004D9180;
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
    cSystemContainer_GetSystem(g_Game, g_LosCheckService)->Send(&msg);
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
    msg.vt = D_004D9180;
    cMessage_dtor(&msg, 0);
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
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
                cMessage_ctor_cMessageNameR(&msg, g_ActorActionMsgClass);
                msg.vtable = D_004E0840;
                msg.kind = 0xE;
                msg.b = 0;
                QueueMessage_cMessageR_cSystemP_int(&msg, pl, 0);
                msg.vtable = D_004E0840;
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
int cPlayerControls_HasEnteredCrawlHotbox(void*); /* merge_units */


#if 0 /* merge_units */
extern int cPlayerControls_ToggleCrawl(In_00249F40* in, Pl_00249F40* p);
#endif /* merge_units */
int cPlayerControls_ToggleCrawl(void*, void*); /* merge_units */


#define SENDB(V_00249670) { Msg_00249F40 msg; cMessage_ctor_cMessageNameR(&msg, g_ActorActionMsgClass); msg.vtable = D_004E0840; msg.value = V_00249670; msg.b20 = 1; msg.b28 = 0; QueueMessage_cMessageR_cSystemP_int(&msg, p, 1); msg.vtable = D_004E0840; cMessage_dtor(&msg, 0); }
#define SEND(V_00249670) { Msg_00249F40 msg; cMessage_ctor_cMessageNameR(&msg, g_ActorActionMsgClass); msg.vtable = D_004E0840; msg.b20 = 1; msg.value = V_00249670; msg.b28 = 0; QueueMessage_cMessageR_cSystemP_int(&msg, p, 1); msg.vtable = D_004E0840; cMessage_dtor(&msg, 0); }
void cPlayerControls_HandleCrouchButtonPress(In_00249F40* in, Pl_00249F40* p, float v)
{ extern int cPlayerControls_HasEnteredCrawlHotbox(In_00249F40* in); extern int cPlayerControls_ToggleCrawl(In_00249F40* in, Pl_00249F40* p); /* merge_units */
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
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.x20 = 1;
        m.kind = (signed char)k;
        m.b = 0;
        m.vtable = D_004E0840;
        QueueMessage_cMessageR_cSystemP_int(&m, p, 1);
        m.vtable = D_004E0840;
        cMessage_dtor(&m, 0);
        if (p->mode == 0x14) {
            Msg2_24A1C0 m2x;
            cMessage_ctor_cMessageNameR(&m2x.base, g_ActorActionMsgClass);
            m2x.base.kind = 0x28;
            m2x.base.b = 1;
            m2x.base.vtable = D_004D9320;
            m2x.base.x20 = 1;
            m2x.x2C = D_0048AEC8;
            QueueMessage_cMessageR_cSystemP_int(&m2x.base, p, 1);
            m2x.base.vtable = D_004E0840;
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
            cMessage_ctor_cMessageNameR(&m3, g_ActorActionMsgClass);
            m3.x20 = 1;
            m3.vtable = D_004E0840;
            m3.kind = 0xF;
            m3.b = 0;
            QueueMessage_cMessageR_cSystemP_int(&m3, p, 1);
            m3.vtable = D_004E0840;
            cMessage_dtor(&m3, 0);
        }
        {
            Msg_24A1C0 m4;
            cMessage_ctor_cMessageNameR(&m4, g_ActorActionMsgClass);
            m4.vtable = D_004E0840;
            m4.kind = 0x1B;
            m4.x20 = 1;
            m4.b = 0;
            QueueMessage_cMessageR_cSystemP_int(&m4, p, 1);
            m4.vtable = D_004E0840;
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
