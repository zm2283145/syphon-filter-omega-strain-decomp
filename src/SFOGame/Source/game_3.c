/*
 * SFOGame/Source/game: 15 files, 001387C0-00139060
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001387C0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "game_types.h"

extern char D_004DFD80[]; /* cMessage vtable */

/* Copy constructor: sets the vtable and copies the payload fields from src. */
cMessage* cMessage_ctor_cMessageR(cMessage* self, cMessage* src) {
    self->vtable = D_004DFD80;
    self->args[0] = src->args[0];
    self->args[1] = src->args[1];
    self->args[2] = src->args[2];
    self->args[3] = src->args[3];
    self->args[4] = src->args[4];
    self->args[5] = src->args[5];
    self->args[6] = src->args[6];
    self->flag = src->flag;
    return self;
}
static inline void merge_flush_func_001387C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001387C0 */

/* merge_units: begin func_00138820 */
#pragma push /* merge_units */
#pragma cplusplus on
struct M_00138820 { char pad[0x24]; signed char b24; char pad2[3]; int x28; unsigned char b2C; unsigned char b2D; };
extern "C" { extern char* D_005061D0; void cAgentData_NetPackStats(int x); void cAgentData_NetPack(int x); }
static inline void WriteByte(char v) { *D_005061D0 = v; D_005061D0++; }
extern "C" void cNetAgentUpdateMsg_Pack(M_00138820* m)
{
    WriteByte(m->b24);
    WriteByte(m->b2C);
    WriteByte(m->b2D);
    if (m->b2C) cAgentData_NetPackStats(m->x28);
    else cAgentData_NetPack(m->x28);
}
static inline void merge_flush_func_00138820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138820 */

/* merge_units: begin func_001388D0 */
#pragma push /* merge_units */
extern int D_004EA0A0;

/* Returns the value of global D_004EA0A0. */
int cNetAgentUpdateMsg_GetMsgId(void) {
    return D_004EA0A0;
}
static inline void merge_flush_func_001388D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001388D0 */

/* merge_units: begin func_001388E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "net_msg_clone.h"
#pragma pop

#pragma cplusplus on

#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
/* Clone a network message. */
DEFINE_NET_MSG_CLONE(cNetAgentUpdateMsg_Clone, 0x30, D_0049A890, REGION_KSEL(0xC68, 0xca2), D_004D91A0,
                     NMC_B(0x24); NMC_W(0x28); NMC_UB(0x2C); NMC_UB(0x2D))
static inline void merge_flush_func_001388E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001388E0 */

/* merge_units: begin func_00138A10 */
#pragma push /* merge_units */
extern int* cMessage_Name(void*);
extern int cSystem_HandleMessage(void*, void*);
extern int cLosManager_cCollisionModelList_Game_NextFrame(void*);
extern int cLosManager_cCollisionModelList_Game_HandleRequest(void*, void*);
extern int g_LosRequestMsgClass;
extern int D_005436B0;
int cLosManager_cCollisionModelList_Game_HandleMessage(void* self, void* event)
{
    int type = *cMessage_Name(event);
    if (type == D_005436B0)
        return cLosManager_cCollisionModelList_Game_NextFrame(self);
    type = *cMessage_Name(event);
    if (type == g_LosRequestMsgClass)
        return cLosManager_cCollisionModelList_Game_HandleRequest(self, event);
    return cSystem_HandleMessage(self, event);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00138A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138A10 */

/* merge_units: begin func_00138AB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct ANode { ANode* prev; ANode* next; int val; };
struct APred { int pad; int* p; bool operator()(const int& x) const { return x == *p; } };
struct AIter {
    ANode* n;
    AIter() {}
    AIter(ANode* q) : n(q) {}
    int& operator*() const { return n->val; }
    AIter& operator++() { n = n->next; return *this; }
    bool operator==(const AIter& o) const { return n == o.n; }
    bool operator!=(const AIter& o) const { return n != o.n; }
};
struct AList {
    int size; ANode head;
    AIter begin() { return AIter(head.next); }
    AIter end() { return AIter(&head); }
};
#if 0 /* merge_units */
extern "C" void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(AIter*, AList*, AIter*, AIter*);
#endif /* merge_units */
struct EraseListNode; /* merge_units */
struct EraseList; /* merge_units */
extern "C" void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(EraseListNode** result, EraseList* list, EraseListNode** first, EraseListNode** last); /* merge_units */
namespace mu_func_00138AB0 { extern "C" void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(AIter*, AList*, AIter*, AIter*); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter mu_func_00138AB0::std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */



extern "C" void std_list_imp_voidPtr_remove_if(AList* l, APred pred)
{
    AIter e = l->end();
    for (AIter i = l->begin(); i != e;) {
        if (pred(*i)) {
            AIter j = i;
            for (++j; j != e; ++j)
                if (!pred(*j)) break;
            {
                AIter r, a, b;
                a = i; b = j;
                std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, l, &a, &b);
                i = r;
            }
            if (i == e) break;
        }
        ++i;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_00138AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138AB0 */

/* merge_units: begin game_138B70 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"
extern "C" { char D_0049AE90[] = "allocator.hh"; }

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor)
static inline void merge_flush_game_138B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_138B70 */

/* merge_units: begin func_00138C60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_range.h"
extern "C" { char D_0049AE80[] = "allocator.hh"; }

/* Erase a range of nodes from a linked list. */
DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_voidPtr_erase_listdeleter_listdeleter)
static inline void merge_flush_func_00138C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138C60 */

/* merge_units: begin func_00138DA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_one.h"

/* Erase one node from a linked list. */
DEFINE_OBJECT_LIST_ERASE_ONE(std_list_deleter_voidPtr_erase_listdeleter)
static inline void merge_flush_func_00138DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138DA0 */

/* merge_units: begin game_138EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "list_insert_before.h"
extern "C" { char D_0049AE70[] = "allocator.hh"; }

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(std_list_deleter_voidPtr_insert)
static inline void merge_flush_game_138EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_138EA0 */

/* merge_units: begin func_00139060 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00139060 { extern "C" /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void(char* self) {
    return self + 4;
}
} /* merge_units */
#pragma pop /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void mu_func_00139060::details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void /* merge_units */


List* std_list_deleter_voidPtr_ctor_void(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void /* merge_units */
static inline void merge_flush_func_00139060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139060 */

/* merge_units: begin func_00139090 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* cHogFile_dtor(void* p, short flags);
}
struct LN_9090 { LN_9090* prev; LN_9090* next; char val[4]; };
struct L_9090 { int count; };
extern "C" void std_list_deleter_cHogFile_erase_listdeleter_listdeleter(LN_9090** result, L_9090* list, LN_9090** first, LN_9090** last)
{
    LN_9090* f = *first;
    LN_9090* l = *last;
    if (f == l) {
        *result = l;
        return;
    }
    LN_9090* lp = l->prev;
    f->prev->next = lp->next;
    lp->next->prev = f->prev;
    while (*first != *last) {
        cHogFile_dtor((*first)->val, -1);
        LN_9090* n = *first;
        *first = (*first)->next;
        if (n) {
            AllocGuard guard;
            cMemMan_Deallocate(0, n, "allocator.hh", 0x64);
        }
        list->count--;
    }
    *result = *last;
}
static inline void merge_flush_func_00139090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139090 */

/* merge_units: begin func_001391E0 */
#pragma push /* merge_units */
List* std_list_deleter_cHogFile_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_001391E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001391E0 */

/* merge_units: begin func_00139200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_0049AB70[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(std_vector_pod_int_insert, 0x1800000, 0xC00000, D_0049AB70, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00139200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139200 */

/* merge_units: begin func_001396D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_0049AB90[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(std_vector_pod_int_reserve, 0x1800000, D_0049AB90, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_001396D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001396D0 */
