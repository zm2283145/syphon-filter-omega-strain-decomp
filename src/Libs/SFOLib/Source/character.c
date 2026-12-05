/*
 * Libs/SFOLib/Source/character: 10 files, 003E3B20-003E4090
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E3B20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_42(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_003E3B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3B20 */

/* merge_units: begin func_003E3B60 */
#pragma push /* merge_units */
#include "word_vector_erase.h"

/* Erase a range from a vector of 4-byte elements. */
DEFINE_WORD_VECTOR_ERASE(std_vector_imp_cObjectId_erase)
static inline void merge_flush_func_003E3B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3B60 */

/* merge_units: begin func_003E3C80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_v8.h"

extern "C" { char D_004BDA80[] = "tree::insert length error\n"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_int_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2, TIValueII, D_004BDA80, D_004BDBD8, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_003E3C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3C80 */

/* merge_units: begin func_003E3DF0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BDBC8[] = "allocator.hh"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_2, TIValueII, D_004BDA80, D_004BDBC8, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_003E3DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3DF0 */

/* merge_units: begin func_003E3F60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_003E3F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3F60 */

/* merge_units: begin func_003E3F80 */
#pragma push /* merge_units */
typedef struct T3F80 { int m0; void* m4; } T3F80;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP(T3F80* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TreeFreeNode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP(void* tree, struct TreeFreeNode* node); /* merge_units */
#define std_tree_pair_int_value_compare_destroy_nodeP(a0, a1) (std_tree_pair_int_value_compare_destroy_nodeP((void *)(a0), (void *)(a1))) /* merge_units */

extern void operator_delete(void* p);
T3F80* cAssocArray_int_SchedCallbackPtr_dtor(T3F80* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_int_value_compare_destroy_nodeP(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef std_tree_pair_int_value_compare_destroy_nodeP /* merge_units */
static inline void merge_flush_func_003E3F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3F80 */

/* merge_units: begin func_003E3FF0 */
#pragma push /* merge_units */
extern void std_vector_cGroupPtr_dtor(void* self, short del);
extern void std_vector_StringPtr_dtor(void* self, short del);
extern void std_list_SymbolTablePtr_dtor(void* self, short del);
extern void std_list_PopVar_dtor(void* self, short del);
void* cScriptInterpreter_dtor(void* self, short del)
{
    if (self) {
        void* a = (char*)self + 0x4E4C;
        void* b;
        void* c;
        if (a)
            std_vector_cGroupPtr_dtor(a, -1);
        b = (char*)self + 0x18;
        if (b)
            std_vector_StringPtr_dtor(b, -1);
        c = (char*)self + 0xC;
        if (c)
            std_list_SymbolTablePtr_dtor(c, 0);
        if (self)
            std_list_PopVar_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003E3FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3FF0 */

/* merge_units: begin func_003E4090 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
DEFINE_TREE_NODE_FREE(std_tree_pair_int_value_compare_destroy_nodeP, D_004BDBF8)
static inline void merge_flush_func_003E4090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4090 */

/* merge_units: begin func_003E4170 */
#pragma push /* merge_units */
#pragma cplusplus on
#define cMemMan_Allocate cMemMan_Allocate__mu_func_003E4170 /* merge_units */
#include "payload_message_clone_latevt_p.h"
#undef cMemMan_Allocate /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

extern "C" { char D_004BDDD8[] = "character.hh"; }
DEFINE_PAYLOAD_MESSAGE_CLONE_LATEVT_P(cCharActionMsg_InteractParams_Clone, 0x60, D_004BDDD8, 0x4D8, D_004E00E0, cInteractParams_ctor_cInteractParamsR, cCharActionMsg_ctor_cCharActionMsgR)
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003E4170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4170 */

/* merge_units: begin func_003E4240 */
#pragma push /* merge_units */
#pragma opt_propagation off
typedef struct V4_4240 { float x, y, z, w; } V4_4240;
typedef struct Pl_4240 { char pad[0x20]; } Pl_4240;
typedef struct Id_4240 { int a, b; } Id_4240;
typedef struct Src_4240 {
    int kind;
    int id;
    char pad08[4];
    int unkC;
    int unk10;
    float qx, qy, qz, qw;
    float px, py, pz;
} Src_4240;
typedef struct Msg_4240 {
    void* vt;
    char pad04[0x2C];
    char sub30[0x38];
} Msg_4240;
extern unsigned char D_005723C8; extern unsigned char D_005721D0;
extern char D_004E00E0[]; extern char D_004E0840[];
void cCharActionMsg_ctor_netcharactionreqR(Msg_4240*, Src_4240*);
V4_4240* cQuaternion_ctor_float_float_float_float(V4_4240*, float, float, float, float);
V4_4240* cVector_ctor_float_float_float_float(V4_4240*, float, float, float, float);
Pl_4240* cQuatVec_ctor_cQuaternionR_cVectorR(Pl_4240*, V4_4240*, V4_4240*);
Id_4240* cObjectId_ctor_uint(Id_4240*, int);
void cInteractParams_ctor_int_cQuatVecR_cObjectIdR(void*, int, Pl_4240*, Id_4240*);
void** cNetObj_GetNetSystem(int);
void QueueMessage_cMessageR_cSystemP_int_int(Msg_4240*, void*, int, int);
void* cMessage_dtor(void*, short);

int cCharActionMsg_InteractParams_NetCharActionInteractParamsReq(int a, int b, int c, Src_4240* p0)
{
    Msg_4240 msg;
    Pl_4240 pl;
    V4_4240 rot;
    V4_4240 pos;
    Id_4240 idv;
    if (!D_005723C8) D_005723C8 = 1;
    if (D_005721D0) {
        Src_4240* p = p0;
        V4_4240* r;
        void** obj;
        Msg_4240* m = &msg;
        Pl_4240* pp;
        cCharActionMsg_ctor_netcharactionreqR(m, p);
        r = cQuaternion_ctor_float_float_float_float(&rot, p->qx, p->qy, p->qz, p->qw);
        pp = cQuatVec_ctor_cQuaternionR_cVectorR(&pl, r, cVector_ctor_float_float_float_float(&pos, p->px, p->py, p->pz, 1.0f));
        cInteractParams_ctor_int_cQuatVecR_cObjectIdR(m->sub30, p->unkC, pp, cObjectId_ctor_uint(&idv, p->unk10));
        m->vt = D_004E00E0;
        obj = cNetObj_GetNetSystem(p->id);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(m, *obj, 0, 0);
        msg.vt = D_004E0840;
        cMessage_dtor(&msg, 0);
    }
    D_005723C8 = 0;
    return 0x30;
}
static inline void merge_flush_func_003E4240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4240 */
