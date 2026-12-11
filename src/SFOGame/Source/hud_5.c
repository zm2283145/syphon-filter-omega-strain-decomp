/*
 * SFOGame/Source/hud: 43 files, 00244380-002468B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00244380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
char **cMemMan_Allocate(...);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00244380 { extern "C" char **cMemMan_Allocate(...); } /* merge_units */
#define cMemMan_Allocate mu_func_00244380::cMemMan_Allocate /* merge_units */

int cInterfaceElement_Destroy(...);                            
int cIE_GOBJ_AnimateOff(...);                              
int cIE_GOBJ_SetHost(...);                      
int cIE_GOBJ_ctor(...);                   
char * cInterfaceModel_CreateInstance(...);                           
#if 0 /* merge_units */
extern char D_004A7210;
#endif /* merge_units */
extern char D_004A7210 []; /* merge_units */
#define D_004A7210 (*(char*)&D_004A7210) /* merge_units */


extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
extern "C" void cGOBJ_getSOBJClassId();
extern "C" void cGOBJ_ScriptHandleMessage();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetBBox();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cIE_GOBJ_Render();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_Load();
extern "C" void cGOBJ_Init();
extern "C" void cGOBJ_ProcessMessage();
extern "C" void cGOBJ_HandleMessage();
extern "C" void HudLockTracker_Draw();
extern "C" void cIE_GOBJ_NextFrame();
extern "C" void cPIE_GOBJ_dtor();
void * const D_004E0480[72] = { (void*)0x0, (void*)0x0, (void*)cPIE_GOBJ_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cIE_GOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cIE_GOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)HudLockTracker_Draw, (void*)0x0, (void*)0x0, (void*)0x0 };
extern unsigned char g_ProfileLockEnabled;
typedef struct PS0_00244380 { char p0[92]; int f5C; int f60; int f64; int f68; } PS0_00244380;
}
extern "C" void cHud_SetTarget(PS0_00244380 *arg0, int arg1, int arg2) {
    char **temp_a0;
    char **temp_s0;
    char **temp_s0_2;
    int var_s0;
    char * temp_v1;

    if (arg2 == -1) {
        var_s0 = arg0->f5C;
    } else {
        var_s0 = arg0->f60;
    }
    temp_v1 = (char *)(arg0->f68);
    if (temp_v1 == NULL) {
        arg0->f68 = (int)(cInterfaceModel_CreateInstance(var_s0));
        {
            AllocGuard g;
        temp_s0 = cMemMan_Allocate(0, 0x90, &D_004A7210, 0x3A1);
        }
        if (temp_s0 != NULL) {
            cIE_GOBJ_ctor(temp_s0, arg0->f68, arg1);
            *temp_s0 = &(*(char*)D_004E0480);
        }
        arg0->f64 = (int)(temp_s0);
    } else if (F_(temp_v1, 0x70, int) != var_s0) {
        temp_a0 = (char **)(arg0->f64);
        if (temp_a0 != NULL) {
            cIE_GOBJ_AnimateOff(temp_a0);
        } else {
            cInterfaceElement_Destroy(temp_v1);
        }
        arg0->f68 = (int)(cInterfaceModel_CreateInstance(var_s0));
        {
            AllocGuard g;
        temp_s0_2 = cMemMan_Allocate(0, 0x90, &D_004A7210, 0x3AD);
        }
        if (temp_s0_2 != NULL) {
            cIE_GOBJ_ctor(temp_s0_2, arg0->f68, arg1);
            *temp_s0_2 = &(*(char*)D_004E0480);
        }
        arg0->f64 = (int)(temp_s0_2);
    }
    cIE_GOBJ_SetHost(arg0->f64, arg1, arg2);
}
#undef cMemMan_Allocate /* merge_units */
#undef D_004A7210 /* merge_units */
static inline void merge_flush_func_00244380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244380 */

/* merge_units: begin func_00244580 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cHud_SetAimCursorPosition: places the grenade-throw marker element in camera
 * space at pos (pushed 0.3 along dir when a direction is given, and turned to
 * face along it), scaled by D_0048AE50. Euler matrix as in cInterfaceElement_SetRotation. */
struct M;
extern "C" void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
struct V {
    float x, y, z, w;
    V() {}
    V(float ax, float ay, float az) { __int128 tt = 0; /* dead: retail's paddub zero */ x = ax; y = ay; z = az; }
    V(const V& o) { const V* s = &o; V* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    V& operator=(const V& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    float m[4][4];
    M() {}
} __attribute__((aligned(16)));
struct Hud { char pad[0x58]; void* node; char pad5C[0x68 - 0x5C]; void* marker; };
extern "C" {
extern char g_CameraObject[];
extern float D_0048AE50;
void cInterfaceModel_SetPerspective(void* n, int f);
int cLList_cCAMERA_GOBJPtr_Size_2(void* l);
void** cLList_cCAMERA_GOBJPtr_Front(void* l);
void* cGOBJ_GetXform_void(void* o);
void cXform_GetInverseMatrix(M* out, void* xf);
void cInterfaceElement_SetLocation(void* e, const V& p);
void cInterfaceElement_SetView(void* e, M* m);
float Libc_Atan2f(float y, float x);
float COS(float);
float SIN(float);
void cHud_SetAimCursorPosition(Hud* self, V* pos, V* dir);
}
static inline void* GetCam() { if (cLList_cCAMERA_GOBJPtr_Size_2(g_CameraObject)) return *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject); return 0; }
static inline void MulM(V* v, M* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
static inline void Apply33(V* v, const M* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
static inline void ScaleV(V* r, const V* a, float k) { int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(r), "r"(a), "f"(k) : "memory"); }
static inline void AddV(V* r, const V* a, const V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void NegV(V* r, const V* a) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%1)" : : "r"(a), "r"(r) : "memory"); }
static inline V operator*(const V& a, float k) { V r; ScaleV(&r, &a, k); return r; }
static inline V operator+(const V& a, V b) { V r; AddV(&r, &a, &b); return r; }
static inline V operator-(V a) { V r; NegV(&r, &a); return r; }
static inline float Length(const V& v)
{
    float r = 0.0f;
    int t;
    const V* p = &v;
    asm {
        lqc2 vf1, 0x0(p)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
static inline V Xf(const V& v, M* m) { const V* pv = &v; V t = *pv; V* p = &t; MulM(p, m); return *p; }
static inline V Rot2(const V& v, M* m) { V t = v; V* p = &t; Apply33(p, m); return *p; }
static inline V Rot(const V& v, M* m) { return Rot2(v, m); }
static inline float LenYZ3(const V& d) { V h = d; h.x = 0.0f; return Length(h); }
static inline float LenYZ2(const V& d) { return LenYZ3(d); }
static inline float LenYZ(const V& d) { return LenYZ2(d); }
void cHud_SetAimCursorPosition(Hud* self, V* pos, V* dir)
{
    M inv;
    V ang;
    M* pi;
    if (!self->marker)
        return;
    cInterfaceModel_SetPerspective(self->node, 1);
    cXform_GetInverseMatrix(&inv, cGOBJ_GetXform_void(GetCam()));
    pi = &inv;
    ang.x = 0.0f; ang.y = 0.0f; ang.z = 0.0f;
    if (dir) {
        cInterfaceElement_SetLocation(self->marker, Xf(*pos + *dir * 0.3f, pi));
        V d = -Rot(*dir, pi);
        V* pd = &d;
        {
            float ax = Libc_Atan2f(-pd->x, LenYZ(*pd));
            float dy = pd->y;
            float ay = Libc_Atan2f(pd->z, dy);
            ang = V(ay, 0.0f, ax);
        }
    } else {
        cInterfaceElement_SetLocation(self->marker, Xf(*pos, pi));
    }
    M m;
    {
        float y = ang.y;
        float z = ang.z;
        float x = ang.x;
        float cy = COS(y);
        float sy = SIN(y);
        float cz = COS(z);
        float sz = SIN(z);
        float cx = COS(x);
        float sx = SIN(x);
        cMatrix_Set_ColumnMajorForm(&m, cy * cz, -sz, sy * cz, sz * (cx * cy) + sx * sy, cx * cz, sz * (cx * sy) - sx * cy, cy * (sx * sz) - cx * sy, sx * cz, sz * (sx * sy) + cx * cy);
    }
    {
        float k = D_0048AE50;
        m.m[0][0] *= k; m.m[0][1] *= k; m.m[0][2] *= k;
        m.m[1][0] *= k; m.m[1][1] *= k; m.m[1][2] *= k;
        m.m[2][0] *= k; m.m[2][1] *= k; m.m[2][2] *= k;
    }
    cInterfaceElement_SetView(self->marker, &m);
}
static inline void merge_flush_func_00244580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244580 */

/* merge_units: begin func_00244960 */
#pragma push /* merge_units */
typedef struct O4960 { char pad[0x68]; void* obj; } O4960;
extern void nHud_ComputeColor(void* tmp);
extern void cInterfaceElement_SetFilterColor(void* obj, void* tmp);
void cHud_SetAimCursorColor(O4960* self) {
    if (self->obj) {
        char tmp[16];
        nHud_ComputeColor(tmp);
        cInterfaceElement_SetFilterColor(self->obj, tmp);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00244960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244960 */

/* merge_units: begin func_002449A0 */
#pragma push /* merge_units */
extern void cInterfaceElement_Activate(int, int);

void cHud_DeactivateNoFireIcon(int a0) {
    int a1;
    int cond;

    a0 = *(int*)((char*)a0 + 120);
    cond = a0 == 0;
    a1 = 0;
    if (cond) goto L002449C0;
    cInterfaceElement_Activate(a0, a1);
L002449C0:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002449A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002449A0 */

/* merge_units: begin func_002449D0 */
#pragma push /* merge_units */
void cHud_ActivateNoFireIcon(int a0) {
    int a1;
    int cond;

    a0 = *(int*)((char*)a0 + 120);
    cond = a0 == 0;
    a1 = 0 + 1;
    if (cond) goto L002449F0;
    cInterfaceElement_Activate(a0, a1);
L002449F0:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002449D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002449D0 */

/* merge_units: begin func_00244A00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud.cc. Functions are named by address
 * until real names are known.
 */

#include "hud_types.h"

extern void cHud_ClearTarget(void* self);

void cHud_DeactivateAimCursor(void* self) {
    cHud_ClearTarget(self);
}
static inline void merge_flush_func_00244A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244A00 */

/* merge_units: begin func_00244A10 */
#pragma push /* merge_units */
typedef struct T244A10 { char pad[0x58]; void* res; char p1[0x68 - 0x5C]; void* inst; } T244A10;
#if 0 /* merge_units */
extern void cHud_ClearTarget(T244A10* p);
#endif /* merge_units */



extern void cInterfaceModel_SetPerspective(void* r, int f);

#if 0 /* merge_units */
extern void* cInterfaceModel_CreateInstance(void* r);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cInterfaceElement_Activate(void* i, int f);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cAnimator_SetFrame(void* i, float t);
#endif /* merge_units */
int cAnimator_SetFrame(float, int); /* merge_units */


#if 0 /* merge_units */
extern void cAnimator_AnimateTo(void* i, float t);
#endif /* merge_units */
int cAnimator_AnimateTo(float, int); /* merge_units */


void cHud_ActivateAimCursor(T244A10* p) { extern void cHud_ClearTarget(T244A10* p); extern void* cInterfaceModel_CreateInstance(void* r); extern void cInterfaceElement_Activate(void* i, int f); extern void cAnimator_SetFrame(void* i, float t); extern void cAnimator_AnimateTo(void* i, float t); /* merge_units */
    cHud_ClearTarget(p);
    if (p->res) {
        cInterfaceModel_SetPerspective(p->res, 0);
        p->inst = cInterfaceModel_CreateInstance(p->res);
        cInterfaceElement_Activate(p->inst, 1);
        cAnimator_SetFrame(p->inst, 0.0f);
        cAnimator_AnimateTo(p->inst, 17.0f);
    }
}
static inline void merge_flush_func_00244A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244A10 */

/* merge_units: begin func_00244A80 */
#pragma push /* merge_units */
int cAnimator_AnimateTo(float, int);                          
int cAnimator_SetFrame(float, int);

#pragma opt_common_subs off
void cHud_ChangeGadgetState(int arg0, int arg1, int arg2) {
    int temp_a0;
    int temp_s1;

    temp_a0 = F_(arg0, 0x74, int);
    if (temp_a0 != 0) {
        temp_s1 = ((arg1 & 0xFF) * 0x1E) + 0xD2;
        if (arg2 == 0) {
            cAnimator_SetFrame((float) (temp_s1 + 0xA), temp_a0);
            cAnimator_AnimateTo((float) temp_s1, F_(arg0, 0x74, int));
            return;
        }
        cAnimator_SetFrame((float) temp_s1, temp_a0);
        cAnimator_AnimateTo((float) (temp_s1 + 0xA), F_(arg0, 0x74, int));
    }
}
static inline void merge_flush_func_00244A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244A80 */

/* merge_units: begin func_00244B20 */
#pragma push /* merge_units */
typedef struct Hud_00244B20 { char pad[0x74]; void* widget; } Hud_00244B20;
#if 0 /* merge_units */
extern void cAnimator_SetFrame(void* w, float v);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cAnimator_AnimateTo(void* w, float v);
#endif /* merge_units */


/* Positions the widget based on the row index. */
void cHud_ChangeGadget(Hud_00244B20* h, unsigned char row)
{ extern void cAnimator_SetFrame(void* w, float v); extern void cAnimator_AnimateTo(void* w, float v); /* merge_units */
    if (h->widget) {
        int y = row * 30 + 200;
        cAnimator_SetFrame(h->widget, y);
        cAnimator_AnimateTo(h->widget, y + 10);
    }
}
static inline void merge_flush_func_00244B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244B20 */

/* merge_units: begin func_00244B90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Mgr_244B90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void Refresh(); };
struct W_244B90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void Draw(); };
extern "C" {
extern unsigned char g_LoadoutPending;
extern char g_Video[];
void HudRadar_ComputeMarkerMatrix(char* o);
void XLib_ClearZBuffer(void* a);
#if 0 /* merge_units */
Mgr_244B90* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */
namespace mu_func_00244B90 { extern "C" Mgr_244B90* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00244B90::Gui_Canvas /* merge_units */

void std_list_deleter_voidPtr_begin_void_2(Word* w, void* l);
int* std_list_tCalloutPtr_generic_iterator_1_ctor(int* dst, int value);
void std_list_tCalloutPtr_end_void_2(Word* w, void* l);
Word* cConstLListIterator_tCalloutPtr_ctor(Word* dst, Word* src);
void cInterface_Render(int a);
void cHud_UpdateEdgeCallouts(char* o);
}
#define Begin_244B90(l) (std_list_deleter_voidPtr_begin_void_2(&tmp, l), std_list_tCalloutPtr_generic_iterator_1_ctor(&r, tmp.value), (char*)r)
#define End_244B90(l) (std_list_tCalloutPtr_end_void_2(&e, l), cConstLListIterator_tCalloutPtr_ctor(&e2, &e), (char*)e2.value)

extern "C" void cHud_Render(char* o)
{
    char* n;
    char* v;
    W_244B90* a;
    Word e2; int r; Word tmp; Word e;
    HudRadar_ComputeMarkerMatrix(o);
    if (!g_LoadoutPending) {
        XLib_ClearZBuffer(g_Video);
        if (F_(o, 0x6A0, int) && F_(o, 0x6A9, unsigned char)) {
            Gui_Canvas()->Refresh();
            for (n = Begin_244B90(o + 0x6E8); n != End_244B90(o + 0x6E8); n = F_(n, 4, char*)) {
                v = F_(n, 8, char*);
                a = F_(v, 0x10, W_244B90*);
                if (a && F_(v, 0xC, int) && F_(a, 0x64, unsigned char)) {
                    a->Draw();
                }
            }
            cInterface_Render(F_(o, 0x54, int));
            XLib_ClearZBuffer(g_Video);
        } else {
            cHud_UpdateEdgeCallouts(o);
            cInterface_Render(F_(o, 0x54, int));
            Gui_Canvas()->Refresh();
        }
    } else {
        Gui_Canvas()->Refresh();
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00244B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244B90 */

/* merge_units: begin func_00244D10 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Tx_244D10 { char pad[0x14]; unsigned short flags; } Tx_244D10;
typedef struct Ob_244D10 { char pad[0x14]; unsigned short flags; char pad16[0x32]; char sub[4]; } Ob_244D10;
typedef struct T_244D10 { float time; unsigned char b4; char pad5[3]; float f8; unsigned char bC; char padD[3]; Ob_244D10* obj; Tx_244D10* text; } T_244D10;
typedef struct Col_244D10 { float r, g, b, a; } Col_244D10;
extern "C" int MakeClockString(char* buf, float seconds);
extern "C" void GuiTextWidget_SetTextColor(Tx_244D10* t, Col_244D10* c);
#if 0 /* merge_units */
extern "C" void GuiTextWidget_SetText(Tx_244D10* t, char* text, int zero);
#endif /* merge_units */
extern "C" void GuiTextWidget_SetText(void* target, const char* text, int zero); /* merge_units */
namespace mu_func_00244D10 { extern "C" void GuiTextWidget_SetText(Tx_244D10* t, char* text, int zero); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00244D10::GuiTextWidget_SetText /* merge_units */



extern "C" int cString_Length(void* p);

extern "C" bool HudTimer_Update(T_244D10* t, float now)
{
    unsigned char running = t->time > now;
    bool expired = 0;
    if (t->b4 && !running) {
        t->b4 = 0;
        t->f8 = 5.0f + now;
        expired = 1;
    }
    t->b4 = running;
    if (t->text && t->obj) {
        t->text->flags &= ~2;
        t->obj->flags &= ~2;
        if (t->b4 || t->f8 > now) {
            char buf[16];
            Col_244D10 c;
            bool show;
            MakeClockString(buf, t->b4 ? t->time - now : 0.0f);
            c.r = 1.0f;
            c.g = 1.0f;
            c.b = 1.0f;
            c.a = 1.0f;
            show = 1;
            if (t->f8 > now) {
                if ((int)((t->f8 - now) / 0.25f) & 1) {
                    c.b = 0.3f;
                    c.g = 0.3f;
                } else {
                    show = 0;
                }
            }
            if (show) {
                GuiTextWidget_SetTextColor(t->text, &c);
                GuiTextWidget_SetText(t->text, buf, 0);
                t->text->flags |= 2;
                if (cString_Length(t->obj->sub))
                    t->obj->flags |= 2;
            }
            t->bC = show;
        } else {
            t->f8 = 0.0f;
        }
    }
    return expired;
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_00244D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244D10 */

/* merge_units: begin func_00244EE0 */
#pragma push /* merge_units */
typedef struct T4EE0 { float time; unsigned char b4; char pad5[3]; int f8; int pad; void* target; } T4EE0;
extern char D_004A7218[];
extern void GuiTextWidget_SetText(void* target, const char* text, int zero);


void cHud_cHudTimer_ScheduleExpiration(T4EE0* t, char* text, float time) {
    t->time = time;
    t->f8 = 0;
    t->b4 = 0;
    if (t->target)
        GuiTextWidget_SetText(t->target, text ? text : D_004A7218, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00244EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244EE0 */

/* merge_units: begin func_00244F40 */
#pragma push /* merge_units */
extern int sprintf(char* buf, const char* fmt, ...);

/* Formats seconds as minutes, seconds and tenths. */
int MakeClockString(char* buf, float seconds) {
    return sprintf(buf, "%.2d:%.2d.%d", (int)(seconds / 60.0f), (int)seconds % 60, (int)(10.0f * seconds) % 10);
}
static inline void merge_flush_func_00244F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244F40 */

/* merge_units: begin func_00244FA0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */



char *strncpy(void *, const void *, int);

#pragma cplusplus on
struct Msg_244FA0 { void* vt; char pad04[0x1C]; unsigned char b20; char pad21[3]; int i24; char pad28[8]; };
struct Sub_244FA0 { int x0; virtual void v0(int t); };
struct Svc_244FA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(float dt);
};
struct Tgt_244FA0 { char pad[0x30]; void* x30; };
struct Obj_244FA0 {
    char pad00[0x54];
    int i54;
    char pad58[0x38];
    char hud[0x40];
    Sub_244FA0 sub;
    char padD8[0x28];
    char x100[0x5A0];
    int i6A0;
    char pad6A4[8];
    float f6AC;
    unsigned char b6B0;
    char pad6B1[3];
    float f6B4;
    char pad6B8[0xC];
    char t6C4[0x18];
    float f6DC;
    char pad6E0[8];
    int i6E8;
};
extern "C" {
extern unsigned char D_004FFBB7;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
extern unsigned char g_GameState;
extern float D_004F7DD8;
extern char g_LevelDirName[];
extern char D_004F7DB8[];
extern char D_004F7A08[];
extern char D_004DBA00[];
extern char D_004DCF10[];
#if 0 /* merge_units */
extern Tgt_244FA0* g_LocalPlayer;
#endif /* merge_units */
extern char g_LocalPlayer []; /* merge_units */
#define g_LocalPlayer (*(Tgt_244FA0 **)&g_LocalPlayer) /* merge_units */


#if 0 /* merge_units */
float cHud_GetMissionTime();
#endif /* merge_units */
float cHud_GetMissionTime(int arg0); /* merge_units */
namespace mu_func_00244FA0 { extern "C" float cHud_GetMissionTime(); } /* merge_units */
#define cHud_GetMissionTime mu_func_00244FA0::cHud_GetMissionTime /* merge_units */


int cAgentData_GetParTime(void* p, unsigned char b);
int ObjMan_GetService();
int cObjectiveMan_GetObjectiveCount(int s);
int cObjectiveMan_GetSucceededObjectives(int s, int* buf, int n, int k);
void PlayCommanderQuip(int a, int b);
void cInfoBar_NextFrame(void* p, float dt);
void cHud_UpdateCallouts(Obj_244FA0* o, float dt);
int nGobjManager_LookupGOBJ_cObjectIdR(void* id);
void cHudTargetManager_Update(void* h, int t);
void cHud_UpdateWeapon(Obj_244FA0* o, int t);
void cInterface_NextFrame(int h, float dt);
void cMap_NextFrame(int h, float dt);
#if 0 /* merge_units */
bool HudTimer_Update(void* t, float now);
#endif /* merge_units */
namespace mu_func_00244FA0 { extern "C" bool HudTimer_Update(void* t, float now); } /* merge_units */
#define HudTimer_Update mu_func_00244FA0::HudTimer_Update /* merge_units */



#if 0 /* merge_units */
float cHud_GetGlobalTime(Obj_244FA0* o);
#endif /* merge_units */
struct B5bObj; /* merge_units */
float cHud_GetGlobalTime(B5bObj* o); /* merge_units */
namespace mu_func_00244FA0 { extern "C" float cHud_GetGlobalTime(Obj_244FA0* o); } /* merge_units */
#define cHud_GetGlobalTime mu_func_00244FA0::cHud_GetGlobalTime /* merge_units */



#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_244FA0* m, void* p);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
namespace mu_func_00244FA0 { extern "C" void cMessage_ctor_cMessageNameR(Msg_244FA0* m, void* p); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00244FA0::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg_244FA0* m, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags); /* merge_units */
namespace mu_func_00244FA0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_244FA0* m, void* target, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00244FA0::QueueMessage_cMessageR_cSystemP_int /* merge_units */



void* cMessage_dtor(void* m, short flags);

int Gui_Manager();
#if 0 /* merge_units */
Svc_244FA0* Gui_Canvas();
#endif /* merge_units */
namespace mu_func_00244FA0 { extern "C" Svc_244FA0* Gui_Canvas(); } /* merge_units */
#define Gui_Canvas mu_func_00244FA0::Gui_Canvas /* merge_units */



void GuiCanvas_ProcessInput_void(Svc_244FA0* s);
void GuiManager_NextFrame(int h, float dt);
}
extern "C" void cHud_NextFrame(Obj_244FA0* o, float dt)
{
    if (!D_004FFBB7) {
        o->f6DC += dt;
        unsigned char flag = g_IsMultiplayer;
        float cur = cHud_GetMissionTime();
        float max = (float)cAgentData_GetParTime(g_LevelDirName, flag);
        float q = max / 4.0f;
        float h = max / 2.0f;
        float t = 0.75f * max;
        int total = cObjectiveMan_GetObjectiveCount(ObjMan_GetService());
        int buf[20];
        if (D_004F7DD8 < q && !(cur < q)) {
            int n = cObjectiveMan_GetSucceededObjectives(ObjMan_GetService(), buf, 20, 1);
            if (flag && !n)
                PlayCommanderQuip(0x15, 2);
        } else if (D_004F7DD8 < h && !(cur < h)) {
            int n = cObjectiveMan_GetSucceededObjectives(ObjMan_GetService(), buf, 20, 1);
            if (n < total / 2)
                PlayCommanderQuip(0x15, 3);
            else if (flag)
                PlayCommanderQuip(0x15, 2);
        } else if (D_004F7DD8 < t && !(cur < t)) {
            if ((float)cObjectiveMan_GetSucceededObjectives(ObjMan_GetService(), buf, 20, 1) < 0.75f * (float)total)
                PlayCommanderQuip(0x15, 4);
        }
        D_004F7DD8 = cur;
    }
    cInfoBar_NextFrame(o->x100, dt);
    if (o->i6E8)
        cHud_UpdateCallouts(o, dt);
    int tgt = nGobjManager_LookupGOBJ_cObjectIdR(D_004F7DB8);
    o->sub.v0(tgt);
    cHudTargetManager_Update(o->hud, tgt);
    cHud_UpdateWeapon(o, tgt);
    cInterface_NextFrame(o->i54, dt);
    if (o->i6A0)
        cMap_NextFrame(o->i6A0, dt);
    if (HudTimer_Update(&o->f6AC, o->f6DC)) {
        Msg_244FA0 m;
        cMessage_ctor_cMessageNameR(&m, D_004F7A08);
        m.vt = D_004DBA00;
        m.i24 = 1;
        m.b20 = 2;
        QueueMessage_cMessageR_cSystemP_int(&m, g_LocalPlayer->x30, 0);
        m.vt = D_004DCF10;
        cMessage_dtor(&m, 0);
    }
    int busy = o->b6B0 != 0;
    if (!busy) {
        busy = 1;
        if (o->f6B4 <= o->f6AC)
            busy = 0;
    }
    if (!busy && HudTimer_Update(o->t6C4, cHud_GetGlobalTime(o))) {
        if (!g_IsMultiplayer || (g_IsMultiplayer ? D_005721C0 : 1)) {
            Msg_244FA0 m;
            cMessage_ctor_cMessageNameR(&m, D_004F7A08);
            m.vt = D_004DBA00;
            m.i24 = 0;
            m.b20 = 1;
            QueueMessage_cMessageR_cSystemP_int(&m, g_LocalPlayer->x30, 0);
            m.vt = D_004DCF10;
            cMessage_dtor(&m, 0);
        }
    }
    if (!g_LoadoutPending || g_IsMultiplayer) {
        GuiManager_NextFrame(Gui_Manager(), dt);
        if (g_GameState != 0x13)
            GuiCanvas_ProcessInput_void(Gui_Canvas());
        Gui_Canvas()->v22(dt);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
#undef cHud_GetMissionTime /* merge_units */
#undef HudTimer_Update /* merge_units */
#undef cHud_GetGlobalTime /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00244FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244FA0 */

/* merge_units: begin func_00245400 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H_245400 { int v; };
struct Act_245400 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_245400 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Msg_245400 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
};
extern "C" {
extern char g_Game[];
extern char D_004DAE10[];
extern char D_004A72A8[];
void cFileMan_ctor_void(void* m);
void* cFileMan_dtor(void* part, short flags);
void* cMessage_dtor(void* msg, short flags);


void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);

int cAgentData_GetCommander(void* o);
void cSndFx_SetSndFx(void* action, int kind, char* name, int a, int b);
void SoundMsg_WrapAction(Msg_245400* msg, void* action);
}
#pragma push
#pragma opt_propagation off
extern "C" void PlayCommanderQuip(int a, int b)
{
    Act_245400 act;
    char buf[32];
    Act_245400* p;
    char* pb;
    char* pa;
    int n;
    p = &act;
    act.h24.v = -2;
    act.w20 = 0;
    pa = act.memberA;
    cFileMan_ctor_void(pa);
    pb = act.memberB;
    cFileMan_ctor_void(pb);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H_245400 h; H_245400* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    n = cAgentData_GetCommander(g_LevelDirName);
    if (n > 0) {
        Msg_245400 m;
        sprintf(buf, D_004A72A8, n, a, b);
        cSndFx_SetSndFx(p, 4, buf, 0, 0);
        SoundMsg_WrapAction(&m, &act);
        m.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&m, g_Game, 1);
        m.vtbl = D_004DAE10;
        cFileMan_dtor(m.partB, -1);
        cFileMan_dtor(m.partA, -1);
        cMessage_dtor(&m, 0);
    }
    cFileMan_dtor(pb, -1);
    cFileMan_dtor(pa, -1);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00245400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245400 */

/* merge_units: begin func_00245560 */
#pragma push /* merge_units */
typedef struct Msg_245560 {
    void* vt; char pad04[0x18]; int w1C; signed char kind; char pad21[3]; float f; char key[16];
} Msg_245560;
typedef struct EMsg_245560 {
    void* vtable;
    char pad04[0x1C];
    char b20;
    char pad21[0x57];
    char memberA[0x9C];
    char memberB[0xAC];
} EMsg_245560;
typedef struct Net_245560 { void* owner; } Net_245560;
extern char D_004F7DC0[];
extern char D_004DC310[];
extern char D_004DAE30[];
extern char D_004F0F90[];
#if 0 /* merge_units */
extern char* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(char **)&g_LocalPlayer) /* merge_units */




#if 0 /* merge_units */
extern float cHud_GetGlobalTime(char* o);
#endif /* merge_units */



extern int nGlobalization_GetString_charP(char* key);
#if 0 /* merge_units */
extern void cHud_cHudTimer_ScheduleExpiration(void* t, int text, float time);
#endif /* merge_units */



extern void EffectMsg_WrapRequest(EMsg_245560* m, void* a);
extern void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int a);


extern void* cFileMan_dtor(void* member, short flags);


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_245560* m, void* type);
#endif /* merge_units */




extern void* cMessage_dtor(void* m, short f);



void cHud_StartGlobalTimer(char* o, char* key, float f)
{ extern float cHud_GetGlobalTime(char* o); extern void cHud_cHudTimer_ScheduleExpiration(void* t, int text, float time); extern void cMessage_ctor_cMessageNameR(Msg_245560* m, void* type); /* merge_units */
    EMsg_245560 em;
    float t = f + cHud_GetGlobalTime(o);
    cHud_cHudTimer_ScheduleExpiration(o + 0x6C4, key ? nGlobalization_GetString_charP(key) : 0, t);
    EffectMsg_WrapRequest(&em, D_004F0F90);
    em.b20 = 1;
    QueueMessage_cMessageR_cSystemP_int(&em, g_Game, 0);
    if (g_IsMultiplayer && (g_IsMultiplayer ? D_005721C0 : 1)) {
        Msg_245560 m;
        Msg_245560* p = &m;
        cMessage_ctor_cMessageNameR(p, D_004F7DC0);
        m.vt = D_004DC310;
        m.f = t;
        m.kind = 4;
        m.w1C = 0x40;
        if (key) {
            strncpy(p->key, key, 16);
        } else {
            p->key[0] = 0;
        }
        QueueMessage_cMessageR_cSystemP_int(&m, *(void**)(g_LocalPlayer + 0x30), 0);
        m.vt = D_004DCF10;
        cMessage_dtor(&m, 0);
    }
    em.vtable = D_004DAE30;
    cFileMan_dtor(em.memberB, -1);
    cFileMan_dtor(em.memberA, -1);
    cMessage_dtor(&em, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_00245560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245560 */

/* merge_units: begin func_002456E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

DEFINE_VTABLE2_BASE_DTOR(cNetTimerMsg_dtor, D_004DC310, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_002456E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002456E0 */

/* merge_units: begin func_00245750 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);
int cNetMsg_GetFloat_floatR(float *);
int cNetMsg_GetString(char *, int);
int nGlobalization_GetString_charP(char *);

int cGameSystem_GetHud(char *);
#if 0 /* merge_units */
void HudTimer_Start_Thunk(int, int, float);
#endif /* merge_units */
void HudTimer_Start_Thunk(char* self, int a1, float f); /* merge_units */


void* cMessage_dtor(void*, short);

#if 0 /* merge_units */
extern char D_004DC310;
#endif /* merge_units */
#define D_004DC310 (*(char*)&D_004DC310) /* merge_units */



#if 0 /* merge_units */
extern char D_004DCF10;
#endif /* merge_units */
#define D_004DCF10 (*(char*)&D_004DCF10) /* merge_units */



#if 0 /* merge_units */
extern char D_004F7DC0;
#endif /* merge_units */
extern char D_004F7DC0 []; /* merge_units */
#define D_004F7DC0 (*(char*)&D_004F7DC0) /* merge_units */



#if 0 /* merge_units */
extern char g_Game;
#endif /* merge_units */
extern char g_Game []; /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */




void cNetTimerMsg_NetReceive(void) { extern void HudTimer_Start_Thunk(int, int, float); /* merge_units */
    struct { char * f40[9]; float f; char s[16]; } sl;
    int text;

    cMessage_ctor_cMessageNameR(sl.f40, &D_004F7DC0);
    sl.f40[0] = &D_004DC310;
    sl.s[0] = 0;
    cNetMsg_GetFloat_floatR(&sl.f);
    cNetMsg_GetString(sl.s, 16);
    text = sl.s[0] ? nGlobalization_GetString_charP(sl.s) : 0;
    HudTimer_Start_Thunk(cGameSystem_GetHud(&g_Game), text, sl.f);
    sl.f40[0] = &D_004DCF10;
    cMessage_dtor(sl.f40, 0);
}
#undef D_004DC310 /* merge_units */
#undef D_004DCF10 /* merge_units */
#undef D_004F7DC0 /* merge_units */
#undef g_Game /* merge_units */
static inline void merge_flush_func_00245750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245750 */

/* merge_units: begin func_00245800 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cHud_cHudTimer_ScheduleExpiration(void* p, int a1, float f);
#endif /* merge_units */



/* Forwards to the member at +0x6C4. */
void HudTimer_Start_Thunk(char* self, int a1, float f) { extern void cHud_cHudTimer_ScheduleExpiration(void* p, int a1, float f); /* merge_units */
    cHud_cHudTimer_ScheduleExpiration(self + 1732, a1, f);
}
static inline void merge_flush_func_00245800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245800 */

/* merge_units: begin func_00245810 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */


typedef struct B5bObj { char pad[0x6DC]; float a; float b; } B5bObj;
extern int cDME_GetTime(int);float cHud_GetGlobalTime(B5bObj* o) {
    float t;
    if (g_IsMultiplayer) {
        t = (float)cDME_GetTime(0) / 1000.0f;
        if (o->b < 0.0f) {
            o->b = t;
            return t;
        }
    } else {
        t = o->a;
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00245810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245810 */

/* merge_units: begin func_00245890 */
#pragma push /* merge_units */
#if 0 /* merge_units */
float cHud_GetGlobalTime();
#endif /* merge_units */



float cHud_GetMissionTime(int arg0) { extern float cHud_GetGlobalTime(); /* merge_units */
    if (g_IsMultiplayer != 0) {
        return cHud_GetGlobalTime() - F_(arg0, 0x6E0, float);
    }
    return F_(arg0, 0x6DC, float);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00245890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245890 */

/* merge_units: begin func_002458E0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002458E0 { extern "C" void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_002458E0::cMemMan_Deallocate /* merge_units */
#pragma cplusplus on
typedef struct Ent_2458E0 { int key; int x4; int id; int c; int d; } Ent_2458E0;
typedef struct Node_2458E0 { struct Node_2458E0* prev; struct Node_2458E0* next; Ent_2458E0* ent; } Node_2458E0;
typedef struct It_2458E0 { Node_2458E0* n; } It_2458E0;
struct Eq_2458E0 {};
struct Pred_2458E0 { Eq_2458E0 op; void** ref; Pred_2458E0(const Eq_2458E0& e, void** r) : op(e), ref(r) {} };
struct V6A0_2458E0 { int owner; virtual void v0(); virtual void v1(); virtual void v2(); virtual void Destroy(int f); };
struct Own_2458E0 { int owner; };
typedef struct Self_2458E0 {
    char pad0[0x54]; void* x54; char pad58[0xC]; int x64; int x68; char pad6C[0x10]; char x7C[0x14]; char x90[0x40];
    Own_2458E0 xD0; char padD4[0x2C]; char x100[0x534]; void* x634; char pad638[0x68]; V6A0_2458E0* x6A0; char pad6A4[0x44]; char x6E8[4];
} Self_2458E0;
extern "C" {
#if 0 /* merge_units */
extern char D_004A7210[];
#endif /* merge_units */
#define D_004A7210 (*(char (*)[])&D_004A7210) /* merge_units */


extern char D_004DC4A0[];
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */

void std_list_imp_voidPtr_remove_if(void* list, Pred_2458E0 p);
void std_list_tCalloutPtr_begin(It_2458E0* out, char* l);
void std_list_tCalloutPtr_end_void(It_2458E0* out, char* l);
void cLListIterator_tCalloutPtr_ctor(It_2458E0* out, It_2458E0* in);
void cInterfaceElement_SetText(int a, int b);
#if 0 /* merge_units */
void cIE_GOBJ_AnimateOff(int a);
#endif /* merge_units */
namespace mu_func_002458E0 { extern "C" void cIE_GOBJ_AnimateOff(int a); } /* merge_units */
#define cIE_GOBJ_AnimateOff mu_func_002458E0::cIE_GOBJ_AnimateOff /* merge_units */


#if 0 /* merge_units */
void cInterfaceElement_Destroy(int a);
#endif /* merge_units */
namespace mu_func_002458E0 { extern "C" void cInterfaceElement_Destroy(int a); } /* merge_units */
#define cInterfaceElement_Destroy mu_func_002458E0::cInterfaceElement_Destroy /* merge_units */


void cInterface_dtor(void* p, int f);
void cGameFrontEnd_DestroyGui(int a);
#if 0 /* merge_units */
void std_list_tCalloutPtr_dtor(void* p, int f);
#endif /* merge_units */
void* std_list_tCalloutPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_002458E0 { extern "C" void std_list_tCalloutPtr_dtor(void* p, int f); } /* merge_units */
#define std_list_tCalloutPtr_dtor mu_func_002458E0::std_list_tCalloutPtr_dtor /* merge_units */

void* cGOBJ_dtor(void* p, short f);
void cInfoBar_dtor(void* p, int f);
void cHudRadar_dtor(void* p, int f);
void cHudTargetManager_dtor(void* p, int f);
#if 0 /* merge_units */
void std_vector_cInterfaceElementPtr_dtor(void* p, int f);
#endif /* merge_units */
void* std_vector_cInterfaceElementPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_002458E0 { extern "C" void std_vector_cInterfaceElementPtr_dtor(void* p, int f); } /* merge_units */
#define std_vector_cInterfaceElementPtr_dtor mu_func_002458E0::std_vector_cInterfaceElementPtr_dtor /* merge_units */

#if 0 /* merge_units */
void std_vector_deleter_PDAQuip_dtor(void* p, int f);
#endif /* merge_units */
void* std_vector_deleter_PDAQuip_dtor(void* v, short flags); /* merge_units */
namespace mu_func_002458E0 { extern "C" void std_vector_deleter_PDAQuip_dtor(void* p, int f); } /* merge_units */
#define std_vector_deleter_PDAQuip_dtor mu_func_002458E0::std_vector_deleter_PDAQuip_dtor /* merge_units */

void __dl__FPv(void* p);
}
static inline Pred_2458E0 MakePred_(void** r) { Eq_2458E0 e; return Pred_2458E0(e, r); }
static inline void Unreg_(Self_2458E0* s, int* o) { *o = 0; std_list_imp_voidPtr_remove_if(s->x90, MakePred_((void**)&o)); }
static inline void BeginI_(It_2458E0* out, char* l) { It_2458E0 t; std_list_tCalloutPtr_begin(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }
static inline void EndI_(It_2458E0* out, char* l) { It_2458E0 t; std_list_tCalloutPtr_end_void(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }
static inline void Begin_(It_2458E0* out, char* l) { BeginI_(out, l); }
static inline void End_(It_2458E0* out, char* l) { EndI_(out, l); }
static inline void DelEnt_(Ent_2458E0* e) { AllocGuard g; if (e) { if (e->c) cInterfaceElement_SetText(e->c, 0); if (e->d) cIE_GOBJ_AnimateOff(e->d); } cMemMan_Deallocate(0, e, D_004A7210, 0x1A9); }
static inline void DelV_(V6A0_2458E0* v) { AllocGuard g; v->Destroy(-1); cMemMan_Deallocate(0, v, D_004A7210, 0x1B7); }
static inline void Del54_(void* p) { AllocGuard g; cInterface_dtor(p, -1); cMemMan_Deallocate(0, p, D_004A7210, 0x1B9); }
extern "C" Self_2458E0* cHud_dtor(Self_2458E0* self, short flag)
{
    if (self) {
        It_2458E0 it;
        It_2458E0 end;
        Ent_2458E0* e;
        Node_2458E0* n;
        Unreg_(self, (int*)self->x6A0);
        Unreg_(self, (int*)&self->xD0);
        Begin_(&it, self->x6E8);
        for (n = it.n; End_(&end, self->x6E8), n != end.n; n = n->next) {
            n->ent->c = 0;
            n->ent->d = 0;
            e = n->ent;
            DelEnt_(e);
        }
        if (!self->x64 && self->x68)
            cInterfaceElement_Destroy(self->x68);
        if (self->x6A0) {
            DelV_(self->x6A0);
        }
        Del54_(self->x54);
        cGameFrontEnd_DestroyGui(D_004FFC04);
        if (self->x6E8)
            std_list_tCalloutPtr_dtor(self->x6E8, 0);
        if (&self->x634) {
            self->x634 = D_004DC4A0;
            cGOBJ_dtor(&self->x634, 0);
        }
        cInfoBar_dtor(self->x100, -1);
        cHudRadar_dtor(&self->xD0, -1);
        cHudTargetManager_dtor(self->x90, -1);
        if (self->x7C)
            std_vector_cInterfaceElementPtr_dtor(self->x7C, -1);
        if (self)
            if (self)
                if (self)
                    std_vector_deleter_PDAQuip_dtor(self, 0);
        if (flag > 0)
            __dl__FPv(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef D_004A7210 /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef cIE_GOBJ_AnimateOff /* merge_units */
#undef cInterfaceElement_Destroy /* merge_units */
#undef std_list_tCalloutPtr_dtor /* merge_units */
#undef std_vector_cInterfaceElementPtr_dtor /* merge_units */
#undef std_vector_deleter_PDAQuip_dtor /* merge_units */
static inline void merge_flush_func_002458E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002458E0 */

/*
 * SFOGame/Source/hud: 19 files, 00245C90-002468B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00245C90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "obj_list_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cInterfaceElementPtr_dtor)
static inline void merge_flush_func_00245C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245C90 */

/* merge_units: begin func_00245D80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_tCalloutPtr_dtor)
static inline void merge_flush_func_00245D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245D80 */

/* merge_units: begin func_00245E00 */
#pragma push /* merge_units */
extern int GuiGameScreen_AddXAAudio(int, int, int, int);

void HudObject_Subtitle(int a0) {
    int a1, a2, a3, v0;
    int cond;

    a0 = *(int*)((char*)a0 + 1700);
    cond = a0 == 0;
    if (cond) goto L00245E20;
    v0 = GuiGameScreen_AddXAAudio(a0, a1, a2, a3);
L00245E20:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00245E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245E00 */

/* merge_units: begin func_00245E30 */
#pragma push /* merge_units */
typedef struct List245E { int cap; int count; int* data; } List245E;
typedef struct Mgr245E { char pad[0xD4]; List245E* list; } Mgr245E;
typedef struct Obj245E { char pad[0x54]; int* ctx; char pad2[0x24]; char m7C[4]; } Obj245E;
extern Mgr245E* g_WeaponDatabase;
extern int nHud_CreateHudElement(int ctx, int id);
#if 0 /* merge_units */
extern void std_vector_cInterfaceElementPtr_push_back(void* set, int* h);
#endif /* merge_units */
int std_vector_cInterfaceElementPtr_push_back(); /* merge_units */




extern void cInterfaceElement_Activate(int h, int v);
#pragma opt_strength_reduction off
void cHud_LoadScopes(Obj245E* s) {
    int ctx = *s->ctx;
    List245E* list = g_WeaponDatabase->list;
    int i;
    for (i = 0; i < list->count; i++) {
        int h[1];
        h[0] = nHud_CreateHudElement(ctx, list->data[i]);
        std_vector_cInterfaceElementPtr_push_back(s->m7C, h);
        cInterfaceElement_Activate(h[0], 0);
    }
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00245E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245E30 */

/* merge_units: begin func_00245EE0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int std_vector_cInterfaceElementPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00245EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245EE0 */

/* merge_units: begin func_00245F00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on
struct Stack_245F00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void Draw(); virtual void Update(float dt);
    virtual void Show(void* p, int a); virtual void Hide(void* p);
};
struct Widget_245F00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* type);
};
struct Elem_245F00 { char pad[0x10]; unsigned char b10; char pad11[0x58 - 0x11]; unsigned char b58; };
struct Model_245F00 { char pad[0x74]; Elem_245F00* f74; };
struct Node_245F00 { char pad[0x62]; unsigned char b62; };
struct Link_245F00 { void* owner; };
struct Snd_245F00 { char pad[0x280]; int f280[1]; };
struct Sub7C_245F00 { char pad[0xC]; unsigned char bC; };
struct Hud_245F00 {
    char pad0[0xC];
    unsigned char bC;
    char padD[0x50 - 0xD];
    int f50;
    void** f54;
    void* f58;
    void* f5C;
    void* f60;
    int f64;
    int f68;
    int f6C;
    int f70;
    int f74;
    int f78;
    Sub7C_245F00 m7C;
    char pad8C_[0x8C - 0x7C - sizeof(Sub7C_245F00)];
    int f8C;
    char m90[0xD0 - 0x90];
    Link_245F00 mD0;
    char padD4[0xEC - 0xD4];
    int fEC;
    int fF0;
    char padF4[0x100 - 0xF4];
    char m100[0x630 - 0x100];
    void* f630;
    char m634[0x69C - 0x634];
    Model_245F00* f69C;
    Link_245F00* f6A0;
    void* f6A4;
    unsigned char b6A8;
    unsigned char b6A9;
    unsigned char b6AA;
    int f6AC;
    unsigned char b6B0;
    int f6B4;
    char pad6B8[0x6BC - 0x6B8];
    Widget_245F00* f6BC;
    Widget_245F00* f6C0;
    int f6C4;
    unsigned char b6C8;
    int f6CC;
    char pad6D0[0x6D4 - 0x6D0];
    Widget_245F00* f6D4;
    Widget_245F00* f6D8;
    int f6DC;
    float f6E0;
    char pad6E4[0x6E8 - 0x6E4];
    char m6E8[0xC];
};
extern "C" {
#if 0 /* merge_units */
extern char D_004A7210[];
#endif /* merge_units */
#define D_004A7210 (*(char (*)[])&D_004A7210) /* merge_units */

extern char D_004A7248[];
extern char D_004A7260[];
extern char D_004A7278[];
extern char D_004A7288[];
extern char D_004A72B8[];
extern char D_004A72C8[];
extern char D_004A72E0[];
extern char D_004A72F8[];
extern char D_004A7308[];
extern char D_004A7310[];
extern char D_004A7328[];
extern char D_004A7338[];
extern char D_004A7348[];
extern char D_004A7360[];
extern char D_004A7378[];
extern char D_004A7388[];
extern char D_004A7398[];
extern char D_004A73B0[];
extern char D_004A73C0[];
extern char D_004A73D0[];
extern char D_004A73E8[];
extern char D_004A73F8[];
extern char D_004A7400[];
extern char D_004A7410[];
extern char D_004A7420[];
extern char D_004A7438[];
extern char D_004A7520[];
#if 0 /* merge_units */
extern signed char D_004F7D40;
#endif /* merge_units */
extern char D_004F7D40 []; /* merge_units */
#define D_004F7D40 (*(signed char*)&D_004F7D40) /* merge_units */



extern Node_245F00* D_004F7D90;
extern Node_245F00* D_004F7DA0;
extern Node_245F00* D_004F7DA4;
extern Node_245F00* D_004F7DA8;
extern Node_245F00* D_004F7DAC;
extern Node_245F00* D_004F7DB0;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
namespace mu_func_00245F00 { extern "C" void* Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_func_00245F00::Gui_Manager /* merge_units */

#if 0 /* merge_units */
Stack_245F00* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00245F00 { extern "C" Stack_245F00* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00245F00::Gui_Canvas /* merge_units */

#if 0 /* merge_units */
void cHud_ChangeGadget(Hud_245F00* h, int on);
#endif /* merge_units */
namespace mu_func_00245F00 { extern "C" void cHud_ChangeGadget(Hud_245F00* h, int on); } /* merge_units */
#define cHud_ChangeGadget mu_func_00245F00::cHud_ChangeGadget /* merge_units */

#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00245F00 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00245F00::cMemMan_Allocate /* merge_units */



void cHudTargetManager_ctor(void* p);
void std_list_deleter_voidPtr_ctor_void(void* p);
Snd_245F00* GetMachine(void);
void** LoadInterface_charP_cHogListR(int a, int b);
void cHud_UseNightVisionColors(Hud_245F00* h, int a);
void Hud_InitCalloutRects(Hud_245F00* h);
#if 0 /* merge_units */
void cLList_cHudTargetsObserverPtr_PushBackActual(void* mgr, Link_245F00** l);
#endif /* merge_units */
ListPos* cLList_cHudTargetsObserverPtr_PushBackActual(void* list, int value); /* merge_units */
namespace mu_func_00245F00 { extern "C" void cLList_cHudTargetsObserverPtr_PushBackActual(void* mgr, Link_245F00** l); } /* merge_units */
#define cLList_cHudTargetsObserverPtr_PushBackActual mu_func_00245F00::cLList_cHudTargetsObserverPtr_PushBackActual /* merge_units */



#if 0 /* merge_units */
void std_vector_cInterfaceElementPtr_ctor(void* p);
#endif /* merge_units */
Rel* std_vector_cInterfaceElementPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_00245F00 { extern "C" void std_vector_cInterfaceElementPtr_ctor(void* p); } /* merge_units */
#define std_vector_cInterfaceElementPtr_ctor mu_func_00245F00::std_vector_cInterfaceElementPtr_ctor /* merge_units */



#if 0 /* merge_units */
void std_vector_PDAQuip_ctor(Hud_245F00* h);
#endif /* merge_units */
Rel* std_vector_PDAQuip_ctor(Rel* r); /* merge_units */
namespace mu_func_00245F00 { extern "C" void std_vector_PDAQuip_ctor(Hud_245F00* h); } /* merge_units */
#define std_vector_PDAQuip_ctor mu_func_00245F00::std_vector_PDAQuip_ctor /* merge_units */



void cHudWeapon_ctor(void* p);
#if 0 /* merge_units */
int nHud_CreateHudElement(void* a, char* name);
#endif /* merge_units */
namespace mu_func_00245F00 { extern "C" int nHud_CreateHudElement(void* a, char* name); } /* merge_units */
#define nHud_CreateHudElement mu_func_00245F00::nHud_CreateHudElement /* merge_units */




void cHudRadar_ctor(void* a, void* b);
Link_245F00* cMap_ctor(void* p, int a, int b);
void cGameFrontEnd_InitGui(void* a, int b);
void cInterfaceElement_SetGobj(void* a, void* b);
void cInterfaceElement_Activate(int a, int b);
void cInterfaceModel_SetPerspective(void* a, int b);
void* cInterfaceModel_GetChild(void* a, char* name);
void cInterfaceModel_Activate(void* a, int b, int c);
#if 0 /* merge_units */
void* cInterfaceModel_CreateInstance(void* a);
#endif /* merge_units */
namespace mu_func_00245F00 { extern "C" void* cInterfaceModel_CreateInstance(void* a); } /* merge_units */
#define cInterfaceModel_CreateInstance mu_func_00245F00::cInterfaceModel_CreateInstance /* merge_units */

void cInfoBar_SetScrolling(void* a, int b);
void cInfoBar_ctor(void* a, int b, int c);
void* GuiManager_ConstructGui(void* list, char* a, char* b);
void GuiManager_OpenGui(void* list, char* a, char* b);
Widget_245F00* GuiWidget_FindChild_charP(void* a, char* name);
}

#pragma inline_depth(10)
static inline void* Alloc_245F00(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004A7210, line); }
static inline void Reg_245F00(void* mgr, Link_245F00* l) { l->owner = mgr; cLList_cHudTargetsObserverPtr_PushBackActual(mgr, &l); }
static inline Widget_245F00* Cast_245F00(Widget_245F00* w, void* t) { return w && w->IsA(t) ? w : 0; }
extern "C" Hud_245F00* cHud_ctor(Hud_245F00* h, int a1, int a2, int a3)
{
    void* root;
    void* grp;
    Widget_245F00* wa;
    Widget_245F00* wb;
    std_vector_PDAQuip_ctor(h);
    h->bC = 1;
    h->f50 = a1;
    h->f54 = LoadInterface_charP_cHogListR(a2, a1);
    h->f58 = cInterfaceModel_GetChild(*h->f54, D_004A72B8);
    h->f5C = cInterfaceModel_GetChild(*h->f54, D_004A72C8);
    h->f60 = cInterfaceModel_GetChild(*h->f54, D_004A72E0);
    h->f64 = 0;
    h->f68 = 0;
    {
        Sub7C_245F00* s = &h->m7C;
        std_vector_cInterfaceElementPtr_ctor(s);
        s->bC = 1;
    }
    cHudTargetManager_ctor(h->m90);
    cHudRadar_ctor(&h->mD0, cInterfaceModel_GetChild(*h->f54, D_004A72F8));
    h->fEC = 0;
    {
        signed char c = D_004F7D40;
        int v = *(int*)((unsigned char)c * 4 + (char*)GetMachine()->f280);
        cInfoBar_ctor(h->m100, nHud_CreateHudElement(*h->f54, D_004A7308), v);
    }
    cHudWeapon_ctor(h->m634);
    {
        Link_245F00* p;
        p = (Link_245F00*)Alloc_245F00(0xA0, 0xE0);
        if (p) p = cMap_ctor(p, h->f50, a3);
        h->f6A0 = p;
    }
    h->f6A4 = 0;
    h->b6A8 = 0;
    h->b6A9 = 0;
    h->b6AA = 0;
    h->f6BC = 0;
    h->f6C0 = 0;
    h->f6AC = 0;
    h->b6B0 = 0;
    h->f6B4 = 0;
    h->f6D4 = 0;
    h->f6D8 = 0;
    h->f6C4 = 0;
    h->b6C8 = 0;
    h->f6CC = 0;
    std_list_deleter_voidPtr_ctor_void(h->m6E8);
    Reg_245F00(h->m90, h->f6A0);
    Reg_245F00(h->m90, &h->mD0);
    root = *h->f54;
    cInterfaceModel_SetPerspective(h->f5C, 1);
    cInterfaceModel_SetPerspective(h->f60, 1);
    grp = cInterfaceModel_GetChild(root, D_004A7310);
    cInterfaceModel_Activate(grp, 1, 1);
    h->f6C = nHud_CreateHudElement(grp, D_004A7328);
    h->f70 = nHud_CreateHudElement(grp, D_004A7338);
    h->f74 = nHud_CreateHudElement(root, D_004A7348);
    cHud_ChangeGadget(h, 0);
    h->f8C = -1;
    cInfoBar_SetScrolling(h->m100, 0);
    grp = cInterfaceModel_GetChild(root, D_004A7360);
    h->f630 = cInterfaceModel_CreateInstance(grp);
    cInterfaceElement_SetGobj(h->f630, h->m634);
    h->f69C = (Model_245F00*)cInterfaceModel_CreateInstance(cInterfaceModel_GetChild(grp, D_004A7378));
    {
        Elem_245F00* e = h->f69C->f74;
        if (e) {
            e->b58 = 1;
            e->b10 = 2;
        }
    }
    D_004F7D90 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A7388);
    D_004F7D90->b62 = 1;
    D_004F7DA0 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A7398);
    D_004F7DA4 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A73B0);
    D_004F7DA8 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A73C0);
    D_004F7DAC = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A73D0);
    D_004F7DA0->b62 = 1;
    D_004F7DA4->b62 = 1;
    D_004F7DA8->b62 = 1;
    D_004F7DAC->b62 = 1;
    Hud_InitCalloutRects(h);
    D_004F7DB0 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A73E8);
    D_004F7DB0->b62 = 1;
    cInterfaceModel_Activate(D_004F7DB0, 0, 1);
    h->f78 = nHud_CreateHudElement(root, D_004A73F8);
    cInterfaceElement_Activate(h->f78, 0);
    cHud_UseNightVisionColors(h, 0);
    h->fF0 = 0;
    h->f6DC = 0;
    h->f6E0 = -1.0f;
    cGameFrontEnd_InitGui(D_004FFC04, 1);
    h->f6A4 = GuiManager_ConstructGui(Gui_Manager(), D_004A7400, D_004A7410);
    Gui_Canvas()->Show(h->f6A4, 0);
    wa = Cast_245F00(GuiWidget_FindChild_charP(h->f6A4, D_004A7420), D_004A7520);
    wb = Cast_245F00(GuiWidget_FindChild_charP(h->f6A4, D_004A7438), D_004A7520);
    h->f6D4 = wa;
    h->f6D8 = wb;
    h->f6BC = wa;
    h->f6C0 = wb;
    GuiManager_OpenGui(Gui_Manager(), D_004A7260, D_004A7278);
    GuiManager_OpenGui(Gui_Manager(), D_004A7248, D_004A7288);
    return h;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A7210 /* merge_units */
#undef D_004F7D40 /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef Gui_Manager /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef cHud_ChangeGadget /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cLList_cHudTargetsObserverPtr_PushBackActual /* merge_units */
#undef std_vector_cInterfaceElementPtr_ctor /* merge_units */
#undef std_vector_PDAQuip_ctor /* merge_units */
#undef nHud_CreateHudElement /* merge_units */
#undef cInterfaceModel_CreateInstance /* merge_units */
static inline void merge_flush_func_00245F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245F00 */

/* merge_units: begin func_002464B0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cHudWeapon_dtor, D_004DC4A0, cGOBJ_dtor)
static inline void merge_flush_func_002464B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002464B0 */

/* merge_units: begin func_00246510 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int strcmp(const void *, const void *);

char D_004A7530[] = "GuiWidget"; /* "GuiWidget" */

/* GuiWidget::IsA: returns 1 if the given class name is "GuiWidget". */
int GuiWidget_IsClass(void* self, const char* name)
{
    return strcmp(D_004A7530, name) == 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246510 */

/* merge_units: begin func_00246540 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud.cc. Functions are named by address
 * until real names are known.
 */


extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
ListPos* cLList_cHudTargetsObserverPtr_PushBackActual(void* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}

Rel* std_vector_cInterfaceElementPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

Rel* std_vector_PDAQuip_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246540 */

/* merge_units: begin func_002465B0 */
#pragma push /* merge_units */
typedef struct B8P_2465B0 { float x, y; } B8P_2465B0;
typedef struct B8R_2465B0 { float x, y, w, h; } B8R_2465B0;
unsigned char PointInRect(B8P_2465B0* p, B8R_2465B0* r) {
    unsigned char res = 0;
    unsigned char iny = 0;
    unsigned char inx = 0;
    if (p->x >= r->x && p->x <= r->x + r->w) inx = 1;
    if (inx && p->y >= r->y) iny = 1;
    if (iny && p->y <= r->y + r->h) res = 1;
    return res;
}
static inline void merge_flush_func_002465B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002465B0 */

/* merge_units: begin func_00246640 */
#pragma push /* merge_units */
void Global_SetNVInterfaceTextColor(int r, int g, int b, float a); /* gsynth: defined below */
extern void Global_SetNVInterfaceTextColor(int a, int b, int c, float d);


/* Script native: sets the night-vision interface text colour. */
int Script_SetNVInterfaceTextColor(ScriptArg* args)
{
    int a0[1];
    int a1[1];
    int a2[1];
    int a3[1];
    a3[0] = args[3].i;
    a2[0] = args[2].i;
    a1[0] = args[1].i;
    a0[0] = args[0].i;
    Global_SetNVInterfaceTextColor(*(int*)a0, *(int*)a1, *(int*)a2, *(float*)a3);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246640 */

/* merge_units: begin func_00246690 */
#pragma push /* merge_units */
extern float g_NvHudTextColour;
extern float D_004F7D74;
extern float D_004F7D78;
extern float D_004F7D7C;

/* Sets the night-vision interface text color from 0..255 components and an alpha. */
void Global_SetNVInterfaceTextColor(int r, int g, int b, float a)
{
    D_004F7D7C = a;
    g_NvHudTextColour = (float)r / 255.0f;
    D_004F7D74 = (float)g / 255.0f;
    D_004F7D78 = (float)b / 255.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246690 */

/* merge_units: begin func_002466F0 */
#pragma push /* merge_units */
void Global_SetInterfaceTextColor(int r, int g, int b, float a); /* gsynth: defined below */
extern void Global_SetInterfaceTextColor(int item, int r, int g, float alpha);


/* Script native: sets interface text color (item, r, g, alpha); returns 0. */
int Script_SetInterfaceTextColor(ScriptArg* args)
{
    int a0[1];
    int a1[1];
    int a2[1];
    int a3[1];
    a3[0] = args[3].i;
    a2[0] = args[2].i;
    a1[0] = args[1].i;
    a0[0] = args[0].i;
    Global_SetInterfaceTextColor(*(int*)a0, *(int*)a1, *(int*)a2, *(float*)a3);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002466F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002466F0 */

/* merge_units: begin func_00246740 */
#pragma push /* merge_units */
extern float g_HudTextColour;
extern float D_004F7D64;
extern float D_004F7D68;
extern float D_004F7D6C;

/* Sets the interface text colour from 0-255 RGB and a float alpha. */
void Global_SetInterfaceTextColor(int r, int g, int b, float a)
{
    D_004F7D6C = a;
    g_HudTextColour = r / 255.0f;
    D_004F7D64 = g / 255.0f;
    D_004F7D68 = b / 255.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246740 */

/* merge_units: begin func_002467A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud.cc. Functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern unsigned char D_004F7D40;
#endif /* merge_units */
#define D_004F7D40 (*(unsigned char*)&D_004F7D40) /* merge_units */



extern void Global_SetInfoBarFont(int font);

/* Script native: SetInfoBarFont(font). */
int Script_SetInfoBarFont(ScriptArg* args) {
    Global_SetInfoBarFont((unsigned char)args[0].i);
    return 0;
}

/* Sets the info bar font index (Global_SetInfoBarFont). */
void Global_SetInfoBarFont(int font) {
    D_004F7D40 = font;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004F7D40 /* merge_units */
static inline void merge_flush_func_002467A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002467A0 */

/* merge_units: begin func_002467D0 */
#pragma push /* merge_units */
typedef struct cNetTimerMsg { char pad[0x24]; float time; char sub[1]; } cNetTimerMsg;

extern unsigned char* D_005061D0; /* network write cursor */
extern void cNetMsg_PutString(void* sub);

static inline void write16(int v)
{
    short s = v;
    *D_005061D0++ = s;
    *D_005061D0++ = s >> 8;
}

/* cNetTimerMsg virtual 4: writes the time (raw float bits) little-endian, then serializes the payload. */
void cNetTimerMsg_Pack(cNetTimerMsg* self)
{
    float time = self->time;
    int value = *(int*)&time;
    write16((unsigned short)value);
    write16(value >> 16);
    cNetMsg_PutString(self->sub);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002467D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002467D0 */

/* merge_units: begin func_002468A0 */
#pragma push /* merge_units */
extern int D_004F7DC8;

int cNetTimerMsg_GetMsgId(void) {
    return D_004F7DC8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002468A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002468A0 */

/* merge_units: begin func_002468B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
#if 0 /* merge_units */
extern "C" char D_004A7210[];
#endif /* merge_units */
#define D_004A7210 (*(char (*)[])&D_004A7210) /* merge_units */



#if 0 /* merge_units */
extern "C" char D_004DC310[];
#endif /* merge_units */
#define D_004DC310 (*(char (*)[])&D_004DC310) /* merge_units */

#if 0 /* merge_units */
extern "C" char D_004DCF10[];
#endif /* merge_units */
#define D_004DCF10 (*(char (*)[])&D_004DCF10) /* merge_units */

extern "C" char D_004DFD80[];
struct Chars16 { char c[16]; };
MSG_CLONE_BEGIN(cNetTimerMsg_Clone, 0x38, D_004A7210, 0x1FF)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004DCF10;
    p->vt = D_004DC310;
    F(float, 0x24) = S(float, 0x24);
    F(Chars16, 0x28) = S(Chars16, 0x28);
MSG_CLONE_END
#undef D_004A7210 /* merge_units */
#undef D_004DC310 /* merge_units */
#undef D_004DCF10 /* merge_units */
static inline void merge_flush_func_002468B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002468B0 */

/* merge_units: begin func_002469F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->a.m0 = (s)->a.m0, (d)->a.m1 = (s)->a.m1, (d)->a.m2 = (s)->a.m2)
#define VIFC_COPY(d, s) ((d)->c.m0 = (s)->c.m0)
struct B33_002469F0 { char a[33]; };
struct B16_002469F0 { char a[16]; };
union E_002469F0 { struct { B33_002469F0 m0; } c; struct { unsigned char m0; B16_002469F0 m1; B16_002469F0 m2; } a; };
static char D_004A7450[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_PDAQuip_insert, E_002469F0, 0x2E8BA2, 0x1745D1, D_004A7450, D_004A74F8, 0x5C, std_swap_vectordeleterR_vectordeleterR_22, void* std_vector_deleter_PDAQuip_dtor(void* v, short flags);, std_vector_deleter_PDAQuip_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_002469F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002469F0 */

/* merge_units: begin func_00246FB0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00246FB0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_22(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_22 mu_func_00246FB0::std_swap_vectordeleterR_vectordeleterR_22 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_22 /* merge_units */
static inline void merge_flush_func_00246FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246FB0 */

/* merge_units: begin func_00246FF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004A74E8[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_PDAQuip_dtor, std_vector_deleter_PDAQuip_clear, D_004A74E8)
static inline void merge_flush_func_00246FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246FF0 */
