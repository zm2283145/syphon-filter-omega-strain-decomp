/*
 * main/interface_model: 2 files, 003F2970-003F29B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003F2970 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_43(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_003F2970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2970 */

/* merge_units: begin std_vector_cKeyframe_float_reserve */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct E_3F29B0 { float x, y; E_3F29B0(const E_3F29B0& o) { x = o.x; y = o.y; } };
struct Vec_3F29B0 { unsigned int cap; unsigned int count; E_3F29B0* data; };
typedef struct Err_3F29B0 { char pad[0xC]; void* stream; } Err_3F29B0;
extern "C" {
extern Err_3F29B0* D_00489738;
extern char D_004BE100[];
extern char D_004BE140[];
extern char D_004BE170[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void Libc_Abort(void);
void Libc_Fprintf(void* s, char* msg);
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_43(Vec_3F29B0* a, Vec_3F29B0* b);
#endif /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_43(a0, a1) (std_swap_vectordeleterR_vectordeleterR_43((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */

void std_vector_deleter_cKeyframe_float_clear(Vec_3F29B0* a);
}

static inline E_3F29B0* Alloc_3F29B0(unsigned int n) { AllocGuard g; return (E_3F29B0*)cMemMan_Allocate(0, n * sizeof(E_3F29B0), D_004BE170, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_cKeyframe_float_reserve(Vec_3F29B0* v0, unsigned int n0)
{
    Vec_3F29B0* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0xC00000) {
            Libc_Fprintf(D_00489738->stream, D_004BE100);
            Libc_Abort();
        }
        {
            E_3F29B0* d; E_3F29B0* s; E_3F29B0* e; Vec_3F29B0 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3F29B0(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3F29B0(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_43(&tmp, v);
            std_vector_deleter_cKeyframe_float_clear(&tmp);
            {
                E_3F29B0* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE140, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */
static inline void merge_flush_func_003F29B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cKeyframe_float_reserve */
