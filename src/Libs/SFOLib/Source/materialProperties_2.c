/*
 * main/materialProperties: 6 files, 00409EC0-0040A380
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
#define cMaterialProperties_MatPropInfo_opAssign(a0, a1) ((void)cMaterialProperties_MatPropInfo_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


static inline void t124_assign(T124* d, const T124* s) {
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
#undef cMaterialProperties_MatPropInfo_opAssign /* merge_units */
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
extern "C" void opDelete_cMaterialPropertiesP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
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
