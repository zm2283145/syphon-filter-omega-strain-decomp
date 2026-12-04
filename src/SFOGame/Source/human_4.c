/*
 * SFOGame/Source/human: 2 files, 00186670-001866E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00186670 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_ObjectId_Int_dtor_2, D_004E0180, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_00186670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186670 */

/* merge_units: begin func_001866E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC001866E0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(...); };
extern "C" {
int cMessage_ctor_cMessageNameR(...);                       
int QueueMessage_cMessageR_cSystemP_int(...);                      
#if 0 /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag);
#endif /* merge_units */
                           
extern "C" void cMessage_getSOBJClassId();
extern "C" void cCharActionMsg_Scalar_dtor();
extern "C" void cCharActionMsg_Scalar_Pack();
extern "C" void cCharActionMsg_Scalar_Clone();
void * const D_004E01C0[8] = { (void*)0x0, (void*)0x0, (void*)cCharActionMsg_Scalar_dtor, (void*)cCharActionMsg_Scalar_Clone, (void*)cCharActionMsg_Scalar_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern char D_004E0840;
#endif /* merge_units */
#define D_004E0840 (*(char*)&D_004E0840) /* merge_units */

extern char g_ActorActionMsgClass;
extern unsigned char g_IsMultiplayer;
/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34], gap at: 0x8. */
}
extern "C" void cHuman_SetDeaf(char * arg0, int arg1, float farg0) {
    struct { char * f40[7]; int f5C; signed char f60[4]; int f64; signed char f68[4]; float f6C; } sl;
    void **temp_a0;

    F_(arg0, 0x33AC, float) = farg0;
    if (F_(arg0, 0x14, unsigned char) != 0) {
        temp_a0 = (void **)(F_(arg0, 0x58, int));
        if (temp_a0 != NULL) {
            ((VC001866E0 *)(temp_a0))->v19();
        }
    }
    if ((g_IsMultiplayer != 0) && (arg1 == 0)) {
        cMessage_ctor_cMessageNameR(sl.f40, &g_ActorActionMsgClass);
        sl.f64 = 0x46;
        sl.f68[0] = 3;
        sl.f40[0] = &(*(char*)D_004E01C0);
        sl.f60[0] = 4;
        sl.f5C = 0x40;
        sl.f6C = farg0;
        QueueMessage_cMessageR_cSystemP_int(sl.f40, arg0, 0);
        sl.f40[0] = &D_004E0840;
        cMessage_dtor(sl.f40, 0);
    }
}
#undef D_004E0840 /* merge_units */
static inline void merge_flush_func_001866E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001866E0 */
