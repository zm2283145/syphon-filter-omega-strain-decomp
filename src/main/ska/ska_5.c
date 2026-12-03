/*
 * main/ska: 4 files, 003B7470-003B7C80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B7470 */
#pragma push /* merge_units */
/* std_vector_imp_cSkaPlaybackItem_insert: vector<E>::insert(pos, n, value) for a 32-byte element (int, float, byte, quadword). */
#include "types.h"
#pragma cplusplus on
#pragma inline_depth(8)
inline void* operator new(unsigned int, void* p) { return p; }
#include "tstr_types.h"
struct Q_3B7470 {
    int a[4];
    Q_3B7470(const Q_3B7470& o) { Q_3B7470* d = this; const Q_3B7470* s = &o; __int128 t; void* xx = this; /* dead on purpose: retail keeps this addiu */ asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); }
    Q_3B7470& operator=(const Q_3B7470& o)
    {
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
struct E_003B7470 {
    int a;
    float b;
    unsigned char c;
    Q_3B7470 q;
    E_003B7470& operator=(const E_003B7470& o)
    {
        E_003B7470* t = this;
        { void* xx = &t->q; } /* dead on purpose: retail keeps this addiu */
        t->a = o.a; t->b = o.b; t->c = o.c; t->q = o.q;
        return *this;
    }
};

struct V_003B7470 { unsigned int cap; unsigned int count; E_003B7470* data; };
static inline void Construct_3B7470(E_003B7470* p, const E_003B7470* src)
{
    new (p) E_003B7470(*src);
}

extern "C" {
extern char D_004BCE60[];
extern char D_004BCFC8[];
extern char D_004BC4C0[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_40(V_003B7470* a, V_003B7470* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_40(PtrVec* a, PtrVec* b); /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_40(a0, a1) (std_swap_vectordeleterR_vectordeleterR_40((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */

}
extern "C" void std_vector_imp_cSkaPlaybackItem_insert(V_003B7470* v, E_003B7470* pos, unsigned int n, const E_003B7470* value)
{
    unsigned int maxN;
    if (n == 0)
        return;
    maxN = 0x300000;
    if (n > maxN || v->count > maxN - n) {
        Libc_Fprintf(D_00489738->stream, D_004BCE60);
        Libc_Abort();
    }
    unsigned int cap = v->cap; unsigned int cnt_ = v->count;
    if (cnt_ + n <= cap) {
        E_003B7470* end = v->data + cnt_;
        unsigned int after = end - pos;
        if (after < n) {
            E_003B7470* p = end;
            for (; n > after; n--) {
                Construct_3B7470(p, value);
                p++;
                v->count++;
            }
            for (E_003B7470* q = pos; q < end; q++, p++) {
                Construct_3B7470(p, q);
                v->count++;
            }
        } else {
            E_003B7470* src = end - n;
            E_003B7470* dst = end;
            for (; src < end; src++, dst++) {
                Construct_3B7470(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            E_003B7470* last = pos + (after - n);
            E_003B7470* d = end;
            while (last > pos) {
                --last;
                --d;
                *d = *last;
            }
        }
        {
            const E_003B7470& x = *value;
            while (n) {
                *pos = x;
                --n;
                ++pos;
            }
        }
    } else {
        V_003B7470 tmp;
        E_003B7470* dst;
        unsigned int newCap;
        E_003B7470* src;
        unsigned int* tcap;
        E_003B7470* srcEnd;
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
        tmp.data = (E_003B7470*)TStr_Alloc(newCap * sizeof(E_003B7470), D_004BCFC8, 0x5C);
        tcap = &tmp.cap;
        *tcap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = tmp.data;
        for (; src < pos; src++, dst++) {
            Construct_3B7470(dst, src);
            tmp.count++;
        }
        for (; n; dst++, n--) {
            Construct_3B7470(dst, value);
            tmp.count++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct_3B7470(dst, src);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_40(&tmp, v);
        {
            E_003B7470* e;
            E_003B7470* b = tmp.data;
            e = b + tmp.count;
            while (e > b)
                --e;
        }
        tmp.count = 0;
        {
            E_003B7470* fp_ = tmp.data;
            if (fp_) {
                if (fp_)
                    TStr_Free((char*)fp_, D_004BC4C0, 0x64);
            }
        }
    }
}
#undef std_swap_vectordeleterR_vectordeleterR_40 /* merge_units */
static inline void merge_flush_func_003B7470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7470 */

/* merge_units: begin func_003B7A10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


void std_swap_vectordeleterR_vectordeleterR_40(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_003B7A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7A10 */

/* merge_units: begin func_003B7A50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vc_copy.h"
struct Q3B7A50 { __int128 q; };
struct E3B7A50 { int a; float b; unsigned char c; Q3B7A50 v; ~E3B7A50() {} };
struct V3B7A50 { unsigned int cap; unsigned int count; E3B7A50* data; };
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_code off
#pragma opt_loop_invariants off
extern "C" {
extern char D_004BCE80[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_40(V3B7A50* a, V3B7A50* b);
#endif /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_40(a0, a1) (std_swap_vectordeleterR_vectordeleterR_40((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */

}
/* element copy: three scalar fields, then the quadword through unfolded pointers (VCopyF idiom) */
static inline void Construct3B7A50(E3B7A50* p, const E3B7A50* s) { if (p) { p->a = s->a; p->b = s->b; p->c = s->c; { void* dv = &p->v; const void* sv = &s->v; VCopyF(dv, sv); } } }
extern "C" void std_vector_imp_cSkaPlaybackItem_reserve(V3B7A50* v, unsigned int n)
{
    if (v->cap < n) {
        unsigned int max = 0x300000;
        if (n > max) {
            Libc_Fprintf(D_00489738->stream, D_004BCE80);
            Libc_Abort();
        }
        V3B7A50 tmp;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        tmp.data = (E3B7A50*)TStr_Alloc(n * sizeof(E3B7A50), D_004BCFC8, 0x5C);
        { unsigned int* pc = &tmp.cap; *pc = n; }
        E3B7A50* d = tmp.data;
        E3B7A50* s = v->data;
        E3B7A50* e = s + v->count;
        for (; s < e; s++, d++) {
            Construct3B7A50(d, s);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_40(&tmp, v);
        {
            E3B7A50* b_ = tmp.data;
            E3B7A50* e_ = b_ + tmp.count;
            while (b_ < e_) (--e_)->~E3B7A50();
            E3B7A50* fp_ = tmp.data;
            tmp.count = 0; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BC4C0, 0x64); }
        }
    }
}
#undef std_swap_vectordeleterR_vectordeleterR_40 /* merge_units */
static inline void merge_flush_func_003B7A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7A50 */

/* merge_units: begin func_003B7C80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cSkaAnimAnchorListEntry_insert, 0x180, 0x40000, 0x20000, D_004BCE60, D_004BCFB8, 0x5C, opNew_uint_voidP, cSkaAnimAnchorListEntry_ctor, std_copy_backward_cSkaAnimAnchorListEntry_copy_backward, std_fill_n_cSkaAnimAnchorListEntry_int_fill_n, std_swap_vectordeleterR_vectordeleterR_41, std_vector_deleter_cSkaAnimAnchorListEntry_dtor)
static inline void merge_flush_func_003B7C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7C80 */
