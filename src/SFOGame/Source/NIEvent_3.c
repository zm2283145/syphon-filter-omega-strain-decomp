/*
 * SFOGame/Source/NIEvent: 6 files, 0023DA80-0023DE10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0023DA80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int std_vector_cNIEventBasePtr_size(char* self) {
    return *(int*)(self + 4);
}

int cArray_cNIEventBasePtr_Size(char* self) {
    return *(int*)(self + 4);
}

int* cArray_cNIEventBasePtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

int* std_vector_imp_cNIEventBasePtr_1_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

unsigned char cGOBJ_IsStreaming(unsigned char* self) {
    return self[46];
}
static inline void merge_flush_func_0023DA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DA80 */

/* merge_units: begin func_0023DAD0 */
#pragma push /* merge_units */
typedef struct NodeObj {
    char pad00[0x2C];
    unsigned char f2C;  /* 0x2C */
    unsigned char f2D;  /* 0x2D */
    unsigned char f2E;  /* 0x2E */
    char pad2F[0x60 - 0x2F];
    int state;          /* 0x60 */
    char pad64[0x94 - 0x64];
    struct NodeObj* parent; /* 0x94 */
    int pad98;
    PtrVec kids;        /* 0x9C */
} NodeObj;

#if 0 /* merge_units */
extern int std_vector_cNIEventBasePtr_size(PtrVec* v);
#endif /* merge_units */

#if 0 /* merge_units */
extern int cArray_cNIEventBasePtr_Size(PtrVec* v);
#endif /* merge_units */

extern int* cArray_cNIEventBasePtr_opIndex(PtrVec* v, int i);
extern int* std_vector_imp_cNIEventBasePtr_1_opIndex(PtrVec* v, int i);
#if 0 /* merge_units */
extern int cGOBJ_IsStreaming(NodeObj* o);
#endif /* merge_units */

#if 0 /* merge_units */
extern int cGOBJ_IsActive(NodeObj* o);
#endif /* merge_units */
int cGOBJ_IsActive(void*); /* merge_units */

extern int cNIEventBase_NumChildrenActive(NodeObj* o, int flag);

#define COUNTS(o, flag) (!(flag) || (o)->state == 3 || (o)->state == 1 || (o)->state == 6)

int cNIEventBase_NumActiveInTree(NodeObj* self, int flag);

static inline int L1(NodeObj* pp, int flag)
{
    if (pp->parent) {
        return cNIEventBase_NumActiveInTree(pp->parent, flag);
    } else {
        return cNIEventBase_NumChildrenActive(pp, flag);
    }
}

static inline int L2(NodeObj* p, int flag)
{ extern int cArray_cNIEventBasePtr_Size(PtrVec* v); extern int cGOBJ_IsActive(NodeObj* o); /* merge_units */
    if (p->parent) {
        return L1(p->parent, flag);
    } else {
        int m = 0;
        int k;
        if (cGOBJ_IsActive(p)) {
            if (COUNTS(p, flag)) m++;
        }
        for (k = 0; k < cArray_cNIEventBasePtr_Size(&p->kids); k++) {
            m += cNIEventBase_NumChildrenActive(*(NodeObj**)cArray_cNIEventBasePtr_opIndex(&p->kids, k), flag);
        }
        return m;
    }
}

int cNIEventBase_NumActiveInTree(NodeObj* self, int flag)
{ extern int std_vector_cNIEventBasePtr_size(PtrVec* v); extern int cArray_cNIEventBasePtr_Size(PtrVec* v); extern int cGOBJ_IsStreaming(NodeObj* o); extern int cGOBJ_IsActive(NodeObj* o); /* merge_units */
    if (self->parent) {
        return L2(self->parent, flag);
    } else {
        int n = 0;
        int ok;
        int j;
        ok = self->f2D != 0 && self->f2C != 0 && !(cGOBJ_IsStreaming(self) != 0);
        if (ok) {
            if (COUNTS(self, flag)) n++;
        }
        for (j = 0; j < std_vector_cNIEventBasePtr_size(&self->kids); j++) {
            NodeObj* g = *(NodeObj**)std_vector_imp_cNIEventBasePtr_1_opIndex(&self->kids, j);
            int m = 0;
            int k;
            if (cGOBJ_IsActive(g)) {
                if (COUNTS(g, flag)) m++;
            }
            for (k = 0; k < cArray_cNIEventBasePtr_Size(&g->kids); k++) {
                m += cNIEventBase_NumChildrenActive(*(NodeObj**)cArray_cNIEventBasePtr_opIndex(&g->kids, k), flag);
            }
            n += m;
        }
        return n;
    }
}
static inline void merge_flush_func_0023DAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DAD0 */

/* merge_units: begin func_0023DD70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int cNIEventBase_NumActiveInTree(void* self, int flag);
#endif /* merge_units */



/* True when index is below the count returned by cNIEventBase_NumActiveInTree(self, 1). */
int cNIEventBase_AreVUMsActive(void* self, int index) { extern int cNIEventBase_NumActiveInTree(void* self, int flag); /* merge_units */
    int count = cNIEventBase_NumActiveInTree(self, 1);
    return index < count;
}
static inline void merge_flush_func_0023DD70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DD70 */

/* merge_units: begin func_0023DDA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct Info0023DDA0 { int w[16]; };
class Obj0023DDA0 {
public:
    VPAD32(a) VPAD2(b) VPAD1(c)
    virtual void onA(Info0023DDA0* info);
    VPAD4(d) VPAD1(e)
    virtual void onB(Info0023DDA0* info);
    char pad[0x12C];
    unsigned char flag;
};
#if 0 /* merge_units */
extern "C" void cNIEventBase_ParentXform(Info0023DDA0* out, Obj0023DDA0* self);
#endif /* merge_units */
struct Mtx; /* merge_units */
struct NiEv; /* merge_units */
extern "C" Mtx cNIEventBase_ParentXform(NiEv* ev); /* merge_units */
namespace mu_func_0023DDA0 { extern "C" void cNIEventBase_ParentXform(Info0023DDA0* out, Obj0023DDA0* self); } /* merge_units */
#define cNIEventBase_ParentXform mu_func_0023DDA0::cNIEventBase_ParentXform /* merge_units */

extern "C" void cNIEventBase_ForceMatUpdate(Obj0023DDA0* self)
{
    if (self->flag) {
        Info0023DDA0 a;
        cNIEventBase_ParentXform(&a, self);
        self->onA(&a);
    } else {
        Info0023DDA0 b;
        cNIEventBase_ParentXform(&b, self);
        self->onB(&b);
    }
}
#undef cNIEventBase_ParentXform /* merge_units */
static inline void merge_flush_func_0023DDA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DDA0 */

/* merge_units: begin func_0023DE10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cNIEventBase_ParentXform: world matrix of an event node: billboarded for
 * type-3 nodes, otherwise parent world (recursively, or the parent's
 * billboard) times the local matrix at +0xF0. Types follow
 * cNIEventBase_MakeFacingMat (cNIEventBase_MakeFacingMat.c) and cMatrix_opMul_cMatrixR. */
struct V {
    float x, y, z, w;
    V() {}
} __attribute__((aligned(16)));
struct Mtx {
    V r0, r1, r2, t;
    Mtx() {}
    Mtx(const Mtx& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    Mtx& operator=(const Mtx& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct NiEv {
    char pad0[0x2C];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x60 - 0x2F];
    int type;
    char pad64[0x94 - 0x64];
    NiEv* parent;
    char pad98[0xF0 - 0x98];
    Mtx local;
};
extern "C" {
Mtx cNIEventBase_MakeFacingMat(NiEv* ev);
Mtx cNIEventBase_ParentXform(NiEv* ev);
#if 0 /* merge_units */
void cMatrix_opMul_cMatrixR(Mtx* out, Mtx* a, Mtx* b);
#endif /* merge_units */
union PPMtx; /* merge_units */
void cMatrix_opMul_cMatrixR(PPMtx* out, PPMtx* a, PPMtx* b); /* merge_units */
namespace mu_func_0023DE10 { extern "C" void cMatrix_opMul_cMatrixR(Mtx* out, Mtx* a, Mtx* b); } /* merge_units */
#define cMatrix_opMul_cMatrixR mu_func_0023DE10::cMatrix_opMul_cMatrixR /* merge_units */


void cMatrix_ctor_void(Mtx* m);
void cMatrix_opAssign(Mtx* d, Mtx* s);
void cMatrix_ctor_cMatrixR(Mtx* d, Mtx* s);
#if 0 /* merge_units */
int cGOBJ_IsActive(NiEv* ev);
#endif /* merge_units */
namespace mu_func_0023DE10 { extern "C" int cGOBJ_IsActive(NiEv* ev); } /* merge_units */
#define cGOBJ_IsActive mu_func_0023DE10::cGOBJ_IsActive /* merge_units */

}
static inline bool Not(unsigned char x) { return !x; }
static inline bool Ready(NiEv* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }
/* matrix class whose copy constructor is the out-of-line cMatrix_ctor_cMatrixR (retail copies
 * the parent world into MulM's by-value parameter with it) */
struct MP : Mtx { MP() {} MP(const MP& o) { cMatrix_ctor_cMatrixR(this, (Mtx*)&o); } };
static inline Mtx MulM(MP a, const Mtx& b)
{
    const Mtx* pa = &a;
    Mtx t;
    Mtx* p = &t;
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1);"
        "lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2);"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w;"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w;"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w;"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w;"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(p), "r"(pa), "r"(&b) : "memory");
    return t;
}

static inline MP ParentWorld(NiEv* p)
{
    MP m;
    cMatrix_ctor_void(&m);
    if (p->type == 3) {
        if (cGOBJ_IsActive(p)) {
            Mtx t = cNIEventBase_MakeFacingMat(p);
            cMatrix_opAssign(&m, &t);
        }
    } else if (p->parent) {
        Mtx t2;
        Mtx w = cNIEventBase_ParentXform(p->parent);
        cMatrix_opMul_cMatrixR(&t2, &w, &p->local);
        cMatrix_opAssign(&m, &t2);
    } else {
        cMatrix_opAssign(&m, &p->local);
    }
    return m;
}

extern "C" Mtx cNIEventBase_ParentXform(NiEv* ev)
{
    Mtx r;
    if (ev->type == 3) {
        if (Ready(ev)) {
            Mtx b = cNIEventBase_MakeFacingMat(ev);
            r = b;
        }
    } else {
        NiEv* p = ev->parent;
        if (p)
            r = MulM(ParentWorld(p), ev->local);
        else
            r = ev->local;
    }
    return r;
}
#undef cMatrix_opMul_cMatrixR /* merge_units */
#undef cGOBJ_IsActive /* merge_units */
static inline void merge_flush_func_0023DE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DE10 */

/* merge_units: begin func_0023E0A0 */
#pragma push /* merge_units */
#include "pp_quad_copy.h"
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cMatrix_opMul_cMatrixR(PPMtx* out, PPMtx* a, PPMtx* b) {
    PPMtx t;
    __int128 qa; __int128 qb; PPMtx* s; PPMtx* p; p = &t;
    asm {
        lqc2 vf4, 0x0(a)
        lqc2 vf5, 0x10(a)
        lqc2 vf6, 0x20(a)
        lqc2 vf7, 0x30(a)
        lqc2 vf8, 0x0(b)
        lqc2 vf9, 0x10(b)
        lqc2 vf10, 0x20(b)
        lqc2 vf11, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddaz.xyzw ACC, vf6, vf9z
        vmaddw.xyzw vf13, vf7, vf9w
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddaz.xyzw ACC, vf6, vf10z
        vmaddw.xyzw vf14, vf7, vf10w
        vmulax.xyzw ACC, vf4, vf11x
        vmadday.xyzw ACC, vf5, vf11y
        vmaddaz.xyzw ACC, vf6, vf11z
        vmaddw.xyzw vf15, vf7, vf11w
        sqc2 vf12, 0x0(p)
        sqc2 vf13, 0x10(p)
        sqc2 vf14, 0x20(p)
        sqc2 vf15, 0x30(p)
    }
    s = &t;
    asm {
 .set noreorder
 lq qa, 0x0(s)
 lq qb, 0x10(s)
 sq qa, 0x0(out)
 lq qa, 0x20(s)
 sq qb, 0x10(out)
 lq qb, 0x30(s)
 sq qa, 0x20(out)
 sq qb, 0x30(out)
 .set reorder
 }
}
#pragma pop
static inline void merge_flush_func_0023E0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E0A0 */
