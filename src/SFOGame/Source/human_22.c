/*
 * main/human: 20 files, 001BE560-001BF350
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
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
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
namespace mu_std_deque_deleter_common_cSkaSystem_Request_make_iterator_2 { extern "C" void _cdeque_deleter_common_int_begin_2(RingE960* out, DqE960* arr); } /* merge_units */
#define _cdeque_deleter_common_int_begin_2 mu_std_deque_deleter_common_cSkaSystem_Request_make_iterator_2::_cdeque_deleter_common_int_begin_2 /* merge_units */




#if 0 /* merge_units */
extern "C" RingE960* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2(RingE960* d, RingE960* s);
#endif /* merge_units */
extern "C" Quad* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2(Quad* d, Quad* s); /* merge_units */
namespace mu_std_deque_deleter_common_cSkaSystem_Request_make_iterator_2 { extern "C" RingE960* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2(RingE960* d, RingE960* s); } /* merge_units */
#define _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2 mu_std_deque_deleter_common_cSkaSystem_Request_make_iterator_2::_cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor_2 /* merge_units */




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

/* merge_units: begin human_1BEB20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
DEFINE_ERASE_ELEMENT(Elem60__1BEB20, 60)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase, Elem60__1BEB20, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_human_1BEB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BEB20 */

/* merge_units: begin human_1BEC50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy, Elem60__1BEB20, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_human_1BEC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BEC50 */

/* merge_units: begin human_1BECC0 */
#pragma push /* merge_units */
typedef struct Sub002C3280 { char data[0x18]; } Sub002C3280;
typedef struct Obj002C3280 { int unk0; float f[5]; Sub002C3280 sub; char sub30[8]; unsigned char flag; } Obj002C3280;
#if 0 /* merge_units */
extern void cHermiteSplineWithScaledDuration_float_opAssign(Sub002C3280* dst, Sub002C3280* src);
#endif /* merge_units */
Float6 * cHermiteSplineWithScaledDuration_float_opAssign(); /* merge_units */



#if 0 /* merge_units */
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
#endif /* merge_units */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(); /* merge_units */



#if 0 /* merge_units */
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, Sub002C3280* sub, float value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct D_001BED50; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T_001BED50; /* merge_units */
#pragma pop /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(struct D_001BED50* d, struct T_001BED50* t, float v); /* merge_units */



/* Copy-assign. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_human_1BECC0 { extern "C" /* merge_units */
Obj002C3280* cSplinedMotion_Scalar0To1_opAssign(Obj002C3280* dst, Obj002C3280* src)
{ extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, Sub002C3280* sub, float value); /* merge_units */
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&dst->sub, &src->sub);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->sub30, &dst->sub, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->sub30));
    dst->flag = src->flag;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign mu_human_1BECC0::cSplinedMotion_Scalar0To1_opAssign /* merge_units */
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_human_1BECC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BECC0 */

/* merge_units: begin func_001BED50 */
#pragma push /* merge_units */
typedef struct T_001BED50 { int a[4]; float f; } T_001BED50;
typedef struct D_001BED50 { T_001BED50* t; float v; } D_001BED50;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(D_001BED50* d, T_001BED50* t, float v) {
    d->t = t;
    if (v < 0.0f) v = t->f;
    d->v = v;
}
static inline void merge_flush_func_001BED50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BED50 */

/* merge_units: begin func_001BED70 */
#pragma push /* merge_units */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(FloatPair* self) {
    return self->b;
}

/* Copy six floats. */
Float6* cHermiteSplineWithScaledDuration_float_opAssign(Float6* d, Float6* s) {
    d->f[0] = s->f[0];
    d->f[1] = s->f[1];
    d->f[2] = s->f[2];
    d->f[3] = s->f[3];
    d->f[4] = s->f[4];
    d->f[5] = s->f[5];
    return d;
}
static inline void merge_flush_func_001BED70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BED70 */

/* merge_units: begin func_001BEDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_0049ECF8[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cSkaSliderValue_insert, 0x3C, 0x199999, 0xCCCCC, D_0049E980, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_001BEDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BEDC0 */

/* merge_units: begin func_001BF240 */
#pragma push /* merge_units */
#pragma cplusplus on

namespace HumanSliderSwap {
extern "C" void std_swap_vectordeleterR_vectordeleterR_9(PtrVec* a, PtrVec* b) {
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
}
static inline void merge_flush_func_001BF240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF240 */

/* merge_units: begin func_001BF280 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct G4_E3C { char pad[0x3C]; } G4_E3C;
namespace HumanSliderFill { extern "C" void cSplinedMotion_Scalar0To1_opAssign(G4_E3C* d, void* v); }

namespace HumanSliderFill {
extern "C" void std_fill_n_cSkaSliderValue_int_fill_n(G4_E3C* p, unsigned int n, void* v)
{
    for (; n != 0; n--, p++) {
        cSplinedMotion_Scalar0To1_opAssign(p, v);
    }
}
}
static inline void merge_flush_func_001BF280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF280 */

/* merge_units: begin human_1BF2E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */
namespace HumanSliderCopy {
DEFINE_COPY_BACKWARD_ELEMENT(Elem60, 60)
DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward, Elem60, cSplinedMotion_Scalar0To1_opAssign)
}
static inline void merge_flush_human_1BF2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BF2E0 */

/* merge_units: begin human_1BF350 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cSplinedMotion_float_ctor_cSplinedMotionR(CurveChannel* d, CurveChannel* s);
#endif /* merge_units */
int cSplinedMotion_float_ctor_cSplinedMotionR(); /* merge_units */


extern char cSplinedMotion_Scalar0To1_vtable[]; /* AnimChannel vtable */

/* Copy constructor (research ANIMATION_CHANNEL_NATIVE.md). */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_human_1BF350 { extern "C" /* merge_units */
AnimChannel* cSkaSliderValue_ctor_cSkaSliderValueR(AnimChannel* d, AnimChannel* s) {
    unsigned char wrap;

    cSplinedMotion_float_ctor_cSplinedMotionR(&d->base, &s->base);
    d->base.vtable = cSplinedMotion_Scalar0To1_vtable;
    wrap = s->wrap;
    d->wrap = wrap;
    return d;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cSkaSliderValue_ctor_cSkaSliderValueR mu_human_1BF350::cSkaSliderValue_ctor_cSkaSliderValueR /* merge_units */
#undef cSkaSliderValue_ctor_cSkaSliderValueR /* merge_units */
static inline void merge_flush_human_1BF350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BF350 */

/* merge_units: begin func_001BF3A0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int cSplinedMotion_float_vtable;

int cSplinedMotion_float_ctor_cSplinedMotionR(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&cSplinedMotion_float_vtable);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_func_001BF3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF3A0 */

/* merge_units: begin func_001BF440 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase)
static inline void merge_flush_func_001BF440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF440 */

/* merge_units: begin func_001BF5A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

extern "C" { char D_0049ECE8[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL8(std_vector_imp_cSkaSwitchValue_insert, D_0049E980, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_001BF5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF5A0 */
