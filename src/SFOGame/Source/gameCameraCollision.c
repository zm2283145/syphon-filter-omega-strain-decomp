/*
 * SFOGame/Source/gameCameraCollision: 15 files, 0020C8E0-0020CC50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020C8E0 */
#pragma push /* merge_units */
#include "types.h"
#pragma optimization_level 1

extern void cSkaSwitchItem_dtor(int, int);

/* Calls cSkaSwitchItem_dtor(b, -1). */
void cAllocator_cSkaSwitchItem_destroy(int a, int b) {
    cSkaSwitchItem_dtor(b, -1);
}
static inline void merge_flush_func_0020C8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C8E0 */

/* merge_units: begin func_0020C910 */
#pragma push /* merge_units */
#include "o1_tree_dtor.h"
#pragma optimization_level 1
/* Deleting destructor for the cSkaSwitchItem vector. */
DEFINE_O1_TREE_DTOR(std_vector_deleter_cSkaSwitchItem_dtor, std_vector_deleter_cSkaSwitchItem_clear, std_vector_deleter_cSkaSwitchItem_data, std_vector_deleter_cSkaSwitchItem_alloc_void, std_vector_deleter_cSkaSwitchItem_cap_void, cAllocator_cSkaSwitchItem_deallocate)
#pragma optimization_level reset
static inline void merge_flush_func_0020C910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C910 */

/* merge_units: begin func_0020C9F0 */
#pragma push /* merge_units */
#pragma optimization_level 1

#if 0 /* merge_units */
extern void opDelete_cSkaSwitchItemP_int_bool_charP_etc(void*, int, int, void*, int);
#endif /* merge_units */
void opDelete_cSkaSwitchItemP_int_bool_charP_etc(); /* merge_units */




/* Calls opDelete_cSkaSwitchItemP_int_bool_charP_etc(obj, 0, 0, ((int*)"allocator.hh"), 100) when obj is set. */
void cAllocator_cSkaSwitchItem_deallocate(void* self, void* obj, void* capacity) {
    if (obj != 0) opDelete_cSkaSwitchItemP_int_bool_charP_etc(obj, 0, 0, ((int*)"allocator.hh"), 100);
}
static inline void merge_flush_func_0020C9F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C9F0 */

/* merge_units: begin func_0020CA30 */
#pragma push /* merge_units */
extern void cTimerDisable_ctor(void* g);
extern void cTimerDisable_dtor(void* g, int flags);
#if 0 /* merge_units */
extern void* cSkaSwitchItem_dtor(void* p, short flags);
#endif /* merge_units */
#define cSkaSwitchItem_dtor(a0, a1) (cSkaSwitchItem_dtor((int)(a0), (a1))) /* merge_units */


extern void cMemMan_Deallocate(void* a, void* b, void* c, int d);
#pragma optimization_level 1
/* Destroys and frees a cSkaSwitchItem with timers disabled. */
void opDelete_cSkaSwitchItemP_int_bool_charP_etc(void* p, void* pool, int destroy, void* file, int line)
{
    int g[1];
    cTimerDisable_ctor(g);
    if (destroy)
        cSkaSwitchItem_dtor(p, -1);
    cMemMan_Deallocate(pool, p, file, line);
    cTimerDisable_dtor(g, -1);
}
#pragma optimization_level reset
#undef cSkaSwitchItem_dtor /* merge_units */
static inline void merge_flush_func_0020CA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020CA30 */

/* merge_units: begin func_0020CAE0 */
#pragma push /* merge_units */
typedef struct ECAE0 { int w[9]; } ECAE0;
typedef struct VCAE0 { int x0; unsigned int count; } VCAE0;
#if 0 /* merge_units */
extern int std_distance_cSkaTransBLENDP_cSkaTransBLENDP(ECAE0* first, ECAE0* last);
#endif /* merge_units */
int std_distance_cSkaTransBLENDP_cSkaTransBLENDP(); /* merge_units */


#if 0 /* merge_units */
extern unsigned int std_vector_imp_cSkaTransBLEND_max_size(VCAE0* v);
#endif /* merge_units */
unsigned int std_vector_imp_cSkaTransBLEND_max_size(void*); /* merge_units */
#define std_vector_imp_cSkaTransBLEND_max_size(a0) (std_vector_imp_cSkaTransBLEND_max_size((void *)(a0))) /* merge_units */

extern void std_msl_error(const char* msg);
extern char D_004A3E70[];
#if 0 /* merge_units */
extern void* std_vector_deleter_cSkaTransBLEND_alloc_void(VCAE0* v);
#endif /* merge_units */
void* std_vector_deleter_cSkaTransBLEND_alloc_void(void*); /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_alloc_void(a0) (std_vector_deleter_cSkaTransBLEND_alloc_void((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern ECAE0* cAllocator_cSkaTransBLEND_allocate(void* alloc, unsigned int n, int hint);
#endif /* merge_units */
void* cAllocator_cSkaTransBLEND_allocate(void*, unsigned int, int); /* merge_units */
#define cAllocator_cSkaTransBLEND_allocate(a0, a1, a2) ((ECAE0 *)cAllocator_cSkaTransBLEND_allocate((a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern ECAE0** std_vector_deleter_cSkaTransBLEND_data_void(VCAE0* v);
#endif /* merge_units */
void* std_vector_deleter_cSkaTransBLEND_data_void(void*); /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_data_void(a0) ((ECAE0 * *)std_vector_deleter_cSkaTransBLEND_data_void((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int* std_vector_deleter_cSkaTransBLEND_cap_void(VCAE0* v);
#endif /* merge_units */
void* std_vector_deleter_cSkaTransBLEND_cap_void(void*); /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_cap_void(a0) ((int *)std_vector_deleter_cSkaTransBLEND_cap_void((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern ECAE0* std_vector_imp_cSkaTransBLEND_begin_void(VCAE0* v);
#endif /* merge_units */
void* std_vector_imp_cSkaTransBLEND_begin_void(void*); /* merge_units */
#define std_vector_imp_cSkaTransBLEND_begin_void(a0) ((ECAE0 *)std_vector_imp_cSkaTransBLEND_begin_void((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cAllocator_cSkaTransBLEND_construct(void* alloc, ECAE0* p, ECAE0* src);
#endif /* merge_units */
void cAllocator_cSkaTransBLEND_construct(void*, void*, void*); /* merge_units */
#define cAllocator_cSkaTransBLEND_construct(a0, a1, a2) (cAllocator_cSkaTransBLEND_construct((a0), (void *)(a1), (void *)(a2))) /* merge_units */

#pragma optimization_level 1
/* Allocates the vector and copy-constructs the range first to last into it. */
void std_vector_imp_cSkaTransBLEND_init(VCAE0* v, ECAE0* first, ECAE0* last)
{
    int x; int* px = &x; /* unused address-taken local: reproduces the retail 16-byte frame slot */
    int n = std_distance_cSkaTransBLENDP_cSkaTransBLENDP(first, last);
    if (v->count > std_vector_imp_cSkaTransBLEND_max_size(v))
        std_msl_error(D_004A3E70);
    if (n != 0) {
        ECAE0* p;
        *std_vector_deleter_cSkaTransBLEND_data_void(v) = cAllocator_cSkaTransBLEND_allocate(std_vector_deleter_cSkaTransBLEND_alloc_void(v), n, 0);
        *std_vector_deleter_cSkaTransBLEND_cap_void(v) = n;
        for (p = std_vector_imp_cSkaTransBLEND_begin_void(v); first != last; first++) {
            cAllocator_cSkaTransBLEND_construct(std_vector_deleter_cSkaTransBLEND_alloc_void(v), p, first);
            p++;
            v->count++;
        }
    }
}
#pragma optimization_level reset
#undef std_vector_imp_cSkaTransBLEND_max_size /* merge_units */
#undef std_vector_deleter_cSkaTransBLEND_alloc_void /* merge_units */
#undef cAllocator_cSkaTransBLEND_allocate /* merge_units */
#undef std_vector_deleter_cSkaTransBLEND_data_void /* merge_units */
#undef std_vector_deleter_cSkaTransBLEND_cap_void /* merge_units */
#undef std_vector_imp_cSkaTransBLEND_begin_void /* merge_units */
#undef cAllocator_cSkaTransBLEND_construct /* merge_units */
static inline void merge_flush_func_0020CAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020CAE0 */

/* merge_units: begin func_0020CC20 */
#pragma push /* merge_units */
#pragma optimization_level 1

/* Empty tag object passed by value. */
typedef struct Tag {
    signed char unused;
} Tag;

#if 0 /* merge_units */
extern int std_distance_cSkaTransBLENDP_cSkaTransBLENDP_randomaccessiteratortag(int, int, Tag);
#endif /* merge_units */
int std_distance_cSkaTransBLENDP_cSkaTransBLENDP_randomaccessiteratortag(); /* merge_units */


/* Forwards to std_distance_cSkaTransBLENDP_cSkaTransBLENDP_randomaccessiteratortag with a default tag. */
int std_distance_cSkaTransBLENDP_cSkaTransBLENDP(int a, int b) {
    Tag tag;
    return std_distance_cSkaTransBLENDP_cSkaTransBLENDP_randomaccessiteratortag(a, b, tag);
}
static inline void merge_flush_func_0020CC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020CC20 */

/* merge_units: begin func_0020CC50 */
#pragma push /* merge_units */
typedef struct E { char d[36]; } E;
#pragma optimization_level 1
/* Returns the number of 36-byte elements between a and b. */
int std_distance_cSkaTransBLENDP_cSkaTransBLENDP_randomaccessiteratortag(E* a, E* b) { return b - a; }
#pragma optimization_level reset
static inline void merge_flush_func_0020CC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020CC50 */

/* merge_units: begin func_0020CC80 */
#pragma push /* merge_units */
typedef struct E_0020CC80 { int w[9]; } E_0020CC80;
typedef struct V { E_0020CC80* data; unsigned int count; unsigned int cap; } V;
extern char D_004A3E90[];
#if 0 /* merge_units */
extern unsigned int std_distance_cSkaTransBLENDP_cSkaTransBLENDP(E_0020CC80* first, E_0020CC80* last);
#endif /* merge_units */
#define std_distance_cSkaTransBLENDP_cSkaTransBLENDP(a0, a1) ((unsigned int)std_distance_cSkaTransBLENDP_cSkaTransBLENDP((int)(a0), (int)(a1))) /* merge_units */

extern unsigned int std_vector_imp_cSkaTransBLEND_capacity(V* v);
extern unsigned int* std_min(unsigned int* a, unsigned int* b);
#if 0 /* merge_units */
extern E_0020CC80* std_vector_imp_cSkaTransBLEND_begin_void(V* v);
#endif /* merge_units */
#define std_vector_imp_cSkaTransBLEND_begin_void(a0) ((E_0020CC80 *)std_vector_imp_cSkaTransBLEND_begin_void((void *)(a0))) /* merge_units */

extern void cSkaTransBLEND_opAssign(E_0020CC80* d, E_0020CC80* s);
extern E_0020CC80* std_vector_imp_cSkaTransBLEND_end_void(V* v);
#if 0 /* merge_units */
extern void* std_vector_deleter_cSkaTransBLEND_alloc_void(V* v);
#endif /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_alloc_void(a0) (std_vector_deleter_cSkaTransBLEND_alloc_void((void *)(a0))) /* merge_units */

extern void cAllocator_cSkaTransBLEND_destroy(void* alloc, E_0020CC80* p);
#if 0 /* merge_units */
extern void cAllocator_cSkaTransBLEND_construct(void* alloc, E_0020CC80* p, E_0020CC80* s);
#endif /* merge_units */
#define cAllocator_cSkaTransBLEND_construct(a0, a1, a2) (cAllocator_cSkaTransBLEND_construct((a0), (void *)(a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern unsigned int std_vector_imp_cSkaTransBLEND_max_size(V* v);
#endif /* merge_units */
#define std_vector_imp_cSkaTransBLEND_max_size(a0) (std_vector_imp_cSkaTransBLEND_max_size((void *)(a0))) /* merge_units */

extern void std_vector_imp_cSkaTransBLEND_clear(V* v);
#if 0 /* merge_units */
extern E_0020CC80** std_vector_deleter_cSkaTransBLEND_data_void(V* v);
#endif /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_data_void(a0) ((E_0020CC80 * *)std_vector_deleter_cSkaTransBLEND_data_void((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern unsigned int* std_vector_deleter_cSkaTransBLEND_cap_void(V* v);
#endif /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_cap_void(a0) ((unsigned int *)std_vector_deleter_cSkaTransBLEND_cap_void((void *)(a0))) /* merge_units */

extern void cAllocator_cSkaTransBLEND_deallocate(void* alloc, E_0020CC80* p, unsigned int n);
#if 0 /* merge_units */
extern E_0020CC80* cAllocator_cSkaTransBLEND_allocate(void* alloc, unsigned int n, int hint);
#endif /* merge_units */
#define cAllocator_cSkaTransBLEND_allocate(a0, a1, a2) ((E_0020CC80 *)cAllocator_cSkaTransBLEND_allocate((a0), (a1), (a2))) /* merge_units */


#pragma push
#pragma optimization_level 1
/* Assigns the range first to last to the vector, reusing or reallocating storage. */
void std_vector_imp_cSkaTransBLEND_do_assign(V* v, E_0020CC80* first, E_0020CC80* last)
{
    unsigned int n;
    E_0020CC80* p;
    E_0020CC80* end;
    n = std_distance_cSkaTransBLENDP_cSkaTransBLENDP(first, last);
    if (n <= std_vector_imp_cSkaTransBLEND_capacity(v)) {
        unsigned int k = *std_min(&n, &v->count);
        p = std_vector_imp_cSkaTransBLEND_begin_void(v);
        end = p + k;
        while (p < end) {
            cSkaTransBLEND_opAssign(p, first);
            p++;
            first++;
        }
        if (n < v->count) {
            end = std_vector_imp_cSkaTransBLEND_end_void(v);
            while (p < end) {
                cAllocator_cSkaTransBLEND_destroy(std_vector_deleter_cSkaTransBLEND_alloc_void(v), p);
                p++;
            }
            v->count = n;
        } else if (v->count < n) {
            while (first != last) {
                cAllocator_cSkaTransBLEND_construct(std_vector_deleter_cSkaTransBLEND_alloc_void(v), p, first);
                first++;
                p++;
                v->count++;
            }
        }
    } else {
        if (n > std_vector_imp_cSkaTransBLEND_max_size(v))
            std_msl_error(D_004A3E90);
        std_vector_imp_cSkaTransBLEND_clear(v);
        if (*std_vector_deleter_cSkaTransBLEND_data_void(v) != 0) {
            cAllocator_cSkaTransBLEND_deallocate(std_vector_deleter_cSkaTransBLEND_alloc_void(v), *std_vector_deleter_cSkaTransBLEND_data_void(v), *std_vector_deleter_cSkaTransBLEND_cap_void(v));
            *std_vector_deleter_cSkaTransBLEND_data_void(v) = 0;
            *std_vector_deleter_cSkaTransBLEND_cap_void(v) = 0;
        }
        *std_vector_deleter_cSkaTransBLEND_data_void(v) = cAllocator_cSkaTransBLEND_allocate(std_vector_deleter_cSkaTransBLEND_alloc_void(v), n, 0);
        *std_vector_deleter_cSkaTransBLEND_cap_void(v) = n;
        p = std_vector_imp_cSkaTransBLEND_begin_void(v);
        while (first != last) {
            cAllocator_cSkaTransBLEND_construct(std_vector_deleter_cSkaTransBLEND_alloc_void(v), p, first);
            first++;
            p++;
            v->count++;
        }
    }
}
#pragma pop
#undef std_distance_cSkaTransBLENDP_cSkaTransBLENDP /* merge_units */
#undef std_vector_imp_cSkaTransBLEND_begin_void /* merge_units */
#undef std_vector_deleter_cSkaTransBLEND_alloc_void /* merge_units */
#undef cAllocator_cSkaTransBLEND_construct /* merge_units */
#undef std_vector_imp_cSkaTransBLEND_max_size /* merge_units */
#undef std_vector_deleter_cSkaTransBLEND_data_void /* merge_units */
#undef std_vector_deleter_cSkaTransBLEND_cap_void /* merge_units */
#undef cAllocator_cSkaTransBLEND_allocate /* merge_units */
static inline void merge_flush_func_0020CC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020CC80 */

/* merge_units: begin func_0020CF90 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Camera_ZoomSweep: sweeps the camera's view volume from its position to its
 * target; on a hit narrows the zoom angle so the hit point stays in view. */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Mtx { V4 r[4]; } Mtx;
typedef struct Res { unsigned char hit; char p1[0x7F]; V4 v80; char p90[0x80]; unsigned char b110; char p111[7]; unsigned char b118; char p119[0xC7]; } Res;
typedef struct Cam { char p0[4]; unsigned char b4; char p5[3]; float zoom; char pC[4]; V4 q; float f20; float f24; char p28[8]; V4 from; V4 to; } Cam;
extern "C" {
extern V4 D_004A3FB0;
extern float D_004A3FC0;
extern float D_004A3FD8;
#if 0 /* merge_units */
void cCollisionProbe_SphereSweptRay_ctor(Res*);
#endif /* merge_units */
void cCollisionProbe_SphereSweptRay_ctor(void*); /* merge_units */
#define cCollisionProbe_SphereSweptRay_ctor(a0) (cCollisionProbe_SphereSweptRay_ctor((void *)(a0))) /* merge_units */


int ColQuery_RequestSweep(Res* r, void* a1, V4* from, V4* to, int t0, Mtx* m, V4* ext, float f12, float f13, float f14, float f15, float f16, float f17);
int ColQuery_ExecuteSweepThunk(Res* r, int a, int b);
float Libc_Atanf(float);
void Camera_ZoomSweep(Cam* self, int unused, void* filter);
}
/* Converts a quaternion to a rotation matrix with VU0. */
static inline void QToM(Mtx* m, V4* q) {
    Mtx* mm = m; V4* qp = q;
    __asm__ volatile(
        "lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x;"
        "vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x;"
        "vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w;"
        "vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w;"
        "vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y;"
        "sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)"
        : : "r"(mm), "r"(qp) : "memory");
}
/* Returns the length of a vector. */
static inline float Length(const V4& v)
{
    float r = 0.0f;
    int t;
    const V4* p = &v;
    asm {
        lqc2 vf1, 0x0(p)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
/* Returns the field of view for a given zoom distance. */
static inline float FovFor(float x) { return 2.0f * Libc_Atanf(1.0f / (x * D_004A3FD8)); }

#pragma opt_common_subs off
/* Sweeps a sphere from the camera toward its target and, on a hit, adjusts the zoom to the hit distance. */
void Camera_ZoomSweep(Cam* self, int unused, void* filter)
{
    Res res;
    Mtx m;
    cCollisionProbe_SphereSweptRay_ctor(&res);
    QToM(&m, &self->q);
    { Mtx* pm = &m; ColQuery_RequestSweep(&res, filter, &self->from, &self->to, 0, pm, &D_004A3FB0, 0.05f, 0.05f, 0.0f, 1.0f, self->zoom, D_004A3FC0); }
    res.b110 = 0;
    res.b118 = 0;
    ColQuery_ExecuteSweepThunk(&res, 0, 0);
    self->b4 = res.hit != 0;
    if (res.hit)
        self->zoom = FovFor(self->f24 + Length(res.v80));
}
#undef cCollisionProbe_SphereSweptRay_ctor /* merge_units */
static inline void merge_flush_func_0020CF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020CF90 */

/* merge_units: begin func_0020D130 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_0020D130;
static inline V_0020D130 Sum(const V_0020D130& a, const V_0020D130& b);
struct V_0020D130 {
    float x, y, z, w;
    V_0020D130() {}
    V_0020D130(float r) { float rr = r; x = rr; y = rr; z = rr; w = 0.0f; }
    V_0020D130(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_0020D130(const V_0020D130& o) { V_0020D130* d = this; const V_0020D130* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    V_0020D130& operator=(const V_0020D130& o) { V_0020D130* d = this; const V_0020D130* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }

    V_0020D130(const V_0020D130& a, float s) { __int128 t = 0; V_0020D130* q = this; const V_0020D130* v = &a;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); }
    V_0020D130 operator*(float s) const { return V_0020D130(*this, s); }
    V_0020D130 operator+(const V_0020D130& b) const { return Sum(*this, b); }
    V_0020D130 operator-() const { V_0020D130 t; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(&t), "r"(this) : "memory"); return t; }
    void Add(const V_0020D130& b) { V_0020D130* d = this; const V_0020D130* s = &b; asm volatile {
 lqc2 vf1, 0x0(d)
 lqc2 vf2, 0x0(s)
 vadd.xyz vf1, vf1, vf2
 sqc2 vf1, 0x0(d)
 } }
    void operator+=(const V_0020D130& b) { const V_0020D130* s = &b; V_0020D130* d = this; asm volatile {
 lqc2 vf1, 0x0(d)
 lqc2 vf2, 0x0(s)
 vadd.xyz vf1, vf1, vf2
 sqc2 vf1, 0x0(d)
 } }
} __attribute__((aligned(16)));
/* Returns the sum of two vectors. */
static inline V_0020D130 Sum(const V_0020D130& a, const V_0020D130& b) { V_0020D130 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory"); return c; }
struct Box { V_0020D130 lo, hi;
    Box() {}
    void Reset() { lo = V_0020D130(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f); hi = V_0020D130(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f); }
    Box(int) { lo.x = 3.4028235e38f; lo.y = 3.4028235e38f; lo.z = 3.4028235e38f; lo.w = 1.0f; hi.x = -3.4028235e38f; hi.y = -3.4028235e38f; hi.z = -3.4028235e38f; hi.w = 1.0f; }
    void Grow(float r) { V_0020D130 pad(r); lo += -pad; hi += pad; }
    void GrowB(float r) { V_0020D130 pad(r); lo.Add(-pad); hi += pad; }
    void Merge(const Box& b) { if (b.lo.x <= b.hi.x) { Extend(b.lo); Extend(b.hi); } }
    void Extend(const V_0020D130& p) { V_0020D130* l = &lo; V_0020D130* h = &hi; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(l), "r"(h), "r"(&p) : "memory"); }
};

struct Sph {
    char pad0[0x20];
    float r;
    char pad24[0xC];
    V_0020D130 c;
    V_0020D130 off;
};
extern "C" {
void Camera_ZoomBounds(Sph* s, Box* out);
}
/* Builds a bounding box around the sphere and its offset position, padded slightly. */
void Camera_ZoomBounds(Sph* s, Box* out)
{
    out->Reset();
    out->Extend(s->c);
    Box b(0);
    V_0020D130 p = s->c + s->off;
    b.Extend(p);
    b.GrowB(s->r);
    out->Merge(b);
    out->Grow(0.25f);
}
static inline void merge_flush_func_0020D130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020D130 */

/* merge_units: begin func_0020D3E0 */
#pragma push /* merge_units */
/* 0020D3E0 Camera_UpdateZoom (lane r01, from c195nm's draft). The FPU register coloring was fixed by reading D_004A3FB4 through an inline getter. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_0020D3E0;
struct Mtx_0020D3E0;
struct V_0020D3E0 {
    float x, y, z, w;
    V_0020D3E0() {}
    V_0020D3E0(const V_0020D3E0& o) { V_0020D3E0* d = this; const V_0020D3E0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    V_0020D3E0& operator=(const V_0020D3E0& o) { V_0020D3E0* d = this; const V_0020D3E0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V_0020D3E0(const V_0020D3E0& a, float s) { __int128 t = 0; V_0020D3E0* q = this; const V_0020D3E0* v = &a;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); }
    V_0020D3E0 operator*(float s) const { V_0020D3E0 r(*this, s); return r; }
    V_0020D3E0(const Mtx_0020D3E0* m);
} __attribute__((aligned(16)));
struct Mtx_0020D3E0 { V_0020D3E0 r0, r1, r2, r3; };
/* Converts a rotation matrix to a quaternion with VU0. */
inline V_0020D3E0::V_0020D3E0(const Mtx_0020D3E0* m) {
    V_0020D3E0* o = this; const Mtx_0020D3E0* mm = m;
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(mm)
        lqc2 vf2, 0x10(mm)
        lqc2 vf3, 0x20(mm)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(o)
        .set reorder
    }
}
struct Cam_0020D3E0 {
    int f0;
    unsigned char b4; char p5[3];
    float fov;
    char pC[4];
    V_0020D3E0 rot;
    float a, b;
    char p28[8];
    V_0020D3E0 pos;
    V_0020D3E0 up;
};
extern "C" {
float Libc_Tanf(float);
extern float D_004A3FD0;
extern float D_004A3FB4;
inline float GetFB4() { return D_004A3FB4; }

void Camera_UpdateZoom(Cam_0020D3E0* c, Mtx_0020D3E0* m, float fov);
}
/* Updates the camera zoom parameters from its matrix and field of view. */
void Camera_UpdateZoom(Cam_0020D3E0* c, Mtx_0020D3E0* m, float fov)
{
    c->b4 = 0;
    c->fov = fov;
    c->rot = V_0020D3E0(m);
    float inv = 1.0f / Libc_Tanf(0.5f * fov);
    float k = inv * D_004A3FD0;
    float a = k / (inv + GetFB4());
    float b = a * GetFB4();
    c->a = a;
    c->b = b;
    float s = k - b;
    V_0020D3E0 up = m->r1;
    c->pos = m->r3;
    c->up = up * s;

}
static inline void merge_flush_func_0020D3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020D3E0 */

/* merge_units: begin func_0020D680 */
#pragma push /* merge_units */
/* Complete pointer-form canonical C ABI. CodeWarrior accepts the address-of-temporary extension; matrix lifetime covers the consuming full expression.
   Plain source: no volatile reads, scheduling barriers, tied asm or inline-asm constants. The only non-plain element is the
   .set noreorder/.set reorder pair inside the VU0 asm of the local cMatrix(const cQuaternion&) constructor (see there). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* 0020D680 CameraCol_Sweep (gameCameraCollision.cc): sweeps each collision sphere of the camera
   (a 1-entry fixed list) first along the collision routine's base path, then towards the requested
   position, and returns the furthest collision-free position. */
struct cVector;
/* Copies a vector. */
static inline void CopyA(cVector* d, const cVector* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
/* Copies a vector. */
static inline void CopyB(cVector* d, const cVector* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
static inline cVector Sum_0020D680(const cVector& a, const cVector& b);
static inline cVector Diff(const cVector& a, const cVector& b);
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    cVector& operator=(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    cVector(const cVector& a, float s) { __int128 t = 0; cVector* q = this; const cVector* v = &a;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); }
    cVector operator*(float s) const { cVector r(*this, s); return r; }
    cVector operator-() const;
} __attribute__((aligned(16)));
/* Adds two vectors with VU0. */
static inline void SumA(cVector* c, const cVector* a, const cVector* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
/* Returns the sum of two vectors. */
static inline cVector Sum_0020D680(const cVector& a, const cVector& b) { cVector c; SumA(&c, &a, &b); return c; }
/* Returns the sum of two vectors. */
static inline cVector SumP(const cVector& a, const cVector& b) { const cVector* pa = &a; cVector c; SumA(&c, pa, &b); return c; }
/* Subtracts two vectors with VU0. */
static inline void DiffA(cVector* c, const cVector* a, const cVector* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
/* Returns the difference of two vectors. */
static inline cVector Diff(const cVector& a, const cVector& b) { cVector c; DiffA(&c, &a, &b); return c; }
/* Returns the difference of two vectors. */
static inline cVector DiffP(const cVector& a, const cVector& b) { const cVector* pa = &a; cVector c; DiffA(&c, pa, &b); return c; }
/* Returns the sum of two vectors. */
static inline cVector operator+(const cVector& a, const cVector& b) { return Sum_0020D680(a, b); }
/* Returns the difference of two vectors. */
static inline cVector operator-(const cVector& a, const cVector& b) { return Diff(a, b); }
/* Returns the sum of two vectors. */
static inline cVector AddP(const cVector& a, const cVector& b) { return SumP(a, b); }
/* Returns the difference of two vectors. */
static inline cVector SubP(const cVector& a, const cVector& b) { return DiffP(a, b); }
/* Negates a vector with VU0. */
static inline void NegA(cVector* t, const cVector* v) { __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(t), "r"(v) : "memory"); }
/* Returns the negated vector. */
static inline cVector Neg(const cVector& v) { cVector t; NegA(&t, &v); return t; }
/* Returns the negated vector. */
inline cVector cVector::operator-() const { return Neg(*this); }
/* Returns the sum of two vectors. */
static inline cVector AddW(const cVector& x, const cVector& y) { return x + y; }
extern "C" signed char D_004E1D88;
/* Returns a vector scaled by s. */
static inline cVector Scale(const cVector& v, float s) { return v * s; } /* guard of cVector::Zero()'s static */
extern "C" cVector D_004E1D90;
/* Returns a lazily initialised zero vector. */
static inline const cVector& ZeroR()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}
/* Returns the zero vector. */
static inline cVector Zero() { return ZeroR(); }
/* Returns the zero vector. */
static inline cVector ZeroW() { return Zero(); }
struct cQuaternion { float x,y,z,w; } __attribute__((aligned(16)));
struct cMatrix {
    float m[4][4];
    /* matrix.icc cMatrix::cMatrix(const cQuaternion&): VU0 quaternion -> rotation matrix. The register-only vector
       maths sits under .set noreorder (as in the VU0 scale helper above); the quaternion load before it and the four
       row stores after it are ordinary reorderable code. That is what retail's schedule of the code following the
       inlined constructor shows: the stores start a fresh scheduling region together with the call's argument setup. */
    cMatrix(const cQuaternion& q) {
        cMatrix* mm = this; const cQuaternion* qp = &q;
        __asm__ volatile(
            "lqc2 $vf1, 0x0(%1); .set noreorder; vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x;"
            "vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x;"
            "vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w;"
            "vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w;"
            "vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y;"
            ".set reorder; sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)"
            : : "r"(mm), "r"(qp) : "memory");
    }
} __attribute__((aligned(16)));
struct cCollisionFace;
template<class T> struct cArray;
typedef cArray<cCollisionFace> CollisionFaceArray;
struct cCollisionProbe_SphereSweptRay;
typedef cCollisionProbe_SphereSweptRay Probe;
struct cCollisionProbe_SphereSweptRay {                      /* cCollisionProbe_SphereSweptRay, 0x1E0 */
    /* No unproved native Reset symbol is declared. */
    unsigned char hit;
    char pad1[0x7F];
    cVector spherePath;                   /* 0x80 */
    char pad90[0x60];
    cVector sphereStartPos;               /* 0xF0 */
    char pad100[0x10];
    unsigned char b110; char pad111[7];
    unsigned char b118; char pad119[0xC7];
};
struct Sphere {                     /* one swept sphere, 0x40 */
    float radius;
    cVector offset;
    bool useOffset;
    bool useTransform;
    cVector scale;
    Sphere(float r = 0.0f, cVector o = ZeroR()) : radius(r), offset(o), useOffset(false), useTransform(false), scale(1.0f, 1.0f, 1.0f, 0.0f) {}
    Sphere(float r, cVector o, bool uo, bool ut, cVector s) : radius(r), offset(o), useOffset(uo), useTransform(ut), scale(s) {}
};
struct SphereList {
    unsigned int count;
    Sphere items[1];
    SphereList() : count(0) {}
    void Add(Sphere s) { if (count < 1) { items[count] = s; count++; } }
};
struct CameraCol {
    char pad0[4];
    CollisionFaceArray* collection;    /* 0x04 */
    char pad8[8];
    cVector ext;              /* 0x10 */
    cQuaternion rot;              /* 0x20 */
    char pad30[0x10];
    cVector v40;              /* 0x40 */
    cVector v50;              /* 0x50 */
    unsigned char hit;  /* 0x60 */
    char pad61[0xF];
    cVector result;           /* 0x70 */
    char pad80[0x30];
    cVector vB0;              /* 0xB0 */
};
extern "C" {
extern float D_004A3F60;
extern cVector D_004A3F70;
extern float D_004A3F88;
#if 0 /* merge_units */
void cCollisionProbe_SphereSweptRay_ctor(Probe* p);
#endif /* merge_units */
#define cCollisionProbe_SphereSweptRay_ctor(a0) (cCollisionProbe_SphereSweptRay_ctor((void *)(a0))) /* merge_units */


void ColQuery_InitTransformedThunk(Probe*, const CollisionFaceArray*, float,float,float,float,float, const cVector*, const cVector*, unsigned char, const cMatrix*, const cVector*);
void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(Probe* self, CollisionFaceArray* faceList, float r, float c1, float c2,
    float d1, float d2, const cVector& start, const cVector& path, unsigned char acc);
int ColQuery_ExecuteThunk(Probe* p, int a, int b);
const cVector& CameraCol_Sweep(CameraCol* self, const cVector& target);
}
/* Sweeps the camera's collision spheres toward the target in two passes and returns the collision-free position. */
const cVector& CameraCol_Sweep(CameraCol* self, const cVector& target)
{
    self->hit = 0;
    self->result = target;
    SphereList list;
    list.Add(Sphere(D_004A3F60, Scale(self->ext, D_004A3F88), false, true, D_004A3F70));
    cVector a = self->ext * D_004A3F60;
    cVector b = self->vB0 * D_004A3F60;
    cVector c = self->v50 + b;
    Probe probe;
    cCollisionProbe_SphereSweptRay_ctor(&probe);
    for (unsigned int i = 0; i < list.count; i++) {
        Sphere& e = list.items[i];
        cVector off = e.useOffset ? AddP(-a, e.offset) : ZeroW();
        cVector start = AddP(-a, e.offset);
        cVector from = AddP(self->v40 + off, b);
        cVector to = c + start;
        cVector dir = to - from;
        if (e.useTransform)
            ColQuery_InitTransformedThunk(&probe, self->collection, e.radius, 0.05f, 0.05f, 0.0f, e.radius, &from, &dir, 0, &cMatrix(self->rot), &e.scale);
        else
            cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(&probe, self->collection, e.radius, 0.05f, 0.05f, 0.0f, e.radius, from, dir, 0);
        probe.b110 = 0;
        probe.b118 = 0;
        ColQuery_ExecuteThunk(&probe, 0, 0);
        if (probe.hit) {
            self->hit = 1;
            c = SubP(probe.sphereStartPos + probe.spherePath, start);
        }
    }
    Probe probe2;
    cCollisionProbe_SphereSweptRay_ctor(&probe2);
    for (unsigned int j = 0; j < list.count; j++) {
        Sphere& e = list.items[j];
        cVector p = AddP(-a, e.offset);
        cVector from = c + p;
        cVector to = self->result + e.offset;
        cVector dir = to - from;
        if (e.useTransform)
            ColQuery_InitTransformedThunk(&probe2, self->collection, e.radius, 0.05f, 0.05f, 0.0f, e.radius, &from, &dir, 0, &cMatrix(self->rot), &e.scale);
        else
            cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(&probe2, self->collection, e.radius, 0.05f, 0.05f, 0.0f, e.radius, from, dir, 0);
        probe2.b110 = 0;
        probe2.b118 = 0;
        ColQuery_ExecuteThunk(&probe2, 0, 0);
        if (probe2.hit) {
            self->hit = 1;
            self->result = SubP(probe2.sphereStartPos + probe2.spherePath, e.offset);
        }
    }
    return self->result;
}
#undef cCollisionProbe_SphereSweptRay_ctor /* merge_units */
static inline void merge_flush_func_0020D680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020D680 */

/* merge_units: begin func_0020DEE0 */
#pragma push /* merge_units */
#include "vc_copy.h"
#pragma opt_propagation off
#pragma opt_common_subs off

typedef struct CameraCol_0020DEE0 {
    char pad00[0x4];
    int collection;          /* +0x04 */
    char pad08[0x88];
    unsigned char flag90;    /* +0x90 */
    char pad91[0xF];
    V4 targetA0;             /* +0xA0 */
    V4 curB0;                /* +0xB0 */
} CameraCol_0020DEE0;

/* Linearly interpolates between two vectors. */
static inline V4 CameraCol_Lerp(V4* b, V4* c, float s)
{
    V4 l0;
    V4* q1 = &l0; V4* bb = b; V4* cc = c;
    int rv1;
    asm {
        lqc2 vf1, 0x0(bb)
        lqc2 vf2, 0x0(cc)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        sqc2 vf4, 0x0(q1)
    }
    return l0;
}

/* Sets the collision collection and blends the current value toward its target. */
void CameraCol_SetCollection(CameraCol_0020DEE0* c, int unused, int collection, float t)
{
    float a = 1.5001501f;
    float b = 0.30003002f;
    float k;
    V4 tmp;
    c->collection = collection;
    if (c->flag90)
        k = a;
    else
    {
        k = b;
        asm { .set reorder } /* empty scheduling barrier: keeps retail's unfilled branch nops */
    }
    tmp = CameraCol_Lerp(&c->curB0, &c->targetA0, t * k);
    VCopyFF(&c->curB0, &tmp);
}
static inline void merge_flush_func_0020DEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020DEE0 */

/* merge_units: begin func_0020DF80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_0020DF80;
static inline V_0020DF80 Sum_0020DF80(const V_0020DF80& a, const V_0020DF80& b);
struct V_0020DF80 {
    float x, y, z, w;
    V_0020DF80() {}
    V_0020DF80(const float& r, float m) { float mm = m; x = r + mm; y = r + mm; z = r + mm; w = 0.0f; }
    V_0020DF80(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_0020DF80(const V_0020DF80& o) { V_0020DF80* d = this; const V_0020DF80* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    V_0020DF80& operator=(const V_0020DF80& o) { V_0020DF80* d = this; const V_0020DF80* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }

    V_0020DF80(const V_0020DF80& a, float s) { __int128 t = 0; V_0020DF80* q = this; const V_0020DF80* v = &a;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); }
    V_0020DF80 operator*(float s) const { return V_0020DF80(*this, s); }
    V_0020DF80 operator+(const V_0020DF80& b) const { return Sum_0020DF80(*this, b); }
    V_0020DF80 operator-() const { V_0020DF80 t; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(&t), "r"(this) : "memory"); return t; }
    void operator+=(const V_0020DF80& b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&b), "r"(this) : "memory"); }
} __attribute__((aligned(16)));
/* Returns the sum of two vectors. */
static inline V_0020DF80 Sum_0020DF80(const V_0020DF80& a, const V_0020DF80& b) { V_0020DF80 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory"); return c; }
struct Box_0020DF80 { V_0020DF80 lo, hi;
    void Extend(const V_0020DF80& p) { V_0020DF80* l = &lo; V_0020DF80* h = &hi; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(l), "r"(h), "r"(&p) : "memory"); }
};
#if 0 /* merge_units */
extern "C" void* std_vector_deleter_cVector_data(void* self);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cVector_data(char* self); /* merge_units */
#define std_vector_deleter_cVector_data(a0) (std_vector_deleter_cVector_data((char *)(a0))) /* merge_units */



struct It { V_0020DF80* p; It() {} It(const It& o) { p = o.p; } };
static inline bool operator==(const It& a, const It& b) { V_0020DF80* y = b.p; V_0020DF80* x = a.p; return x == y; }
static inline bool operator!=(const It& a, const It& b) { return !(a == b); }
struct VecList {
    int f0; int n; V_0020DF80* data;
    It begin() { It t; t.p = *(V_0020DF80**)std_vector_deleter_cVector_data(this); return t; }
    It end() { It t; t.p = *(V_0020DF80**)std_vector_deleter_cVector_data(this) + n; return t; }
};
struct CameraCol_0020DF80 {
    char pad0[0x10];
    V_0020DF80 ext;
    char pad20[0x10];
    VecList pts;
    char pad3C[4];
    V_0020DF80 a;
    V_0020DF80 b;
};
/* Pads a bounding box by pad on every side. */
static inline void Grow(Box_0020DF80* out, const V_0020DF80& pad) { out->lo += -pad; out->hi += pad; }
extern "C" {
void cGameCameraCollisionRoutine_ConstructTestObjectForFirstPassCull(CameraCol_0020DF80* c, Box_0020DF80* out);
}
/* Builds the bounding box of the camera's test points for the first culling pass. */
void cGameCameraCollisionRoutine_ConstructTestObjectForFirstPassCull(CameraCol_0020DF80* c, Box_0020DF80* out)
{
    V_0020DF80 off; off = V_0020DF80(c->ext, D_004A3F60);
    out->lo = V_0020DF80(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
    out->hi = V_0020DF80(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    for (It it = c->pts.begin(), e = c->pts.end(); it != e; it.p++) {
        V_0020DF80 p = *it.p + off;
        out->Extend(p);
    }
    out->Extend(c->a);
    out->Extend(c->b);
    Grow(out, V_0020DF80(D_004A3F60, 0.25f));
}
#undef std_vector_deleter_cVector_data /* merge_units */
static inline void merge_flush_func_0020DF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020DF80 */

/* merge_units: begin func_0020E210 */
#pragma push /* merge_units */
/* Returns the vector's data member. */
void* std_vector_deleter_cVector_data(char* self) {
    return self + 8;
}
static inline void merge_flush_func_0020E210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E210 */
