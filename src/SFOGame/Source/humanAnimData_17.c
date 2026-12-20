/*
 * SFOGame/Source/humanAnimData: 16 files, 0020BBB0-0020BF60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020BBB0 */
#pragma push /* merge_units */
#include "types.h"

/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void(void* obj);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void(void* p); /* merge_units */
#define details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void(a0) ((void)details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void((a0))) /* merge_units */


/* Thin wrapper around details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void. */
void std_vector_deleter_cSkaSwitchItem_cap_void(void* obj) {
    details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void(obj);
}

#pragma pop
#undef details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void /* merge_units */
static inline void merge_flush_func_0020BBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BBB0 */

/* merge_units: begin func_0020BBD0 */
#pragma push /* merge_units */
#include "identity_return.h"

/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void)
#pragma optimization_level reset
static inline void merge_flush_func_0020BBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BBD0 */

/* merge_units: begin func_0020BBE0 */
#pragma push /* merge_units */
typedef struct Obj3 {
    int base;
    int unk4;
    int unk8;
} Obj3;

#if 0 /* merge_units */
extern void compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_cAllocatorR_uint(Obj3* self, int arg, int flags);
#endif /* merge_units */
Word * compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_cAllocatorR_uint(); /* merge_units */


/* Constructor: base init with (arg, 0), then clears the two following words. */
Obj3* std_vector_deleter_cSkaSwitchItem_ctor_cAllocatorR(Obj3* self, int arg) {
    compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_cAllocatorR_uint(self, arg, 0);
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}
static inline void merge_flush_func_0020BBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BBE0 */

/* merge_units: begin func_0020BC20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern Word* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_cAllocatorR_uint(Word*, int, int);
#if 0 /* merge_units */
extern Word* cAllocator_cSkaSwitchItem_ctor_cAllocatorR(Word*);
#endif /* merge_units */
void * cAllocator_cSkaSwitchItem_ctor_cAllocatorR(); /* merge_units */
#define cAllocator_cSkaSwitchItem_ctor_cAllocatorR(...) ((Word *)cAllocator_cSkaSwitchItem_ctor_cAllocatorR(__VA_ARGS__)) /* merge_units */


Word* compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_cAllocatorR_uint(Word* self, int unused, int value) {
    details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_cAllocatorR_uint(self, unused, value);
    return self;
}

Word* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_cAllocatorR_uint(Word* self, int unused, int value) {
    cAllocator_cSkaSwitchItem_ctor_cAllocatorR(self);
    self->value = value;
    return self;
}
#undef cAllocator_cSkaSwitchItem_ctor_cAllocatorR /* merge_units */
static inline void merge_flush_func_0020BC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BC20 */

/* merge_units: begin func_0020BC90 */
#pragma push /* merge_units */
void* cAllocator_cSkaSwitchItem_ctor_cAllocatorR(void* self) {
    return self;
}
static inline void merge_flush_func_0020BC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BC90 */

/* merge_units: begin func_0020BCA0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_fill_n_cSkaSwitchItem_int_fill_n(void* self);
#endif /* merge_units */
void std_fill_n_cSkaSwitchItem_int_fill_n(); /* merge_units */


#pragma optimization_level 1
/* Forwards to std_fill_n_cSkaSwitchItem_int_fill_n (unit built at -O1: no tail call). */
void std_fill_n_cSkaSwitchItemP_uint_cSkaSwitchItemR(void* self)
{
    std_fill_n_cSkaSwitchItem_int_fill_n(self);
}
#pragma optimization_level reset
static inline void merge_flush_func_0020BCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BCA0 */

/* merge_units: begin func_0020BCC0 */
#pragma push /* merge_units */
#pragma optimization_level 1

typedef struct Rec14 {
    char b[0x14];
} Rec14;

#if 0 /* merge_units */
extern void cSkaSwitchItem_opAssign(Rec14*, void*);
#endif /* merge_units */
struct Pair209; struct Pair209 * cSkaSwitchItem_opAssign(); /* merge_units */


/* Constructs count records from value. */
void std_fill_n_cSkaSwitchItem_int_fill_n(Rec14* p, int count, void* value) {
    while (count != 0) {
        cSkaSwitchItem_opAssign(p, value);
        p++;
        count--;
    }
}
static inline void merge_flush_func_0020BCC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BCC0 */

/* merge_units: begin func_0020BD30 */
#pragma push /* merge_units */
typedef struct Pair209 { int unk0; int unk4; } Pair209;

extern void cPointer_cSkaNode_opAssign(Pair209* dst, Pair209* src);
#if 0 /* merge_units */
extern void cArray_cSkaTransBLEND_opAssign(int* dst, int* src);
#endif /* merge_units */
struct Item0C; struct Item0C * cArray_cSkaTransBLEND_opAssign(); /* merge_units */


#pragma optimization_level 1
/* Copies both halves of src into dst with their helpers; returns dst (unit built at -O1). */
Pair209* cSkaSwitchItem_opAssign(Pair209* dst, Pair209* src)
{
    cPointer_cSkaNode_opAssign(dst, src);
    cArray_cSkaTransBLEND_opAssign(&dst->unk4, &src->unk4);
    return dst;
}
#pragma optimization_level reset
static inline void merge_flush_func_0020BD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BD30 */

/* merge_units: begin func_0020BD90 */
#pragma push /* merge_units */
/* Built at a lower optimization level (unscheduled call sequence). */
#pragma optimization_level 1

typedef struct Item0C { char pad[0xC]; unsigned char flag; } Item0C;
#if 0 /* merge_units */
extern void std_vector_cSkaTransBLEND_opAssign(Item0C* dst, Item0C* src);
#endif /* merge_units */
void * std_vector_cSkaTransBLEND_opAssign(); /* merge_units */


/* Copies the base part with std_vector_cSkaTransBLEND_opAssign, then the flag byte; returns dst. */
Item0C* cArray_cSkaTransBLEND_opAssign(Item0C* dst, Item0C* src)
{
    std_vector_cSkaTransBLEND_opAssign(dst, src);
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_0020BD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BD90 */

/* merge_units: begin func_0020BDE0 */
#pragma push /* merge_units */
#pragma optimization_level 1

#if 0 /* merge_units */
extern void std_vector_imp_cSkaTransBLEND_opAssign(void*);
#endif /* merge_units */
void * std_vector_imp_cSkaTransBLEND_opAssign(); /* merge_units */


/* Calls std_vector_imp_cSkaTransBLEND_opAssign(self) and returns self. */
void* std_vector_cSkaTransBLEND_opAssign(void* self) {
    std_vector_imp_cSkaTransBLEND_opAssign(self);
    return self;
}
static inline void merge_flush_func_0020BDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BDE0 */

/* merge_units: begin func_0020BE20 */
#pragma push /* merge_units */
typedef struct Alloc { char tag; } Alloc;

#if 0 /* merge_units */
extern void* std_vector_imp_cSkaTransBLEND_begin_void_2(void* other);
#endif /* merge_units */
int std_vector_imp_cSkaTransBLEND_begin_void_2(); /* merge_units */
#define std_vector_imp_cSkaTransBLEND_begin_void_2(...) ((void *)std_vector_imp_cSkaTransBLEND_begin_void_2(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void* std_vector_imp_cSkaTransBLEND_end_void_2(void* other);
#endif /* merge_units */
struct E_20BEB0; struct E_20BEB0 * std_vector_imp_cSkaTransBLEND_end_void_2(); /* merge_units */
#define std_vector_imp_cSkaTransBLEND_end_void_2(...) ((void *)std_vector_imp_cSkaTransBLEND_end_void_2(__VA_ARGS__)) /* merge_units */

extern void std_vector_imp_cSkaTransBLEND_do_assign(void* self, void* first, void* last, Alloc alloc);

#pragma optimization_level 1
/* Assigns the contents of other to self unless they are the same object; returns self (unit built at -O1). */
void* std_vector_imp_cSkaTransBLEND_opAssign(void* self, void* other)
{
    if (self != other) {
        Alloc a;
        Alloc b;
        void* first = std_vector_imp_cSkaTransBLEND_begin_void_2(other);
        void* last = std_vector_imp_cSkaTransBLEND_end_void_2(other);
        b = a;
        std_vector_imp_cSkaTransBLEND_do_assign(self, first, last, b);
    }
    return self;
}
#pragma optimization_level reset
#undef std_vector_imp_cSkaTransBLEND_begin_void_2 /* merge_units */
#undef std_vector_imp_cSkaTransBLEND_end_void_2 /* merge_units */
static inline void merge_flush_func_0020BE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BE20 */

/* merge_units: begin func_0020BEB0 */
#pragma push /* merge_units */
#pragma optimization_level 1
typedef struct E_20BEB0 { char d[0x24]; } E_20BEB0;
typedef struct V_20BEB0 { int a; int n; } V_20BEB0;
#if 0 /* merge_units */
extern E_20BEB0** std_vector_deleter_cSkaTransBLEND_data_void_2(V_20BEB0* v);
#endif /* merge_units */
void * std_vector_deleter_cSkaTransBLEND_data_void_2(); /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_data_void_2(...) ((E_20BEB0 * *)std_vector_deleter_cSkaTransBLEND_data_void_2(__VA_ARGS__)) /* merge_units */

E_20BEB0* std_vector_imp_cSkaTransBLEND_end_void_2(V_20BEB0* v)
{
    return *std_vector_deleter_cSkaTransBLEND_data_void_2(v) + v->n;
}
#pragma optimization_level reset
#undef std_vector_deleter_cSkaTransBLEND_data_void_2 /* merge_units */
static inline void merge_flush_func_0020BEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BEB0 */

/* merge_units: begin func_0020BF00 */
#pragma push /* merge_units */
void* std_vector_deleter_cSkaTransBLEND_data_void_2(char* self) {
    return self + 8;
}
static inline void merge_flush_func_0020BF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BF00 */

/* merge_units: begin func_0020BF10 */
#pragma push /* merge_units */
/* Built at a lower optimization level (keeps a real call and frame). */
#pragma optimization_level 2

#if 0 /* merge_units */
extern int* std_vector_deleter_cSkaTransBLEND_data_void_2(void* self);
#endif /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_data_void_2(a0) ((int *)std_vector_deleter_cSkaTransBLEND_data_void_2((char *)(a0))) /* merge_units */


/* Returns the word pointed to by std_vector_deleter_cSkaTransBLEND_data_void_2(self). */
int std_vector_imp_cSkaTransBLEND_begin_void_2(void* self)
{
    return *std_vector_deleter_cSkaTransBLEND_data_void_2(self);
}
#undef std_vector_deleter_cSkaTransBLEND_data_void_2 /* merge_units */
static inline void merge_flush_func_0020BF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BF10 */

/* merge_units: begin func_0020BF40 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_copy_backward_cSkaSwitchItem_copy_backward(void);
#endif /* merge_units */
struct Rec0C; struct Rec0C * std_copy_backward_cSkaSwitchItem_copy_backward(); /* merge_units */


/* Calls std_copy_backward_cSkaSwitchItem_copy_backward. */
#pragma optimization_level 1
void std_copy_backward_cSkaSwitchItemP_cSkaSwitchItemP_cSkaSwitchItemP(void)
{
    std_copy_backward_cSkaSwitchItem_copy_backward();
}
#pragma optimization_level reset
static inline void merge_flush_func_0020BF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BF40 */

/* merge_units: begin func_0020BF60 */
#pragma push /* merge_units */
#pragma optimization_level 1

typedef struct Rec0C {
    char b[0x14];
} Rec0C;

#if 0 /* merge_units */
extern void cSkaSwitchItem_opAssign(Rec0C*, Rec0C*);
#endif /* merge_units */
#define cSkaSwitchItem_opAssign(a0, a1) ((void)cSkaSwitchItem_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


/* Copies [first, last) backwards ending at destEnd; returns the new destination begin. */
Rec0C* std_copy_backward_cSkaSwitchItem_copy_backward(Rec0C* first, Rec0C* last, Rec0C* destEnd) {
    while (last > first) {
        destEnd--;
        last--;
        cSkaSwitchItem_opAssign(destEnd, last);
    }
    return destEnd;
}
#undef cSkaSwitchItem_opAssign /* merge_units */
static inline void merge_flush_func_0020BF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BF60 */
