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

extern char D_004EA7B0[];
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
    __destroy_array((int)D_004EA7B0, (int)cPathCell_dtor, 32, 400);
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
extern void * const D_004D9778[];
extern void * const D_004D9788[];
extern void * const D_004D9798[];
extern "C" VtableChainObject* cPathCell_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004D9798);
        if (self) {
            self->vtable = ((char*)D_004D9788);
            if (self)
                self->vtable = ((char*)D_004D9778);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004D9778[3] = { (void*)0x0, (void*)0x0, (void*)cParticleListItem_cPathCell_dtor };
void * const D_004D9788[3] = { (void*)0x0, (void*)0x0, (void*)cPriorityQueueItem_cPathCell_dtor };
void * const D_004D9798[3] = { (void*)0x0, (void*)0x0, (void*)cPathCell_dtor };
static inline void merge_flush_func_00165270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165270 */

/* merge_units: begin func_001652E0 */
#pragma push /* merge_units */
#include "loose00_types.h"

#if 0 /* merge_units */
extern char D_004D9778[];
#endif /* merge_units */
#define D_004D9778 (*(char (*)[])&D_004D9778) /* merge_units */

#if 0 /* merge_units */
extern char D_004D9798[];
#endif /* merge_units */
#define D_004D9798 (*(char (*)[])&D_004D9798) /* merge_units */

#if 0 /* merge_units */
extern char D_004D9788[];
#endif /* merge_units */
#define D_004D9788 (*(char (*)[])&D_004D9788) /* merge_units */


/* Inlined constructor chain: three vtables stored in turn (base to derived). */
VObject* cPathCell_ctor(VObject* self) {
    self->vtable = D_004D9778;
    self->vtable = D_004D9788;
    self->vtable = D_004D9798;
    return self;
}
#undef D_004D9778 /* merge_units */
#undef D_004D9798 /* merge_units */
#undef D_004D9788 /* merge_units */
static inline void merge_flush_func_001652E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001652E0 */
