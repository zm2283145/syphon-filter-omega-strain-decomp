/*
 * SFOGame/Source/GameParticle: 12 files, 001C50A0-001C50F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin Loader_1C50A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "keyed_copy.h"
DEFINE_WORDVEC_ASSIGN(std_vector_pod_int_opAssign, std_vector_pod_int_do_assign)
static inline void merge_flush_Loader_1C50A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Loader_1C50A0 */

/* merge_units: begin func_001C50F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
#pragma inline_depth(10)
struct PRVec_1C50F0 { unsigned int cap; unsigned int count; int* data; };
extern "C" {
extern char D_0049AE50[];
extern char D_0049AF00[];
extern char D_0049F300[];
}
static inline void PRVec_1C50F0_Free(int* p)
{
    if (p)
        TStr_Free((char*)p, D_0049AF00, 0x64);
}
#pragma opt_common_subs off
namespace mu_func_001C50F0 { extern "C" /* merge_units */
void std_vector_pod_int_do_assign(PRVec_1C50F0* v, int* first, int* last)
{
    unsigned int n = last - first;
    if (v->cap < n) {
        if (n > 0x1800000) {
            Libc_Fprintf(_impure_ptr->stream, D_0049F300);
            Libc_Abort();
        }
        v->count = 0;
        int* old = v->data;
        if (old) {
            PRVec_1C50F0_Free(old);
            v->data = 0;
            v->cap = 0;
        }
        int** pdata = &v->data;
        *pdata = (int*)TStr_Alloc(n * 4, D_0049AE50, 0x5C);
        v->cap = n;
    }
    int* d = v->data;
    int* s = first;
    while (s < last) {
        *d = *s;
        s++;
        d++;
    }
    v->count = n;
}
} /* merge_units */
#define std_vector_pod_int_do_assign mu_func_001C50F0::std_vector_pod_int_do_assign /* merge_units */
#undef std_vector_pod_int_do_assign /* merge_units */
static inline void merge_flush_func_001C50F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C50F0 */

/* merge_units: begin func_001C5370 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Alloc { char unused; } Alloc;
typedef struct IntVec { int* begin; int* end; int* cap; } IntVec;
struct PRVec_1C53C0;
extern "C" void std_vector_pod_int_init_uintP_uintP_forwarditeratortag(PRVec_1C53C0* v, int* first, int* last, Alloc alloc);
/* Constructs a vector as a copy of the range held by src. */
extern "C" IntVec* std_vector_pod_int_ctor(IntVec* v, PtrVec* src)
{
    Alloc alloc;
    v->begin = 0;
    v->end = 0;
    v->cap = 0;
    std_vector_pod_int_init_uintP_uintP_forwarditeratortag((PRVec_1C53C0*)v, src->data, src->data + src->count, alloc);
    return v;
}
static inline void merge_flush_func_001C5370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C5370 */

/* merge_units: begin Loader_1C53C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
struct PRVec_1C53C0 { unsigned int cap; unsigned int count; int* data; };
extern "C" {
}
#pragma opt_common_subs off
extern "C" void std_vector_pod_int_init_uintP_uintP_forwarditeratortag(PRVec_1C53C0* v, int* first, int* last, Alloc)
{
    v->count = v->cap = last - first;
    if (v->count > 0x1800000) {
        Libc_Fprintf(_impure_ptr->stream, "vector length error\n");
        Libc_Abort();
    }
    unsigned int n = v->count;
    if (n) {
        int** pdata = &v->data;
        *pdata = (int*)TStr_Alloc(n * 4, D_0049AE50, 0x5C);
        int* s = first;
        int* d = v->data;
        while (s < last) {
            *d = *s;
            s++;
            d++;
        }
    }
}
static inline void merge_flush_Loader_1C53C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Loader_1C53C0 */

/* merge_units: begin Loader_1C5590 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "gobj_flag_dtor.h"
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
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
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
#if 0 /* merge_units */
extern "C" void cGameParticle_NetEnable();
#endif /* merge_units */
struct UnkGobj001C5950; /* merge_units */
extern "C" void cGameParticle_NetEnable(UnkGobj001C5950* self); /* merge_units */
namespace mu_Loader_1C5590 { extern "C" void cGameParticle_NetEnable(); } /* merge_units */
#define cGameParticle_NetEnable mu_Loader_1C5590::cGameParticle_NetEnable /* merge_units */



#if 0 /* merge_units */
extern "C" void cGameParticle_NetDisable();
#endif /* merge_units */
struct UnkGobj001C5950; /* merge_units */
extern "C" void cGameParticle_NetDisable(UnkGobj001C5950* self); /* merge_units */
namespace mu_Loader_1C5590 { extern "C" void cGameParticle_NetDisable(); } /* merge_units */
#define cGameParticle_NetDisable mu_Loader_1C5590::cGameParticle_NetDisable /* merge_units */



#if 0 /* merge_units */
extern "C" void cPARTICLE_GOBJ_ScaleBBox();
#endif /* merge_units */
struct UnkGobj001C5950; /* merge_units */
extern "C" void cPARTICLE_GOBJ_ScaleBBox(UnkGobj001C5950* self, float value); /* merge_units */
namespace mu_Loader_1C5590 { extern "C" void cPARTICLE_GOBJ_ScaleBBox(); } /* merge_units */
#define cPARTICLE_GOBJ_ScaleBBox mu_Loader_1C5590::cPARTICLE_GOBJ_ScaleBBox /* merge_units */



#if 0 /* merge_units */
extern "C" void cGameParticle_Disable();
#endif /* merge_units */
struct S_1C5680; /* merge_units */
extern "C" void cGameParticle_Disable(S_1C5680* self); /* merge_units */
namespace mu_Loader_1C5590 { extern "C" void cGameParticle_Disable(); } /* merge_units */
#define cGameParticle_Disable mu_Loader_1C5590::cGameParticle_Disable /* merge_units */



#if 0 /* merge_units */
extern "C" void cGameParticle_Enable();
#endif /* merge_units */
struct ToggleSender; /* merge_units */
extern "C" void cGameParticle_Enable(ToggleSender* self); /* merge_units */
namespace mu_Loader_1C5590 { extern "C" void cGameParticle_Enable(); } /* merge_units */
#define cGameParticle_Enable mu_Loader_1C5590::cGameParticle_Enable /* merge_units */



#if 0 /* merge_units */
extern "C" void cGameParticle_NextFrame();
#endif /* merge_units */
struct G1C5; /* merge_units */
extern "C" void cGameParticle_NextFrame(G1C5* g); /* merge_units */
namespace mu_Loader_1C5590 { extern "C" void cGameParticle_NextFrame(); } /* merge_units */
#define cGameParticle_NextFrame mu_Loader_1C5590::cGameParticle_NextFrame /* merge_units */



extern "C" void cPARTICLE_GOBJ_getSOBJClassId();
extern "C" void cPARTICLE_GOBJ_ScriptHandleMessage();
extern "C" void cPARTICLE_GOBJ_Deactivate();
extern "C" void cPARTICLE_GOBJ_Activate();
extern "C" void cPARTICLE_GOBJ_GetBBox();
extern "C" void cPARTICLE_GOBJ_Render();
extern "C" void cPARTICLE_GOBJ_Load();
extern "C" void cPARTICLE_GOBJ_Init();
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
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_ProcessMessage();
extern "C" void cGOBJ_HandleMessage();
extern void * const cGameParticle_vtable[];
extern "C" char cPARTICLE_GOBJ_vtable[];
extern "C" GobjFlagObj* cGameParticle_dtor(GobjFlagObj* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cGameParticle_vtable);
        if (self) {
            self->vtable = cPARTICLE_GOBJ_vtable;
            GobjFlag_Release(self);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cGameParticle_vtable[68] = { (void*)0x0, (void*)0x0, (void*)cGameParticle_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cGameParticle_NetEnable, (void*)cGameParticle_NetDisable, (void*)cSystem_IsDeliverable, (void*)cPARTICLE_GOBJ_getSOBJClassId, (void*)cPARTICLE_GOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cPARTICLE_GOBJ_Init, (void*)cPARTICLE_GOBJ_Load, (void*)cGameParticle_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cPARTICLE_GOBJ_Render, (void*)cPARTICLE_GOBJ_Activate, (void*)cPARTICLE_GOBJ_Deactivate, (void*)cGameParticle_Enable, (void*)cGameParticle_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cPARTICLE_GOBJ_GetBBox, (void*)cPARTICLE_GOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
#undef cGameParticle_NetEnable /* merge_units */
#undef cGameParticle_NetDisable /* merge_units */
#undef cPARTICLE_GOBJ_ScaleBBox /* merge_units */
#undef cGameParticle_Disable /* merge_units */
#undef cGameParticle_Enable /* merge_units */
#undef cGameParticle_NextFrame /* merge_units */
static inline void merge_flush_Loader_1C5590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Loader_1C5590 */

/* merge_units: begin func_001C5650 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

/* Accessors of the object built by cGameParticle_ctor_cObjectIdR_int. */
void cGameParticle_NetEnable(UnkGobj001C5950* self) {
    self->base.unk2C = 1;
}

void cGameParticle_NetDisable(UnkGobj001C5950* self) {
    self->base.unk2C = 0;
}

void cPARTICLE_GOBJ_ScaleBBox(UnkGobj001C5950* self, float value) {
    self->unk70 = value;
}
static inline void merge_flush_func_001C5650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C5650 */

/* merge_units: begin func_001C5680 */
#pragma push /* merge_units */
typedef struct Msg_1C5680 { void* vtable; char pad04[0x18]; int size; int pad20; int target; char pad28[0x8]; } Msg_1C5680;
typedef struct S_1C5680 { char pad[0x10]; int id; char pad14[0x18]; unsigned char state; } S_1C5680;
extern unsigned char cDME_m_bIsMultiplayer;
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_1C5680* msg, void* type);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ToggleEventMsg; /* merge_units */
#pragma pop /* merge_units */
void cMessage_ctor_cMessageNameR(struct ToggleEventMsg* msg, void* type); /* merge_units */




void* cMessage_dtor(void* msg, short flags);
extern char nMSGLIB_cDisableMsg_mName[];
extern char nMSGLIB_cDisableMsg_vtable[];
void cDisableMsg_SendDisabled(Msg_1C5680* msg, int id, int x);
void cGameParticle_Disable(S_1C5680* self)
{ extern void cMessage_ctor_cMessageNameR(Msg_1C5680* msg, void* type); /* merge_units */
    if (cDME_m_bIsMultiplayer) {
        Msg_1C5680 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cDisableMsg_mName);
        msg.vtable = nMSGLIB_cDisableMsg_vtable;
        msg.target = -1;
        msg.size = 0x40;
        cDisableMsg_SendDisabled(&msg, self->id, -1);
        msg.vtable = nMSGLIB_cDisableMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    self->state = 0;
}
static inline void merge_flush_func_001C5680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C5680 */

/* merge_units: begin func_001C5710 */
#pragma push /* merge_units */
#include "event_toggle_send.h"

/* Post the "on" event and set the state flag. */
DEFINE_EVENT_TOGGLE_SEND(cGameParticle_Enable, nMSGLIB_cEnableMsg_mName, nMSGLIB_cEnableMsg_vtable, cEnableMsg_SendEnabled, 1)
static inline void merge_flush_func_001C5710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C5710 */

/* merge_units: begin func_001C57A0 */
#pragma push /* merge_units */
typedef struct G1C5 { char pad[0x60]; int f60; } G1C5;
typedef struct M1C5 { void* vt; char pad[0x1C]; unsigned char b20; char pad2[0x19F]; } M1C5;
typedef struct R1C5 { char pad[0x190]; } R1C5;
extern void cPARTICLE_GOBJ_NextFrame(G1C5*);
extern int cPARTICLE_GOBJ_EventHappened(G1C5*);
extern int cPARTICLE_GOBJ_GetEvent(G1C5*, int*);
extern int* nSfxLoader_GetHandle(int);
extern int g_VideoFrameCounter;
extern void cSndFx_ctor_int_charP_cGOBJP_int(R1C5*, int, char*, int, int);
extern void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(M1C5*, R1C5*, int*);
extern void QueueMessage_cMessageR_cSystemP_int(M1C5*, char*, int);
extern char gGameSystem[];
extern char D_004DAE30[];
extern void* cFileMan_dtor(void*, short);

extern void* cMessage_dtor(void*, short);





void cGameParticle_NextFrame(G1C5* g) {
    int x[4];
    R1C5 req;
    M1C5 msg;
    cPARTICLE_GOBJ_NextFrame(g);
    if (!cPARTICLE_GOBJ_EventHappened(g)) return;
    if ((unsigned char)cPARTICLE_GOBJ_GetEvent(g, x) != 1) return;
    if (g->f60 != *nSfxLoader_GetHandle(9)) return;
    if (g_VideoFrameCounter & 7) return;
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 0, "O_GLASS_BREAK_S", 0, 0);
    cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&msg, &req, x);
    msg.b20 = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
    msg.vt = D_004DAE30;
    cFileMan_dtor((char*)&msg + 0x114, -1);
    cFileMan_dtor((char*)&msg + 0x78, -1);
    cMessage_dtor(&msg, 0);
    cFileMan_dtor((char*)&req + 0xE4, -1);
    cFileMan_dtor((char*)&req + 0x48, -1);
}
static inline void merge_flush_func_001C57A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C57A0 */

/* merge_units: begin func_001C58A0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_GOBJ_FLAG_DTOR(cPARTICLE_GOBJ_dtor, cPARTICLE_GOBJ_vtable)
static inline void merge_flush_func_001C58A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C58A0 */

/* merge_units: begin func_001C5950 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char cPARTICLE_GOBJ_vtable[]; /* vtable of its intermediate base */
#endif /* merge_units */
#define cPARTICLE_GOBJ_vtable ((char*)&cPARTICLE_GOBJ_vtable) /* merge_units */



#if 0 /* merge_units */
extern cGOBJ* cGOBJ_ctor(cGOBJ* self, int* desc, int a2, int* a3);
#endif /* merge_units */
void* cGOBJ_ctor(void*, int*, int, void*); /* merge_units */






/* Constructor of a cGOBJ-derived object (two inlined constructor levels). */
UnkGobj001C5950* cGameParticle_ctor_cObjectIdR_int(UnkGobj001C5950* self, int* desc, int value) { extern cGOBJ* cGOBJ_ctor(cGOBJ* self, int* desc, int a2, int* a3); /* merge_units */
    int zero[1];

    zero[0] = 0;
    cGOBJ_ctor(&self->base, desc, 4, zero);
    self->base.vtable = cPARTICLE_GOBJ_vtable;
    self->unk60 = value;
    self->unk64 = 0;
    self->unk68 = 0;
    self->unk70 = 1.0f;
    self->base.unk2F = 1;
    self->base.vtable = ((char*)cGameParticle_vtable);
    return self;
}
#undef cPARTICLE_GOBJ_vtable /* merge_units */
static inline void merge_flush_func_001C5950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C5950 */

/* merge_units: begin func_001C59D0 */
#pragma push /* merge_units */
#define cPARTICLE_GOBJ_vtable ((char*)&cPARTICLE_GOBJ_vtable) /* merge_units */
#pragma cplusplus on
#pragma exceptions off
#include "vslot_pad.h"
struct V4 {
    float x, y, z, w;
} __attribute__((aligned(16)));
struct V4c : V4 { V4c(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
struct Mtx { V4 r[4]; };
struct Xf { V4 pos; Mtx m; };
struct H_59D0 { int v; };
struct Reader { int version; int a, b; char* cur; };
struct FEnt { char d[0x9C]; };
class Part_59D0 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetXf(Xf*); virtual void SetName(char**);
    char p4[8]; H_59D0 hC; H_59D0 h10; unsigned char b14; char p15[0x2F - 0x15]; unsigned char b2F;
    char p30[0x60 - 0x30];
    int f60; int f64; short f68; char p6A[6]; float f70;
};
extern "C" {
extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsHost;
#if 0 /* merge_units */
void cGOBJ_ctor(Part_59D0*, int*, int, void*);
#endif /* merge_units */
namespace mu_func_001C59D0 { extern "C" void cGOBJ_ctor(Part_59D0*, int*, int, void*); } /* merge_units */
#define cGOBJ_ctor mu_func_001C59D0::cGOBJ_ctor /* merge_units */





void* cFileMan_ctor_void(void* entry);
void* cFileMan_dtor(void* entry, short flags);



void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(Mtx* m, const V4& a, const V4& b, const V4& c, const V4& t);
void cMatrix_SetAxes(Mtx* m, V4* a, V4* b, V4* c);
void cMatrix_SetTranslation(Mtx* m, V4* t);
int nGobjManager_LookupGOBJ_int_int(int, int);
void cTerrain_AddActivation(int, Part_59D0*, int, int);
int cNetObj_AddSystem(int, int, Part_59D0*);
int NetGetMyClientIndex(int*, int);
int NetGetPeerToPeerHostClientIndex(int, int*);
}
static inline void FromRows(Mtx* m, const V4& a, const V4& b, const V4& c, const V4& t) { const V4* pa = &a; cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, *pa, b, c, t); }
static inline void XfSet(Xf* d, const V4* p, const Mtx* m) { d->pos = *p; d->m = *m; }
static inline void Q1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void Q4(void* d, const void* s) { __int128 qb, qa; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline int Read(Reader* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt(Reader* r, int* out) { *out = *(int*)r->cur; *(char* volatile*)&r->cur += 4; }
static inline float ReadF(Reader* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void Align(Reader* r)
{
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
}
static inline void ReadV(Reader* r, V4* v, float w)
{
    float x = ReadF(r);
    float y = ReadF(r);
    float z = ReadF(r);
    v->x = x; v->y = y; v->z = z; v->w = w;
}
static inline unsigned char IsLocal() {unsigned char r;if(cDME_m_bIsMultiplayer)r=cDME_m_bIsHost;else {r=1; asm { .set reorder }}return r;}
#pragma inline_depth(10)
static inline int LocalId() { int r=0;int a=cDME_m_nConnectionIndex;if(*(volatile unsigned char*)&cDME_m_bIsMultiplayer) { if(cDME_m_nClientIndex==-1)NetGetMyClientIndex(&cDME_m_nClientIndex,a);r=cDME_m_nClientIndex; }else { asm { .set reorder } }return r; }
extern "C" Part_59D0* cGameParticle_ctor_cPopulationR(Part_59D0* self, Reader* r)
{
    FEnt fe;
    Xf x;
    V4 a, b, c, t;
    char* name;
    volatile int id;
    int gid;
    int z;
    int tmp;
    char** pn;
    int s2, s1;
    gid = -1;
    z = 0;
    cGOBJ_ctor(self, &gid, 4, &z);
    *(void**)self = cPARTICLE_GOBJ_vtable;
    self->f60 = -1;
    self->f64 = 0;
    self->f68 = 0;
    self->f70 = 1.0f;
    self->b2F = 1;
    *(void**)self = ((char*)cGameParticle_vtable);
    cFileMan_ctor_void(&fe);
    {
        V4 zz;
        Mtx m;
        FromRows(&m, V4c(1.0f, 0.0f, 0.0f, 1.0f), V4c(0.0f, 1.0f, 0.0f, 1.0f), V4c(0.0f, 0.0f, 1.0f, 1.0f), V4c(0.0f, 0.0f, 0.0f, 1.0f));
        {
            zz.x = 0.0f; zz.y = 0.0f; zz.z = 0.0f; zz.w = 0.0f;
            { V4* dd = &x.pos; const V4* ss = &zz; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t), "+r"(dd) : "r"(ss) : "memory"); }
            { Mtx* dd; __int128 a; __int128 b; const Mtx* ss = &m; dd = &x.m; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b), "+r"(dd) : "r"(ss) : "memory"); }
        }
    }
    {
        int hi, lo;
        ReadInt(r, &hi);
        ReadInt(r, &lo);
        id = lo | (hi << 16);
    }
    self->hC.v = id;
    self->h10.v = id;
    ReadInt(r, &s2);
    ReadInt(r, &s1);
    {
        char* nm = r->cur;
        while (*r->cur++)
            ;
        Align(r);
        name = nm;
    }
    pn = &name;
    __asm__ volatile("" : "+r"(pn));
    ReadV(r, &x.pos, 1.0f);
    ReadV(r, &a, 0.0f);
    ReadV(r, &b, 0.0f);
    ReadV(r, &c, 0.0f);
    t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; t.w = 1.0f;
    cMatrix_SetAxes(&x.m, &a, &b, &c);
    cMatrix_SetTranslation(&x.m, &t);
    self->SetXf(&x);
    self->SetName(pn);
    if (s2 != -1 && s1 != -1) {
        int col = nGobjManager_LookupGOBJ_int_int(s2, s1);
        if (col) cTerrain_AddActivation(col, self, 1, col);
    }
    if (cDME_m_bIsMultiplayer) {
        if (!IsLocal()) self->b14 = 0;
        {
            int h = self->h10.v;
            int nid;
            if (IsLocal()) nid = LocalId(); else { NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &tmp); nid = tmp; }
            cNetObj_AddSystem(h, nid, self);
        }
    }
    cFileMan_dtor(&fe, -1);
    return self;
}
#undef cPARTICLE_GOBJ_vtable /* merge_units */
#undef cGOBJ_ctor /* merge_units */
static inline void merge_flush_func_001C59D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C59D0 */
