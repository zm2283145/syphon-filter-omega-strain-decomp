/*
 * SFOGame/Source/tank: 5 files, 00283CA0-00283E10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00283CA0 */
#pragma push /* merge_units */
#include "types.h"
extern unsigned char* D_005061D0;
static inline void W16_00283CA0(int v) { short s = v; *D_005061D0++ = s; *D_005061D0++ = s >> 8; }
static inline void W32_00283CA0(int v) { W16_00283CA0((unsigned short)v); W16_00283CA0(v >> 16); }
static inline void WF_00283CA0(float f) { W32_00283CA0(*(int*)&f); }
static inline short R16_00283CA0(void) { unsigned char lo = *D_005061D0++; unsigned char hi = *D_005061D0++; return lo + (hi << 8); }
static inline int R32_00283CA0(void) { unsigned short lo = R16_00283CA0(); return lo + ((unsigned short)R16_00283CA0() << 16); }
static inline float RF_00283CA0(void) { int i = R32_00283CA0(); return *(float*)&i; }
typedef struct M_00283CA0 { char pad[0x24]; unsigned char b; char p25[3]; void* obj; float f; } M_00283CA0;
extern void cNetMsg_PutGOBJ(void* o);
void cNetUpdateTankMsg_Pack(M_00283CA0* m) {
    *D_005061D0++ = m->b;
    cNetMsg_PutGOBJ(m->obj);
    WF_00283CA0(m->f);
}
static inline void merge_flush_func_00283CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283CA0 */

/* merge_units: begin func_00283DA0 */
#pragma push /* merge_units */
typedef struct Msg { void* vtable; char pad[0x24]; int value; char pad2[4]; } Msg;
extern char g_NetCreateTankMsgKey[];
extern void* const cNetCreateTankMsg_vtable[];
extern char D_004DCF10[];
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#if 0 /* merge_units */
extern void cNetCreateTankMsg_UnpackAndProcess(Msg* m, void* target);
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
    Msg msg;
    cMessage_ctor_cMessageNameR(&msg, g_NetCreateTankMsgKey);
    msg.vtable = (void*)cNetCreateTankMsg_vtable;
    msg.value = -1;
    cNetCreateTankMsg_UnpackAndProcess(&msg, target);
    msg.vtable = D_004DCF10;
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
void cTank_dtor();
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
void cTank_getSOBJClassId();
void cTank_ScriptHandleMessage();
void cGOBJ_ProcessMessage();
void cGOBJ_Init();
void cGOBJ_Load();
void cTank_NextFrame();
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
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cNetMsg_GetID(void* p);
void cGOBJ_ctor(void* p, void* id, int a, int* b);
void cTank_NetUnpack(TankObj* o);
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
    cTank_NetUnpack(s->obj);
}
static inline void merge_flush_func_00283E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00283E10 */

/* merge_units: begin func_00284020 */
#pragma push /* merge_units */
#include "tank_types.h"

typedef struct cNetCreateTankMsg { char pad[0x24]; void* tank; int value; } cNetCreateTankMsg;
extern void cTank_NetPack(void* tank);

static inline void write16(int v)
{
    short s = v;
    *D_005061D0++ = s;
    *D_005061D0++ = s >> 8;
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
extern void* cNIEventOBJ_SOBJ_convert(int handle);

int Script_CreateTank(TankScriptArg* args) {
    volatile int tank = Global_CreateTank(cNIEventOBJ_SOBJ_convert(args[0].i)); /* mirrors the original stack temporary */
    return tank;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002840D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002840D0 */
