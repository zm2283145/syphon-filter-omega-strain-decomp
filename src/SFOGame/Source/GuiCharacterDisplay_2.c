/*
 * SFOGame/Source/GuiCharacterDisplay: 2 files, 003268A0-00326960
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003268A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004B8648[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INT(ConcreteWidgetClassRep_GuiCharacterDisplay_Create, 0x4C, D_004B8648, GuiWidget_ctor, D_004DE670, 0x48, 0)
static inline void merge_flush_func_003268A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003268A0 */

/* merge_units: begin func_00326960 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
extern "C" void cMessage_getSOBJClassId();
extern "C" void cEnableSuperJumpMsg_Clone();
extern "C" void cEnableSuperJumpMsg_Pack();
extern "C" void cEnableSuperJumpMsg_GetMsgId();
extern "C" void cNetMsg_Pack();
extern void * const D_004DE6F0[];
extern char D_004DCF10[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* cEnableSuperJumpMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DE6F0);
        if (self) {
            self->vtable = D_004DCF10;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DE6F0[8] = { (void*)0x0, (void*)0x0, (void*)cEnableSuperJumpMsg_dtor, (void*)cEnableSuperJumpMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cEnableSuperJumpMsg_Pack, (void*)cEnableSuperJumpMsg_GetMsgId };
static inline void merge_flush_func_00326960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326960 */
