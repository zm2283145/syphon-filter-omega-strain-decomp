/*
 * SFOGame/Source/playerControls: 3 files, 002470E0-00247140
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002470E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void Event_PackHeader();
#if 0 /* merge_units */
extern "C" void cMenuChoiceMsg_Clone();
#endif /* merge_units */
struct MsgCloneObj; /* merge_units */
MsgCloneObj* cMenuChoiceMsg_Clone(MsgCloneObj* self); /* merge_units */

extern "C" void cMenuChoiceMsg_getSOBJClassId();
extern void * const D_004DC330[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cMenuChoiceMsg_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)D_004DC330));
        cMessage_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DC330[8] = { (void*)0x0, (void*)0x0, (void*)cMenuChoiceMsg_dtor, (void*)cMenuChoiceMsg_Clone, (void*)Event_PackHeader, (void*)cMenuChoiceMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_002470E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002470E0 */

/* merge_units: begin func_00247140 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
#if 0 /* merge_units */
extern "C" void* const D_004DC330[];
#endif /* merge_units */
#define D_004DC330 ((char*)&D_004DC330) /* merge_units */


extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cMenuChoiceMsg_Clone, 0x2C, "playerControls.hh", 0x23)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = ((char*)D_004DC330);
    F(int, 0x24) = S(int, 0x24);
    F(int, 0x28) = S(int, 0x28);
MSG_CLONE_END
#undef D_004DC330 /* merge_units */
static inline void merge_flush_func_00247140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247140 */

/* merge_units: begin func_00247250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

extern void* D_004F7E58;
extern PtrMsg* cMenuChoiceMsg_SOBJ_convert(void*);
extern int* cMessage_SOBJ_getClassId(void);
extern int cSystem_SOBJ_toInt(void*);
extern void cScriptBase_declareParent(void*, int);

int Script_cMenuChoiceMsg_Who(ScriptArg* args) {
    return cSystem_SOBJ_toInt(cMenuChoiceMsg_SOBJ_convert(args[0].p)->who);
}

int Script_cMenuChoiceMsg_Choice(ScriptArg* args) {
    volatile int choice = cMenuChoiceMsg_SOBJ_convert(args[0].p)->choice; /* stored to the stack and reloaded */
    return choice;
}

void cMenuChoiceMsg_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F7E58, *cMessage_SOBJ_getClassId());
}
static inline void merge_flush_func_00247250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00247250 */
