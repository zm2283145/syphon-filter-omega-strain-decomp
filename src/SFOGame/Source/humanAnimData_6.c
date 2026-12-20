/*
 * SFOGame/Source/humanAnimData: 14 files, 00209D70-0020A050
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00209D70 */
#pragma push /* merge_units */
#include "types.h"
extern void cTimerDisable_ctor(void* g);
extern void cTimerDisable_dtor(void* g, int flags);
extern void cSkaBlendSequenceItem_dtor(void* p, int flags);
extern void cMemMan_Deallocate(void* a, void* b, void* c, int d);
#pragma optimization_level 1
void opDelete_cSkaBlendSequenceItemP_int_bool_charP_etc(void* p, void* pool, int destroy, void* file, int line)
{
    int g[1];
    cTimerDisable_ctor(g);
    if (destroy)
        cSkaBlendSequenceItem_dtor(p, -1);
    cMemMan_Deallocate(pool, p, file, line);
    cTimerDisable_dtor(g, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_00209D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209D70 */

/* merge_units: begin func_00209E20 */
#pragma push /* merge_units */
/* Built at a lower optimization level (keeps a real call and frame). */
#pragma optimization_level 2

extern void cSkaBlendSequenceItem_dtor(void* obj, int value);

/* Calls cSkaBlendSequenceItem_dtor(obj, -1). */
void cAllocator_cSkaBlendSequenceItem_destroy(void* self, void* obj)
{
    cSkaBlendSequenceItem_dtor(obj, -1);
}
static inline void merge_flush_func_00209E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209E20 */

/* merge_units: begin func_00209E50 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cPointer_cSkaNode_opAssign(void* dst, void* src);
#endif /* merge_units */
Word * cPointer_cSkaNode_opAssign(); /* merge_units */

#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_opAssign(void* dst, void* src);
#endif /* merge_units */
struct FloatPair; struct FloatPair * cSkaBlendSequenceExtents_opAssign(); /* merge_units */


/* Copy-assigns the two members (+0 and +4). */
#pragma optimization_level 1
void* cSkaBlendSequenceItem_opAssign(char* self, char* other)
{
    cPointer_cSkaNode_opAssign(self, other);
    cSkaBlendSequenceExtents_opAssign(self + 4, other + 4);
    return self;
}
#pragma optimization_level reset
static inline void merge_flush_func_00209E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209E50 */

/* merge_units: begin func_00209EB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

FloatPair* cSkaBlendSequenceExtents_opAssign(FloatPair* dst, FloatPair* src) {
    dst->a = src->a;
    dst->b = src->b;
    return dst;
}

Word* cPointer_cSkaNode_opAssign(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00209EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209EB0 */

/* merge_units: begin func_00209EE0 */
#pragma push /* merge_units */
#pragma optimization_level 1
/* Returns the pointer to the smaller unsigned value. */
unsigned int* std_min(unsigned int* a, unsigned int* b) { return (*b < *a) ? b : a; }
#pragma optimization_level reset
static inline void merge_flush_func_00209EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209EE0 */

/* merge_units: begin func_00209F00 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

#if 0 /* merge_units */
extern int* std_vector_deleter_cSkaBlendSequenceItem_cap_void_2(void* obj);
#endif /* merge_units */
int * std_vector_deleter_cSkaBlendSequenceItem_cap_void_2(); /* merge_units */


/* Returns the int pointed to by std_vector_deleter_cSkaBlendSequenceItem_cap_void_2's result. */
int std_vector_imp_cSkaBlendSequenceItem_capacity(void* obj) {
    return *std_vector_deleter_cSkaBlendSequenceItem_cap_void_2(obj);
}

#pragma pop
static inline void merge_flush_func_00209F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209F00 */

/* merge_units: begin func_00209F30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void_2(void);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void_2(void* p); /* merge_units */

#pragma optimization_level 1
/* Forwards to details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void_2. */
int* std_vector_deleter_cSkaBlendSequenceItem_cap_void_2(void) { extern void details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void_2(void); /* merge_units */ details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void_2(); }
#pragma optimization_level reset
static inline void merge_flush_func_00209F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209F30 */

/* merge_units: begin func_00209F50 */
#pragma push /* merge_units */
#include "identity_return.h"

/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void_2)
#pragma optimization_level reset
static inline void merge_flush_func_00209F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209F50 */

/* merge_units: begin func_00209F60 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_rep_s_2_first_void_2(void* self) {
    return self;
}
static inline void merge_flush_func_00209F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209F60 */

/* merge_units: begin func_00209F70 */
#pragma push /* merge_units */
#pragma optimization_level 1

#if 0 /* merge_units */
extern void cTimerDisable_ctor(int*);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMemMan_Deallocate(int, int, int, int);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cTimerDisable_dtor(int*, int);
#endif /* merge_units */


/* Runs cMemMan_Deallocate(b, a, d, e) inside a scoped guard object. */
void opDelete_charP_int_bool_charP_etc(int a, int b, int c, int d, int e) { extern void cTimerDisable_ctor(int*); extern void cMemMan_Deallocate(int, int, int, int); extern void cTimerDisable_dtor(int*, int); /* merge_units */
    int guard;
    cTimerDisable_ctor(&guard);
    cMemMan_Deallocate(b, a, d, e);
    cTimerDisable_dtor(&guard, -1);
}
static inline void merge_flush_func_00209F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209F70 */

/* merge_units: begin func_00209FF0 */
#pragma push /* merge_units */
#pragma optimization_level 1

#if 0 /* merge_units */
extern void details_compressed_pair_imp_rep_s_2_second(void);
#endif /* merge_units */
void* details_compressed_pair_imp_rep_s_2_second(void* p); /* merge_units */


/* Wrapper: calls details_compressed_pair_imp_rep_s_2_second. */
void std_basic_string_char_char_traits_char_alloc(void)
{ extern void details_compressed_pair_imp_rep_s_2_second(void); /* merge_units */
    details_compressed_pair_imp_rep_s_2_second();
}
static inline void merge_flush_func_00209FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209FF0 */

/* merge_units: begin func_0020A010 */
#pragma push /* merge_units */
/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_rep_s_2_second)
#pragma optimization_level reset
static inline void merge_flush_func_0020A010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A010 */

/* merge_units: begin func_0020A020 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

typedef struct PackedWord {
    unsigned int flag : 1;
    unsigned int value : 31;
} PackedWord;

extern PackedWord* details_compressed_pair_imp_rep_s_2_first_void(void* obj);

/* Returns the 31-bit value field of details_compressed_pair_imp_rep_s_2_first_void's result. */
unsigned int std_basic_string_char_char_traits_char_long_cap(void* obj) {
    return details_compressed_pair_imp_rep_s_2_first_void(obj)->value;
}

#pragma pop
static inline void merge_flush_func_0020A020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A020 */

/* merge_units: begin func_0020A050 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char* details_compressed_pair_imp_rep_s_2_first_void_2(void*);
#endif /* merge_units */


char* std_basic_string_char_char_traits_char_long_pointer(void* self) { extern char* details_compressed_pair_imp_rep_s_2_first_void_2(void*); /* merge_units */
    return details_compressed_pair_imp_rep_s_2_first_void_2(self) + 8;
}

void* cAllocator_char_ctor(void* self) {
    return self;
}
static inline void merge_flush_func_0020A050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A050 */
