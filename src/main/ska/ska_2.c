/*
 * main/ska: 16 files, 003B6BC0-003B7470
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B6BC0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* 4x4 matrix copy constructor: the explicit do/while walk is the empty V ctor loop over the rows,
   the goto loop reproduces retail's jump-to-test copy loop; lq/sq quad copy as asm. */
struct V {
    float x, y, z, w;
    V() {}
} __attribute__((aligned(16)));
static inline void QCopy(V* pd, const V* ps) { __int128 q; asm { lq q, 0(ps); sq q, 0(pd) } }
struct M {
    V r[4];
};
#pragma push
#pragma opt_unroll_loops off
extern "C" M* cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(M* d, const M* s)
{
    V* p = d->r;
    V* e = d->r + 4;
    do { p++; } while (p != e);
    {
        int i = 0;
        goto test;
    loop:
        QCopy(&d->r[(unsigned)i], &s->r[(unsigned)i]);
        i++;
    test:
        if (i <= 3) goto loop;
    }
    return d;
}
#pragma pop
static inline void merge_flush_func_003B6BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6BC0 */

/* merge_units: begin func_003B6C20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */

#include "ska_types.h"

extern SkaFlaggedVec* std_vector_pod_int_ctor(SkaFlaggedVec* dst, SkaFlaggedVec* src);
extern SkaFlaggedVec* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(SkaFlaggedVec* dst, SkaFlaggedVec* src);
#if 0 /* merge_units */
extern SkaRecordB0* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(SkaRecordB0* dst, SkaRecordB0* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct R; /* merge_units */
#pragma pop /* merge_units */
struct R* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(struct R* d, const struct R* s); /* merge_units */
#define cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(a0, a1) ((SkaRecordB0 *)cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR((void *)(a0), (void *)(a1))) /* merge_units */




/* Copy-construct: base part, word +0xB0, flagged array +0xB4. */
SkaRecordB0* cSkaAnimAnchor_TreeNode_ctor_cSkaAnimAnchorTreeNodeR(SkaRecordB0* dst, SkaRecordB0* src) {
    cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(dst, src);
    dst->unkB0 = src->unkB0;
    cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(&dst->unkB4, &src->unkB4);
    return dst;
}

/* Copy-construct: copy the array part, then the flag byte. */
SkaFlaggedVec* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(SkaFlaggedVec* dst, SkaFlaggedVec* src) {
    std_vector_pod_int_ctor(dst, src);
    dst->flag = src->flag;
    return dst;
}
#undef cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR /* merge_units */
static inline void merge_flush_func_003B6C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6C20 */

/* merge_units: begin func_003B6CB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
/* lq/sq quad copy written as GCC-style volatile asm; the unused `xx` reproduces retail's dead addiu */
struct V_003B6CB0 { float x, y, z, w; V_003B6CB0& operator=(const V_003B6CB0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct G0 { V_003B6CB0 m0; V_003B6CB0 m1; };
struct G2 { V_003B6CB0 m0; V_003B6CB0 m1; V_003B6CB0 m2; V_003B6CB0 m3; };
struct G4 { V_003B6CB0 m0; V_003B6CB0 m1; };
struct R { G0 g0; V_003B6CB0 g1; G2 g2; V_003B6CB0 g3; G4 g4; unsigned char a, b, c; };
extern "C" R* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(R* d, const R* s);
R* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(R* d, const R* s) { *d = *s; return d; }
static inline void merge_flush_func_003B6CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6CB0 */

/* merge_units: begin func_003B6DC0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void Q6DC0(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_003B6DC0 { float x, y, z, w; V_003B6DC0& operator=(const V_003B6DC0& o) { V_003B6DC0* d = this; Q6DC0(d, &o); return *this; } } __attribute__((aligned(16)));
struct W { float x, y, z, w; W& operator=(const W& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ Q6DC0(this, &o); return *this; } } __attribute__((aligned(16)));
struct S6DC0 {
    char pad0[0xD0];
    float fD0;
    V_003B6DC0 vE0;
    W vF0;
    float f100;
    V_003B6DC0 v110[4];
    W v150;
    int i160;
    int i164;
    V_003B6DC0& Get(int i) { return ((V_003B6DC0*)((char*)this + 0x110))[i]; }
};
#if 0 /* merge_units */
extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(S6DC0* d, S6DC0* s);
#endif /* merge_units */
struct RecC0; /* merge_units */
extern "C" RecC0* cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(RecC0* dst, RecC0* src); /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(a0, a1) ((void)cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign((RecC0 *)(a0), (RecC0 *)(a1))) /* merge_units */


extern "C" S6DC0* cSkaAnimAnchor_opAssign(S6DC0* d, S6DC0* s)
{
    cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(d, s);
    d->fD0 = s->fD0;
    { V_003B6DC0* p = &d->vE0; *p = s->vE0; }
    d->vF0 = s->vF0;
    d->f100 = s->f100;
    for (int i = 0; i <= 3; i++)
        d->Get(i) = s->Get(i);
    d->v150 = s->v150;
    d->i160 = s->i160;
    d->i164 = s->i164;
    return d;
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign /* merge_units */
static inline void merge_flush_func_003B6DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6DC0 */

/* merge_units: begin func_003B6E90 */
#pragma push /* merge_units */
/* Retail loads the byte fields before storing them (copy propagation off). */
#pragma opt_propagation off

typedef struct Part50 { char data[0x50]; } Part50;
typedef struct RecC0 {
    Part50 a;               /* +0x00 */
    Part50 b;               /* +0x50 */
    unsigned char c[3];     /* +0xA0 */
    char padA3[0xB0 - 0xA3];
    int value;              /* +0xB0 */
    char sub[0xC];          /* +0xB4 */
    unsigned char flag;     /* +0xC0 */
} RecC0;
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNodeData_tData_opAssign(Part50* dst, Part50* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T5; /* merge_units */
#pragma pop /* merge_units */
struct T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(struct T5* t, const struct T5* s); /* merge_units */
#define cSkaAnimAnchor_TreeNodeData_tData_opAssign(a0, a1) ((void)cSkaAnimAnchor_TreeNodeData_tData_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



extern void std_vector_pod_int_opAssign(void* dst, void* src);

/* Copy: both parts, three bytes, a word, the sub-object and the flag; returns dst. */
RecC0* cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(RecC0* dst, RecC0* src)
{
    unsigned char c0, c1, c2;
    cSkaAnimAnchor_TreeNodeData_tData_opAssign(&dst->a, &src->a);
    cSkaAnimAnchor_TreeNodeData_tData_opAssign(&dst->b, &src->b);
    c0 = src->c[0];
    c1 = src->c[1];
    c2 = src->c[2];
    dst->c[0] = c0;
    dst->c[1] = c1;
    dst->c[2] = c2;
    dst->value = src->value;
    std_vector_pod_int_opAssign(dst->sub, src->sub);
    dst->flag = src->flag;
    return dst;
}
#undef cSkaAnimAnchor_TreeNodeData_tData_opAssign /* merge_units */
static inline void merge_flush_func_003B6E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6E90 */

/* merge_units: begin func_003B6F10 */
#pragma push /* merge_units */
#pragma cplusplus on
/* lq/sq quad copy written as GCC-style volatile asm; the unused `xx` reproduces retail's dead addiu */
struct V_003B6F10 { float x, y, z, w; V_003B6F10& operator=(const V_003B6F10& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct H0 { V_003B6F10 m0; V_003B6F10 m1; };
struct H2 { V_003B6F10 m0; V_003B6F10 m1; };
struct T5 { H0 m0; V_003B6F10 m1; H2 m2; };
extern "C" T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(T5* t, const T5* s);
T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(T5* t, const T5* s) {
    *t = *s;
    return t;
}
static inline void merge_flush_func_003B6F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F10 */

/* merge_units: begin func_003B6F70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


Word* cString4_opAssign(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003B6F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F70 */

/* merge_units: begin func_003B6F80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop

#pragma cplusplus on

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
struct V3B6F80 { unsigned int cap; unsigned int count; VRElem20* data; };
extern "C" {
extern char D_004A3F20[];
#if 0 /* merge_units */
void* opNew_uint_voidP(int size, void* p);
#endif /* merge_units */
void* opNew_uint_voidP(unsigned int size, void* p); /* merge_units */
#define opNew_uint_voidP(a0, a1) (opNew_uint_voidP((unsigned int)(a0), (a1))) /* merge_units */

void cSkaSwitchItem_ctor_cSkaSwitchItemR(void* dst, const VRElem20* src);
}
extern "C" void std_vector_imp_cSkaSwitchItem_init(V3B6F80* v, const VRElem20* first, const VRElem20* last)
{
    unsigned int n = last - first;
    if (v->count > 0x4CCCCC) {
        Libc_Fprintf(D_00489738->stream, "vector length error\n");
        Libc_Abort();
    }
    if (n) {
        VRElem20** pdata = &v->data;
        *pdata = (VRElem20*)TStr_Alloc(n * sizeof(VRElem20), D_004A3F20, 0x5C);
        v->cap = n;
        VRElem20* p = v->data;
        for (; first != last; first++, p++) {
            void* o = opNew_uint_voidP(sizeof(VRElem20), p);
            if (o) cSkaSwitchItem_ctor_cSkaSwitchItemR(o, first);
            v->count++;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef opNew_uint_voidP /* merge_units */
static inline void merge_flush_func_003B6F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F80 */

/* merge_units: begin func_003B7100 */
#pragma push /* merge_units */
#pragma cplusplus off
typedef struct ShortStr_003B7100 { union { struct { unsigned int word; unsigned int length; char* data; } l; struct { unsigned char isLong : 1; unsigned char len : 7; char buf[11]; } s; } u; } ShortStr_003B7100;

/* Forward the character range of src (short or long form) to std_basic_string_char_char_traits_char_rfind_charP_uint_uint. */
ShortStr_003B7100* std_basic_string_char_char_traits_char_rfind_charP_uint_uint(ShortStr_003B7100* self, const char* data, int arg, unsigned int len);

ShortStr_003B7100* std_basic_string_char_char_traits_char_rfind_basicstringR_uint(ShortStr_003B7100* self, const ShortStr_003B7100* src, int arg)
{
    const char* data;
    unsigned int len;
    if (!(src->u.l.word & 1)) {
        data = src->u.s.buf;
        len = (unsigned char)src->u.s.len;
    } else {
        data = src->u.l.data;
        len = src->u.l.length;
    }
    return std_basic_string_char_char_traits_char_rfind_charP_uint_uint(self, data, arg, len);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B7100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7100 */

/* merge_units: begin func_003B7140 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);

/* Appends one character to the string. */
void* std_basic_string_char_char_traits_char_opAddAssign(SsoString* str, char c)
{
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, len, 0, &c, &c + 1, alloc);
}
static inline void merge_flush_func_003B7140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7140 */

/* merge_units: begin func_003B71A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "short_string_substr_ctor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */


#pragma cplusplus on

/* String substring constructor. */
DEFINE_SHORT_STRING_SUBSTR_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR)
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003B71A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B71A0 */

/* merge_units: begin func_003B7270 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct E_3B7270 { int v; E_3B7270(const E_3B7270& o) { v = o.v; } };
struct Vec_3B7270 { unsigned int cap; unsigned int count; E_3B7270* data; };
typedef struct Err_3B7270 { char pad[0xC]; void* stream; } Err_3B7270;
extern "C" {
#if 0 /* merge_units */
extern Err_3B7270* D_00489738;
#endif /* merge_units */
#define D_00489738 (*(Err_3B7270 **)&D_00489738) /* merge_units */

extern char D_0049F388[];
extern char D_004A6460[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void Libc_Abort(void);
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
#define Libc_Fprintf(a0, a1) (Libc_Fprintf((int)(a0), (const char *)(a1))) /* merge_units */

void std_swap_vectordeleterR_vectordeleterR_18(Vec_3B7270* a, Vec_3B7270* b);
void std_vector_deleter_cString4_clear(Vec_3B7270* a);
}

static inline E_3B7270* Alloc_3B7270(unsigned int n) { AllocGuard g; return (E_3B7270*)cMemMan_Allocate(0, n * sizeof(E_3B7270), D_004A6460, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_imp_cString4_reserve(Vec_3B7270* v0, unsigned int n0)
{
    Vec_3B7270* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x1800000) {
            Libc_Fprintf(D_00489738->stream, "vector::reserve length error\n");
            Libc_Abort();
        }
        {
            E_3B7270* d; E_3B7270* s; E_3B7270* e; Vec_3B7270 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3B7270(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3B7270(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_18(&tmp, v);
            std_vector_deleter_cString4_clear(&tmp);
            {
                E_3B7270* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_0049F388, 0x64); } }
            }
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef D_00489738 /* merge_units */
#undef Libc_Fprintf /* merge_units */
static inline void merge_flush_func_003B7270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7270 */

/* merge_units: begin func_003B7470 */
#pragma push /* merge_units */
/* std_vector_imp_cSkaPlaybackItem_insert: vector<E>::insert(pos, n, value) for a 32-byte element (int, float, byte, quadword). */
#pragma cplusplus on
#pragma inline_depth(8)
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
#define Libc_Fprintf(a0, a1) (Libc_Fprintf((int)(a0), (const char *)(a1))) /* merge_units */
#define D_00489738 (*(Err_3B7270 **)&D_00489738) /* merge_units */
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
#undef Libc_Fprintf /* merge_units */
#undef D_00489738 /* merge_units */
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
