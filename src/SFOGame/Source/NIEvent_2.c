/*
 * main/NIEvent: 10 files, 00240480-00241A50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00240480 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004A7178[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_VisKey_dtor, std_vector_deleter_VisKey_clear, D_004A7178)
static inline void merge_flush_func_00240480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240480 */

/* merge_units: begin func_00240570 */
#pragma push /* merge_units */
/* vector<{float x,y,z,w}>::erase(first, last); template clone built with CW 3.0 b50. */
typedef struct E { float x, y, z, w; } E;
typedef struct Vec { int cap; int count; E* data; } Vec;
E* std_vector_imp_FloatKey_erase(Vec* v, E* first, E* last)
{
    E* end;
    E* s;
    E* d;
    if (first == last)
        return first;
    end = v->data + v->count;
    if (end - last != 0) {
        d = first;
        s = last;
        while (s < end) {
            d->x = s->x;
            d->y = s->y;
            d->z = s->z;
            d->w = s->w;
            s++;
            d++;
        }
    }
    v->count -= last - first;
    return first;
}
static inline void merge_flush_func_00240570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240570 */

/* merge_units: begin func_00240760 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_cse.h"
#define VIFC_ASSIGN(d, s) ((d)->x = (s)->x, (d)->y = (s)->y, (d)->z = (s)->z, (d)->w = (s)->w)
struct E16_00240760 { int a[4]; };
#define VIFC_COPY(d, s) (*(E16_00240760*)(d) = *(const E16_00240760*)(s))
struct E_00240760 { float x, y, z, w; };
static char D_004A7168[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_FloatKey_insert, E_00240760, 0x600000, 0x300000, D_004A6FE0, D_004A7168, 0x5C, std_swap_vectordeleterR_vectordeleterR_19, extern char D_004A7198[];, *tcount = 0; { E_00240760* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004A7198, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00240760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240760 */

/* merge_units: begin func_00240CA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Swaps the contents of two vectors. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00240CA0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_19(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_19 mu_func_00240CA0::std_swap_vectordeleterR_vectordeleterR_19 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_19 /* merge_units */
static inline void merge_flush_func_00240CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240CA0 */

/* merge_units: begin func_00240CE0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Q_240CE0 {
    int a[4];
    Q_240CE0& operator=(const Q_240CE0& o)
    {
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
struct E_00240CE0 {
    float f;
    Q_240CE0 a, b, c;
    E_00240CE0& operator=(const E_00240CE0& o)
    {
        E_00240CE0* t = this;
        t->f = o.f; t->a = o.a; t->b = o.b; t->c = o.c;
        return *this;
    }
};
struct V_00240CE0 { unsigned int cap; unsigned int count; E_00240CE0* data; };
extern "C" E_00240CE0* std_vector_imp_VectorKey_erase(V_00240CE0* self, E_00240CE0* first, E_00240CE0* last)
{
    if (first == last)
        return first;
    E_00240CE0* end = self->data + self->count;
    int tailCount = end - last;
    if (tailCount) {
        E_00240CE0* s;
        E_00240CE0* d;
        d = first;
        s = last;
        while (s < end) {
            *d = *s;
            ++d;
            ++s;
        }
    }
    E_00240CE0* tail = first + tailCount;
    while (tail < end) {
        ++tail;
    }
    self->count -= last - first;
    return first;
}
static inline void merge_flush_func_00240CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240CE0 */

/* merge_units: begin func_00240DE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
struct Q_240DE0 {
    int a[4];
    Q_240DE0& operator=(const Q_240DE0& o)
    {
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
struct E_00240DE0 {
    float f;
    Q_240DE0 a, b, c;
    E_00240DE0& operator=(const E_00240DE0& o)
    {
        E_00240DE0* t = this;
        t->f = o.f; t->a = o.a; t->b = o.b; t->c = o.c;
        return *this;
    }
};
struct V_00240DE0 { unsigned int cap; unsigned int count; E_00240DE0* data; };
static inline void Construct_240DE0(E_00240DE0* p, const E_00240DE0* src)
{
    if (p)
        *p = *src;
}
extern "C" {
extern char D_004A6FE0[];
extern char D_004A7158[];
extern char D_004A7188[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_20(V_00240DE0* a, V_00240DE0* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_20(PtrVec* a, PtrVec* b); /* merge_units */
namespace mu_func_00240DE0 { extern "C" void std_swap_vectordeleterR_vectordeleterR_20(V_00240DE0* a, V_00240DE0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_20 mu_func_00240DE0::std_swap_vectordeleterR_vectordeleterR_20 /* merge_units */


}
extern "C" void std_vector_imp_VectorKey_insert(V_00240DE0* v, E_00240DE0* pos, unsigned int n, const E_00240DE0* value)
{
    unsigned int maxN;
    if (n == 0)
        return;
    maxN = 0x180000;
    if (n > maxN || v->count > maxN - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004A6FE0);
        Libc_Abort();
    }
    unsigned int cap = v->cap; unsigned int cnt_ = v->count;
    if (cnt_ + n <= cap) {
        E_00240DE0* end = v->data + cnt_;
        unsigned int after = end - pos;
        if (after < n) {
            E_00240DE0* p = end;
            for (; n > after; n--) {
                Construct_240DE0(p, value);
                p++;
                v->count++;
            }
            for (E_00240DE0* q = pos; q < end; q++, p++) {
                Construct_240DE0(p, q);
                v->count++;
            }
        } else {
            E_00240DE0* src = end - n;
            E_00240DE0* dst = end;
            for (; src < end; src++, dst++) {
                Construct_240DE0(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            E_00240DE0* last = pos + (after - n);
            E_00240DE0* d = end;
            while (last > pos) {
                --last;
                --d;
                *d = *last;
            }
        }
        {
            const E_00240DE0& x = *value;
            while (n) {
                *pos = x;
                --n;
                ++pos;
            }
        }
    } else {
        V_00240DE0 tmp;
        E_00240DE0* dst;
        unsigned int newCap;
        E_00240DE0* src;
        unsigned int* tcap;
        E_00240DE0* srcEnd;
        unsigned int need;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < maxN / 2)
                newCap *= 2;
            else
                newCap = maxN;
        }
        tmp.data = (E_00240DE0*)TStr_Alloc(newCap * sizeof(E_00240DE0), D_004A7158, 0x5C);
        tcap = &tmp.cap;
        *tcap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = tmp.data;
        for (; src < pos; src++, dst++) {
            Construct_240DE0(dst, src);
            tmp.count++;
        }
        for (; n; dst++, n--) {
            Construct_240DE0(dst, value);
            tmp.count++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct_240DE0(dst, src);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_20(&tmp, v);
        {
            E_00240DE0* e;
            E_00240DE0* b = tmp.data;
            e = b + tmp.count;
            while (e > b)
                --e;
        }
        tmp.count = 0;
        {
            E_00240DE0* fp_ = tmp.data;
            if (fp_) {
                if (fp_)
                    TStr_Free((char*)fp_, D_004A7188, 0x64);
            }
        }
    }
}
#undef std_swap_vectordeleterR_vectordeleterR_20 /* merge_units */
static inline void merge_flush_func_00240DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240DE0 */

/* merge_units: begin func_002413F0 */
#pragma push /* merge_units */
/* Swaps the contents of two vectors. */
void std_swap_vectordeleterR_vectordeleterR_20(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_002413F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002413F0 */

/* merge_units: begin func_00241430 */
#pragma push /* merge_units */
/* vector<{float, u8}>::erase(first, last); template clone built with CW 3.0 b50 (mw38 unrolls the copy differently). */
typedef struct E_00241430 { float f; unsigned char b; } E_00241430;
typedef struct Vec_00241430 { int cap; int count; E_00241430* data; } Vec_00241430;
E_00241430* std_vector_imp_VisKey_erase(Vec_00241430* v, E_00241430* first, E_00241430* last)
{
    E_00241430* end;
    E_00241430* s;
    E_00241430* d;
    if (first == last)
        return first;
    end = v->data + v->count;
    if (end - last != 0) {
        d = first;
        s = last;
        while (s < end) {
            d->f = s->f;
            d->b = s->b;
            s++;
            d++;
        }
    }
    v->count -= last - first;
    return first;
}
static inline void merge_flush_func_00241430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241430 */

/* merge_units: begin func_00241590 */
#pragma push /* merge_units */
#pragma cplusplus on
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) (*(d) = *(s))
struct E8_00241590 { int a[2]; };
#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) (*(E8_00241590*)(d) = *(const E8_00241590*)(s))
struct E_00241590 { float f0; unsigned char b4; };
static char D_004A7148[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_VisKey_insert, E_00241590, 0xC00000, 0x600000, D_004A6FE0, D_004A7148, 0x5C, std_swap_vectordeleterR_vectordeleterR_21, extern char D_004A7178[];, *tcount = 0; { E_00241590* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004A7178, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00241590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241590 */

/* merge_units: begin func_00241A50 */
#pragma push /* merge_units */
/* Swaps the contents of two vectors. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00241A50 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_21(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_21 mu_func_00241A50::std_swap_vectordeleterR_vectordeleterR_21 /* merge_units */


void std_vector_deleter_FloatKey_clear(char* self) {
    *(int*)(self + 4) = 0;
}

void std_vector_deleter_VectorKey_clear(char* self) {
    *(int*)(self + 4) = 0;
}

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00241A50 { extern "C" /* merge_units */
void std_vector_deleter_VisKey_clear(char* self) {
    *(int*)(self + 4) = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_VisKey_clear mu_func_00241A50::std_vector_deleter_VisKey_clear /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_21 /* merge_units */
#undef std_vector_deleter_VisKey_clear /* merge_units */
static inline void merge_flush_func_00241A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241A50 */
