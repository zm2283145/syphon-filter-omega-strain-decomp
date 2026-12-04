/*
 * SFOGame/Source/humanAnimData: 10 files, 001F2870-001F2A00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001F2870 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "member0_dtor.h"
DEFINE_MEMBER0_DTOR(cArray_cSkaTransBLEND_dtor, std_vector_cSkaTransBLEND_dtor)
static inline void merge_flush_func_001F2870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2870 */

/* merge_units: begin func_001F28D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"
DEFINE_DIRECT_BASE_DTOR(std_vector_cSkaTransBLEND_dtor, std_vector_imp_cSkaTransBLEND_dtor)
static inline void merge_flush_func_001F28D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F28D0 */

/* merge_units: begin func_001F2930 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_cSkaTransBLEND_dtor, std_vector_deleter_cSkaTransBLEND_dtor)
static inline void merge_flush_func_001F2930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2930 */

/* merge_units: begin func_001F2990 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void cSkaSwitch_UpdateNodes();
extern "C" void cSkaNode_PlaybackGroupId();
extern void * const D_004DFBB0[];
void* cArray_cSkaSwitchItem_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
void* cSkaNode_dtor(void* self, short deleteFlag);
#endif /* merge_units */
struct VtableChainObject; /* merge_units */
VtableChainObject* cSkaNode_dtor(VtableChainObject* self, short deleteFlag); /* merge_units */
#define cSkaNode_dtor(a0, a1) ((void *)cSkaNode_dtor((VtableChainObject *)(a0), (a1))) /* merge_units */

void operator_delete(void* allocation);
}
struct O1F2990 { void* vtable; char pad[0x20]; char member[4]; };
extern "C" O1F2990* cSkaSwitch_dtor(O1F2990* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DFBB0);
        cArray_cSkaSwitchItem_dtor(self->member, -1);
        cSkaNode_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DFBB0[8] = { (void*)0x0, (void*)0x0, (void*)cSkaSwitch_dtor, (void*)cSkaSwitch_UpdateNodes, (void*)cSkaNode_PlaybackGroupId, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cSkaNode_dtor /* merge_units */
static inline void merge_flush_func_001F2990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2990 */

/* merge_units: begin func_001F2A00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_chain_dtor.h"

extern void * const D_004DFC50[];
extern "C" VtableChainObject* cSkaNode_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DFC50);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DFC50[8] = { (void*)0x0, (void*)0x0, (void*)cSkaNode_dtor, (void*)0x0, (void*)cSkaNode_PlaybackGroupId, (void*)0x0, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_001F2A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2A00 */

/* merge_units: begin func_001F2A50 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_MEMBER0_DTOR(cArray_cSkaSwitchItem_dtor, std_vector_cSkaSwitchItem_dtor)
static inline void merge_flush_func_001F2A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2A50 */

/* merge_units: begin func_001F2AB0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_DIRECT_BASE_DTOR(std_vector_cSkaSwitchItem_dtor, std_vector_imp_cSkaSwitchItem_dtor)
static inline void merge_flush_func_001F2AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2AB0 */

/* merge_units: begin func_001F2B10 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_cSkaSwitchItem_dtor, std_vector_deleter_cSkaSwitchItem_dtor)
static inline void merge_flush_func_001F2B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2B10 */

/* merge_units: begin func_001F2B70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

#if 0 /* merge_units */
extern void* D_004DFBB0;
#endif /* merge_units */
#define D_004DFBB0 (*(void **)&D_004DFBB0) /* merge_units */

extern MotionNode* cSkaNode_ctor_eType_cQuaternionR(MotionNode*, int, int);
#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray(int, ObjVec*);
#endif /* merge_units */
void cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray(void* src, void* dst); /* merge_units */
#define cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray(a0, a1) (cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray((void *)(a0), (void *)(a1))) /* merge_units */


extern ObjVec* cArray_cSkaSwitchItem_ctor_void(ObjVec*);

/* Constructor of the type-3 motion node (same layout as MotionSlider up to 0x34). */
MotionSlider* cSkaSwitch_ctor(MotionSlider* self, int a1, int a2, int a3) {
    cSkaNode_ctor_eType_cQuaternionR(&self->base, 3, a3);
    self->base.vtable = &D_004DFBB0;
    self->unk20 = a1;
    cArray_cSkaSwitchItem_ctor_void(&self->children);
    cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray(a2, &self->children);
    return self;
}
#undef D_004DFBB0 /* merge_units */
#undef cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray /* merge_units */
static inline void merge_flush_func_001F2B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2B70 */

/* merge_units: begin func_001F2BE0 */
#pragma push /* merge_units */
#include "ptr_copy_loop.h"
#pragma opt_rotateloops off
DEFINE_PTR_COPY_LOOP(cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray, cLList_cSkaSwitchItemPtr_Size, cArray_cSkaSwitchItem_ReserveActual, cArray_cSkaSwitchItem_Clear, cLList_cSkaSwitchItemPtr_Begin, cLList_cSkaSwitchItemPtr_End, cConstLListIterator_cSkaSwitchItemPtr_opMul, cArray_cSkaSwitchItem_PushBackActual, cConstLListIterator_cSkaSwitchItemPtr_opInc, opNe_cConstLListIteratorR_cConstLListIteratorR_2)
#pragma opt_rotateloops reset
static inline void merge_flush_func_001F2BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2BE0 */
