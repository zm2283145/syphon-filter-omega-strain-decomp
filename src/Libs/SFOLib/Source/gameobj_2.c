/*
 * Libs/SFOLib/Source/gameobj: 11 files, 003926D0-00392B50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003926D0 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 * cVUM_GOBJ script type registration and model-context setup.
 */

#include "gobj_types.h"

extern int D_0053B4F0;   /* cVUM_GOBJ script-type value */
extern int D_0053B4F8;   /* cVUM_GOBJ script-type key */
extern char D_0053BB70[];
extern char D_00555070[];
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
    cScriptBase_declareParent(D_0053B4F8, *base);
}

int cVUM_GOBJ_getSOBJClassId(void) {
    return D_0053B4F0;
}

int cVUM_GOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
}

/*
 * Looks up the skeleton and initializes the embedded model context.
 * a1 is passed through to cSkeletonDataBank_GetSkeletonData unchanged.
 */
void cSKM_GOBJ_ResetSkeleton(cVUM_GOBJ* self, int a1) { extern int cSkeleton_Reset(int* ctx, ModelCtxParams* params); /* merge_units */
    ModelCtxParams params;
    int skel;

    skel = cSkeletonDataBank_GetSkeletonData(D_0053BB70, a1);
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
        void* m = cSkeletonDataBank_GetSkeletonData(D_0053BB70, &s->def.key);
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
    s = cSkeletonDataBank_GetSkeletonData(D_0053BB70, a->xD0);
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
extern void cSKM_GOBJ_GetFloorPoly();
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
extern void cSkaSystem_DetachParent(void* p);
extern void cSkaSystem_DetachChildren(void* p);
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
int operator_delete(...); /* merge_units */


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
            cSkaSystem_DetachParent(a->x2EC0);
            cSkaSystem_DetachChildren(a->x2EC0);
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
int cMemMan_Deallocate(...);                         
int std_list_deleter_voidPtr_begin_void(...);                          
int std_vector_deleter_cSkaSliderValue_dtor(...);                            
int std_vector_deleter_cSkaSwitchValue_dtor(...);                            
int std_list_cSkaTransPlaybackPtr_dtor(...);                            
int cLListIterator_cSkaTransPlaybackPtr_ctor(...);                        
int std_list_cSkaTransPlaybackPtr_end(...);                          
int std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(...);                      
int std_vector_deleter_cSkaAnimAnchorListEntry_dtor(...);                            
int std_deque_deleter_cSkaSystem_Request_dtor(...);                            
int operator_delete(...);                             
extern unsigned char g_ProfileLockEnabled;
}
#pragma inline_depth(10)
static inline void itb_(char **o, char *l) { int r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(o, &r); }
static inline void ite_(char **o, char *l) { int r; std_list_cSkaTransPlaybackPtr_end(&r, l); cLListIterator_cSkaTransPlaybackPtr_ctor(o, &r); }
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
                cMemMan_Deallocate(0, temp_s3, "ska.icc", 0x423);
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
            std_list_cSkaTransPlaybackPtr_dtor(temp_a0_4, 0);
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
