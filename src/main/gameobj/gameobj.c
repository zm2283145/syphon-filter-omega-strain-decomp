/*
 * main/gameobj: 5 files, 003964A0-003966B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003964A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor)
static inline void merge_flush_func_003964A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003964A0 */

/* merge_units: begin func_00396590 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_00396590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396590 */

/* merge_units: begin func_003965A0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct G1Vec { void** data; int count; } G1Vec;
extern void* std_vector_pod_int_data(G1Vec* v);
extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(void* p);
extern void cSkaAnimAnchor_TreeNode_DetachParent(void* p);
typedef struct G1Obj { char pad[0xB4]; G1Vec v; } G1Obj;
#pragma opt_loop_invariants off
void cSkaAnimAnchor_TreeNode_DetachChildren(G1Obj* o)
{
    while (o->v.count != 0) {
        G1Vec* v = &o->v;
        void* e = ((void**)*(void**)std_vector_pod_int_data(v))[v->count - 1];
        if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(e) == o)
            cSkaAnimAnchor_TreeNode_DetachParent(e);
    }
}
#pragma opt_loop_invariants reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003965A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003965A0 */

/* merge_units: begin func_00396620 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: destroy all elements, then the base. */
typedef struct Iter_396620 { int w[8]; } Iter_396620;
typedef struct Arr_396620 { unsigned char pad[0x14]; int count; } Arr_396620;

extern "C" {
void std_deque_deleter_common_cSkaSystem_Request_make_iterator(Iter_396620* out, Arr_396620* a, int index);
void std_deque_deleter_cSkaSystem_Request_destroy(Arr_396620* a, Iter_396620* first, Iter_396620* last);
#if 0 /* merge_units */
void* std_deque_deleter_common_cSkaSystem_Request_dtor(Arr_396620* a, short deleteFlag);
#endif /* merge_units */
struct Ring3966B0; /* merge_units */
Ring3966B0* std_deque_deleter_common_cSkaSystem_Request_dtor(Ring3966B0* self, short flag); /* merge_units */
#define std_deque_deleter_common_cSkaSystem_Request_dtor(a0, a1) ((void *)std_deque_deleter_common_cSkaSystem_Request_dtor((Ring3966B0 *)(a0), (a1))) /* merge_units */

void operator_delete(void* allocation);
}

extern "C" Arr_396620* std_deque_deleter_cSkaSystem_Request_dtor(Arr_396620* self, short deleteFlag)
{
    if (self) {
        Iter_396620 first;
        Iter_396620 last;
        std_deque_deleter_common_cSkaSystem_Request_make_iterator(&last, self, self->count);
        std_deque_deleter_common_cSkaSystem_Request_make_iterator(&first, self, 0);
        std_deque_deleter_cSkaSystem_Request_destroy(self, &first, &last);
        std_deque_deleter_common_cSkaSystem_Request_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00396620(void) {}
#undef std_deque_deleter_common_cSkaSystem_Request_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396620 */

/* merge_units: begin func_003966B0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Elem3966B0;
struct It3966B0 { Elem3966B0** p; Elem3966B0** first; int pad; Elem3966B0** last; };
struct Ring3966B0 { unsigned int cap; unsigned int count; unsigned int start; Elem3966B0** buf; };

extern "C" {
extern char D_004BC4D0[];
unsigned int* _cdeque_deleter_common_int_cap(Ring3966B0* r);
void _cdeque_deleter_common_int_generic_iterator_ctor(It3966B0* out, Ring3966B0* r, Elem3966B0** p);
void opDelete_cSkaSystemRequestP_int_bool_charP_etc(Elem3966B0* e, int pool, int flag, char* file, int line);
void details_compressed_pair_imp_cAllocator_cSkaSystem_Request_1_dtor(Ring3966B0* r, short flag);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */

}

static inline void DestroyRange(Elem3966B0** p, Elem3966B0** last, Elem3966B0** first, Elem3966B0** end)
{
    Elem3966B0** f = first; Elem3966B0** l = last;
    while (p != end) {
        Elem3966B0* x = *p;
        if (x) {
            if (x) opDelete_cSkaSystemRequestP_int_bool_charP_etc(x, 0, 0, D_004BC4D0, 0x64);
        }
        p++;
        if (p == l) p = f;
    }
}

extern "C" Ring3966B0* std_deque_deleter_common_cSkaSystem_Request_dtor(Ring3966B0* self, short flag)
{
    if (self) {
        if (self->count) {
            unsigned int idx;
            if (*_cdeque_deleter_common_int_cap(self))
                idx = (self->start + self->count) % *_cdeque_deleter_common_int_cap(self);
            else
                idx = 0;
            It3966B0 e;
            _cdeque_deleter_common_int_generic_iterator_ctor(&e, self, self->buf + idx);
            Elem3966B0** end = e.p;
            It3966B0 b;
            _cdeque_deleter_common_int_generic_iterator_ctor(&b, self, self->buf + self->start);
            DestroyRange(b.p, b.last, b.first, end);
        }
        if (self) details_compressed_pair_imp_cAllocator_cSkaSystem_Request_1_dtor(self, 0);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003966B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003966B0 */
