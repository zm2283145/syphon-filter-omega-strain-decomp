/*
 * main/GuiMissionStatList: 9 files, 00351580-00351CC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_range_351580 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Alloc { char tag; } Alloc;
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; } SsoString;

extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc);

/* Assigns [first, last) to the string by replacing its whole contents. */
void std_basic_string_char_char_traits_char_assign_range_351580(SsoString* self, const char* first, const char* last)
{
    Alloc alloc;
    std_basic_string_char_char_traits_char_do_replace(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, first, last, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_range_351580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_range_351580 */

/* merge_units: begin func_003515D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

DEFINE_ERASE_ELEMENT(Elem3515D0, 0x5C)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_MissionStats_erase, Elem3515D0, std_msl_copy_MissionStats_copy, MissionStats_dtor)
static inline void merge_flush_func_003515D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003515D0 */

/* merge_units: begin GuiMissionStatList_351710 */
#pragma push /* merge_units */
typedef struct Words15 {
    int w[15];
} Words15;

typedef struct Elem5C {
    char base[0xC];        /* 0x00 */
    unsigned char flag;    /* 0x0C */
    char pad0D[3];
    Words15 data;          /* 0x10 */
    char tail[0x10];       /* 0x4C */
} Elem5C;

#if 0 /* merge_units */
extern void cString_opAssign(Elem5C* dst, Elem5C* src);
#endif /* merge_units */
int cString_opAssign(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void cArray_StatsRequirement_opAssign(void* dst, void* src);
#endif /* merge_units */
struct Vec; struct Vec * cArray_StatsRequirement_opAssign(); /* merge_units */


/* Copies [first, last) to dest element by element; returns the end of dest. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_GuiMissionStatList_351710 { extern "C" /* merge_units */
Elem5C* std_msl_copy_MissionStats_copy(Elem5C* first, Elem5C* last, Elem5C* dest) { extern void cString_opAssign(Elem5C* dst, Elem5C* src); /* merge_units */
    for (; first < last; first++, dest++) {
        cString_opAssign(dest, first);
        dest->flag = first->flag;
        dest->data = first->data;
        cArray_StatsRequirement_opAssign(dest->tail, first->tail);
    }
    return dest;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_msl_copy_MissionStats_copy mu_GuiMissionStatList_351710::std_msl_copy_MissionStats_copy /* merge_units */
#undef std_msl_copy_MissionStats_copy /* merge_units */
static inline void merge_flush_GuiMissionStatList_351710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMissionStatList_351710 */

/* merge_units: begin func_003517B0 */
#pragma push /* merge_units */
typedef struct Alloc_003517B0 { char unused; } Alloc_003517B0;
typedef struct Elem { char data[0x14]; } Elem;
typedef struct Vec { int unk0; int count; Elem* data; unsigned char flag; } Vec;
extern void std_vector_imp_StatsRequirement_do_assign(Vec* self, Elem* first, Elem* last, Alloc_003517B0 alloc);

/* Copy-assigns a vector of 20-byte elements and its flag byte. */
Vec* cArray_StatsRequirement_opAssign(Vec* self, Vec* other)
{
    Alloc_003517B0 alloc;
    if (self != other) {
        std_vector_imp_StatsRequirement_do_assign(self, other->data, other->data + other->count, alloc);
    }
    self->flag = other->flag;
    return self;
}
static inline void merge_flush_func_003517B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003517B0 */

/* merge_units: begin func_00351810 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004BABD0[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_MissionStats_insert, 0x5C, 0x10B216, 0x8590B, D_004BABD0, D_004BAC98, 0x5C, opNew_uint_voidP, MissionStats_ctor, std_copy_backward_MissionStats_copy_backward, std_fill_n_MissionStats_int_fill_n, std_swap_vectordeleterR_vectordeleterR_37, std_vector_deleter_MissionStats_dtor)
static inline void merge_flush_func_00351810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351810 */

/* merge_units: begin func_00351CC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00351CC0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_37(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_37 mu_func_00351CC0::std_swap_vectordeleterR_vectordeleterR_37 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_37 /* merge_units */
static inline void merge_flush_func_00351CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351CC0 */

/* merge_units: begin func_00351D00 */
#pragma push /* merge_units */
typedef struct Words15D00 { int w[15]; } Words15D00;
typedef struct Elem5CD00 {
    char base[0xC];
    unsigned char flag;
    char pad0D[3];
    Words15D00 data;
    char tail[0x10];
} Elem5CD00;

#if 0 /* merge_units */
extern void cString_opAssign(Elem5CD00* dst, Elem5CD00* src);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cArray_StatsRequirement_opAssign(void* dst, void* src);
#endif /* merge_units */



/* Fills n elements starting at dest with copies of value. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00351D00 { extern "C" /* merge_units */
void std_fill_n_MissionStats_int_fill_n(Elem5CD00* dest, int n, Elem5CD00* value) { extern void cString_opAssign(Elem5CD00* dst, Elem5CD00* src); extern void cArray_StatsRequirement_opAssign(void* dst, void* src); /* merge_units */
    for (; n != 0; --n, ++dest) {
        cString_opAssign(dest, value);
        dest->flag = value->flag;
        dest->data = value->data;
        cArray_StatsRequirement_opAssign(dest->tail, value->tail);
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_MissionStats_int_fill_n mu_func_00351D00::std_fill_n_MissionStats_int_fill_n /* merge_units */
#undef std_fill_n_MissionStats_int_fill_n /* merge_units */
static inline void merge_flush_func_00351D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351D00 */

/* merge_units: begin func_00351DA0 */
#pragma push /* merge_units */
int cString_opAssign(void *, void *);
#if 0 /* merge_units */
int cArray_StatsRequirement_opAssign(void *, void *);
#endif /* merge_units */

typedef struct W15 { int w[15]; } W15;
typedef struct E351 { char p0[0xC]; unsigned char fC; char pD[3]; W15 f10; char f4C[0x10]; } E351;
static inline void asg351(E351 *d, E351 *s) { extern int cArray_StatsRequirement_opAssign(void *, void *); /* merge_units */ cString_opAssign(d, s); d->fC = s->fC; d->f10 = s->f10; cArray_StatsRequirement_opAssign(d->f4C, s->f4C); }
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00351DA0 { extern "C" /* merge_units */
E351 *std_copy_backward_MissionStats_copy_backward(E351 *first, E351 *last, E351 *dest) {
    while (first < last) {
        --last; --dest;
        asg351(dest, last);
    }
    return dest;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_copy_backward_MissionStats_copy_backward mu_func_00351DA0::std_copy_backward_MissionStats_copy_backward /* merge_units */
#undef std_copy_backward_MissionStats_copy_backward /* merge_units */
static inline void merge_flush_func_00351DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351DA0 */

/* merge_units: begin func_00351E50 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int std_basic_string_char_char_traits_char_ctor_basicstringR();                                  
int std_vector_StatsRequirement_ctor(char * , char * );                    

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00351E50 { extern "C" /* merge_units */
char * MissionStats_ctor(char * arg0, char * arg1) {
    char * var_a0;
    char * var_v1;
    char * temp_s2;

    std_basic_string_char_char_traits_char_ctor_basicstringR();
    var_a0 = arg0 + 0x10;
    var_v1 = arg1 + 0x10;
    F_(arg0, 0xC, unsigned char) = F_(arg1, 0xC, unsigned char);
    do {
        F_(var_a0, 0x0, unsigned char) = F_(var_v1, 0x0, unsigned char);
        F_(var_a0, 0x4, int) = F_(var_v1, 0x4, int);
        F_(var_a0, 0x8, int) = F_(var_v1, 0x8, int);
        var_a0 += 0xC;
        var_v1 += 0xC;
    } while (var_a0 != arg0 + 0x4C);
    temp_s2 = arg0 + 0x4C;
    std_vector_StatsRequirement_ctor(temp_s2, arg1 + 0x4C);
    F_(temp_s2, 0xC, unsigned char) = F_(arg1, 0x58, unsigned char);
    return arg0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define MissionStats_ctor mu_func_00351E50::MissionStats_ctor /* merge_units */
#undef MissionStats_ctor /* merge_units */
static inline void merge_flush_func_00351E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351E50 */
