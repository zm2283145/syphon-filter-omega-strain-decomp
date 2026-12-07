/*
 * SFOGame/Source/path: 5 files, 00164780-001647E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00164780 */
#pragma push /* merge_units */
#include "types.h"

typedef struct LNode { struct LNode* unk0; struct LNode* prev; struct LNode* next; } LNode;
typedef struct LOwner { char pad[8]; LNode* node; char pad2[0x10]; int count; } LOwner;

/* Unlinks the owner's node from its doubly linked list, decrements the count and returns the node. */
LNode* cPriorityQueue_cPathCell_Pop(LOwner* self)
{
    LNode* node = self->node;
    LNode* prev;
    LNode* next;
    prev = node->prev;
    next = node->next;
    next->prev = prev;
    prev->next = next;
    self->count--;
    return node;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00164780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164780 */

/* merge_units: begin func_001647B0 */
#pragma push /* merge_units */
typedef struct LNode_001647B0 { int unk0; struct LNode_001647B0* next; struct LNode_001647B0* prev; } LNode_001647B0;
typedef struct LOwner_001647B0 { char pad[8]; LNode_001647B0* node; char pad2[0x10]; int count; } LOwner_001647B0;

/* Unlinks the owner's current node from its doubly linked list and decrements the count. */
LNode_001647B0* cPriorityQueue_cNodeIndex_Pop(LOwner_001647B0* o)
{
    LNode_001647B0* node = o->node;
    LNode_001647B0* next;
    LNode_001647B0* prev;
    next = node->next;
    prev = node->prev;
    prev->next = next;
    next->prev = prev;
    o->count--;
    return node;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001647B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001647B0 */

/* merge_units: begin func_001647E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "guarded_buffer_dtor.h"
#pragma pop

#pragma cplusplus on
struct E_47E0 { int a[8]; };
struct V_47E0 {
    int cap; unsigned int count; E_47E0* data;
    unsigned int size() const { return count; }
    E_47E0* begin() { return data; }
    E_47E0* end() { return data + count; }
};
extern "C" void std_vector_imp_cBox_insert(V_47E0* v, E_47E0* pos, unsigned int n, void* val);
extern "C" void std_vector_imp_cBox_erase(V_47E0* v, E_47E0* first, E_47E0* last);
extern "C" void std_vector_imp_cBox_resize(V_47E0* v, unsigned int n, void* val)
{
    if (v->size() < n)
        std_vector_imp_cBox_insert(v, v->end(), n - v->size(), val);
    else if (n < v->size())
        std_vector_imp_cBox_erase(v, v->begin() + n, v->end());
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001647E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001647E0 */

/* merge_units: begin func_00164850 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_0049C240[] = "allocator.hh";
}
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_cBox_dtor, std_vector_deleter_cBox_clear, D_0049C240)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00164850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164850 */

/* merge_units: begin func_00164940 */
#pragma push /* merge_units */
#define D_0049AE70 D_0049C230
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_3
#define D_0049AE80 D_0049C220
#pragma cplusplus on
#include "list_insert_before.h"
extern "C" { char D_0049C220[] = "allocator.hh"; }
extern "C" { char D_0049C230[] = "allocator.hh"; }

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(std_list_deleter_int_insert)
static inline void merge_flush_func_00164940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164940 */
