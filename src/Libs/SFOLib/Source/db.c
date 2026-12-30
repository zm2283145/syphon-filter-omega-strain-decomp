/*
 * Libs/SFOLib/Source/db: 3 files, 003CC0F0-003CC1F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003CC0F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void operator_delete(void* p);
}
typedef struct S_CC0F0 { unsigned char owns; char pad[3]; int len; void* buf; } S_CC0F0;
/* Destructor for cDB: frees the owned buffer, optionally deletes the object. */
extern "C" S_CC0F0* cDB_dtor(S_CC0F0* self, short flag)
{
    if (self) {
        if (self->owns) {
            void* b = self->buf;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, b, "db.cc", 0x29);
            }
            self->buf = 0;
            self->len = 0;
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003CC0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC0F0 */

/* merge_units: begin func_003CC1D0 */
#pragma push /* merge_units */
#include "loose04_types.h"

/* Constructor for cDB: clears its three fields. */
Unk3CC1D0* cDB_ctor(Unk3CC1D0* self) {
    self->unk08 = 0;
    self->unk04 = 0;
    self->unk00 = 0;
    return self;
}
static inline void merge_flush_func_003CC1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC1D0 */

/* merge_units: begin func_003CC1F0 */
#pragma push /* merge_units */
typedef struct TC1F0 { void* vt; } TC1F0;
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_NextFrame();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_CriticalUpdateMotion();
extern void cGOBJ_Die();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
extern void SubScript_getSOBJClassId();
extern void SubScript_ScriptHandleMessage();
extern void SubScript_Init();
extern void SubScript_Load();
extern void SubScript_Enable();
extern void SubScript_Disable();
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
extern void cGOBJ_Render();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
extern void * const SubScript_vtable[];
extern void* cGOBJ_dtor(void* self, short del);
extern void operator_delete(void* p);
/* Deleting destructor for SubScript: restores the vtable, runs the cGOBJ destructor, optionally frees. */
TC1F0* SubScript_dtor(TC1F0* self, short del)
{
    if (self) {
        self->vt = ((char*)SubScript_vtable);
        cGOBJ_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const SubScript_vtable[68] = { (void*)0x0, (void*)0x0, (void*)SubScript_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)SubScript_getSOBJClassId, (void*)SubScript_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)SubScript_Init, (void*)SubScript_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)SubScript_Enable, (void*)SubScript_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
static inline void merge_flush_func_003CC1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC1F0 */
