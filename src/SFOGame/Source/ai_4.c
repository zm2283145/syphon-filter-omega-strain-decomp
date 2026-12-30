/*
 * SFOGame/Source/ai: 4 files, 00165200-001652E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00165200 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cArray_FixedCapacity_int_64_dtor)
static inline void merge_flush_func_00165200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165200 */

/* merge_units: begin func_00165250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char cPathRequest_cellPool[];
extern void __destroy_array(int, int, int, int);
#if 0 /* merge_units */
extern int cPathCell_dtor(int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct VtableChainObject; /* merge_units */
#pragma pop /* merge_units */
struct VtableChainObject* cPathCell_dtor(struct VtableChainObject* self, short deleteFlag); /* merge_units */
#define cPathCell_dtor(a0, a1) ((int)cPathCell_dtor((void *)(a0), (short)(a1))) /* merge_units */


void __arraydtor_cPathCell(void) {
    __destroy_array((int)cPathRequest_cellPool, (int)cPathCell_dtor, 32, 400);
}
#undef cPathCell_dtor /* merge_units */
static inline void merge_flush_func_00165250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165250 */

/* merge_units: begin func_00165270 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_chain_dtor.h"

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern "C" void cPriorityQueueItem_cPathCell_dtor();
extern "C" void cParticleListItem_cPathCell_dtor();
extern void * const cParticleListItem_cPathCell_vtable[];
extern void * const cPriorityQueueItem_cPathCell_vtable[];
extern void * const cPathCell_vtable[];
extern "C" VtableChainObject* cPathCell_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cPathCell_vtable);
        if (self) {
            self->vtable = ((char*)cPriorityQueueItem_cPathCell_vtable);
            if (self)
                self->vtable = ((char*)cParticleListItem_cPathCell_vtable);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cParticleListItem_cPathCell_vtable[3] = { (void*)0x0, (void*)0x0, (void*)cParticleListItem_cPathCell_dtor };
void * const cPriorityQueueItem_cPathCell_vtable[3] = { (void*)0x0, (void*)0x0, (void*)cPriorityQueueItem_cPathCell_dtor };
void * const cPathCell_vtable[3] = { (void*)0x0, (void*)0x0, (void*)cPathCell_dtor };
static inline void merge_flush_func_00165270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165270 */

/* merge_units: begin func_001652E0 */
#pragma push /* merge_units */
#include "loose00_types.h"

#if 0 /* merge_units */
extern char cParticleListItem_cPathCell_vtable[];
#endif /* merge_units */
#define cParticleListItem_cPathCell_vtable (*(char (*)[])&cParticleListItem_cPathCell_vtable) /* merge_units */

#if 0 /* merge_units */
extern char cPathCell_vtable[];
#endif /* merge_units */
#define cPathCell_vtable (*(char (*)[])&cPathCell_vtable) /* merge_units */

#if 0 /* merge_units */
extern char cPriorityQueueItem_cPathCell_vtable[];
#endif /* merge_units */
#define cPriorityQueueItem_cPathCell_vtable (*(char (*)[])&cPriorityQueueItem_cPathCell_vtable) /* merge_units */


/* Inlined constructor chain: three vtables stored in turn (base to derived). */
VObject* cPathCell_ctor(VObject* self) {
    self->vtable = cParticleListItem_cPathCell_vtable;
    self->vtable = cPriorityQueueItem_cPathCell_vtable;
    self->vtable = cPathCell_vtable;
    return self;
}
#undef cParticleListItem_cPathCell_vtable /* merge_units */
#undef cPathCell_vtable /* merge_units */
#undef cPriorityQueueItem_cPathCell_vtable /* merge_units */
static inline void merge_flush_func_001652E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001652E0 */
