/*
 * Libs/SFOLib/Source/materialProperties: 9 files, 00409520-00409DF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00409520 */
#pragma push /* merge_units */
#include "types.h"
extern void cMaterialPropertiesTable_Reset(void* self);
extern void operator_delete(void* p);
/* Deleting destructor: run the member destructor, then delete. */
void* cMaterialPropertiesTable_dtor(void* self, short del)
{
    if (self) {
        cMaterialPropertiesTable_Reset(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00409520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409520 */

/* merge_units: begin func_00409580 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

Unk409580* cMaterialPropertiesTable_ctor(Unk409580* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk08 = 0;
    return self;
}
static inline void merge_flush_func_00409580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409580 */

/* merge_units: begin func_004095A0 */
#pragma push /* merge_units */
typedef struct S409 { int a[4]; } S409;
typedef struct O409 { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c; float f30; unsigned char b34; } O409;
extern int String_CompareNoCase(const char*, const char*);
extern void std_basic_string_char_char_traits_char_ctor_charP(S409*, char*);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(void*, S409*);
extern void* String_Dtor(void*, short);
O409* cMaterialProperties_MatPropInfo_ctor_charP_int_charP_charP_etc(O409* o, char* a, int b, char* c, char* d, float f, unsigned char g) {
    S409 s1;
    S409 s2;
    S409 s3;
    o->f0 = 0;
    o->f4 = 0;
    o->f8 = 0;
    o->f14 = 0;
    o->f18 = 0;
    o->f1c = 0;
    o->f20 = 0;
    o->f24 = 0;
    o->f28 = 0;
    o->f30 = f;
    o->b34 = g;
    if (a && !String_CompareNoCase(a, "none")) {
        o->fc = -2;
    } else {
        std_basic_string_char_char_traits_char_ctor_charP(&s1, a);
        std_basic_string_char_char_traits_char_assign_basicstringR(o, &s1);
        String_Dtor(&s1, 0);
        o->fc = -1;
    }
    if (c && !String_CompareNoCase(c, "none")) {
        o->f10 = -2;
    } else if (!c || !*c) {
        o->f10 = -1;
    } else {
        o->f10 = b;
        std_basic_string_char_char_traits_char_ctor_charP(&s2, c);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->f14, &s2);
        String_Dtor(&s2, 0);
    }
    if (d && !String_CompareNoCase(d, "none")) {
        o->f2c = -2;
    } else {
        std_basic_string_char_char_traits_char_ctor_charP(&s3, d);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->f20, &s3);
        String_Dtor(&s3, 0);
        o->f2c = -1;
    }
    return o;
}
static inline void merge_flush_func_004095A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004095A0 */

/* merge_units: begin func_00409750 */
#pragma push /* merge_units */
Unk409750* cMaterialProperties_MatPropInfo_ctor_void(Unk409750* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk08 = 0;
    self->unk0C = -1;
    self->unk10 = -1;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = -1;
    self->unk30 = 0.2f;
    self->unk34 = 0;
    return self;
}
static inline void merge_flush_func_00409750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409750 */

/* merge_units: begin func_004097A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_find.h"

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_3, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_func_004097A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004097A0 */

/* merge_units: begin func_00409870 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_4, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_func_00409870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409870 */

/* merge_units: begin func_00409940 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004BEBB0[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cMaterialProperties_insert, 0x124, 0x542A1, 0x2A150, D_004BEBB0, D_004BEC98, 0x5C, opNew_uint_voidP, cMaterialProperties_ctor, std_copy_backward_cMaterialProperties_copy_backward, std_fill_n_cMaterialProperties_int_fill_n, std_swap_vectordeleterR_vectordeleterR_47, std_vector_deleter_cMaterialProperties_dtor)
static inline void merge_flush_func_00409940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409940 */

/* merge_units: begin func_00409DF0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00409DF0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_47(PtrVec* a, PtrVec* b) {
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
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_47 mu_func_00409DF0::std_swap_vectordeleterR_vectordeleterR_47 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_47 /* merge_units */
static inline void merge_flush_func_00409DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409DF0 */

/* merge_units: begin func_00409E30 */
#pragma push /* merge_units */
typedef struct E124 { char d[0x38]; } E124;
typedef struct T124 { char base[0xC]; E124 e[5]; } T124;
extern void cString_opAssign(T124* d, const T124* s);
extern void cMaterialProperties_MatPropInfo_opAssign(E124* d, const E124* s);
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
}/* Fills n records with a copy of v. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00409E30 { extern "C" /* merge_units */
void std_fill_n_cMaterialProperties_int_fill_n(T124* d, unsigned int n, const T124* v) {
    for (; n != 0; n--, d++)
        t124_assign(d, v);
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_cMaterialProperties_int_fill_n mu_func_00409E30::std_fill_n_cMaterialProperties_int_fill_n /* merge_units */
#undef std_fill_n_cMaterialProperties_int_fill_n /* merge_units */
static inline void merge_flush_func_00409E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409E30 */
