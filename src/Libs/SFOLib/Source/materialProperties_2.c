/*
 * Libs/SFOLib/Source/materialProperties: 12 files, 00409EC0-0040A6F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin materialProperties_409EC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "short_string_assign.h"
struct E409EC0 { ShortStr a; int b; int c; ShortStr d; ShortStr e; int f; float g; char h; };
static inline void Assign409EC0(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(self, 0, selfLong ? self->u.l.length : ShortStr_ShortLen(self), src);
    }
}
extern "C" E409EC0* cMaterialProperties_MatPropInfo_opAssign(E409EC0* self, const E409EC0* src)
{
    Assign409EC0(&self->a, &src->a);
    self->b = src->b;
    self->c = src->c;
    Assign409EC0(&self->d, &src->d);
    Assign409EC0(&self->e, &src->e);
    self->f = src->f;
    self->g = src->g;
    self->h = src->h;
    return self;
}
static inline void merge_flush_materialProperties_409EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_409EC0 */

/* merge_units: begin func_0040A070 */
#pragma push /* merge_units */
typedef struct E124 { char d[0x38]; } E124;
typedef struct T124 { char base[0xC]; E124 e[5]; } T124;
extern void cString_opAssign(T124* d, const T124* s);
#if 0 /* merge_units */
extern void cMaterialProperties_MatPropInfo_opAssign(E124* d, const E124* s);
#endif /* merge_units */



static inline void t124_assign(T124* d, const T124* s) { extern void cMaterialProperties_MatPropInfo_opAssign(E124* d, const E124* s); /* merge_units */
    E124* a;
    const E124* b;
    cString_opAssign(d, s);
    a = d->e;
    b = s->e;
    do {
        cMaterialProperties_MatPropInfo_opAssign(a, b);
        a++;
        b++;
    } while (a != d->e + 5);
}/* Copies [first, last) backward so it ends at result. */
T124* std_copy_backward_cMaterialProperties_copy_backward(T124* first, T124* last, T124* result) {
    while (first < last) {
        --last;
        --result;
        t124_assign(result, last);
    }
    return result;
}
static inline void merge_flush_func_0040A070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A070 */

/* merge_units: begin func_0040A110 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"
extern "C" void std_basic_string_char_char_traits_char_reserve(ShortStr* self, unsigned int n);
struct V40A110 { int a, b, c; };
extern "C" V40A110* cString_ctor_cStringR(V40A110* dst, const V40A110* src);
struct E40A110 { V40A110 a; int b; int c; V40A110 d; V40A110 e; int f; float g; char h; };
struct S40A110 { ShortStr s; E40A110 e[5]; };
extern "C" S40A110* cMaterialProperties_ctor(S40A110* self, const S40A110* src)
{
    E40A110* d;
    const E40A110* s;
    if (!ShortStr_IsLong(&src->s)) {
        self->s = src->s;
    } else {
        self->s.u.l.word = 0;
        self->s.u.l.length = 0;
        self->s.u.l.data = 0;
        std_basic_string_char_char_traits_char_reserve(&self->s, src->s.u.l.length);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(&self->s, 0, 0, src->s.u.l.data, src->s.u.l.data + src->s.u.l.length, tag);
    }
    d = self->e;
    s = src->e;
    do {
        cString_ctor_cStringR(&d->a, &s->a);
        d->b = s->b;
        d->c = s->c;
        cString_ctor_cStringR(&d->d, &s->d);
        cString_ctor_cStringR(&d->e, &s->e);
        d->f = s->f;
        d->g = s->g;
        d->h = s->h;
        d++;
        s++;
    } while (d != self->e + 5);
    return self;
}
static inline void merge_flush_func_0040A110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A110 */

/* merge_units: begin func_0040A210 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_004BEC88[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cMaterialProperties_dtor, std_vector_deleter_cMaterialProperties_clear, opDelete_cMaterialPropertiesP_int_bool_charP_etc, D_004BEC88)
static inline void merge_flush_func_0040A210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A210 */

/* merge_units: begin func_0040A290 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void __destroy_array(void* p, void* dtor, int size, int n);
void cMaterialProperties_MatPropInfo_dtor(void);
void* String_Dtor_138350(void* self, short flags);
}
namespace mu_func_0040A290 { extern "C" /* merge_units */
void opDelete_cMaterialPropertiesP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation) {
            __destroy_array((char*)allocation + 0xC, (void*)cMaterialProperties_MatPropInfo_dtor, 0x38, 5);
            String_Dtor_138350(allocation, -1);
        }
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_cMaterialPropertiesP_int_bool_charP_etc mu_func_0040A290::opDelete_cMaterialPropertiesP_int_bool_charP_etc /* merge_units */
#undef opDelete_cMaterialPropertiesP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_0040A290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A290 */

/* merge_units: begin materialProperties_40A380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3_strval.h"

extern "C" { char D_004BEC78[] = "allocator.hh"; }
DEFINE_TREE_ERASE3_STRVAL(std_tree_pair_cString_value_compare_destroy_nodeP_3, std_tree_pair_cString_value_compare_alloc_void, std_tree_pair_cString_value_compare_node_alloc_void, cAllocator_pair_cString_destroy_pairP, cAllocator_node_deallocate_nodeP_uint_9, opDelete_nodeP_int_bool_charP_etc_8, D_004BEC78, std_pair_cString_char_dtor, details_compressed_pair_imp_rep_s_2_first_void, std_basic_string_char_char_traits_char_long_cap, std_basic_string_char_char_traits_char_long_pointer, std_basic_string_char_char_traits_char_alloc, opDelete_charP_int_bool_charP_etc, D_0049AE90)
static inline void merge_flush_materialProperties_40A380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_40A380 */

/* merge_units: begin func_0040A6F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
#if 0 /* merge_units */
void* std_pair_cString_char_dtor(void* self, short flags);
#endif /* merge_units */
namespace mu_func_0040A6F0 { extern "C" void* std_pair_cString_char_dtor(void* self, short flags); } /* merge_units */
#define std_pair_cString_char_dtor mu_func_0040A6F0::std_pair_cString_char_dtor /* merge_units */

#if 0 /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_8(void* allocation, int pool, int destroy, char* file, int line);
#endif /* merge_units */
namespace mu_func_0040A6F0 { extern "C" void opDelete_nodeP_int_bool_charP_etc_8(void* allocation, int pool, int destroy, char* file, int line); } /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_8 mu_func_0040A6F0::opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */

}
#undef opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */
namespace mu_func_0040A6F0 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_8(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            std_pair_cString_char_dtor((char*)allocation + 12, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_8 mu_func_0040A6F0::opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */
#undef std_pair_cString_char_dtor /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */
static inline void merge_flush_func_0040A6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A6F0 */

/* merge_units: begin func_0040A7D0 */
#pragma push /* merge_units */
extern char D_004BEC78[];
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A7D0 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_9(void* self, void* p)
{
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004BEC78, 100);
        cTimerDisable_dtor(g, -1);
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_9 mu_func_0040A7D0::cAllocator_node_deallocate_nodeP_uint_9 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_9 /* merge_units */
static inline void merge_flush_func_0040A7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A7D0 */

/* merge_units: begin func_0040A830 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern void* String_Dtor_138350(void* obj, short flags);

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A830 { extern "C" /* merge_units */
void* std_tree_pair_cString_value_compare_node_alloc_void(char* self) {
    return self + 4;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_cString_value_compare_node_alloc_void mu_func_0040A830::std_tree_pair_cString_value_compare_node_alloc_void /* merge_units */


/* Destroys obj (flags -1) when it is non-null. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A830 { extern "C" /* merge_units */
void cAllocator_pair_cString_destroy_pairP(void* self, void* obj) {
    if (obj != 0) {
        String_Dtor_138350(obj, -1);
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAllocator_pair_cString_destroy_pairP mu_func_0040A830::cAllocator_pair_cString_destroy_pairP /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A830 { extern "C" /* merge_units */
void* std_tree_pair_cString_value_compare_alloc_void(void* self) {
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_cString_value_compare_alloc_void mu_func_0040A830::std_tree_pair_cString_value_compare_alloc_void /* merge_units */
#undef std_tree_pair_cString_value_compare_node_alloc_void /* merge_units */
#undef cAllocator_pair_cString_destroy_pairP /* merge_units */
#undef std_tree_pair_cString_value_compare_alloc_void /* merge_units */
static inline void merge_flush_func_0040A830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A830 */

/* merge_units: begin func_0040A880 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1C4770 { int w[4]; };
struct N1C4770 { N1C4770* left; N1C4770* right; int color; K1C4770 key; };
struct T1C4770 { int count; N1C4770* root; };
struct R1C4770 { N1C4770* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_00493C18[2] = { 0x1, 0x0 };
static const unsigned int dat_00493C20[2] = { 0 };
int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b);
N1C4770* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_3(T1C4770* t, N1C4770* parent, bool left, bool leftmost, const K1C4770* k); }
static inline int K1C4770_less(const K1C4770* a, const K1C4770* b) { int r = std_basic_string_char_char_traits_char_compare_basicstringR(a, b) < 0; return r; }
extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_3(R1C4770* out, T1C4770* t, const K1C4770* k)
{
    N1C4770* j;
    N1C4770* y;
    N1C4770* x;
    bool left;
    bool leftmost;
    left = true;
    leftmost = left;
    j = 0;
    y = (N1C4770*)&t->root;
    x = t->root;

    while (x) {
        y = x;
        if (K1C4770_less(k, &x->key)) {
            x = x->left;
            left = true;
        } else {
            j = x;
            x = x->right;
            left = false;
            leftmost = false;
        }
    }
    if (j == 0 || K1C4770_less(&j->key, k)) {
        out->node = std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_3(t, y, left, leftmost, k);
        out->inserted = (*(unsigned char*)dat_00493C18);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_00493C20);
    }
}
static inline void merge_flush_func_0040A880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A880 */

/* merge_units: begin func_0040A9A0 */
#pragma push /* merge_units */
Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0040A9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A9A0 */

/* merge_units: begin materialProperties_40A9C0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BEC68[] = "allocator.hh"; }
DEFINE_TREE_ERASE3_STRVAL(std_tree_pair_cString_value_compare_destroy_nodeP_4, std_tree_pair_cString_value_compare_alloc_void_2, std_tree_pair_cString_value_compare_node_alloc_void_2, cAllocator_pair_cString_destroy_pairP_2, cAllocator_node_deallocate_nodeP_uint_10, opDelete_nodeP_int_bool_charP_etc_9, D_004BEC68, std_pair_cString_int_dtor, details_compressed_pair_imp_rep_s_2_first_void, std_basic_string_char_char_traits_char_long_cap, std_basic_string_char_char_traits_char_long_pointer, std_basic_string_char_char_traits_char_alloc, opDelete_charP_int_bool_charP_etc, D_0049AE90)
static inline void merge_flush_materialProperties_40A9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_40A9C0 */
