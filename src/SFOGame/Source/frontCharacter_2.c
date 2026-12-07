/*
 * SFOGame/Source/frontCharacter: 3 files, 0022A360-0022A770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin frontCharacter_22A360 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_cse.h"
#define VIFC_ASSIGN(d, s) (*(d) = *(s))
#define VIFC_COPY(d, s) (*(d) = *(s))
struct E_0022A360 { int f0; };
static char D_004A6440[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cString4_insert, E_0022A360, 0x1800000, 0xC00000, D_004A6440, D_004A6460, 0x5C, std_swap_vectordeleterR_vectordeleterR_18, void std_vector_deleter_cString4_dtor(std_vector_imp_cString4_insert_V* v, int flags);, std_vector_deleter_cString4_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_frontCharacter_22A360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end frontCharacter_22A360 */

/* merge_units: begin func_0022A770 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Declared by DEFINE_VECTOR_INSERT_FILL_* with the vector type of std_vector_imp_cString4_insert. */
struct std_vector_imp_cString4_insert_V;
void std_swap_vectordeleterR_vectordeleterR_18(struct std_vector_imp_cString4_insert_V* av, struct std_vector_imp_cString4_insert_V* bv) {
    PtrVec* a = (PtrVec*)av;
    PtrVec* b = (PtrVec*)bv;
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_0022A770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A770 */

/* merge_units: begin func_0022A7B0 */
#pragma push /* merge_units */
extern void cSystem_ScriptGetObjectId();
extern void cSystem_ScriptGetRealObj();
extern void cSystem_SendCreated();
extern void cSystem_NetActivate();
extern void cSystem_NetDeactivate();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cSystem_IsNetworked();
extern void cTargetManager_HandleMessage();
extern void cSystem_getSOBJClassId();
extern void cSystem_ScriptHandleMessage();
extern void * const D_004DB850[];
extern void std_list_cSafePtr_cGOBJ_dtor(void* p, int flag);
extern void std_list_LosReqElem_dtor(void* p, int flag);
extern void* cSystem_dtor(void* self, short flag);
extern void operator_delete(void* p);
typedef struct S_D170 { void* vt; } S_D170;
S_D170* cTargetManager_dtor(S_D170* self, short flag)
{
    if (self) {
        void* m;
        self->vt = ((char*)D_004DB850);
        m = (char*)self + 0x11C;
        if (m)
            std_list_cSafePtr_cGOBJ_dtor(m, 0);
        m = (char*)self + 0x110;
        if (m)
            std_list_LosReqElem_dtor(m, 0);
        cSystem_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DB850[16] = { (void*)0x0, (void*)0x0, (void*)cTargetManager_dtor, (void*)cTargetManager_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
static inline void merge_flush_func_0022A7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A7B0 */
