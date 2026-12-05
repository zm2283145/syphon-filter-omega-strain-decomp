/*
 * main/interface_model: 5 files, 003F38C0-003F3B20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003F38C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_45(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_003F38C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F38C0 */

/* merge_units: begin std_vector_cKeyframe_tRGB_reserve */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct E_3F3900 { float x, y, z, w; E_3F3900(const E_3F3900& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct Vec_3F3900 { unsigned int cap; unsigned int count; E_3F3900* data; };
typedef struct Err_3F3900 { char pad[0xC]; void* stream; } Err_3F3900;
extern "C" {
extern Err_3F3900* D_00489738;
extern char D_004BE100[];
extern char D_004BE120[];
extern char D_004BE150[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void Libc_Abort(void);
void Libc_Fprintf(void* s, char* msg);
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_45(Vec_3F3900* a, Vec_3F3900* b);
#endif /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_45(a0, a1) (std_swap_vectordeleterR_vectordeleterR_45((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */

#if 0 /* merge_units */
void std_vector_deleter_cKeyframe_tRGB_clear(Vec_3F3900* a);
#endif /* merge_units */
struct DestroyVector; /* merge_units */
void std_vector_deleter_cKeyframe_tRGB_clear(DestroyVector* self); /* merge_units */
#define std_vector_deleter_cKeyframe_tRGB_clear(a0) (std_vector_deleter_cKeyframe_tRGB_clear((DestroyVector *)(a0))) /* merge_units */

}

static inline E_3F3900* Alloc_3F3900(unsigned int n) { AllocGuard g; return (E_3F3900*)cMemMan_Allocate(0, n * sizeof(E_3F3900), D_004BE150, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_cKeyframe_tRGB_reserve(Vec_3F3900* v0, unsigned int n0)
{
    Vec_3F3900* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x600000) {
            Libc_Fprintf(D_00489738->stream, D_004BE100);
            Libc_Abort();
        }
        {
            E_3F3900* d; E_3F3900* s; E_3F3900* e; Vec_3F3900 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3F3900(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3F3900(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_45(&tmp, v);
            std_vector_deleter_cKeyframe_tRGB_clear(&tmp);
            {
                E_3F3900* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE120, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef std_swap_vectordeleterR_vectordeleterR_45 /* merge_units */
#undef std_vector_deleter_cKeyframe_tRGB_clear /* merge_units */
static inline void merge_flush_func_003F3900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cKeyframe_tRGB_reserve */

/* merge_units: begin std_vector_deleter_cKeyframe_float_dtor */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_destroy_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cKeyframe_float_dtor, std_vector_deleter_cKeyframe_float_clear, D_004BE140)
static inline void merge_flush_func_003F3B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cKeyframe_float_dtor */

/* merge_units: begin std_vector_deleter_cKeyframe_cXyz_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cKeyframe_cXyz_dtor, std_vector_deleter_cKeyframe_cXyz_clear, D_004BE130)
static inline void merge_flush_func_003F3C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cKeyframe_cXyz_dtor */

/* merge_units: begin std_vector_deleter_cKeyframe_tRGB_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cKeyframe_tRGB_dtor, std_vector_deleter_cKeyframe_tRGB_clear, D_004BE120)
static inline void merge_flush_func_003F3D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cKeyframe_tRGB_dtor */
