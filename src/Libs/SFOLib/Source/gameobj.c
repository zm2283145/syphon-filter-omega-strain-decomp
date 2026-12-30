/*
 * main/man: 91 files, 00392380-00396810
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00392380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq quad copies and retail's hand-written quad memclear as asm; the unused xx locals keep retail's dead addius.
   The member arrays' empty ctor loops are explicit do/while walks (placement-new of Arr added a null check);
   each loop starts from the previous end pointer so retail's register reuse is kept. */
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V& operator=(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Box { V mn; V mx; Box() : mn(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f), mx(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f) {} };
struct E40 { char p[0x40]; E40() {} };
struct E50 { char p[0x50]; E50() {} };
static inline __int128 Hi(long long v) { __int128 r; asm { pcpyld r, v, zero } return r; }
static inline void QZero(void* d0, int n0) { int n = n0; void* d = d0;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}
struct Arr {
    E40 a480[0x69];
    char pad1EC0[0x2460 - 0x1EC0];
    E50 a2460[10];
    V a2780[2];
    V a27A0[2];
    E40 a27C0[0x10];
};
struct Man {
    Box box;
    char name[0x460];
    Arr arr;
    char pad2BC0[0x1B];
    unsigned char x2BDB;
    unsigned char x2BDC;
    char pad2BDD[0xF];
    short x2BEC;
    char pad2BEE[0x16];
    int x2C04;
    char pad2C08[6];
    signed char x2C0E;
    signed char x2C0F;
    char pad2C10[0x160];
    int x2D70;
    int x2D74;
    char pad2D78[0x1C];
    short x2D94;
    char pad2D96[2];
    short x2D98;
};
extern "C" {
extern __int128 D_00493A70;
extern __int128 D_00493A80;
extern __int128 D_00493A90;
extern __int128 D_00493AA0;
extern char D_004BC428[];
void Libc_Strcpy(char* d, const char* s);
}
#pragma push
#pragma opt_unroll_loops off
extern "C" Man* cMan_ctor(Man* self)
{
    self->box.mn.x = 3.4028235e38f; self->box.mn.y = 3.4028235e38f; self->box.mn.z = 3.4028235e38f; self->box.mn.w = 1.0f;
    self->box.mx.x = -3.4028235e38f; self->box.mx.y = -3.4028235e38f; self->box.mx.z = -3.4028235e38f; self->box.mx.w = 1.0f;
    { E40* p = self->arr.a480; do { p++; } while (p != self->arr.a480 + 0x69); }
    { E50* p = self->arr.a2460; E50* pe = (E50*)self->arr.a2780; do { p++; } while (p != pe);
      V* p3 = (V*)pe; V* pe3 = self->arr.a27A0; do { p3++; } while (p3 != pe3);
      V* p4 = pe3; V* pe4 = (V*)self->arr.a27C0; do { p4++; } while (p4 != pe4);
      E40* p5 = (E40*)pe4; E40* pe5 = self->arr.a27C0 + 0x10; do { p5++; } while (p5 != pe5); }
    self->x2D74 = -2;
    self->x2D70 = 0;
    {
        int keep = self->x2C04;
        QZero(self, 0x2DF);
        self->x2C04 = keep;
    }
    self->x2D94 = -1;
    self->x2D98 = 300;
    self->x2BEC = 0x80;
    self->x2C0E = -1;
    self->x2C0F = -1;
    self->x2BDB = 1;
    self->x2BDC = 1;
    Libc_Strcpy(self->name, D_004BC428);
    D_00493A70 = 0x300000000000000000000000000000;
    D_00493A80 = 0x310000000000000000000000000000;
    D_00493A90 = 0x320000000000000000000000000000;
    D_00493AA0 = 0x330000000000000000000000000000;
    self->box.mn = V(-3.5f, -3.5f, -0.5f, 1.0f);
    self->box.mx = V(3.5f, 3.5f, 7.0f, 1.0f);
    return self;
}
#pragma pop
#pragma pop /* merge_units */
/* merge_units: end func_00392380 */

/* merge_units: begin func_003925C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cSKM_GOBJ_GetFloorPoly(void) {
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_003925C0 */

/* merge_units: begin func_003925D0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ParticleScaleScriptArg { int i; float f; void* p; unsigned char b; signed char c; } ParticleScaleScriptArg;

/* Virtual-call view of cPARTICLE_GOBJ: only the slots used here are named (vtable offset in comments). */
struct cPARTICLE_GOBJ {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20();
    virtual void ScaleBBox(float value); /* +0x8C */
};

/* Script native: cPARTICLE_GOBJ::ScaleBBox((float)args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cPARTICLE_GOBJ_ScaleBBox(ParticleScaleScriptArg* args)
{
    int part[1];
    cPARTICLE_GOBJ* obj;
    part[0] = args[1].i;
    obj = (cPARTICLE_GOBJ*)args[0].p;
    obj->ScaleBBox(*(float*)part);
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_003925D0 */

/* merge_units: begin func_00392610 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00392610 { int i; float f; void* p; unsigned char b; } ScriptArg_00392610;

struct cPARTICLE_GOBJ_00392610 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Disable(int value); /* +0x68 */
};

/* Script native: cPARTICLE_GOBJ::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cPARTICLE_GOBJ_Disable(ScriptArg_00392610* args)
{
    cPARTICLE_GOBJ_00392610* obj = (cPARTICLE_GOBJ_00392610*)args[0].p;
    obj->Disable(-1);
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_00392610 */

/* merge_units: begin func_00392640 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00392640 { int i; float f; void* p; } ScriptArg_00392640;

/* Virtual-call view of cPARTICLE_GOBJ: only the slots used here are named (vtable offset in comments). */
struct cPARTICLE_GOBJ_00392640 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int mode); /* +0x64 */
};

/* Script native: cPARTICLE_GOBJ::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cPARTICLE_GOBJ_Enable(ScriptArg_00392640* args)
{
    cPARTICLE_GOBJ_00392640* obj = (cPARTICLE_GOBJ_00392640*)args[0].p;
    obj->Enable(-1);
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_00392640 */

/* merge_units: begin func_00392670 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Script type registration for cPARTICLE_GOBJ (code follows the man.cc range).
 */

#include "loose03_types.h"

extern int cPARTICLE_GOBJ_SOBJ_classId;
extern int cPARTICLE_GOBJ_SOBJClassId;          /* cPARTICLE_GOBJ script type */
extern char gScriptInterpreter[];       /* script filter context */
extern int cScriptInterpreter_CallEvent(void* ctx, int a0, int a1);
extern int* cGOBJ_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int parent);

void cPARTICLE_GOBJ_SOBJ_init(void) {
    cScriptBase_declareParent(cPARTICLE_GOBJ_SOBJClassId, *cGOBJ_SOBJ_getClassId());
}

int cPARTICLE_GOBJ_getSOBJClassId(void) {
    return cPARTICLE_GOBJ_SOBJ_classId;
}

int cPARTICLE_GOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
#pragma pop /* merge_units */
/* merge_units: end func_00392670 */

/* merge_units: begin func_003926D0 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 * cVUM_GOBJ script type registration and model-context setup.
 */

#include "gobj_types.h"

extern int cVUM_GOBJ_SOBJ_classId;   /* cVUM_GOBJ script-type value */
extern int cVUM_GOBJ_SOBJClassId;   /* cVUM_GOBJ script-type key */
extern char gSkeletonDataBank[];
extern char gScriptInterpreter[];
#if 0 /* merge_units */
extern int cSkeleton_Reset(int* ctx, ModelCtxParams* params);
#endif /* merge_units */
int cSkeleton_Reset(void*, void*); /* merge_units */

extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
extern int cSkeletonDataBank_GetSkeletonData(void* table, int a1);
extern int* cGOBJ_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int base);

/* Registers the cVUM_GOBJ script type under cGOBJ. */
void cVUM_GOBJ_SOBJ_init(void) {
    int* base;

    base = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(cVUM_GOBJ_SOBJClassId, *base);
}

int cVUM_GOBJ_getSOBJClassId(void) {
    return cVUM_GOBJ_SOBJ_classId;
}

int cVUM_GOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

/*
 * Looks up the skeleton and initializes the embedded model context.
 * a1 is passed through to cSkeletonDataBank_GetSkeletonData unchanged.
 */
void cSKM_GOBJ_ResetSkeleton(cVUM_GOBJ* self, int a1) { extern int cSkeleton_Reset(int* ctx, ModelCtxParams* params); /* merge_units */
    ModelCtxParams params;
    int skel;

    skel = cSkeletonDataBank_GetSkeletonData(gSkeletonDataBank, a1);
    params.unk04 = self->base.unk50;
    params.unk10 = 1.0f;
    params.unk14 = 0.5f;
    params.skel = skel;
    params.unk18 = 0.2f;
    params.unk1C = 0.2f;
    params.unk20 = 0.2f;
    cSkeleton_Reset(&self->modelCtx, &params);
}
static inline void merge_flush_func_003926D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003926D0 */

/* merge_units: begin func_003927A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
typedef __int128 Q3927A0;
struct Def3927A0 { char pad0[0x70]; Q3927A0 key; char pad80[0x2C04 - 0x80]; void* ctx; char pad2C08[8]; signed char preset; char pad2C11[0x2DF0 - 0x2C11]; };
struct Skel3927A0 { char pad0[0x50]; int x50; char pad54[0xC]; Def3927A0 def; char ctx[0x10]; };
struct Sc3927A0 { float a, b, c, d, e; };
struct Prm3927A0 { void* model; int x; int pad[2]; Sc3927A0 sc; };
extern "C" {
#if 0 /* merge_units */
void* cSkeletonDataBank_GetSkeletonData(void* tab, Q3927A0* key);
#endif /* merge_units */
namespace mu_func_003927A0 { extern "C" void* cSkeletonDataBank_GetSkeletonData(void* tab, Q3927A0* key); } /* merge_units */
#define cSkeletonDataBank_GetSkeletonData mu_func_003927A0::cSkeletonDataBank_GetSkeletonData /* merge_units */


#if 0 /* merge_units */
void cSkeleton_Reset(void* ctx, Prm3927A0* p);
#endif /* merge_units */
namespace mu_func_003927A0 { extern "C" void cSkeleton_Reset(void* ctx, Prm3927A0* p); } /* merge_units */
#define cSkeleton_Reset mu_func_003927A0::cSkeleton_Reset /* merge_units */


#if 0 /* merge_units */
void cMan_SetBoneSet(Def3927A0* d, int preset);
#endif /* merge_units */
void cMan_SetBoneSet(void*, int); /* merge_units */
namespace mu_func_003927A0 { extern "C" void cMan_SetBoneSet(Def3927A0* d, int preset); } /* merge_units */
#define cMan_SetBoneSet mu_func_003927A0::cMan_SetBoneSet /* merge_units */

}
/* 16-byte block copy loop (lq/sq), as in cMan_dtor. */
static inline void QMove_3927A0(void* d0, void* s, int n0) {
    int n = n0; __int128 t; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline long QCmp_3927A0(Q3927A0 a, Q3927A0 b) { register Q3927A0 r; asm { pceqw r, a, b
 ppach r, r, r } return (long)r; }
extern "C" void cSKM_GOBJ_CloneMan(Skel3927A0* s, Def3927A0* def)
{
    Q3927A0 oldKey = s->def.key;
    int oldPreset = s->def.preset;
    QMove_3927A0(&s->def, def, 0x2DF);
    s->def.ctx = s->ctx;
    if (QCmp_3927A0(oldKey, s->def.key) != -1) {
        Sc3927A0 sc;
        Prm3927A0 p;
        void* m = cSkeletonDataBank_GetSkeletonData(gSkeletonDataBank, &s->def.key);
        sc.a = 1.0f; sc.b = 0.5f; sc.c = 0.2f; sc.d = 0.2f; sc.e = 0.2f;
        p.x = s->x50;
        p.sc = sc;
        p.model = m;
        cSkeleton_Reset(s->ctx, &p);
    }
    if (oldPreset != s->def.preset) cMan_SetBoneSet(&s->def, s->def.preset);
}
#undef cSkeletonDataBank_GetSkeletonData /* merge_units */
#undef cSkeleton_Reset /* merge_units */
#undef cMan_SetBoneSet /* merge_units */
static inline void merge_flush_func_003927A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003927A0 */

/* merge_units: begin func_003928A0 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 * cVUM_GOBJ overrides that forward to cGOBJ and then to the model context.
 */


extern int cMan_SetGunOffsets(int* p);
extern void cSkeleton_Deactivate(int* ctx);
extern int cSkeleton_Activate(int* ctx);
extern void cGOBJ_Deactivate(cVUM_GOBJ* self);
extern void cGOBJ_NetDeactivate(cVUM_GOBJ* self);
extern void cGOBJ_NetActivate(cVUM_GOBJ* self);

void cSKM_GOBJ_NetDeactivate(cVUM_GOBJ* self) {
    cGOBJ_NetDeactivate(self);
    cSkeleton_Deactivate(&self->modelCtx);
}

void cSKM_GOBJ_Deactivate(cVUM_GOBJ* self) {
    cGOBJ_Deactivate(self);
    cSkeleton_Deactivate(&self->modelCtx);
}

void cSKM_GOBJ_NetActivate(cVUM_GOBJ* self) {
    cSkeleton_Activate(&self->modelCtx);
    self->model = &self->modelCtx;
    cMan_SetGunOffsets(&self->unk60);
    cGOBJ_NetActivate(self);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003928A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003928A0 */

/* merge_units: begin func_00392940 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma opt_common_subs off

typedef struct Obj3929 {
    char pad0000[0x60];
    char part60[0x2C04];    /* 0x0060 */
    void* current;          /* 0x2C64 */
    char pad2C68[0x1E8];
    char part2E50[4];       /* 0x2E50 */
} Obj3929;

#if 0 /* merge_units */
extern int cSkeleton_Activate(void* part);
#endif /* merge_units */



#if 0 /* merge_units */
extern int cMan_SetGunOffsets(void* part);
#endif /* merge_units */



extern void cGOBJ_Activate(Obj3929* self, int arg);

/* Initializes the sub-parts and activates the object. */
void cSKM_GOBJ_Activate(Obj3929* self, int arg) { extern int cSkeleton_Activate(void* part); extern int cMan_SetGunOffsets(void* part); /* merge_units */
    cSkeleton_Activate(self->part2E50);
    self->current = self->part2E50;
    cMan_SetGunOffsets(self->part60);
    cGOBJ_Activate(self, arg);
}

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00392940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392940 */

/* merge_units: begin func_00392990 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_propagation off
#pragma opt_common_subs off

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) { *(__int128*)this = *(const __int128*)&o; }
    V4& operator=(const V4& o) { *(__int128*)this = *(const __int128*)&o; return *this; }
} __attribute__((aligned(16)));

struct ActorModel {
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
    virtual V4 GetPos();
};
struct ActorModelData {
    void* vt;
    char pad04[0x34];
    int lod;              /* 0x38 */
    char pad3C[0x24];
    char part60[0x2DF0];  /* 0x60 */
    char part2E50[4];     /* 0x2E50 */
};

extern "C" V4 D_00535D40;
extern "C" unsigned char D_00535D60;
extern "C" unsigned char D_00535D61;
extern "C" int g_VisionNight;
extern "C" void cMan_ManRender(void* a, void* b, int c, int d, int e, int f);

static inline int Vec4_Equal_(V4* a, V4* b) {
    int k, fl;
    unsigned char r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf3, vf1, vf2
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}

static inline bool Neq(V4* a, V4* b) { return !Vec4_Equal_(a, b); }
extern "C" void cSKM_GOBJ_Render(ActorModel* self) {
    ActorModelData* d = (ActorModelData*)self;
    V4 pos = self->GetPos();
    if (Neq(&D_00535D40, &pos)) {
        V4* dst = &D_00535D40;
        V4* s = &pos;
        asm { .set reorder }  /* scheduling barrier: lets the lui fill the branch delay slot */
        *(__int128*)dst = *(__int128*)s;
        D_00535D60 = 1;
        D_00535D61 = 1;
    }
    if (g_VisionNight != 0) {
        cMan_ManRender(d->part60, d->part2E50, d->lod, 0, 0, 1);
    } else {
        cMan_ManRender(d->part60, d->part2E50, d->lod, 0, 0, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00392990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392990 */

/* merge_units: begin func_00392AA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct UpdAW { virtual void v00(); virtual void Update(float dt); };
extern "C" void cSkaSystem_NextFrame(void* m, float dt);
extern "C" void cCollisionSystem_cBox_NextFrame(void* p, void* a, float dt);
extern "C" void cSkeleton_UpdateBBox(void* m);
extern "C" void cSkeleton_UpdateCenterOfMass(void* m);
extern "C" void cMan_ManNextFrame(void* r, float dt);
extern "C" void cGOBJ_UpdateMotion(void* a, float dt);
extern "C" void cSKM_GOBJ_UpdateMotion(char* a, float dt)
{
    UpdAW* o;
    cSkaSystem_NextFrame(a + 0x2EC0, dt);
    cCollisionSystem_cBox_NextFrame(a + 0x2FE0, a, dt);
    o = *(UpdAW**)(a + 0x3024);
    if (o) {
        o->Update(dt);
    }
    if (*(unsigned char*)(a + 0x2E64)) {
        cSkeleton_UpdateBBox(a + 0x2E50);
        cSkeleton_UpdateCenterOfMass(a + 0x2E50);
    }
    cMan_ManNextFrame(a + 0x60, dt);
    cGOBJ_UpdateMotion(a, dt);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00392AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392AA0 */

/* merge_units: begin func_00392B40 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */


extern void cGOBJ_NextFrame(cVUM_GOBJ* self);

void cSKM_GOBJ_NextFrame(cVUM_GOBJ* self) {
    cGOBJ_NextFrame(self);
}
static inline void merge_flush_func_00392B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392B40 */

/* merge_units: begin func_00392B50 */
#pragma push /* merge_units */
/* cSKM_GOBJ_Load */
typedef struct Pt2_MCInit { void* skel; int p50; int pad[2]; float a, b, c, d, e; } Pt2_MCInit;
typedef struct Pt2_SkelActor { char pad0[0x50]; int x50; char pad54[0xC]; char app[0x70]; char xD0[0x2B94]; void* p2C64; char pad2C68[0x1E8]; char ctx[0x10]; } Pt2_SkelActor;
extern void cMan_Load(void*, int, int, int);
#if 0 /* merge_units */
extern void* cSkeletonDataBank_GetSkeletonData(void*, void*);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkeleton_Reset(void*, Pt2_MCInit*);
#endif /* merge_units */

extern void cMan_SetBoneSet(void*, int);

void cSKM_GOBJ_Load(Pt2_SkelActor* a, int* desc) { extern void* cSkeletonDataBank_GetSkeletonData(void*, void*); extern void cSkeleton_Reset(void*, Pt2_MCInit*); /* merge_units */
    Pt2_MCInit init;
    void* s;
    cMan_Load(a->app, desc[0], desc[1], desc[2]);
    a->p2C64 = a->ctx;
    s = cSkeletonDataBank_GetSkeletonData(gSkeletonDataBank, a->xD0);
    {
        int p = a->x50;
        float c = 0.2f;
        float o = 1.0f;
        float h = 0.5f;
        init.skel = s;
        init.p50 = p;
        init.a = o;
        init.b = h;
        init.c = c;
        init.d = c;
        init.e = c;
    }
    cSkeleton_Reset(a->ctx, &init);
    cMan_SetBoneSet(a->app, -1);
}
static inline void merge_flush_func_00392B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392B50 */

/* merge_units: begin func_00392BF0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on
#pragma exceptions off

struct VObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21();
    virtual void Method90(int a, int b); /* +0x90 */
};

/* Calls the object's virtual method at vtable +0x90 with (a, 0). */
extern "C" void cSKM_GOBJ_Init(VObj* obj, int a)
{
    obj->Method90(a, 0);
}
static inline void merge_flush_func_00392BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392BF0 */

/* merge_units: begin func_00392C10 */
#pragma push /* merge_units */
typedef struct F8Actor_pad { char pad[0x2EC0]; } F8Actor_pad;
typedef struct F8Actor_392 {
    void* vt;
    char pad4[0x5C];
    char x60[0x2E50 - 0x60];
    char x2E50[4];
    char x2E54[0x14];
    char x2E68[0x2EC0 - 0x2E68];
    char x2EC0[0x10];
    char x2ED0[0xF0];
    char x2FC0[4];
} F8Actor_392;
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_CriticalUpdateMotion();
#if 0 /* merge_units */
extern void cSKM_GOBJ_UpdateMotion();
#endif /* merge_units */

extern void cGOBJ_Die();
extern void cGOBJ_Disable();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Enable();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern void cSKM_GOBJ_Load();
#endif /* merge_units */


extern void cGOBJ_getSOBJClassId();
extern void cGOBJ_ScriptHandleMessage();
extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cSKM_GOBJ_GetCenterOfMass();
extern void cGOBJ_GetFloorPlane();
extern void cGOBJ_GetMovementState_140E90();
extern void cGOBJ_GetHealthState();
extern void cGOBJ_IsGeneratorCreated();
extern void cGOBJ_GetTargetPosition();
extern void cGOBJ_GetLosPosition();
extern void cGOBJ_HasHeadset();
extern void cGOBJ_SetStatus();
extern void cGOBJ_GetStatus();
extern void cGOBJ_GetChildList_void();
extern void cGOBJ_GetChildList_void_2();
extern void cGOBJ_ScaleBBox();
extern void cGOBJ_GetTargetPriority();
extern void cGOBJ_GetMovementState();
extern void cGOBJ_GetSubTargetAimAdjust();
extern void cGOBJ_GetNumSubTargets();
extern void cGOBJ_IsAimed();
extern void cGOBJ_InitNetwork();
extern void cGOBJ_IsNetworked();
extern void cGOBJ_CheckBullet();
extern void cSKM_GOBJ_GetBBox();
extern int cSKM_GOBJ_GetFloorPoly(void);
#if 0 /* merge_units */
extern void cSKM_GOBJ_NetDeactivate();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSKM_GOBJ_Deactivate();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSKM_GOBJ_NetActivate();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSKM_GOBJ_Activate();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSKM_GOBJ_Render();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSKM_GOBJ_NextFrame();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSKM_GOBJ_Init();
#endif /* merge_units */


extern void cGOBJ_GetTransform_ForFloorTravel();
extern void cGOBJ_GetCameraCollisionReferencePoint();
extern void cGOBJ_GetTransform_ForCameraTracking();
extern void cGOBJ_GetTransform_ForTeleporting();
extern void cGOBJ_GetActivationPoint();
extern void cGOBJ_v35();
extern void cGOBJ_GetMatrix();
extern void cGOBJ_SetTranslation_ResetPhysics();
extern void cGOBJ_SetRotation_ResetPhysics();
extern void cGOBJ_SetTransform_ResetPhysics();
extern void cGOBJ_ApplyTranslation();
extern void cGOBJ_ApplyLocalRotation();
extern void cGOBJ_ApplyTransform();
extern void cGOBJ_SetTranslation();
extern void cGOBJ_SetRotation();
extern void cGOBJ_SetTransform();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
extern void * const D_004DF740[];
extern void cSkaSystem_DetachParent(int p);
extern void cSkaSystem_DetachChildren(char* p);
extern void cTreeNode_cSkaSystemPtr_dtor(void* p, int f);
#if 0 /* merge_units */
extern void cSkaParams_dtor(void* p, int f);
#endif /* merge_units */
int cSkaParams_dtor(char* arg0, long long arg1); /* merge_units */


extern void std_vector_deleter_cSkaPlaybackItem_dtor(void* p, int f);
extern void std_vector_deleter_cBone_dtor(void* p, int f);
extern void cMan_dtor(void* p, int f);
extern void* cGOBJ_dtor(void* p, short f);
#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
void operator_delete(void*); /* merge_units */


static inline void F8L3a(void* p) { if (p) std_vector_deleter_cSkaPlaybackItem_dtor(p, 0); }
static inline void F8L2a(void* p) { if (p) F8L3a(p); }
static inline void F8L1a(void* p) { if (p) F8L2a(p); }
static inline void F8L3b(void* p) { if (p) std_vector_deleter_cBone_dtor(p, 0); }
static inline void F8L2b(void* p) { if (p) F8L3b(p); }
static inline void F8L1b(void* p) { if (p) F8L2b(p); }
F8Actor_392* cSKM_GOBJ_dtor(F8Actor_392* a, short del)
{ extern void cSkaParams_dtor(void* p, int f); extern void operator_delete(void* p); /* merge_units */
    if (a) {
        a->vt = ((char*)D_004DF740);
        if (a->x2EC0) {
            cSkaSystem_DetachParent((int)a->x2EC0);
            cSkaSystem_DetachChildren((char*)a->x2EC0);
            cTreeNode_cSkaSystemPtr_dtor(a->x2FC0, -1);
            cSkaParams_dtor(a->x2ED0, -1);
        }
        if (a->x2E50) {
            F8L1a(a->x2E68);
            F8L1b(a->x2E54);
        }
        cMan_dtor(a->x60, -1);
        cGOBJ_dtor(a, 0);
        if (del > 0)
            operator_delete(a);
    }
    return a;
}
void * const D_004DF740[72] = { (void*)0x0, (void*)0x0, (void*)cSKM_GOBJ_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cSKM_GOBJ_NetActivate, (void*)cSKM_GOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cSKM_GOBJ_Init, (void*)cSKM_GOBJ_Load, (void*)cSKM_GOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cSKM_GOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cSKM_GOBJ_Render, (void*)cSKM_GOBJ_Activate, (void*)cSKM_GOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cSKM_GOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cSKM_GOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cSKM_GOBJ_GetFloorPoly, (void*)0x0, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_00392C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392C10 */

/* merge_units: begin func_00392D10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
/*fc*/
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
int std_list_deleter_voidPtr_begin_void(...);                          
int std_vector_deleter_cSkaSliderValue_dtor(...);                            
int std_vector_deleter_cSkaSwitchValue_dtor(...);                            




int std_vector_deleter_cSkaAnimAnchorListEntry_dtor(...);                            
int std_deque_deleter_cSkaSystem_Request_dtor(...);                            
void operator_delete(void*);
extern unsigned char cTimerDisable_m_bEnable;
}
namespace ska_cleanup { extern "C" {
int std_list_cSkaTransPlaybackPtr_dtor(...);
int cLListIterator_cSkaTransPlaybackPtr_ctor(...);
int std_list_cSkaTransPlaybackPtr_end(...);
int std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(...);
} }
#pragma inline_depth(10)
static inline void itb_(char **o, char *l) { int r; std_list_deleter_voidPtr_begin_void(&r, l); ska_cleanup::std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(o, &r); }
static inline void ite_(char **o, char *l) { int r; ska_cleanup::std_list_cSkaTransPlaybackPtr_end(&r, l); ska_cleanup::cLListIterator_cSkaTransPlaybackPtr_ctor(o, &r); }
extern "C" int cSkaParams_dtor(char *arg0, long long arg1) {
    int temp_a0_4;
    int temp_a0_6;
    int temp_a0_2;
    int sp6C;
    int temp_s3;
    int temp_a0_3;
    char * sp68;
    char * var_s0;
    int sp5C;
    int temp_a0_5;
    int sp60;
    int temp_a0;

    if (arg0 != 0) {
        itb_((char **)&sp68, (char *)(arg0 + 0x6C));
        var_s0 = sp68;
        while (ite_((char **)&sp6C, (char *)(arg0 + 0x6C)), (int)var_s0 != (int)sp6C) {
                temp_s3 = F_(var_s0, 0x8, int);
                {
                    AllocGuard g;
                cMemMan_Deallocate(0, (void*)temp_s3, "ska.icc", 0x423);
                }
                var_s0 = (char *)(F_(var_s0, 0x4, int));
        }
        temp_a0 = (int)(arg0 + 0xA0);
        if ((temp_a0 != 0) && (temp_a0 != 0) && (temp_a0 != 0) && (temp_a0 != 0)) {
            std_vector_deleter_cSkaAnimAnchorListEntry_dtor(temp_a0, 0);
        }
        temp_a0_2 = (int)(arg0 + 0x88);
        if ((temp_a0_2 != 0) && (temp_a0_2 != 0) && (temp_a0_2 != 0)) {
            std_vector_deleter_cSkaSwitchValue_dtor(temp_a0_2, 0);
        }
        temp_a0_3 = (int)(arg0 + 0x78);
        if ((temp_a0_3 != 0) && (temp_a0_3 != 0) && (temp_a0_3 != 0) && (temp_a0_3 != 0)) {
            std_vector_deleter_cSkaSliderValue_dtor(temp_a0_3, 0);
        }
        temp_a0_4 = (int)(arg0 + 0x6C);
        if (temp_a0_4 != 0) {
            ska_cleanup::std_list_cSkaTransPlaybackPtr_dtor(temp_a0_4, 0);
        }
        temp_a0_5 = (int)(arg0 + 0x54);
        if ((arg0 + 0x24) != 0) {
            if ((temp_a0_5 != 0) && (temp_a0_5 != 0) && (temp_a0_5 != 0)) {
                std_deque_deleter_cSkaSystem_Request_dtor(temp_a0_5, 0);
            }
            temp_a0_6 = (int)(arg0 + 0x3C);
            if ((temp_a0_6 != 0) && (temp_a0_6 != 0) && (temp_a0_6 != 0)) {
                std_deque_deleter_cSkaSystem_Request_dtor(temp_a0_6, 0);
            }
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return (int)(arg0);
}
static inline void merge_flush_func_00392D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392D10 */

#include "region.h"
/* merge_units: begin func_00392F50 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cSkaTransPlaybackPtr_dtor)
static inline void merge_flush_func_00392F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392F50 */

/* merge_units: begin func_00392FD0 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

Word* cLListIterator_cSkaTransPlaybackPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cSkaTransPlaybackPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00392FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392FD0 */

/* merge_units: begin func_00393000 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"

/* Deleting destructor: unlink from the owner, orphan all children, free the list. */
typedef struct It_3963B0 { int w[1]; } It_3963B0;
typedef struct Node_3963B0 { unsigned char pad[4]; struct Node_3963B0* owner; int children; } Node_3963B0;

extern "C" {
void cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(void* vec, Node_3963B0** value);
#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(It_3963B0* out, void* vec);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(char*, char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(a0, a1) ((void)cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void((char *)(a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_End_void(It_3963B0* out, void* vec);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_End_void(char*, char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_End_void(a0, a1) ((void)cArray_cTreeNode_cSkaSystemPtrPtr_End_void((char *)(a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
bool cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(It_3963B0* a, It_3963B0* b);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(char*, char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(a0, a1) ((bool)cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe((char *)(a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
Node_3963B0** cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(It_3963B0* it);
#endif /* merge_units */
void** cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(a0) ((Node_3963B0 * *)cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul((char *)(a0))) /* merge_units */


#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(It_3963B0* it);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(a0) ((void)cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc((char *)(a0))) /* merge_units */


#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Clear(void* vec);
#endif /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Clear(PtrVec* v); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Clear(a0) (cArray_cTreeNode_cSkaSystemPtrPtr_Clear((PtrVec *)(a0))) /* merge_units */



void* std_vector_cTreeNode_cSkaSystemPtrPtr_dtor(void* vec, short deleteFlag);
void operator_delete(void* allocation);
}

namespace GameobjTreeNode {
extern "C" Node_3963B0* cTreeNode_cSkaSystemPtr_dtor(Node_3963B0* self, short deleteFlag)
{
    if (self) {
        Node_3963B0* me = self;
        It_3963B0 it;
        It_3963B0 end;
        if (self->owner) {
            cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(&self->owner->children, &me);
            me->owner = 0;
        }
        cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(&it, &self->children);
        cArray_cTreeNode_cSkaSystemPtrPtr_End_void(&end, &self->children);
        for (; cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&it, &end); cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(&it))
            (*cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(&it))->owner = 0;
        cArray_cTreeNode_cSkaSystemPtrPtr_Clear(&self->children);
        {
            void* v = &self->children;
            if (v)
                std_vector_cTreeNode_cSkaSystemPtrPtr_dtor(v, -1);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
}
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_End_void /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Clear /* merge_units */
static inline void merge_flush_func_00393000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393000 */

/* merge_units: begin func_003930F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cTreeNode_cSkaSystemPtrPtr_dtor)
static inline void merge_flush_func_003930F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003930F0 */

/* merge_units: begin func_003931E0 */
#pragma push /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_003931E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003931E0 */

/* merge_units: begin func_003931F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
typedef struct Vec_3932F0 { int pad0; int count; } Vec_3932F0;
typedef struct Obj_3932F0 { unsigned char pad[0xB0]; Vec_3932F0 vec; } Obj_3932F0;
extern "C" void cSkaSystem_DetachParentAnchors_All(Obj_3932F0* o); /* gsynth: defined below */
#pragma pop
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int *cTreeNode_cSkaSystemPtr_Data(char * );
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(char *, char *);
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(char *);
void **cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(char *);
int cArray_cTreeNode_cSkaSystemPtrPtr_End_void(char *, char *);
int cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(char *, char *);
char *cMatrix_GetYAxis(char *);
#if 0 /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Clear(char *);
#endif /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Clear(a0) (cArray_cTreeNode_cSkaSystemPtrPtr_Clear((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
int cSkaSystem_DetachParentAnchors_All(int);
#endif /* merge_units */
void cSkaSystem_DetachParentAnchors_All(Obj_3932F0* o); /* merge_units */
#define cSkaSystem_DetachParentAnchors_All(a0) (cSkaSystem_DetachParentAnchors_All((void *)(a0))) /* merge_units */




void cSkaSystem_DetachChildren(char *arg0) {
    int sp2C;
    int sp28;
    int sp24;
    int sp20;

    cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(&sp2C, cMatrix_GetYAxis(arg0 + 0x100));
    cArray_cTreeNode_cSkaSystemPtrPtr_End_void(&sp28, cMatrix_GetYAxis(arg0 + 0x100));
    if (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&sp2C, &sp28) != 0) {
        do {
            cSkaSystem_DetachParentAnchors_All(*cTreeNode_cSkaSystemPtr_Data(*cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(&sp2C)));
            cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(&sp2C);
        } while (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&sp2C, &sp28) != 0);
    }
    cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(&sp24, arg0 + 0x108);
    cArray_cTreeNode_cSkaSystemPtrPtr_End_void(&sp20, arg0 + 0x108);
    if (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&sp24, &sp20) != 0) {
        do {
            F_((*cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(&sp24)), 0x4, int) = 0;
            cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(&sp24);
        } while (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&sp24, &sp20) != 0);
    }
    cArray_cTreeNode_cSkaSystemPtrPtr_Clear(arg0 + 0x108);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Clear /* merge_units */
#undef cSkaSystem_DetachParentAnchors_All /* merge_units */
static inline void merge_flush_func_003931F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003931F0 */

/* merge_units: begin func_003932F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Run the per-element cleanup over a vector of 0x180-byte entries. */
typedef struct Elem_3932F0 { unsigned char pad[0x10]; unsigned char sub[0x170]; } Elem_3932F0;



extern "C" {
#if 0 /* merge_units */
Elem_3932F0** std_vector_deleter_cSkaAnimAnchorListEntry_data(Vec_3932F0* v);
#endif /* merge_units */
void* std_vector_deleter_cSkaAnimAnchorListEntry_data(char* self); /* merge_units */
#define std_vector_deleter_cSkaAnimAnchorListEntry_data(a0) ((Elem_3932F0 * *)std_vector_deleter_cSkaAnimAnchorListEntry_data((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_DetachParent(void* p);
#endif /* merge_units */
struct Root; /* merge_units */
void cSkaAnimAnchor_TreeNode_DetachParent(Root* self); /* merge_units */
#define cSkaAnimAnchor_TreeNode_DetachParent(a0) (cSkaAnimAnchor_TreeNode_DetachParent((Root *)(a0))) /* merge_units */


}

static inline bool Ne_3932F0(Elem_3932F0* a, Elem_3932F0* b) { return !(a == b); }

extern "C" void cSkaSystem_DetachParentAnchors_All(Obj_3932F0* o)
{
    Elem_3932F0* it;
    Vec_3932F0* v = &o->vec;
    Elem_3932F0* end;
    it = *std_vector_deleter_cSkaAnimAnchorListEntry_data(v);
    end = *std_vector_deleter_cSkaAnimAnchorListEntry_data(v) + v->count;
    for (; Ne_3932F0(it, end); it++) {
        cSkaAnimAnchor_TreeNode_DetachParent(it->sub);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_deleter_cSkaAnimAnchorListEntry_data /* merge_units */
#undef cSkaAnimAnchor_TreeNode_DetachParent /* merge_units */
static inline void merge_flush_func_003932F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003932F0 */

/* merge_units: begin func_00393380 */
#pragma push /* merge_units */
#pragma cplusplus on

struct AnchorVec_393450 {
    float x, y, z, w;
    AnchorVec_393450() {}
    /* xx: dead on purpose, retail keeps the duplicate address addiu of the copy target */
    AnchorVec_393450(const AnchorVec_393450& o) { void* xx = this; __int128 q; AnchorVec_393450* pd = this; const AnchorVec_393450* ps = &o; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
} __attribute__((aligned(16)));
struct Plc { AnchorVec_393450 rot; AnchorVec_393450 pos; };
struct Ident { char pad[0x50]; Plc orient; AnchorVec_393450 pos; Plc pose; unsigned char d160; unsigned char d161; unsigned char d162; };
struct Root { char pad[0xB0]; Root* owner; char children[4]; };

extern "C" {
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Root* r);
void cSkaAnimAnchor_TreeNode_UpdateTransform(Root* r);
char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Root* r);
void cSkaAnimAnchor_TreeNode_UpdateDeltaPos(Root* r);
void cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(Root* r);
#if 0 /* merge_units */
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved(void* vec, Root** value);
#endif /* merge_units */
struct PtrVec_393600; /* merge_units */
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved(PtrVec_393600* v, int* value); /* merge_units */
#define cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved(a0, a1) (cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved((PtrVec_393600 *)(a0), (int *)(a1))) /* merge_units */

Ident* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r);
void cQuatVec_opAssign(Plc* d, Plc* s);
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(Root* r);
void cQuatVec_ctor_void(Plc* p);
Plc* cSkaAnimAnchor_TreeNode_GetParentInverseTransform(Root* r, Plc* tmp);
void cQuatVec_Transform(Plc* d, Plc* s);
void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(Root* r);
void cVector_opAssign(AnchorVec_393450* d, AnchorVec_393450* s);
void cQuaternion_ctor_void(AnchorVec_393450* q);
AnchorVec_393450* cSkaAnimAnchor_TreeNode_GetParentInverseRotation(Root* r, AnchorVec_393450* out);
void cVector_Rotate_cQuaternionR(AnchorVec_393450* a, AnchorVec_393450* b);
}

static inline Plc* WorldOrient(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        return (Plc*)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
    }
    return (Plc*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x50);
}
static inline AnchorVec_393450* WorldPos(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateDeltaPos(r);
        return (AnchorVec_393450*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x20);
    }
    return (AnchorVec_393450*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x70);
}
static inline Plc* WorldPose(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(r);
        return (Plc*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x30);
    }
    return (Plc*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x80);
}
static inline void Detach(Root* self)
{
    Root* me = self;
    if (me->owner) {
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved(me->owner->children, &me);
        me->owner = 0;
    }
}
static inline void SetOrient(Root* self, Plc* o)
{
    cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->orient, o);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
        Plc tmp;
        cQuatVec_ctor_void(&tmp);
        cQuatVec_Transform(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->orient, cSkaAnimAnchor_TreeNode_GetParentInverseTransform(self, &tmp));
    }
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->d160 = 1;
    cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(self);
}
static inline void SetPos(Root* self, AnchorVec_393450* p)
{
    cVector_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->pos, p);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
        AnchorVec_393450 q;
        cQuaternion_ctor_void(&q);
        cVector_Rotate_cQuaternionR(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->pos, cSkaAnimAnchor_TreeNode_GetParentInverseRotation(self, &q));
    }
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->d161 = 1;
}
static inline void SetPose(Root* self, Plc* o)
{
    cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->pose, o);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
        Plc tmp;
        cQuatVec_ctor_void(&tmp);
        cQuatVec_Transform(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->pose, cSkaAnimAnchor_TreeNode_GetParentInverseTransform(self, &tmp));
    }
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->d162 = 1;
}

extern "C" void cSkaAnimAnchor_TreeNode_DetachParent(Root* self)
{
    if (self->owner) {
        Plc o = *WorldOrient(self);
        AnchorVec_393450 p = *WorldPos(self);
        Plc q = *WorldPose(self);
        Detach(self);
        SetOrient(self, &o);
        SetPos(self, &p);
        SetPose(self, &q);
    }
}
#undef cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved /* merge_units */
static inline void merge_flush_func_00393380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393380 */

/* merge_units: begin func_00393600 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

/* Remove every entry equal to *value (swap with last), then shrink. */
typedef struct PtrVec_393600 { int pad0; int count; int* data; } PtrVec_393600;
extern void std_vector_pod_int_resize(PtrVec_393600* v, int n, int* fill);

void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved(PtrVec_393600* v, int* value)
{
    int i;
    int last = v->count - 1;
    int fill;
#if REGION_KOR
    for (i = 0; i <= last; i++) {
#else
    for (i = 0; last >= i; i++) {
#endif
        int* e = &v->data[i];
        if (*e == *value) {
            *e = v->data[last];
            last--;
        }
    }
    fill = 0;
    std_vector_pod_int_resize(v, last + 1, &fill);
}
#pragma opt_strength_reduction reset
static inline void merge_flush_func_00393600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393600 */

/* merge_units: begin func_00393680 */
#pragma push /* merge_units */
/* Address of the member at +8. */
void* std_vector_deleter_cSkaAnimAnchorListEntry_data(char* self) {
    return self + 8;
}
static inline void merge_flush_func_00393680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393680 */

/* merge_units: begin func_00393690 */
#pragma push /* merge_units */
#pragma mpwc_relax on
/*fc*/
int cArray_cSkaAnimAnchorListEntry_Iterator_opNe();
int cArray_cSkaAnimAnchorListEntry_Iterator_opInc();
int cSkaAnimAnchor_DetachParent();
int cSkaAnimAnchorListEntry_Anchor();
int cArray_cSkaAnimAnchorListEntry_Iterator_opArrow();
int cArray_cSkaAnimAnchorListEntry_End();
int cArray_cSkaAnimAnchorListEntry_Begin();
int cSkaParams_GetAnimAnchorList();
#if 0 /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved();
#endif /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(a0, a1) (cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved((void *)(a0), (void *)(a1))) /* merge_units */


void cSkaSystem_DetachParent(int arg0) {
    int sp3C;
    int sp38;
    char * sp34;
    int temp_v0;
    int temp_v1_2;
    char * temp_v1;

    temp_v0 = cSkaParams_GetAnimAnchorList(arg0 + 0x10);
    cArray_cSkaAnimAnchorListEntry_Begin(&sp3C, temp_v0);
    cArray_cSkaAnimAnchorListEntry_End(&sp38, temp_v0);
    if (cArray_cSkaAnimAnchorListEntry_Iterator_opNe(&sp3C, &sp38) != 0) {
        do {
            cSkaAnimAnchor_DetachParent(cSkaAnimAnchorListEntry_Anchor(cArray_cSkaAnimAnchorListEntry_Iterator_opArrow(&sp3C)));
            cArray_cSkaAnimAnchorListEntry_Iterator_opInc(&sp3C);
        } while (cArray_cSkaAnimAnchorListEntry_Iterator_opNe(&sp3C, &sp38) != 0);
    }
    temp_v1 = (char *)(arg0 + 0x100);
    sp34 = temp_v1;
    temp_v1_2 = F_(*(char * volatile *)&sp34, 0x4, int);
    if (temp_v1_2 != 0) {
        cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(temp_v1_2 + 8, &sp34);
        F_(sp34, 0x4, int) = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved /* merge_units */
static inline void merge_flush_func_00393690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393690 */

/* merge_units: begin func_00393760 */
#pragma push /* merge_units */
#pragma opt_propagation off

typedef struct JointVec_393870 { float v[4]; } JointVec_393870;
typedef struct SkelNode { char p[0x1D8]; } SkelNode;

typedef struct Anim {
    int x0;
    char p4[0xC];
    char x10[0xF0];
    char x100[0x10];
} Anim;

typedef struct Sub2E50 {
    int x0;
    char x4[0x10];
    unsigned char x14;
    char p15[3];
    char x18[0x10];
    int x28;
    char p2c[4];
    char x30[0x20];
    JointVec_393870 x50;
} Sub2E50;

typedef struct Tail {
    int x0;
    char p4[0xC];
    float mn[4];
    float mx[4];
    int x30;
    int x34;
    char p38[8];
    Sub2E50* x40;
    int x44;
} Tail;

static inline void Tail_ctor(Tail* t, Sub2E50* s)
{
    t->x0 = 0;
    t->mn[0] = 3.4028235e38f;
    t->mn[1] = 3.4028235e38f;
    t->mn[2] = 3.4028235e38f;
    t->mn[3] = 1.0f;
    t->mx[0] = -3.4028235e38f;
    t->mx[1] = -3.4028235e38f;
    t->mx[2] = -3.4028235e38f;
    t->mx[3] = 1.0f;
    t->x30 = 0;
    t->x34 = 0;
    t->x40 = s;
    t->x44 = 0;
}

typedef struct Actor {
    void* vt;
    char p4[0x2B];
    unsigned char x2F;
    int x30;
    char p34[0x2C];
    char x60[0x2E50 - 0x60];
    Sub2E50 x2E50;
    int x2EB0;
    char p2EB4[0xC];
    Anim x2EC0;
    char p2FD0[0x2FE0 - 0x2EC0 - sizeof(Anim)];
    Tail x2FE0;
} Actor;


extern void* const D_004DF740[];
extern void cGOBJ_ctor(Actor* self, int* name, int type, int* extra);
struct Man;
extern struct Man* cMan_ctor(struct Man*);
extern void cArray_cBoneScale_ctor(void*);
extern void cBone_ctor_void(SkelNode*);
extern void cArray_cBone_ctor(void*, int, SkelNode*);
extern void cBone_dtor(SkelNode*, int);
extern void cBox_ctor_void(void*);
extern void cVector_Get0001(JointVec_393870*);
extern void cVector_ctor_cVectorR(JointVec_393870*, JointVec_393870*);
struct RgObj;
extern struct RgObj* cSkaParams_ctor(struct RgObj*, int, void*);
struct S;
extern struct S* cTreeNode_cSkaSystemPtr_ctor(struct S*, int*);
extern void cSkaSystem_SetInitialAnimation(Anim*);

static inline void Anim_ctor(Anim* a, void* owner)
{
    a->x0 = 0;
    cSkaParams_ctor((struct RgObj*)a->x10, (int)owner, 0);
    cTreeNode_cSkaSystemPtr_ctor((struct S*)a->x100, (int*)&a);
    cSkaSystem_SetInitialAnimation(a);
}

Actor* cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR(Actor* me, int* name, int* extra)
{
    Sub2E50* s;
    Actor* self = me;
    cGOBJ_ctor(me, name, 2, extra);
    self->vt = ((char*)D_004DF740);
    cMan_ctor((struct Man*)self->x60);
    s = &self->x2E50;
    s->x0 = 0;
    cArray_cBoneScale_ctor(s->x4);
    s->x14 = 0;
    {
        SkelNode n;
        cBone_ctor_void(&n);
        cArray_cBone_ctor(s->x18, 0, &n);
        cBone_dtor(&n, -1);
    }
    s->x28 = 0;
    cBox_ctor_void(s->x30);
    {
        JointVec_393870 v;
        cVector_Get0001(&v);
        cVector_ctor_cVectorR(&s->x50, &v);
    }
    self->x2EB0 = 0xDEADBEEF;
    Anim_ctor(&self->x2EC0, &self->x2E50);
    Tail_ctor(&self->x2FE0, &self->x2E50);
    self->x2F = 1;
    self->x30 = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393760 */

/* merge_units: begin func_003938B0 */
#pragma push /* merge_units */
/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_8(Iter* a, Iter* b) {
    return a->p != b->p;
}

void cLList_cSkaTransPlaybackPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Advances a linked-list iterator to the node's next pointer (+4). */
Iter* cLListIterator_cSkaTransPlaybackPtr_opInc(Iter* it) {
    it->p = (int*)it->p[1];
    return it;
}
static inline void merge_flush_func_003938B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003938B0 */

/* merge_units: begin func_00393900 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
DEFINE_GUARDED_RELEASE(opDelete_cSkaTransPlaybackP_int_bool_charP_etc)
static inline void merge_flush_func_00393900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393900 */

/* merge_units: begin func_003939B0 */
#pragma push /* merge_units */
#include "gobj_types.h"
#include "types.h"

/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */


/* Address of the value stored at +8 of the current node. */
char* cLListIterator_cSkaTransPlaybackPtr_opMul(Iter16* it) {
    return it->p + 8;
}

void cLList_cSkaTransPlaybackPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003939B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003939B0 */

/* merge_units: begin func_003939D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(); /* merge_units */
typedef struct Sub { char pad[0xC]; unsigned char flag; } Sub;
typedef struct S { int v; int z; Sub sub; } S;
#if 0 /* merge_units */
extern void std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(Sub*);
#endif /* merge_units */
Rel * std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(); /* merge_units */



/* Constructor: copies a value, clears a field, inits the sub-object and sets its flag. */
S* cTreeNode_cSkaSystemPtr_ctor(S* s, int* v) { Sub* sub = &s->sub; s->v = *v; s->z = 0; std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(sub); sub->flag = 1; return s; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003939D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003939D0 */

/* merge_units: begin func_00393A20 */
#pragma push /* merge_units */
Rel* std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393A20 */

/* merge_units: begin func_00393A40 */
#pragma push /* merge_units */
typedef struct RgSub { char p[0x8]; char a[0x10]; char b[0x18]; char c[0x18]; } RgSub;
typedef struct RgFlag { char p[0xC]; unsigned char on; } RgFlag;
typedef struct RgObj {
    int one; float f4; char p8[0xC]; int z14; char p18[4]; float s1c; int arg; void* model;
    unsigned char b28, b29; char p2a[0x42]; char col6c[0xC]; char col78[0x10]; char p88[0x18]; char rootA0[4];
} RgObj;
typedef struct RgT1 { char p[0x48]; } RgT1;
typedef struct RgT2 { char p[0x8]; } RgT2;
#if REGION_KOR
static const unsigned int dat_00493470[4] = { 0, 0, 1, 0 };
#else
static const float dat_00493470[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
#endif
extern void cSkaCrossFadeDuration_ctor_void(void*);
#if 0 /* merge_units */
extern void cLList_cLosRequest_cCollisionModelList_GamePtr_ctor(void*);
#endif /* merge_units */
Quad4Ext * cLList_cLosRequest_cCollisionModelList_GamePtr_ctor(); /* merge_units */

extern void std_list_deleter_voidPtr_ctor_void(void*);
#if 0 /* merge_units */
extern void cArray_cSkaSliderValue_ctor(void*);
#endif /* merge_units */
RelFlag * cArray_cSkaSliderValue_ctor(); /* merge_units */

#if 0 /* merge_units */
extern void std_vector_cSkaSwitchValue_ctor(void*);
#endif /* merge_units */
Rel * std_vector_cSkaSwitchValue_ctor(); /* merge_units */

extern void cSkaAnimAnchorList_ctor_void(void*);
#if 0 /* merge_units */
extern void Int_Set_393C60(void*, void*);
#endif /* merge_units */
void Int_Set_393C60(); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimationSet_AnimAnchorNameList(void*);
#endif /* merge_units */
void * cSkaAnimationSet_AnimAnchorNameList(); /* merge_units */

extern void cSkaAnimAnchorList_Reset(void*, void*);
#if 0 /* merge_units */
extern void cSkaSliderValue_ctor_float(RgT1*, float);
#endif /* merge_units */
int cSkaSliderValue_ctor_float(char* arg0, float farg0); /* merge_units */
#define cSkaSliderValue_ctor_float(a0, a1) ((void)cSkaSliderValue_ctor_float((char *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimationSet_SliderParamCount(void*);
#endif /* merge_units */
int cSkaAnimationSet_SliderParamCount(); /* merge_units */
#define cSkaAnimationSet_SliderParamCount(...) ((void *)cSkaAnimationSet_SliderParamCount(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cArray_cSkaSliderValue_ResizeActual(void*, void*, RgT1*);
#endif /* merge_units */
int cArray_cSkaSliderValue_ResizeActual(); /* merge_units */

extern void cSkaSliderValue_dtor(RgT1*, int);
#if 0 /* merge_units */
extern void cSkaSwitchValue_ctor(RgT2*);
#endif /* merge_units */
int * cSkaSwitchValue_ctor(); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimationSet_SwitchParamCount(void*);
#endif /* merge_units */
int cSkaAnimationSet_SwitchParamCount(); /* merge_units */
#define cSkaAnimationSet_SwitchParamCount(...) ((void *)cSkaAnimationSet_SwitchParamCount(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cArray_cSkaSwitchValue_ResizeActual(void*, void*, RgT2*);
#endif /* merge_units */
int cArray_cSkaSwitchValue_ResizeActual(); /* merge_units */

extern void cSkaSwitchValue_dtor(RgT2*, int);
RgObj* cSkaParams_ctor(RgObj* o, int arg, void* model)
{
    RgSub* sub;
    RgFlag* fl;
    o->one = 1;
    o->f4 = (*(float*)dat_00493470);
    o->z14 = 0;
    o->s1c = 1.0f;
    o->arg = arg;
    sub = (RgSub*)&o->model;
    o->model = model;
    o->b28 = 0;
    o->b29 = 0;
    cSkaCrossFadeDuration_ctor_void(sub->a);
    cLList_cLosRequest_cCollisionModelList_GamePtr_ctor(sub->b);
    cLList_cLosRequest_cCollisionModelList_GamePtr_ctor(sub->c);
    std_list_deleter_voidPtr_ctor_void(o->col6c);
    cArray_cSkaSliderValue_ctor(o->col78);
    fl = (RgFlag*)o->p88;
    std_vector_cSkaSwitchValue_ctor(fl);
    fl->on = 1;
    cSkaAnimAnchorList_ctor_void(o->rootA0);
    if (model) {
        Int_Set_393C60(&o->model, model);
        cSkaAnimAnchorList_Reset(o->rootA0, cSkaAnimationSet_AnimAnchorNameList(model));
        {
            RgT1 t1;
            cSkaSliderValue_ctor_float(&t1, 0.0f);
            cArray_cSkaSliderValue_ResizeActual(o->col78, cSkaAnimationSet_SliderParamCount(model), &t1);
            cSkaSliderValue_dtor(&t1, -1);
        }
        {
            RgT2 t2;
            cSkaSwitchValue_ctor(&t2);
            cArray_cSkaSwitchValue_ResizeActual(o->p88, cSkaAnimationSet_SwitchParamCount(model), &t2);
            cSkaSwitchValue_dtor(&t2, -1);
        }
    }
    return o;
}
#undef cSkaSliderValue_ctor_float /* merge_units */
#undef cSkaAnimationSet_SliderParamCount /* merge_units */
#undef cSkaAnimationSet_SwitchParamCount /* merge_units */
static inline void merge_flush_func_00393A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393A40 */

/* merge_units: begin func_00393B80 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */


extern int std_vector_imp_cSkaSliderValue_resize(void* v, int a1, int a2);
extern int std_vector_imp_cSkaSwitchValue_resize(void* v, int a1, int a2);

int cArray_cSkaSwitchValue_ResizeActual(void* v, int a1, int a2) {
    return std_vector_imp_cSkaSwitchValue_resize(v, a1, a2);
}

int cSkaAnimationSet_SwitchParamCount(char* self) {
    return *(int*)(self + 0x58);
}

/* Clears a two-word pair. */
int* cSkaSwitchValue_ctor(int* p) {
    p[0] = 0;
    p[1] = 0;
    return p;
}

int cArray_cSkaSliderValue_ResizeActual(void* v, int a1, int a2) {
    return std_vector_imp_cSkaSliderValue_resize(v, a1, a2);
}

int cSkaAnimationSet_SliderParamCount(char* self) {
    return *(int*)(self + 0x54);
}
static inline void merge_flush_func_00393B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393B80 */

/* merge_units: begin func_00393BD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00393BD0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual float v3(); };
extern "C" {
int cSplinedMotion_float_ctor_floatR_floatR(...);
static const unsigned int dat_00493460[2] = { 0x0, 0x0 };
static const unsigned int dat_00493468[2] = { 0x0, 0x0 };
extern int cSplinedMotion_Scalar0To1_vtable;
}
extern "C" int cSkaSliderValue_ctor_float(char *arg0, float farg0) {
    cSplinedMotion_float_ctor_floatR_floatR(arg0, &(*(int*)dat_00493460), &(*(int*)dat_00493468));
    F_(arg0, 0x0, int) = (int)(&cSplinedMotion_Scalar0To1_vtable);
    F_(arg0, 0x38, signed char) = 0;
    F_(arg0, 0x10, float) = farg0;
    F_(arg0, 0x8, float) = farg0;
    F_(arg0, 0x4, float) = farg0;
    F_(arg0, 0xC, float) = ((VC00393BD0 *)(arg0))->v3();
    return (int)(arg0);
}
static inline void merge_flush_func_00393BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393BD0 */

/* merge_units: begin func_00393C50 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */


extern Rel* std_vector_imp_cSkaSliderValue_ctor(Rel* r);

void* cSkaAnimationSet_AnimAnchorNameList(char* self) {
    return self + 4;
}

void Int_Set_393C60(int* self, int value) {
    *self = value;
}

Rel* std_vector_cSkaSwitchValue_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

RelFlag* cArray_cSkaSliderValue_ctor(RelFlag* r) {
    std_vector_imp_cSkaSliderValue_ctor(&r->rel);
    r->flag = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393C50 */

/* merge_units: begin func_00393CC0 */
#pragma push /* merge_units */
extern Quad4Ext* std_deque_cSkaSystem_Request_ctor(Quad4Ext* q);
extern Quad4Ext* std_deque_deleter_cSkaSystem_Request_ctor(Quad4Ext* q);
extern Quad4* cdeque_cSkaSystem_RequestPtr_ctor(Quad4* q);

Rel* std_vector_imp_cSkaSliderValue_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

Quad4Ext* cLList_cLosRequest_cCollisionModelList_GamePtr_ctor(Quad4Ext* q) {
    std_deque_cSkaSystem_Request_ctor(q);
    return q;
}

Quad4Ext* std_deque_cSkaSystem_Request_ctor(Quad4Ext* q) {
    std_deque_deleter_cSkaSystem_Request_ctor(q);
    return q;
}

Quad4Ext* std_deque_deleter_cSkaSystem_Request_ctor(Quad4Ext* q) {
    cdeque_cSkaSystem_RequestPtr_ctor(&q->q);
    q->unk10 = 0;
    q->unk14 = 0;
    return q;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393CC0 */

/* merge_units: begin func_00393D70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(details_compressed_pair_imp_cAllocator_cSkaSystem_Request_1_dtor, _cdeque_imp_cSkaSystem_RequestPtr_1_dtor)
static inline void merge_flush_func_00393D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393D70 */

/* merge_units: begin func_00393DD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
extern char D_0049AF00[];
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void operator_delete(void* allocation);
}
typedef struct BufHolder393DD0 { int a; int b; int c; void* buffer; } BufHolder393DD0;
namespace GameObjectRequestDestructor {
extern "C" BufHolder393DD0* _cdeque_imp_cSkaSystem_RequestPtr_1_dtor(BufHolder393DD0* self, short deleteFlag)
{
    if (self) {
        if (self) {
            void* p = self->buffer;
            if (p) {
                if (p) {
                    AllocGuard guard;
                    cMemMan_Deallocate(0, p, D_0049AF00, 0x64);
                }
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
}
static inline void merge_flush_func_00393DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393DD0 */

/* merge_units: begin func_00393EC0 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

extern Quad4* _cdeque_deleter_int_1_ctor(Quad4* q);
#if 0 /* merge_units */
extern RelFlag* std_vector_imp_cBone_ctor(RelFlag* r);
#endif /* merge_units */
Rel * std_vector_imp_cBone_ctor(); /* merge_units */
#define std_vector_imp_cBone_ctor(...) ((RelFlag *)std_vector_imp_cBone_ctor(__VA_ARGS__)) /* merge_units */


Quad4* cdeque_cSkaSystem_RequestPtr_ctor(Quad4* q) {
    _cdeque_deleter_int_1_ctor(q);
    return q;
}

Quad4* _cdeque_deleter_int_1_ctor(Quad4* q) {
    q->unk0 = 0;
    q->unk4 = 0;
    q->unk8 = 0.0f;
    q->unkC = 0.0f;
    return q;
}

/* Clears the first two words and sets the two floats to FLT_MAX. */
#pragma push
#pragma cplusplus on
namespace GameObjectTypedConstructors {
extern "C" Quad4* cSkaCrossFadeDuration_ctor_void(Quad4* q) {
    q->unk0 = 0;
    q->unk4 = 0;
    q->unk8 = 3.4028234663852886e38f;
    q->unkC = 3.4028234663852886e38f;
    return q;
}

#undef std_vector_imp_cBone_ctor
extern "C" RelFlag* std_vector_imp_cBone_ctor(RelFlag*);
extern "C" RelFlag* cArray_cBone_ctor(RelFlag* r) {
    std_vector_imp_cBone_ctor(r);
    r->flag = 1;
    return r;
}
}
#pragma pop
static inline void merge_flush_func_00393EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393EC0 */

/* merge_units: begin func_00393F60 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */


extern Rel* std_vector_imp_cBoneScale_ctor(Rel* r);
#if 0 /* merge_units */
extern int std_vector_imp_cBone_init(Rel* r, int a1, int a2);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V395EB0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct SkelNode395EB0; /* merge_units */
#pragma pop /* merge_units */
int std_vector_imp_cBone_init(struct V395EB0* v, unsigned int n, const struct SkelNode395EB0* val); /* merge_units */



/* Clears the record, then calls std_vector_imp_cBone_init with the incoming a1/a2 unchanged. */
Rel* std_vector_imp_cBone_ctor(Rel* r, int a1, int a2) { extern int std_vector_imp_cBone_init(Rel* r, int a1, int a2); /* merge_units */
    r->a = 0;
    r->b = 0;
    r->c = 0;
    std_vector_imp_cBone_init(r, a1, a2);
    return r;
}

#pragma push
#pragma cplusplus on
namespace GameObjectTypedConstructors {
extern "C" RelFlag* cArray_cBoneScale_ctor(RelFlag* r) {
    std_vector_imp_cBoneScale_ctor(&r->rel);
    r->flag = 1;
    return r;
}
}
#pragma pop
static inline void merge_flush_func_00393F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393F60 */

/* merge_units: begin func_00393FD0 */
#pragma push /* merge_units */
Rel* std_vector_imp_cBoneScale_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393FD0 */

/* merge_units: begin func_00393FF0 */
#pragma push /* merge_units */
#pragma opt_propagation off


Actor* cSKM_GOBJ_ctor_cObjectIdR(Actor* me, int* name)
{
    int z = 0;
    Sub2E50* s;
    Actor* self = me;
    cGOBJ_ctor(me, name, 2, &z);
    self->vt = ((char*)D_004DF740);
    cMan_ctor((struct Man*)self->x60);
    s = &self->x2E50;
    s->x0 = 0;
    cArray_cBoneScale_ctor(s->x4);
    s->x14 = 0;
    {
        SkelNode n;
        cBone_ctor_void(&n);
        cArray_cBone_ctor(s->x18, 0, &n);
        cBone_dtor(&n, -1);
    }
    s->x28 = 0;
    cBox_ctor_void(s->x30);
    {
        JointVec_393870 v;
        cVector_Get0001(&v);
        cVector_ctor_cVectorR(&s->x50, &v);
    }
    self->x2EB0 = 0xDEADBEEF;
    Anim_ctor(&self->x2EC0, &self->x2E50);
    Tail_ctor(&self->x2FE0, &self->x2E50);
    self->x2F = 1;
    self->x30 = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393FF0 */

/* merge_units: begin func_00394140 */
#pragma push /* merge_units */
extern int cParticle_GetEvent(int, int);

int cPARTICLE_GOBJ_GetEvent(int a0) {
    int a1, v0;
    int cond;

    a0 = *(int*)((char*)a0 + 100);
    cond = a0 == 0;
    v0 = 0;
    if (cond) goto L00394160;
    v0 = cParticle_GetEvent(a0, a1);
L00394160:;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00394140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394140 */

/* merge_units: begin func_00394170 */
#pragma push /* merge_units */
extern unsigned char cParticle_EventHappened(void* p);

/* Returns cParticle_EventHappened(self->unk64), or 0 when unk64 is null. */
int cPARTICLE_GOBJ_EventHappened(cVUM_GOBJ* self) {
    void* p = self->unk64;
    int result = 0;

    if (p != 0) {
        result = cParticle_EventHappened(p);
    }
    return result;
}
static inline void merge_flush_func_00394170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394170 */

/* merge_units: begin func_003941A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);


#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cParticle_dtor(...);                            
                         
extern unsigned char cTimerDisable_m_bEnable;
}
namespace GameObjectParticle { extern "C" int cGOBJ_Deactivate(...); }
#pragma opt_common_subs off
extern "C" void cPARTICLE_GOBJ_Deactivate(char * arg0, int arg1) {
    int temp_s2;

    temp_s2 = F_(arg0, 0x64, int);
    if (temp_s2 != 0) {
        {
            AllocGuard g;
        cParticle_dtor(temp_s2, -1);
        cMemMan_Deallocate(0, (void*)temp_s2, "gameobj.cc", 0x286);
        }
        F_(arg0, 0x64, int) = 0;
    }
    GameObjectParticle::cGOBJ_Deactivate(arg0, arg1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003941A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003941A0 */

/* merge_units: begin func_00394270 */
#pragma push /* merge_units */
#pragma cplusplus on

class Owner394270 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
};

struct OwnerData394270 {
    void* vt;
    char p4[0xC];
    char pos[0x40];
    unsigned char dirty;
};

struct Tracer394270 {
    char p[0x50];
    float width;
};

struct Self394270 {
    char p0[0x50];
    OwnerData394270* owner;
    char p54[0xC];
    int id;
    Tracer394270* tracer;
    char p68[4];
    float width;
};

extern "C" {
extern char D_004BC430[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);

Tracer394270* cParticle_ctor(void* p, int id, void* pos, float scale);
#if 0 /* merge_units */
void cGOBJ_Activate(Self394270* self, int arg);
#endif /* merge_units */

namespace mu_func_00394270 { extern "C" void cGOBJ_Activate(Self394270* self, int arg); } /* merge_units */
#define cGOBJ_Activate mu_func_00394270::cGOBJ_Activate /* merge_units */




}

extern "C" void cPARTICLE_GOBJ_Activate(Self394270* self, int arg)
{
    if (self->id != -1 && self->tracer == 0) {
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0x70, D_004BC430, 0x273);
        }
        if (p) {
            OwnerData394270* o = self->owner;
            if (o->dirty) ((Owner394270*)o)->Update();
            p = cParticle_ctor(p, self->id, o->pos, 1.0f);
        }
        self->tracer = (Tracer394270*)p;
        if (self->tracer) self->tracer->width = self->width;
    }
    cGOBJ_Activate(self, arg);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_Activate /* merge_units */
static inline void merge_flush_func_00394270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394270 */

/* merge_units: begin func_003943A0 */
#pragma push /* merge_units */
static inline void Q43(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec4_003943A0;
typedef struct ParticleBox {
    Vec4_003943A0 min;
    Vec4_003943A0 max;
} ParticleBox;
typedef struct ParticleObj {
    char pad[0x64];
    void *mdl;
    char pad68[8];
    float scale;
} ParticleObj;
extern ParticleBox *cParticle_GetBBox(void *);
extern signed char D_0053B4C0;
extern ParticleBox D_0053B4D0;
ParticleBox *cPARTICLE_GOBJ_GetBBox(ParticleObj *o)
{
    if (o->mdl != 0) {
    if (o->scale == 1.0f) return cParticle_GetBBox(o->mdl);
    if (!D_0053B4C0) {
        D_0053B4D0.min.x = 3.4028235e38f;
        D_0053B4D0.min.y = 3.4028235e38f;
        D_0053B4D0.min.z = 3.4028235e38f;
        D_0053B4D0.min.w = 1.0f;
        D_0053B4D0.max.x = -3.4028235e38f;
        D_0053B4D0.max.y = -3.4028235e38f;
        D_0053B4D0.max.z = -3.4028235e38f;
        D_0053B4D0.max.w = 1.0f;
        D_0053B4C0 = 1;
    }
    Q43(&D_0053B4D0.min, &cParticle_GetBBox(o->mdl)->min);
    D_0053B4D0.min.x = o->scale * cParticle_GetBBox(o->mdl)->min.x;
    D_0053B4D0.min.y = o->scale * cParticle_GetBBox(o->mdl)->min.y;
    Q43(&D_0053B4D0.max, &cParticle_GetBBox(o->mdl)->max); { void* xx = &D_0053B4D0.max; /* dead on purpose: retail keeps this addiu */ }
    D_0053B4D0.max.x = o->scale * cParticle_GetBBox(o->mdl)->max.x;
    D_0053B4D0.max.y = o->scale * cParticle_GetBBox(o->mdl)->max.y;
    return &D_0053B4D0;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003943A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003943A0 */

/* merge_units: begin func_00394520 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_classes.h"

/* Refresh the attached node (virtual update if flagged) and hand it on. */
typedef struct Node_394520 { void* vt; unsigned char pad[0xC]; unsigned char data[0x40]; unsigned char dirty; } Node_394520;
typedef struct Obj_394520 {
    unsigned char pad0[0x38]; int arg;
    unsigned char pad1[0x14]; Node_394520* node;
    unsigned char pad2[0x10]; int target;
} Obj_394520;
extern "C" void cParticle_Render(int target, int arg, void* data);

extern "C" void cPARTICLE_GOBJ_Render(Obj_394520* o)
{
    if (o->target != 0) {
        Node_394520* n = o->node;
        if (n->dirty)
            ((VSlots67*)n)->slot20();
        cParticle_Render(o->target, o->arg, n->data);
    }
}
static inline void merge_flush_func_00394520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394520 */

/* merge_units: begin func_00394590 */
#pragma push /* merge_units */
#pragma cplusplus on

class OwnerV394590 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
};

class SelfV394590 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Kill(int arg);
    virtual int IsDone();
};

struct Owner394590 {
    void* vt;
    char p4[0xC];
    char pos[0x40];
    unsigned char dirty;
};

struct Tracer394590 {
    char p0[0x1C];
    int active;
};

struct Self394590 {
    void* vt;
    char p4[8];
    unsigned int type;
    char p10[0x40];
    Owner394590* owner;
    char p54[0x10];
    Tracer394590* tracer;
    char p68[4];
    float age;
};

extern "C" {


#if 0 /* merge_units */
void cParticle_dtor(Tracer394590* t, int flag);
#endif /* merge_units */
namespace mu_func_00394590 { extern "C" void cParticle_dtor(Tracer394590* t, int flag); } /* merge_units */
#define cParticle_dtor mu_func_00394590::cParticle_dtor /* merge_units */




void cParticle_NextFrame(Tracer394590* t, void* pos, int z, float dt);
void nGobjManager_RemoveGOBJ(Self394590* self);
void cSystem_ActualScheduleDelete(Self394590* self, float t);
}

extern "C" void cPARTICLE_GOBJ_NextFrame(Self394590* self, float dt)
{
    if (self->tracer) {
        if (self->tracer->active) {
            Owner394590* o = self->owner;
            if (o->dirty) ((OwnerV394590*)o)->Update();
            cParticle_NextFrame(self->tracer, o->pos, 0, dt);
        } else if (((SelfV394590*)self)->IsDone()) {
            ((SelfV394590*)self)->Kill(-1);
            if (((self->type & 0xFF0000) >> 16) == 0xE7) {
                nGobjManager_RemoveGOBJ(self);
                cSystem_ActualScheduleDelete(self, 0.1f);
                Tracer394590* t = self->tracer;
                if (t) {
                    {
                        AllocGuard g;
                        cParticle_dtor(t, -1);
                        cMemMan_Deallocate(0, t, D_004BC430, 0x23A);
                    }
                    self->tracer = 0;
                }
            }
        }
        self->age += dt;
    }
}
#undef cParticle_dtor /* merge_units */
static inline void merge_flush_func_00394590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394590 */

/* merge_units: begin func_00394720 */
#pragma push /* merge_units */
extern char gParticleSystem[];
extern void cParticleSystem_RequestEffectLoad(void* list, int value, void* item);

/* Registers the object's +0x60 sub-object in the global list gParticleSystem. */
void cPARTICLE_GOBJ_Load(char* self, int* arg)
{
    cParticleSystem_RequestEffectLoad(gParticleSystem, *arg, self + 0x60);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00394720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394720 */

/* merge_units: begin func_00394740 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct ParticleSub {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void Method14(void* arg); /* +0x14 */
};

struct Object {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21();
    virtual void Method90(void* p, int n); /* +0x90 */
    char pad04[0x50 - 4];
    ParticleSub* sub;   /* +0x50 */
    char pad54[0x64 - 0x54];
    int unk64;  /* +0x64 */
    int unk68;
    int unk6C;  /* +0x6C */
};

/* Calls virtual +0x90(arg+0x10, 0), passes arg to the +0x50 object (virtual +0x14) and clears +0x64/+0x6C. */
extern "C" void cPARTICLE_GOBJ_Init(Object* self, char* arg)
{
    self->Method90(arg + 0x10, 0);
    self->sub->Method14(arg);
    self->unk64 = 0;
    self->unk6C = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00394740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394740 */

/* merge_units: begin func_003947A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resolve the attached animation data pointer, directly or via lookup. */
typedef struct Ref_3947A0 { int valid; unsigned char* data; } Ref_3947A0;
typedef struct Tab_3947A0 { int pad0; int count; int key; int pad1; int key2; } Tab_3947A0;
typedef struct Inner_3947A0 { Tab_3947A0* tab; } Inner_3947A0;
typedef struct Res_3947A0 { int pad0; Inner_3947A0* inner; } Res_3947A0;
class Obj_3947A0 {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual Res_3947A0* resolve();
    unsigned char pad[0x64];
    Ref_3947A0* ref;
};

extern "C" {
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(Tab_3947A0* t, int* key);
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(Tab_3947A0* t, int* key);
}

static inline unsigned char Valid_3947A0(Ref_3947A0* r) { return r->valid != 0; }

extern "C" int cVUM_GOBJ_GetBBox(Obj_3947A0* o)
{
    int r = 0;
    Ref_3947A0* ref = o->ref;
    if (ref != 0 && Valid_3947A0(ref)) {
        r = (int)(ref->data + 0x30);
    } else {
        Res_3947A0* res = o->resolve();
        if (res != 0) {
            Tab_3947A0* t = res->inner->tab;
            int v;
            if (t->count > 0) {
                int k = t->key;
                v = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(t, &k);
            } else {
                int k = t->key2;
                v = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(t, &k);
            }
            r = v;
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003947A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003947A0 */

/* merge_units: begin func_00394850 */
#pragma push /* merge_units */
extern void cGOBJ_CreateXform(void* self, float* m, int a, int b);
extern void cGOBJ_DestroyXform(void* self);

void cVUM_GOBJ_CreateXform(void* self, float* m, int a, int b)
{
    int r = m[0] == 1.0f && m[1] == 0.0f && m[2] == 0.0f && m[3] == 0.0f &&
            m[4] == 0.0f && m[5] == 1.0f && m[6] == 0.0f && m[7] == 0.0f &&
            m[8] == 0.0f && m[9] == 0.0f && m[10] == 1.0f && m[11] == 0.0f &&
            m[12] == 0.0f && m[13] == 0.0f && m[14] == 0.0f && m[15] == 1.0f;
    if (!r) cGOBJ_CreateXform(self, m, a, b);
    else cGOBJ_DestroyXform(self);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00394850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394850 */

/* merge_units: begin func_00394AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vc_copy.h"
#pragma inline_depth(8)
#pragma opt_propagation off
#pragma opt_rebuildconditionals off

class cVector {
public:
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { __int128 t; cVector* d = this; const cVector* s = &o; void* xx = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    cVector& operator=(const cVector& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    cVector& Asg(const cVector& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
} __attribute__((aligned(16)));

class cMatrix { public: cVector m[4]; };
class cBox {
public:
    cVector min;
    cVector max;
    cBox(const cVector& a, const cVector& b) : min(a), max(b) {}
};

static inline int VEq(const cVector* a, const cVector* b) {
    int k, fl;
    unsigned char r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf3, vf1, vf2
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline bool operator!=(const cVector& a, const cVector& b) { return !VEq(&a, &b); }

static inline cVector operator*(const cMatrix& m, const cVector& v) {
    cVector r = v;
    cVector* p = &r;
    const cMatrix* mm = &m;
    asm {
        lqc2 vf8, 0(p)
        lqc2 vf4, 0x0(mm)
        lqc2 vf5, 0x10(mm)
        lqc2 vf6, 0x20(mm)
        lqc2 vf7, 0x30(mm)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0(p)
    }
    return *p;
}

static inline cVector K0_0(const cMatrix& m, const cVector& v) { cVector r = v; cVector* p = &r; const cMatrix* mm = &m; asm { lqc2 vf8, 0(p); lqc2 vf4, 0x0(mm); lqc2 vf5, 0x10(mm); lqc2 vf6, 0x20(mm); lqc2 vf7, 0x30(mm); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0(p) } return *p; }
static inline cVector J0_0(const cMatrix& m, const cVector& v) { cVector r = v; cVector* p = &r; const cMatrix* mm = &m; asm { lqc2 vf8, 0(p); lqc2 vf4, 0x0(mm); lqc2 vf5, 0x10(mm); lqc2 vf6, 0x20(mm); lqc2 vf7, 0x30(mm); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0(p) } return *p; }
static inline cVector K0_1(const cMatrix& m, const cVector& v) { return K0_0(m, v); }
static inline cVector K0_2(const cMatrix& m, const cVector& v) { return K0_1(m, v); }
static inline cVector K0_3(const cMatrix& m, const cVector& v) { return K0_2(m, v); }
class cParent {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char p4[0xC];
    cMatrix mtx;
    unsigned char dirty;
    cMatrix* GetMatrix() { if (dirty) Update(); return &mtx; }
};

struct cModelInfo { char p0[0x30]; cVector bmin; cVector bmax; };
struct cVU1Model {
    void* data;
    cModelInfo* info;
    char p8[0x1C];
    unsigned int flags;
    int IsLoaded() { if (data) return 1; else return 0; }
};

struct cVUM_GOBJ_00394AD0 {
    char p0[0x38];
    unsigned int x38;
    char p3C[0x14];
    cParent* parent;
    char p54[0x14];
    cVU1Model* mModel;
    char p6C[0x184];
    unsigned char isLit;
    unsigned char isShadowed;
};

extern "C" {
extern unsigned int g_DrawMode;
namespace GameObjectLightBox { extern "C" cVector D_00535D40, D_00535D50; }
extern unsigned char D_00535D60;
extern unsigned char D_00535D61;
extern char gShadowMan[];
void cShadowMan_PreRenderReceiver(void* r, cVUM_GOBJ_00394AD0* o);
void cVU1Model_Render(cVU1Model* m, unsigned int a, cMatrix* mtx);
}

static inline void SetLightBox(const cVector& bmin, const cVector& bmax) {
    using GameObjectLightBox::D_00535D40;
    using GameObjectLightBox::D_00535D50;
    if (D_00535D40 != bmin || D_00535D50 != bmax) {
        D_00535D40 = bmin;
        D_00535D50.Asg(bmax);
        D_00535D61 = 1;
        D_00535D60 = 0;
    }
}

extern "C" void cVUM_GOBJ_Render(cVUM_GOBJ_00394AD0* self)
{
    if (self->mModel->IsLoaded()) {
        unsigned int resCtxt = g_DrawMode;
        unsigned int setCtxt = resCtxt;
        cMatrix* pMat = 0;
        if (self->parent) {
            pMat = self->parent->GetMatrix();
            if (self->isLit) {
                cVector& bmin = self->mModel->info->bmin;
                cVector& bmax = (&bmin)[1];
                cBox wbox(K0_1(*pMat, bmin), J0_0(*pMat, bmax));
                SetLightBox(wbox.min, wbox.max);
            }
            if (self->isShadowed && (self->mModel->flags & 0x60))
                cShadowMan_PreRenderReceiver(gShadowMan, self);
        } else {
            if (self->isLit) {
                cVector& bmin = self->mModel->info->bmin;
                SetLightBox(bmin, (&bmin)[1]);
            }
            if (self->isShadowed && (self->mModel->flags & 0x60))
                cShadowMan_PreRenderReceiver(gShadowMan, self);
        }
        if (!self->isLit) setCtxt &= ~0x10;
        if (!self->isShadowed) setCtxt &= ~0x60;
        g_DrawMode = setCtxt;
        cVU1Model_Render(self->mModel, self->x38, pMat);
        g_DrawMode = resCtxt;
    }
}
static inline void merge_flush_func_00394AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394AD0 */

/* merge_units: begin func_00394EE0 */
#pragma push /* merge_units */
typedef struct Res394EE0 { unsigned int flags; char data[0x90]; unsigned char b94; } Res394EE0;
typedef struct Hog394EE0 { int x0; char data[0x94]; char* name; } Hog394EE0;
typedef struct ModelInfo394EE0 { int x0; unsigned int flags; } ModelInfo394EE0;
typedef struct Model394EE0 { int loaded; ModelInfo394EE0* info; char p8[0x20]; int x28; } Model394EE0;

typedef struct Obj394EE0 {
    char p0[0x2C];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char p2F[0x31];
    int x60;
    int x64;
    Model394EE0* model;
    int p6C;
    void* col;
    char x74[0x16C];
    Res394EE0* res;
    Hog394EE0* h1E4;
    Hog394EE0* h1E8;
    Hog394EE0* h1EC;
    unsigned char b1F0;
    unsigned char b1F1;
    unsigned char b1F2;
} Obj394EE0;

extern void* GetFileStreamMan(void);
#if 0 /* merge_units */
extern void cFileStreamMan_IsStreamRequestDone(void* mgr, Res394EE0* r);
#endif /* merge_units */
void cFileStreamMan_IsStreamRequestDone(void*, void*); /* merge_units */




#if 0 /* merge_units */
extern int cFileMan_Read_void(Res394EE0* r);
#endif /* merge_units */
int cFileMan_Read_void(void*); /* merge_units */




extern void cHogFile_Open(void* ctx, void* data, int size, int z);
extern int String_CompareNoCase(const char* a, const char* b);
#if 0 /* merge_units */
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog394EE0* h, void* data, void* ctx, int z);
#endif /* merge_units */
void cFileMan_EncodeFilename_charP_cHogFileR_bool(void*, void*, void*, int); /* merge_units */




#if 0 /* merge_units */
extern void cVU1Model_Load(Model394EE0* m, Hog394EE0* a, Hog394EE0* b);
#endif /* merge_units */
void cVU1Model_Load(void*, void*, void*); /* merge_units */




#if 0 /* merge_units */
extern void cCollisionModelMaster_Load(void* c, Hog394EE0* h);
#endif /* merge_units */
void cCollisionModelMaster_Load(void*, void*); /* merge_units */




#if 0 /* merge_units */
extern void cGOBJ_Deactivate(Obj394EE0* o, int arg);
#endif /* merge_units */




extern void cVU1Model_Unload(Model394EE0* m);
extern void* g_TextureMgr;
extern void cTexMan_RemoveTextureHOG(void* mgr, Hog394EE0* h);
extern void cCollisionModelMaster_UnLoad(void* c);

static inline void LoadCol(void* c, Hog394EE0* h) { extern void cCollisionModelMaster_Load(void* c, Hog394EE0* h); /* merge_units */ if (c) cCollisionModelMaster_Load(c, h); }
static inline unsigned char Model_IsLoaded(Model394EE0* m) { return m->loaded != 0; }

void cVUM_GOBJ_Deactivate(Obj394EE0* o, int arg)
{ extern int cFileMan_Read_void(Res394EE0* r); extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog394EE0* h, void* data, void* ctx, int z); extern void cGOBJ_Deactivate(Obj394EE0* o, int arg); /* merge_units */
    Res394EE0* r = o->res;
    if (r->flags & 4) {
        if (r->b94 && Model_IsLoaded(o->model) && o->model->x28 == 0) {
            cVU1Model_Unload(o->model);
            if (!o->b1F2 && String_CompareNoCase(o->h1E4->name, o->h1E8->name) == 0)
                cTexMan_RemoveTextureHOG(g_TextureMgr, o->h1E4);
            if (o->col) cCollisionModelMaster_UnLoad(o->col);
            o->b2E = 1;
            if (o->b1F2 && o->x64 == 0) {
                Res394EE0* r2 = o->res;
                cHogFile_Open(o->x74, r2->data, cFileMan_Read_void(r2), 0);
                cFileMan_EncodeFilename_charP_cHogFileR_bool(o->h1E4, o->h1E4->data, o->x74, 0);
                cTexMan_RemoveTextureHOG(g_TextureMgr, o->h1E4);
            }
        }
        if (o->x60 && !Model_IsLoaded(o->model)) o->b2E = 1;
    } else {
        o->b2E = 0;
    }
    o->b2C = 0;
    cGOBJ_Deactivate(o, arg);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00394EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00394EE0 */

/* merge_units: begin func_00395050 */
#pragma push /* merge_units */
typedef struct Res395050 { unsigned int flags; char data[0x90]; unsigned char b94; } Res395050;
typedef struct Hog395050 { int x0; char data[0x94]; char* name; } Hog395050;
typedef struct ModelInfo395050 { int x0; unsigned int flags; } ModelInfo395050;
typedef struct Model395050 { int loaded; ModelInfo395050* info; char p8[0x20]; int x28; } Model395050;

typedef struct Obj395050 {
    char p0[0x2C];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char p2F[0x31];
    int x60;
    int x64;
    Model395050* model;
    int p6C;
    void* col;
    char x74[0x16C];
    Res395050* res;
    Hog395050* h1E4;
    Hog395050* h1E8;
    Hog395050* h1EC;
    unsigned char b1F0;
    unsigned char b1F1;
    unsigned char b1F2;
} Obj395050;
#if 0 /* merge_units */
extern void cFileStreamMan_IsStreamRequestDone(void* mgr, Res395050* r);
#endif /* merge_units */






#if 0 /* merge_units */
extern int cFileMan_Read_void(Res395050* r);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog395050* h, void* data, void* ctx, int z);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cVU1Model_Load(Model395050* m, Hog395050* a, Hog395050* b);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cCollisionModelMaster_Load(void* c, Hog395050* h);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cGOBJ_Activate(Obj395050* o, int arg);
#endif /* merge_units */





static inline void LoadCol_00395050(void* c, Hog395050* h) { extern void cCollisionModelMaster_Load(void* c, Hog395050* h); /* merge_units */ if (c) cCollisionModelMaster_Load(c, h); }
static inline unsigned char Model_IsLoaded_00395050(Model395050* m) { return m->loaded != 0; }

void cVUM_GOBJ_Activate(Obj395050* o, int arg)
{ extern void cFileStreamMan_IsStreamRequestDone(void* mgr, Res395050* r); extern int cFileMan_Read_void(Res395050* r); extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog395050* h, void* data, void* ctx, int z); extern void cVU1Model_Load(Model395050* m, Hog395050* a, Hog395050* b); extern void cGOBJ_Activate(Obj395050* o, int arg); /* merge_units */
    Res395050* r = o->res;
    if (r->flags & 4) {
        if (!Model_IsLoaded_00395050(o->model)) {
            cFileStreamMan_IsStreamRequestDone(GetFileStreamMan(), r);
            r = o->res;
            cHogFile_Open(o->x74, r->data, cFileMan_Read_void(r), 0);
            if (String_CompareNoCase(o->h1E4->name, o->h1E8->name) == 0)
                cFileMan_EncodeFilename_charP_cHogFileR_bool(o->h1E4, o->h1E4->data, o->x74, 0);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(o->h1E8, o->h1E8->data, o->x74, 0);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(o->h1EC, o->h1EC->data, o->x74, 0);
            cVU1Model_Load(o->model, o->h1E8, o->h1E4);
            LoadCol_00395050(o->col, o->h1EC);
            if (o->model->info->flags & 0x10) {
                o->b1F0 = 0;
                o->b1F1 = 0;
            }
        }
    }
    o->b2E = 0;
    o->b2C = 1;
    cGOBJ_Activate(o, arg);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00395050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00395050 */

/* merge_units: begin func_003951A0 */
#pragma push /* merge_units */
void cVUM_GOBJ_NextFrame(void) {
}
static inline void merge_flush_func_003951A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003951A0 */

/* merge_units: begin func_003951B0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Res3951B0 {
    unsigned int flags;
    char path[0x80];
    short x84;
    int x88;
    int x8C;
    int x90;
    unsigned char b94;
    char* name;
};
struct ModelInfo3951B0 { int x0; unsigned int flags; };
struct Model3951B0 { int loaded; ModelInfo3951B0* info; };

struct Obj3951B0 {
    char p0[0x60];
    struct Obj3951B0* x60;
    int x64;
    Model3951B0* model;
    int p6C;
    void* col;
    char x74[0x16C];
    Res3951B0* res;
    Res3951B0* h1E4;
    Res3951B0* h1E8;
    Res3951B0* h1EC;
    unsigned char b1F0;
    unsigned char b1F1;
    unsigned char b1F2;
};

struct Desc3951B0 {
    Res3951B0* res;
    Res3951B0* res2;
    Obj3951B0* tmpl;
    int xC;
    char* name;
};

extern "C" {
extern char D_004BC440[];
extern char D_004BC448[];
extern char D_004BC450[];
#if 0 /* merge_units */
void cVUM_GOBJ_CreateModelData(Obj3951B0* self, int x);
#endif /* merge_units */
struct S_395530; /* merge_units */
void cVUM_GOBJ_CreateModelData(S_395530* self_, S_395530* other_); /* merge_units */
namespace mu_func_003951B0 { extern "C" void cVUM_GOBJ_CreateModelData(Obj3951B0* self, int x); } /* merge_units */
#define cVUM_GOBJ_CreateModelData mu_func_003951B0::cVUM_GOBJ_CreateModelData /* merge_units */



void Libc_Strcpy(char* d, const char* s);
char* strchr(const char* s, int c);
void cFileMan_EncodeFilename_charP_cFileManR(Res3951B0* h, char* path, Res3951B0* r);
int String_CompareNoCase(const char* a, const char* b);
#if 0 /* merge_units */
int cFileMan_Read_void(Res3951B0* r);
#endif /* merge_units */
namespace mu_func_003951B0 { extern "C" int cFileMan_Read_void(Res3951B0* r); } /* merge_units */
#define cFileMan_Read_void mu_func_003951B0::cFileMan_Read_void /* merge_units */





void cHogFile_Open(void* ctx, void* data, int size, int z);
#if 0 /* merge_units */
void cFileMan_EncodeFilename_charP_cHogFileR_bool(Res3951B0* h, void* data, void* ctx, int z);
#endif /* merge_units */
namespace mu_func_003951B0 { extern "C" void cFileMan_EncodeFilename_charP_cHogFileR_bool(Res3951B0* h, void* data, void* ctx, int z); } /* merge_units */
#define cFileMan_EncodeFilename_charP_cHogFileR_bool mu_func_003951B0::cFileMan_EncodeFilename_charP_cHogFileR_bool /* merge_units */





#if 0 /* merge_units */
void cVU1Model_Load(Model3951B0* m, Res3951B0* a, Res3951B0* b);
#endif /* merge_units */
namespace mu_func_003951B0 { extern "C" void cVU1Model_Load(Model3951B0* m, Res3951B0* a, Res3951B0* b); } /* merge_units */
#define cVU1Model_Load mu_func_003951B0::cVU1Model_Load /* merge_units */





#if 0 /* merge_units */
void cCollisionModelMaster_Load(void* c, Res3951B0* h);
#endif /* merge_units */
namespace mu_func_003951B0 { extern "C" void cCollisionModelMaster_Load(void* c, Res3951B0* h); } /* merge_units */
#define cCollisionModelMaster_Load mu_func_003951B0::cCollisionModelMaster_Load /* merge_units */





}

static inline void LoadCol_003951B0(void* c, Res3951B0* h) { if (c) cCollisionModelMaster_Load(c, h); }

extern "C" void cVUM_GOBJ_Load(Obj3951B0* self, Desc3951B0* d)
{
    char buf[0x70];
    if (d->name) self->b1F2 = 1; else self->b1F2 = 0;
    Obj3951B0* t = d->tmpl;
    if (t) {
        self->x60 = t;
        self->x64 = t->x64;
        self->model = t->model;
        self->col = t->col;
        self->res = t->res;
        self->h1E4 = t->h1E4;
        self->h1E8 = t->h1E8;
        self->h1EC = t->h1EC;
        self->x64 = d->xC;
        return;
    }
    cVUM_GOBJ_CreateModelData(self, d->xC);
    if (!d->xC) *self->res = *d->res;
    char* base = d->res->path;
    if (d->name) Libc_Strcpy(buf, d->name); else Libc_Strcpy(buf, base);
    Libc_Strcpy(strchr(buf, '.'), D_004BC440);
    cFileMan_EncodeFilename_charP_cFileManR(self->h1E8, buf, self->res);
    if (d->name) Libc_Strcpy(buf, d->name); else Libc_Strcpy(buf, base);
    Libc_Strcpy(strchr(buf, '.'), D_004BC448);
    cFileMan_EncodeFilename_charP_cFileManR(self->h1EC, buf, self->res);
    if (String_CompareNoCase(d->res2->name, d->res->name) == 0) {
        Libc_Strcpy(buf, base);
        Libc_Strcpy(strchr(buf, '.'), D_004BC450);
        cFileMan_EncodeFilename_charP_cFileManR(self->h1E4, buf, self->res);
    } else {
        *self->h1E4 = *d->res2;
    }
    Res3951B0* r = self->res;
    if (!(r->flags & 4)) {
        cHogFile_Open(self->x74, r->path, cFileMan_Read_void(r), 0);
        if (String_CompareNoCase(self->h1E4->name, self->h1E8->name) == 0)
            cFileMan_EncodeFilename_charP_cHogFileR_bool(self->h1E4, self->h1E4->path, self->x74, 0);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(self->h1E8, self->h1E8->path, self->x74, 0);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(self->h1EC, self->h1EC->path, self->x74, 0);
        cVU1Model_Load(self->model, self->h1E8, self->h1E4);
        LoadCol_003951B0(self->col, self->h1EC);
        if (self->model->info->flags & 0x10) {
            self->b1F0 = 0;
            self->b1F1 = 0;
        }
    }
}
#undef cVUM_GOBJ_CreateModelData /* merge_units */
#undef cFileMan_Read_void /* merge_units */
#undef cFileMan_EncodeFilename_charP_cHogFileR_bool /* merge_units */
#undef cVU1Model_Load /* merge_units */
#undef cCollisionModelMaster_Load /* merge_units */
static inline void merge_flush_func_003951B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003951B0 */

/* merge_units: begin func_00395530 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop


#pragma cplusplus on
#pragma peephole off
#pragma opt_propagation off
static inline void K_395530(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
struct V4_395530 {
    float x, y, z, w;
    V4_395530() {}
    /* split lq / sq: retail schedules the dest addiu and the next block between them */
    V4_395530(const V4_395530& o) {
        V4_395530* d = this; const V4_395530* s = &o; __int128 t;
        __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory");
    }
} __attribute__((aligned(16)));
extern "C" {
extern char D_004BC530[];
void* cVU1Model_ctor(void* p);
void* cFileMan_ctor_void(void* p);
}
inline void* operator new(unsigned int, void* p) { return p; }
static inline const V4_395530& IdentR_395530(void) { V4_395530 l0; V4_395530* q1 = &l0; asm { sqc2 vf0, 0x0(q1) } return l0; }
struct Coll_395530 {
    int i0;
    unsigned char b4;
    char pad5[0xB];
    float f10;
    char pad14[0xC];
    V4_395530 v20;
    Coll_395530() { i0 = 0; b4 = 1; Init(IdentR_395530()); }
    void Init(V4_395530 o) { f10 = 0.0f; void* xx = &v20; /* dead on purpose */ V4_395530* d = &v20; V4_395530* s = &o; K_395530(d, s); }
};
struct S_395530 {
    char pad0[0x60];
    int i60;
    void* i64;
    void* p68;
    char pad6c[4];
    Coll_395530* p70;
    char pad74[0x1E0 - 0x74];
    void* p1E0;
    void* p1E4;
    void* p1E8;
    void* p1EC;
};
static inline void* NewA_395530(int line)
{
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, 0x9C, D_004BC430, line);
    }
    if (p) p = cFileMan_ctor_void(p);
    return p;
}
extern "C" void cVUM_GOBJ_CreateModelData(S_395530* self_, S_395530* other_)
{
    S_395530* self = self_;
    S_395530* other = other_;
    void* p;
    self_->i60 = 0;
    self_->i64 = other;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, 0x30, D_004BC430, 0x99);
    }
    if (p) p = cVU1Model_ctor(p);
    self->p68 = p;
    if (self->p70 == 0) {
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0x30, D_004BC530, 0x4FD);
        }
        p = new (p) Coll_395530;
        self->p70 = (Coll_395530*)p;
    }
    self->p1E4 = NewA_395530(0x9C);
    self->p1E8 = NewA_395530(0x9D);
    self->p1EC = NewA_395530(0x9E);
    if (other == 0) {
        self->p1E0 = NewA_395530(0xA3);
    } else {
        self->p1E0 = other->p1E0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00395530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00395530 */

/* merge_units: begin func_00395910 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
struct S00395910 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual int Set(void* a, int b); /* +0x90 */
    char p04[0x64];
    int f68;
    int p6C;
    int f70;
    char p74[0x1E0 - 0x74];
    int f1E0;
    int f1E4;
    int f1E8;
    int f1EC;
    char p1F0[2];
    unsigned char f1F2;
    unsigned char f1F3;
};
extern "C" char cMatrix_sUnitMatrix[];
extern "C" int cVUM_GOBJ_Init(S00395910* p) {
    p->f68 = 0;
    p->f70 = 0;
    p->f1E0 = 0;
    p->f1E8 = 0;
    p->f1E4 = 0;
    p->f1EC = 0;
    p->f1F2 = 0;
    p->f1F3 = 0;
    return p->Set(cMatrix_sUnitMatrix, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00395910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00395910 */

/* merge_units: begin func_00395950 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char cVUM_GOBJ_vtable[];
void* cGOBJ_dtor(void* self, short flag);
void* cHogFile_dtor(void* p, short flag);
void* cFileMan_dtor(void* p, short flag);
void cVU1Model_dtor(void* p, int flag);
void cCollisionModelMaster_UnLoad(void* p);


void operator_delete(void* p);
}
static inline void DelA_00395950(void* p, int line) { AllocGuard g; cFileMan_dtor(p, -1); cMemMan_Deallocate(0, p, D_004BC430, line); }
static inline void DelB_00395950(void* p, int line) { AllocGuard g; cVU1Model_dtor(p, -1); cMemMan_Deallocate(0, p, D_004BC430, line); }
struct S_00395950 {
    void* vt; char pad4[0x5C]; int i60; int i64; void* p68; char pad6c[4]; void* p70; char m74[0x1E0 - 0x74];
    void* p1E0; void* p1E4; void* p1E8; void* p1EC; char pad1f0[2]; unsigned char b1F2;
};
extern "C" S_00395950* cVUM_GOBJ_dtor(S_00395950* self, short flag)
{
    if (self) {
        self->vt = cVUM_GOBJ_vtable;
        if (self->i64 == 0 && self->b1F2) {
            DelA_00395950(self->p1E0, 0x3B);
            self->p1E0 = 0;
        } else if (self->i64) {
            self->p1E0 = 0;
        }
        if (self->i60 == 0) {
            DelB_00395950(self->p68, 0x44);
            { void* q = self->p70; if (q) { { AllocGuard g; if (q) cCollisionModelMaster_UnLoad(q); cMemMan_Deallocate(0, q, "collision.hh", 0x506); } self->p70 = 0; } }
            if (self->p1E0) DelA_00395950(self->p1E0, 0x49);
            DelA_00395950(self->p1E8, 0x4B);
            DelA_00395950(self->p1E4, 0x4C);
            DelA_00395950(self->p1EC, 0x4D);
        }
        self->p68 = 0;
        self->p1E0 = 0;
        self->p1E8 = 0;
        self->p1E4 = 0;
        self->p1EC = 0;
        cHogFile_dtor(self->m74, -1);
        {
            void** h = (void**)((char*)self + 0x6C);
            if (h) { if (self->p70) cCollisionModelMaster_UnLoad(self->p70); }
        }
        cGOBJ_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00395950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00395950 */

/* merge_units: begin func_00395DD0 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 * cVUM_GOBJ constructors.
 */


#if 0 /* merge_units */
extern cGOBJ* cGOBJ_ctor(cGOBJ* self, int* desc, int a2, int* a3);
#endif /* merge_units */



extern int cHogFile_ctor(int* p);

cVUM_GOBJ* cVUM_GOBJ_ctor_cObjectIdR_cSubclassIdR(cVUM_GOBJ* self, int* desc, int* a2) { extern cGOBJ* cGOBJ_ctor(cGOBJ* self, int* desc, int a2, int* a3); /* merge_units */
    cGOBJ_ctor(&self->base, desc, 1, a2);
    self->base.vtable = cVUM_GOBJ_vtable;
    self->self = self;
    self->unk70 = 0;
    cHogFile_ctor(&self->unk74);
    self->unk1F0 = 1;
    self->unk1F1 = 1;
    self->unk1F2 = 0;
    self->unk1F3 = 0;
    self->base.unk2F = 1;
    return self;
}

/* Same as cVUM_GOBJ_ctor_cObjectIdR_cSubclassIdR with a zero third constructor argument; desc is passed through. */
cVUM_GOBJ* cVUM_GOBJ_ctor_cObjectIdR(cVUM_GOBJ* self, int* desc) { extern cGOBJ* cGOBJ_ctor(cGOBJ* self, int* desc, int a2, int* a3); /* merge_units */
    int zero = 0;

    cGOBJ_ctor(&self->base, desc, 1, &zero);
    self->base.vtable = cVUM_GOBJ_vtable;
    self->self = self;
    self->unk70 = 0;
    cHogFile_ctor(&self->unk74);
    self->unk1F0 = 1;
    self->unk1F1 = 1;
    self->unk1F2 = 0;
    self->unk1F3 = 0;
    self->base.unk2F = 1;
    return self;
}
static inline void merge_flush_func_00395DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00395DD0 */

/* merge_units: begin func_00395EB0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_destroy_dtor.h"
#pragma pop

#pragma cplusplus on

struct SkelNode395EB0 { char p[0x1D0]; };
struct V395EB0 { unsigned int cap; unsigned int count; SkelNode395EB0* data; };
extern "C" {
extern char D_004BC460[];
extern char D_004BC510[];
void cBone_ctor_cBoneR(SkelNode395EB0* d, const SkelNode395EB0* s);
}

extern "C" int std_vector_imp_cBone_init(V395EB0* v, unsigned int n, const SkelNode395EB0* val)
{
    if (n) {
        if (n > 0x34F72) {
            Libc_Fprintf(_impure_ptr->stream, D_004BC460);
            Libc_Abort();
        }
        SkelNode395EB0** pd = &v->data;
        *pd = (SkelNode395EB0*)TStr_Alloc(n * sizeof(SkelNode395EB0), D_004BC510, 0x5C);
        v->cap = n;
        SkelNode395EB0* p = v->data;
        SkelNode395EB0* e = p + n;
        for (; p < e; p++) {
            if (p) cBone_ctor_cBoneR(p, val);
            v->count++;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00395EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00395EB0 */

/* merge_units: begin func_00396000 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" {
char D_004BC500[] = "allocator.hh";
}
namespace GameObjectTypedDestructors {
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cBone_dtor, std_vector_deleter_cBoneScale_clear, D_004BC500)
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00396000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396000 */

/* merge_units: begin func_003960F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" { char D_004BC4F0[] = "allocator.hh"; }
namespace GameObjectTypedDestructors {
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cSkaPlaybackItem_dtor, std_vector_deleter_cBone_clear, D_004BC4F0)
}
static inline void merge_flush_func_003960F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003960F0 */

/* merge_units: begin func_003961E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_release_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop



#pragma cplusplus on

/* Destroy a vector through its allocator, optionally delete. */
extern "C" {
char D_004BC4E0[] = "allocator.hh";
}
namespace GameObjectTypedDestructors {
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaAnimAnchorListEntry_dtor, std_vector_deleter_cSkaAnimAnchorListEntry_clear, opDelete_cSkaAnimAnchorListEntryP_int_bool_charP_etc, D_004BC4E0)
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003961E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003961E0 */

/* merge_units: begin func_00396260 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
extern "C" void* cSkaAnimAnchor_dtor(void* self, short deleteFlag); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
void* cSkaAnimAnchor_dtor(void* self, short flags);


void opDelete_cSkaAnimAnchorListEntryP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_cSkaAnimAnchorListEntryP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            cSkaAnimAnchor_dtor((char*)allocation + 16, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00396260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396260 */

/* merge_units: begin func_00396340 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
typedef struct AnchorNode_3963B0 { unsigned char pad[0xB0]; struct AnchorNode_3963B0* owner; int children; } AnchorNode_3963B0;
extern "C" AnchorNode_3963B0* cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor(AnchorNode_3963B0* self, short deleteFlag); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on

/* Deleting destructor: member cleanup, then base destructor. */
extern "C" void operator_delete(void* allocation);


extern "C" void cSkaAnimAnchor_TreeNode_DetachChildren(void* self);
#if 0 /* merge_units */
extern "C" void* cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor(void* self, short deleteFlag);
#endif /* merge_units */
extern "C" AnchorNode_3963B0* cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor(AnchorNode_3963B0* self, short deleteFlag); /* merge_units */
namespace mu_func_00396340 { extern "C" void* cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor(void* self, short deleteFlag); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor mu_func_00396340::cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor /* merge_units */




extern "C" void* cSkaAnimAnchor_dtor(void* self, short deleteFlag)
{
    if (self) {
        if (self) {
            cSkaAnimAnchor_TreeNode_DetachParent((struct Root*)self);
            cSkaAnimAnchor_TreeNode_DetachChildren(self);
            cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor /* merge_units */
static inline void merge_flush_func_00396340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396340 */

/* merge_units: begin func_003963B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: unlink from the owner, orphan all children, free the list. */


extern "C" {
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(It_3963B0* out, void* vec);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(It_3963B0* out, void* vec);
bool cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(It_3963B0* a, It_3963B0* b);
AnchorNode_3963B0** cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(It_3963B0* it);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(It_3963B0* it);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Clear(PtrVec* vec);
void* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor(void* vec, short deleteFlag);


}

extern "C" AnchorNode_3963B0* cTreeNode_cSkaAnimAnchor_TreeNodeData_dtor(AnchorNode_3963B0* self, short deleteFlag)
{
    if (self) {
        AnchorNode_3963B0* me = self;
        It_3963B0 it;
        It_3963B0 end;
        if (self->owner) {
            cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved((PtrVec_393600*)&self->owner->children, (int*)&me);
            me->owner = 0;
        }
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(&it, &self->children);
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(&end, &self->children);
        for (; cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(&it, &end); cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(&it))
            (*cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(&it))->owner = 0;
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Clear((PtrVec*)&self->children);
        {
            void* v = &self->children;
            if (v)
                std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor(v, -1);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003963B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003963B0 */

/* merge_units: begin func_003964A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor)
static inline void merge_flush_func_003964A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003964A0 */

/* merge_units: begin func_00396590 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_00396590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396590 */

/* merge_units: begin func_003965A0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct G1Vec { void** data; int count; } G1Vec;
extern void* std_vector_pod_int_data(G1Vec* v);
#pragma cplusplus on
namespace AnchorChildParent { extern "C" void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(void* p); }
typedef struct G1Obj { char pad[0xB4]; G1Vec v; } G1Obj;
#pragma opt_loop_invariants off
extern "C" void cSkaAnimAnchor_TreeNode_DetachChildren(void* self)
{
    G1Obj* o = (G1Obj*)self;
    while (o->v.count != 0) {
        G1Vec* v = &o->v;
        void* e = ((void**)*(void**)std_vector_pod_int_data(v))[v->count - 1];
        if (AnchorChildParent::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(e) == o)
            cSkaAnimAnchor_TreeNode_DetachParent((struct Root*)e);
    }
}
#pragma opt_loop_invariants reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003965A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003965A0 */

/* merge_units: begin func_00396620 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: destroy all elements, then the base. */
typedef struct Iter_396620 { int w[8]; } Iter_396620;
typedef struct Arr_396620 { unsigned char pad[0x14]; int count; } Arr_396620;

extern "C" {
void std_deque_deleter_common_cSkaSystem_Request_make_iterator(Iter_396620* out, Arr_396620* a, int index);
#if 0 /* merge_units */
void std_deque_deleter_cSkaSystem_Request_destroy(Arr_396620* a, Iter_396620* first, Iter_396620* last);
#endif /* merge_units */
struct It_397170; /* merge_units */
void std_deque_deleter_cSkaSystem_Request_destroy(void* self, It_397170* first, It_397170* last); /* merge_units */
namespace mu_func_00396620 { extern "C" void std_deque_deleter_cSkaSystem_Request_destroy(Arr_396620* a, Iter_396620* first, Iter_396620* last); } /* merge_units */
#define std_deque_deleter_cSkaSystem_Request_destroy mu_func_00396620::std_deque_deleter_cSkaSystem_Request_destroy /* merge_units */

#if 0 /* merge_units */
void* std_deque_deleter_common_cSkaSystem_Request_dtor(Arr_396620* a, short deleteFlag);
#endif /* merge_units */
struct Ring3966B0; /* merge_units */
Ring3966B0* std_deque_deleter_common_cSkaSystem_Request_dtor(Ring3966B0* self, short flag); /* merge_units */
namespace mu_func_00396620 { extern "C" void* std_deque_deleter_common_cSkaSystem_Request_dtor(Arr_396620* a, short deleteFlag); } /* merge_units */
#define std_deque_deleter_common_cSkaSystem_Request_dtor mu_func_00396620::std_deque_deleter_common_cSkaSystem_Request_dtor /* merge_units */


void operator_delete(void* allocation);
}

namespace GameObjectTypedDestructors {
extern "C" Arr_396620* std_deque_deleter_cSkaSystem_Request_dtor(Arr_396620* self, short deleteFlag)
{
    if (self) {
        Iter_396620 first;
        Iter_396620 last;
        std_deque_deleter_common_cSkaSystem_Request_make_iterator(&last, self, self->count);
        std_deque_deleter_common_cSkaSystem_Request_make_iterator(&first, self, 0);
        std_deque_deleter_cSkaSystem_Request_destroy(self, &first, &last);
        std_deque_deleter_common_cSkaSystem_Request_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
}
#undef std_deque_deleter_cSkaSystem_Request_destroy /* merge_units */
#undef std_deque_deleter_common_cSkaSystem_Request_dtor /* merge_units */
static inline void merge_flush_func_00396620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396620 */

/* merge_units: begin func_003966B0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Elem3966B0;
struct It3966B0 { Elem3966B0** p; Elem3966B0** first; int pad; Elem3966B0** last; };
struct Ring3966B0 { unsigned int cap; unsigned int count; unsigned int start; Elem3966B0** buf; };

extern "C" {
extern char D_004BC4D0[];
#if 0 /* merge_units */
unsigned int* _cdeque_deleter_common_int_cap(Ring3966B0* r);
#endif /* merge_units */
void* _cdeque_deleter_common_int_cap(void* self); /* merge_units */
namespace mu_func_003966B0 { extern "C" unsigned int* _cdeque_deleter_common_int_cap(Ring3966B0* r); } /* merge_units */
#define _cdeque_deleter_common_int_cap mu_func_003966B0::_cdeque_deleter_common_int_cap /* merge_units */

#if 0 /* merge_units */
void _cdeque_deleter_common_int_generic_iterator_ctor(It3966B0* out, Ring3966B0* r, Elem3966B0** p);
#endif /* merge_units */
int** _cdeque_deleter_common_int_generic_iterator_ctor(int** dst, int* src, int* a2); /* merge_units */
namespace mu_func_003966B0 { extern "C" void _cdeque_deleter_common_int_generic_iterator_ctor(It3966B0* out, Ring3966B0* r, Elem3966B0** p); } /* merge_units */
#define _cdeque_deleter_common_int_generic_iterator_ctor mu_func_003966B0::_cdeque_deleter_common_int_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void opDelete_cSkaSystemRequestP_int_bool_charP_etc(Elem3966B0* e, int pool, int flag, char* file, int line);
#endif /* merge_units */
void opDelete_cSkaSystemRequestP_int_bool_charP_etc(int arg0, int arg1, int arg2, int arg3, char* arg4); /* merge_units */
namespace mu_func_003966B0 { extern "C" void opDelete_cSkaSystemRequestP_int_bool_charP_etc(Elem3966B0* e, int pool, int flag, char* file, int line); } /* merge_units */
#define opDelete_cSkaSystemRequestP_int_bool_charP_etc mu_func_003966B0::opDelete_cSkaSystemRequestP_int_bool_charP_etc /* merge_units */

void operator_delete(void* p);

}

static inline void DestroyRange(Elem3966B0** p, Elem3966B0** last, Elem3966B0** first, Elem3966B0** end)
{
    Elem3966B0** f = first; Elem3966B0** l = last;
    while (p != end) {
        Elem3966B0* x = *p;
        if (x) {
            if (x) opDelete_cSkaSystemRequestP_int_bool_charP_etc(x, 0, 0, D_004BC4D0, 0x64);
        }
        p++;
        if (p == l) p = f;
    }
}

extern "C" Ring3966B0* std_deque_deleter_common_cSkaSystem_Request_dtor(Ring3966B0* self, short flag)
{
    if (self) {
        if (self->count) {
            unsigned int idx;
            if (*_cdeque_deleter_common_int_cap(self))
                idx = (self->start + self->count) % *_cdeque_deleter_common_int_cap(self);
            else
                idx = 0;
            It3966B0 e;
            _cdeque_deleter_common_int_generic_iterator_ctor(&e, self, self->buf + idx);
            Elem3966B0** end = e.p;
            It3966B0 b;
            _cdeque_deleter_common_int_generic_iterator_ctor(&b, self, self->buf + self->start);
            DestroyRange(b.p, b.last, b.first, end);
        }
        if (self) details_compressed_pair_imp_cAllocator_cSkaSystem_Request_1_dtor(self, 0);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
#undef _cdeque_deleter_common_int_cap /* merge_units */
#undef _cdeque_deleter_common_int_generic_iterator_ctor /* merge_units */
#undef opDelete_cSkaSystemRequestP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_003966B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003966B0 */

/* merge_units: begin func_00396810 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
int cMemMan_Deallocate(...);
#endif /* merge_units */
namespace mu_func_00396810 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#define cMemMan_Deallocate mu_func_00396810::cMemMan_Deallocate /* merge_units */


int cSkaAnimCheckpoints_dtor(...);
int cSkaAnimEndedMessage_dtor(...);
#if 0 /* merge_units */
int cSkaPlaybackGroupList_dtor(...);
#endif /* merge_units */
int cSkaPlaybackGroupList_dtor(int arg0, long long arg1); /* merge_units */
namespace mu_func_00396810 { extern "C" int cSkaPlaybackGroupList_dtor(...); } /* merge_units */
#define cSkaPlaybackGroupList_dtor mu_func_00396810::cSkaPlaybackGroupList_dtor /* merge_units */



extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" void opDelete_cSkaSystemRequestP_int_bool_charP_etc(int arg0, int arg1, int arg2, int arg3, char * arg4) {
    {
        AllocGuard g;
    if ((arg2 != 0) && (arg0 != 0)) {
        cSkaPlaybackGroupList_dtor(arg0 + 0xE8, -1);
        cSkaAnimCheckpoints_dtor(arg0 + 0x94, -1);
        cSkaAnimEndedMessage_dtor(arg0 + 0x5C, -1);
        cSkaAnimEndedMessage_dtor(arg0 + 0x24, -1);
    }
    cMemMan_Deallocate(arg1, arg0, arg3, arg4);
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef cSkaPlaybackGroupList_dtor /* merge_units */
static inline void merge_flush_func_00396810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396810 */

/* merge_units: begin cSkaPlaybackGroupList_dtor */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_cSkaPlaybackGroupList_dtor { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_cSkaPlaybackGroupList_dtor::cMemMan_Deallocate /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
/*fc*/

int std_list_deleter_voidPtr_begin_void(...);
void* std_list_cParticleDefinitionPtr_dtor_2(void*, short);
#if 0 /* merge_units */
struct Word* cLListIterator_cSkaPlaybackGroupPtr_ctor(struct Word*, struct Word*);
#endif /* merge_units */
Word* cLListIterator_cSkaPlaybackGroupPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_cSkaPlaybackGroupList_dtor { extern "C" struct Word* cLListIterator_cSkaPlaybackGroupPtr_ctor(struct Word*, struct Word*); } /* merge_units */
#define cLListIterator_cSkaPlaybackGroupPtr_ctor mu_cSkaPlaybackGroupList_dtor::cLListIterator_cSkaPlaybackGroupPtr_ctor /* merge_units */


#if 0 /* merge_units */
void std_list_cSkaPlaybackGroupPtr_end(struct Iter*, struct Tree*);
#endif /* merge_units */
void std_list_cSkaPlaybackGroupPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_cSkaPlaybackGroupList_dtor { extern "C" void std_list_cSkaPlaybackGroupPtr_end(struct Iter*, struct Tree*); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_end mu_cSkaPlaybackGroupList_dtor::std_list_cSkaPlaybackGroupPtr_end /* merge_units */


#if 0 /* merge_units */
struct Word* std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(struct Word*, struct Word*);
#endif /* merge_units */
Word* std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_cSkaPlaybackGroupList_dtor { extern "C" struct Word* std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(struct Word*, struct Word*); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor mu_cSkaPlaybackGroupList_dtor::std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor /* merge_units */


void* std_vector_deleter_cSkaPlaybackItem_dtor_2(void*, short);
void operator_delete(void*);
}
#pragma inline_depth(10)
static char dat_004BC528[] = "ska.icc";
static inline void PlaybackGroupBegin(char **o, char *l) { int r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor((struct Word*)o, (struct Word*)&r); }
static inline void PlaybackGroupEnd(char **o, char *l) { int r; std_list_cSkaPlaybackGroupPtr_end((struct Iter*)&r, (struct Tree*)l); cLListIterator_cSkaPlaybackGroupPtr_ctor((struct Word*)o, (struct Word*)&r); }
extern "C" int cSkaPlaybackGroupList_dtor(int arg0, long long arg1) {
    int sp6C;
    char * sp68;
    int temp_s1;
    int sp5C;
    int temp_a0;
    char * var_s0;
    int sp60;

    if (arg0 != 0) {
        PlaybackGroupBegin((char **)&sp68, (char *)(arg0));
        var_s0 = sp68;
        while (PlaybackGroupEnd((char **)&sp6C, (char *)(arg0)), (int)var_s0 != (int)sp6C) {
                temp_s1 = F_(var_s0, 0x8, int);
                {
                    AllocGuard g;
                if (temp_s1 != 0) {
                    temp_a0 = temp_s1 + 4;
                    if ((temp_a0 != 0) && (temp_a0 != 0) && (temp_a0 != 0)) {
                        std_vector_deleter_cSkaPlaybackItem_dtor_2((void*)temp_a0, 0);
                    }
                }
                cMemMan_Deallocate(0, temp_s1, dat_004BC528, 0xCD);
                }
                var_s0 = (char *)(F_(var_s0, 0x4, int));
        }
        if (arg0 != 0) {
            std_list_cParticleDefinitionPtr_dtor_2((void*)arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete((void*)arg0);
        }
    }
    return arg0;
}
#undef cMemMan_Deallocate /* merge_units */
#undef cLListIterator_cSkaPlaybackGroupPtr_ctor /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_end /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor /* merge_units */
static inline void merge_flush_cSkaPlaybackGroupList_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaPlaybackGroupList_dtor */

/* merge_units: begin std_list_cParticleDefinitionPtr_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_list_cParticleDefinitionPtr_dtor_2, std_vector_deleter_cArray_int_dtor)
static inline void merge_flush_std_list_cParticleDefinitionPtr_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_cParticleDefinitionPtr_dtor_2 */

/* merge_units: begin func_00396AF0 */
#pragma push /* merge_units */
Word* cLListIterator_cSkaPlaybackGroupPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cSkaPlaybackGroupPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/*
 * Builds a four-word cursor: [0] = a2, [1] = base (src[3]),
 * [2] = base + src[2] words, [3] = base + src[0] words.
 */
int** _cdeque_deleter_common_int_generic_iterator_ctor(int** dst, int* src, int* a2) {
    dst[0] = a2;
    dst[1] = (int*)src[3];
    dst[2] = dst[1] + src[2];
    dst[3] = dst[1] + src[0];
    return dst;
}

void* _cdeque_deleter_common_int_cap(void* self) {
    return self;
}

void std_vector_deleter_cBoneScale_clear(struct DestroyVector* self) {
    *(int*)((char*)self + 4) = 0;
}
static inline void merge_flush_func_00396AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396AF0 */

/* merge_units: begin func_00396B80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_destroy_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

/* Destroy every 0x1D0-byte element from the back, then empty the array. */
typedef struct Elem_396B80 { unsigned char b[0x1D0]; } Elem_396B80;
typedef struct Arr_396B80 { int pad0; int count; Elem_396B80* data; } Arr_396B80;
extern void cBone_dtor(struct SkelNode* e, int flag);

void std_vector_deleter_cBone_clear(struct DestroyVector* vec)
{
    Arr_396B80* a = (Arr_396B80*)vec;
    Elem_396B80* first = a->data;
    Elem_396B80* last = first + a->count;
    while (first < last) {
        last--;
        cBone_dtor((struct SkelNode*)last, -1);
    }
    a->count = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00396B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396B80 */

/* merge_units: begin std_vector_deleter_cSkaPlaybackItem_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" {
char D_004BC4C0[] = "allocator.hh";
}
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cSkaPlaybackItem_dtor_2, std_vector_deleter_cSkaPlaybackItem_clear, D_004BC4C0)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_std_vector_deleter_cSkaPlaybackItem_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaPlaybackItem_dtor_2 */

/* merge_units: begin func_00396D00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct P1C9F10 { char pad[0x10]; char memberA[0x110]; char memberB[4]; };
extern "C" P1C9F10* cSkaAnimAnchorListEntry_dtor(P1C9F10* self, short deleteFlag); /* gsynth: defined below */
#pragma pop
typedef struct g2E180 { char d[0x180]; } g2E180;
typedef struct g2Vec180 { int pad0; int size; g2E180* data; } g2Vec180;
#if 0 /* merge_units */
extern void* cSkaAnimAnchorListEntry_dtor(void* e, short flag);
#endif /* merge_units */
struct P1C9F10* cSkaAnimAnchorListEntry_dtor(struct P1C9F10* self, short deleteFlag); /* merge_units */





void std_vector_deleter_cSkaAnimAnchorListEntry_clear(void* vec) {
    g2Vec180* v = (g2Vec180*)vec; extern void* cSkaAnimAnchorListEntry_dtor(void* e, short flag); /* merge_units */
    g2E180* b = v->data;
    g2E180* e = b + v->size;
    while (b < e) {
        --e;
        cSkaAnimAnchorListEntry_dtor(e, -1);
    }
    v->size = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00396D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396D00 */

/* merge_units: begin func_00396D80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct Root_396DF0 { unsigned char pad[0xB4]; int list; };
extern "C" Root_396DF0* cSkaAnimAnchor_TreeNode_dtor(Root_396DF0* self, short deleteFlag); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_dtor(void* member, int flags);
#endif /* merge_units */
Root_396DF0* cSkaAnimAnchor_TreeNode_dtor(Root_396DF0* self, short deleteFlag); /* merge_units */
namespace mu_func_00396D80 { extern "C" void cSkaAnimAnchor_TreeNode_dtor(void* member, int flags); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_dtor mu_func_00396D80::cSkaAnimAnchor_TreeNode_dtor /* merge_units */





#if 0 /* merge_units */
void cArray_FixedSize_cVector_4_dtor(void* member, int flags);
#endif /* merge_units */
void* cArray_FixedSize_cVector_4_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00396D80 { extern "C" void cArray_FixedSize_cVector_4_dtor(void* member, int flags); } /* merge_units */
#define cArray_FixedSize_cVector_4_dtor mu_func_00396D80::cArray_FixedSize_cVector_4_dtor /* merge_units */





}

extern "C" P1C9F10* cSkaAnimAnchorListEntry_dtor(P1C9F10* self, short deleteFlag)
{
    if (self) {
        if (self->memberA) {
            cArray_FixedSize_cVector_4_dtor(self->memberB, -1);
            cSkaAnimAnchor_TreeNode_dtor(self->memberA, -1);
        }
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimAnchor_TreeNode_dtor /* merge_units */
#undef cArray_FixedSize_cVector_4_dtor /* merge_units */
static inline void merge_flush_func_00396D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396D80 */

/* merge_units: begin func_00396DF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor of an animated root: restore placement, detach children. */
struct V4_396DF0 { __int128 q; };
struct VP_396DF0 { V4_396DF0 a, b; };


extern "C" {
#if 0 /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(Root_396DF0* r);
#endif /* merge_units */
namespace mu_func_00396DF0 { extern "C" int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(Root_396DF0* r); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2 mu_func_00396DF0::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2 /* merge_units */

VP_396DF0* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_396DF0* r);
V4_396DF0* cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(Root_396DF0* r);
VP_396DF0* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(Root_396DF0* r);
void cQuatVec_ctor_cQuatVecR(VP_396DF0* dst, VP_396DF0* src);
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(Root_396DF0* r);
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_396DF0* r, VP_396DF0* p);
void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(Root_396DF0* r, V4_396DF0* m);
void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(Root_396DF0* r, VP_396DF0* p);
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(Root_396DF0* r);
int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Empty(void* v);
int* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(void* v);
void cSkaAnimAnchor_TreeNode_DetachChild(Root_396DF0* r, int child);
#if 0 /* merge_units */
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(Root_396DF0* r);
#endif /* merge_units */
struct O_1A07F0; /* merge_units */
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(O_1A07F0* self); /* merge_units */
namespace mu_func_00396DF0 { extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(Root_396DF0* r); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren mu_func_00396DF0::cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren /* merge_units */



void* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor(void* p, short deleteFlag);

}

extern "C" Root_396DF0* cSkaAnimAnchor_TreeNode_dtor(Root_396DF0* self, short deleteFlag)
{
    if (self) {
        if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
            VP_396DF0 place;
            V4_396DF0 motion;
            VP_396DF0 other;
            cQuatVec_ctor_cQuatVecR(&place, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(self));
            cVector_ctor_cVectorR((JointVec_393870*)&motion, (JointVec_393870*)cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(self));
            cQuatVec_ctor_cQuatVecR(&other, cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(self));
            cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(self);
            cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(self, &place);
            cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(self, &motion);
            cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(self, &other);
        }
        while (!cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Empty(cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self)))
            cSkaAnimAnchor_TreeNode_DetachChild(self, *cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self)));
        if (self) {
            cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(self);
            cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(self);
            cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor(&self->list, -1);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2 /* merge_units */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren /* merge_units */
static inline void merge_flush_func_00396DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396DF0 */

/* merge_units: begin func_00396F30 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor, std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_dtor)
static inline void merge_flush_func_00396F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396F30 */

/* merge_units: begin func_00396F90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_dtor)
static inline void merge_flush_func_00396F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396F90 */

/* merge_units: begin func_00397080 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma bool off
typedef struct E_1A07F0 { char pad0[0xB0]; int x4; } E_1A07F0;
typedef struct It_1A07F0 { E_1A07F0** p; } It_1A07F0;
typedef struct O_1A07F0 { char pad[0xB4]; int vec; int xC; } O_1A07F0;
extern E_1A07F0** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(int* v);
extern E_1A07F0** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(int* v);
extern void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(It_1A07F0* out, int* v, E_1A07F0*** p);
static inline int Eq_1A07F0(E_1A07F0** a, E_1A07F0** b) { return a == b; }
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(O_1A07F0* self)
{
    It_1A07F0 b;
    It_1A07F0 e;
    E_1A07F0** t0;
    E_1A07F0** t1;
    E_1A07F0** it;
    E_1A07F0** end;
    t0 = std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(&self->vec);
    std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(&b, &self->vec, &t0);
    it = b.p;
    t1 = std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(&self->vec);
    std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(&e, &self->vec, &t1);
    end = e.p;
    while (Eq_1A07F0(it, end) ^ 1) {
        (*it)->x4 = 0;
        it++;
    }
    self->xC = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00397080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397080 */

/* merge_units: begin func_00397120 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cArray_FixedSize_cVector_4_dtor)
static inline void merge_flush_func_00397120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397120 */

/* merge_units: begin func_00397170 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct T_397170 { char d[0xF8]; } T_397170;
struct MapIt_397170 {
    T_397170** node;
    T_397170** mapBegin;
    T_397170** split;
    T_397170** mapEnd;
    MapIt_397170() {}
    MapIt_397170(const MapIt_397170& o) : node(o.node), mapBegin(o.mapBegin), split(o.split), mapEnd(o.mapEnd) {}
    void inc() { if (++node == mapEnd) node = mapBegin; }
};
struct It_397170 {
    MapIt_397170 m;
    T_397170* cur;
    T_397170* end;
};

extern "C" {
extern unsigned int std___deque_deleter_common_cSkaSystem_Request_cAllocator_cSkaSystem_Request_bufsize_;
void* cSkaSystem_Request_dtor(void* p, short flags);
}

static inline const int& imin_397170(const int& a, const int& b) { return b < a ? b : a; }
static inline const unsigned int& umin_397170(const unsigned int& a, const unsigned int& b) { return b < a ? b : a; }

extern "C" void std_deque_deleter_cSkaSystem_Request_destroy(void* self, It_397170* first, It_397170* last)
{
    if (first->cur != last->cur) {
        unsigned int n;

        T_397170* p;
        T_397170* e;
        T_397170** sp = last->m.split;
        int nodes = last->m.node - first->m.node;
        if (!(last->m.node < sp)) {
            if (first->m.node < sp)
                nodes -= last->m.mapEnd - last->m.mapBegin;
        } else if (!(first->m.node < sp)) {
            nodes += last->m.mapEnd - last->m.mapBegin;
        }
        n = nodes * 8 - (last->end - last->cur) + (first->end - first->cur);
        MapIt_397170 mi(first->m); T_397170*** pe = &mi.mapEnd; T_397170*** pb = &mi.mapBegin;
        p = first->cur;
        e = p + imin_397170(n, first->end - p);
        for (;;) {
            n -= e - p;
            for (; p < e; p++) cSkaSystem_Request_dtor(p, -1);
            if (n == 0) break;
            if (++mi.node == *pe) mi.node = *pb;
            p = *mi.node;
            e = p + umin_397170(n, std___deque_deleter_common_cSkaSystem_Request_cAllocator_cSkaSystem_Request_bufsize_);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00397170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397170 */
