/*
 * SFOGame/Source/humanAnimData: 8 files, 00209920-00209A20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00209920 */
#pragma push /* merge_units */
#include "types.h"

#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void_2(void* self);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void_2(void* p); /* merge_units */


#pragma optimization_level 1
/* Forwards to details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void_2 (unit built at -O1: no tail call). */
void* std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2(void* self)
{ extern void details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void_2(void* self); /* merge_units */
    details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void_2(self);
}
#pragma optimization_level reset
static inline void merge_flush_func_00209920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209920 */

/* merge_units: begin func_00209940 */
#pragma push /* merge_units */
#include "identity_return.h"

/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void_2)
#pragma optimization_level reset
static inline void merge_flush_func_00209940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209940 */

/* merge_units: begin func_00209950 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern Unk489738* _impure_ptr;
extern void Libc_Abort(void);
extern void Libc_Fprintf(int, int, int, int, int, int, int, int, float, float, float, float, float, float, float, float);

void std_msl_error(int a0, int a1, int a2, int a3, int t0, int t1, int t2, int t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19) {
    Libc_Fprintf(_impure_ptr->unk0C, a0, a2, a3, t0, t1, t2, t3, f12, f13, f14, f15, f16, f17, f18, f19);
    Libc_Abort();
}
static inline void merge_flush_func_00209950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209950 */

/* merge_units: begin func_00209980 */
#pragma push /* merge_units */
#pragma optimization_level 1

extern int std_vector_deleter_cSkaBlendSequenceItem_alloc_void(void);
#if 0 /* merge_units */
extern void cAllocator_cSkaBlendSequenceItem_max_size(int);
#endif /* merge_units */
int cAllocator_cSkaBlendSequenceItem_max_size(); /* merge_units */


/* Passes the result of std_vector_deleter_cSkaBlendSequenceItem_alloc_void to cAllocator_cSkaBlendSequenceItem_max_size. */
unsigned int std_vector_imp_cSkaBlendSequenceItem_max_size(void) {
    cAllocator_cSkaBlendSequenceItem_max_size(std_vector_deleter_cSkaBlendSequenceItem_alloc_void());
}
static inline void merge_flush_func_00209980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209980 */

/* merge_units: begin func_002099B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#pragma push
#pragma optimization_level 1
int cAllocator_cSkaBlendSequenceItem_max_size(void) {
    return 0x800000;
}
#pragma pop
static inline void merge_flush_func_002099B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002099B0 */

/* merge_units: begin func_002099C0 */
#pragma push /* merge_units */
typedef struct Tag002099C0 { char c; } Tag002099C0;
#if 0 /* merge_units */
extern int std_distance_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP_randomaccessiteratortag(void* a, void* b, Tag002099C0 tag);
#endif /* merge_units */
int std_distance_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP_randomaccessiteratortag(); /* merge_units */

#pragma optimization_level 1
int std_distance_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP(void* a, void* b)
{
    Tag002099C0 tag;
    return std_distance_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP_randomaccessiteratortag(a, b, tag);
}
#pragma optimization_level reset
static inline void merge_flush_func_002099C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002099C0 */

/* merge_units: begin func_002099F0 */
#pragma push /* merge_units */
typedef struct E12 { int w[3]; } E12;
#pragma optimization_level 1
int std_distance_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP_randomaccessiteratortag(E12* a, E12* b)
{
    return b - a;
}
#pragma optimization_level reset
static inline void merge_flush_func_002099F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002099F0 */

/* merge_units: begin func_00209A20 */
#pragma push /* merge_units */
typedef struct E { int w[3]; } E;
typedef struct V { E* data; unsigned int count; unsigned int cap; } V;
extern char D_004A3E90[];
#if 0 /* merge_units */
extern unsigned int std_distance_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP(E* first, E* last);
#endif /* merge_units */

extern unsigned int std_vector_imp_cSkaBlendSequenceItem_capacity(V* v);
extern unsigned int* std_min(unsigned int* a, unsigned int* b);
extern E* std_vector_imp_cSkaBlendSequenceItem_begin_void_2(V* v);
extern void cSkaBlendSequenceItem_opAssign(E* d, E* s);
extern E* std_vector_imp_cSkaBlendSequenceItem_end_void(V* v);
#if 0 /* merge_units */
extern void* std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2(V* v);
#endif /* merge_units */

extern void cAllocator_cSkaBlendSequenceItem_destroy(void* alloc, E* p);
extern void cAllocator_cSkaBlendSequenceItem_construct(void* alloc, E* p, E* s);
#if 0 /* merge_units */
extern unsigned int std_vector_imp_cSkaBlendSequenceItem_max_size(V* v);
#endif /* merge_units */

#if 0 /* merge_units */
extern void std_msl_error(const char* msg);
#endif /* merge_units */

extern void std_vector_imp_cSkaBlendSequenceItem_clear(V* v);
extern E** std_vector_deleter_cSkaBlendSequenceItem_data_void(V* v);
extern unsigned int* std_vector_deleter_cSkaBlendSequenceItem_cap_void(V* v);
extern void cAllocator_cSkaBlendSequenceItem_deallocate(void* alloc, E* p, unsigned int n);
extern E* cAllocator_cSkaBlendSequenceItem_allocate(void* alloc, unsigned int n, int hint);

#pragma push
#pragma optimization_level 1
void std_vector_imp_cSkaBlendSequenceItem_do_assign(V* v, E* first, E* last)
{ extern unsigned int std_distance_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP(E* first, E* last); extern void* std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2(V* v); extern unsigned int std_vector_imp_cSkaBlendSequenceItem_max_size(V* v); extern void std_msl_error(const char* msg); /* merge_units */
    unsigned int n;
    E* p;
    E* end;
    n = std_distance_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP(first, last);
    if (n <= std_vector_imp_cSkaBlendSequenceItem_capacity(v)) {
        unsigned int k = *std_min(&n, &v->count);
        p = std_vector_imp_cSkaBlendSequenceItem_begin_void_2(v);
        end = p + k;
        while (p < end) {
            cSkaBlendSequenceItem_opAssign(p, first);
            p++;
            first++;
        }
        if (n < v->count) {
            end = std_vector_imp_cSkaBlendSequenceItem_end_void(v);
            while (p < end) {
                cAllocator_cSkaBlendSequenceItem_destroy(std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2(v), p);
                p++;
            }
            v->count = n;
        } else if (v->count < n) {
            while (first != last) {
                cAllocator_cSkaBlendSequenceItem_construct(std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2(v), p, first);
                first++;
                p++;
                v->count++;
            }
        }
    } else {
        if (n > std_vector_imp_cSkaBlendSequenceItem_max_size(v))
            std_msl_error(D_004A3E90);
        std_vector_imp_cSkaBlendSequenceItem_clear(v);
        if (*std_vector_deleter_cSkaBlendSequenceItem_data_void(v) != 0) {
            cAllocator_cSkaBlendSequenceItem_deallocate(std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2(v), *std_vector_deleter_cSkaBlendSequenceItem_data_void(v), *std_vector_deleter_cSkaBlendSequenceItem_cap_void(v));
            *std_vector_deleter_cSkaBlendSequenceItem_data_void(v) = 0;
            *std_vector_deleter_cSkaBlendSequenceItem_cap_void(v) = 0;
        }
        *std_vector_deleter_cSkaBlendSequenceItem_data_void(v) = cAllocator_cSkaBlendSequenceItem_allocate(std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2(v), n, 0);
        *std_vector_deleter_cSkaBlendSequenceItem_cap_void(v) = n;
        p = std_vector_imp_cSkaBlendSequenceItem_begin_void_2(v);
        while (first != last) {
            cAllocator_cSkaBlendSequenceItem_construct(std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2(v), p, first);
            first++;
            p++;
            v->count++;
        }
    }
}
#pragma pop
static inline void merge_flush_func_00209A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209A20 */
