/*
 * main/human: 7 files, 001BE560-001BE870
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001BE560 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_8(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_001BE560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BE560 */

/* merge_units: begin std_vector_deleter_cTimedEvent_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cTimedEvent_dtor, std_vector_deleter_cTimedEvent_clear, D_0049ED38)
static inline void merge_flush_std_vector_deleter_cTimedEvent_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cTimedEvent_dtor */

/* merge_units: begin std_vector_deleter_cTargetZRotationStackSlot_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cTargetZRotationStackSlot_dtor, std_vector_deleter_cTargetZRotationStackSlot_clear, D_0049ED28)
static inline void merge_flush_std_vector_deleter_cTargetZRotationStackSlot_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cTargetZRotationStackSlot_dtor */

/* merge_units: begin func_001BE780 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_0049ED18[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_tItem_dtor, std_vector_deleter_tItem_clear, D_0049ED18)
static inline void merge_flush_func_001BE780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BE780 */

/* merge_units: begin func_001BE870 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct N_1BE870;
struct T_1BE870 { int count; N_1BE870* header; int pad8; N_1BE870* leftmost; };
extern "C" { void std_red_black_tree_1_increment(N_1BE870** it); void std_red_black_tree_1_balance_erase(N_1BE870* n, N_1BE870* header);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */
}
extern "C" { char D_0049ED08[] = "allocator.hh"; }
extern "C" void std_tree_pair_int_value_compare_erase_tree(T_1BE870* t, N_1BE870** it)
{
    N_1BE870* n = *it;
    N_1BE870** lm = &t->leftmost;
    if (n == t->leftmost) {
        std_red_black_tree_1_increment(it);
        *lm = *it;
    }
    std_red_black_tree_1_balance_erase(n, t->header);
    if (n) {
        AllocGuard guard;
        cMemMan_Deallocate(0, n, D_0049ED08, 0x64);
    }
    t->count--;
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_001BE870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BE870 */

/* merge_units: begin std_deque_deleter_common_cSkaSystem_Request_make_iterator_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
struct RingE960 {
    int** cur; int** begin; int** x8; int** end;
};
struct DqItE960 { RingE960 ring; char* elem; char* bend; };
struct DqE960 { int capacity; int count; int size; int** data; unsigned int start; };
#if 0 /* merge_units */
extern "C" void _cdeque_deleter_common_int_begin_2(RingE960* out, DqE960* arr);
#endif /* merge_units */
struct IntSpan; /* merge_units */
struct IntArray; /* merge_units */
extern "C" void _cdeque_deleter_common_int_begin_2(IntSpan* out, IntArray* arr); /* merge_units */
#define _cdeque_deleter_common_int_begin_2(a0, a1) (_cdeque_deleter_common_int_begin_2((IntSpan *)(a0), (IntArray *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" RingE960* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2(RingE960* d, RingE960* s);
#endif /* merge_units */
extern "C" Quad* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2(Quad* d, Quad* s); /* merge_units */
#define _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2(a0, a1) ((RingE960 *)_cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2((Quad *)(a0), (Quad *)(a1))) /* merge_units */


extern "C" void std_deque_deleter_common_cSkaSystem_Request_make_iterator_2(DqItE960* out, DqE960* dq, int n) {
    unsigned int idx = n + dq->start;
    RingE960 q;
    RingE960 it;
    RingE960 s;
    char* blk;
    _cdeque_deleter_common_int_begin_2(&s, dq);
    _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2(&q, &s);
    it = q;
    RingE960* rp = &it;
    {
        int nn = idx >> 3;
        int size = it.end - it.begin;
        nn += it.cur - it.begin;
        if (nn < 0) nn += size;
        else if (nn >= size) nn -= size;
        rp->cur = rp->begin + nn;
    }
    int** c0 = rp->cur; int** c1 = rp->begin; int** c2 = rp->x8; int** c3 = rp->end;
    blk = dq->count == 0 ? 0 : (char*)*c0;
    out->ring.cur = c0; out->ring.begin = c1; out->ring.x8 = c2; out->ring.end = c3;
    out->elem = blk + (idx & 7) * 248;
    out->bend = blk + 0x7C0;
}
#undef _cdeque_deleter_common_int_begin_2 /* merge_units */
#undef _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2 /* merge_units */
static inline void merge_flush_std_deque_deleter_common_cSkaSystem_Request_make_iterator_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_deque_deleter_common_cSkaSystem_Request_make_iterator_2 */

/* merge_units: begin human_1BEAA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

/* 16-byte copy. */
Quad* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}

/* Build begin/end/capacity-end pointers from a counted int array. */
void _cdeque_deleter_common_int_begin_2(IntSpan* out, IntArray* arr) {
    out->end = arr->data + arr->size;
    out->begin = arr->data;
    out->end2 = out->begin + arr->size;
    out->capEnd = out->begin + arr->capacity;
}
static inline void merge_flush_human_1BEAA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BEAA0 */
