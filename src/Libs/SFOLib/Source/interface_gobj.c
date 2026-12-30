/*
 * Libs/SFOLib/Source/interface_gobj: 13 files, 003E93E0-003E9A60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E93E0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct G9B20 { void* vt; char pad[0x5C]; void* m60; } G9B20;
extern char cPROJECTED_GOBJ_vtable[];
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_CriticalUpdateMotion();
extern void cGOBJ_Die();
extern void cGOBJ_Disable();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Enable();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
extern void cGOBJ_getSOBJClassId();
extern void cGOBJ_ScriptHandleMessage();
extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cGOBJ_GetFloorPlane();
extern void cGOBJ_GetBBox();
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
extern void cIE_GOBJ_Render();
extern void cGOBJ_GetTransform_ForFloorTravel();
extern void cGOBJ_GetCameraCollisionReferencePoint();
extern void cGOBJ_GetTransform_ForCameraTracking();
extern void cGOBJ_GetTransform_ForTeleporting();
extern void cGOBJ_GetCenterOfMass();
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
extern void cGOBJ_Deactivate();
extern void cGOBJ_NetDeactivate();
extern void cGOBJ_NetActivate();
extern void cGOBJ_Load();
extern void cGOBJ_Init();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
#if 0 /* merge_units */
extern void HudTracker_Draw();
#endif /* merge_units */
void HudTracker_Draw(); /* merge_units */



#if 0 /* merge_units */
extern void cIE_GOBJ_NextFrame();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_E98; /* merge_units */
#pragma pop /* merge_units */
void cIE_GOBJ_NextFrame(struct S_E98* s); /* merge_units */
#define cIE_GOBJ_NextFrame(a0) (cIE_GOBJ_NextFrame((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void cIE_GOBJ_dtor();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct G9940; /* merge_units */
#pragma pop /* merge_units */
struct G9940* cIE_GOBJ_dtor(struct G9940* self, short del); /* merge_units */



void * const cIE_GOBJ_vtable[72] = { (void*)0x0, (void*)0x0, (void*)cIE_GOBJ_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cIE_GOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cIE_GOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)HudTracker_Draw, (void*)0x0, (void*)0x0, (void*)0x0 };
extern void cInterfaceElement_Destroy(void* p);
extern void* cGOBJ_dtor(void* self, short del);
extern void operator_delete(void* p);
G9B20* cPROJECTED_GOBJ_dtor(G9B20* self, short del)
{
    if (self) {
        self->vt = cPROJECTED_GOBJ_vtable;
        if (self) {
            self->vt = ((char*)cIE_GOBJ_vtable);
            cInterfaceElement_Destroy(self->m60);
            cGOBJ_dtor(self, 0);
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef cIE_GOBJ_NextFrame /* merge_units */
static inline void merge_flush_func_003E93E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E93E0 */

/* merge_units: begin cPROJECTED_GOBJ_UpdatePosition */
#pragma push /* merge_units */
#include "v4_asm_copy.h"
#include "vc_copy.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V3E9460;
typedef struct Cam3E9460 { char mtx[0x110]; } Cam3E9460;
typedef struct W3E9460 { char p0[0x1F0]; Cam3E9460 cams[1]; } W3E9460;
typedef struct S3E9460 { char p0[0x60]; int h; char p64[0xC]; V3E9460 dir; } S3E9460;
#if 0 /* merge_units */
extern void cXViewport_GetScreenVert(V3E9460* out, void* m, V3E9460* v);
#endif /* merge_units */
void cXViewport_GetScreenVert(void*, void*, void*); /* merge_units */
#define cXViewport_GetScreenVert(a0, a1, a2) (cXViewport_GetScreenVert((void *)(a0), (a1), (void *)(a2))) /* merge_units */



#if 0 /* merge_units */
extern void cInterfaceElement_SetLocation(int h, V3E9460* v);
#endif /* merge_units */
void cInterfaceElement_SetLocation(int, void*); /* merge_units */
#define cInterfaceElement_SetLocation(a0, a1) (cInterfaceElement_SetLocation((a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern W3E9460 gXLib;
#endif /* merge_units */
extern char gXLib []; /* merge_units */
#define gXLib (*(W3E9460*)&gXLib) /* merge_units */


extern int D_00538C60;
extern char cPROJECTED_GOBJ_mMatrix[];
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma peephole off
void cPROJECTED_GOBJ_UpdatePosition(S3E9460* s)
{
    V3E9460 v;
    V3E9460 t;
    { V3E9460* d; __int128 w; V3E9460* q; V3E9460* o; char* m; V3E9460* p; d = &v;q = &s->dir; w = VLoadF(q); m = cPROJECTED_GOBJ_mMatrix;o = &v;p = &v; VStoreF(d, w);
        asm {
            lqc2 vf8, 0x0(p)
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
    cXViewport_GetScreenVert(&t, gXLib.cams[D_00538C60].mtx, &v);
    { V3E9460* x = &v; V3E9460* d = &v; V3E9460* q = &t; VCopyF(d, q); }
    { float z = v.z; if (z < 0.0f) v.z = -z; }
    cInterfaceElement_SetLocation(s->h, &v);
}
#pragma pop
#undef cXViewport_GetScreenVert /* merge_units */
#undef cInterfaceElement_SetLocation /* merge_units */
#undef gXLib /* merge_units */
static inline void merge_flush_cPROJECTED_GOBJ_UpdatePosition(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPROJECTED_GOBJ_UpdatePosition */

/* merge_units: begin callback_3E9540 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

unsigned int cMAP_GOBJ_mScale[2] = { 0x3F800000, 0x0 };

void cMAP_GOBJ_SetScale(float value) {
    (*(float*)cMAP_GOBJ_mScale) = value;
}
static inline void merge_flush_callback_3E9540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end callback_3E9540 */

/* merge_units: begin func_003E9550 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_9550;
struct M4_9550 { V4_9550 r[4]; M4_9550() {} };
class Obj_9550 {
public:
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e)
    virtual M4_9550 GetMatrix();
};
typedef struct S_9550 { char pad[0x60]; int target; char pad64[4]; int id; } S_9550;
extern "C" {
#if 0 /* merge_units */
Obj_9550* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(int*); /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Obj_9550 *)nGobjManager_LookupGOBJ_cObjectIdR((a0))) /* merge_units */




float cVector_X_void(V4_9550* v);
float cVector_Y_void(V4_9550* v);
float cVector_Z_void(V4_9550* v);
void cMatrix_SetWithAxisAngle(M4_9550* m, float x, float y, float z, float a);
void cInterfaceElement_SetView(int t, M4_9550* m);
#if 0 /* merge_units */
extern float cMAP_GOBJ_mScale;
#endif /* merge_units */
#define cMAP_GOBJ_mScale (*(float*)&cMAP_GOBJ_mScale) /* merge_units */




}
static inline void Mul_9550(M4_9550* t, M4_9550* b) {
    asm {
        lqc2 vf4, 0x0(t)
        lqc2 vf5, 0x10(t)
        lqc2 vf6, 0x20(t)
        lqc2 vf7, 0x30(t)
        lqc2 vf8, 0x0(b)
        lqc2 vf9, 0x10(b)
        lqc2 vf10, 0x20(b)
        lqc2 vf11, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddaz.xyzw ACC, vf6, vf9z
        vmaddw.xyzw vf13, vf7, vf9w
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddaz.xyzw ACC, vf6, vf10z
        vmaddw.xyzw vf14, vf7, vf10w
        vmulax.xyzw ACC, vf4, vf11x
        vmadday.xyzw ACC, vf5, vf11y
        vmaddaz.xyzw ACC, vf6, vf11z
        vmaddw.xyzw vf15, vf7, vf11w
        sqc2 vf12, 0x0(t)
        sqc2 vf13, 0x10(t)
        sqc2 vf14, 0x20(t)
        sqc2 vf15, 0x30(t)
    }
}
#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void HudMapSprite_Place(S_9550* self)
{
    Obj_9550* o = nGobjManager_LookupGOBJ_cObjectIdR(&self->id);
    if (o != 0) {
        M4_9550 m = o->GetMatrix();
        M4_9550 rot;
        V4_9550 axis;
        float k;
        axis.x = 1.0f;
        axis.y = 0.0f;
        axis.z = 0.0f;
        axis.w = 0.0f;
        cMatrix_SetWithAxisAngle(&rot, cVector_X_void(&axis), cVector_Y_void(&axis), cVector_Z_void(&axis), -1.5707964f);
        { M4_9550* t = &m; M4_9550* b = &rot; Mul_9550(t, b); }
        k = cMAP_GOBJ_mScale;
        m.r[0].x *= k;
        m.r[0].y *= k;
        m.r[0].z *= k;
        m.r[1].x *= k;
        m.r[1].y *= k;
        m.r[1].z *= k;
        m.r[2].x *= k;
        m.r[2].y *= k;
        m.r[2].z *= k;
        cInterfaceElement_SetView(self->target, &m);
    }
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cMAP_GOBJ_mScale /* merge_units */
static inline void merge_flush_func_003E9550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E9550 */

/* merge_units: begin func_003E96F0 */
#pragma push /* merge_units */
extern void cInterfaceElement_SetLocation(int, void*);
extern void cIE_GOBJ_TransformPointIntoCamera(void*);
extern float cAnimator_AnimateTo(int, float);
extern void cAnimator_SetFrame(int, float);

void HudLockTracker_Draw(Unk3E96F0* self) {
    cIE_GOBJ_TransformPointIntoCamera(self->unk70);
    cInterfaceElement_SetLocation(self->unk60, self->unk70);
}

void HudLockTracker_Changed(Unk3E96F0* self) {
    cAnimator_SetFrame(self->unk60, 0.0f);
    self->unk84 = 1;
}

void cIE_GOBJ_AnimateOff(Unk3E96F0* self) {
    cAnimator_AnimateTo(self->unk60, 0.0f);
    self->unk84 = 1;
}

void cIE_GOBJ_SetHost(Unk3E96F0* self, int* value, int arg) {
    self->unk68 = *value;
    self->unk64 = 1;
    self->unk80 = arg;
}
static inline void merge_flush_func_003E96F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E96F0 */

/* merge_units: begin func_003E97D0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V3E97D0;
typedef struct Cam3E97D0 { char mtx[0x110]; } Cam3E97D0;
typedef struct W3E97D0 { char p0[0x1F0]; Cam3E97D0 cams[1]; } W3E97D0;
typedef struct S3E97D0 { char p0[0x60]; int h; char p64[0xC]; V3E97D0 dir; } S3E97D0;
#if 0 /* merge_units */
extern void cIE_GOBJ_TransformPointIntoCamera(V3E97D0*);
#endif /* merge_units */
void cIE_GOBJ_TransformPointIntoCamera(void* v); /* merge_units */
#define cIE_GOBJ_TransformPointIntoCamera(a0) (cIE_GOBJ_TransformPointIntoCamera((void *)(a0))) /* merge_units */





#if 0 /* merge_units */
extern void cXViewport_GetScreenVert(V3E97D0* out, void* m, V3E97D0* v);
#endif /* merge_units */
#define cXViewport_GetScreenVert(a0, a1, a2) (cXViewport_GetScreenVert((void *)(a0), (a1), (void *)(a2))) /* merge_units */



#if 0 /* merge_units */
extern void cInterfaceElement_SetLocation(int h, V3E97D0* v);
#endif /* merge_units */
#define cInterfaceElement_SetLocation(a0, a1) (cInterfaceElement_SetLocation((a0), (void *)(a1))) /* merge_units */





#if 0 /* merge_units */
extern W3E97D0 gXLib;
#endif /* merge_units */
#define gXLib (*(W3E97D0*)&gXLib) /* merge_units */



#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void HudTracker_Draw(S3E97D0* s)
{
    V3E97D0 t;
    unsigned char neg;
    cIE_GOBJ_TransformPointIntoCamera(&s->dir);
    neg = s->dir.y < 0.0f;
    cXViewport_GetScreenVert(&t, gXLib.cams[D_00538C60].mtx, &s->dir);
    {
        V3E97D0* d = &s->dir;
        V3E97D0* q = &t;
        V4Copy(d, q);
    }
    if (neg) s->dir.z = -s->dir.z;
    cInterfaceElement_SetLocation(s->h, &s->dir);
}
#pragma pop
#undef cIE_GOBJ_TransformPointIntoCamera /* merge_units */
#undef cXViewport_GetScreenVert /* merge_units */
#undef cInterfaceElement_SetLocation /* merge_units */
#undef gXLib /* merge_units */
static inline void merge_flush_func_003E97D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E97D0 */

/* merge_units: begin func_003E9880 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_E98 { __int128 q; V_E98() {} V_E98& operator=(const V_E98& o) { V_E98* pd = this; const V_E98* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } return *this; } };
struct Obj_E98 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual V_E98 GetNodePos(int node);
};
struct T_E98 { int a; float y; };
struct S_E98 {
    char pad[0x60];
    T_E98* x60;
    unsigned char x64;
    char pad65[3];
    int x68;
    char pad6C[4];
    V_E98 x70;
    int x80;
    unsigned char x84;
};
extern "C" {
#if 0 /* merge_units */
Obj_E98* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Obj_E98 *)nGobjManager_LookupGOBJ_cObjectIdR((a0))) /* merge_units */





void nGobjManager_RemoveGOBJ(S_E98* s);
void cSystem_ActualScheduleDelete(S_E98* s, float t);
void cIE_GOBJ_NextFrame(S_E98* s);
}
void cIE_GOBJ_NextFrame(S_E98* s)
{
    if (s->x64) {
        Obj_E98* o = nGobjManager_LookupGOBJ_cObjectIdR(&s->x68);
        if (o) {
            s->x70 = o->GetNodePos(s->x80);
        } else {
            s->x64 = 0;
        }
    }
    if (s->x84 && s->x60->y < 0.5f) {
        nGobjManager_RemoveGOBJ(s);
        cSystem_ActualScheduleDelete(s, 0.1f);
        s->x84 = 0;
    }
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
static inline void merge_flush_func_003E9880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E9880 */

/* merge_units: begin func_003E9940 */
#pragma push /* merge_units */
typedef struct G9940 { void* vt; char pad[0x5C]; void* m60; } G9940;
extern void* const cIE_GOBJ_vtable[];
G9940* cIE_GOBJ_dtor(G9940* self, short del)
{
    if (self) {
        self->vt = ((char*)cIE_GOBJ_vtable);
        cInterfaceElement_Destroy(self->m60);
        cGOBJ_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003E9940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E9940 */

/* merge_units: begin callback_3E99B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(int a); /* +0x5C */
    char pad04[0x2F - 4];
    unsigned char unk2F; /* +0x2F */
    char pad30[0x60 - 0x30];
    void* owner;         /* +0x60 */
    unsigned char unk64; /* +0x64 */
    int value;           /* +0x68 */
    char pad6C[0x84 - 0x6C];
    unsigned char unk84; /* +0x84 */
};
extern "C" void nGobjManager_GetNextId(int* name, int id);
extern "C" void cGOBJ_ctor(Obj* self, int* name, int type, int* extra);
extern "C" void nGobjManager_AddGOBJ(Obj* self);

/* Constructor: base construct (cGOBJ_ctor, type 0xD with name 0xF3), vtable ((char*)cIE_GOBJ_vtable), stores owner/value fields, then nGobjManager_AddGOBJ and virtual +0x5C(0). */
extern "C" Obj* cIE_GOBJ_ctor(Obj* self, void* owner, int* value)
{
    int name;
    int extra;
    extra = 0;
    nGobjManager_GetNextId(&name, 0xF3);
    cGOBJ_ctor(self, &name, 0xD, &extra);
    *(void**)self = ((char*)cIE_GOBJ_vtable);
    self->owner = owner;
    self->unk64 = 1;
    self->value = *value;
    self->unk84 = 0;
    nGobjManager_AddGOBJ(self);
    self->Method5C(0);
    self->unk2F = 1;
    return self;
}
static inline void merge_flush_callback_3E99B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end callback_3E99B0 */

/* merge_units: begin func_003E9A60 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_rebuildconditionals off
typedef struct { float m[4][4]; } __attribute__((aligned(16))) M9A60;
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V9A60;
struct O9A60 { char pad[0xC]; int serial; };
struct H9A60 { O9A60* p; int serial; };
extern "C" {
extern H9A60 cCAMERA_GOBJ_smActiveCamera;
void* cGOBJ_GetXform_void(O9A60* o);
void cXform_GetInverseMatrix(M9A60* out, void* t);
}

static inline bool Valid9A60(H9A60* h)
{
    O9A60* t = h->p;
    bool isNull = !t;
    bool ok = true;
    if (!isNull)
        if ((t->serial == h->serial) == false)
            ok = false;
    return ok != false;
}
static inline O9A60* Get9A60(H9A60* h)
{
    return Valid9A60(h) ? (O9A60*)*(O9A60* volatile*)&h->p : (O9A60*)0;
}
extern "C" void cIE_GOBJ_TransformPointIntoCamera(void* v)
{
    O9A60* o = Get9A60(&cCAMERA_GOBJ_smActiveCamera);
    if (o) {
        M9A60 m;
        M9A60* pm;
        cXform_GetInverseMatrix(&m, cGOBJ_GetXform_void(o));
        pm = &m;
        asm {
            lqc2 vf8, 0x0(v)
            lqc2 vf4, 0x0(pm)
            lqc2 vf5, 0x10(pm)
            lqc2 vf6, 0x20(pm)
            lqc2 vf7, 0x30(pm)
            vmulax.xyzw ACC, vf4, vf8x
            vmadday.xyzw ACC, vf5, vf8y
            vmaddaz.xyzw ACC, vf6, vf8z
            vmaddw.xyzw vf12, vf7, vf8w
            sqc2 vf12, 0x0(v)
        }
    }
}
static inline void merge_flush_func_003E9A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E9A60 */

/* merge_units: begin func_003E9B20 */
#pragma push /* merge_units */
extern char D_004E0360[];
G9B20* cMAP_GOBJ_dtor(G9B20* self, short del)
{
    if (self) {
        self->vt = D_004E0360;
        if (self) {
            self->vt = ((char*)cIE_GOBJ_vtable);
            cInterfaceElement_Destroy(self->m60);
            cGOBJ_dtor(self, 0);
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003E9B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E9B20 */

/* merge_units: begin func_003E9BA0 */
#pragma push /* merge_units */
typedef struct G9BA0 { void* vt; char pad[0x5C]; void* m60; } G9BA0;
extern char D_004E0480[];
G9BA0* cPIE_GOBJ_dtor(G9BA0* self, short del)
{
    if (self) {
        self->vt = D_004E0480;
        if (self) {
            self->vt = ((char*)cIE_GOBJ_vtable);
            cInterfaceElement_Destroy(self->m60);
            cGOBJ_dtor(self, 0);
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003E9BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E9BA0 */

/* merge_units: begin func_003E9C20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma bool off
#pragma opt_common_subs off

#pragma inline_depth(12)
#include "eventQueue.h"
extern "C" {
extern unsigned char cTimerDisable_m_bEnable;
extern unsigned char g_EventQueueClosed;            /* queue closed */
extern int g_ProfileLockDepth;
extern char nCallback_sCallbackList[];                   /* queued events */
extern EQEvent* g_EventQueueRunning;                 /* event currently running */
#if 0 /* merge_units */
void Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */
#if 0 /* merge_units */
void EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

void cMemMan_Deallocate(int,void*,char*,int);
void std_list_imp_voidPtr_remove_if(void*,EQPred);
void std_list_deleter_voidPtr_begin_void(EQPos*,void*);void std_list_cCBDataPtr_end(EQPos*,void*);void std_list_cCBDataPtr_begin(EQPos*,void*);
void EQPos_CopyConst(EQPos*,const EQPos*);void EQPos_Copy(EQPos*,const EQPos*);
}
struct Begin:EQPos { Begin(const EQPos& r) {EQPos_CopyConst(this,&r);} };
struct EQIter:EQPos { EQIter(const EQPos& r) {EQPos_Copy(this,&r);} };
static inline void BeginQ(EQPos*p){EQPos r;std_list_deleter_voidPtr_begin_void(&r,nCallback_sCallbackList);EQPos_CopyConst(p,&r);}
static inline void EndQ(EQPos*p){EQPos r;std_list_cCBDataPtr_end(&r,nCallback_sCallbackList);EQPos_Copy(p,&r);}
static inline void Restart(EQPos*p){EQPos r;std_list_cCBDataPtr_begin(&r,nCallback_sCallbackList);EQPos_Copy(p,&r);}
static inline int Neq(const EQPos&a,const EQPos&b){return a.p!=b.p;}
static inline void Delete(EQEvent*e){
 AllocGuard guard;
 e->~EQEvent();cMemMan_Deallocate(0,e,"callback.cc",0x36);
 
}
static inline EQPred MakePred(EQEvent**ev){EQCmp c;return EQPred(c,ev);}
static inline void Remove(EQEvent*ev){
 if(g_EventQueueRunning!=ev){std_list_imp_voidPtr_remove_if(nCallback_sCallbackList,MakePred(&ev));{EQEvent*p=ev;AllocGuard guard;p->~EQEvent();cMemMan_Deallocate(0,p,"callback.cc",0x36);}}
}
static inline void Run(EQEvent* e){e->run();}


static inline void BeginQ0(EQPos* p){BeginQ(p);}
static inline void BeginQ1(EQPos* p){BeginQ0(p);}
static inline void EndQ0(EQPos* p){EndQ(p);}
static inline void EndQ1(EQPos* p){EndQ0(p);}
static inline void Restart0(EQPos* p){Restart(p);}
static inline void Restart1(EQPos* p){Restart0(p);}
typedef struct EQPos EQPos; typedef struct EQEvent EQEvent;
#pragma cplusplus off
/* Destroys every queued event, running those flagged runOnClear; reopens the queue. */
void EventQueue_ClearAll(){
 EQPos i,rest,end,begin; BeginQ1(&begin); i.p=begin.p;
 while((EndQ1(&end),Neq(i,end))){
 EQEvent*e=i.p->ev;
 if(e->runOnClear){g_EventQueueRunning=e;Run(e);g_EventQueueRunning=0;}
 Remove(e);
 Restart1(&rest); i=rest;
 }
 g_EventQueueClosed=0;
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_003E9C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E9C20 */
