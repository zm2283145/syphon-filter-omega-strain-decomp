/*
 * SFOGame/Source/playerCamera: 19 files, 0027D4D0-0027FF60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0027D4D0 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cCollisionModelList_Game_dtor(char * , int);                         
int cCameraShake_dtor(char * , int);                         
int cSplinedMotion_Scalar_dtor_void(char * , int);                         
int cSplinedMotion_cVector_dtor(char * , int);                         
int cSplinedMotion_Vector_dtor(char * , int);                         
int cSplinedMotion_QuaternionLERP_1_dtor(char * , int);                         
int cCollisionSystem_cBox_dtor_void_2(char * , int);                         
int cGameCameraCollisionRoutine_dtor(char * , int);                         
int cCAMERA_GOBJ_dtor(char **, int);                           
int operator_delete(char **);                            
extern char D_004DA580;
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_Die();
extern void cGOBJ_Disable();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Enable();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern void PlayerCamera_PreUpdate();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Cam_00280F60; /* merge_units */
#pragma pop /* merge_units */
void PlayerCamera_PreUpdate(struct Cam_00280F60* c, float dt); /* merge_units */

#if 0 /* merge_units */
extern void cPlayerCamera_UpdateMotion();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Cam_00280690; /* merge_units */
#pragma pop /* merge_units */
void cPlayerCamera_UpdateMotion(struct Cam_00280690* c, float dt); /* merge_units */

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
extern void cGameCamera_getSOBJClassId();
extern void cGameCamera_ScriptHandleMessage();
extern void cCAMERA_GOBJ_Init();
extern void cCAMERA_GOBJ_Load();
extern void cGameCamera_SetRotation();
#if 0 /* merge_units */
extern void cPlayerCamera_CriticalUpdateMotion();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct GVc280F20; /* merge_units */
#pragma pop /* merge_units */
void cPlayerCamera_CriticalUpdateMotion(struct GVc280F20* self); /* merge_units */

#if 0 /* merge_units */
extern void cPlayerCamera_CriticalNextFrame();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct GVc281030; /* merge_units */
#pragma pop /* merge_units */
void cPlayerCamera_CriticalNextFrame(struct GVc281030* self); /* merge_units */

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
extern void cGOBJ_SetTransform();
extern void cGOBJ_Deactivate();
extern void cGOBJ_NetDeactivate();
extern void cGOBJ_NetActivate();
extern void cGOBJ_Render();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
extern void * const D_004DCDE0[];

char **cPlayerCamera_dtor(char **arg0, long long arg1) {
    if (arg0 != NULL) {
        *arg0 = &(*(char*)D_004DCDE0);
        if (arg0 != NULL) {
            *arg0 = &D_004DA580;
            cCollisionModelList_Game_dtor((char *)arg0 + 0xC70, -1);
            cCameraShake_dtor((char *)arg0 + 0xB20, -1);
            cSplinedMotion_Scalar_dtor_void((char *)arg0 + 0xA90, -1);
            cSplinedMotion_cVector_dtor((char *)arg0 + 0x9D0, -1);
            cSplinedMotion_cVector_dtor((char *)arg0 + 0x910, -1);
            cSplinedMotion_cVector_dtor((char *)arg0 + 0x850, -1);
            cSplinedMotion_Vector_dtor((char *)arg0 + 0x780, -1);
            cSplinedMotion_cVector_dtor((char *)arg0 + 0x6C0, -1);
            cSplinedMotion_cVector_dtor((char *)arg0 + 0x600, -1);
            cSplinedMotion_Vector_dtor((char *)arg0 + 0x530, -1);
            cSplinedMotion_Vector_dtor((char *)arg0 + 0x460, -1);
            cSplinedMotion_cVector_dtor((char *)arg0 + 0x3A0, -1);
            cSplinedMotion_cVector_dtor((char *)arg0 + 0x2E0, -1);
            cSplinedMotion_Vector_dtor((char *)arg0 + 0x210, -1);
            cCollisionSystem_cBox_dtor_void_2((char *)arg0 + 0x1C0, -1);
            cSplinedMotion_QuaternionLERP_1_dtor((char *)arg0 + 0x170, -1);
            cCollisionSystem_cBox_dtor_void_2((char *)arg0 + 0x130, -1);
            cGameCameraCollisionRoutine_dtor((char *)arg0 + 0x70, -1);
            cCAMERA_GOBJ_dtor(arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const D_004DCDE0[68] = { (void*)0x0, (void*)0x0, (void*)cPlayerCamera_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGameCamera_getSOBJClassId, (void*)cGameCamera_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cCAMERA_GOBJ_Init, (void*)cCAMERA_GOBJ_Load, (void*)PlayerCamera_PreUpdate, (void*)cPlayerCamera_CriticalNextFrame, (void*)cPlayerCamera_UpdateMotion, (void*)cPlayerCamera_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGameCamera_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
static inline void merge_flush_func_0027D4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027D4D0 */

/* merge_units: begin func_0027D620 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma bool on
extern "C" {
#pragma opt_common_subs off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_unroll_loops off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef __int128 s128; typedef unsigned __int128 u128;
#define M2C_ERROR(x) 1
#define M2C_FIELD(expr, type, off) (*(type)((char*)(expr) + (off)))
#define M2C_BITWISE(type, x) (*(type*)&(x))
#define M2C_CARRY 0
void cSplinedMotion_cQuaternion_RestartTransition(f32, int);      /* extern */
#if 0 /* merge_units */
f32 Libc_Atan2f(f32, f32);        /* extern */
#endif /* merge_units */
float Libc_Atan2f(float y, float x); /* merge_units */
namespace mu_func_0027D620 { extern "C" f32 Libc_Atan2f(f32, f32);        /* extern */; } /* merge_units */
#define Libc_Atan2f mu_func_0027D620::Libc_Atan2f /* merge_units */



#if 0 /* merge_units */
f32 Libc_Cosf(f32);          /* extern */
#endif /* merge_units */
float Libc_Cosf(float); /* merge_units */
namespace mu_func_0027D620 { extern "C" f32 Libc_Cosf(f32);          /* extern */; } /* merge_units */
#define Libc_Cosf mu_func_0027D620::Libc_Cosf /* merge_units */


#if 0 /* merge_units */
f32 COS(f32);                     /* extern */
#endif /* merge_units */
float COS(float a); /* merge_units */
namespace mu_func_0027D620 { extern "C" f32 COS(f32);                     /* extern */; } /* merge_units */
#define COS mu_func_0027D620::COS /* merge_units */

#if 0 /* merge_units */
f32 Libc_Sinf(f32);                                  /* extern */
#endif /* merge_units */
float Libc_Sinf(float); /* merge_units */
namespace mu_func_0027D620 { extern "C" f32 Libc_Sinf(f32);                                  /* extern */; } /* merge_units */
#define Libc_Sinf mu_func_0027D620::Libc_Sinf /* merge_units */


#if 0 /* merge_units */
f32 SIN(f32);                             /* extern */
#endif /* merge_units */
float SIN(float a); /* merge_units */
namespace mu_func_0027D620 { extern "C" f32 SIN(f32);                             /* extern */; } /* merge_units */
#define SIN mu_func_0027D620::SIN /* merge_units */

int cSkeleton_GetBoneToWorldMatrix(int, int, s8);        /* extern */
void cMatrix_Set_ColumnMajorForm(void*, f32, f32, f32, f32, f32, f32, f32, f32, f32);                 /* extern */
#if 0 /* merge_units */
f32* cEulerAngle_T_1_2_ctor_cMatrixR(void*, void*);            /* extern */
#endif /* merge_units */
void* cEulerAngle_T_1_2_ctor_cMatrixR(void*, void*); /* merge_units */
namespace mu_func_0027D620 { extern "C" f32* cEulerAngle_T_1_2_ctor_cMatrixR(void*, void*);            /* extern */; } /* merge_units */
#define cEulerAngle_T_1_2_ctor_cMatrixR mu_func_0027D620::cEulerAngle_T_1_2_ctor_cMatrixR /* merge_units */


int cQuatVec_ctor_cQuaternionR_cVectorR(int, int, int);             /* extern */
int cQuatVec_Translation(int);                   /* extern */
#if 0 /* merge_units */
unsigned char GetCameraPitchAlongSlope(float*, struct V4*, struct Obj*, f32); /* extern */
#endif /* merge_units */
struct V4; /* merge_units */
struct Obj; /* merge_units */
unsigned char GetCameraPitchAlongSlope(float* out, V4* q, Obj* o, float base); /* merge_units */
namespace mu_func_0027D620 { extern "C" unsigned char GetCameraPitchAlongSlope(float*, struct V4*, struct Obj*, f32); /* extern */; } /* merge_units */
#define GetCameraPitchAlongSlope mu_func_0027D620::GetCameraPitchAlongSlope /* merge_units */



int cQuaternion_GetIdentity(int);                            /* extern */
#if 0 /* merge_units */
s32 cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(int);                    /* extern */
#endif /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r); /* merge_units */
namespace mu_func_0027D620 { extern "C" s32 cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(int);                    /* extern */; } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_0027D620::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */

#if 0 /* merge_units */
s32 cSkaAnimAnchorList_Find(int, int);         /* extern */
#endif /* merge_units */
void* cSkaAnimAnchorList_Find(void* self, void* key); /* merge_units */
namespace mu_func_0027D620 { extern "C" s32 cSkaAnimAnchorList_Find(int, int);         /* extern */; } /* merge_units */
#define cSkaAnimAnchorList_Find mu_func_0027D620::cSkaAnimAnchorList_Find /* merge_units */

int cVector_Get0001(int);                              /* extern */
f32 cSplinedMotion_cVector_RestartTransition(f32, int);                /* extern */
int cQuatVec_ctor_cQuatVecR(int, int);                        /* extern */
s32 cSKM_GOBJ_GetSkeleton_void(int);                         /* extern */
int cGameCamera_GetGlobalOffset(int);                        /* extern */
#if 0 /* merge_units */
int cSafePtr_cGOBJ_GetPtr_void_2(int);          /* extern */
#endif /* merge_units */
struct Tracked; /* merge_units */
struct WeakRef; /* merge_units */
Tracked* cSafePtr_cGOBJ_GetPtr_void_2(WeakRef* self); /* merge_units */
namespace mu_func_0027D620 { extern "C" int cSafePtr_cGOBJ_GetPtr_void_2(int);          /* extern */; } /* merge_units */
#define cSafePtr_cGOBJ_GetPtr_void_2 mu_func_0027D620::cSafePtr_cGOBJ_GetPtr_void_2 /* merge_units */



#if 0 /* merge_units */
int cPlayerCamera_GetTargetLockAngle(int, void*, int);            /* extern */
#endif /* merge_units */
struct Cam; /* merge_units */
struct Quat; /* merge_units */
int cPlayerCamera_GetTargetLockAngle(Cam* self, Quat* out); /* merge_units */
namespace mu_func_0027D620 { extern "C" int cPlayerCamera_GetTargetLockAngle(int, void*, int);            /* extern */; } /* merge_units */
#define cPlayerCamera_GetTargetLockAngle mu_func_0027D620::cPlayerCamera_GetTargetLockAngle /* merge_units */


s32 cPlayerCamera_GetAngleToTarget(int, void*, int, int, int, int);        /* extern */
#if 0 /* merge_units */
int ModifyCameraTrackingPoint_ForHuman(int, int, s8, int);          /* extern */
#endif /* merge_units */
struct O_280390; /* merge_units */
void ModifyCameraTrackingPoint_ForHuman(float* out, O_280390* o, signed char mode, int flag); /* merge_units */
namespace mu_func_0027D620 { extern "C" int ModifyCameraTrackingPoint_ForHuman(int, int, s8, int);          /* extern */; } /* merge_units */
#define ModifyCameraTrackingPoint_ForHuman mu_func_0027D620::ModifyCameraTrackingPoint_ForHuman /* merge_units */

#if 0 /* merge_units */
int cPlayerCamera_UpdateTrackingOffset_280470(int, int, int, int);    /* extern */
#endif /* merge_units */
struct Obj_00280470; /* merge_units */
struct Ctx; /* merge_units */
int cPlayerCamera_UpdateTrackingOffset_280470(Obj_00280470* self, Ctx* ctx); /* merge_units */
namespace mu_func_0027D620 { extern "C" int cPlayerCamera_UpdateTrackingOffset_280470(int, int, int, int);    /* extern */; } /* merge_units */
#define cPlayerCamera_UpdateTrackingOffset_280470 mu_func_0027D620::cPlayerCamera_UpdateTrackingOffset_280470 /* merge_units */

#if 0 /* merge_units */
int cEulerAngle_T_1_2_ctor_cMatrixR_2(int, int);                        /* extern */
#endif /* merge_units */
struct E; /* merge_units */
struct M_00281220; /* merge_units */
E* cEulerAngle_T_1_2_ctor_cMatrixR_2(E* self, const M_00281220& rotMatrix); /* merge_units */
namespace mu_func_0027D620 { extern "C" int cEulerAngle_T_1_2_ctor_cMatrixR_2(int, int);                        /* extern */; } /* merge_units */
#define cEulerAngle_T_1_2_ctor_cMatrixR_2 mu_func_0027D620::cEulerAngle_T_1_2_ctor_cMatrixR_2 /* merge_units */

extern int D_00497F00;
#if 0 /* merge_units */
extern s32 cHuman_mSubclassId;
#endif /* merge_units */
extern char cHuman_mSubclassId []; /* merge_units */
#define cHuman_mSubclassId (*(s32*)&cHuman_mSubclassId) /* merge_units */

extern s8 g_HeadNodeCode;
#if 0 /* merge_units */
extern int D_004A9338;
#endif /* merge_units */
extern char D_004A9338 []; /* merge_units */
#define D_004A9338 (*(int*)&D_004A9338) /* merge_units */

extern s8 D_004E1D80;
#if 0 /* merge_units */
extern s8 D_004E1D88;
#endif /* merge_units */
extern char D_004E1D88 []; /* merge_units */
#define D_004E1D88 (*(s8*)&D_004E1D88) /* merge_units */

#if 0 /* merge_units */
extern s32 D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(s32*)&D_004E1D90) /* merge_units */

extern s32 D_004E1D94;
extern s32 D_004E1D98;
extern s32 D_004E1D9C;


static inline void MtxToQuat(void* m, void* out) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}
static inline void QuatToMtx(void* a_, void* b) {
    void* a = a_;
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
static inline void QuatMul(void* rq, void* q, void* p_) { void* p = p_;
    asm {
        lqc2 vf1, 0x0(q)
        lqc2 vf2, 0x0(p)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(rq)
    }
}
static inline unsigned char VecIsZero(void* v) {
    int k, fl; unsigned char r;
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
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline float Dot4(void* a, void* b) { int rv0; float ret; __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah zero, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddaz.w ACC, vf0, vf3z; vmaddw.w vf4, vf0, vf3w; qmfc2.ni %0, vf4; qfsrv %0, %0, %0; mtc1 %0, %1" : "=&r"(rv0), "=f"(ret) : "r"(a), "r"(b) : "memory"); return ret; }
static inline float Clamp01P(float x, float hi) { float lo = 0.0f; asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }
static inline float Clamp01Q(float x, float h) { float lo = 0.0f; float hi = h; asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }
static inline float Clamp01R(float x, float h) { float hi = h; float lo = 0.0f; asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }
static inline float Clamp01(float x) { float lo = 0.0f; float hi = 1.0f; asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }
static inline float VLen(void* a) { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline void QuatIdent(void* q) { asm { sqc2 vf0, 0x0(q) } }
static inline void MtxMulVec(void* v, void* m) { asm {
 lqc2 vf8, 0x0(v)
 lqc2 vf4, 0x0(m)
 lqc2 vf5, 0x10(m)
 lqc2 vf6, 0x20(m)
 lqc2 vf7, 0x30(m)
 vmulax.xyzw ACC, vf4, vf8x
 vmadday.xyzw ACC, vf5, vf8y
 vmaddaz.xyzw ACC, vf6, vf8z
 vmaddw.xyzw vf12, vf7, vf8w
 sqc2 vf12, 0x0(v)
 } }
static inline void MtxMulVec3(void* o, void* m, void* v) { asm {
 lqc2 vf8, 0x0(v)
 lqc2 vf4, 0x0(m)
 lqc2 vf5, 0x10(m)
 lqc2 vf6, 0x20(m)
 lqc2 vf7, 0x30(m)
 vmulax.xyzw ACC, vf4, vf8x
 vmadday.xyzw ACC, vf5, vf8y
 vmaddaz.xyzw ACC, vf6, vf8z
 vmaddw.xyzw vf12, vf7, vf8w
 sqc2 vf12, 0x0(o)
 } }
static inline void MtxMulVec4(void* o, void* v, void* m) { asm {
 lqc2 vf8, 0x0(v)
 lqc2 vf4, 0x0(m)
 lqc2 vf5, 0x10(m)
 lqc2 vf6, 0x20(m)
 lqc2 vf7, 0x30(m)
 vmulax.xyzw ACC, vf4, vf8x
 vmadday.xyzw ACC, vf5, vf8y
 vmaddaz.xyzw ACC, vf6, vf8z
 vmaddw.xyzw vf12, vf7, vf8w
 sqc2 vf12, 0x0(o)
 } }
static inline void MtxMulVecR(void* m, void* v) { asm {
 lqc2 vf8, 0x0(v)
 lqc2 vf4, 0x0(m)
 lqc2 vf5, 0x10(m)
 lqc2 vf6, 0x20(m)
 lqc2 vf7, 0x30(m)
 vmulax.xyzw ACC, vf4, vf8x
 vmadday.xyzw ACC, vf5, vf8y
 vmaddaz.xyzw ACC, vf6, vf8z
 vmaddw.xyzw vf12, vf7, vf8w
 sqc2 vf12, 0x0(v)
 } }
static inline float CR_Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline float CR_Max2(float a, float b) { float r = 0.0f; r = a; asm { max.s r, r, b } return r; }
static inline bool Bit(int v, int n) { return (v >> n) & 1; }
static inline bool BitS(int v, int n) { return Bit(v, n) != 0; }
static inline bool NBit(int v, int n) { return !(Bit(v, n) != 0); }
static inline bool FlagA(int o) { bool r = false; int v = *(int*)(o + 0xCF4); if (BitS(v, 2) && NBit(v, 3)) r = true; return r; }
static inline bool JustOn(int o, int n) { bool r = false; if (NBit(*(int*)(o + 0xCF0), n) && BitS(*(int*)(o + 0xCF4), n)) r = true; return r; }
static inline bool JustOff(int o, int n) { bool r = false; if (BitS(*(int*)(o + 0xCF0), n) && NBit(*(int*)(o + 0xCF4), n)) r = true; return r; }
static inline bool BS(bool b) { return b != 0; }
static inline bool NBS(bool b) { return !(b != 0); }
static inline bool JustOnV(int o, int n, int cb) { bool r = false; if (NBit(*(int*)(o + 0xCF0), n) && BS(cb)) r = true; return r; }
static inline bool JustOffV(int o, int n, int cb) { bool r = false; if (BitS(*(int*)(o + 0xCF0), n) && NBS(cb)) r = true; return r; }
static inline bool BothP(int* a, int n, int* b, int m) { bool r = false; if (BitS(*a, n) && BitS(*b, m)) r = true; return r; }
static inline bool PFlag(int o, int off) { int p = *(int*)(o + 0x3310); bool r = false; if (p != 0 && *(u8*)(p + off) != 0) r = true; return r; }
struct QuatF { float x, y, z, w; } __attribute__((aligned(16)));
struct AxisAng { float x, y, z, a; } __attribute__((aligned(16)));
struct Mtx { QuatF r[4]; };
struct M44 { QuatF r[4]; M44() {} M44(const M44&); };
struct Q58 { float x, y, z, w; Q58() {} Q58(const Q58&); } __attribute__((aligned(16)));
typedef struct CamD84 { char pad[0xD84]; int d84; } CamD84;
class VCam { public:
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
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual M44 s57(int* a, int b);
    virtual Q58 s58();
    virtual void s59();
    virtual int s60(void* a, int b, int c);
};
static inline void V4Init(QuatF* v, const float& x, const float& y, const float& z) { v->x = x; v->y = y; v->z = z; v->w = 0.0f; }
static inline void AAInit(AxisAng* r, QuatF* ax, float ang) { r->a = ang; r->x = ax->x; r->y = ax->y; r->z = ax->z; }
static inline void QuatFromAA(QuatF* q, AxisAng* r) { float h = 0.5f * r->a; float c = Libc_Cosf(h); float s = Libc_Sinf(h); q->w = c; q->x = s * r->x; q->y = s * r->y; q->z = s * r->z; }
static inline bool NonNull(int p) { return p != 0; }
static inline bool IsNull(int p) { return !NonNull(p); }
static inline bool IEq(int a, int b) { return a == b; }
static inline bool IEqB(int a, int b) { return IEq(a, b) != 0; }
static inline bool WRValid(int h) { bool ok = true; int o = *(int*)h; if (((o != 0) ^ 1) == 0) if (IEq(*(int*)(o + 0xC), *(int*)(h + 4)) == false) ok = false; return ok; }
static inline int WRGet(int h) { return WRValid(h) ? *(int*)h : 0; }
static inline void QSetV(QuatF* q, f32 x, f32 y, f32 z) { q->x = x; q->y = y; q->z = z; q->w = 0.0f; }
static inline void QCopy(void* d, const void* s) { const void* ss = s; void* dd = d; s128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
static inline void QFromEul(QuatF* qo, const QuatF* e) {
    float half = 0.5f;
    float hy = half * e->y;
    float hz = half * e->z;
    float ex = e->x;
    float hx = half * ex;
    float cx = Libc_Cosf(hx);
                float cy = Libc_Cosf(hy);
                float cz = Libc_Cosf(hz);
                float sx = Libc_Sinf(hx);
                float sy = Libc_Sinf(hy);
                float sz = Libc_Sinf(hz);
                float cycz = cy * cz;
                float sysz = sy * sz;
                float sycz = sy * cz;
                float cysz = cy * sz;
                
                qo->w = cx * cycz - sx * sysz;
                qo->x = sx * cycz - cx * sysz;
                qo->y = cx * sycz + sx * cysz;
                qo->z = cx * cysz + sx * sycz;
}
static inline void MtxFromEuler(void* m, f32* e) {
    f32 ex = e[0];
    f32 ey = e[1];
    f32 ez = e[2];
    f32 cx = COS(ex);
    f32 sx = SIN(ex);
    f32 cy = COS(ey);
    f32 sy = SIN(ey);
    f32 cz = COS(ez);
    f32 sz = SIN(ez);
    f32 szcx = sz * cx;
    f32 szsx = sz * sx;
    f32 czcx = cz * cx;
    f32 czsx = cz * sx;
    cMatrix_Set_ColumnMajorForm(m, cz * cy, czsx * sy - szcx, szsx + czcx * sy, sz * cy, czcx + szsx * sy, szcx * sy - czsx, -sy, cy * sx, cy * cx);
}
static inline void InitIdentPl_() { QuatF q; QuatF p; cQuaternion_GetIdentity(((int)&q)); cVector_Get0001(((int)&p)); cQuatVec_ctor_cQuaternionR_cVectorR(((int)&D_00497F00), ((int)&q), ((int)&p)); }
static inline void InitIdentPl1() { InitIdentPl_(); }
static inline void InitIdentPl2() { InitIdentPl1(); }
static inline void InitIdentPl3() { InitIdentPl2(); }
static inline void InitIdentPl() { InitIdentPl3(); }
static inline void SetIdent(void* dst) { QuatF t; QuatIdent(&t); { s128* d = (s128*)dst; s128* q = (s128*)&t; *d = *q; } }
static inline float Dot4m(void* a, void* b_) { void* b = b_; int rv0; float ret; asm {
 lqc2 vf1, 0x0(a)
 lqc2 vf2, 0x0(b)
 vmul.xyzw vf3, vf1, vf2
 mtsah zero, 0x6
 vmulax.w ACC, vf0, vf3x
 vmadday.w ACC, vf0, vf3y
 vmaddaz.w ACC, vf0, vf3z
 vmaddw.w vf4, vf0, vf3w
 qmfc2.ni rv0, vf4
 qfsrv rv0, rv0, rv0
 mtc1 rv0, ret
 } return ret; }
static inline f32 PlaneZ(QuatF* n, f32 nz, f32 x, f32 y) { f32 d = 0.0f; if (d != nz) { QuatF pt; pt.x = x; pt.y = y; pt.z = d; pt.w = 1.0f; d = -Dot4m(n, &pt) / nz; } else asm { .set reorder } return d; }
static inline f32 PitchOf(int p) { s128 t; { s128* d = &t; asm { .set noreorder } /* scheduling barrier: keeps the &t addiu ahead of the lq */ s128* q = (s128*)p; s128 v = *q; *d = v; } QuatF* pt = (QuatF*)&t; ((QuatF*)&t)->z = 0.0f; return Libc_Atan2f((*(f32*)((char*)(p) + 0x8)), VLen(&t)); }
static inline void QMulR(void* o, void* a, QuatF* q) { s128 r; QuatMul(&r, a, q); { s128* d = (s128*)o; s128* qq = (s128*)&r; *d = *qq; } }
static inline void QMulInto(void* a, QuatF* q) { s128 t; QMulR(&t, a, q); { s128* d = (s128*)a; s128* qq = (s128*)&t; *d = *qq; } }
static inline void QMulW1(void* a, QuatF* q) { QMulInto(a, q); }
static inline void QMulW2(void* a, QuatF* q) { QMulW1(a, q); }
static inline void QCopyB(void* d, const void* s) { void* dd = d; const void* ss = s; s128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
static inline void QCopyC(void* d, const void* s) { s128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void QCopyD(void* d, const void* s) { const void* ss = s; s128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(ss) : "memory"); }
static inline void QCopyE(void* d, const void* s) { void* dd = d; s128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(s) : "memory"); }
static inline void QCopyF(void* d, const void* s) { s128 q; const void* ss = s; void* dd = d; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
static inline void QCopyH(void* d, const void* s) { s128 q; void* dd = d; const void* ss = s; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
static inline void QCopyN1(void* d, const void* s) { s128* dd = (s128*)d; s128* ss = (s128*)s; *dd = *ss; }
static inline void QCopyN2(void* d, const void* s) { s128* ss = (s128*)s; s128* dd = (s128*)d; *dd = *ss; }
static inline void QCopyN3(void* d, const void* s) { *(s128*)d = *(s128*)s; }
static inline void QCopyN4(void* d, const void* s) { s128 t = *(s128*)s; *(s128*)d = t; }
static inline bool JustOnV2(int o, int n, int cb) { bool r = false; if (NBit(*(int*)(o + 0xCF0), n) && (cb != 0)) r = true; return r; }
static inline void QuatToMtxB(void* a, void* b) {
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
static inline void QuatToMtxC(void* a_, void* b_) {
    void* b = b_; void* a = a_;
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
static inline void QuatToMtxD(void* a_, void* b_) {
    void* a = a_; void* b = b_;
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
static inline void QuatToMtxE(void* a, void* b_) {
    void* b = b_;
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
static inline f32* TE1(void* a, void* b) { return cEulerAngle_T_1_2_ctor_cMatrixR(a, b); }
static inline f32* TE2(void* a, void* b_) { void* b = b_; return cEulerAngle_T_1_2_ctor_cMatrixR(a, b); }
static inline f32* TE3(void* a_, void* b) { void* a = a_; return cEulerAngle_T_1_2_ctor_cMatrixR(a, b); }
static inline f32* TE4(void* a_, void* b_) { void* b = b_; void* a = a_; return cEulerAngle_T_1_2_ctor_cMatrixR(a, b); }
static inline f32* TE5(void* a_, void* b_) { void* a = a_; void* b = b_; return cEulerAngle_T_1_2_ctor_cMatrixR(a, b); }
static inline void FE1(int a, int b) { cEulerAngle_T_1_2_ctor_cMatrixR_2(a, b); }
static inline void FE2(int a, int b_) { int b = b_; cEulerAngle_T_1_2_ctor_cMatrixR_2(a, b); }
static inline void FE3(int a_, int b) { int a = a_; cEulerAngle_T_1_2_ctor_cMatrixR_2(a, b); }
static inline void FE4(int a_, int b_) { int b = b_; int a = a_; cEulerAngle_T_1_2_ctor_cMatrixR_2(a, b); }
static inline void FE5(int a_, int b_) { int a = a_; int b = b_; cEulerAngle_T_1_2_ctor_cMatrixR_2(a, b); }
static inline void PutD70(int a, f32 v) { f32* p = (f32*)((char*)a + 0xD70); *p = v; }
static inline void PutD70b(void* a, f32 v) { f32* p = (f32*)((char*)a + 0xD70); *p = v; }
static inline f32 GetD70(int a) { f32* p = (f32*)((char*)a + 0xD70); return *p; }
static inline f32* PD70(int a) { f32* p = (f32*)((char*)a + 0xD70); return p; }
static inline f32* PD70b(int a) { return (f32*)((char*)a + 0xD70); }
static inline void QuatMulB(void* rq, void* q, void* p) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(rq), "r"(q), "r"(p) : "memory"); }
static inline void QMulRB(void* o, void* a, QuatF* q) { s128 r; QuatMulB(&r, a, q); { s128* d = (s128*)o; s128* qq = (s128*)&r; *d = *qq; } }
static inline void QMulIntoB(void* a, QuatF* q) { s128 t; QMulRB(&t, a, q); { s128* d = (s128*)a; s128* qq = (s128*)&t; *d = *qq; } }
static inline void QMulW1B(void* a, QuatF* q) { QMulIntoB(a, q); }
static inline void QMulW2B(void* a, QuatF* q) { QMulW1B(a, q); }
void cPlayerCamera_UpdateCameraTrackingPoint(int arg0, int arg1) {
    bool jr2;
    f32 sp54C;
    int sp548;
    s128 sp530;
    s128 sp520;
    s128 sp510;
    s128 sp500;
    QuatF sp4F0;
    QuatF sp4E0;
    QuatF sp4D0;
    QuatF sp4C0;
    s128 sp4B0;
    s128 sp4A0;




    f32 var_f25;
    f32 var_f24;
    f32 var_f23;
    f32 var_f22;
    f32 var_f21;
    f32 var_f20;
    f32 var_f1;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f20_4;
    f32 temp_f20_5;
    f32 temp_f20_6;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f25_2;
    f32 temp_f26;
    f32 temp_f26_10;
    f32 temp_f26_11;
    f32 temp_f26_2;
    f32 temp_f26_3;
    f32 temp_f26_4;
    f32 temp_f26_5;
    f32 temp_f26_6;
    f32 temp_f26_7;
    f32 temp_f26_8;
    f32 temp_f26_9;
    f32 temp_f27;
    f32 temp_f27_2;
    f32 temp_f27_3;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f28_3;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f29_3;
    f32 temp_f29_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f3;
    int temp_s0_2;
    s128 temp_a1_3;
    int var_a1_6;
    s32 temp_a0_2;
    s32 temp_a0_4;
    bool jr;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a2;
    s32 one;
    s32 temp_s2;
    bool var_s1;
    s32 temp_s0;
    s32 temp_s5;
    s32 temp_t0;
    s32 temp_v1_6;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_3;
    s32 var_a0_9;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_11;
    bool var_a0_12;
    bool var_a0_13;
    s32 var_a0_2;
    bool var_a0_3;
    bool var_a0_4;
    bool var_a0_5;
    bool var_a0_6;
    bool var_a0_7;
    bool var_a0_8;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_7;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0;
    s32 var_v0_2;
    bool var_v1_10;
    s32 var_v1_3;
    s32 var_v1_4;
    bool var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    bool var_v1_8;
    bool var_v1_9;
    s8 var_a0_10;
    u32 var_a1_5;
    int temp_a0;
    int temp_a0_3;
    int temp_a0_7;
    int temp_v0;
    int temp_v1_12;
    int temp_v1_2;
    int var_a1_8;
    int var_s5;
    int var_v1;
    int var_v1_11;
    int var_v1_2;
    int temp_a1;
    int temp_a1_2;
    int temp_s0_3;
    int temp_v0_2;
    int temp_v0_4;
    int temp_v0_5;
    int temp_v0_6;
    int temp_v0_7;

    temp_s2 = FlagA(arg0) & 0xFF;
    if (D_004E1D80 == 0) {
        InitIdentPl();
        D_004E1D80 = 1;
    }
    cQuatVec_ctor_cQuatVecR(((int)&sp520), ((int)&D_00497F00));
    asm { .set noreorder } var_f25 = 0.0f; asm { .set reorder }
    sp54C = 0.0f;
    var_s1 = true; asm { .set reorder }
    SetIdent(&sp510);
    var_f24 = -1.0f;
    var_f23 = -1.0f;
    temp_s0 = (*(int*)((char*)(arg0) + 0xD84));
    temp_f26 = (*(f32*)((char*)(arg0) + 0xD88));
    var_f22 = -1.0f;
    var_f21 = -1.0f;
    var_f20 = 0.19f;
    (*(int*)((char*)(arg0) + 0xD84)) = 0;
    {
    f32 d88;
    if (temp_s2 != 0) {
        d88 = 5.0f;
    } else {
        d88 = var_f25;
    }
    (*(f32*)((char*)(arg0) + 0xD88)) = d88;
    }
    var_v1 = WRGet(arg0 + 0xCFC);
    if (var_v1 != NULL) {
        temp_v0 = cSafePtr_cGOBJ_GetPtr_void_2(arg0 + 0xCFC);
        M44 m44 = ((VCam*)temp_v0)->s57(&((int*)arg0)[0xD84/4], temp_s2);
        MtxToQuat(&m44, &sp4A0);
        QCopy(&sp4B0, &m44.r[3]);
        { s128* d = (s128*)(&sp520); s128* q = (s128*)(&sp4A0); *d = *q; }
        s128* p530 = &sp530;
        { s128* p4b0 = &sp4B0; QCopy(p530, p4b0); }
        if ((*(int*)((char*)(arg0) + 0xD84)) != -1) {
            int* pg = &cHuman_mSubclassId;
            var_v1_2 = WRGet(arg0 + 0xCFC);
            int g = *(volatile int*)pg;
            if ((*(volatile int*)((char*)(var_v1_2) + 0x4C)) == g) {
                var_s5 = WRGet(arg0 + 0xCFC);
                cPlayerCamera_UpdateTrackingOffset_280470(arg0, var_s5, ((int)pg), ((int)p530));
                temp_v1_3 = (*(int*)((char*)(arg0) + 0xCF4));
                if ((temp_v1_3 >> 3) & 1) {
                    float up = 0.25f;
                    QuatF v;
                    Mtx sp410;
                    cSkeleton_GetBoneToWorldMatrix(((int)&sp410), cSKM_GOBJ_GetSkeleton_void(var_s5), g_HeadNodeCode);
                    Mtx* pm = &sp410;
                    v.x = 0.0f; v.z = up; v.y = 0.0f; v.w = 1.0f;
                    QuatF* pv = &v;
                    MtxMulVec(pv, &sp410);
                    QCopy(&sp500, pv);
                    QCopy(&sp530, &sp500);
                } else {
                    temp_s5 = ((temp_v1_3 >> 5) & 1) != 0;
                    ModifyCameraTrackingPoint_ForHuman(arg0 + 0xD88, var_s5, (s8) (*(int*)((char*)(arg0) + 0xD84)), temp_s5);
                    temp_a0_4 = (*(int*)((char*)(arg0) + 0xCF4));
                    if (((temp_a0_4 >> 0xA) & 1) || ((temp_a0_4 >> 0xB) & 1) || (temp_s5 != 0)) {
                        (*(f32*)((char*)(arg0) + 0xD88)) += 2.25f;
                    } else {
                        (*(f32*)((char*)(arg0) + 0xD88)) += (*(f32*)((char*)(arg0) + 0xD18));
                    }
                }
            }
            ((QuatF*)&sp530)->z += (*(f32*)((char*)(arg0) + 0xD88));
            if (!JustOn(arg0, 2)) {
                if (JustOff(arg0, 2)) {
                    goto block_58;
                }
            } else {
block_58:
                if (temp_s2 != 0) {
                    var_f24 = CR_Max2(0.5f, var_f24);
                    var_f23 = CR_Max(0.5f, var_f23);
                    var_f21 = CR_Max(0.5f, var_f21);
                } else {
                    var_f24 = CR_Max(0.33f, var_f24);
                    var_f23 = CR_Max(0.33f, var_f23);
                    var_f21 = CR_Max(0.33f, var_f21);
                }
            }
            if ((!(((*(int*)((char*)(arg0) + 0xCF4)) >> 2) & 1))) {
                if ((temp_s0 == (*(int*)((char*)(arg0) + 0xD84))) && (temp_s0 != -1)) {
                    var_f0 = (*(f32*)((char*)(arg0) + 0xD88));
                    if (temp_f26 != var_f0) {
                        goto block_67;
                    }
                } else {
block_67:
                    var_f24 = CR_Max(0.67f, var_f24);
                    var_f23 = CR_Max(0.67f, var_f23);
                }
                if (JustOn(arg0, 0xB)) {
                    if ((((*(int*)((char*)(arg0) + 0xCF4)) >> 5) & 1) || ((*(int*)((char*)(arg1) + 0x320C)) != 2)) {
                        var_f21 = var_f23 = 0.4f;
                    } else {
                        var_f21 = var_f23 = 0.33f;
                    }
                } else {
                    if (JustOff(arg0, 0xB)) {
                        var_f23 = CR_Max2(1.0f, var_f23);
                        var_f21 = CR_Max(1.0f, var_f21);
                    } else if (JustOn(arg0, 0xA) || JustOff(arg0, 0xA)) {
                        var_f23 = CR_Max(1.5f, var_f23);
                        var_f21 = CR_Max(1.5f, var_f21);
                    }
                }
                if (((*(int*)((char*)(arg0) + 0xCF4)) >> 5) & 1) {
                    if (((*(int*)((char*)(arg1) + 0x3248)) >> 5) & 1) {
                        var_f21 = 1.3f;
                    } else {
                        var_f21 = 0.9f;
                    }
                }
                temp_a0_5 = ((s32) (*(int*)((char*)(arg0) + 0xCF4)) >> 1) & 1;
                if (temp_a0_5 != 0) {
                    var_f24 = CR_Max2(0.67f, var_f24);
                } else {
                    jr = false;
                    if (BitS(*(int*)(arg0 + 0xCF0), 1) && NBS(temp_a0_5)) jr = true;
                    if (jr) {
                    var_f24 = CR_Max2(1.0f, var_f24);
                    }
                }
            }
        }
    }
    if ((*(int*)((char*)(arg0) + 0xCF4)) & 1) {
        temp_s0_2 = cGameCamera_GetGlobalOffset(arg0);
        {
            s128 sp400;
            s128 sp3F0;
            float half = 0.5f;
            float hx = half * (*(f32*)((char*)(arg0) + 0xD70));
            float hy = half * (*(f32*)((char*)(arg0) + 0xD74));
            float hz = half * (*(f32*)((char*)(arg0) + 0xD78));
            float cx = Libc_Cosf(hx);
            float cy = Libc_Cosf(hy);
            float cz = Libc_Cosf(hz);
            float sx = Libc_Sinf(hx);
            float sy = Libc_Sinf(hy);
            float sz = Libc_Sinf(hz);
            float cycz = cy * cz;
            float sysz = sy * sz;
            float sycz = sy * cz;
            float cysz = cy * sz;
            QuatF q;
            q.w = cx * cycz - sx * sysz;
            q.x = sx * cycz - cx * sysz;
            q.y = cx * sycz + sx * cysz;
            q.z = cx * cysz + sx * sycz;
            s128* s3 = &sp3F0; s128* s4 = &sp400;
            QCopyN1(&sp3F0, &q);
            QCopy(&sp400, (void*)temp_s0_2);
            QCopyD((char*)arg0 + 0xAD0, s3);
            QCopy((char*)arg0 + 0xAE0, s4);
        }
        (*(s8*)((char*)(arg0) + 0x200)) = 1;
        (*(s8*)((char*)(arg0) + 0xC60)) = 0;
        (*(s8*)((char*)(arg0) + 0xC61)) = 0;
    } else if ((*(int*)((char*)(arg0) + 0xD84)) != -1) {
        var_v0 = VecIsZero((char*)arg0 + 0xD30);
        if (var_v0 & 0xFF) {
            var_a0_9 = (*(int*)((char*)(arg0) + 0xCF4));
            temp_v1_4 = (var_a0_9 >> 6) & 1;
            if (temp_v1_4 != 0) {
                if ((var_a0_9 >> 7) & 1) {
                    var_f25 = 0.7853982f;
                } else if ((var_a0_9 >> 8) & 1) {
                    var_f25 = -0.7853982f;
                } else {
                    jr2 = false; if (NBit(*(int*)(arg0 + 0xCF0), 6) && BS(temp_v1_4)) jr2 = true; if (jr2 || JustOff(arg0, 1) || JustOff(arg0, 2)) {
                        var_f25 = 0.0f;
                    } else {
                        var_s1 = false;
                    }
                }
            }
        }
        if ((!(((*(int*)((char*)(arg0) + 0xCF4)) >> 2) & 1))) {
            {
            float ang = (*(f32*)((char*)(arg0) + 0x6E8));
            QuatF q; AxisAng aa; QuatF ax;
            ax.x = 0.0f; ax.y = 0.0f; ax.z = 1.0f; ax.w = 0.0f;
            AAInit(&aa, &ax, ang);
            QuatFromAA(&q, &aa);
            QMulW2B(&sp520, &q);
            }
            {
            QuatF sp3A0; Mtx sp360;
            f32* pd78 = (f32*)((char*)arg0 + 0xD78);
            QuatToMtxB(&sp360, &sp520);
            *pd78 = TE2(&sp3A0, &sp360)[2];
            }
        }
        GetCameraPitchAlongSlope((float*)&sp54C, (struct V4*)&sp520, (struct Obj*)arg1, (*(f32*)((char*)(arg0) + 0xD20)));
        if (!PFlag(arg1, 0xDC) && ((*(int*)((char*)(arg1) + 0x320C)) != 1) && (temp_v1_5 = (*(int*)((char*)(arg0) + 0xCF4)), (((temp_v1_5 >> 5) & 1) == 0)) && (!((temp_v1_5 >> 6) & 1))) {
            if ((temp_v1_5 >> 9) & 1) {
                var_v0_2 = VecIsZero((char*)arg0 + 0xD30);
                if (var_v0_2 & 0xFF) {
                    goto block_152;
                }
            }
        } else {
block_152:
            var_v1_6 = BothP((int*)((char*)arg0 + 0xCF4), 9, (int*)((char*)arg1 + 0x3248), 0x1D);
            temp_a0_6 = var_v1_6 & 0xFF;
            var_v1_7 = BothP((int*)((char*)arg0 + 0xCF4), 9, (int*)((char*)arg1 + 0x3248), 0x13);
            temp_v1_6 = var_v1_7 & 0xFF;
            var_a1_4 = BothP((int*)((char*)arg0 + 0xCF4), 9, (int*)((char*)arg1 + 0x3248), 0x12);
            temp_v0_3 = var_a1_4 & 0xFF;
            var_a2 = BothP((int*)((char*)arg0 + 0xCF4), 9, (int*)((char*)arg1 + 0x3248), 0x14);
            temp_t0 = var_a2 & 0xFF;
            if ((((*(int*)((char*)(arg0) + 0xCF4)) >> 9) & 1) && (temp_a0_6 == 0) && (temp_v1_6 == 0) && (temp_v0_3 == 0) && (temp_t0 == 0)) {
                if (!PFlag(arg1, 0x99F)) {
                    if (!PFlag(arg1, 0x9A0)) {
                        var_s1 = false;
                    }
                }
            } else if (((*(int*)((char*)(arg1) + 0x320C)) == (one = 1)) || (((temp_a2 = (*(int*)((char*)(arg0) + 0xCF4))) >> 5) & 1)) {
                if (((*(int*)((char*)(arg0) + 0xCF4)) >> 5) & 1) {
                    sp54C = 0.0f;
                } else {
                    temp_v1_7 = (*(int*)((char*)(arg1) + 0x3248));
                    if ((temp_v1_7 >> 6) & 1) {
                        sp54C = -1.0471976f;
                    } else if ((temp_v1_7 >> 7) & 1) {
                        sp54C = -1.0471976f;
                    } else if ((temp_v1_7 >> 5) & 1) {
                        sp54C = -0.61086524f;
                    } else {
                        sp54C = -0.5235988f;
                    }
                }
            } else {
                if ((temp_a2 >> 6) & 1) {
                    if (((VCam*)arg1)->s60(&sp4F0, temp_a2, one) & 0xFF) {
                        float hgt = 7.0f;
                        {
                        bool z = false;
                        unsigned int i = 0;
                        s8 v;
                        s8* src = (s8*)&D_004A9338;
                        for (; i < 4U; i++) {
                            if (src[i] == 0) {
                                z = true;
                            }
                            if (z) v = 0; else v = src[i];
                            ((s8*)&sp548)[i] = v;
                        }
                        }
                        { int sub = arg1 + 0x2EC0; temp_v0_6 = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cSkaAnimAnchorList_Find(sub + 0xB0, ((int)&sp548)))); }
                        { f32 one; f32 k; f32 x; f32 y; f32 pz; f32 nz; nz = sp4F0.z; pz = (*(f32*)((char*)(temp_v0_6) + 0x8)); y = (*(f32*)((char*)(temp_v0_6) + 0x4)); x = (*(f32*)((char*)(temp_v0_6) + 0x0)); f32 d = PlaneZ(&sp4F0, nz, x, y); k = 0.25f; one = 1.0f; var_f3 = k * ((pz - d) - hgt); var_f3 = Clamp01P(var_f3, one); }
                    } else {
                        var_f3 = 1.0f;
                    }
                    { f32 k = (-0.5235988f - -0.17453292f); f32 t = var_f3 * k; sp54C = -0.17453292f + t; }
                } else {
                temp_a1 = (*(int*)((char*)(arg1) + 0x3310));
                if (temp_a1 != NULL) {
                    var_a1_6 = temp_a1 + 0x310;
                } else {
                    if (D_004E1D88 == 0) {
                        D_004E1D88 = one; asm { .set noreorder }
                        D_004E1D90 = 0;
                        D_004E1D94 = 0;
                        D_004E1D98 = 0;
                        D_004E1D9C = 0;
                    }
                    var_a1_6 = ((int)&D_004E1D90);
                }
                if (temp_a0_6 != 0) {
                    sp54C = -0.61086524f;
                } else {
                    if (temp_v1_6 != 0) {
                        sp54C = -1.5707964f;
                        sp54C *= 0.475f;
                    } else if (temp_v0_3 != 0) {
                        sp54C = 1.5707964f;
                        sp54C *= 0.4f;
                    } else if (temp_t0 != 0) {
                        sp54C = -1.5707964f;
                        sp54C *= 0.55f;
                    } else {
                        temp_f0_4 = PitchOf(var_a1_6);
                        sp54C = temp_f0_4;
                        sp54C *= 0.8f;
                    }
                }
                }
            }
        }
        {
        QuatF q; AxisAng aa;
        aa.a = (*(f32*)((char*)(arg0) + 0xD70));
        aa.x = 1.0f; aa.y = 0.0f; aa.z = 0.0f;
        QuatFromAA(&q, &aa);
        QCopy(&sp510, &q);
        }
        temp_v1_8 = (*(int*)((char*)(arg0) + 0xCF4));
        if ((temp_v1_8 >> 2) & 1) {
            Mtx sp300; QuatF sp2F0; Mtx sp2B0;
            temp_s0_3 = (*(int*)((char*)(arg0) + 0x50));
            if ((*(u8*)((char*)(temp_s0_3) + 0x50)) != 0) {
                ((VCam*)temp_s0_3)->s20();
            }
            if (cPlayerCamera_GetAngleToTarget(arg0, &sp4E0, arg1, 4, temp_s2, temp_s0_3 + 0x40) & 0xFF) {
                (*(f32*)((char*)(arg0) + 0xD70)) = sp4E0.x;
                (*(f32*)((char*)(arg0) + 0xD78)) = sp4E0.z;
            }
            QuatToMtxB(&sp300, &sp520);
            FE2(((int)&sp4D0), ((int)&sp300));
            temp_f0_7 = (*(f32*)((char*)(arg0) + 0xD78));
            sp4D0.z = temp_f0_7;
            MtxFromEuler(&sp2B0, (f32*)&sp4D0);

            MtxToQuat(&sp2B0, &sp2F0);
            { void* dp = &sp520; void* sp = &sp2F0; s128 q; f32* pd = (f32*)((char*)arg0 + 0xD70); __asm__ volatile("lq %0, 0x0(%1)" : "=&r"(q) : "r"(sp) : "memory"); var_f20 = 0.0f; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(dp) : "memory"); var_s1 = true; sp54C = *pd; }
        } else if ((temp_v1_8 >> 1) & 1) {
            Mtx sp270;
            cPlayerCamera_GetTargetLockAngle(arg0, &sp520, arg1);
            QuatToMtxB(&sp270, &sp520);
            FE2(((int)&sp4C0), ((int)&sp270));
            {
            QuatF q; AxisAng aa;
            aa.x = 1.0f; aa.y = 0.0f; aa.z = 0.0f;
            aa.a = sp4C0.x;
            QuatFromAA(&q, &aa);
            QCopy(&sp510, &q);
            }
            *PD70b(arg0) = sp4C0.x;
            sp4C0.x = 0.0f;
            QuatF sp240; Mtx sp200;
            MtxFromEuler(&sp200, (f32*)&sp4C0);

            MtxToQuat(&sp200, &sp240);
            { void* dp = &sp520; void* sp = &sp240; s128 q; __asm__ volatile("lq %0, 0x0(%1)" : "=&r"(q) : "r"(sp) : "memory"); f32* pd = (f32*)((char*)arg0 + 0xD70); var_f20 = 0.0f; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(dp) : "memory"); var_s1 = true; sp54C = *pd; }
        } else {
            if (!PFlag(arg1, 0xDC) && (((*(int*)((char*)(arg0) + 0xCF4)) >> 9) & 1) && ((temp_v1_11 = (*(int*)((char*)(arg1) + 0x3248)), (((temp_v1_11 >> 0x12) & 1) != 0)) || ((temp_v1_11 >> 0x13) & 1) || ((temp_v1_11 >> 0x14) & 1))) {
                var_f23 = CR_Max(0.33f, var_f23);
            }
            QuatF sp1F0; Mtx sp1B0;
            f32* pd70 = (f32*)((char*)arg0 + 0xD70);
            QCopy(&sp510, ((char*)(arg0) + 0x550));
            QuatToMtx(&sp1B0, (char*)arg0 + 0x7A0);
            *pd70 = TE2(&sp1F0, &sp1B0)[0];
            {
            float ang = (*(f32*)((char*)(arg0) + 0x6E0));
            QuatF q; AxisAng aa; QuatF ax;
            ax.x = 1.0f; ax.y = 0.0f; ax.z = 0.0f; ax.w = 0.0f;
            AAInit(&aa, &ax, ang);
            QuatFromAA(&q, &aa);
            QMulW1(&sp510, &q);
            }
        }
        { void* s2 = &sp530; QCopy((char*)arg0 + 0xAD0, &sp520);
        QCopy((char*)arg0 + 0xAE0, s2); }
        (*(s8*)((char*)(arg0) + 0x200)) = 1;
        if (var_s1) {
            {
                f32 sx = sp54C; QuatF q; QuatF e;
                e.y = 0.0f;
                e.z = var_f25;
                e.x = sx;
                QFromEul(&q, &e);
                QCopy((char*)arg0 + 0x4A0, &q);
            }
            cSplinedMotion_cQuaternion_RestartTransition(var_f20, arg0 + 0x460);
            cSplinedMotion_cQuaternion_RestartTransition(var_f20, arg0 + 0x530);
        } else {
            cSplinedMotion_cQuaternion_RestartTransition(var_f20, arg0 + 0x460);
            cSplinedMotion_cQuaternion_RestartTransition(var_f20, arg0 + 0x530);
        }
        {
        QuatF v;
        f32* pz = (f32*)((char*)arg0 + 0xD38); f32* py = (f32*)((char*)arg0 + 0xD34); f32* px = (f32*)((char*)arg0 + 0xD30); f32 fx; f32 fy; f32 fz; fz = *pz; fy = *py; fx = *px;
        QSetV(&v, fx, fy, fz);
        QCopy((char*)arg0 + 0x640, &v);
        }
        QCopy((char*)arg0 + 0x7C0, &sp510);
        cSplinedMotion_cQuaternion_RestartTransition(var_f24, arg0 + 0x210);
        cSplinedMotion_cVector_RestartTransition(var_f23, arg0 + 0x2E0);
        cSplinedMotion_cVector_RestartTransition(var_f23, arg0 + 0x3A0);
        cSplinedMotion_cQuaternion_RestartTransition(var_f22, arg0 + 0x780);
        var_f0 = cSplinedMotion_cVector_RestartTransition(var_f21, arg0 + 0x910);
        (*(s8*)((char*)(arg0) + 0xC60)) = 1;
        var_v1_11 = WRGet(arg0 + 0xCFC);
        if (var_v1_11 != NULL) {
            var_a1_8 = WRGet(arg0 + 0xCFC);
            Q58 q58 = ((VCam*)var_a1_8)->s58();
            QCopy((char*)arg0 + 0x3E0, &q58);
            (*(s8*)((char*)(arg0) + 0xC61)) = 1;
        } else {
            (*(s8*)((char*)(arg0) + 0xC61)) = 0;
        }
    }
    if (!JustOn(arg0, 0)) {
        if (JustOff(arg0, 0)) {
            goto block_290;
        }
    } else {
block_290:
        (*(s8*)((char*)(arg0) + 0x201)) = 1;
    }
}

}
#undef Libc_Atan2f /* merge_units */
#undef Libc_Cosf /* merge_units */
#undef COS /* merge_units */
#undef Libc_Sinf /* merge_units */
#undef SIN /* merge_units */
#undef cEulerAngle_T_1_2_ctor_cMatrixR /* merge_units */
#undef GetCameraPitchAlongSlope /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cSkaAnimAnchorList_Find /* merge_units */
#undef cSafePtr_cGOBJ_GetPtr_void_2 /* merge_units */
#undef cPlayerCamera_GetTargetLockAngle /* merge_units */
#undef ModifyCameraTrackingPoint_ForHuman /* merge_units */
#undef cPlayerCamera_UpdateTrackingOffset_280470 /* merge_units */
#undef cEulerAngle_T_1_2_ctor_cMatrixR_2 /* merge_units */
#undef cHuman_mSubclassId /* merge_units */
#undef D_004A9338 /* merge_units */
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_0027D620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027D620 */

/* merge_units: begin func_0027F7A0 */
#pragma push /* merge_units */
typedef struct Tracked { char pad[0xC]; int serial; } Tracked;
typedef struct WeakRef { Tracked* obj; int serial; } WeakRef;

/* Returns the referenced object if it is still the same instance (serial matches), else 0. */
Tracked* cSafePtr_cGOBJ_GetPtr_void_2(WeakRef* self)
{
    Tracked* obj = self->obj;
    unsigned char valid = 1;
    if ((!obj) == 0 && obj->serial != self->serial)
        valid = 0;
    return valid ? obj : 0;
}
static inline void merge_flush_func_0027F7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027F7A0 */

/* merge_units: begin func_0027F7E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* GetCameraPitchAlongSlope: pitch the camera by the slope of the floor under the player along its facing */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    // 128-bit lq/sq quadword copy idiom
    V4& operator=(const V4& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    void Set(const V4& o) { const V4* po = &o; void* xx = this; const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    V4(const V4& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
} __attribute__((aligned(16)));
extern "C" {
#if 0 /* merge_units */
V4* cVector_ctor_cVectorR(V4* d, const V4* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_0027F7E0 { extern "C" V4* cVector_ctor_cVectorR(V4* d, const V4* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0027F7E0::cVector_ctor_cVectorR /* merge_units */

V4* cVector_VectorProjectOnPlane(V4* a, const V4* b);
float Libc_Atan2f(float y, float x);
}
// VU0 quaternion rotation of v by q in place (COP2), not expressible in C
static inline void QRot(V4* v, V4* q) {
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
// VU0 macro-mode vector length (COP2), not expressible in C
static inline float Len(const V4* a) { float r = 0.0f; int t; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline V4 Rotate(V4 v, V4* q) { QRot(&v, q); return v; }
static inline V4 Flat(V4 v) { v.w = 0.0f; return v; }
static inline float LenXY(V4 v) { v.z = 0.0f; return Len(&v); }
static inline V4* Reject(const V4& v, const V4& nn) { V4 t; return cVector_VectorProjectOnPlane(cVector_ctor_cVectorR(&t, &v), &nn); }
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual bool GetFloorNormal(V4* n); /* 0xF8 */
};
extern "C" unsigned char GetCameraPitchAlongSlope(float* out, V4* q, Obj* o, float base);
unsigned char GetCameraPitchAlongSlope(float* out, V4* q, Obj* o, float base)
{
    bool ok;
    unsigned char res;
    V4 n;
    if (o->GetFloorNormal(&n)) {
        V4 fwd(0.0f, 1.0f, 0.0f, 0.0f);
        V4 dir;
        V4 r;
        V4 flat;
        V4 rp = fwd;
        /* dir copy: lq as volatile asm (quadword load, as retail), sq from C */
        { V4* pr = &rp; QRot(pr, q); V4* pd = &dir; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(pr)); *(__int128*)pd = t; }
        V4 lp;
        V4 fp(n);
        { V4* pf = (V4*)(int)&fp; pf->w = 0.0f; flat = *pf; }
        V4 t;
        cVector_ctor_cVectorR(&r, cVector_VectorProjectOnPlane(cVector_ctor_cVectorR(&t, &dir), &flat));
        lp.Set(r);
        lp.z = 0.0f;
        *out = Libc_Atan2f(r.z, Len(&lp));
        if (!(*out <= 0.0f)) *out = *out * 0.5f;
        else *out = *out * 0.8f;
        *out = *out + base;
        ok = 1;
    } else {
    *out = base;
    ok = 0;
    }
    res = ok;
    return res;
}
#undef cVector_ctor_cVectorR /* merge_units */
static inline void merge_flush_func_0027F7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027F7E0 */

/* merge_units: begin func_0027F9C0 */
#pragma push /* merge_units */
/* Scale writes the result through a GCC-style quad copy with a "+r" destination operand (register choice as retail). */
static inline void GQ(void* d, const void* s) { __int128 q; __asm__ volatile("lq %1, 0(%2); sq %1, 0(%0)" : "+r"(d), "=&r"(q) : "r"(s) : "memory"); }
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0027F9C0;
static inline float Dot3(const V4_0027F9C0* a, const V4_0027F9C0* b)
{
    int rv0;
    float ret;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline void Scale(V4_0027F9C0* out, const V4_0027F9C0* b, float s)
{
    int t;
    V4_0027F9C0 r;
    V4_0027F9C0* pr = &r;
asm {
        .set noreorder
        lqc2 vf1, 0x0(b)
        mfc1 t, s
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(pr)
        .set reorder
    }
    GQ(out, pr);
}
static inline V4_0027F9C0* SubEq(V4_0027F9C0* a, const V4_0027F9C0* b)
{
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(a)
    }
    return a;
}
#pragma peephole off
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0027F9C0 { extern "C" /* merge_units */
V4_0027F9C0* cVector_VectorProjectOnPlane(V4_0027F9C0* a, const V4_0027F9C0* b)
{
    float w = a->w;
    float d = Dot3(a, b);
    V4_0027F9C0 t;
    Scale(&t, b, d);
    SubEq(a, &t);
    a->w = w;
    return a;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_VectorProjectOnPlane mu_func_0027F9C0::cVector_VectorProjectOnPlane /* merge_units */
#undef cVector_VectorProjectOnPlane /* merge_units */
static inline void merge_flush_func_0027F9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027F9C0 */

/* merge_units: begin func_0027FA40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool on
#pragma inline_depth(8)
typedef int Q128 __attribute__((mode(TI)));
static inline void QCopy_0027FA40(void* d, const void* s) { Q128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct CameraVector3 {
    float x, y, z, w;
    CameraVector3(float a, float b, float c) { x = a; y = b; z = c; }
    CameraVector3(const CameraVector3& o) { x = o.x; y = o.y; z = o.z; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    CameraVector3() {}
    CameraVector3& operator=(const CameraVector3& o) { const void* xx = &o; Q128 tt = 0; QCopy_0027FA40(this, &o); return *this; }
} __attribute__((aligned(16)));
static inline void SubtractCameraVector(CameraVector3* r, const CameraVector3& a, const CameraVector3& b) { float bz = b.z, by = b.y, bx = b.x; r->Set(a.x - bx, a.y - by, a.z - bz); }
static inline CameraVector3 operator-(const CameraVector3& a, const CameraVector3& b) { return CameraVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline CameraVector3 operator+(CameraVector3 a, const CameraVector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(bool) { Quat* p = this; asm { sqc2 vf0, 0x0(p) } }
    Quat(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    Quat(const Quat& o) { void* xx = this; *(Q128*)this = *(const Q128*)&o; }
    Quat& operator=(const Quat& o) { Q128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Node_FA40 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Refresh(); /* +0x58 */
    int pad4[3];
    float m10[16];
    unsigned char b50;
};
struct Tgt {
    char pad0[0xC];
    int id;
    char pad10[0x2C - 0x10];
    unsigned char b2C, b2D, b2E;
    char pad2F[0x50 - 0x2F];
    int x50;
    bool IsB() const { return !b2E; }
    bool Ready() const { bool r = false; bool a = false; if (b2D && b2C) a = true; if (a && IsB()) r = true; return r; }
};
struct Cam {
    char pad0[0x50];
    Node_FA40* x50;
    char pad54[0xD04 - 0x54];
    Tgt* hp;
    int hid;
    char padD0C[0xD80 - 0xD0C];
    unsigned char bD80, bD81;
    static bool Same(int a, int b) { return a == b; }
    bool Valid() const { return !hp || Same(hp->id, hid); }
    Tgt* Get() const { return Valid() ? hp : 0; }
    int GetX50() const { return Get() ? Get()->x50 : 0; }
};
extern "C" {
#if 0 /* merge_units */
extern void cPlayerCamera_GetAngleToTarget(Cam*, CameraVector3*, int, int, int, Quat*);
#endif /* merge_units */
namespace mu_func_0027FA40 { extern "C" void cPlayerCamera_GetAngleToTarget(Cam*, CameraVector3*, int, int, int, Quat*); } /* merge_units */
#define cPlayerCamera_GetAngleToTarget mu_func_0027FA40::cPlayerCamera_GetAngleToTarget /* merge_units */


#if 0 /* merge_units */
extern void cEulerAngle_T_1_2_ctor_cMatrixR(CameraVector3*, float*);
#endif /* merge_units */
namespace mu_func_0027FA40 { extern "C" void cEulerAngle_T_1_2_ctor_cMatrixR(CameraVector3*, float*); } /* merge_units */
#define cEulerAngle_T_1_2_ctor_cMatrixR mu_func_0027FA40::cEulerAngle_T_1_2_ctor_cMatrixR /* merge_units */


#if 0 /* merge_units */
extern float cEulerAngle_T_1_2_X_void(CameraVector3*);
#endif /* merge_units */
float cEulerAngle_T_1_2_X_void(char* self); /* merge_units */
namespace mu_func_0027FA40 { extern "C" float cEulerAngle_T_1_2_X_void(CameraVector3*); } /* merge_units */
#define cEulerAngle_T_1_2_X_void mu_func_0027FA40::cEulerAngle_T_1_2_X_void /* merge_units */

#if 0 /* merge_units */
extern float* cEulerAngle_T_1_2_X_void_2(CameraVector3*);
#endif /* merge_units */
void* cEulerAngle_T_1_2_X_void_2(void* self); /* merge_units */
namespace mu_func_0027FA40 { extern "C" float* cEulerAngle_T_1_2_X_void_2(CameraVector3*); } /* merge_units */
#define cEulerAngle_T_1_2_X_void_2 mu_func_0027FA40::cEulerAngle_T_1_2_X_void_2 /* merge_units */

#if 0 /* merge_units */
extern CameraVector3* cEulerAngle_T_1_2_ctor_void(CameraVector3*);
#endif /* merge_units */
void* cEulerAngle_T_1_2_ctor_void(void* self); /* merge_units */
namespace mu_func_0027FA40 { extern "C" CameraVector3* cEulerAngle_T_1_2_ctor_void(CameraVector3*); } /* merge_units */
#define cEulerAngle_T_1_2_ctor_void mu_func_0027FA40::cEulerAngle_T_1_2_ctor_void /* merge_units */

#if 0 /* merge_units */
extern float cEulerAngle_T_1_2_Z_void(CameraVector3*);
#endif /* merge_units */
struct Vec3f; /* merge_units */
float cEulerAngle_T_1_2_Z_void(Vec3f* v); /* merge_units */
namespace mu_func_0027FA40 { extern "C" float cEulerAngle_T_1_2_Z_void(CameraVector3*); } /* merge_units */
#define cEulerAngle_T_1_2_Z_void mu_func_0027FA40::cEulerAngle_T_1_2_Z_void /* merge_units */

#if 0 /* merge_units */
extern float* cEulerAngle_T_1_2_Z_void_2(CameraVector3*);
#endif /* merge_units */
struct Vec3f; /* merge_units */
float* cEulerAngle_T_1_2_Z_void_2(Vec3f* v); /* merge_units */
namespace mu_func_0027FA40 { extern "C" float* cEulerAngle_T_1_2_Z_void_2(CameraVector3*); } /* merge_units */
#define cEulerAngle_T_1_2_Z_void_2 mu_func_0027FA40::cEulerAngle_T_1_2_Z_void_2 /* merge_units */

#if 0 /* merge_units */
extern float cEulerAngle_T_1_2_Y_void(CameraVector3*);
#endif /* merge_units */
struct Vec3f; /* merge_units */
float cEulerAngle_T_1_2_Y_void(Vec3f* v); /* merge_units */
namespace mu_func_0027FA40 { extern "C" float cEulerAngle_T_1_2_Y_void(CameraVector3*); } /* merge_units */
#define cEulerAngle_T_1_2_Y_void mu_func_0027FA40::cEulerAngle_T_1_2_Y_void /* merge_units */

#if 0 /* merge_units */
extern float* cEulerAngle_T_1_2_Y_void_2(CameraVector3*);
#endif /* merge_units */
struct Vec3f; /* merge_units */
float* cEulerAngle_T_1_2_Y_void_2(Vec3f* v); /* merge_units */
namespace mu_func_0027FA40 { extern "C" float* cEulerAngle_T_1_2_Y_void_2(CameraVector3*); } /* merge_units */
#define cEulerAngle_T_1_2_Y_void_2 mu_func_0027FA40::cEulerAngle_T_1_2_Y_void_2 /* merge_units */

#if 0 /* merge_units */
extern CameraVector3* cEulerAngle_T_1_2_ctor_cEulerAngleTR(CameraVector3*, CameraVector3*);
#endif /* merge_units */
struct Vec3f; /* merge_units */
Vec3f* cEulerAngle_T_1_2_ctor_cEulerAngleTR(Vec3f* dst, Vec3f* src); /* merge_units */
namespace mu_func_0027FA40 { extern "C" CameraVector3* cEulerAngle_T_1_2_ctor_cEulerAngleTR(CameraVector3*, CameraVector3*); } /* merge_units */
#define cEulerAngle_T_1_2_ctor_cEulerAngleTR mu_func_0027FA40::cEulerAngle_T_1_2_ctor_cEulerAngleTR /* merge_units */

extern float nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_float(float);
extern float Libc_Cosf(float);
extern float Libc_Sinf(float);
extern float fabsf(float);
}
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }

static inline void Wrap(CameraVector3* t, CameraVector3& d)
{
    CameraVector3 r;
    cEulerAngle_T_1_2_ctor_void(&r);
    *cEulerAngle_T_1_2_X_void_2(&r) = nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_float(cEulerAngle_T_1_2_X_void(&d));
    *cEulerAngle_T_1_2_Y_void_2(&r) = nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_float(cEulerAngle_T_1_2_Y_void(&d));
    *cEulerAngle_T_1_2_Z_void_2(&r) = nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_float(cEulerAngle_T_1_2_Z_void(&d));
    cEulerAngle_T_1_2_ctor_cEulerAngleTR(t, &r);
}
extern "C" int cPlayerCamera_GetTargetLockAngle(Cam* self, Quat* out)
{
    if (self->GetX50()) {
        if (self->Get()->Ready()) {
            CameraVector3 tgt;
            CameraVector3 e;
            CameraVector3 d;
            Quat q2;
            CameraVector3 t;
            Quat qf;
            Node_FA40* n;
            int a2;
            q2 = Quat(true);
            { void* yy = &q2; }
            cPlayerCamera_GetAngleToTarget(self, &tgt, a2, 10, 0, &q2);
            n = self->x50;
            if (n->b50) n->Refresh();
            cEulerAngle_T_1_2_ctor_cMatrixR(&e, n->m10);
            SubtractCameraVector(&d, tgt, e);
            Wrap(&t, d);
            d = t;
            if (self->bD80) {
                self->bD80 = d.x > 0.0f && d.x < 0.34906584f;
            } else {
                self->bD80 = d.x > -0.17453292f && d.x < 0.5235988f;
            }
            if (self->bD81) {
                self->bD81 = Abs(d.z) < 0.5235988f;
            } else {
                self->bD81 = Abs(d.z) < 1.0471976f;
            }
            if (self->bD80) d.x = 0.0f;
            if (self->bD81) d.z = 0.0f;
            {
                CameraVector3 s = e + d;
                float hx = 0.5f * s.x;
                float hy = 0.5f * s.y;
                float hz = 0.5f * s.z;
                float cx = Libc_Cosf(hx);
                float cy = Libc_Cosf(hy);
                float cz = Libc_Cosf(hz);
                float sx = Libc_Sinf(hx);
                float sy = Libc_Sinf(hy);
                float sz = Libc_Sinf(hz);
                float cycz = cy * cz;
                float sysz = sy * sz;
                float sycz = sy * cz;
                float cysz = cy * sz;
                qf.w = cx * cycz - sx * sysz;
                qf.x = sx * cycz - cx * sysz;
                qf.y = cx * sycz + sx * cysz;
                qf.z = cx * cysz + sx * sycz;
                QCopy_0027FA40(out, &qf);
            }
        }
    }
}
#undef cPlayerCamera_GetAngleToTarget /* merge_units */
#undef cEulerAngle_T_1_2_ctor_cMatrixR /* merge_units */
#undef cEulerAngle_T_1_2_X_void /* merge_units */
#undef cEulerAngle_T_1_2_X_void_2 /* merge_units */
#undef cEulerAngle_T_1_2_ctor_void /* merge_units */
#undef cEulerAngle_T_1_2_Z_void /* merge_units */
#undef cEulerAngle_T_1_2_Z_void_2 /* merge_units */
#undef cEulerAngle_T_1_2_Y_void /* merge_units */
#undef cEulerAngle_T_1_2_Y_void_2 /* merge_units */
#undef cEulerAngle_T_1_2_ctor_cEulerAngleTR /* merge_units */
static inline void merge_flush_func_0027FA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027FA40 */

/* merge_units: begin func_0027FF60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

Vec3f* cEulerAngle_T_1_2_ctor_cEulerAngleTR(Vec3f* dst, Vec3f* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    return dst;
}

float cEulerAngle_T_1_2_Z_void(Vec3f* v) {
    return v->z;
}

float* cEulerAngle_T_1_2_Z_void_2(Vec3f* v) {
    return &v->z;
}

float cEulerAngle_T_1_2_Y_void(Vec3f* v) {
    return v->y;
}

float* cEulerAngle_T_1_2_Y_void_2(Vec3f* v) {
    return &v->y;
}
static inline void merge_flush_func_0027FF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027FF60 */

/* merge_units: begin func_0027FFC0 */
#pragma push /* merge_units */
float nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_float(float a) {
    for (;;) {
        if (a > 3.1415927f) {
            a += -6.2831855f;
        } else if (a < -3.1415927f) {
            a += 6.2831855f;
        } else {
            return a;
        }
    }
}
static inline void merge_flush_func_0027FFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027FFC0 */

/* merge_units: begin func_00280040 */
#pragma push /* merge_units */
float cEulerAngle_T_1_2_X_void(char* self) {
    return *(float*)(self + 0);
}

void* cEulerAngle_T_1_2_X_void_2(void* self) {
    return self;
}

void* cEulerAngle_T_1_2_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_00280040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280040 */

/* merge_units: begin func_00280070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
/* cPlayerCamera::GetAngleToTarget: pitch/yaw from the pivot point (the camera position in
   third-person manual aim, else the given bone of the human) to the locked target's aim point;
   false when there is no live target. */
/* lq/sq quadword copies: 128-bit moves have no C equivalent */
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector Flat() const { return cVector(x, y, 0.0f, 0.0f); }
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    cVector& operator=(const cVector& o) { const void* xx = &o; cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline cVector operator-(const cVector& a, const cVector& b) { cVector r; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory"); return r; }
static inline float Length(const cVector& v) { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&v) : "memory"); return r; }
struct cEulerAngle_T { float x, y, z; };
struct cGOBJ {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual cVector GetTargetPosition(int sub) const;
    int pad4[2];
    int id;
    char pad10[0x2C - 0x10];
    unsigned char b2C, b2D, b2E;
    char pad2F[0x50 - 0x2F];
    void* mXform;
};
struct cSkeleton;
static inline bool IsNullNV(void* p) { return !(p != 0); }
static inline int SameRef(const int& a, const int& b) { return (unsigned)(a ^ b) < 1; }
struct cSafePtr {
    cGOBJ* ptr; int id;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(ptr) && !SameRef(ptr->id, id)) ok = 0; return ok; }
    cGOBJ* Get() { return IsValid() ? ptr : 0; }
};
struct cPlayerCamera { char pad[0xD04]; cSafePtr target; int subTarget; };
extern "C" {
extern signed char cHuman_boneIdLookupTable[];
#if 0 /* merge_units */
cSkeleton* cSKM_GOBJ_GetSkeleton_void(const cGOBJ* h);
#endif /* merge_units */
namespace mu_func_00280070 { extern "C" cSkeleton* cSKM_GOBJ_GetSkeleton_void(const cGOBJ* h); } /* merge_units */
#define cSKM_GOBJ_GetSkeleton_void mu_func_00280070::cSKM_GOBJ_GetSkeleton_void /* merge_units */

cVector cSkeleton_GetBoneToWorldTranslation(cSkeleton* s, int node);
}
static inline bool Not(unsigned char x) { return !x; }
static inline bool Ready(cGOBJ* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }

namespace player_camera {
extern "C" bool cPlayerCamera_GetAngleToTarget(cPlayerCamera* self, cEulerAngle_T& angle, const cGOBJ* human, unsigned char pivotPoint_BoneIndex, bool isInThirdPersonManualAim, const cVector& cameraCurrPos)
{
    void* targetXform = self->target.Get() ? self->target.Get()->mXform : 0;
    if (targetXform && Ready(self->target.Get())) {
        cVector targetPoint = self->target.Get()->GetTargetPosition(self->subTarget);
        cVector targetFromPoint;
        if (isInThirdPersonManualAim)
            targetFromPoint = cameraCurrPos;
        else
            targetFromPoint = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(human), cHuman_boneIdLookupTable[pivotPoint_BoneIndex]);
        {
            cVector targetDir = targetPoint - targetFromPoint;
            angle.x = Libc_Atan2f(targetDir.z, Length(targetDir.Flat()));
            angle.y = 0.0f;
            angle.z = Libc_Atan2f(-targetDir.x, targetDir.y);
        }
        return true;
    }
    return false;
}
}
#undef cSKM_GOBJ_GetSkeleton_void /* merge_units */
static inline void merge_flush_func_00280070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280070 */

/* merge_units: begin func_00280390 */
#pragma push /* merge_units */
typedef struct O_280390 {
    char pad0[0x320C];
    int x320C;
    char pad3210[0x3248 - 0x3210];
    int x3248;
} O_280390;
void ModifyCameraTrackingPoint_ForHuman(float* out, O_280390* o, signed char mode, int flag)
{
    switch (mode) {
    case 0:
        break;
    case 1:
        if (o->x320C == 16) {
            if ((o->x3248 >> 29) & 1)
                *out = -3.0f;
            else
                *out = -6.3f;
        } else if (flag) {
            *out = -0.5f;
        } else if (o->x320C == 1) {
            *out = -3.0f;
        } else if (o->x320C == 8 || o->x320C == 7) {
            *out = -7.0f;
        } else {
            return;
        }
        break;
    case 2:
        *out = -6.3f;
        break;
    case 3:
        break;
    }
}
static inline void merge_flush_func_00280390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280390 */

/* merge_units: begin func_00280470 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void Q16s(const void* s, void* d) { Q16(d, s); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { const V* s = &o;V* d = this;__int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { Q16s(&o, this); return *this; }
    V operator-() const { V t; __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(&t), "r"(this) : "memory"); return t; }
} __attribute__((aligned(16)));
static inline void CPa(V* d0, const V* s0) { const V* s = s0;__int128 q;V* d = d0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
struct VR : V { VR() {} VR(const VR& o) { void* xx = this; CPa(this, &o); } };
static inline void ScaleI(V* pr, V* pa, float k)
{
    int t;__int128 tt = 0;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(pa), "r"(pr), "f"(k) : "memory");
}
static inline void ScaleJ(V* pr, V* pa, float k) { V* p2 = pa; ScaleI(pr, p2, k); }
static inline VR operator*(V a, float k)
{
    VR r;
    ScaleJ(&r, &a, k);
    return r;
}
struct M { float f[4][4]; V& R(int i) { return *(V*)f[i]; } } __attribute__((aligned(16)));
static inline M* QuatToMtx_00280470(M* a, V* b)
{
    __asm__ volatile("lqc2 vf1, 0x0(%1); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x; vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x; vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w; vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w; vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y; sqc2 vf0, 0x30(%0); sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0)" : : "r"(a), "r"(b) : "memory");
    return a;
}
struct QM : M { QM(V* q) { QuatToMtx_00280470(this, q); } };
extern "C" {
#if 0 /* merge_units */
extern signed char D_004E1D88;
#endif /* merge_units */
#define D_004E1D88 (*(signed char*)&D_004E1D88) /* merge_units */

#if 0 /* merge_units */
extern V D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(V*)&D_004E1D90) /* merge_units */

#if 0 /* merge_units */
extern const char D_004A9338[];
#endif /* merge_units */
#define D_004A9338 (*(const char (*)[])&D_004A9338) /* merge_units */

void* cSkaAnimAnchorList_Find(void* self, void* key);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
V* cQuatVec_Rotation(void* p);
}
struct Key {
    char c[4];
    Key(const char* s)
    {
        bool end = false;
        for (unsigned int i = 0; i < 4; i++) {
            if (!s[i]) end = true;
            c[i] = end ? 0 : s[i];
        }
    }
};
struct Sub { char pad[0xB0]; char coll[1]; void* Coll() { return coll; } };
struct Ctx { char pad[0x2EC0]; Sub sub; Sub* S() { return &sub; } };
struct Obj_00280470 { char pad[0x100]; unsigned char b100; char pad101[0xF]; V v110; char pad120[0xBD4]; int flags; };
static inline V& Zero()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}
static inline void* RWr(void* c, const Key& k) { return cSkaAnimAnchorList_Find(c, (void*)&k); }
extern "C" int cPlayerCamera_UpdateTrackingOffset_280470(Obj_00280470* self, Ctx* ctx)
{
    int f = self->flags;
    if (((f >> 9) & 1) || ((f >> 6) & 1) || ((f >> 4) & 1)) {
        VR d = -QM(cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RWr(ctx->S()->Coll(), Key(D_004A9338))))).R(1) * 1.25f;
        self->b100 = 1;
        self->v110 = d;
    } else {
        V* z = &Zero();
        self->b100 = 0;
        __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(&self->v110), "r"(z) : "memory");
    }
}
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
#undef D_004A9338 /* merge_units */
static inline void merge_flush_func_00280470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280470 */

/* merge_units: begin func_00280690 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cPlayerCamera_UpdateMotion: free-fly (debug) or orbit camera step, then follow the target and push the
   camera node's transform (optionally rotated by the camera quaternion) to the node. */
struct V4_00280690 {
    float x, y, z, w;
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct M4 { V4_00280690 r[4]; } __attribute__((aligned(16)));
struct CNode {
    virtual void v0();
    virtual void SetMatrix(M4* m);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    int pad4[3];
    M4 m;
    unsigned char dirty;
};
struct CTgt { char pad0[0xC]; int id; char pad10[0x4C - 0x10]; int cls; };
struct CHnd { CTgt* p; int id; };
struct Cam_00280690 {
    char pad0[0x50];
    CNode* node;              /* 0x50 */
    char pad54[0xAF0 - 0x54];
    float speed;             /* 0xAF0 */
    float climb;             /* 0xAF4 */
    char padAF8[0xCF0 - 0xAF8];
    int prev;                /* 0xCF0 */
    int flags;               /* 0xCF4 */
    char padCF8[0xCFC - 0xCF8];
    CHnd target;              /* 0xCFC */
    char padD04[0xD14 - 0xD04];
    float climbRate;         /* 0xD14 */
    char padD18[0xD1C - 0xD18];
    float moveRate;          /* 0xD1C */
    char padD20[0xD40 - 0xD20];
    V4_00280690 fwd;                  /* 0xD40 */
    V4_00280690 side;                 /* 0xD50 */
    float rateX;             /* 0xD60 */
    char padD64[0xD68 - 0xD64];
    float rateZ;             /* 0xD68 */
    char padD6C[0xD70 - 0xD6C];
    V4_00280690 ang;                  /* 0xD70 */
    V4_00280690 padD80;
    V4_00280690 quat;                 /* 0xD90 */
    M4 xform;                /* 0xDA0 */
};
extern "C" {
#if 0 /* merge_units */
extern int cHuman_mSubclassId;
#endif /* merge_units */
#define cHuman_mSubclassId (*(int*)&cHuman_mSubclassId) /* merge_units */

extern float D_004A9318;
extern float D_004A9320;
float COS(float a);
float SIN(float a);
#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M4* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#endif /* merge_units */
namespace mu_func_00280690 { extern "C" void cMatrix_Set_ColumnMajorForm(M4* m, float a, float b, float c, float d, float e, float f, float g, float h, float i); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_00280690::cMatrix_Set_ColumnMajorForm /* merge_units */


#if 0 /* merge_units */
V4_00280690* cGameCamera_GetGlobalOffset(Cam_00280690* c);
#endif /* merge_units */
namespace mu_func_00280690 { extern "C" V4_00280690* cGameCamera_GetGlobalOffset(Cam_00280690* c); } /* merge_units */
#define cGameCamera_GetGlobalOffset mu_func_00280690::cGameCamera_GetGlobalOffset /* merge_units */

void cGameCamera_SetGlobalOffset(Cam_00280690* c, V4_00280690* p);
void cVector_Cross(V4_00280690* r, V4_00280690* a, V4_00280690* b);
int cVector_IsZeroXYZ(V4_00280690* v);
V4_00280690* cVector_GetNormalized_void(V4_00280690* r, V4_00280690* v);
V4_00280690* cVector_Normalize_void(V4_00280690* v);
#if 0 /* merge_units */
V4_00280690* cVector_ctor_cVectorR(V4_00280690* d, V4_00280690* s);
#endif /* merge_units */
namespace mu_func_00280690 { extern "C" V4_00280690* cVector_ctor_cVectorR(V4_00280690* d, V4_00280690* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_00280690::cVector_ctor_cVectorR /* merge_units */


V4_00280690* cVector_ctor_float_float_float_float(V4_00280690* v, float x, float y, float z, float w);
M4* cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M4* m, V4_00280690* a, V4_00280690* b, V4_00280690* c, V4_00280690* t);
M4* cMatrix_MakeLookAtMatrix_cVectorR(M4* m, V4_00280690* axis);
M4* cMatrix_SetUnit(M4* m);
#if 0 /* merge_units */
void cPlayerCamera_UpdateCameraTrackingPoint(Cam_00280690* c, CTgt* t);
#endif /* merge_units */
namespace mu_func_00280690 { extern "C" void cPlayerCamera_UpdateCameraTrackingPoint(Cam_00280690* c, CTgt* t); } /* merge_units */
#define cPlayerCamera_UpdateCameraTrackingPoint mu_func_00280690::cPlayerCamera_UpdateCameraTrackingPoint /* merge_units */

void cGameCamera_UpdateMotion(Cam_00280690* c, float dt);
void cPlayerCamera_UpdateMotion(Cam_00280690* c, float dt);
}
static inline bool IdEq(CTgt* p, CHnd* h) { return p->id == h->id; }
static inline CTgt* WRGet_00280690(CHnd* h) {
    bool ok = (h->p != 0) ^ 1 || IdEq(h->p, h);
    unsigned char k = ok;
    return k ? h->p : 0;
}
static inline int Bit_00280690(int v, int n) { return (v >> n) & 1; }
static inline bool BitS_00280690(int v, int n) { return Bit_00280690(v, n) != 0; }
static inline void Q4(void* d0, const void* s0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void Q4S(const void* s0, void* d0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline const M4& NM(CNode* n) { if (n->dirty) n->Refresh(); return n->m; }
static inline void QC(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
/* rotate v (xyz) by the 3x3 part of m in place (VU0) */
static inline void Rot3(V4_00280690* v, M4* m) { asm {
 lqc2 vf8, 0x0(v)
 lqc2 vf4, 0x0(m)
 lqc2 vf5, 0x10(m)
 lqc2 vf6, 0x20(m)
 vmulax.xyz ACC, vf4, vf8x
 vmadday.xyz ACC, vf5, vf8y
 vmaddz.xyz vf8, vf6, vf8z
 sqc2 vf8, 0x0(v)
 } }
static inline void VAdd(V4_00280690* r, V4_00280690* a, V4_00280690* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
/* one pass-through level: VAdd's pointers are created after RotV's copy temps (retail colours) */
static inline void VAdd1(V4_00280690* r, V4_00280690* a, V4_00280690* b) { VAdd(r, a, b); }
static inline void VScale(V4_00280690* pr, V4_00280690* pa, float k) {
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(pr), "r"(pa), "f"(k) : "memory"); }
static inline void AddTo(V4_00280690* a, V4_00280690* b) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(a), "r"(b) : "memory"); }
static inline void QuatToMtx_00280690(M4* a, V4_00280690* b) {
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
/* d = r * d: rotate d's three rows by r, keep its translation (VU0) */
static inline void MulRot(M4* d, M4* r) { asm {
 lqc2 vf8, 0x0(r)
 lqc2 vf9, 0x10(r)
 lqc2 vf10, 0x20(r)
 lqc2 vf4, 0x0(d)
 lqc2 vf5, 0x10(d)
 lqc2 vf6, 0x20(d)
 lqc2 vf7, 0x30(d)
 vmulax.xyzw ACC, vf4, vf8x
 vmadday.xyzw ACC, vf5, vf8y
 vmaddz.xyzw vf12, vf6, vf8z
 vmulax.xyzw ACC, vf4, vf9x
 vmadday.xyzw ACC, vf5, vf9y
 vmaddz.xyzw vf13, vf6, vf9z
 vmulax.xyzw ACC, vf4, vf10x
 vmadday.xyzw ACC, vf5, vf10y
 vmaddz.xyzw vf14, vf6, vf10z
 vmove.xyzw vf15, vf7
 sqc2 vf12, 0x0(d)
 sqc2 vf13, 0x10(d)
 sqc2 vf14, 0x20(d)
 sqc2 vf15, 0x30(d)
 } }
static inline float MinF(float a, float b) { float r = a; asm { min.s r, r, b } return r; }
static inline void SetClimb(Cam_00280690* c, float v) { c->climb = MinF(0.0f, -v); }
static inline M4* MtxFromEuler_00280690(M4* m, V4_00280690* e)
{
    float czcy; float cz; float sx; float czsy; float szcy; float cy; float sz; float y; float x; float sy; float cx; float szsy; float z; /*P*/
    y = e->y;
    x = e->x;
    z = e->z;
    cy = COS(y);
    sy = SIN(y);
    cx = COS(x);
    sx = SIN(x);
    cz = COS(z);
    sz = SIN(z);
    szcy = sz * cy; czcy = cz * cy; czsy = cz * sy; szsy = sz * sy; /*S*/
    cMatrix_Set_ColumnMajorForm(m, czcy - szsy * sx, -sz * cx, czsy + szcy * sx, szcy + czsy * sx, cz * cx, szsy - czcy * sx, -cx * sy, sx, cx * cy);
    return m;
}

static inline bool IEqR(int g, int v) { return v == g; }
static inline bool IEqRB(int g, int v) { return IEqR(g, v) != 0; }
static inline V4_00280690* Row0(M4* m) { V4_00280690* p = &m->r[0]; return p; }
static inline void RotV(V4_00280690* out, V4_00280690* v, M4* m) { V4_00280690 t; QC(&t, v); { V4_00280690* p = &t; Rot3(p, m); QC(out, p); } }
static inline M4* Frame2(M4* out, V4_00280690* side, V4_00280690* up)
{
    V4_00280690 cr;
    cVector_Cross(&cr, side, up);
    if (!cVector_IsZeroXYZ(&cr)) {
        V4_00280690 n;
        V4_00280690 a;
        V4_00280690 b;
        V4_00280690 o;
        cVector_GetNormalized_void(&n, side);
        cVector_ctor_cVectorR(&a, cVector_Normalize_void(&cr));
        cVector_Cross(&b, &a, &n);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(out, &a, &n, &b, cVector_ctor_float_float_float_float(&o, 0.0f, 0.0f, 0.0f, 1.0f));
        return out;
    }
    if (!cVector_IsZeroXYZ(side))
        return cMatrix_MakeLookAtMatrix_cVectorR(out, side);
    cMatrix_SetUnit(out);
    return out;
}
static inline M4* Frame(M4* out, V4_00280690* side, V4_00280690* up) { return Frame2(out, side, up); }
static inline void MulTo(M4* out, M4* r, CNode* n) { M4* rr = r; M4 w; Q4(&w, &NM(n)); { M4* p = &w; MulRot(p, r); Q4(out, p); } }
static inline float MinV(float a, float b) { float r = 0.0f; r = a; asm volatile { min.s r, r, b } return r; }
static inline void Stop(float* speed, float* climb) { *climb = MinV(0.0f, -0.0f); *speed = 0.0f; }
static inline void Wrap_00280690(float* p) { float v = *p; if (!(v <= 3.1415927f)) { float k = -6.2831855f; *p = v + k; } else if (v < -3.1415927f) { float k = 6.2831855f; *p = v + k; } }
static inline float ClampS(float x, float hi) { float r = 0.0f; float lo = -hi; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline float* ZP(float* a) { return &a[2]; }
static inline float* ClimbP(Cam_00280690* c) { return &c->climb; }
static inline float* SpeedP(Cam_00280690* c) { return &c->speed; }
void cPlayerCamera_UpdateMotion(Cam_00280690* c, float dt)
{
    CTgt* human;
    {
        bool isHuman = false;
        if (WRGet_00280690(&c->target) != 0 && IEqRB(cHuman_mSubclassId, WRGet_00280690(&c->target)->cls))
            isHuman = true;
        human = isHuman ? WRGet_00280690(&c->target) : 0;
    }
    if (!(c->flags & 1)) {
        int f = c->flags;
        bool b3; bool b10; bool b11; bool b5; bool b6; bool any; bool up; float v; 
        b3 = BitS_00280690(f, 3); b10 = BitS_00280690(f, 10); b11 = BitS_00280690(f, 11); b5 = BitS_00280690(f, 5); b6 = BitS_00280690(f, 6); up = true; 
        if (!b3 && !b5)
            up = false;
        if (up)
            v = 0.0f;
        else if (b11)
            v = 2.0f;
        else if (b10)
            v = 5.0f;
        else
            v = c->climbRate;
        SetClimb(c, v);
        {
            bool d, b, a;
            any = true;
            d = true;
            b = true;
            a = true;
            if (!b3 && !b11) a = false;
            if (!a && !b10) b = false;
            if (!b && !b5) d = false;
            if (!d && !b6) any = false;
        }
        c->speed = any ? 0.0f : c->moveRate;
    } else {
        V4_00280690 pos;
        M4 rot;
        V4_00280690 fwd;
        V4_00280690 side;
        V4_00280690 up;
        M4 fm;
        V4_00280690 sv;
        M4 frame;
        QC(&pos, cGameCamera_GetGlobalOffset(c));
        MtxFromEuler_00280690(&rot, &c->ang);
        RotV(&fwd, &c->fwd, &rot);
        side.Set(-Row0(&rot)->y, Row0(&rot)->x, 0.0f, 0.0f);
        up.Set(0.0f, 0.0f, 1.0f, 0.0f);
        Q4(&fm, Frame(&frame, &side, &up));
        RotV(&sv, &c->side, &fm);
        VAdd1(&fwd, &fwd, &sv);
        VScale(&fwd, &fwd, dt);
        AddTo(&pos, &fwd);
        cGameCamera_SetGlobalOffset(c, &pos);
        *ClimbP(c) = MinV(0.0f, -0.0f);
        *SpeedP(c) = 0.0f;
    }
    {
        float lim = BitS_00280690(c->flags, 2) ? D_004A9320 : D_004A9318;
        float* a = &c->ang.x;
        c->ang.z += dt * c->rateZ;
        c->ang.x += dt * c->rateX;
        Wrap_00280690(ZP(a));
        a[0] = ClampS(a[0], lim);
    }
    cPlayerCamera_UpdateCameraTrackingPoint(c, human);
    cGameCamera_UpdateMotion(c, dt);
    {
        CNode* n = c->node;
        if (n) {
            Q4(&c->xform, &NM(n));
            if (BitS_00280690(c->flags, 3)) {
                M4 t;
                M4 r;
                QuatToMtx_00280690(&r, &c->quat);
                MulTo(&t, &r, n);
                n->SetMatrix(&t);
            }
        }
    }
}
#undef cHuman_mSubclassId /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef cGameCamera_GetGlobalOffset /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cPlayerCamera_UpdateCameraTrackingPoint /* merge_units */
static inline void merge_flush_func_00280690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280690 */

/* merge_units: begin func_00280F20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "gated_vcall.h"

/* Run virtual slot 0x50 unless suppressed. */
DEFINE_GATED_VCALL(cPlayerCamera_CriticalUpdateMotion, GVc280F20, VPAD16(a) VPAD2(b))
static inline void merge_flush_func_00280F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280F20 */

/* merge_units: begin func_00280F60 */
#pragma push /* merge_units */
typedef struct Cam_00280F60 {
    char pad0[0xCF0];
    int cf0;
    int cf4;
    int cf8;
    char padCFC[8];
    int d04;
    int d08;
    char padD0C[4];
    float d10;
} Cam_00280F60;
extern int cSplinedMotion_cQuaternion_IsTransitionInProgress(void);
extern void cGameCamera_NextFrame(Cam_00280F60 *c, float dt);
#pragma opt_propagation off
#pragma opt_common_subs off
void PlayerCamera_PreUpdate(Cam_00280F60 *c, float dt)
{
    float d;
    float k;
    float z;
    c->cf0 = c->cf4;
    c->cf4 = c->cf8;
    k = cSplinedMotion_cQuaternion_IsTransitionInProgress() ? 0.125f : -1.0f;
    if (k < 0.0f) {
        c->d10 -= dt;
    } else {
        c->d10 = k;
    }
    z = 0.0f;
    d = c->d10;
    if (d <= z) {
        int tmp;
        int *pt;
        c->d04 = 0;
        tmp = -1;
        pt = &tmp;
        c->d08 = *pt;
        c->d10 = z;
    }
    cGameCamera_NextFrame(c, dt);
}
static inline void merge_flush_func_00280F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280F60 */

/* merge_units: begin func_00281030 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Run virtual slot 0x48 unless suppressed. */
DEFINE_GATED_VCALL(cPlayerCamera_CriticalNextFrame, GVc281030, VPAD16(a))
static inline void merge_flush_func_00281030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281030 */

/* merge_units: begin func_00281070 */
#pragma push /* merge_units */
int cBitArray_9_ctor(int a0, int a1) {
    int v0, v1;
    int cond;

    v1 = a1 & 255;
    v0 = 0 + 1;
    cond = v1 != v0;
    v0 = 0 + -1;
    if (cond) goto L00281088;
    *(int*)(char*)a0 = v0;
    goto L00281090;
L00281088:;
    *(int*)(char*)a0 = 0;
L00281090:;
    v0 = a0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_00281070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281070 */

/* merge_units: begin func_002810A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_002810A0 {
    float x, y, z, w;
    V_002810A0() {}
    V_002810A0(const V_002810A0& o) { V_002810A0* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); }
    V_002810A0& operator=(const V_002810A0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_002810A0 { __int128 q[4];
    M_002810A0& operator=(const M_002810A0& o) { const void* s = &o; __int128 qa; __int128 qb; void* d = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct Flag { int v; };
extern "C" {
void Camera_ConstructFov(void*, int*, int, float);
#if 0 /* merge_units */
Flag* cBitArray_9_ctor(Flag*, int);
#endif /* merge_units */
namespace mu_func_002810A0 { extern "C" Flag* cBitArray_9_ctor(Flag*, int); } /* merge_units */
#define cBitArray_9_ctor mu_func_002810A0::cBitArray_9_ctor /* merge_units */




V_002810A0* cVector_GetZero(void);
#if 0 /* merge_units */
void cVector_ctor_cVectorR(V_002810A0*, V_002810A0*);
#endif /* merge_units */
namespace mu_func_002810A0 { extern "C" void cVector_ctor_cVectorR(V_002810A0*, V_002810A0*); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_002810A0::cVector_ctor_cVectorR /* merge_units */

extern float kDefaultPitchAngle;
extern M_002810A0 cMatrix_sUnitMatrix;
}
struct R { int a, b, c, d; };
static inline const int* Id(const R* p) {
    int t;
    const int* r;
    if (p) r = &p->d;
    else { t = -1; r = &t; }
    return r;
}
struct Flags { Flag f[3]; void Init() { Flags* t = this; cBitArray_9_ctor(&t->f[0], 0); cBitArray_9_ctor(&t->f[1], 0); cBitArray_9_ctor(&t->f[2], 0); } };
struct Handle { int a; int id; void Init() { id = -1; a = 0; id = *Id(0); } };
static inline V_002810A0 VZero() { V_002810A0 t; __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(&t) : "memory"); return t; }
struct PlayerCamera {
    char* vtbl;
    char pad04[0x2C];
    int f30;
    char pad34[0xCF0 - 0x34];
    Flags flags;
    Handle h0;
    Handle h1;
    char padD0C[0x8];
    int fD14, fD18, fD1C, fD20;
    char padD24[0x1C];
    V_002810A0 vD40, vD50, vD60;
    float fD70;
    int fD74, fD78;
    char padD7C[4];
    unsigned char bD80, bD81;
    int fD84, fD88;
    char padD8C[4];
    V_002810A0 vD90;
    M_002810A0 mDA0;
};
extern "C" PlayerCamera* cPlayerCamera_ctor(PlayerCamera* self, int* k, float fov)
{
    Camera_ConstructFov(self, k, 0, fov);
    self->vtbl = ((char*)D_004DCDE0);
    self->flags.Init();
    self->h0.Init();
    self->h1.Init();
    self->fD14 = 0;
    self->fD18 = 0;
    self->fD1C = 0;
    self->fD20 = 0;
    cVector_ctor_cVectorR(&self->vD40, cVector_GetZero());
    cVector_ctor_cVectorR(&self->vD50, cVector_GetZero());
    cVector_ctor_cVectorR(&self->vD60, cVector_GetZero());
    self->fD70 = kDefaultPitchAngle;
    self->fD74 = 0;
    self->fD78 = 0;
    self->bD80 = 0;
    self->bD81 = 0;
    self->fD84 = 0;
    self->fD88 = 0;
    self->vD90 = VZero();
    self->mDA0 = cMatrix_sUnitMatrix;
    self->f30 = 2;
    return self;
}
#undef cBitArray_9_ctor /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
static inline void merge_flush_func_002810A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002810A0 */

/* merge_units: begin func_00281220 */
#pragma push /* merge_units */
// cEulerAngle_T<0,1,2>::cEulerAngle_T(const cMatrix&) (playerCamera.cc); twin of 001BD590. Rotation matrices are built by inline axis/angle
// constructors (enum tag selects the axis) so no by-value return temporaries are created.
#pragma cplusplus on
#pragma inline_depth(8)

extern unsigned char playerCamera_PartOfSequence_1_isForward[16];
static inline void G1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void G4(void* d, const void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct V_00281220 { float x, y, z, w; V_00281220(const V_00281220& o) { const void* s = &o; void* d = this; G1(d, s); } } __attribute__((aligned(16)));
struct M_00281220;
extern "C" {
float SIN(float);

float COS(float);

#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M_00281220* m, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
namespace mu_func_00281220 { extern "C" void cMatrix_Set_ColumnMajorForm(M_00281220* m, float, float, float, float, float, float, float, float, float); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_00281220::cMatrix_Set_ColumnMajorForm /* merge_units */


}
static inline void MulRot_00281220(M_00281220* out, const M_00281220* m, const M_00281220* rot)
{
    asm volatile {
        lqc2 vf8, 0x0(rot)
        lqc2 vf9, 0x10(rot)
        lqc2 vf10, 0x20(rot)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddz.xyzw vf12, vf6, vf8z
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddz.xyzw vf13, vf6, vf9z
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddz.xyzw vf14, vf6, vf10z
        vmove.xyzw vf15, vf7
        sqc2 vf12, 0x0(out)
        sqc2 vf13, 0x10(out)
        sqc2 vf14, 0x20(out)
        sqc2 vf15, 0x30(out)
    }
}
struct M_00281220 {
    float m[4][4];
    enum YT { Y_AXIS }; enum ZT { Z_AXIS };
    M_00281220(YT, float a) { float s = SIN(a); float c = COS(a); cMatrix_Set_ColumnMajorForm(this, c, 0.0f, s, 0.0f, 1.0f, 0.0f, -s, 0.0f, c); }
    M_00281220(ZT, float a) { float s = SIN(a); float c = COS(a); cMatrix_Set_ColumnMajorForm(this, c, -s, 0.0f, s, c, 0.0f, 0.0f, 0.0f, 1.0f); }
    M_00281220(const M_00281220& o) { M_00281220* d = this; __int128 qa, qb; const M_00281220* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    M_00281220& operator*=(const M_00281220& r) { MulRot_00281220(this, this, &r); return *this; }
    M_00281220 operator*(const M_00281220& o) const { return M_00281220(*this) *= o; }
} __attribute__((aligned(16)));
struct E { float x, y, z; unsigned int pad; };

static inline float Sq(float v) { return v * v; }
static inline float Sqrt(float x) { float r = 0.0f; asm { sqrt.s r, x } return r; }

extern "C" E* cEulerAngle_T_1_2_ctor_cMatrixR_2(E* self, const M_00281220& rotMatrix)
{
    float angle1;
    float angle2;
    V_00281220 axis0(*(const V_00281220*)rotMatrix.m[0]);
    angle2 = Libc_Atan2f(-axis0.y, axis0.x);
    if (playerCamera_PartOfSequence_1_isForward[0]) angle2 = -angle2;
    angle1 = Libc_Atan2f(axis0.z, Sqrt(Sq(axis0.x) + Sq(axis0.y)));
    if (playerCamera_PartOfSequence_1_isForward[0]) angle1 = -angle1;
    {
        M_00281220 reverse21Matrix = M_00281220(M_00281220::Y_AXIS, -angle1) * M_00281220(M_00281220::Z_AXIS, -angle2);
        M_00281220 reversedMatrix = reverse21Matrix * rotMatrix;
        V_00281220 axis1(*(const V_00281220*)reversedMatrix.m[1]);
        float a = Libc_Atan2f(-axis1.z, axis1.y);
        if (playerCamera_PartOfSequence_1_isForward[0]) a = -a;
        self->x = a;
    }
    self->y = angle1;
    self->z = angle2;
    return self;
}
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
static inline void merge_flush_func_00281220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281220 */
