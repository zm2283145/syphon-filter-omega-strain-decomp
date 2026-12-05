/*
 * SFOGame/Source/gameCamera: 6 files, 0017EC00-0017EC70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0017EC00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#define D_004DA840 D_004DA3E0
#include "anim_channel_dtor.h"

DEFINE_ANIM_CHANNEL_DTOR_DEEP(cCameraShake_cPulsedShakeMagnitude_dtor)
static inline void merge_flush_func_0017EC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EC00 */

/* merge_units: begin func_0017EC70 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_chain_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "anim_channel_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cSplinedMotion_Scalar_dtor_void, D_004DA3E0, D_004DA380)
static inline void merge_flush_func_0017EC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EC70 */

/* merge_units: begin cSplinedMotion_float_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* AnimChannelBase destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_BASE_DTOR(cSplinedMotion_float_dtor)
static inline void merge_flush_func_0017ECD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_dtor */

/* merge_units: begin cSplinedMotion_cVector_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cSplinedMotion_cVector_dtor, D_004DA410, D_004DA3B0)
static inline void merge_flush_func_0017ED20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_cVector_dtor */

/* merge_units: begin func_0017ED80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR1(cCollisionSystem_cBox_dtor_void, D_004DA3B0)
static inline void merge_flush_func_0017ED80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017ED80 */

/* merge_units: begin func_0017EDD0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern "C" char D_004DA440[];
extern "C" void cSplinedMotion_cQuaternion_UpdateVelocity();
extern "C" void cSplinedMotion_cQuaternion_FixUpResultOfSplineEvaluation();
extern "C" void cSplinedMotion_cQuaternion_UpdateSplinePoints();
extern "C" void cSplinedMotion_cQuaternion_dtor();
extern "C" void cSplinedMotion_cQuaternion_TeleportByDelta();
void * const D_004DA350[12] = { (void*)0x0, (void*)0x0, (void*)cSplinedMotion_cQuaternion_dtor, (void*)cSplinedMotion_cQuaternion_TeleportByDelta, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_cQuaternion_UpdateSplinePoints, (void*)cSplinedMotion_cQuaternion_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_cQuaternion_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0 };
extern "C" VtableChainObject* cSplinedMotion_Vector_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = D_004DA440;
        if (self)
            self->vtable = ((char*)D_004DA350);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017EDD0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0017EDD0 */
