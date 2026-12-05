/*
 * Libs/SFOLib/Source/ska: 6 files, 003AECE0-003AF0C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003AECE0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct RootElem_3AECE0 { char d[0x180]; } RootElem_3AECE0;
typedef struct RootColl_3AECE0 { int pad0; int count; RootElem_3AECE0* data; unsigned char flag; } RootColl_3AECE0;
typedef struct Tag_3AECE0 { signed char c; } Tag_3AECE0;
extern void std_vector_imp_cSkaAnimAnchorListEntry_do_assign(RootColl_3AECE0* self, RootElem_3AECE0* first, RootElem_3AECE0* last, Tag_3AECE0 tag);
RootColl_3AECE0* cArray_cSkaAnimAnchorListEntry_opAssign(RootColl_3AECE0* self, RootColl_3AECE0* o) {
    if (self != o) {
        Tag_3AECE0 tag;
        std_vector_imp_cSkaAnimAnchorListEntry_do_assign(self, o->data, o->data + o->count, tag);
    }
    self->flag = o->flag;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AECE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AECE0 */

/* merge_units: begin func_003AED40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq copies as GCC-style volatile asm; unused xx locals reproduce retail's dead addius (they survive only after an earlier GCC asm) */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V& operator=(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Plc;
extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s);
struct Plc { V rot; V pos; Plc() {} Plc(const Plc& o) { cQuatVec_ctor_cQuatVecR(this, &o); void* xx = this; } };
extern "C" {
extern signed char D_004E1D80;
extern Plc D_00497F00;
void cQuaternion_GetIdentity(V* q);
void cVector_Get0001(V* v);
void cQuatVec_ctor_cQuaternionR_cVectorR(Plc* p, V* q, V* v);
void std_vector_cSkaAnimAnchorListEntry_ctor(void* self);
}
static inline Plc Ident()
{
    if (!D_004E1D80) {
        V q; V v;
        cQuaternion_GetIdentity(&q);
        cVector_Get0001(&v);
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &q, &v);
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
struct Wd { int value; };
extern "C" {
Wd* cString4_ctor(Wd* dst, Wd* src);
void* std_vector_deleter_cString4_data(void* self);
int std_vector_cSkaAnimAnchorListEntry_reserve(void* a0, int a1);
int cArrayCapacity_Int(int* n);
#if 0 /* merge_units */
void cSkaAnimAnchor_ctor(void* p);
#endif /* merge_units */
struct AnimRoot; /* merge_units */
AnimRoot* cSkaAnimAnchor_ctor(AnimRoot* self); /* merge_units */
#define cSkaAnimAnchor_ctor(a0) ((void)cSkaAnimAnchor_ctor((AnimRoot *)(a0))) /* merge_units */


struct Elem;
void std_vector_imp_cSkaAnimAnchorListEntry_insert(void* self, void* pos, int n, const Elem& v);
void* cSkaAnimAnchor_dtor(void* self, short flags);
}
/* cSkaAnimAnchorList_ctor_cArrayR: Elem dtor uses the weak .dtors_drop idiom (include/alloc_guard.h); "Elem* t = this" keeps the element address in s0; iterators default-constructed then assigned give retail's temp+copy stack slots */
struct It {
    Wd* p;
    It() {}
    It(Wd* q) : p(q) {}
    bool operator==(const It& o) const { Wd* b = o.p; Wd* a = p; return a == b; }
    bool operator!=(const It& o) const { return !(*this == o); }
    void operator++() { p++; }
};
struct WVec {
    int x0; int size; Wd* data;
    It begin() { return It(*(Wd**)std_vector_deleter_cString4_data(this)); }
    It end() { return It(*(Wd**)std_vector_deleter_cString4_data(this) + size); }
};
#pragma define_section ELEM_DTOR ".dtors_drop" far_absolute RX
struct Elem { Wd w; char pad[0xC]; char root[0x170]; Elem(Wd& x) { Elem* t = this; cString4_ctor(&t->w, &x); cSkaAnimAnchor_ctor(t->root); } __declspec(weak) __declspec(ELEM_DTOR) ~Elem() { cSkaAnimAnchor_dtor(root, -1); } } __attribute__((aligned(16)));
struct S { int x0; int size; char* data; unsigned char bC; Plc p10; Plc p30; };
extern "C" S* cSkaAnimAnchorList_ctor_cArrayR(S* s, WVec* src);
S* cSkaAnimAnchorList_ctor_cArrayR(S* s, WVec* src)
{
    It it; It e;
    int n = src->size;
    std_vector_cSkaAnimAnchorListEntry_ctor(s);
    std_vector_cSkaAnimAnchorListEntry_reserve(s, cArrayCapacity_Int(&n));
    s->bC = 1;
    s->p10 = Ident();
    s->p30 = Ident();
    it = src->begin();
    e = src->end();
    while (it != e) {
        std_vector_imp_cSkaAnimAnchorListEntry_insert(s, s->data + s->size * 0x180, 1, Elem(*it.p));
        ++it;
    }
    return s;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimAnchor_ctor /* merge_units */
static inline void merge_flush_func_003AED40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AED40 */

/* merge_units: begin func_003AEF50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_003AEF50 {
    float x, y, z, w;
    V_003AEF50() {}
    V_003AEF50(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_003AEF50(const V_003AEF50& o) { void* xx = this; __int128 q; __asm__ ("lq %0, 0x0(%1)" : "=r"(q) : "r"(&o)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(this) : "memory"); }
    V_003AEF50& operator=(const V_003AEF50& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct W {
    float x, y, z, w;
    W() {}
    W& operator=(const V_003AEF50& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
extern "C" signed char D_004E1D88;
extern "C" V_003AEF50 D_004E1D90;
static inline const V_003AEF50& GetZero() {
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
static inline V_003AEF50 Zero() { V_003AEF50 r; __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&r) : "memory"); return r; }
struct Base { char pad[0xA4]; } __attribute__((aligned(16)));
static inline void Fill(W* a, const V_003AEF50& z) { for (int i = 0; i <= 3; i++) a[i] = z; }
struct AnimRoot {
    char base[0xD0];
    float d0;
    V_003AEF50 vE0;
    V_003AEF50 vF0;
    float f100;
    W m110[4];
    int pad150[4];
    int f160;
    int f164;
};
extern "C" Base* cSkaAnimAnchor_TreeNodeData_ctor_void(Base* b);
#if 0 /* merge_units */
extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot* d, Base* s);
#endif /* merge_units */
struct AnimRoot_003AF0C0; /* merge_units */
extern "C" AnimRoot_003AF0C0* cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot_003AF0C0* dst, AnimRoot_003AF0C0* src); /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(a0, a1) ((void)cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor((AnimRoot_003AF0C0 *)(a0), (AnimRoot_003AF0C0 *)(a1))) /* merge_units */

static inline void InitB(AnimRoot* self) { Base t; cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(self, cSkaAnimAnchor_TreeNodeData_ctor_void(&t)); }
static inline void InitB2(AnimRoot* self) { InitB(self); }
extern "C" AnimRoot* cSkaAnimAnchor_ctor(AnimRoot* self)
{
    InitB2(self);
    self->d0 = 0.0f;
    V_003AEF50 vt = Zero();
    self->vE0 = vt;
    self->vF0 = GetZero();
    self->f100 = 0.0f;
    {
        const V_003AEF50& z = GetZero();
        { W* p = self->m110; do { ++p; } while (p != self->m110 + 4); }
        Fill(self->m110, z);
    }
    self->f160 = 0;
    self->f164 = 0;
    return self;
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor /* merge_units */
static inline void merge_flush_func_003AEF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AEF50 */

/* merge_units: begin func_003AF0C0 */
#pragma push /* merge_units */
#include "ska_types.h"

#if 0 /* merge_units */
SkaDirtyFlags* cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(SkaDirtyFlags* dst, SkaDirtyFlags* src); /* gsynth: defined below */
#endif /* merge_units */
SkaDirtyFlags * cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(); /* merge_units */

#if 0 /* merge_units */
Rel* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(); /* merge_units */


typedef struct AnimRegion { char b[0x50]; } AnimRegion;
typedef struct AnimDirty { char b[0x10]; } AnimDirty;
typedef struct AnimRelations { char b[0xC]; unsigned char valid; } AnimRelations;
typedef struct AnimRoot_003AF0C0 {
    AnimRegion a;
    AnimRegion b;
    AnimDirty dirty;
    int unkB0;
    AnimRelations rel;
} AnimRoot_003AF0C0;
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNodeData_tData_ctor(AnimRegion* dst, AnimRegion* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T5; /* merge_units */
#pragma pop /* merge_units */
struct T5* cSkaAnimAnchor_TreeNodeData_tData_ctor(struct T5* t, const struct T5* s); /* merge_units */
#define cSkaAnimAnchor_TreeNodeData_tData_ctor(a0, a1) ((void)cSkaAnimAnchor_TreeNodeData_tData_ctor((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(AnimDirty* dst, AnimDirty* src);
#endif /* merge_units */
SkaDirtyFlags * cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(); /* merge_units */



#if 0 /* merge_units */
extern void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(AnimRelations* rel);
#endif /* merge_units */
Rel * std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(); /* merge_units */




/* Copies an animation root: both regions and the dirty flags; resets the relations. */
AnimRoot_003AF0C0* cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot_003AF0C0* dst, AnimRoot_003AF0C0* src)
{
    AnimRelations* rel;
    cSkaAnimAnchor_TreeNodeData_tData_ctor(&dst->a, &src->a);
    cSkaAnimAnchor_TreeNodeData_tData_ctor(&dst->b, &src->b);
    cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(&dst->dirty, &src->dirty);
    rel = &dst->rel;
    dst->unkB0 = 0;
    std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(rel);
    rel->valid = 1;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimAnchor_TreeNodeData_tData_ctor /* merge_units */
static inline void merge_flush_func_003AF0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF0C0 */

/* merge_units: begin func_003AF130 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


Rel* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

SkaDirtyFlags* cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(SkaDirtyFlags* dst, SkaDirtyFlags* src) {
    dst->f0 = src->f0;
    dst->f1 = src->f1;
    dst->f2 = src->f2;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AF130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF130 */

/* merge_units: begin func_003AF170 */
#pragma push /* merge_units */
#pragma cplusplus on
/* lq/sq quad copy written as GCC-style volatile asm; the unused `xx` reproduces retail's dead addiu */
struct V_003AF170 { float x, y, z, w; V_003AF170& operator=(const V_003AF170& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct H0 { V_003AF170 m0; V_003AF170 m1; };
struct H2 { V_003AF170 m0; V_003AF170 m1; };
struct T5 { H0 m0; V_003AF170 m1; H2 m2; };
extern "C" T5* cSkaAnimAnchor_TreeNodeData_tData_ctor(T5* t, const T5* s);
T5* cSkaAnimAnchor_TreeNodeData_tData_ctor(T5* t, const T5* s) {
    *t = *s;
    return t;
}
static inline void merge_flush_func_003AF170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF170 */
