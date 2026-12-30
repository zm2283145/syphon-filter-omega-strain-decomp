/*
 * SFOGame/Source/NetPlayer: 1 file, 00316310
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00316310 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void cMessage_getSOBJClassId();
extern "C" void cNetScoreMsg_Clone();
extern "C" void cNetScoreMsg_Pack();
extern void * const cNetScoreMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cNetScoreMsg_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cNetScoreMsg_vtable);
        cMessage_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cNetScoreMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetScoreMsg_dtor, (void*)cNetScoreMsg_Clone, (void*)cNetScoreMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_00316310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00316310 */
