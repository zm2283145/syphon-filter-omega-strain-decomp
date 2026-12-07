/*
 * Libs/SFOLib/Source/ska: 25 files, 003AECE0-003AF2D0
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
#if 0 /* merge_units */
extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s);
#endif /* merge_units */
extern "C" void cQuatVec_ctor_cQuatVecR(void*, void*); /* merge_units */
namespace mu_func_003AED40 { extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_003AED40::cQuatVec_ctor_cQuatVecR /* merge_units */

struct Plc { V rot; V pos; Plc() {} Plc(const Plc& o) { cQuatVec_ctor_cQuatVecR(this, &o); void* xx = this; } };
extern "C" {
extern signed char D_004E1D80;
extern Plc D_00497F00;
void cQuaternion_GetIdentity(V* q);
void cVector_Get0001(V* v);
void cQuatVec_ctor_cQuaternionR_cVectorR(Plc* p, V* q, V* v);
#if 0 /* merge_units */
void std_vector_cSkaAnimAnchorListEntry_ctor(void* self);
#endif /* merge_units */
Rel* std_vector_cSkaAnimAnchorListEntry_ctor(Rel* r); /* merge_units */
namespace mu_func_003AED40 { extern "C" void std_vector_cSkaAnimAnchorListEntry_ctor(void* self); } /* merge_units */
#define std_vector_cSkaAnimAnchorListEntry_ctor mu_func_003AED40::std_vector_cSkaAnimAnchorListEntry_ctor /* merge_units */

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
#if 0 /* merge_units */
Wd* cString4_ctor(Wd* dst, Wd* src);
#endif /* merge_units */
Word* cString4_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003AED40 { extern "C" Wd* cString4_ctor(Wd* dst, Wd* src); } /* merge_units */
#define cString4_ctor mu_func_003AED40::cString4_ctor /* merge_units */

#if 0 /* merge_units */
void* std_vector_deleter_cString4_data(void* self);
#endif /* merge_units */
void* std_vector_deleter_cString4_data(char* self); /* merge_units */
namespace mu_func_003AED40 { extern "C" void* std_vector_deleter_cString4_data(void* self); } /* merge_units */
#define std_vector_deleter_cString4_data mu_func_003AED40::std_vector_deleter_cString4_data /* merge_units */

#if 0 /* merge_units */
int std_vector_cSkaAnimAnchorListEntry_reserve(void* a0, int a1);
#endif /* merge_units */
int std_vector_cSkaAnimAnchorListEntry_reserve(int a0, int a1); /* merge_units */
namespace mu_func_003AED40 { extern "C" int std_vector_cSkaAnimAnchorListEntry_reserve(void* a0, int a1); } /* merge_units */
#define std_vector_cSkaAnimAnchorListEntry_reserve mu_func_003AED40::std_vector_cSkaAnimAnchorListEntry_reserve /* merge_units */

int cArrayCapacity_Int(int* n);
#if 0 /* merge_units */
void cSkaAnimAnchor_ctor(void* p);
#endif /* merge_units */
struct AnimRoot; /* merge_units */
AnimRoot* cSkaAnimAnchor_ctor(AnimRoot* self); /* merge_units */
namespace mu_func_003AED40 { extern "C" void cSkaAnimAnchor_ctor(void* p); } /* merge_units */
#define cSkaAnimAnchor_ctor mu_func_003AED40::cSkaAnimAnchor_ctor /* merge_units */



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
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef std_vector_cSkaAnimAnchorListEntry_ctor /* merge_units */
#undef cString4_ctor /* merge_units */
#undef std_vector_deleter_cString4_data /* merge_units */
#undef std_vector_cSkaAnimAnchorListEntry_reserve /* merge_units */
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
#if 0 /* merge_units */
extern "C" Base* cSkaAnimAnchor_TreeNodeData_ctor_void(Base* b);
#endif /* merge_units */
struct AnimRootBase; /* merge_units */
extern "C" AnimRootBase* cSkaAnimAnchor_TreeNodeData_ctor_void(AnimRootBase* self); /* merge_units */
namespace mu_func_003AEF50 { extern "C" Base* cSkaAnimAnchor_TreeNodeData_ctor_void(Base* b); } /* merge_units */
#define cSkaAnimAnchor_TreeNodeData_ctor_void mu_func_003AEF50::cSkaAnimAnchor_TreeNodeData_ctor_void /* merge_units */

#if 0 /* merge_units */
extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot* d, Base* s);
#endif /* merge_units */
struct AnimRoot_003AF0C0; /* merge_units */
extern "C" AnimRoot_003AF0C0* cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot_003AF0C0* dst, AnimRoot_003AF0C0* src); /* merge_units */
namespace mu_func_003AEF50 { extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot* d, Base* s); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor mu_func_003AEF50::cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor /* merge_units */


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
#undef cSkaAnimAnchor_TreeNodeData_ctor_void /* merge_units */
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
{ extern void cSkaAnimAnchor_TreeNodeData_tData_ctor(AnimRegion* dst, AnimRegion* src); /* merge_units */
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

/* merge_units: begin func_003AF1D0 */
#pragma push /* merge_units */
/* 32-byte temporary transform/curve value. */
typedef struct Temp32 {
    Q a;
    Q b;
} Temp32;

typedef struct AnimRootBase {
    char channel0[0x20];
    char ref20[0x10];
    char channel30[0x20];
    char channel50[0x20];
    char ref70[0x10];
    char channel80[0x20];
    unsigned char flagA0;
    unsigned char flagA1;
    unsigned char flagA2;
} AnimRootBase;

extern void cQuatVec_GetUnit(Temp32* t);
#if 0 /* merge_units */
extern void cQuatVec_ctor_cQuatVecR(void* channel, Temp32* t);
#endif /* merge_units */

extern void* cVector_GetZero(void);
extern void cVector_ctor_cVectorR(void* dst, void* src);

/* Constructs the base part of an animation root: four channels, two default refs, flags cleared. */
AnimRootBase* cSkaAnimAnchor_TreeNodeData_ctor_void(AnimRootBase* self) { extern void cQuatVec_ctor_cQuatVecR(void* channel, Temp32* t); /* merge_units */
    Temp32 t1;
    Temp32 t2;
    Temp32 t3;
    Temp32 t4;
    cQuatVec_GetUnit(&t1);
    cQuatVec_ctor_cQuatVecR(self->channel0, &t1);
    cVector_ctor_cVectorR(self->ref20, cVector_GetZero());
    cQuatVec_GetUnit(&t2);
    cQuatVec_ctor_cQuatVecR(self->channel30, &t2);
    cQuatVec_GetUnit(&t3);
    cQuatVec_ctor_cQuatVecR(self->channel50, &t3);
    cVector_ctor_cVectorR(self->ref70, cVector_GetZero());
    cQuatVec_GetUnit(&t4);
    cQuatVec_ctor_cQuatVecR(self->channel80, &t4);
    self->flagA0 = 0;
    self->flagA1 = 0;
    self->flagA2 = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AF1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF1D0 */

/* merge_units: begin func_003AF280 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


extern int std_vector_imp_cSkaAnimAnchorListEntry_reserve(int, int);

Word* cString4_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void* std_vector_deleter_cString4_data(char* self) {
    return self + 8;
}

int std_vector_cSkaAnimAnchorListEntry_reserve(int a0, int a1) {
    return std_vector_imp_cSkaAnimAnchorListEntry_reserve(a0, a1);
}

Rel* std_vector_cSkaAnimAnchorListEntry_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AF280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF280 */

/* merge_units: begin func_003AF2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct Plc;
#if 0 /* merge_units */
extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s);
#endif /* merge_units */
namespace mu_func_003AF2D0 { extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_003AF2D0::cQuatVec_ctor_cQuatVecR /* merge_units */

extern "C" {
#if 0 /* merge_units */
void std_vector_cSkaAnimAnchorListEntry_ctor(void* self);
#endif /* merge_units */
namespace mu_func_003AF2D0 { extern "C" void std_vector_cSkaAnimAnchorListEntry_ctor(void* self); } /* merge_units */
#define std_vector_cSkaAnimAnchorListEntry_ctor mu_func_003AF2D0::std_vector_cSkaAnimAnchorListEntry_ctor /* merge_units */

}
struct S_003AF2D0 { char pad0[0xC]; unsigned char bC; Plc p10; Plc p30; };
extern "C" S_003AF2D0* cSkaAnimAnchorList_ctor_void(S_003AF2D0* s);
S_003AF2D0* cSkaAnimAnchorList_ctor_void(S_003AF2D0* s)
{
    std_vector_cSkaAnimAnchorListEntry_ctor(s);
    s->bC = 1;
    s->p10 = Ident();
    s->p30 = Ident();
    return s;
}
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef std_vector_cSkaAnimAnchorListEntry_ctor /* merge_units */
static inline void merge_flush_func_003AF2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF2D0 */

/* merge_units: begin func_003AF400 */
#pragma push /* merge_units */
/* cSkaAnimAnchor_Update (003AF400) - ska.cc */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma fp_contract off

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float& W() { return w; }
    const float& W() const { return w; }
    cVector(const cVector& o) { void* xx = this; cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
    cVector& operator=(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); return *this; }
    cVector operator+(const cVector& o) const { cVector r; AddTo(o, r); return r; }
    void AddTo(const cVector& b, cVector& r) const { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(this), "r"(&b), "r"(&r) : "memory"); }
    cVector& AddXYZ(const cVector& o) { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); return *this; }
    cVector& operator+=(const cVector& o) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&o), "r"(this) : "memory"); return *this; }
    cVector operator*(float s) const { cVector r; __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(&r), "r"(this), "f"(s) : "memory"); return r; }
    cVector& operator*=(float s) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %2; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(this), "f"(s) : "memory"); return *this; }
    void ScaleBy(float s) { __int128 t = 0; cVector* d = this; const cVector* src = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(src), "r"(d), "f"(s) : "memory"); }
    void AddXYZW(cVector t) { AddXYZ(t); W() = t.W(); }
    float Length() const { float ret = 0.0f; int t; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2 %1, $vf4; mtc1 %1, %0" : "+f"(ret), "=&r"(t) : "r"(this) : "memory"); return ret; }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    int IsZero() const {
        int k, fl;
        void* xx = (void*)this;
        unsigned char r = 0;
        const cVector* v = this;
        asm {
            .set noreorder
            lqc2 vf1, 0(v)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xE
            vnop
            vnop
            vnop
            vnop
            cfc2.ni fl, vi17
            bne k, fl, done
            nop
            ori r, zero, 1
        done:
            .set reorder
        }
        return r;
    }
} __attribute__((aligned(16)));

struct cQuaternion : cVector {
    cQuaternion() {}
    cQuaternion(const cQuaternion& o) { const cVector* s = &o; cVector* xx = this; cVector* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
    cQuaternion& operator=(const cQuaternion& o) { __int128 q; cVector* d = this; const cVector* s = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); return *this; }
    cQuaternion(const cVector& e);
    cQuaternion operator*(const cQuaternion& b) const {
        cQuaternion r;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%1)" : : "r"(this), "r"(&r), "r"(&b) : "memory");
        return r;
    }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyzw $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddaz.w $ACC, $vf0, $vf2z; vmaddw.w $vf3, $vf0, $vf2w; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyzw $vf4, $vf1, $Q; sqc2 $vf4, 0x0(%0)" : : "r"(this) : "memory"); }
    void Negate() { cVector* d = this; cVector* s = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%1)" : : "r"(s), "r"(d) : "memory"); }
    cQuaternion& operator*=(const cQuaternion& b) { cQuaternion& t = *this; t = t * b; return t; }
    void Set(const cQuaternion& o) { void* xx = this; *this = o; }
    void SetIdentity() { __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(this) : "memory"); }
    cVector RotateV(cVector v) const { Rotate(v); return v; }
    void RotateTo(cVector& out, cVector v) const { RotateIn(v); void* xx = &out; out = v; }
    void RotateIn(cVector& v) const { Rotate(v); }
    void Rotate(cVector& v) const {
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmove.w $vf6, $vf1; vmr32.w $vf1, $vf0; lqc2 $vf2, 0x0(%1); vmove.w $vf3, $vf2; vsub.xyz $vf3, $vf0, $vf2; vmul.xyzw $vf4, $vf2, $vf1; vopmula.xyz $ACC, $vf2, $vf1; vmaddaw.xyz $ACC, $vf1, $vf2w; vopmsub.xyz $vf5, $vf1, $vf2; vsubaz.w $ACC, $vf4, $vf4z; vmsubay.w $ACC, $vf0, $vf4y; vmsubx.w $vf5, $vf0, $vf4x; vopmula.xyz $ACC, $vf5, $vf3; vmaddaw.xyz $ACC, $vf5, $vf3w; vmaddaw.xyz $ACC, $vf3, $vf5w; vopmsub.xyz $vf6, $vf3, $vf5; sqc2 $vf6, 0x0(%0)" : : "r"(&v), "r"(this) : "memory");
    }
} __attribute__((aligned(16)));

extern "C" float Libc_Cosf(float);
extern "C" float Libc_Sinf(float);

inline cQuaternion::cQuaternion(const cVector& e) {
    float hx = 0.5f * e.x;
    float hy = 0.5f * e.y;
    float hz = 0.5f * e.z;
    float cx = Libc_Cosf(hx);
    float cy = Libc_Cosf(hy);
    float cz = Libc_Cosf(hz);
    float sx = Libc_Sinf(hx);
    float sy = Libc_Sinf(hy);
    float sz = Libc_Sinf(hz);
    float cycz = cy * cz;
    float sysz = sy * sz;
    float sycz = sy * cz;
    float cysz = cy * sz;
    w = cx * cycz - sx * sysz;
    x = sx * cycz - cx * sysz;
    y = cx * sycz + sx * cysz;
    z = cx * cysz + sx * sycz;
}

struct cQuatVec {
    cQuaternion rot;
    cVector trans;
    cQuatVec(const cQuatVec& o) : rot(o.rot), trans(o.trans) {}
    cQuatVec& operator=(const cQuatVec& o) { rot = o.rot; void* xx = &trans; trans = o.trans; return *this; }
    static void AddW(cVector& v, const cVector& tr, float w) { cVector t = tr * w; v.AddXYZ(t); v.W() = t.W(); }
    void Transform(cQuaternion& q) const { q = rot * q; }
    void TransformFlat(cVector& v) const {
        const cVector& tr = trans;
        rot.Rotate(v);
        float w = v.W();
        if (w == 1.0f) {
            v.AddXYZ(tr);
        } else {
            cVector t = tr * w;
            v.AddXYZ(t);
            v.W() = t.W();
        }
    }
    void Transform(cQuaternion& q, cVector& v) const { q = rot * q; TransformFlat(v); }
    void Transform(cVector& v) const { TransformFlat(v); }
};

struct cDeltaPosModificationFunction {
    virtual void f0();
    virtual void Modify(cVector& v);
};

struct cSkaAnimAnchor_TreeNodeData {
    cQuatVec world;
    char pad20[0x50 - 0x20];
    cQuatVec local;
    char pad70[0xA0 - 0x70];
    unsigned char dirty;
};

struct cSkaAnimAnchor_TreeNode {
    char pad0[0x50];
    cQuatVec transform;
    cVector deltaPos;
    cQuatVec skeletonTarget;
    char pad[0xA1 - 0xA0];
    unsigned char f161;
    unsigned char f162;
    char padA3[0xB0 - 0xA3];
    cSkaAnimAnchor_TreeNode* parent;
    char padB4[0xD0 - 0xB4];
    const cQuatVec& GetTransform() const { return transform; }
    const cQuatVec& GetSkeletonTarget() const { return skeletonTarget; }
    cQuatVec& SkeletonTarget() { return skeletonTarget; }
};

struct cArray_FixedSize_V4 {
    cVector mArray[4];
    cVector& operator[](int i) { return mArray[i]; }
    const cVector& operator[](int i) const { return mArray[i]; }
} __attribute__((aligned(16)));

struct cSkaAnimAnchor {
    cSkaAnimAnchor_TreeNode mTransformNode;
    float summedWeight;
    cQuaternion summedRot;
    cVector summedPos;
    float summedDeltaRot;
    cArray_FixedSize_V4 summedDeltaPos;
    cQuaternion mPrevSummedRot;
    unsigned int numFramesSinceLastRenormalize;
    cDeltaPosModificationFunction* deltaPosModificationFunction;
};

extern "C" {
cSkaAnimAnchor_TreeNodeData* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(cSkaAnimAnchor_TreeNode* n);
const cSkaAnimAnchor_TreeNodeData* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(const cSkaAnimAnchor_TreeNode* n);
cSkaAnimAnchor_TreeNode* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(const cSkaAnimAnchor_TreeNode* n);
void cSkaAnimAnchor_TreeNode_UpdateTransform(const cSkaAnimAnchor_TreeNode* n);
void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(cSkaAnimAnchor_TreeNode* n);
cQuatVec* cQuatVec_opAssign(cQuatVec* d, const cQuatVec* s);
unsigned char cSkaAnimAnchor_Update(cSkaAnimAnchor* self, cQuaternion& weightedSkeletonTargetRot, cVector& weightedSkeletonTargetPos);
}

static inline const cQuatVec& GetTransform_WorldSpace(const cSkaAnimAnchor_TreeNode* n) {
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(n)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(n);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->world;
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->local;
}

unsigned char cSkaAnimAnchor_Update(cSkaAnimAnchor* self, cQuaternion& weightedSkeletonTargetRot, cVector& weightedSkeletonTargetPos) {
    if (self->summedWeight != 0.0f) {
        float oneOverSummedWeight = 1.0f / self->summedWeight;
        cQuatVec transform = self->mTransformNode.GetTransform();
        cQuatVec skeletonTarget = self->mTransformNode.GetSkeletonTarget();
        cVector deltaPos;
        cQuaternion deltaRot(cVector(0.0f, 0.0f, self->summedDeltaRot * oneOverSummedWeight));
        float xLength;
        float yLength;
        float zLength;
        float length;
        cSkaAnimAnchor_TreeNode* parent;

        transform.rot *= deltaRot;
        if (self->numFramesSinceLastRenormalize >= 20) {
            transform.rot.Normalize();
            self->numFramesSinceLastRenormalize = 0;
        } else {
            self->numFramesSinceLastRenormalize++;
        }
        xLength = self->summedDeltaPos[1].Length();
        yLength = self->summedDeltaPos[2].Length();
        zLength = self->summedDeltaPos[3].Length();
        length = xLength + yLength + zLength;
        cVector summedDeltaPosXYZ = self->summedDeltaPos[1] + self->summedDeltaPos[2] + self->summedDeltaPos[3];
        if (!summedDeltaPosXYZ.IsZero()) {
            summedDeltaPosXYZ.Normalize();
            summedDeltaPosXYZ.ScaleBy(length);
        }
        summedDeltaPosXYZ += self->summedDeltaPos[0];
        transform.rot.RotateTo(deltaPos, summedDeltaPosXYZ * oneOverSummedWeight);
        if (self->deltaPosModificationFunction)
            self->deltaPosModificationFunction->Modify(deltaPos);
        transform.trans.AddXYZ(deltaPos);
        if (self->summedRot.W() < 0.0f)
            self->summedRot.Negate();
        weightedSkeletonTargetRot = self->summedRot;
        transform.Transform(weightedSkeletonTargetRot);
        skeletonTarget.rot = weightedSkeletonTargetRot;
        skeletonTarget.rot.Normalize();
        weightedSkeletonTargetPos = self->summedPos;
        weightedSkeletonTargetPos.W() = self->summedWeight;
        transform.Transform(weightedSkeletonTargetPos);
        skeletonTarget.trans = weightedSkeletonTargetPos;
        (skeletonTarget.trans *= oneOverSummedWeight).W() = 1.0f;
        cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(&self->mTransformNode)->local, &transform);
        cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(&self->mTransformNode)->dirty = 1;
        cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(&self->mTransformNode);
        self->mTransformNode.deltaPos = deltaPos;
        self->mTransformNode.f161 = 1;
        self->mTransformNode.SkeletonTarget() = skeletonTarget;
        self->mTransformNode.f162 = 1;
        parent = self->mTransformNode.parent;
        if (parent) {
            const cQuatVec& parentTransform = GetTransform_WorldSpace(parent);
            parentTransform.Transform(weightedSkeletonTargetRot, weightedSkeletonTargetPos);
        }
        self->mPrevSummedRot.Set(self->summedRot);
        return 1;
    } else {
        self->mPrevSummedRot.SetIdentity();
        return 0;
    }
}
static inline void merge_flush_func_003AF400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF400 */

/* merge_units: begin func_003AFCB0 */
#pragma push /* merge_units */
typedef struct AnimTrans_f3 {
    int target; int f4; unsigned char b8; unsigned char b9; char padA[2];
    int fC; int f10; int f14; unsigned char b18; char pad19[3];
    int f1C; int f20; int f24;
} AnimTrans_f3;
typedef struct AnimSel_f3 { char pad[0x6C]; int list; } AnimSel_f3;
AnimTrans_f3* cSkaParams_StartTransPlayback(AnimSel_f3* sel, int a, int b, int target); /* gsynth: defined below */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq copies and VU0 ops as GCC-style volatile asm; unused xx locals reproduce retail's dead addius */
struct V_003AFCB0 {
    float x, y, z, w;
    V_003AFCB0() {}
    V_003AFCB0(const V_003AFCB0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_003AFCB0& operator=(const V_003AFCB0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    bool IsIdent() const { bool b = w == 1.0f; return b; }
    bool NotIdentR() const { return !IsIdent(); }
    bool NotIdent() const { bool b = !IsIdent(); return b; }
    V_003AFCB0 operator*(const V_003AFCB0& b) const {
        V_003AFCB0 c; const V_003AFCB0* r = &b; const V_003AFCB0* l = this; V_003AFCB0* d = &c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
} __attribute__((aligned(16)));

struct Ctx;
struct EvNode {
    virtual void v0();
    virtual void Eval(float t, const V_003AFCB0* q, Ctx* c);
};
struct Child { char pad0[0x1C]; float k; EvNode* a; EvNode* b; };
struct Sel { char pad0[0x10]; V_003AFCB0 rot; int idx; char vec[4]; };

static inline float MaxF(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }

/* Combined rotation (q * self->rot); retail keeps the product in the caller's frame after the inline returns. */
static inline const V_003AFCB0* Pick(Sel* self, const V_003AFCB0* q) {
    const V_003AFCB0* r;
    if (self->rot.NotIdent()) {
        if (q->NotIdentR()) {
            V_003AFCB0 a = *q * self->rot;
            V_003AFCB0 b = a;
            r = &b;
        } else {
            r = &self->rot;
        }
        return r;
    }
    return q;
}
extern "C" {
extern float D_004BCD68;
#if 0 /* merge_units */
Child* cSkaParams_GetTransPlayback(Ctx* c, Sel* s);
#endif /* merge_units */
struct Data_3B01C0; /* merge_units */
struct Obj_3B01C0; /* merge_units */
Data_3B01C0* cSkaParams_GetTransPlayback(Obj_3B01C0* o, int key); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" Child* cSkaParams_GetTransPlayback(Ctx* c, Sel* s); } /* merge_units */
#define cSkaParams_GetTransPlayback mu_func_003AFCB0::cSkaParams_GetTransPlayback /* merge_units */



#if 0 /* merge_units */
int cSkaParams_GetSwitchCurrGoalState(Ctx* c, int i);
#endif /* merge_units */
int cSkaParams_GetSwitchCurrGoalState(SkaPairTableOwner* owner, int i); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" int cSkaParams_GetSwitchCurrGoalState(Ctx* c, int i); } /* merge_units */
#define cSkaParams_GetSwitchCurrGoalState mu_func_003AFCB0::cSkaParams_GetSwitchCurrGoalState /* merge_units */



#if 0 /* merge_units */
void* cArray_cSkaSwitchItem_opIndex(void* v, int i);
#endif /* merge_units */
char* cArray_cSkaSwitchItem_opIndex(SkaVec* v, int i); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" void* cArray_cSkaSwitchItem_opIndex(void* v, int i); } /* merge_units */
#define cArray_cSkaSwitchItem_opIndex mu_func_003AFCB0::cArray_cSkaSwitchItem_opIndex /* merge_units */



#if 0 /* merge_units */
EvNode* cSkaSwitchItem_WhatToPlay(void* e);
#endif /* merge_units */
int cSkaSwitchItem_WhatToPlay(char* self); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" EvNode* cSkaSwitchItem_WhatToPlay(void* e); } /* merge_units */
#define cSkaSwitchItem_WhatToPlay mu_func_003AFCB0::cSkaSwitchItem_WhatToPlay /* merge_units */



#if 0 /* merge_units */
void* cSkaSwitch_GetSwitchValue(Sel* s, Ctx* c);
#endif /* merge_units */
SkaPair* cSkaSwitch_GetSwitchValue(SkaPairIndex* idx, SkaPairTableOwner* owner); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" void* cSkaSwitch_GetSwitchValue(Sel* s, Ctx* c); } /* merge_units */
#define cSkaSwitch_GetSwitchValue mu_func_003AFCB0::cSkaSwitch_GetSwitchValue /* merge_units */



#if 0 /* merge_units */
int cSkaSwitchValue_NextGoalState(void* p);
#endif /* merge_units */
int cSkaSwitchValue_NextGoalState(char* self); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" int cSkaSwitchValue_NextGoalState(void* p); } /* merge_units */
#define cSkaSwitchValue_NextGoalState mu_func_003AFCB0::cSkaSwitchValue_NextGoalState /* merge_units */



#if 0 /* merge_units */
int cSkaSwitchValue_CurrGoalState(void* p);
#endif /* merge_units */
int cSkaSwitchValue_CurrGoalState(char* self); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" int cSkaSwitchValue_CurrGoalState(void* p); } /* merge_units */
#define cSkaSwitchValue_CurrGoalState mu_func_003AFCB0::cSkaSwitchValue_CurrGoalState /* merge_units */



#if 0 /* merge_units */
int cSkaSwitch_GetTransPlayback(Sel* s, Ctx* c);
#endif /* merge_units */
struct Obj_3B0050; /* merge_units */
int cSkaSwitch_GetTransPlayback(void* key, Obj_3B0050* o); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" int cSkaSwitch_GetTransPlayback(Sel* s, Ctx* c); } /* merge_units */
#define cSkaSwitch_GetTransPlayback mu_func_003AFCB0::cSkaSwitch_GetTransPlayback /* merge_units */



#if 0 /* merge_units */
void* cSkaParams_StartTransPlayback(Ctx* c, int a, int b, Sel* s);
#endif /* merge_units */
AnimTrans_f3* cSkaParams_StartTransPlayback(AnimSel_f3* sel, int a, int b, int target); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" void* cSkaParams_StartTransPlayback(Ctx* c, int a, int b, Sel* s); } /* merge_units */
#define cSkaParams_StartTransPlayback mu_func_003AFCB0::cSkaParams_StartTransPlayback /* merge_units */





void cSkaSwitch_UpdateNodes(Sel* self, float t, const V_003AFCB0* q, Ctx* ctx);
}

void cSkaSwitch_UpdateNodes(Sel* self, float t, const V_003AFCB0* q, Ctx* ctx)
{
    if (t < D_004BCD68) return;
    const V_003AFCB0* r = Pick(self, q);
    Child* ch = cSkaParams_GetTransPlayback(ctx, self);
    if (ch) {
        float u = t * ch->k;
        ch->a->Eval(MaxF(0.0f, t - u), r, ctx);
        ch->b->Eval(u, r, ctx);
    } else {
        cSkaSwitchItem_WhatToPlay(cArray_cSkaSwitchItem_opIndex(&self->vec, cSkaParams_GetSwitchCurrGoalState(ctx, self->idx)))->Eval(t, r, ctx);
    }
    void* p = cSkaSwitch_GetSwitchValue(self, ctx);
    int from = cSkaSwitchValue_NextGoalState(p);
    int to = cSkaSwitchValue_CurrGoalState(p);
    if (from != to && !cSkaSwitch_GetTransPlayback(self, ctx))
        cSkaParams_StartTransPlayback(ctx, from, to, self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaParams_GetTransPlayback /* merge_units */
#undef cSkaParams_GetSwitchCurrGoalState /* merge_units */
#undef cArray_cSkaSwitchItem_opIndex /* merge_units */
#undef cSkaSwitchItem_WhatToPlay /* merge_units */
#undef cSkaSwitch_GetSwitchValue /* merge_units */
#undef cSkaSwitchValue_NextGoalState /* merge_units */
#undef cSkaSwitchValue_CurrGoalState /* merge_units */
#undef cSkaSwitch_GetTransPlayback /* merge_units */
#undef cSkaParams_StartTransPlayback /* merge_units */
static inline void merge_flush_func_003AFCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AFCB0 */

/* merge_units: begin func_003AFF10 */
#pragma push /* merge_units */
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern void Alloc_Lock(int);
extern void EnableIntc(int);
extern void* cMemMan_Allocate(int, int, char*, int);
#if 0 /* merge_units */
extern void std_list_cSkaTransPlaybackPtr_push_back(int* list, AnimTrans_f3** item);
#endif /* merge_units */
int std_list_cSkaTransPlaybackPtr_push_back(); /* merge_units */



static inline void* AllocL_f3(int size, char* file, int line)
{
    void* p;
    if (g_ProfileLockEnabled) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, size, file, line);
    if (g_ProfileLockEnabled) EnableIntc(9);
    g_ProfileLockDepth--;
    return p;
}
AnimTrans_f3* cSkaParams_StartTransPlayback(AnimSel_f3* sel, int a, int b, int target)
{
    AnimTrans_f3* t[1];
    AnimTrans_f3* p;
    p = AllocL_f3(0x28, "ska.icc", 0x47F);
    if (p) {
        p->target = target;
        p->f4 = 0;
        p->b8 = 0;
        p->b9 = 0;
        p->fC = b;
        p->f10 = a;
        p->f14 = 0;
        p->b18 = 0;
        p->f1C = 0;
        p->f20 = 0;
        p->f24 = 0;
    }
    t[0] = p;
    std_list_cSkaTransPlaybackPtr_push_back(&sel->list, t);
    return t[0];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AFF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AFF10 */

/* merge_units: begin func_003B0020 */
#pragma push /* merge_units */
extern int std_list_deleter_voidPtr_insert(int* result, List* list, void** pos, int value);

/* Append value at the end of the list (insert before the sentinel at +4). */
int std_list_cSkaTransPlaybackPtr_push_back(List* list, int value) {
    struct {
        void* pos;
        int result;
    } loc;

    loc.pos = &list->first;
    return std_list_deleter_voidPtr_insert(&loc.result, list, &loc.pos, value);
}
static inline void merge_flush_func_003B0020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0020 */

/* merge_units: begin func_003B0050 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find the first list entry matching key; 0 if none. */
typedef struct It_3B0050 { int w[1]; } It_3B0050;
typedef struct Obj_3B0050 { unsigned char pad[0x6C]; int list; } Obj_3B0050;

extern "C" {
void cLList_cSkaTransPlaybackPtr_Begin(It_3B0050* out, void* list);
void cLList_cSkaTransPlaybackPtr_End(It_3B0050* out, void* list);
bool opNe_cLListIteratorR_cLListIteratorR_8(It_3B0050* a, It_3B0050* b);
int* cLListIterator_cSkaTransPlaybackPtr_opMul(It_3B0050* it);
void cLListIterator_cSkaTransPlaybackPtr_opInc(It_3B0050* it);
#if 0 /* merge_units */
int cSkaTransPlayback_CheckId(int entry, void* key);
#endif /* merge_units */
int cSkaTransPlayback_CheckId(Word* w, int value); /* merge_units */
namespace mu_func_003B0050 { extern "C" int cSkaTransPlayback_CheckId(int entry, void* key); } /* merge_units */
#define cSkaTransPlayback_CheckId mu_func_003B0050::cSkaTransPlayback_CheckId /* merge_units */





}

extern "C" int cSkaSwitch_GetTransPlayback(void* key, Obj_3B0050* o)
{
    It_3B0050 it;
    It_3B0050 end;
    for (cLList_cSkaTransPlaybackPtr_Begin(&it, &o->list); (cLList_cSkaTransPlaybackPtr_End(&end, &o->list), opNe_cLListIteratorR_cLListIteratorR_8(&it, &end)); cLListIterator_cSkaTransPlaybackPtr_opInc(&it)) {
        if (cSkaTransPlayback_CheckId(*cLListIterator_cSkaTransPlaybackPtr_opMul(&it), key))
            return *cLListIterator_cSkaTransPlaybackPtr_opMul(&it);
    }
    return 0;
}
#undef cSkaTransPlayback_CheckId /* merge_units */
static inline void merge_flush_func_003B0050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0050 */

/* merge_units: begin func_003B0120 */
#pragma push /* merge_units */
/* True when the stored word equals value. */
int cSkaTransPlayback_CheckId(Word* w, int value) {
    return w->value == value;
}

int cSkaSwitchValue_CurrGoalState(char* self) {
    return *(int*)(self + 4);
}

int cSkaSwitchValue_NextGoalState(char* self) {
    return *(int*)(self + 0);
}

/* Table entry of owner selected by the index stored at idx +0x20. */
SkaPair* cSkaSwitch_GetSwitchValue(SkaPairIndex* idx, SkaPairTableOwner* owner) {
    return &owner->table[idx->index];
}

int cSkaSwitchItem_WhatToPlay(char* self) {
    return *(int*)(self + 0);
}

/* Address of element i in an array of 20-byte elements. */
char* cArray_cSkaSwitchItem_opIndex(SkaVec* v, int i) {
    char* data = v->data;
    return data + i * 20;
}

/* Second word of table entry i. */
int cSkaParams_GetSwitchCurrGoalState(SkaPairTableOwner* owner, int i) {
    return ((SkaPair*)((char*)owner->table + (i << 3)))->unk4;
}
static inline void merge_flush_func_003B0120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0120 */

/* merge_units: begin func_003B01C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find the list entry whose data starts with key. */
typedef struct Data_3B01C0 { int key; } Data_3B01C0;
typedef struct Node_3B01C0 { int pad0; struct Node_3B01C0* next; Data_3B01C0* data; } Node_3B01C0;
typedef struct It_3B01C0 { Node_3B01C0* p; } It_3B01C0;
typedef struct Raw_3B01C0 { int w[1]; } Raw_3B01C0;
typedef struct Obj_3B01C0 { unsigned char pad[0x6C]; int list; } Obj_3B01C0;

extern "C" {
void std_list_deleter_voidPtr_begin_void(Raw_3B01C0* out, void* list);
void std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(It_3B01C0* out, Raw_3B01C0* raw);
void std_list_cSkaTransPlaybackPtr_end(Raw_3B01C0* out, void* list);
void cLListIterator_cSkaTransPlaybackPtr_ctor(It_3B01C0* out, Raw_3B01C0* raw);
}

extern "C" Data_3B01C0* cSkaParams_GetTransPlayback(Obj_3B01C0* o, int key)
{
    It_3B01C0 last;
    It_3B01C0 first;
    Raw_3B01C0 rawFirst;
    Raw_3B01C0 rawEnd;
    Node_3B01C0* n;
    std_list_deleter_voidPtr_begin_void(&rawFirst, &o->list);
    std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(&first, &rawFirst);
    for (n = first.p; (std_list_cSkaTransPlaybackPtr_end(&rawEnd, &o->list), cLListIterator_cSkaTransPlaybackPtr_ctor(&last, &rawEnd), n != last.p); n = n->next) {
        if (n->data->key == key)
            return n->data;
    }
    return 0;
}
static inline void merge_flush_func_003B01C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B01C0 */

/* merge_units: begin func_003B0280 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct Item { void* what; float start; float end; };
struct Wrap { Item* p; };
struct It_003B0280 {
    Wrap m;
    It_003B0280(Item* e) { m.p = e; }
    It_003B0280(const It_003B0280& o) { m.p = o.m.p; } It_003B0280(const Wrap& w) : m(w) {} 
    Item* operator->() const { return &*m.p; }
    bool operator==(const It_003B0280& o) const { return m.p == o.m.p; }
    bool operator!=(const It_003B0280& o) const { return !(m.p == o.m.p); }
    void Inc() { m.p++; }
};
struct SwItem { void* what; char pad[16]; };
struct Switch { char pad[0x2C]; SwItem* items; };
struct Blend { char vec[4]; int n; Item* first; char padC[4]; float d0, d1; int pid; unsigned char rev; unsigned char sinus; };
struct TP { Switch* sw; Blend* trans; unsigned char active, isRev; int cur; int nxt; float timer; unsigned char needInterp; float interp; void* w0; void* w1; };
#if 0 /* merge_units */
extern "C" Item** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(const void* v);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cSkaBlendSequenceItem_data_void_2(void*); /* merge_units */
namespace mu_func_003B0280 { extern "C" Item** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(const void* v); } /* merge_units */
#define std_vector_deleter_cSkaBlendSequenceItem_data_void_2 mu_func_003B0280::std_vector_deleter_cSkaBlendSequenceItem_data_void_2 /* merge_units */


static inline float MinF(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float Clamp01(float x) { float r; float hi; int t; asm { lui t, 0x3F80; mtc1 zero, r; mtc1 t, hi; max.s r, x, r; min.s r, r, hi } return r; }
// hi is read from v1, loaded by a separate asm at the start of the block
static inline float Clamp01W(float x) { float r; asm { mtc1 zero, r; mtc1 v1, f4; max.s r, x, r; min.s r, r, f4 } return r; }
static inline It_003B0280 End(const Blend* b) { return It_003B0280(*std_vector_deleter_cSkaBlendSequenceItem_data_void_2(b) + b->n); }

static inline void* What(TP* s, int st) { return s->sw->items[st].what; }
extern "C" void cSkaTransPlayback_UpdateWhatToPlay(TP* self, const Blend* trans, float duration)
{
    void* play0; void* play1;
    float tn = MinF(1.0f, self->timer / duration);
    int listSize = trans->n;
    play0 = What(self, self->cur);
    play1 = What(self, self->nxt);
    It_003B0280 end = End(trans);
    It_003B0280 prev = end;
    It_003B0280 next = listSize > 0 ? It_003B0280(trans->first) : end;
    float prevEnd = 0.0f;
    for (int i = 0; i < listSize + 1; i++) {
        if (i == listSize) next = It_003B0280(end.m);
        bool notEnd = next != end;
        float nextStart = notEnd ? next->start : 1.0f;
        if (tn <= nextStart) {
            if (tn <= prevEnd) {
                self->w0 = (prev == end) ? play0 : (play0 = prev->what);
                self->w1 = self->w0;
                self->interp = 1.0f;
                self->needInterp = 0;
                return;
            } else {
                self->w0 = (prev == end) ? play0 : (play0 = prev->what);
                self->w1 = (next == end) ? play1 : (play1 = next->what);
                if (!trans->sinus) {
                    self->interp = Clamp01((tn - prevEnd) / (nextStart - prevEnd));
                } else {
                    asm { lui v1, 0x3F80 }
                    float x2;
                    float x = (tn - prevEnd) / (nextStart - prevEnd);
                    x2 = x * x;
                    x *= x2;
                    float c2 = 2.0f;
                    float c3 = 3.0f;
                    c3 *= x2;
                    c2 *= x;
                    float v = c3 - c2;
                    self->interp = Clamp01W(v);
                }
                self->needInterp = 1;
            }
            return;
        }
        prev = next;
        prevEnd = notEnd ? next->end : 1.0f;
        next.Inc();
    }
}
#undef std_vector_deleter_cSkaBlendSequenceItem_data_void_2 /* merge_units */
static inline void merge_flush_func_003B0280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0280 */

/* merge_units: begin func_003B0540 */
#pragma push /* merge_units */
typedef struct TSel { char pad0[0x20]; int idx; char vec[4]; } TSel;
typedef struct TElem { char pad0[0x10]; float from; float to; int chan; unsigned char sync; char pad1D[3]; int next; } TElem;
typedef struct TCtx { int n; float dt[1]; } TCtx;
typedef struct TTrans {
    TSel* sel; TElem* elem; unsigned char b8; unsigned char rev; char padA[2];
    int cur; int nxt; float t;
} TTrans;

#if 0 /* merge_units */
void* cArray_cSkaSwitchItem_opIndex(void* v, int i);
#endif /* merge_units */




#if 0 /* merge_units */
TElem* cSkaSwitchItem_GetTrans(void* t, int i);
#endif /* merge_units */
char * cSkaSwitchItem_GetTrans(); /* merge_units */
#define cSkaSwitchItem_GetTrans(...) ((TElem *)cSkaSwitchItem_GetTrans(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
float cSkaParams_GetSliderValue(TCtx* c, int i);
#endif /* merge_units */
float cSkaParams_GetSliderValue(void*, int); /* merge_units */


#if 0 /* merge_units */
void* cSkaParams_GetSwitchValue(TCtx* c, int i);
#endif /* merge_units */
SkaPair * cSkaParams_GetSwitchValue(); /* merge_units */
#define cSkaParams_GetSwitchValue(...) ((void *)cSkaParams_GetSwitchValue(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
int cSkaSwitchValue_CurrGoalState(void* p);
#endif /* merge_units */




#if 0 /* merge_units */
void cSkaTransPlayback_UpdateWhatToPlay(TTrans* t, TElem* e, float w);
#endif /* merge_units */





/* Last frame delta: ctx->dt[n-1]; the byte-offset form keeps retail's addiu -1 / lwc1 4(..) */
#define DT(c) (*(float*)((char*)(c) + 4 + ((c)->n - 1) * 4))
int cSkaTransPlayback_NextFrame(TTrans* self, TCtx* ctx)
{ extern void* cArray_cSkaSwitchItem_opIndex(void* v, int i); extern float cSkaParams_GetSliderValue(TCtx* c, int i); extern int cSkaSwitchValue_CurrGoalState(void* p); extern void cSkaTransPlayback_UpdateWhatToPlay(TTrans* t, TElem* e, float w); /* merge_units */
    TElem* e;
    int more;
    float w;
    do {
        e = cSkaSwitchItem_GetTrans(cArray_cSkaSwitchItem_opIndex(&self->sel->vec, self->cur), self->nxt);
        more = e->next != -1;
        if (more) self->nxt = e->next;
    } while (more);
    self->elem = e;
    if (e->chan == -1) {
        w = e->from;
    } else {
        float r = cSkaParams_GetSliderValue(ctx, e->chan); w = e->from + r * (e->to - e->from);
    }
    if (w != 0.0f) {
        int target = cSkaSwitchValue_CurrGoalState(cSkaParams_GetSwitchValue(ctx, self->sel->idx));
        unsigned char done = 0;
        if (e->sync) {
            if (self->rev == 0) {
                if (target == self->cur) self->rev = 1;
            } else if (target == self->nxt) {
                self->rev = 0;
            }
        }
        if (self->rev == 0) {
            self->t += DT(ctx);
            if (!(self->t < w)) {
                self->cur = self->nxt;
                self->nxt = target;
                self->t = 0.0f;
                if (self->cur == target) done = 1;
            }
        } else {
            self->t -= DT(ctx);
            if (self->t <= 0.0f) {
                self->rev = 0;
                self->nxt = target;
                self->t = 0.0f;
                if (self->cur == target) done = 1;
            }
        }
        if (!done) {
            cSkaTransPlayback_UpdateWhatToPlay(self, e, w);
            return 0;
        }
    }
    return 1;
}
#undef cSkaSwitchItem_GetTrans /* merge_units */
#undef cSkaParams_GetSwitchValue /* merge_units */
static inline void merge_flush_func_003B0540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0540 */

/* merge_units: begin func_003B0730 */
#pragma push /* merge_units */
/* Table entry i (8-byte entries at +0x90). */
SkaPair* cSkaParams_GetSwitchValue(SkaPairTableOwner* owner, int i) {
    return &owner->table[i];
}

/* Address of element i in an array of 36-byte elements at +0x0C. */
char* cSkaSwitchItem_GetTrans(SkaTable0C* t, int i) {
    char* data = t->data;
    return data + i * 36;
}
static inline void merge_flush_func_003B0730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0730 */

/* merge_units: begin func_003B0760 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq copies and VU0 ops as GCC-style volatile asm; unused xx locals reproduce retail's dead addius */
struct V_003B0760 {
    float x, y, z, w;
    V_003B0760() {}
    V_003B0760(const V_003B0760& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_003B0760& operator=(const V_003B0760& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    bool IsIdent() const { bool b = w == 1.0f; return b; }
    bool NotIdentR() const { return !IsIdent(); }
    bool NotIdent() const { bool b = !IsIdent(); return b; }
    V_003B0760 operator*(const V_003B0760& b) const {
        V_003B0760 c; const V_003B0760* r = &b; const V_003B0760* l = this; V_003B0760* d = &c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
} __attribute__((aligned(16)));

struct Ctx;
struct EvNode_003B0760 {
    virtual void v0();
    virtual void Eval(float t, const V_003B0760* q, Ctx* c);
};
struct Elem_003B0760 { EvNode_003B0760* node; float start; float fade; };
struct Sel_003B0760 { char pad0[0x10]; V_003B0760 rot; int idx; char vec[4]; unsigned int n; char pad2C[8]; unsigned char smooth; };
/* child-array iterator: Begin2 returns a named copy (temp slot 0xA4); operator= copies the 4-byte object through an FPR as retail does */
struct It_003B0760 { Elem_003B0760* p; It_003B0760(Elem_003B0760* e) : p(e) {} It_003B0760(const It_003B0760& o) : p(o.p) {} void Inc() { p++; } Elem_003B0760* operator->() const { return p; } It_003B0760& operator=(const It_003B0760& o) { const It_003B0760* s = &o; It_003B0760* d = this; *(float*)d = *(const float*)s; return *this; } };
static inline It_003B0760 Begin2(Elem_003B0760** d) { It_003B0760 r(*d); return r; }

static inline float MinF_003B0760(float a, float b) { float r = 0.0f; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }

static inline const V_003B0760* Pick_003B0760(Sel_003B0760* self, const V_003B0760* q) {
    const V_003B0760* r;
    if (self->rot.NotIdent()) {
        if (q->NotIdentR()) {
            V_003B0760 a = *q * self->rot;
            V_003B0760 b = a;
            r = &b;
        } else {
            r = &self->rot;
        }
        return r;
    }
    return q;
}

extern "C" {
#if 0 /* merge_units */
float cSkaParams_GetSliderValue(Ctx* c, int i);
#endif /* merge_units */
namespace mu_func_003B0760 { extern "C" float cSkaParams_GetSliderValue(Ctx* c, int i); } /* merge_units */
#define cSkaParams_GetSliderValue mu_func_003B0760::cSkaParams_GetSliderValue /* merge_units */


#if 0 /* merge_units */
Elem_003B0760** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(void* v);
#endif /* merge_units */
namespace mu_func_003B0760 { extern "C" Elem_003B0760** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(void* v); } /* merge_units */
#define std_vector_deleter_cSkaBlendSequenceItem_data_void_2 mu_func_003B0760::std_vector_deleter_cSkaBlendSequenceItem_data_void_2 /* merge_units */


void cSkaSlider_UpdateNodes(Sel_003B0760* self, float t, const V_003B0760* q, Ctx* ctx);
}

void cSkaSlider_UpdateNodes(Sel_003B0760* self, float t, const V_003B0760* q, Ctx* ctx)
{
    if (t < D_004BCD68) return;
    const V_003B0760* r = Pick_003B0760(self, q);
    float pos = cSkaParams_GetSliderValue(ctx, self->idx);
    unsigned int n = self->n;
    It_003B0760 cur = Begin2(std_vector_deleter_cSkaBlendSequenceItem_data_void_2(&self->vec));
    It_003B0760 next = cur;
    next.Inc();
    float start = cur->start;
    float w = 0.0f;
    for (unsigned int i = 1; i < n + 1; i++) {
        int last = i >= n;
        float fade = cur.p->fade;
        float end = !last ? next.p->start : 1.0f;
        float rem = 0.0f;
        if (!(pos < start) && (pos < end || last)) {
            if (pos > fade && !last) {
                float x = (end - pos) / (end - fade);
                if (self->smooth) { float x2 = x * x; x = 3.0f * x2 - 2.0f * (x * x2); }
                w = t * x;
                w = MinF_003B0760(t, w);
                rem = t - w;
            } else {
                w = t;
            }
        }
        if (w != 0.0f) cur.p->node->Eval(w, r, ctx);
        cur = next;
        start = end;
        w = rem;
        next.Inc();
    }
}
#undef cSkaParams_GetSliderValue /* merge_units */
#undef std_vector_deleter_cSkaBlendSequenceItem_data_void_2 /* merge_units */
static inline void merge_flush_func_003B0760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0760 */

/* merge_units: begin func_003B0A50 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_003B0A50 {
    float x, y, z, w;
    V_003B0A50() {}
    V_003B0A50(const V_003B0A50& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_003B0A50& operator=(const V_003B0A50& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    V_003B0A50 MulX(const V_003B0A50& b) const { V_003B0A50 c; const V_003B0A50* r = &b; V_003B0A50* d = &c; const V_003B0A50* l = this;  __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory"); return c; }
    bool IsIdent() const { bool b = w == 1.0f; return b; }
    bool NotIdentR() const { return !IsIdent(); }
    V_003B0A50 operator*(const V_003B0A50& b) const {
        V_003B0A50 c; const V_003B0A50* l = this; V_003B0A50* d = &c; const V_003B0A50* r = &b;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
} __attribute__((aligned(16)));

static inline V_003B0A50 W(const V_003B0A50& a, const V_003B0A50& b) { return a.MulX(b); }
struct Sel_003B0A50 { char pad0[0x10]; V_003B0A50 rot; char pad20[0x1C]; float wgt; int id; char pad44[0xC]; int ch; float lo; float hi; char pad5C[4]; float ax, ay, az; };
struct AnimContribution { char pad[0x20]; };
extern "C" {
float Libc_Cosf(float);
float Libc_Sinf(float);
char* cArray_cSkaSliderValue_opIndex(void* v, int i);
float cSkaSliderValue_opCast_float(char* c);
int AnimContext_GetCount(void* s);
void** PtrStack_Top(void* s);
void* AnimBlend_GetGroupCollection(void* b);
void cSkaPlaybackItem_ctor(AnimContribution* c, Sel_003B0A50* clip, const V_003B0A50* q, float w);
#if 0 /* merge_units */
void cSkaPlaybackList_Add(void* g, AnimContribution* c, int id, float w);
#endif /* merge_units */
struct AnimGroup; /* merge_units */
struct Clip; /* merge_units */
void cSkaPlaybackList_Add(float weight, AnimGroup* g, Clip* clip, int id); /* merge_units */
namespace mu_func_003B0A50 { extern "C" void cSkaPlaybackList_Add(void* g, AnimContribution* c, int id, float w); } /* merge_units */
#define cSkaPlaybackList_Add mu_func_003B0A50::cSkaPlaybackList_Add /* merge_units */


#if 0 /* merge_units */
void cSkaPlaybackItem_dtor(AnimContribution* c, int f);
#endif /* merge_units */
void* cSkaPlaybackItem_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_003B0A50 { extern "C" void cSkaPlaybackItem_dtor(AnimContribution* c, int f); } /* merge_units */
#define cSkaPlaybackItem_dtor mu_func_003B0A50::cSkaPlaybackItem_dtor /* merge_units */


}
static inline void Submit(Sel_003B0A50* self, const V_003B0A50* r, char* ctx, float w)
{
    int id = self->id;
    float wt = self->wgt;
    if (AnimContext_GetCount(ctx + 0x14)) {
        void* blend = *PtrStack_Top(ctx + 0x14);
        if (blend) {
            AnimContribution c;
            cSkaPlaybackItem_ctor(&c, self, r, w);
            cSkaPlaybackList_Add(AnimBlend_GetGroupCollection(blend), &c, id, wt);
            cSkaPlaybackItem_dtor(&c, -1);
        }
    }
}
static inline void Submit2(Sel_003B0A50* self, const V_003B0A50* r, char* ctx, float w) { Submit(self, r, ctx, w); }
extern "C" void cSkaRotatableAnim_UpdateNodes(Sel_003B0A50* self, const V_003B0A50* q, char* ctx, float t)
{
    if (t < D_004BCD68) return;
    float k = cSkaSliderValue_opCast_float(cArray_cSkaSliderValue_opIndex(ctx + 0x78, self->ch));
    V_003B0A50 quat;
    V_003B0A50 aa;
    float ang = self->lo + k * (self->hi - self->lo);
    aa.x = self->ax;
    aa.y = self->ay;
    aa.z = self->az;
    aa.w = ang;
    float h = 0.5f * aa.w;
    float c = Libc_Cosf(h);
    float s = Libc_Sinf(h);
    quat.x = s * aa.x;
    quat.y = s * aa.y;
    quat.z = s * aa.z;
    quat.w = c;
    if (q->w != 1.0f) quat = *q * quat;
    if (self->rot.NotIdentR()) { V_003B0A50 t2 = W(quat, self->rot); quat = t2; }
    Submit2(self, &quat, ctx, t);
}
#undef cSkaPlaybackList_Add /* merge_units */
#undef cSkaPlaybackItem_dtor /* merge_units */
static inline void merge_flush_func_003B0A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0A50 */

/* merge_units: begin func_003B0CB0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaPlaybackItem_dtor)
static inline void merge_flush_func_003B0CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0CB0 */

/* merge_units: begin func_003B0D00 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Clip { int w; } Clip;
typedef struct IntVec { int cap; int count; int* data; } IntVec;
typedef struct VIt { int* p; } VIt;
typedef struct Raw { int w; } Raw;
typedef struct Contrib {
    int id;
    IntVec vec;
    int pad10;
    unsigned char active;
    char pad15[3];
    float sum;
    float wsum;
    int f20[3];
    int f2C;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
    unsigned char f33;
} Contrib;
typedef struct LNode { struct LNode* prev; struct LNode* next; Contrib* c; } LNode;
typedef struct LIt { LNode* p; } LIt;
typedef struct AnimGroup { int pad[3]; float unkC; } AnimGroup;

extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003B0D00::cMemMan_Allocate /* merge_units */


extern char D_004BCFE8[];
extern char D_004BCFF0[];
#if 0 /* merge_units */
Raw std_list_deleter_voidPtr_begin_void(AnimGroup* g);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" Raw std_list_deleter_voidPtr_begin_void(AnimGroup* g); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_003B0D00::std_list_deleter_voidPtr_begin_void /* merge_units */


void std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(LIt* out, const Raw& r);
Raw std_list_cSkaPlaybackGroupPtr_end(AnimGroup* g);
void cLListIterator_cSkaPlaybackGroupPtr_ctor(LIt* out, const Raw& r);
float cSkaPlaybackItem_GetSummedWeight(Clip* c);
void cArray_cSkaPlaybackItem_Begin(VIt* out, IntVec* v);
void cArray_cSkaPlaybackItem_End(VIt* out, IntVec* v);
int cArray_cSkaPlaybackItem_Iterator_opNe(VIt* a, VIt* b);
int cArray_cSkaPlaybackItem_Iterator_opArrow(VIt* a);
void cArray_cSkaPlaybackItem_Iterator_opInc(VIt* a);
int cSkaPlaybackItem_HasSameAnimation(int e, Clip* c);
void cSkaPlaybackItem_Accumulate(int e, Clip* c);
void cArray_cSkaPlaybackItem_PushBackActual(IntVec* v, Clip* c);
int cSkaPlaybackItem_GetAnimation(Clip* c);
int cSkaAnim_IsLooping(int x);
int cArrayCapacity_ctor(Raw* out, int n);
void cArray_cSkaPlaybackItem_ctor(IntVec* v, int a, int n);
void cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(float t, int* p);
#if 0 /* merge_units */
void cSkaPlaybackGroup_Add(Contrib* c, Clip* clip, float w);
#endif /* merge_units */
struct Contrib_003B1290; /* merge_units */
struct Ent; /* merge_units */
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k); /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cSkaPlaybackGroup_Add(Contrib* c, Clip* clip, float w); } /* merge_units */
#define cSkaPlaybackGroup_Add mu_func_003B0D00::cSkaPlaybackGroup_Add /* merge_units */



#if 0 /* merge_units */
void std_list_cSkaPlaybackGroupPtr_push_back(AnimGroup* g, Contrib** c);
#endif /* merge_units */
int std_list_cSkaPlaybackGroupPtr_push_back(List* list, int value); /* merge_units */
namespace mu_func_003B0D00 { extern "C" void std_list_cSkaPlaybackGroupPtr_push_back(AnimGroup* g, Contrib** c); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_push_back mu_func_003B0D00::std_list_cSkaPlaybackGroupPtr_push_back /* merge_units */



}

static inline void Contrib_Add(Contrib* c, float weight, Clip* clip)
{
    float w = cSkaPlaybackItem_GetSummedWeight(clip);
    bool found;
    VIt it;
    VIt end;
    c->active = 1;
    found = false;
    c->sum += w;
    c->wsum += weight * w;
    cArray_cSkaPlaybackItem_Begin(&it, &c->vec);
    cArray_cSkaPlaybackItem_End(&end, &c->vec);
    while (cArray_cSkaPlaybackItem_Iterator_opNe(&it, &end)) {
        if (cSkaPlaybackItem_HasSameAnimation(cArray_cSkaPlaybackItem_Iterator_opArrow(&it), clip)) {
            cSkaPlaybackItem_Accumulate(cArray_cSkaPlaybackItem_Iterator_opArrow(&it), clip);
            found = true;
            break;
        }
        cArray_cSkaPlaybackItem_Iterator_opInc(&it);
    }
    if (!found) {
        cArray_cSkaPlaybackItem_PushBackActual(&c->vec, clip);
        c->f32 = c->f32 && cSkaAnim_IsLooping(cSkaPlaybackItem_GetAnimation(clip));
    }
}

static inline void Contrib_Init(Contrib* c, int id, float t)
{
    Raw r;
    c->id = id;
    cArray_cSkaPlaybackItem_ctor(&c->vec, cArrayCapacity_ctor(&r, 1), 1);
    c->sum = 0;
    c->wsum = 0;
    cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(t, c->f20);
    c->f2C = 0;
    c->f30 = 0;
    c->f31 = 0;
    c->f32 = 1;
    c->f33 = 0;
}

static inline void LBegin(LIt* o, AnimGroup* g) { std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(g)); }
static inline void LEnd(LIt* o, AnimGroup* g) { cLListIterator_cSkaPlaybackGroupPtr_ctor(o, std_list_cSkaPlaybackGroupPtr_end(g)); }
static inline Contrib* Contrib_New(char* file, int line)
{
    AllocGuard g;
    return (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), file, line);
}

extern "C" void cSkaPlaybackList_Add(float weight, AnimGroup* g, Clip* clip, int id)
{
    Contrib* t1;
    Contrib* t2;
    LIt end1;
    LIt end2;
    if (id == -1) {
        LNode* n;
        LIt it1;
        LBegin(&it1, g);
        for (n = it1.p; LEnd(&end1, g), n != end1.p; n = n->next) {
            Contrib* c = n->c;
            bool m = c->vec.count == 1 && c->vec.data[0] == clip->w;
            if (m) {
                Contrib_Add(c, weight, clip);
                return;
            }
        }
        Contrib* c;
        { AllocGuard ag; c = (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), D_004BCFF0, 0xFD); }
        if (c) {
            Contrib_Init(c, -1, g->unkC);
            cSkaPlaybackGroup_Add(c, clip, weight);
        }
        t1 = c;
        std_list_cSkaPlaybackGroupPtr_push_back(g, &t1);
    } else {
        LNode* n;
        LIt it2;
        LBegin(&it2, g);
        for (n = it2.p; LEnd(&end2, g), n != end2.p; n = n->next) {
            Contrib* c = n->c;
            if (id == c->id) {
                Contrib_Add(c, weight, clip);
                return;
            }
        }
        Contrib* c;
        { AllocGuard ag; c = (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), D_004BCFE8, 0x112); }
        if (c) {
            Contrib_Init(c, id, g->unkC);
            cSkaPlaybackGroup_Add(c, clip, weight);
        }
        t2 = c;
        std_list_cSkaPlaybackGroupPtr_push_back(g, &t2);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef cSkaPlaybackGroup_Add /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_push_back /* merge_units */
static inline void merge_flush_func_003B0D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0D00 */

/* merge_units: begin func_003B1260 */
#pragma push /* merge_units */
/* Append value at the end of the list (insert before the sentinel at +4). */
int std_list_cSkaPlaybackGroupPtr_push_back(List* list, int value) {
    struct {
        void* pos;
        int result;
    } loc;

    loc.pos = &list->first;
    return std_list_deleter_voidPtr_insert(&loc.result, list, &loc.pos, value);
}
static inline void merge_flush_func_003B1260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1260 */

/* merge_units: begin func_003B1290 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cSkaPlaybackGroup_Add: add a clip's contribution to a channel, merging it into an existing entry for the same clip */
struct V4 { float x, y, z, w; V4() {} } __attribute__((aligned(16)));
typedef struct Obj { char pad[0x45]; unsigned char b45; } Obj;
typedef struct Ent { Obj* id; float weight; unsigned char active; char pad[7]; V4 v; } Ent;
typedef struct EVec { int cap; int count; Ent* data; } EVec;
typedef struct Contrib_003B1290 {
    int id;
    EVec vec;
    int pad10;
    unsigned char active;
    char pad15[3];
    float sum;
    float wsum;
    int f20[3];
    int f2C;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
} Contrib_003B1290;
extern "C" {
Ent** std_vector_deleter_cSkaPlaybackItem_data(EVec* v);
Ent* cSkaPlaybackItem_opAssign(Ent* d, Ent* s);
V4 cSkaPlaybackItem_GetSummedOffsetRootRotation(Ent* e);
V4 cQuaternion_opAdd_cQuaternionR(V4* a, V4* b);
V4* cQuaternion_opAssign(V4* d, V4* s);
int std_vector_imp_cSkaPlaybackItem_insert(EVec* v, Ent* pos, int n, Ent* value);
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k);
}
static inline bool Ne(Ent* a, Ent* b) { return !(a == b); }
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k)
{
    bool found = 0;
    float w = e->weight;
    c->active = 1;
    c->sum += w;
    c->wsum += k * w;
    Ent* it = *std_vector_deleter_cSkaPlaybackItem_data(&c->vec);
    Ent* end = *std_vector_deleter_cSkaPlaybackItem_data(&c->vec) + c->vec.count;
    while (Ne(it, end)) {
        if (it->id == e->id) {
            if (it->weight == 0.0f) {
                cSkaPlaybackItem_opAssign(it, e);
            } else {
                cQuaternion_opAssign(&it->v, &cQuaternion_opAdd_cQuaternionR(&cSkaPlaybackItem_GetSummedOffsetRootRotation(it), &cSkaPlaybackItem_GetSummedOffsetRootRotation(e)));
                it->weight += e->weight;
                it->active = 0;
            }
            found = 1;
            break;
        }
        it++;
    }
    if (!found) {
        std_vector_imp_cSkaPlaybackItem_insert(&c->vec, c->vec.data + c->vec.count, 1, e);
        c->f32 = c->f32 && e->id->b45;
    }
}
static inline void merge_flush_func_003B1290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1290 */
