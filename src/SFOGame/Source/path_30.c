/*
 * SFOGame/Source/path: 1 file, 00163970
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00163970 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathLinkedPair constructor: two sub-objects that point at each other.
 */

#include "types.h"
#include "path_types.h"


extern void* const D_004D9720[]; /* sub-object base vtable */
extern void* const D_004D9730[]; /* sub-object vtable */
extern void* const D_004D9740[]; /* base vtable */
extern void* const D_004D9750[]; /* PathLinkedPair vtable */

/*
 * Base constructors are inlined: each vtable slot is written with the base
 * class vtable first, then the derived one. Locals keep the original
 * load order.
 */
PathLinkedPair* cPriorityQueue_cNodeIndex_ctor(PathLinkedPair* self) {
    void* subVtable;
    void* subBaseVtable;
    void* vtable;
    PathLinkedSub* second;
    PathLinkedSub* first;

    self->vtable = ((char*)D_004D9740);
    subVtable = ((char*)D_004D9730);
    second = &self->second;
    subBaseVtable = ((char*)D_004D9720);
    first = &self->first;
    self->first.vtable = subBaseVtable;
    vtable = ((char*)D_004D9750);
    self->first.vtable = subVtable;
    self->second.vtable = subBaseVtable;
    self->second.vtable = subVtable;
    self->first.unk04 = second;
    self->first.unk08 = first;
    self->second.unk04 = second;
    self->second.unk08 = first;
    self->unk1C = 0;
    self->vtable = vtable;
    return self;
}
static inline void merge_flush_func_00163970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163970 */
