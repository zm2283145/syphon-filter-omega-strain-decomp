/*
 * SFOGame/Source/humanAnimData: 13 files, 0020C020-0020C290
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020C020 */
#pragma push /* merge_units */
#include "types.h"

/* Built at a lower optimization level (unscheduled call sequence). */
#pragma optimization_level 1

typedef struct Pair { int head; char rest[4]; } Pair;
extern void cPointer_cSkaNode_ctor_cPointerR(Pair* dst, Pair* src);
#if 0 /* merge_units */
extern void cArray_cSkaTransBLEND_ctor_cArrayR(void* dst, void* src);
#endif /* merge_units */
struct Item0C; struct Item0C * cArray_cSkaTransBLEND_ctor_cArrayR(); /* merge_units */


/* Copies both parts of the pair; returns dst. */
Pair* cSkaSwitchItem_ctor_cSkaSwitchItemR(Pair* dst, Pair* src)
{
    cPointer_cSkaNode_ctor_cPointerR(dst, src);
    cArray_cSkaTransBLEND_ctor_cArrayR(dst->rest, src->rest);
    return dst;
}
static inline void merge_flush_func_0020C020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C020 */

/* merge_units: begin func_0020C080 */
#pragma push /* merge_units */
/* Built at a lower optimization level (unscheduled call sequence). */
#pragma optimization_level 1

typedef struct Item0C { char pad[0xC]; unsigned char flag; } Item0C;
#if 0 /* merge_units */
extern void std_vector_cSkaTransBLEND_ctor_vectorR(Item0C* dst, Item0C* src);
#endif /* merge_units */
void * std_vector_cSkaTransBLEND_ctor_vectorR(); /* merge_units */


/* Copies the base part with std_vector_cSkaTransBLEND_ctor_vectorR, then the flag byte; returns dst. */
Item0C* cArray_cSkaTransBLEND_ctor_cArrayR(Item0C* dst, Item0C* src)
{
    std_vector_cSkaTransBLEND_ctor_vectorR(dst, src);
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_0020C080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C080 */

/* merge_units: begin func_0020C0D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_vector_imp_cSkaTransBLEND_ctor_vectorimpR(void* self);
#endif /* merge_units */
void * std_vector_imp_cSkaTransBLEND_ctor_vectorimpR(); /* merge_units */

#pragma optimization_level 1
void* std_vector_cSkaTransBLEND_ctor_vectorR(void* self)
{
    std_vector_imp_cSkaTransBLEND_ctor_vectorimpR(self);
    return self;
}
#pragma optimization_level reset
static inline void merge_flush_func_0020C0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C0D0 */

/* merge_units: begin func_0020C110 */
#pragma push /* merge_units */
typedef struct Tag0020C110 { char c; } Tag0020C110;
extern void* std_vector_deleter_cSkaTransBLEND_alloc_void_2(void* other);
extern void std_vector_deleter_cSkaTransBLEND_ctor_cAllocatorR(void* self, void* v);
extern void* std_vector_imp_cSkaTransBLEND_begin_void_2(void* other);
extern void* std_vector_imp_cSkaTransBLEND_end_void_2(void* other);
extern void std_vector_imp_cSkaTransBLEND_init(void* self, void* first, void* last, Tag0020C110 tag);
#pragma optimization_level 1
void* std_vector_imp_cSkaTransBLEND_ctor_vectorimpR(void* self, void* other)
{
    void* first;
    void* last;
    Tag0020C110 arg;
    Tag0020C110 tag;
    std_vector_deleter_cSkaTransBLEND_ctor_cAllocatorR(self, std_vector_deleter_cSkaTransBLEND_alloc_void_2(other));
    first = std_vector_imp_cSkaTransBLEND_begin_void_2(other);
    last = std_vector_imp_cSkaTransBLEND_end_void_2(other);
    arg = tag;
    std_vector_imp_cSkaTransBLEND_init(self, first, last, arg);
    return self;
}
#pragma optimization_level reset
static inline void merge_flush_func_0020C110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C110 */

/* merge_units: begin func_0020C1B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void(void);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void(void* p); /* merge_units */

/* Wrapper around details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void. */
#pragma optimization_level 1
void std_vector_deleter_cSkaSwitchItem_alloc_void(void) { extern void details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void(void); /* merge_units */ details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void(); }
#pragma optimization_level reset
static inline void merge_flush_func_0020C1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C1B0 */

/* merge_units: begin func_0020C1D0 */
#pragma push /* merge_units */
#include "identity_return.h"

/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void)
#pragma optimization_level reset
static inline void merge_flush_func_0020C1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C1D0 */

/* merge_units: begin func_0020C1E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int* std_vector_deleter_cSkaSwitchItem_cap_void_2(void* p);
#endif /* merge_units */
int * std_vector_deleter_cSkaSwitchItem_cap_void_2(); /* merge_units */

#pragma optimization_level 1
int std_vector_imp_cSkaSwitchItem_capacity(void* p)
{
    return *std_vector_deleter_cSkaSwitchItem_cap_void_2(p);
}
#pragma optimization_level reset
static inline void merge_flush_func_0020C1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C1E0 */

/* merge_units: begin func_0020C210 */
#pragma push /* merge_units */
/* This wrapper keeps a stack frame and a real call (no tail call): built at a lower optimization level. */
#pragma optimization_level 2

#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void_2(void* self);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void_2(void* p); /* merge_units */


/* Forwards to details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void_2. */
int* std_vector_deleter_cSkaSwitchItem_cap_void_2(void* self)
{ extern void details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void_2(void* self); /* merge_units */
    details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void_2(self);
}
static inline void merge_flush_func_0020C210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C210 */

/* merge_units: begin func_0020C230 */
#pragma push /* merge_units */
/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_second_void_2)
#pragma optimization_level reset
static inline void merge_flush_func_0020C230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C230 */

/* merge_units: begin func_0020C240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* std_vector_deleter_cSkaSwitchItem_alloc_void_2(void);
#endif /* merge_units */
int std_vector_deleter_cSkaSwitchItem_alloc_void_2(); /* merge_units */
#define std_vector_deleter_cSkaSwitchItem_alloc_void_2(...) ((void *)std_vector_deleter_cSkaSwitchItem_alloc_void_2(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cAllocator_cSkaSwitchItem_max_size(void* p);
#endif /* merge_units */
int cAllocator_cSkaSwitchItem_max_size(); /* merge_units */

/* Passes the result of std_vector_deleter_cSkaSwitchItem_alloc_void_2 to cAllocator_cSkaSwitchItem_max_size. */
#pragma optimization_level 1
void std_vector_imp_cSkaSwitchItem_max_size(void) { cAllocator_cSkaSwitchItem_max_size(std_vector_deleter_cSkaSwitchItem_alloc_void_2()); }
#pragma optimization_level reset
#undef std_vector_deleter_cSkaSwitchItem_alloc_void_2 /* merge_units */
static inline void merge_flush_func_0020C240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C240 */

/* merge_units: begin func_0020C270 */
#pragma push /* merge_units */
#pragma optimization_level 1
/* Returns the constant 0x4CCCCC. */
int cAllocator_cSkaSwitchItem_max_size(void) { return 0x4CCCCC; }
#pragma optimization_level reset
static inline void merge_flush_func_0020C270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C270 */

/* merge_units: begin func_0020C280 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void_2(int);
#endif /* merge_units */
void * details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void_2(); /* merge_units */
#define details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void_2(...) ((int)details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void_2(__VA_ARGS__)) /* merge_units */


int std_vector_deleter_cSkaSwitchItem_alloc_void_2(int a0) {
    return details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void_2(a0);
}
#undef details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void_2 /* merge_units */
static inline void merge_flush_func_0020C280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C280 */

/* merge_units: begin func_0020C290 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_first_void_2(void* self) {
    return self;
}
static inline void merge_flush_func_0020C290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C290 */
