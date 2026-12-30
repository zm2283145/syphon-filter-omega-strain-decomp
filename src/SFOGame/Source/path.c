/*
 * SFOGame/Source/path: 39 files, 0015CC70-0015F750
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0015CC70 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
struct I_0015CC70 { int a; int b; };
struct F_0015CC70 { float x; float y; };
union E_0015CC70 { F_0015CC70 f; I_0015CC70 i; };
#define VIFC_ASSIGN(d, s) ((d)->i = (s)->i)
#define VIFC_COPY(d, s) (*(d) = *(s))
static char D_0049C150[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_tNodeLink_insert, E_0015CC70, 0xC00000, 0x600000, D_0049C150, D_0049C198, 0x5C, std_swap_vectordeleterR_vectordeleterR_3, extern char D_0049C1A8[];, *tcount = 0; { E_0015CC70* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_0049C1A8, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_0015CC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015CC70 */

/* merge_units: begin func_0015D130 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0015D130 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_3(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_3 mu_func_0015D130::std_swap_vectordeleterR_vectordeleterR_3 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_3 /* merge_units */
static inline void merge_flush_func_0015D130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D130 */

/* merge_units: begin func_0015D170 */
#pragma push /* merge_units */
extern void cSystem_ScriptGetObjectId();
extern void cSystem_ScriptGetRealObj();
extern void cSystem_SendCreated();
extern void cSystem_NetActivate();
extern void cSystem_NetDeactivate();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cSystem_IsNetworked();
extern void cPathSystem_HandleMessage();
extern void cSystem_getSOBJClassId();
extern void cSystem_ScriptHandleMessage();
extern void * const cPathSystem_vtable[];
#if 0 /* merge_units */
extern void std_list_cPathSystemRequestPtr_dtor(void* p, int flag);
#endif /* merge_units */
void* std_list_cPathSystemRequestPtr_dtor(void* self, short deleteFlag); /* merge_units */



extern void* cSystem_dtor(void* self, short flag);
extern void operator_delete(void* p);
typedef struct S_D170 { void* vt; } S_D170;
S_D170* cPathSystem_dtor(S_D170* self, short flag)
{ extern void std_list_cPathSystemRequestPtr_dtor(void* p, int flag); /* merge_units */
    if (self) {
        void* m;
        self->vt = ((char*)cPathSystem_vtable);
        m = (char*)self + 0x2C;
        if (m)
            std_list_cPathSystemRequestPtr_dtor(m, 0);
        m = (char*)self + 0x20;
        if (m)
            std_list_cPathSystemRequestPtr_dtor(m, 0);
        cSystem_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cPathSystem_vtable[16] = { (void*)0x0, (void*)0x0, (void*)cPathSystem_dtor, (void*)cPathSystem_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
static inline void merge_flush_func_0015D170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D170 */

/* merge_units: begin func_0015D200 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "obj_list_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cPathSystemRequestPtr_dtor)
static inline void merge_flush_func_0015D200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D200 */

/* merge_units: begin func_0015D280 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct F8Elem_15D { int idx; int type; } F8Elem_15D;
struct F8It_15D {
    F8Elem_15D* p;
    bool operator==(const F8It_15D& o) const { return p == o.p; }
    bool operator!=(const F8It_15D& o) const { return !(*this == o); }
    F8It_15D& operator++() { p++; return *this; }
    F8Elem_15D* operator->() const { return p; }
};
typedef struct F8Obj_15D { char pad[0x68]; char list[4]; } F8Obj_15D;
typedef struct F8Table_15D { char pad[8]; int* nodes; } F8Table_15D;
extern "C" {
#if 0 /* merge_units */
F8Obj_15D* cAIPathData_GetNode(int self);
#endif /* merge_units */
void* cAIPathData_GetNode(int i); /* merge_units */
namespace mu_func_0015D280 { extern "C" F8Obj_15D* cAIPathData_GetNode(int self); } /* merge_units */
#define cAIPathData_GetNode mu_func_0015D280::cAIPathData_GetNode /* merge_units */


#if 0 /* merge_units */
F8Elem_15D* std_vector_imp_tNodeLink_begin_void_2(void* c);
#endif /* merge_units */
struct PathPair; /* merge_units */
struct PathPairVec; /* merge_units */
PathPair* std_vector_imp_tNodeLink_begin_void_2(PathPairVec* v); /* merge_units */
namespace mu_func_0015D280 { extern "C" F8Elem_15D* std_vector_imp_tNodeLink_begin_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_begin_void_2 mu_func_0015D280::std_vector_imp_tNodeLink_begin_void_2 /* merge_units */


#if 0 /* merge_units */
F8Elem_15D* std_vector_imp_tNodeLink_end_void_2(void* c);
#endif /* merge_units */
struct PathPair; /* merge_units */
struct PathPairVec; /* merge_units */
PathPair* std_vector_imp_tNodeLink_end_void_2(PathPairVec* v); /* merge_units */
namespace mu_func_0015D280 { extern "C" F8Elem_15D* std_vector_imp_tNodeLink_end_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_end_void_2 mu_func_0015D280::std_vector_imp_tNodeLink_end_void_2 /* merge_units */


#if 0 /* merge_units */
F8It_15D std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(void* c, F8Elem_15D** raw);
#endif /* merge_units */
void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_0015D280 { extern "C" F8It_15D std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(void* c, F8Elem_15D** raw); } /* merge_units */
#define std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 mu_func_0015D280::std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */


#if 0 /* merge_units */
extern F8Table_15D* D_004FFBE0;
#endif /* merge_units */
extern char D_004FFBE0 []; /* merge_units */
#define D_004FFBE0 (*(F8Table_15D **)&D_004FFBE0) /* merge_units */


}
static inline F8It_15D F8Begin(void* c) { F8Elem_15D* b = std_vector_imp_tNodeLink_begin_void_2(c); return std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(c, &b); }
static inline F8It_15D F8End(void* c) { F8Elem_15D* e = std_vector_imp_tNodeLink_end_void_2(c); return std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(c, &e); }
static inline F8It_15D F8CBegin(void* c) { F8It_15D r; r.p = F8Begin(c).p; return r; }
static inline bool F8More(F8It_15D& it, void* c) { return it != F8End(c); }
extern "C" int cAIPathData_GetNodeLinkType(int self, int type)
{
    int r;
    void* c;
    F8Table_15D* tbl = D_004FFBE0;
    r = 0;
    c = cAIPathData_GetNode(self)->list;
    F8It_15D it = F8CBegin(c);
    while (F8More(it, c)) {
        F8Elem_15D* e = it.p;
        if (type == e->type) {
            r = tbl->nodes[e->idx];
            break;
        }
        it.p = e + 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAIPathData_GetNode /* merge_units */
#undef std_vector_imp_tNodeLink_begin_void_2 /* merge_units */
#undef std_vector_imp_tNodeLink_end_void_2 /* merge_units */
#undef std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_0015D280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D280 */

/* merge_units: begin func_0015D3B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Accessors for a vector of 8-byte elements.
 */

#include "path_types.h"

/* end(): one past the last element. */
PathPair* std_vector_imp_tNodeLink_end_void_2(PathPairVec* v) {
    return v->data + v->count;
}

void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* begin() */
PathPair* std_vector_imp_tNodeLink_begin_void_2(PathPairVec* v) {
    return v->data;
}
static inline void merge_flush_func_0015D3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D3B0 */

/* merge_units: begin func_0015D3F0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct F8Table_15D_0015D3F0 { char pad[8]; F8Obj_15D** nodes; } F8Table_15D_0015D3F0;
extern "C" {
#if 0 /* merge_units */
F8Obj_15D* cAIPathData_GetNode(int self);
#endif /* merge_units */
namespace mu_func_0015D3F0 { extern "C" F8Obj_15D* cAIPathData_GetNode(int self); } /* merge_units */
#define cAIPathData_GetNode mu_func_0015D3F0::cAIPathData_GetNode /* merge_units */


#if 0 /* merge_units */
F8Elem_15D* std_vector_imp_tNodeLink_begin_void_2(void* c);
#endif /* merge_units */
namespace mu_func_0015D3F0 { extern "C" F8Elem_15D* std_vector_imp_tNodeLink_begin_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_begin_void_2 mu_func_0015D3F0::std_vector_imp_tNodeLink_begin_void_2 /* merge_units */


#if 0 /* merge_units */
F8Elem_15D* std_vector_imp_tNodeLink_end_void_2(void* c);
#endif /* merge_units */
namespace mu_func_0015D3F0 { extern "C" F8Elem_15D* std_vector_imp_tNodeLink_end_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_end_void_2 mu_func_0015D3F0::std_vector_imp_tNodeLink_end_void_2 /* merge_units */


#if 0 /* merge_units */
F8It_15D std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(void* c, F8Elem_15D** raw);
#endif /* merge_units */
namespace mu_func_0015D3F0 { extern "C" F8It_15D std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(void* c, F8Elem_15D** raw); } /* merge_units */
#define std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 mu_func_0015D3F0::std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */


#if 0 /* merge_units */
extern F8Table_15D_0015D3F0* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(F8Table_15D_0015D3F0 **)&D_004FFBE0) /* merge_units */


}
extern "C" int cAIPathData_GetLinkType(int from, int to)
{
    int r;
    void* c;
    r = -1;
    c = D_004FFBE0->nodes[from]->list;
    F8It_15D it = F8CBegin(c);
    while (F8More(it, c)) {
        F8Elem_15D* e = it.p;
        if (to == e->idx) {
            r = e->type;
            break;
        }
        it.p = e + 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAIPathData_GetNode /* merge_units */
#undef std_vector_imp_tNodeLink_begin_void_2 /* merge_units */
#undef std_vector_imp_tNodeLink_end_void_2 /* merge_units */
#undef std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_0015D3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D3F0 */

/* merge_units: begin func_0015D510 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator-=(const V& o) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&o) : "memory"); return *this; }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));
struct RNode { char pad[0x64]; int flags; };
struct NodeMgr { char pad[8]; RNode** nodes; };
struct Group { int pad0; unsigned count; int* ids; int padC; };
struct GroupMgr { char pad[8]; Group* groups; };
extern "C" {
#if 0 /* merge_units */
extern NodeMgr* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(NodeMgr **)&D_004FFBE0) /* merge_units */



#if 0 /* merge_units */
extern GroupMgr* D_004FFBE8;
#endif /* merge_units */
extern char D_004FFBE8 []; /* merge_units */
#define D_004FFBE8 (*(GroupMgr **)&D_004FFBE8) /* merge_units */


V cNode_GetLoc(RNode* n);
}
extern "C" int cAIPathData_GetClosestNodeIndex(int group, const V* pos, int mask, int exclude)
{
    int best = -1;
    if (group >= 0) {
        float bestd = 3.4028235e38f;
        NodeMgr* nm = D_004FFBE0;
        Group* g = &D_004FFBE8->groups[group];
        for (unsigned i = 0; i < g->count; i++) {
            int id = g->ids[i];
            if (id != exclude) {
                RNode* n = nm->nodes[id];
                if (mask & n->flags) {
                    V d(*pos);
                    V t = cNode_GetLoc(n);
                    d -= t;
                    float l = d.LenSq();
                    if (l < bestd) {
                        bestd = l;
                        best = id;
                    }
                }
            }
        }
    }
    return best;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFBE0 /* merge_units */
#undef D_004FFBE8 /* merge_units */
static inline void merge_flush_func_0015D510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D510 */

/* merge_units: begin func_0015D680 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct F8Elem_15D_0015D680 { int obj; int pad; } F8Elem_15D_0015D680;
struct F8It_15D_0015D680 {
    F8Elem_15D_0015D680* p;
    bool operator==(const F8It_15D_0015D680& o) const { return p == o.p; }
    bool operator!=(const F8It_15D_0015D680& o) const { return !(*this == o); }
    F8It_15D_0015D680& operator++() { p++; return *this; }
    int& operator*() const { return p->obj; }
};
typedef struct F8Obj_15D_0015D680 { char pad[0x64]; int flags; char list[4]; } F8Obj_15D_0015D680;
extern "C" {
#if 0 /* merge_units */
F8Obj_15D_0015D680* cAIPathData_GetNode(int self);
#endif /* merge_units */
namespace mu_func_0015D680 { extern "C" F8Obj_15D_0015D680* cAIPathData_GetNode(int self); } /* merge_units */
#define cAIPathData_GetNode mu_func_0015D680::cAIPathData_GetNode /* merge_units */


#if 0 /* merge_units */
F8Elem_15D_0015D680* std_vector_imp_tNodeLink_begin_void_2(void* c);
#endif /* merge_units */
namespace mu_func_0015D680 { extern "C" F8Elem_15D_0015D680* std_vector_imp_tNodeLink_begin_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_begin_void_2 mu_func_0015D680::std_vector_imp_tNodeLink_begin_void_2 /* merge_units */


#if 0 /* merge_units */
F8Elem_15D_0015D680* std_vector_imp_tNodeLink_end_void_2(void* c);
#endif /* merge_units */
namespace mu_func_0015D680 { extern "C" F8Elem_15D_0015D680* std_vector_imp_tNodeLink_end_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_end_void_2 mu_func_0015D680::std_vector_imp_tNodeLink_end_void_2 /* merge_units */


#if 0 /* merge_units */
F8It_15D_0015D680 std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(void* c, F8Elem_15D_0015D680** raw);
#endif /* merge_units */
namespace mu_func_0015D680 { extern "C" F8It_15D_0015D680 std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(void* c, F8Elem_15D_0015D680** raw); } /* merge_units */
#define std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 mu_func_0015D680::std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */


}
static inline F8It_15D_0015D680 F8Begin_0015D680(void* c) { F8Elem_15D_0015D680* b = std_vector_imp_tNodeLink_begin_void_2(c); return std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(c, &b); }
static inline F8It_15D_0015D680 F8End_0015D680(void* c) { F8Elem_15D_0015D680* e = std_vector_imp_tNodeLink_end_void_2(c); return std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(c, &e); }
static inline F8It_15D_0015D680 F8CBegin_0015D680(void* c) { F8It_15D_0015D680 r; r.p = F8Begin_0015D680(c).p; return r; }
static inline bool F8More_0015D680(F8It_15D_0015D680& it, void* c) { return it != F8End_0015D680(c); }
extern "C" int cAIPathData_GetNextPatrolPathNodeIndex(int self)
{
    int r = -1;
    void* c = cAIPathData_GetNode(self)->list;
    F8It_15D_0015D680 it = F8CBegin_0015D680(c);
    while (F8More_0015D680(it, c)) {
        if ((cAIPathData_GetNode(*it)->flags & 8) != 0) {
            r = *it;
            break;
        }
        ++it;
    }
    return r;
}
#undef cAIPathData_GetNode /* merge_units */
#undef std_vector_imp_tNodeLink_begin_void_2 /* merge_units */
#undef std_vector_imp_tNodeLink_end_void_2 /* merge_units */
#undef std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */
static inline void merge_flush_func_0015D680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D680 */

/* merge_units: begin func_0015D790 */
#pragma push /* merge_units */
/* cAIPathData_GetGroupIndex: index of the route region whose box contains the point
 * (the hint first); when several boxes overlap, the one with the nearest
 * group node wins. -1 if none. */
#pragma cplusplus on
#pragma inline_depth(10)
/* lq/sq and VU0 ops: no C equivalent (asm). */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4(const V4& o) { const V4* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
    V4& operator=(const V4& o) { V4* d = this; const V4* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline void AddXYZ(V4* a, const V4* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(a), "r"(b) : "memory");
}
static inline V4 operator-(const V4& a) { V4 r; V4* pr = &r; const V4* pa = &a; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa) : "memory"); return r; }
struct Box0 { V4 lo, hi;
    Box0& operator=(const Box0& o) { __int128 t0; __int128 t1; Box0* d = this; const Box0* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); sq %1, 0x10(%2)" : "=&r"(t0), "=&r"(t1) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct Box : Box0 {
    Box() {
        lo.x = 3.4028235e38f; lo.y = 3.4028235e38f; lo.z = 3.4028235e38f; lo.w = 1.0f;
        hi.x = -3.4028235e38f; hi.y = -3.4028235e38f; hi.z = -3.4028235e38f; hi.w = 1.0f;
    }
    void Extend(V4* p) { V4* l = &lo; V4* h = &hi; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(l), "r"(h), "r"(p) : "memory"); }
    void Reset() {
        lo = V4(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
        hi = V4(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    }
};
struct BoxVec { int p0; int n; Box* data; unsigned char owned; };
struct Region { int p0; int n; int p8[2]; };
struct RegionVec { int p0; int n; Region* data; };
extern "C" {
#if 0 /* merge_units */
extern BoxVec* cAIPathData_groupBox;
#endif /* merge_units */
extern char cAIPathData_groupBox []; /* merge_units */
#define cAIPathData_groupBox (*(BoxVec **)&cAIPathData_groupBox) /* merge_units */


extern int D_004FFBE4;
#if 0 /* merge_units */
extern RegionVec* D_004FFBE8;
#endif /* merge_units */
#define D_004FFBE8 (*(RegionVec **)&D_004FFBE8) /* merge_units */


extern char D_0049C1B8[];
void* cAIPathData_GetNode(int id);

#if 0 /* merge_units */
V4 cNode_GetLoc(void* node);
#endif /* merge_units */
namespace mu_func_0015D790 { extern "C" V4 cNode_GetLoc(void* node); } /* merge_units */
#define cNode_GetLoc mu_func_0015D790::cNode_GetLoc /* merge_units */


void cAIPathData_InitSystem(void);
#if 0 /* merge_units */
int cAIPathData_GetClosestNodeIndex(int region, V4* p, int mask, int skip);
#endif /* merge_units */
namespace mu_func_0015D790 { extern "C" int cAIPathData_GetClosestNodeIndex(int region, V4* p, int mask, int skip); } /* merge_units */
#define cAIPathData_GetClosestNodeIndex mu_func_0015D790::cAIPathData_GetClosestNodeIndex /* merge_units */


int cAIPathData_GetGroupIndex(V4* pos, int hint);
}

/* VU0 point-in-box test via MAC sign flags (hand-scheduled, .set noreorder) */
static inline unsigned char Contains(Box* b, const V4* p)
{
    int r;
    V4* lo = &b->lo;
    V4* hi = &b->hi;
    asm {
        .set noreorder
        lqc2 vf2, 0(p)
        lqc2 vf1, 0(lo)
        vsub.xyz vf3, vf2, vf1
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        lqc2 vf1, 0(hi)
        vsub.xyz vf3, vf1, vf2
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        addi r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline void SubV(V4* pr, const V4* pa, const V4* pb) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory"); }
static inline V4 operator-(const V4& a, const V4& b) { V4 r; SubV(&r, &a, &b); return r; }
static inline float SumSq(V4 v)
{
    V4* p = &v;
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0(p)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}

int cAIPathData_GetGroupIndex(V4* pos, int hint)
{
    int best = -1;
    int count = 0;
    float bestD;
    int i;
    cAIPathData_InitSystem();
    if (hint >= 0 && cAIPathData_groupBox && Contains(&cAIPathData_groupBox->data[hint], pos)) {
        best = hint;
    } else
    for (i = 0; i < D_004FFBE4; i++) {
        if (Contains(&cAIPathData_groupBox->data[i], pos)) {
            if (count == 0) {
                best = i;
            } else {
                int n;
                if (count == 1) {
                    n = cAIPathData_GetClosestNodeIndex(best, pos, 0x88, -1);
                    if (n >= 0) {
                        bestD = SumSq(*pos - cNode_GetLoc(cAIPathData_GetNode(n)));
                    }
                }
                n = cAIPathData_GetClosestNodeIndex(i, pos, 0x88, -1);
                if (n >= 0) {
                    float d = SumSq(*pos - cNode_GetLoc(cAIPathData_GetNode(n)));
                    if (d < bestD) {
                        bestD = d;
                        best = i;
                    }
                }
            }
            count++;
        }
    }
    return best;
}
#undef cAIPathData_groupBox /* merge_units */
#undef D_004FFBE8 /* merge_units */
#undef cNode_GetLoc /* merge_units */
#undef cAIPathData_GetClosestNodeIndex /* merge_units */
static inline void merge_flush_func_0015D790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015D790 */

/* merge_units: begin func_0015DA70 */
#pragma push /* merge_units */
/* cAIPathData_InitSystem: once per level, build the axis-aligned bounding
 * box of every route region's nodes (grown by 2 units on each side). */
#pragma cplusplus on
#pragma inline_depth(10)
#include "alloc_guard.h"
/* lq/sq and VU0 ops: no C equivalent (asm). */
struct V4_0015DA70 {
    float x, y, z, w;
    V4_0015DA70() {}
    V4_0015DA70(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4_0015DA70(const V4_0015DA70& o) { V4_0015DA70* d = this; const V4_0015DA70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    V4_0015DA70& operator=(const V4_0015DA70& o) { V4_0015DA70* d = this; const V4_0015DA70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline void AddXYZ_0015DA70(V4_0015DA70* a, const V4_0015DA70* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(a), "r"(b) : "memory");
}
static inline V4_0015DA70 operator-(const V4_0015DA70& a) { V4_0015DA70 r; V4_0015DA70* pr = &r; const V4_0015DA70* pa = &a; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa) : "memory"); return r; }
struct Box0_0015DA70 { V4_0015DA70 lo, hi;
    Box0_0015DA70& operator=(const Box0_0015DA70& o) { __int128 t0; __int128 t1; Box0_0015DA70* d = this; const Box0_0015DA70* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); sq %1, 0x10(%2)" : "=&r"(t0), "=&r"(t1) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct Box_0015DA70 : Box0_0015DA70 {
    Box_0015DA70() {
        lo.x = 3.4028235e38f; lo.y = 3.4028235e38f; lo.z = 3.4028235e38f; lo.w = 1.0f;
        hi.x = -3.4028235e38f; hi.y = -3.4028235e38f; hi.z = -3.4028235e38f; hi.w = 1.0f;
    }
    void Extend(V4_0015DA70* p) { V4_0015DA70* l = &lo; V4_0015DA70* h = &hi; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(l), "r"(h), "r"(p) : "memory"); }
    void Reset() {
        lo = V4_0015DA70(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
        hi = V4_0015DA70(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    }
};
struct BoxVec_0015DA70 { int p0; int n; Box_0015DA70* data; unsigned char owned; void Resize(int n, Box_0015DA70* f); Box_0015DA70& At(int i) { Box_0015DA70** pd = &data; return (*pd)[i]; } };
extern "C" {
#if 0 /* merge_units */
extern BoxVec_0015DA70* cAIPathData_groupBox;
#endif /* merge_units */
#define cAIPathData_groupBox (*(BoxVec_0015DA70 **)&cAIPathData_groupBox) /* merge_units */


#if 0 /* merge_units */
extern RegionVec* D_004FFBE8;
#endif /* merge_units */
#define D_004FFBE8 (*(RegionVec **)&D_004FFBE8) /* merge_units */


#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
namespace mu_func_0015DA70 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_0015DA70::cMemMan_Allocate /* merge_units */

#if 0 /* merge_units */
void std_vector_cBox_ctor(BoxVec_0015DA70* v);
#endif /* merge_units */
Rel* std_vector_cBox_ctor(Rel* r); /* merge_units */
namespace mu_func_0015DA70 { extern "C" void std_vector_cBox_ctor(BoxVec_0015DA70* v); } /* merge_units */
#define std_vector_cBox_ctor mu_func_0015DA70::std_vector_cBox_ctor /* merge_units */


void std_vector_imp_cBox_resize(BoxVec_0015DA70* v, int n, Box_0015DA70* fill);
#if 0 /* merge_units */
int* std_vector_int_opIndex_uint(Region* r, int i);
#endif /* merge_units */
int* std_vector_int_opIndex_uint(PtrVec* v, int i); /* merge_units */
namespace mu_func_0015DA70 { extern "C" int* std_vector_int_opIndex_uint(Region* r, int i); } /* merge_units */
#define std_vector_int_opIndex_uint mu_func_0015DA70::std_vector_int_opIndex_uint /* merge_units */


#if 0 /* merge_units */
V4_0015DA70 cNode_GetLoc(void* node);
#endif /* merge_units */
namespace mu_func_0015DA70 { extern "C" V4_0015DA70 cNode_GetLoc(void* node); } /* merge_units */
#define cNode_GetLoc mu_func_0015DA70::cNode_GetLoc /* merge_units */


}

inline void BoxVec_0015DA70::Resize(int n, Box_0015DA70* f) { std_vector_imp_cBox_resize(this, n, f); }
static inline void Grow(Box_0015DA70* b, float d)
{
    V4_0015DA70 v(d, d, d, 0.0f);
    V4_0015DA70 n = -v;
    AddXYZ_0015DA70(&b->lo, &n);
    { const V4_0015DA70* pv = &v; AddXYZ_0015DA70(&b->hi, pv); }
}
void cAIPathData_InitSystem(void)
{
    if (!cAIPathData_groupBox && D_004FFBE4 > 0) {
        BoxVec_0015DA70* v;
        { AllocGuard g; v = (BoxVec_0015DA70*)cMemMan_Allocate(0, 0x10, D_0049C1B8, 0xB1A); }
        if (v) {
            std_vector_cBox_ctor(v);
            v->owned = 1;
        }
        cAIPathData_groupBox = v;
        {
            Box_0015DA70 init;
            cAIPathData_groupBox->Resize(D_004FFBE4, &init);
        }
        for (int i = 0; i < D_004FFBE4; i++) {
            Region* r = &D_004FFBE8->data[i];
            cAIPathData_groupBox->data[i].Reset();
            for (int j = 0; j < r->n; j++) {
                V4_0015DA70 p = cNode_GetLoc(cAIPathData_GetNode(*std_vector_int_opIndex_uint(r, j)));
                cAIPathData_groupBox->At(i).Extend(&p);
            }
            Grow(&cAIPathData_groupBox->At(i), 2.0f);
        }
    }
}
#undef cAIPathData_groupBox /* merge_units */
#undef D_004FFBE8 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef std_vector_cBox_ctor /* merge_units */
#undef std_vector_int_opIndex_uint /* merge_units */
#undef cNode_GetLoc /* merge_units */
static inline void merge_flush_func_0015DA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015DA70 */

/* merge_units: begin func_0015DD80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_vector_int_opIndex_uint(PtrVec* v, int i) {
    return v->data + i;
}

Rel* std_vector_cBox_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015DD80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015DD80 */

/* merge_units: begin func_0015DDB0 */
#pragma push /* merge_units */
typedef struct PtrTable {
    int unk0;
    int unk4;
    void** items;
} PtrTable;

#if 0 /* merge_units */
extern PtrTable* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(PtrTable **)&D_004FFBE0) /* merge_units */


extern int BogusNode;

/* Returns table item i, or &BogusNode when no table exists. */
void* cAIPathData_GetNode(int i) {
    if (D_004FFBE0 != 0) return D_004FFBE0->items[i];
    return &BogusNode;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_0015DDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015DDB0 */

/* merge_units: begin func_0015DDF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_0015DDF0;
static inline void VSub(void* r, const void* a, const void* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
struct V_0015DDF0 {
    float x, y, z, w;
    V_0015DDF0() {}
    V_0015DDF0(const V_0015DDF0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_0015DDF0& operator=(const V_0015DDF0& o) { V_0015DDF0* d = this; const V_0015DDF0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V_0015DDF0 operator-(const V_0015DDF0& b) const { V_0015DDF0 c; VSub(&c, this, &b); return c; }
} __attribute__((aligned(16)));
struct PNode;
struct Cfg { float lo; float hi; unsigned char flag; };
extern "C" {
#if 0 /* merge_units */
V_0015DDF0 cNode_GetLoc(PNode* node);
#endif /* merge_units */
namespace mu_func_0015DDF0 { extern "C" V_0015DDF0 cNode_GetLoc(PNode* node); } /* merge_units */
#define cNode_GetLoc mu_func_0015DDF0::cNode_GetLoc /* merge_units */


float cNodePickerParameters_Evaluate(Cfg* c, PNode* node, int idx, V_0015DDF0* from, V_0015DDF0* to);
}

static inline int IsZero(const V_0015DDF0* v)
{
    int k, fl; unsigned char r = 0;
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
static inline void Unit(V_0015DDF0* p) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void Normalize(V_0015DDF0* v, float* len) {
    int t;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; vdiv $Q, $vf0w, $vf4x; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%1); qmfc2.ni %0, $vf4; sw %0, 0x0(%2)" : "=&r"(t) : "r"(v), "r"(len) : "memory");
}
static inline float Length(V_0015DDF0* a)
{
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory");
    return r;
}
static inline float Dot(V_0015DDF0* a, V_0015DDF0* b)
{
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a), "r"(b) : "memory");
    return r;
}
float cNodePickerParameters_Evaluate(Cfg* c, PNode* node, int idx, V_0015DDF0* from, V_0015DDF0* to)
{
    float len = 0.0f;
    V_0015DDF0 d1 = *from - cNode_GetLoc(node);
    V_0015DDF0 d2 = cNode_GetLoc(node) - *to;
    V_0015DDF0 d3 = *from - *to;
    float dot = 0.0f;
    unsigned char z3 = 1;
    if (!IsZero(&d3)) {
        Unit(&d3);
        z3 = 0;
    }
    if (!IsZero(&d2)) {
        Normalize(&d2, &len);
        if (!z3) dot = Dot(&d3, &d2);
    }
    if (dot < -0.2588f) return 10000.0f;
    float dist = Length(&d1);
    float score;
    if (!(c->hi <= 0.0f)) score = dist + dist;
    else score = -0.25f * dist - len;
    if (len < c->lo || !(len <= c->hi)) score += 500.0f;
    if (c->flag && idx < 0) score += 1000.0f;
    return score;
}
#undef cNode_GetLoc /* merge_units */
static inline void merge_flush_func_0015DDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015DDF0 */

/* merge_units: begin func_0015E0F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathPoint constructor.
 */


PathPoint* cNodePickerParameters_ctor_float_float_bool(PathPoint* self, int tag, float x, float y) {
    self->x = x;
    self->y = y;
    self->tag = tag;
    return self;
}
static inline void merge_flush_func_0015E0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015E0F0 */

/* merge_units: begin func_0015E110 */
#pragma push /* merge_units */
/* cNodeRequest_AddNodesToEvaluate: gather the reachable regions (start region plus
 * linked regions, depth levels), drop the ones the NPC may not enter, then
 * score every usable node of those regions and keep the best 32 in a sorted
 * list (following link chains for linked-node mode); prune entries scoring
 * 5000 or more. */
#pragma cplusplus on
/* lq/sq and VU0 ops: no C equivalent (asm). */
struct V4_0015E110 {
    float x, y, z, w;
    V4_0015E110() {}
    V4_0015E110(const V4_0015E110& o) { const V4_0015E110* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
} __attribute__((aligned(16)));
static inline void SubV_0015E110(V4_0015E110* pr, const V4_0015E110* pa, const V4_0015E110* pb) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory"); }
static inline V4_0015E110 operator-(const V4_0015E110& a, const V4_0015E110& b) { V4_0015E110 r; SubV_0015E110(&r, &a, &b); return r; }
/* iterators are copied as one float word (retail lwc1/swc1) */
union It4 { int* p; float f; };
union It8 { int* p; float f; };
struct Link { int id; int type; };
struct PNode { char p0[0x64]; int flags; char links[0x14]; int group; };
struct NodeTab { int p0; int n; PNode** data; };
struct Region_0015E110 { char p0[0x10]; };
struct RegionVec_0015E110 { int p0; int n; Region_0015E110* data; };
struct Ent { int id; int b; float cost; };
struct SNode { int p0; SNode* next; SNode* prev; float key; int id; int link; int x18; int x1C; };
struct SHead { int p0; SNode* next; SNode* prev; };
struct SList { int p0[2]; SNode* first; int p0C; SHead sent; int count; };
struct Obj { char p0[0xC]; int serial; char p10[0x58 - 0x10]; class Ctl* ctl; };
class Ctl {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int RegionsRestricted();
};
struct Ref { Obj* obj; int serial; };
struct Route {
    Ref ref; char p08[8]; SList list; SNode pool[32];
};
struct RouteX {
    char p0[0x430]; char cfg[8]; unsigned char linkMode; char p439[7]; V4_0015E110 start; V4_0015E110 target; float maxDist; int startRegion; int nodeMask; char p46C[4];
    int skipNode; char p474[0xE]; unsigned char ignoreReserve; char p483; Ent e[32]; int count;
};
extern "C" {
#if 0 /* merge_units */
extern NodeTab* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(NodeTab **)&D_004FFBE0) /* merge_units */


#if 0 /* merge_units */
extern RegionVec_0015E110* D_004FFBE8;
#endif /* merge_units */
#define D_004FFBE8 (*(RegionVec_0015E110 **)&D_004FFBE8) /* merge_units */


#if 0 /* merge_units */
void std_vector_int_begin(It4* out, Region_0015E110* c);
#endif /* merge_units */
void std_vector_int_begin(void*, void*); /* merge_units */
namespace mu_func_0015E110 { extern "C" void std_vector_int_begin(It4* out, Region_0015E110* c); } /* merge_units */
#define std_vector_int_begin mu_func_0015E110::std_vector_int_begin /* merge_units */


#if 0 /* merge_units */
void std_vector_int_end_void(It4* out, Region_0015E110* c);
#endif /* merge_units */
void std_vector_int_end_void(void*, void*); /* merge_units */
namespace mu_func_0015E110 { extern "C" void std_vector_int_end_void(It4* out, Region_0015E110* c); } /* merge_units */
#define std_vector_int_end_void mu_func_0015E110::std_vector_int_end_void /* merge_units */


void cArray_int_ConstIterator_ctor(It4* out, It4* raw);
#if 0 /* merge_units */
int* std_vector_imp_tNodeLink_begin_void_2(void* c);
#endif /* merge_units */
namespace mu_func_0015E110 { extern "C" int* std_vector_imp_tNodeLink_begin_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_begin_void_2 mu_func_0015E110::std_vector_imp_tNodeLink_begin_void_2 /* merge_units */


#if 0 /* merge_units */
int* std_vector_imp_tNodeLink_end_void_2(void* c);
#endif /* merge_units */
namespace mu_func_0015E110 { extern "C" int* std_vector_imp_tNodeLink_end_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_end_void_2 mu_func_0015E110::std_vector_imp_tNodeLink_end_void_2 /* merge_units */


#if 0 /* merge_units */
void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(It8* out, void* c, int** raw);
#endif /* merge_units */
namespace mu_func_0015E110 { extern "C" void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(It8* out, void* c, int** raw); } /* merge_units */
#define std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 mu_func_0015E110::std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */


#if 0 /* merge_units */
V4_0015E110 cNode_GetLoc(PNode* n);
#endif /* merge_units */
namespace mu_func_0015E110 { extern "C" V4_0015E110 cNode_GetLoc(PNode* n); } /* merge_units */
#define cNode_GetLoc mu_func_0015E110::cNode_GetLoc /* merge_units */


#if 0 /* merge_units */
PNode* cAIPathData_GetNode(int id);
#endif /* merge_units */
namespace mu_func_0015E110 { extern "C" PNode* cAIPathData_GetNode(int id); } /* merge_units */
#define cAIPathData_GetNode mu_func_0015E110::cAIPathData_GetNode /* merge_units */


Obj* cNPC_IsNodeOccupied(int node);
unsigned char cNPC_GroupInPathRegion(Ctl* c, int region);
#if 0 /* merge_units */
float cNodePickerParameters_Evaluate(void* c, PNode* node, int idx, V4_0015E110* from, V4_0015E110* to, int x, float cost);
#endif /* merge_units */
namespace mu_func_0015E110 { extern "C" float cNodePickerParameters_Evaluate(void* c, PNode* node, int idx, V4_0015E110* from, V4_0015E110* to, int x, float cost); } /* merge_units */
#define cNodePickerParameters_Evaluate mu_func_0015E110::cNodePickerParameters_Evaluate /* merge_units */


void cPriorityQueue_cNodeIndex_Push(SList* l, SNode* item);
#if 0 /* merge_units */
void cNodeRequest_AddNeighborsToGroupList(RouteX* self, Ent* ctx);
#endif /* merge_units */
struct Route_0015E830; /* merge_units */
struct Ctx; /* merge_units */
void cNodeRequest_AddNeighborsToGroupList(Route_0015E830* self, Ctx* ctx); /* merge_units */
namespace mu_func_0015E110 { extern "C" void cNodeRequest_AddNeighborsToGroupList(RouteX* self, Ent* ctx); } /* merge_units */
#define cNodeRequest_AddNeighborsToGroupList mu_func_0015E110::cNodeRequest_AddNeighborsToGroupList /* merge_units */


void cNodeRequest_AddNodesToEvaluate(Route* self, int depth);
}
static inline bool Eq(int a, int b) { return a == b; }
static inline Obj* Get(Ref* r)
{
    unsigned char v = !r->obj || Eq(r->obj->serial, r->serial);
    return v ? r->obj : 0;
}
static inline float Length_0015E110(V4_0015E110 v)
{
    V4_0015E110* p = &v;
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0(p)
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
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline bool Eq4(const It4& a, const It4& b) { int* x = a.p; return b.p == x; }
static inline bool Eq8(const It8& a, const It8& b) { return a.p == b.p; }

/* unlink entries scoring 5000 or more; returns the next entry */
static inline SNode* Prune2(SList* l, SNode* p) { SNode* nx = p->next; if (!(p->key < 5000.0f)) { SNode* pv = p->prev; pv->next = nx; nx->prev = pv; l->count--; return nx; } return nx; }
static inline int Masked(RouteX* x, PNode* n) { int f = n->flags; return x->nodeMask & f; }
void cNodeRequest_AddNodesToEvaluate(Route* self, int depth)
{
    RouteX* x = (RouteX*)self;
    It4 it1;
    It8 it2;
    It4 t124;
    It8 t120;
    It8 t11C;
    It8 end2;
    It4 end1;
    It8 t110;
    It8 t10C;
    It8 t108;
    It4 raw104;
    int* raw100;
    int* rawFC;
    int* rawF8;
    It4 rawF4;
    NodeTab* tab = D_004FFBE0;
    int k;
    x->count = 0;
    if (x->startRegion >= 0) {
        x->e[x->count].id = x->startRegion;
        x->e[x->count].b = -1;
        x->e[x->count].cost = 0;
        x->count++;
        for (k = 0; k < depth; k++) {
            int j;
            int n = x->count;
            for (j = 0; j < n; j++)
                cNodeRequest_AddNeighborsToGroupList(x, &x->e[j]);
        }
    }
    {
        Ctl* c = Get(&self->ref)->ctl;
        if (c && c->RegionsRestricted()) {
            int n = x->count;
            int j;
            for (j = 0; j < n; j++) {
                if (!cNPC_GroupInPathRegion(c, x->e[j].id))
                    x->e[j].id = -1;
            }
        }
    }
    for (k = 0; k < x->count; k++) {
        if (x->e[k].id >= 0) {
            Region_0015E110* rg = &D_004FFBE8->data[x->e[k].id];
            if (x->e[k].cost < x->maxDist) {
                std_vector_int_begin(&raw104, rg);
                cArray_int_ConstIterator_ctor(&t124, &raw104);
                it1 = t124;
                while ((std_vector_int_end_void(&rawF4, rg), cArray_int_ConstIterator_ctor(&end1, &rawF4), !Eq4(end1, it1))) {
                    int id = *it1.p;
                    PNode* n = tab->data[id];
                    if (id != x->skipNode && Masked(x, n)) {
                        Obj* r = cNPC_IsNodeOccupied(id);
                        if (x->ignoreReserve || !r || r == Get(&self->ref)) {
                            if (Length_0015E110(x->target - cNode_GetLoc(n)) < x->maxDist) {
                                int link = -1;
                                int mask = 0;
                                float score;
                                if (!x->ignoreReserve) {
                                    score = cNodePickerParameters_Evaluate(x->cfg, n, 0, &x->start, &x->target, 0, x->e[k].cost);
                                } else {
                                    if (Abs(x->start.z - cNode_GetLoc(n).z) < 2.6f)
                                        score = 0.0f;
                                    else
                                        score = 5000.0f;
                                }
                                if (score <= 5000.0f) {
                                    void* lk = cAIPathData_GetNode(id)->links;
                                    if (x->linkMode) {
                                        mask = (x->nodeMask & 0x40) ? 6 : 0x40;
                                        if (mask & n->flags)
                                            link = id;
                                        std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(&t110, lk, (raw100 = std_vector_imp_tNodeLink_begin_void_2(lk), &raw100));
                                        t120.p = t110.p;
                                        it2 = t120;
                                    } else {
                                        std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(&t10C, lk, (rawFC = std_vector_imp_tNodeLink_end_void_2(lk), &rawFC));
                                        t11C.p = t10C.p;
                                        it2 = t11C;
                                    }
                                    do {
                                        float c2 = score;
                                        if (x->linkMode && link < 0)
                                            c2 += 1000.0f;
                                        if (self->list.count < 32) {
                                            SNode* nd = (SNode*)((char*)self->pool + self->list.count * sizeof(SNode));
                                            nd->id = id;
                                            nd->link = link;
                                            nd->x18 = -1;
                                            nd->x1C = -1;
                                            nd->key = c2;
                                            cPriorityQueue_cNodeIndex_Push(&self->list, nd);
                                        } else {
                                            SNode* last = self->list.sent.prev;
                                            if (c2 < last->key) {
                                                SNode* nx = last->next;
                                                SNode* pv = last->prev;
                                                pv->next = nx;
                                                nx->prev = pv;
                                                self->list.count--;
                                                last->id = id;
                                                last->link = link;
                                                last->x18 = -1;
                                                last->x1C = -1;
                                                last->key = c2;
                                                cPriorityQueue_cNodeIndex_Push(&self->list, last);
                                            }
                                        }
                                        link = -1;
                                        while ((std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(&t108, lk, (rawF8 = std_vector_imp_tNodeLink_end_void_2(lk), &rawF8)), end2.p = t108.p, !Eq8(it2, end2))) {
                                            int type;
                                            Link* l = (Link*)it2.p;
                                            type = l->type;
                                            link = l->id;
                                            it2.p += 2;
                                            if (type != 7) {
                                                if (mask & cAIPathData_GetNode(link)->flags)
                                                    break;
                                            } else {
                                                link = -1;
                                            }
                                        }
                                    } while (link >= 0);
                                }
                            }
                        }
                    }
                    it1.p += 1;
                }
            }
        }
    }
    {
        SNode* p = self->list.first;
        while (p != (SNode*)&self->list.sent) {
            p = Prune2(&self->list, p);
        }
    }
}
#undef D_004FFBE0 /* merge_units */
#undef D_004FFBE8 /* merge_units */
#undef std_vector_int_begin /* merge_units */
#undef std_vector_int_end_void /* merge_units */
#undef std_vector_imp_tNodeLink_begin_void_2 /* merge_units */
#undef std_vector_imp_tNodeLink_end_void_2 /* merge_units */
#undef std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */
#undef cNode_GetLoc /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNodePickerParameters_Evaluate /* merge_units */
#undef cNodeRequest_AddNeighborsToGroupList /* merge_units */
static inline void merge_flush_func_0015E110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015E110 */

/* merge_units: begin func_0015E830 */
#pragma push /* merge_units */
/* cNodeRequest_AddNeighborsToGroupList: for every node of the current region that has
 * links, add the group of each type-10 (region link) target node to the
 * candidate list unless it is already there (cost: base + squared distance
 * from the start point or from the linking node). */
#pragma cplusplus on
/* lq/sq and VU0 ops: no C equivalent (asm). */
struct V4_0015E830 {
    float x, y, z, w;
    V4_0015E830() {}
    V4_0015E830(const V4_0015E830& o) { const V4_0015E830* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
} __attribute__((aligned(16)));
static inline void SubV_0015E830(V4_0015E830* pr, const V4_0015E830* pa, const V4_0015E830* pb) { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(pa), "r"(pr), "r"(pb) : "memory"); }
static inline V4_0015E830 operator-(const V4_0015E830& a, const V4_0015E830& b) { V4_0015E830 r; SubV_0015E830(&r, &a, &b); return r; }
static inline float SumSq_0015E830(V4_0015E830 v)
{
    V4_0015E830* p = &v;
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0(p)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
struct Region_0015E830 { char p0[0x10]; };
struct RegionVec_0015E830 { int p0; int n; Region_0015E830* data; };
struct Ent_0015E830 { int id; int b; int c; };
struct Route_0015E830 { char p0[0x440]; V4_0015E830 start; char p450[0x484 - 0x450]; Ent_0015E830 e[32]; int count; };
struct Ctx { int region; int mode; float cost; };
extern "C" {
#if 0 /* merge_units */
extern NodeTab* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(NodeTab **)&D_004FFBE0) /* merge_units */


#if 0 /* merge_units */
extern RegionVec_0015E830* D_004FFBE8;
#endif /* merge_units */
#define D_004FFBE8 (*(RegionVec_0015E830 **)&D_004FFBE8) /* merge_units */


#if 0 /* merge_units */
void std_vector_int_begin(It4* out, Region_0015E830* c);
#endif /* merge_units */
namespace mu_func_0015E830 { extern "C" void std_vector_int_begin(It4* out, Region_0015E830* c); } /* merge_units */
#define std_vector_int_begin mu_func_0015E830::std_vector_int_begin /* merge_units */


#if 0 /* merge_units */
void std_vector_int_end_void(It4* out, Region_0015E830* c);
#endif /* merge_units */
namespace mu_func_0015E830 { extern "C" void std_vector_int_end_void(It4* out, Region_0015E830* c); } /* merge_units */
#define std_vector_int_end_void mu_func_0015E830::std_vector_int_end_void /* merge_units */


#if 0 /* merge_units */
int* std_vector_imp_tNodeLink_begin_void_2(void* c);
#endif /* merge_units */
namespace mu_func_0015E830 { extern "C" int* std_vector_imp_tNodeLink_begin_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_begin_void_2 mu_func_0015E830::std_vector_imp_tNodeLink_begin_void_2 /* merge_units */


#if 0 /* merge_units */
int* std_vector_imp_tNodeLink_end_void_2(void* c);
#endif /* merge_units */
namespace mu_func_0015E830 { extern "C" int* std_vector_imp_tNodeLink_end_void_2(void* c); } /* merge_units */
#define std_vector_imp_tNodeLink_end_void_2 mu_func_0015E830::std_vector_imp_tNodeLink_end_void_2 /* merge_units */


#if 0 /* merge_units */
void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(It8* out, void* c, int** raw);
#endif /* merge_units */
namespace mu_func_0015E830 { extern "C" void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(It8* out, void* c, int** raw); } /* merge_units */
#define std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 mu_func_0015E830::std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */


#if 0 /* merge_units */
V4_0015E830 cNode_GetLoc(PNode* n);
#endif /* merge_units */
namespace mu_func_0015E830 { extern "C" V4_0015E830 cNode_GetLoc(PNode* n); } /* merge_units */
#define cNode_GetLoc mu_func_0015E830::cNode_GetLoc /* merge_units */


void cNodeRequest_AddNeighborsToGroupList(Route_0015E830* self, Ctx* ctx);
}

void cNodeRequest_AddNeighborsToGroupList(Route_0015E830* self, Ctx* ctx)
{
    It4 it1;
    It8 it2;
    It4 t134;
    It8 t130;
    It8 end2;
    It4 end1;
    It8 t124;
    It8 t120;
    It4 raw11C;
    int* raw118;
    int* raw114;
    It4 raw110;
    NodeTab* tab = D_004FFBE0;
    Region_0015E830* rg = &D_004FFBE8->data[ctx->region];
    std_vector_int_begin(&raw11C, rg);
    cArray_int_ConstIterator_ctor(&t134, &raw11C);
    it1 = t134;
    while ((std_vector_int_end_void(&raw110, rg), cArray_int_ConstIterator_ctor(&end1, &raw110), !Eq4(end1, it1))) {
        PNode* n = tab->data[*it1.p];
        if (n->flags & 0x80) {
            void* c = n->links;
            std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(&t124, c, (raw118 = std_vector_imp_tNodeLink_begin_void_2(c), &raw118));
            t130.p = t124.p;
            it2 = t130;
            while ((std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(&t120, c, (raw114 = std_vector_imp_tNodeLink_end_void_2(c), &raw114)), (end2.p = t120.p, !Eq8(it2, end2)))) {
                Link* l = (Link*)it2.p;
                if (l->type == 10) {
                    PNode* m = tab->data[l->id];
                    int grp = m->group;
                    int j;
                    int found = -1;
                    for (j = 0; j < self->count; j++) {
                        if (self->e[j].id == grp) {
                            found = j;
                            break;
                        }
                    }
                    if (found < 0) {
                        float cost = ctx->cost;
                        if (ctx->mode < 0)
                            cost += SumSq_0015E830(cNode_GetLoc(m) - self->start);
                        else
                            cost += SumSq_0015E830(cNode_GetLoc(m) - cNode_GetLoc(n));
                        self->e[self->count].id = grp;
                        self->e[self->count].b = -1;
                        self->e[self->count].c = 0;
                        self->count++;
                    }
                }
                it2.p += 2;
            }
        }
        it1.p += 1;
    }
}
#undef D_004FFBE0 /* merge_units */
#undef D_004FFBE8 /* merge_units */
#undef std_vector_int_begin /* merge_units */
#undef std_vector_int_end_void /* merge_units */
#undef std_vector_imp_tNodeLink_begin_void_2 /* merge_units */
#undef std_vector_imp_tNodeLink_end_void_2 /* merge_units */
#undef std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2 /* merge_units */
#undef cNode_GetLoc /* merge_units */
static inline void merge_flush_func_0015E830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015E830 */

/* merge_units: begin func_0015EBC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
#include "vc_copy.h"
/* cPathSystem_RequestNodeIndexFromGroup: queue (or reuse) a route search request; report immediate results to the requester */
typedef union Pt1NsV4 { __int128 q; struct { float x, y, z, w; } f; } Pt1NsV4;
typedef struct Pt1NsArea { float a; float b; unsigned char c; } Pt1NsArea;
typedef struct Pt1NsActor { char pad0[0xC]; int serial; char pad10[0x58 - 0x10]; struct Pt1NsActor* owner; } Pt1NsActor;
typedef struct Pt1NsResult { char pad0[0x478]; int node; int node2; } Pt1NsResult;
typedef struct Pt1NsReq {
    Pt1NsActor* actor;
    int serial;
    int serial2;
    unsigned char state;
    unsigned char dirty;
    unsigned char reported;
    char padF[0x430 - 0xF];
    float areaA;
    float areaB;
    unsigned char areaC;
    char pad439[0x440 - 0x439];
    Pt1NsV4 from;
    Pt1NsV4 to;
    float maxDist;
    int route;
    int mask;
    signed char mode;
    char pad46D[3];
    int extra;
    char pad474[0x480 - 0x474];
    unsigned char reverse;
    unsigned char retry;
    unsigned char crouched;
} Pt1NsReq;
typedef struct Pt1NsMsg {
    void* vt;
    char pad4[0x20];
    unsigned char found;
    char pad25[3];
    int node;
    int node2;
} Pt1NsMsg;
typedef struct Pt1NsRouter { char pad0[0x20]; char queue[0x10]; } Pt1NsRouter;
typedef struct Pt1NsIt { int i; } Pt1NsIt;
extern "C" {
extern char nMSGGAME_cPathMessage_name[];
extern "C" void Event_PackHeader();
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cPathMessage_dtor();
#endif /* merge_units */
void* cPathMessage_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0015EBC0 { extern "C" void cPathMessage_dtor(); } /* merge_units */
#define cPathMessage_dtor mu_func_0015EBC0::cPathMessage_dtor /* merge_units */


extern "C" void cPathMessage_Clone();
void * const nMSGGAME_cPathMessage_vtable[6] = { (void*)0x0, (void*)0x0, (void*)cPathMessage_dtor, (void*)cPathMessage_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId };
void cMessage_ctor_cMessageNameR(void* msg, void* name);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
void* cMessage_dtor(void* msg, short flags);
#if 0 /* merge_units */
Pt1NsReq* cPathSystem_GetRequestPending(Pt1NsRouter* r, Pt1NsActor* a, int kind);
#endif /* merge_units */
void* cPathSystem_GetRequestPending(void*, void*, int); /* merge_units */
namespace mu_func_0015EBC0 { extern "C" Pt1NsReq* cPathSystem_GetRequestPending(Pt1NsRouter* r, Pt1NsActor* a, int kind); } /* merge_units */
#define cPathSystem_GetRequestPending mu_func_0015EBC0::cPathSystem_GetRequestPending /* merge_units */


#if 0 /* merge_units */
void cLList_cPathSystemRequestPtr_Begin(Pt1NsIt* it, void* queue);
#endif /* merge_units */
struct IterRet; /* merge_units */
struct IterContainer; /* merge_units */
void cLList_cPathSystemRequestPtr_Begin(IterRet* out, IterContainer* c); /* merge_units */
namespace mu_func_0015EBC0 { extern "C" void cLList_cPathSystemRequestPtr_Begin(Pt1NsIt* it, void* queue); } /* merge_units */
#define cLList_cPathSystemRequestPtr_Begin mu_func_0015EBC0::cLList_cPathSystemRequestPtr_Begin /* merge_units */


#if 0 /* merge_units */
void cConstLListIterator_cPathSystemRequestPtr_opMul(Pt1NsIt* it);
#endif /* merge_units */
int* cConstLListIterator_cPathSystemRequestPtr_opMul(PathListNode** it); /* merge_units */
namespace mu_func_0015EBC0 { extern "C" void cConstLListIterator_cPathSystemRequestPtr_opMul(Pt1NsIt* it); } /* merge_units */
#define cConstLListIterator_cPathSystemRequestPtr_opMul mu_func_0015EBC0::cConstLListIterator_cPathSystemRequestPtr_opMul /* merge_units */


Pt1NsResult* cPathSystem_FindSimilarPastRequest_cGOBJP_eRequestType_cVectorR_cVectorR_etc(Pt1NsRouter* r, Pt1NsActor* a, int kind, Pt1NsV4* from, Pt1NsV4* to, int mask, Pt1NsArea* area);
#if 0 /* merge_units */
Pt1NsReq* cPathSystem_GetRequest(Pt1NsRouter* r);
#endif /* merge_units */
void* cPathSystem_GetRequest(void*); /* merge_units */
namespace mu_func_0015EBC0 { extern "C" Pt1NsReq* cPathSystem_GetRequest(Pt1NsRouter* r); } /* merge_units */
#define cPathSystem_GetRequest mu_func_0015EBC0::cPathSystem_GetRequest /* merge_units */


#if 0 /* merge_units */
int cPathSystem_Request(Pt1NsRouter* r, Pt1NsReq* req);
#endif /* merge_units */
int cPathSystem_Request(void*, void*); /* merge_units */
namespace mu_func_0015EBC0 { extern "C" int cPathSystem_Request(Pt1NsRouter* r, Pt1NsReq* req); } /* merge_units */
#define cPathSystem_Request mu_func_0015EBC0::cPathSystem_Request /* merge_units */


}

/* empty then-arm kept as its own block (barrier, emits nothing) */
static inline Pt1NsActor* Pt1Ns_Root(Pt1NsActor* a) { if (!a->owner) asm { .set reorder } else a = a->owner; return a; }
static inline unsigned char Pt1Ns_Submit(Pt1NsRouter* r, Pt1NsReq* req) { return cPathSystem_Request(r, req); }
#pragma push
#pragma opt_propagation off
extern "C" unsigned char cPathSystem_RequestNodeIndexFromGroup(Pt1NsRouter* r, Pt1NsActor* actor, Pt1NsArea* area, Pt1NsV4* from, Pt1NsV4* to, int route, int mask, float maxDist, signed char mode, int extra)
{
    int none;
    unsigned char result = 0;
    if (route >= 0) {
        unsigned char created = 0;
        Pt1NsReq* req = cPathSystem_GetRequestPending(r, actor, 2);
        if (req) {
            Pt1NsIt it;
            cLList_cPathSystemRequestPtr_Begin(&it, r->queue);
            cConstLListIterator_cPathSystemRequestPtr_opMul(&it);
        } else {
            Pt1NsResult* res = cPathSystem_FindSimilarPastRequest_cGOBJP_eRequestType_cVectorR_cVectorR_etc(r, actor, 2, from, to, mask, area);
            if (res) {
                if (res->node >= 0) {
                    Pt1NsMsg m;
                    Pt1NsMsg* mp;
                    int node;
                    int node2;
                    node = res->node;
                    node2 = res->node2;
                    mp = &m;
                    cMessage_ctor_cMessageNameR(mp, nMSGGAME_cPathMessage_name);
                    mp->vt = ((char*)nMSGGAME_cPathMessage_vtable);
                    mp->found = 0;
                    mp->node = node;
                    mp->node2 = node2;
                    actor = Pt1Ns_Root(actor);
                    QueueMessage_cMessageR_cSystemP_int(&m, actor, 1);
                    m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
                    cMessage_dtor(&m, 0);
                } else {
                    Pt1NsMsg m;
                    Pt1NsMsg* mp = &m;
                    cMessage_ctor_cMessageNameR(mp, nMSGGAME_cPathMessage_name);
                    mp->vt = ((char*)nMSGGAME_cPathMessage_vtable);
                    mp->found = 1;
                    mp->node = -1;
                    actor = Pt1Ns_Root(actor);
                    QueueMessage_cMessageR_cSystemP_int(&m, actor, 1);
                    m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
                    cMessage_dtor(&m, 0);
                }
                return 1;
            }
            req = cPathSystem_GetRequest(r);
            req->dirty = 1;
            req->reported = 0;
            req->state = 2;
            req->actor = actor;
            req->serial = *(actor ? &actor->serial : (none = -1, &none));
            if (actor)
                req->serial2 = actor->serial;
            created = 1;
        }
        req->areaA = area->a;
        req->areaB = area->b;
        req->areaC = area->c;
        VCopyF(&req->from, from);
        VCopyF(&req->to, to);
        req->maxDist = maxDist;
        req->route = route;
        req->mask = mask;
        req->mode = mode;
        req->extra = extra;
        req->reverse = 0;
        req->retry = 0;
        req->crouched = 0;
        if(created) { Pt1NsRouter* p=r; /* Scheduling barrier preserves the unfilled conditional delay slot. */ asm { .set reorder } result=Pt1Ns_Submit(p,req); }
    } else {
        Pt1NsMsg m;
        Pt1NsMsg* mp = &m;
        cMessage_ctor_cMessageNameR(mp, nMSGGAME_cPathMessage_name);
        mp->vt = ((char*)nMSGGAME_cPathMessage_vtable);
        mp->found = 1;
        mp->node = -1;
        actor = Pt1Ns_Root(actor);
        QueueMessage_cMessageR_cSystemP_int(&m, actor, 1);
        m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
        cMessage_dtor(&m, 0);
    }
    return result;
}
#pragma pop
#undef cPathMessage_dtor /* merge_units */
#undef cPathSystem_GetRequestPending /* merge_units */
#undef cLList_cPathSystemRequestPtr_Begin /* merge_units */
#undef cConstLListIterator_cPathSystemRequestPtr_opMul /* merge_units */
#undef cPathSystem_GetRequest /* merge_units */
#undef cPathSystem_Request /* merge_units */
static inline void merge_flush_func_0015EBC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015EBC0 */

/* merge_units: begin func_0015EF10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cPathMessage_dtor, nMSGGAME_cPathMessage_vtable, cMessage_dtor)
static inline void merge_flush_func_0015EF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015EF10 */

/* merge_units: begin func_0015EF70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List iterator dereference.
 */


int* cConstLListIterator_cPathSystemRequestPtr_opMul(PathListNode** it) {
    return &(*it)->value;
}
static inline void merge_flush_func_0015EF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015EF70 */

/* merge_units: begin func_0015EF80 */
#pragma push /* merge_units */
#include "iter_return_copy.h"

/* Return the begin iterator. */
DEFINE_ITER_BEGIN(cLList_cPathSystemRequestPtr_Begin)
static inline void merge_flush_func_0015EF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015EF80 */

/* merge_units: begin func_0015EFB0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* gcc-style asm, not MW asm{}: any MW asm{} block stops mw38 filling branch delay slots from the fall-through path */
static inline void VCopyF_0015EFB0(void* d, const void* s) {
    void* dd = d; const void* ss = s; __int128 t;
    __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=&r"(t) : "r"(ss), "r"(dd) : "memory");
}
#include "vslot_pad.h"
/* cPathSystem_RequestPath: queue (or reuse) a node-to-node route request; trivial/cached results are reported immediately */
typedef union RqV4 { __int128 q; struct { float x, y, z, w; } f; } RqV4;
struct RqMat { RqV4 r[3]; RqV4 t; RqMat() {} RqMat(const RqMat& o); RqV4& Pos() { return t; } };
struct RqMat; struct RqActor { VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e) virtual RqMat GetXform(); char pad4[0xC - 0x4]; int serial; char pad10[0x14 - 0x10]; unsigned char direct; char pad15[0x58 - 0x15]; struct RqActor* owner; };
typedef struct RqCached { char pad0[0x11]; unsigned char flags; } RqCached;
typedef struct RqOut { RqV4 pos; int node; char pad14[0x20 - 0x14]; int* list; int pad24; int count; } RqOut;
typedef struct RqNode { char pad0[0x7C]; int area; } RqNode;
typedef struct RqReq {
    RqActor* actor;
    int serial;
    int serial2;
    unsigned char state;
    unsigned char dirty;
    unsigned char reported;
    char padF[0x12 - 0xF];
    unsigned char fromNode;
    char pad13;
    RqOut* out;
    char pad18[0x20 - 0x18];
    RqV4 goal;
    RqV4 start;
    int startNode;
    int arg3;
    int arg4;
    int endNode;
    int goalArea;
    int progress;
} RqReq;
typedef struct RqMsg {
    void* vt;
    char pad4[0x20];
    unsigned char found;
    char pad25[3];
    int node;
    int node2;
} RqMsg;
typedef struct RqRouter { char pad0[0x20]; char queue[0x10]; } RqRouter;
typedef struct RqIt { int i; } RqIt;
extern "C" {
extern void* const nMSGGAME_cPathMessage_vtable[6];

#if 0 /* merge_units */
RqReq* cPathSystem_GetRequestPending(RqRouter* r, RqActor* a, int kind);
#endif /* merge_units */
namespace mu_func_0015EFB0 { extern "C" RqReq* cPathSystem_GetRequestPending(RqRouter* r, RqActor* a, int kind); } /* merge_units */
#define cPathSystem_GetRequestPending mu_func_0015EFB0::cPathSystem_GetRequestPending /* merge_units */


#if 0 /* merge_units */
void cLList_cPathSystemRequestPtr_Begin(RqIt* it, void* queue);
#endif /* merge_units */
namespace mu_func_0015EFB0 { extern "C" void cLList_cPathSystemRequestPtr_Begin(RqIt* it, void* queue); } /* merge_units */
#define cLList_cPathSystemRequestPtr_Begin mu_func_0015EFB0::cLList_cPathSystemRequestPtr_Begin /* merge_units */



#if 0 /* merge_units */
RqReq** cConstLListIterator_cPathSystemRequestPtr_opMul(RqIt* it);
#endif /* merge_units */
namespace mu_func_0015EFB0 { extern "C" RqReq** cConstLListIterator_cPathSystemRequestPtr_opMul(RqIt* it); } /* merge_units */
#define cConstLListIterator_cPathSystemRequestPtr_opMul mu_func_0015EFB0::cConstLListIterator_cPathSystemRequestPtr_opMul /* merge_units */



#if 0 /* merge_units */
RqCached* cPathSystem_FindSimilarPastRequest_int_int_int_int_etc(RqRouter* r, int startNode, int arg4, int endNode, int goalArea, RqV4* start, RqV4* goal);
#endif /* merge_units */
struct CxFrReq; /* merge_units */
struct CxFrManager; /* merge_units */
struct CxFrV4; /* merge_units */
CxFrReq* cPathSystem_FindSimilarPastRequest_int_int_int_int_etc(CxFrManager* self, int a, int b, int c, int d, CxFrV4* from, CxFrV4* to); /* merge_units */
namespace mu_func_0015EFB0 { extern "C" RqCached* cPathSystem_FindSimilarPastRequest_int_int_int_int_etc(RqRouter* r, int startNode, int arg4, int endNode, int goalArea, RqV4* start, RqV4* goal); } /* merge_units */
#define cPathSystem_FindSimilarPastRequest_int_int_int_int_etc mu_func_0015EFB0::cPathSystem_FindSimilarPastRequest_int_int_int_int_etc /* merge_units */


#if 0 /* merge_units */
RqReq* cPathSystem_GetRequest(RqRouter* r);
#endif /* merge_units */
namespace mu_func_0015EFB0 { extern "C" RqReq* cPathSystem_GetRequest(RqRouter* r); } /* merge_units */
#define cPathSystem_GetRequest mu_func_0015EFB0::cPathSystem_GetRequest /* merge_units */


#if 0 /* merge_units */
int cPathSystem_Request(RqRouter* r, RqReq* req);
#endif /* merge_units */
namespace mu_func_0015EFB0 { extern "C" int cPathSystem_Request(RqRouter* r, RqReq* req); } /* merge_units */
#define cPathSystem_Request mu_func_0015EFB0::cPathSystem_Request /* merge_units */


#if 0 /* merge_units */
void cPathSystem_FreeRequest(RqRouter* r, RqReq* req);
#endif /* merge_units */
void cPathSystem_FreeRequest(void*, void*); /* merge_units */
namespace mu_func_0015EFB0 { extern "C" void cPathSystem_FreeRequest(RqRouter* r, RqReq* req); } /* merge_units */
#define cPathSystem_FreeRequest mu_func_0015EFB0::cPathSystem_FreeRequest /* merge_units */


#if 0 /* merge_units */
unsigned char cPathRequest_Update(RqReq* req);
#endif /* merge_units */
unsigned char cPathRequest_Update(void*); /* merge_units */
namespace mu_func_0015EFB0 { extern "C" unsigned char cPathRequest_Update(RqReq* req); } /* merge_units */
#define cPathRequest_Update mu_func_0015EFB0::cPathRequest_Update /* merge_units */


#if 0 /* merge_units */
RqNode* cAIPathData_GetNode(int node);
#endif /* merge_units */
namespace mu_func_0015EFB0 { extern "C" RqNode* cAIPathData_GetNode(int node); } /* merge_units */
#define cAIPathData_GetNode mu_func_0015EFB0::cAIPathData_GetNode /* merge_units */


#if 0 /* merge_units */
void cNode_GetLoc(RqV4* out, RqNode* node);
#endif /* merge_units */
namespace mu_func_0015EFB0 { extern "C" void cNode_GetLoc(RqV4* out, RqNode* node); } /* merge_units */
#define cNode_GetLoc mu_func_0015EFB0::cNode_GetLoc /* merge_units */


}

/* asm volatile{} keeps the empty then-block (barrier) without disabling fall-through delay-slot filling */
static inline RqActor* Rq_Root(RqActor* a) { if (!a->owner) asm volatile { .set reorder } else a = a->owner; return a; }
#pragma push
#pragma opt_propagation off
extern "C" unsigned char cPathSystem_RequestPath(RqRouter* r, RqActor* actor, int startNode, int arg3, int arg4, int endNode, int goalArea, RqV4* goal, RqOut* out)
{
    int none;
    unsigned char result;
    if (!out)
        return 0;
    if (startNode != endNode || (goal && actor && actor->direct)) {
        unsigned char created = 0;
        RqReq* req = cPathSystem_GetRequestPending(r, actor, 1);
        RqMat m = actor->GetXform();
        RqMat* mq = &m;
        RqV4* start = &mq->t;
        if (req) {
            RqIt it;
            cLList_cPathSystemRequestPtr_Begin(&it, r->queue);
            if (req != *cConstLListIterator_cPathSystemRequestPtr_opMul(&it))
                goto fill;
        }
        {
            RqCached* c = cPathSystem_FindSimilarPastRequest_int_int_int_int_etc(r, startNode, arg4, endNode, goalArea, start, goal);
            if (c && c->flags < 0) {
                RqMsg m2;
                if (actor) {
                RqMsg* mp = &m2;
                cMessage_ctor_cMessageNameR(mp, nMSGGAME_cPathMessage_name);
                mp->vt = ((char*)nMSGGAME_cPathMessage_vtable);
                mp->found = 3;
                mp->node = -1;
                actor = Rq_Root(actor);
                QueueMessage_cMessageR_cSystemP_int(&m2, actor, 1);
                m2.vt = ((char*)nMSGGAME_cPathMessage_vtable);
                cMessage_dtor(&m2, 0);
                return 1;
                }
            }
        }
        req = cPathSystem_GetRequest(r);
        req->dirty = 1;
        req->reported = 0;
        req->state = 1;
        req->actor = actor;
        req->serial = *(actor ? &actor->serial : (none = -1, &none));
        if (actor)
            req->serial2 = actor->serial;
        created = 1;
fill:
        req->out = out;
        req->startNode = startNode;
        req->arg3 = arg3;
        VCopyF_0015EFB0(&req->start, start);
        req->endNode = endNode;
        if (goal) {
            VCopyF_0015EFB0(&req->goal, goal);
            req->goalArea = goalArea;
            req->fromNode = 0;
        } else {
            RqNode* n = cAIPathData_GetNode(endNode);
            RqV4 t;
            req->goalArea = n->area;
            cNode_GetLoc(&t, n);
            VCopyF_0015EFB0(&req->goal, &t);
            req->fromNode = 1;
        }
        req->arg4 = arg4;
        if (created) {
            req->progress = 0;
            if (startNode >= 0 && endNode >= 0 && arg4 != goalArea) {
                result = cPathRequest_Update(req);
                cPathSystem_FreeRequest(r, req);
            } else {
                result = cPathSystem_Request(r, req);
            }
        }
    } else {
        out->count = 0;
        if (endNode >= 0) {
            out->list[out->count] = endNode;
            out->count++;
        }
        if ((actor && actor->direct) || !goal) {
            RqNode* n = cAIPathData_GetNode(endNode);
            RqV4 t;
            cNode_GetLoc(&t, n);
            VCopyF_0015EFB0(&out->pos, &t);
            out->node = endNode;
        } else {
            VCopyF_0015EFB0(&out->pos, goal);
            out->node = -1;
        }
        if (actor) {
            RqMsg m3;
            RqMsg* mp;
            actor = Rq_Root(actor);
            mp = &m3;
            cMessage_ctor_cMessageNameR(mp, nMSGGAME_cPathMessage_name);
            mp->vt = ((char*)nMSGGAME_cPathMessage_vtable);
            mp->found = 2;
            mp->node = -1;
            QueueMessage_cMessageR_cSystemP_int(&m3, actor, 1);
            m3.vt = ((char*)nMSGGAME_cPathMessage_vtable);
            cMessage_dtor(&m3, 0);
        }
        result = 1;
    }
    return result;
}
#pragma pop
#undef cPathSystem_GetRequestPending /* merge_units */
#undef cLList_cPathSystemRequestPtr_Begin /* merge_units */
#undef cConstLListIterator_cPathSystemRequestPtr_opMul /* merge_units */
#undef cPathSystem_FindSimilarPastRequest_int_int_int_int_etc /* merge_units */
#undef cPathSystem_GetRequest /* merge_units */
#undef cPathSystem_Request /* merge_units */
#undef cPathSystem_FreeRequest /* merge_units */
#undef cPathRequest_Update /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNode_GetLoc /* merge_units */
static inline void merge_flush_func_0015EFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015EFB0 */

/* merge_units: begin func_0015F3D0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef union RbV4 { __int128 q; struct { float x, y, z, w; } f; } RbV4;
typedef struct RbActor { char pad0[0xC]; int serial; } RbActor;
typedef struct RbNode { char pad0[0x7C]; int x7C; } RbNode;
typedef struct RbObj { RbV4 pos; int x10; } RbObj;
typedef struct RbReq {
    RbActor* actor;
    int serial;
    int serial2;
    unsigned char state;
    unsigned char dirty;
    unsigned char reported;
    char padF[3];
    unsigned char x12;
    char pad13;
    RbObj* x14;
    char pad18[8];
    RbV4 x20;
    RbV4 x30;
    int x40;
    int x44;
    int x48;
    int x4C;
    int x50;
    int x54;
} RbReq;
typedef struct RbRouter { char pad0[0x20]; } RbRouter;
extern "C" {
#if 0 /* merge_units */
RbReq* cPathSystem_GetRequest(RbRouter* r);
#endif /* merge_units */
namespace mu_func_0015F3D0 { extern "C" RbReq* cPathSystem_GetRequest(RbRouter* r); } /* merge_units */
#define cPathSystem_GetRequest mu_func_0015F3D0::cPathSystem_GetRequest /* merge_units */


#if 0 /* merge_units */
void cPathSystem_FreeRequest(RbRouter* r, RbReq* req);
#endif /* merge_units */
namespace mu_func_0015F3D0 { extern "C" void cPathSystem_FreeRequest(RbRouter* r, RbReq* req); } /* merge_units */
#define cPathSystem_FreeRequest mu_func_0015F3D0::cPathSystem_FreeRequest /* merge_units */


#if 0 /* merge_units */
RbNode* cAIPathData_GetNode(int i);
#endif /* merge_units */
namespace mu_func_0015F3D0 { extern "C" RbNode* cAIPathData_GetNode(int i); } /* merge_units */
#define cAIPathData_GetNode mu_func_0015F3D0::cAIPathData_GetNode /* merge_units */


#if 0 /* merge_units */
void cNode_GetLoc(RbV4* out, RbNode* n);
#endif /* merge_units */
namespace mu_func_0015F3D0 { extern "C" void cNode_GetLoc(RbV4* out, RbNode* n); } /* merge_units */
#define cNode_GetLoc mu_func_0015F3D0::cNode_GetLoc /* merge_units */


#if 0 /* merge_units */
unsigned char cPathRequest_Update(RbReq* req);
#endif /* merge_units */
namespace mu_func_0015F3D0 { extern "C" unsigned char cPathRequest_Update(RbReq* req); } /* merge_units */
#define cPathRequest_Update mu_func_0015F3D0::cPathRequest_Update /* merge_units */


unsigned char cPathSystem_RestorePath(RbRouter* r, int to, int from, RbObj* obj);
}
#pragma push
#pragma opt_propagation on
extern "C" unsigned char cPathSystem_RestorePath(RbRouter* r, int to, int from, RbObj* obj)
{
    int none;
    int saved = obj->x10;
    RbReq* req = cPathSystem_GetRequest(r);
    unsigned char res;
    RbNode* n;
    RbV4 t;
    req->dirty = 1;
    req->reported = 0;
    req->state = 1;
    /* retail folds the null actor into $zero but keeps the dead blocks (b over them): conditions that are assignment expressions are not folded by the IR propagation */
    { RbActor* actor = 0; req->serial = *((req->actor = actor) ? &actor->serial : (none = -1, &none)); RbActor* a; if ((a = actor)) req->serial2 = a->serial; }
    req->x14 = obj;
    req->x40 = to;
    req->x44 = -1;
    req->x4C = from;
    req->x12 = 1;
    VCopyF(&req->x20, &obj->pos);
    req->x50 = cAIPathData_GetNode(from)->x7C;
    n = cAIPathData_GetNode(to);
    req->x48 = n->x7C;
    cNode_GetLoc(&t, n);
    VCopyF(&req->x30, &t);
    req->x54 = 0;
    res = cPathRequest_Update(req);
    cPathSystem_FreeRequest(r, req);
    obj->x10 = saved;
    return res;
}
#pragma pop
#undef cPathSystem_GetRequest /* merge_units */
#undef cPathSystem_FreeRequest /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNode_GetLoc /* merge_units */
#undef cPathRequest_Update /* merge_units */
static inline void merge_flush_func_0015F3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015F3D0 */

/* merge_units: begin func_0015F510 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_rotateloops off
#pragma opt_loop_invariants off
#pragma inline_depth(8)
struct CxFrV4 {
    float x,y,z,w;
    CxFrV4(){}
    CxFrV4(const CxFrV4& o){ CxFrV4* d = this; const CxFrV4* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    CxFrV4& operator=(const CxFrV4& o){ CxFrV4* d = this; const CxFrV4* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));
struct CxFrReq {void* actor;int serial;char pad8[4];unsigned char type,dirty,reported;char padF[0x11];CxFrV4 to;CxFrV4 from;int a;char pad44[4];int b;int c;int d;};
struct CxFrLink {CxFrLink*next;CxFrLink*prev;CxFrReq*req;};
struct CxFrList {int count;void*unused;CxFrLink*head;};
struct CxFrManager {char pad[0x2C];CxFrList cache;};
struct CxFrIt {CxFrLink*link;bool operator!=(const CxFrIt&o)const{return link!=o.link;}CxFrReq*Req(){return link->req;}};
extern "C" {
#if 0 /* merge_units */
CxFrIt std_list_cPathSystemRequestPtr_begin_void(CxFrList*);
#endif /* merge_units */
void std_list_cPathSystemRequestPtr_begin_void(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0015F510 { extern "C" CxFrIt std_list_cPathSystemRequestPtr_begin_void(CxFrList*); } /* merge_units */
#define std_list_cPathSystemRequestPtr_begin_void mu_func_0015F510::std_list_cPathSystemRequestPtr_begin_void /* merge_units */

#if 0 /* merge_units */
CxFrIt cLListIterator_cPathSystemRequestPtr_ctor(const CxFrIt&);
#endif /* merge_units */
Word* cLListIterator_cPathSystemRequestPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0015F510 { extern "C" CxFrIt cLListIterator_cPathSystemRequestPtr_ctor(const CxFrIt&); } /* merge_units */
#define cLListIterator_cPathSystemRequestPtr_ctor mu_func_0015F510::cLListIterator_cPathSystemRequestPtr_ctor /* merge_units */

#if 0 /* merge_units */
CxFrIt std_list_cPathSystemRequestPtr_end_void(CxFrList*);
#endif /* merge_units */
void std_list_cPathSystemRequestPtr_end_void(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0015F510 { extern "C" CxFrIt std_list_cPathSystemRequestPtr_end_void(CxFrList*); } /* merge_units */
#define std_list_cPathSystemRequestPtr_end_void mu_func_0015F510::std_list_cPathSystemRequestPtr_end_void /* merge_units */

}
static inline CxFrIt CxFr_Begin(CxFrList*l){return cLListIterator_cPathSystemRequestPtr_ctor(std_list_cPathSystemRequestPtr_begin_void(l));}
static inline CxFrIt CxFr_End(CxFrList*l){return cLListIterator_cPathSystemRequestPtr_ctor(std_list_cPathSystemRequestPtr_end_void(l));}
static inline CxFrV4 CxFr_Sub(CxFrV4*a,CxFrV4*b){
    CxFrV4 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(a), "r"(b) : "memory");
    return r;
}
static inline float CxFr_LenSq(CxFrV4 v){
    CxFrV4 tv=v;
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&tv) : "memory");
    return r;
}
extern "C" CxFrReq*cPathSystem_FindSimilarPastRequest_int_int_int_int_etc(CxFrManager*self,int a,int b,int c,int d,CxFrV4*from,CxFrV4*to){
    CxFrIt cur=CxFr_Begin(&self->cache);
    for(;cur!=CxFr_End(&self->cache);cur.link=cur.link->prev){
        CxFrReq* req=cur.Req();
        if(req->type!=1)continue;
        if(!req->reported)continue;
        if(a!=req->a)continue;
        if(c!=req->c)continue;
        if(b!=req->b)continue;
        if(d!=req->d)continue;
        bool ok=true;
        if(a<0){
            CxFrV4 d; d=CxFr_Sub(from,&req->from); if(!(d.LenSq()<=16.0f))ok=false;
        }
        if(ok&&c<0){
            CxFrV4 d; d=CxFr_Sub(to,&req->to); if(!(d.LenSq()<=16.0f))ok=false;
        }
        if(!ok)continue;
        return req;
    }
    return 0;
}
#undef std_list_cPathSystemRequestPtr_begin_void /* merge_units */
#undef cLListIterator_cPathSystemRequestPtr_ctor /* merge_units */
#undef std_list_cPathSystemRequestPtr_end_void /* merge_units */
static inline void merge_flush_func_0015F510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015F510 */

/* merge_units: begin func_0015F750 */
#pragma push /* merge_units */
void std_list_cPathSystemRequestPtr_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cPathSystemRequestPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cPathSystemRequestPtr_begin_void(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_0015F750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015F750 */

/* merge_units: begin func_0015F780 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct {float x,y,z,w;} __attribute__((aligned(16))) CxCaV4;
struct CxCaArea {float a,b;unsigned char flags;};
struct CxCaActor {char pad[0xC];int serial;};
struct CxCaReq {CxCaActor* actor;int serial;char pad8[4];unsigned char type,dirty,reported;char padF[0x438-0xF];unsigned char flags;char pad439[7];CxCaV4 from,to;char pad460[8];int mask;};
struct CxCaLink {CxCaLink*next;CxCaLink*prev;CxCaReq*req;};
struct CxCaList {int count;void*unused;CxCaLink*head;};
struct CxCaManager {char pad[0x2C];CxCaList cache;};
struct CxCaIt {CxCaLink*link;CxCaReq*Req(){return link->req;}};
extern "C" {
#if 0 /* merge_units */
void std_list_cPathSystemRequestPtr_begin_void(CxCaIt*,CxCaList*);
#endif /* merge_units */
namespace mu_func_0015F780 { extern "C" void std_list_cPathSystemRequestPtr_begin_void(CxCaIt*,CxCaList*); } /* merge_units */
#define std_list_cPathSystemRequestPtr_begin_void mu_func_0015F780::std_list_cPathSystemRequestPtr_begin_void /* merge_units */




#if 0 /* merge_units */
void cLListIterator_cPathSystemRequestPtr_ctor(CxCaIt*,CxCaIt*);
#endif /* merge_units */
namespace mu_func_0015F780 { extern "C" void cLListIterator_cPathSystemRequestPtr_ctor(CxCaIt*,CxCaIt*); } /* merge_units */
#define cLListIterator_cPathSystemRequestPtr_ctor mu_func_0015F780::cLListIterator_cPathSystemRequestPtr_ctor /* merge_units */




#if 0 /* merge_units */
void std_list_cPathSystemRequestPtr_end_void(CxCaIt*,CxCaList*);
#endif /* merge_units */
namespace mu_func_0015F780 { extern "C" void std_list_cPathSystemRequestPtr_end_void(CxCaIt*,CxCaList*); } /* merge_units */
#define std_list_cPathSystemRequestPtr_end_void mu_func_0015F780::std_list_cPathSystemRequestPtr_end_void /* merge_units */




}
static inline CxCaActor* CxCa_Get(CxCaReq*req){bool isNull;bool ok;CxCaActor*actor;actor=req->actor;isNull=!actor;ok=true;if(!isNull)if(actor->serial!=req->serial)ok=false;return ok?actor:0;}
static inline void CxCa_Begin0(CxCaIt*out,CxCaList*l){CxCaIt temp;std_list_cPathSystemRequestPtr_begin_void(&temp,l);cLListIterator_cPathSystemRequestPtr_ctor(out,&temp);}
static inline CxCaIt CxCa_Begin(CxCaList*l){CxCaIt out;CxCa_Begin0(&out,l);return out;}
static inline void CxCa_End0(CxCaIt*out,CxCaList*l){CxCaIt temp;std_list_cPathSystemRequestPtr_end_void(&temp,l);cLListIterator_cPathSystemRequestPtr_ctor(out,&temp);}
static inline CxCaLink* CxCa_End(CxCaList*l){CxCaIt out;CxCa_End0(&out,l);return out.link;}
/* VU equality uses its MAC flags after a four-cycle latency. */
static inline int CxCa_Equal(CxCaV4*a,CxCaV4*b){
    int result,mask,flags;
    asm{
        .set noreorder
        lqc2 vf1,0(a)
        lqc2 vf2,0(b)
        vsub.xyzw vf3,vf1,vf2
        and result,zero,zero
        ori mask,zero,15
        vnop
        vnop
        vnop
        vnop
        cfc2.ni flags,vi17
        bne mask,flags,done
        nop
        ori result,zero,1
    done:
        .set reorder
    }
    return result;
}
static inline bool CxCa_Area(CxCaArea*a,CxCaReq*r){
    bool result=false;
    /* The original compares each query bound with itself. */
    bool selfEqual=a->a==a->a && a->b==a->b;
    if(selfEqual)if(a->flags==r->flags)result=true;
    return result;
}
namespace mu_func_0015F780 { extern "C" /* merge_units */
CxCaReq*cPathSystem_FindSimilarPastRequest_cGOBJP_eRequestType_cVectorR_cVectorR_etc(CxCaManager*self,CxCaActor*actor,int kind,CxCaV4*from,CxCaV4*to,int mask,CxCaArea*area){
    CxCaIt cur=CxCa_Begin(&self->cache);
    for(;cur.link!=CxCa_End(&self->cache);cur.link=cur.link->prev){
        CxCaReq* req=cur.Req();
        if(CxCa_Get(req)!=actor)continue;
        if(req->type!=2)continue;
        if(!req->reported)continue;
        if(mask!=req->mask)continue;
        if(!CxCa_Equal(from,&req->from))continue;
        if(!CxCa_Equal(to,&req->to))continue;
        if(!CxCa_Area(area,req))continue;
        return req;
    }
    return 0;
}
} /* merge_units */
#define cPathSystem_FindSimilarPastRequest_cGOBJP_eRequestType_cVectorR_cVectorR_etc mu_func_0015F780::cPathSystem_FindSimilarPastRequest_cGOBJP_eRequestType_cVectorR_cVectorR_etc /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef std_list_cPathSystemRequestPtr_begin_void /* merge_units */
#undef cLListIterator_cPathSystemRequestPtr_ctor /* merge_units */
#undef std_list_cPathSystemRequestPtr_end_void /* merge_units */
#undef cPathSystem_FindSimilarPastRequest_cGOBJP_eRequestType_cVectorR_cVectorR_etc /* merge_units */
static inline void merge_flush_func_0015F780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015F780 */

/* merge_units: begin func_0015F9B0 */
#pragma push /* merge_units */
typedef struct CxPathNode { char pad[0x7C]; int region; } CxPathNode;
typedef struct CxPathFollower { char pad[0x5C]; int current; char gap60[0x10]; void* actor; void* buffer; } CxPathFollower;
extern char gGameSystem[];
extern char cPathSystem_name[];
extern void* cSystemContainer_GetSystem(void*, void*);
#if 0 /* merge_units */
extern CxPathNode* cAIPathData_GetNode(int);
#endif /* merge_units */


#if 0 /* merge_units */
extern int cPathSystem_RequestPath(void*,void*,int,int,int,int,int,int,long long);
#endif /* merge_units */

int cPathNavigator_Request_int_int_cVectorP(CxPathFollower* self,int start,int destination,int useRegion) { extern CxPathNode* cAIPathData_GetNode(int); extern int cPathSystem_RequestPath(void*,void*,int,int,int,int,int,int,long long); /* merge_units */
    int region=-1;
    void* manager=cSystemContainer_GetSystem(gGameSystem,cPathSystem_name);
    if(useRegion && destination>=0) region=cAIPathData_GetNode(destination)->region;
    return cPathSystem_RequestPath(manager,self->actor,start,-1,self->current,destination,region,useRegion,(long long)(int)self->buffer);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015F9B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015F9B0 */

/* merge_units: begin func_0015FA70 */
#pragma push /* merge_units */
typedef struct CxRouteBits { unsigned long long zero:1; unsigned long long first:1; unsigned long long second:1; } CxRouteBits;
typedef struct CxPathFollower2 {
    char pad[0x4C]; int start; int fallback; int previous; int unk58; int current;
    CxRouteBits flags;
    char pad64[12];
    void* actor; void* buffer;
} CxPathFollower2;
unsigned char cPathNavigator_Request_cVectorR_int(CxPathFollower2* self,int kind,int region) { extern int cPathSystem_RequestPath(void*,void*,int,int,int,int,int,int,long long); /* merge_units */
    void* manager=cSystemContainer_GetSystem(gGameSystem,cPathSystem_name);
    int start=self->start;
    int previous=-1;
    if(self->flags.first || self->flags.second) {
        if(start<0) {start=self->fallback;previous=self->previous;}
    }
    return cPathSystem_RequestPath(manager,self->actor,start,previous,self->current,-1,region,kind,(long long)(int)self->buffer);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015FA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FA70 */

/* merge_units: begin func_0015FB20 */
#pragma push /* merge_units */
typedef struct Route_e1 {
    char pad[0x4C]; int node; int altNode; int altArg; char pad58[4]; int t0arg;
    unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char rest : 5;
    char pad61[0x70 - 0x61]; int a1arg; int stackArg;
} Route_e1;
#if 0 /* merge_units */
extern int cPathSystem_RequestPath(void*, int, int, int, int, int, int, int, int);
#endif /* merge_units */





unsigned char cPathNavigator_Request_int(Route_e1* self, int arg)
{ extern int cPathSystem_RequestPath(void*, int, int, int, int, int, int, int, int); /* merge_units */
    void* svc = cSystemContainer_GetSystem(gGameSystem, cPathSystem_name);
    int node = self->node;
    int extra = -1;
    if (self->b1 || self->b2) {
        if (node < 0) {
            node = self->altNode;
            extra = self->altArg;
        }
    }
    return cPathSystem_RequestPath(svc, self->a1arg, node, extra, self->t0arg, arg, -1, 0, self->stackArg);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015FB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FB20 */

/* merge_units: begin func_0015FBD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_0015FBD0;
static inline void SubV_0015FBD0(V_0015FBD0* d, const V_0015FBD0* a, const V_0015FBD0* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline void CopyV(V_0015FBD0* d, const V_0015FBD0* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *(__int128*)d = t; }
struct V_0015FBD0 {    float x, y, z, w;
    V_0015FBD0() {}
    V_0015FBD0(const V_0015FBD0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }

    V_0015FBD0& operator=(const V_0015FBD0& o) { V_0015FBD0* d = this; const V_0015FBD0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }

    V_0015FBD0 operator-(const V_0015FBD0& b) const { V_0015FBD0 c; SubV_0015FBD0(&c, this, &b); return c; }
} __attribute__((aligned(16)));
struct M { V_0015FBD0 r[4]; M() {} V_0015FBD0& Pos() { return r[3]; } };
class Actor {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual M GetMatrix();
};
struct cPath {
    V_0015FBD0 destination;
    int destinationNodeIndex;
    int restoreFirstNode;
    int restoreLastNode;
    int pad1C;
    int* nodes;
    int capacity;
    int size;
};
struct cPathNavigator {
    V_0015FBD0 nextDestination;
    V_0015FBD0 pathDelta;
    V_0015FBD0 pathStart;
    V_0015FBD0 pathSaveDestination;
    float distanceToNextPoint;
    float pathSegmentLength;
    int pathIndex;
    int nodeIndex;
    int nextNodeIndex;
    int previousNodeIndex;
    int destinationNodeIndex;
    int nodeGroupIndex;
    unsigned char onPatrolPath : 1;
    unsigned char onPath : 1;
    unsigned char forceOnNodes : 1;
    unsigned char destinationReachedFlag : 1;
    unsigned char humanDestinationReached : 1;
    unsigned char humanDestinationReachedPrevious : 1;
    unsigned char firstActivation : 1;
    char pad61[0xF];
    Actor* gobj;
    cPath* path;
    int maxPathNodeCount;
};
extern "C" {
#if 0 /* merge_units */
int cPathNavigator_NextPathSegment(cPathNavigator* self);
#endif /* merge_units */
int cPathNavigator_NextPathSegment(...); /* merge_units */
namespace mu_func_0015FBD0 { extern "C" int cPathNavigator_NextPathSegment(cPathNavigator* self); } /* merge_units */
#define cPathNavigator_NextPathSegment mu_func_0015FBD0::cPathNavigator_NextPathSegment /* merge_units */


void cPathNavigator_ForceDestination(cPathNavigator* self, const V_0015FBD0& destinationPosition, int);
}
static inline V_0015FBD0 GetPosition(Actor* a) { M m = a->GetMatrix(); M* pm = &m; return pm->r[3]; }
void cPathNavigator_ForceDestination(cPathNavigator* self, const V_0015FBD0& destinationPosition, int)
{
    if (self->path) {
        if (self->path->size > 0) self->path->size = 0;
        self->path->destination = destinationPosition;
        {
            cPath* p = self->path;
            p->destinationNodeIndex = -1;
        }
        self->nextNodeIndex = -1;
        self->pathIndex = self->path->size;
        self->destinationNodeIndex = self->path->destinationNodeIndex;
        self->destinationReachedFlag = !cPathNavigator_NextPathSegment(self);
        self->pathStart = destinationPosition;
        self->nextDestination = destinationPosition;
        self->pathDelta = self->nextDestination - self->gobj->GetMatrix().Pos();
    }
}
#undef cPathNavigator_NextPathSegment /* merge_units */
static inline void merge_flush_func_0015FBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FBD0 */

/* merge_units: begin func_0015FCE0 */
#pragma push /* merge_units */
#pragma opt_propagation off
/* cPathNavigator_PathFloorZ: height along the current path segment (node height, interpolated, or clamped) */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Pt1PhV4;
typedef struct Pt1PhPath {
    char pad0[0x8];
    float fromHeight;
    char padC[0x28 - 0xC];
    float toHeight;
    char pad2C[0x40 - 0x2C];
    float dist;
    float length;
    char pad48[0x4C - 0x48];
    int node;
    int segB;
    int segA;
} Pt1PhPath;
extern void* cAIPathData_GetNode(int node);

#if 0 /* merge_units */
extern void cNode_GetLoc(Pt1PhV4* out, void* node);
#endif /* merge_units */


static inline float Pt1Ph_Min(float a, float b) { float r; asm { min.s r, a, b } return r; }
#pragma fp_contract off
static inline float Mul(float x,float y) {return x*y;}
float cPathNavigator_PathFloorZ(Pt1PhPath* p, int clamp, int useNode)
{ extern void cNode_GetLoc(Pt1PhV4* out, void* node); /* merge_units */
    float r;
    if (p->node >= 0 && !useNode) {
        Pt1PhV4 v;
        cNode_GetLoc(&v, cAIPathData_GetNode(p->node));
        r = v.z;
    } else if (p->segA >= 0 && p->segB >= 0) {
        float d;
        float len;
        if (clamp || !((len = p->length, d = p->dist) <= 1.0f + len) || useNode)
            r = Pt1Ph_Min(p->toHeight, p->fromHeight);
        else
        {
            r = p->toHeight * d;
            r = r + Mul(p->fromHeight,(len-d));
            r = r / len;
        }
    } else {
        r = p->toHeight;
    }
    return r;
}
static inline void merge_flush_func_0015FCE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FCE0 */

/* merge_units: begin func_0015FDC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Writes one scalar into two fields.
 */


void NpcPath_SetHeight(PathScalarPair* self, float value) {
    self->unk08 = value;
    self->unk28 = value;
}
static inline void merge_flush_func_0015FDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FDC0 */

/* merge_units: begin func_0015FDD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E8Mtx { float m[12]; float px, py, pz, pw; E8Mtx() {} float* Pos() { return &px; } float Z() { return pz; } };
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct E8Obj {
    V4(v00) V4(v04) V4(v08) V4(v0C) V4(v10) V4(v14) V4(v18) V4(v1C)
    V4(v20) V4(v24) V4(v28) V4(v2C) V4(v30) V4(v34)
    virtual void v38(); virtual void v39(); virtual void v3A();
    virtual E8Mtx GetMatrix(); /* 0xF4 */
};
struct E8Nav {
    char pad00[8];
    float y08;          /* 0x08 */
    char pad0C[0x28 - 0x0C];
    float y28;          /* 0x28 */
    char pad2C[0x54 - 0x2C];
    int node;           /* 0x54 */
    char pad58[4];
    int target;         /* 0x5C */
    char pad60[0x70 - 0x60];
    E8Obj* obj;         /* 0x70 */
};
#if 0 /* merge_units */
extern "C" void cPathNavigator_SetNodeIndex(E8Nav* self, int n);
#endif /* merge_units */
extern "C" void cPathNavigator_SetNodeIndex(void* a0, int a1); /* merge_units */
namespace mu_func_0015FDD0 { extern "C" void cPathNavigator_SetNodeIndex(E8Nav* self, int n); } /* merge_units */
#define cPathNavigator_SetNodeIndex mu_func_0015FDD0::cPathNavigator_SetNodeIndex /* merge_units */


#if 0 /* merge_units */
extern "C" int cAIPathData_GetClosestNodeIndex(int n, float* pos, int flags, int ex);
#endif /* merge_units */
namespace mu_func_0015FDD0 { extern "C" int cAIPathData_GetClosestNodeIndex(int n, float* pos, int flags, int ex); } /* merge_units */
#define cAIPathData_GetClosestNodeIndex mu_func_0015FDD0::cAIPathData_GetClosestNodeIndex /* merge_units */

extern "C" void cPathNavigator_UpdateGobjBeingTransported(E8Nav* self, int n)
{
    cPathNavigator_SetNodeIndex(self, -1);
    if (n >= 0 && n != self->target) {
        self->target = n;
        int r = cAIPathData_GetClosestNodeIndex(n, self->obj->GetMatrix().Pos(), 0x80, -1);
        if (r >= 0) self->node = r;
    }
    float z = self->obj->GetMatrix().Z();
    self->y08 = z;
    self->y28 = z;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPathNavigator_SetNodeIndex /* merge_units */
#undef cAIPathData_GetClosestNodeIndex /* merge_units */
static inline void merge_flush_func_0015FDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FDD0 */

/* merge_units: begin func_0015FE80 */
#pragma push /* merge_units */
#pragma cplusplus on
/* NpcPath route-to-node: queue node, set destination to its translation, notify the actor's owner */
struct SnV4 { __int128 q; };
struct SnActor { char pad[0x58]; SnActor* owner; };
struct SnRoute { SnV4 dest; int target; char pad14[0xC]; int* nodes; int cap; int count; };
struct SnPath { char pad[0x70]; SnActor* actor; SnRoute* route; };
struct SnMsg { void* vt; char pad[0x20]; unsigned char kind; char pad25[3]; int id; char pad2c[4]; };
extern "C" {
#if 0 /* merge_units */
extern void* const nMSGGAME_cPathMessage_vtable[];
#endif /* merge_units */
#define nMSGGAME_cPathMessage_vtable (*(void * const (*)[])&nMSGGAME_cPathMessage_vtable) /* merge_units */




#if 0 /* merge_units */
void cNode_GetLoc(SnV4* out, void* node);
#endif /* merge_units */
namespace mu_func_0015FE80 { extern "C" void cNode_GetLoc(SnV4* out, void* node); } /* merge_units */
#define cNode_GetLoc mu_func_0015FE80::cNode_GetLoc /* merge_units */




#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(SnMsg* m, void* type);
#endif /* merge_units */
namespace mu_func_0015FE80 { extern "C" void cMessage_ctor_cMessageNameR(SnMsg* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0015FE80::cMessage_ctor_cMessageNameR /* merge_units */

#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(SnMsg* m, SnActor* to, int flags);
#endif /* merge_units */
namespace mu_func_0015FE80 { extern "C" void QueueMessage_cMessageR_cSystemP_int(SnMsg* m, SnActor* to, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0015FE80::QueueMessage_cMessageR_cSystemP_int /* merge_units */

void* cMessage_dtor(void* m, short flags);
}
static inline void Push(SnRoute* r, int v) { r->nodes[r->count] = v; r->count++; }
static inline void Construct(SnMsg* m) { cMessage_ctor_cMessageNameR(m, nMSGGAME_cPathMessage_name); m->vt = ((char*)nMSGGAME_cPathMessage_vtable); m->kind = 2; m->id = -1; }
static inline void Destroy(SnMsg* loc) { loc->vt = ((char*)nMSGGAME_cPathMessage_vtable); cMessage_dtor(loc, 0); }
#pragma opt_propagation off
extern "C" bool cPathNavigator_FallToNode(SnPath* self, int node)
{
    bool r = false;
    SnRoute* rt = self->route;
    if (rt->nodes) {
    rt->count = 0;
    Push(self->route, node);
    {
        SnV4 t;
        cNode_GetLoc(&t, cAIPathData_GetNode(node));
        VCopyF(&self->route->dest, &t);
        self->route->target = node;
    }
    {
        SnMsg msg;
        SnMsg* m = &msg;
        Construct(m);
        SnActor* a = self->actor;
        SnActor* o = a->owner; SnActor* to = a; if (!o) { asm { .set reorder } /* scheduling barrier: keeps retail's empty then-arm (b + nop) */ } else to = o; QueueMessage_cMessageR_cSystemP_int(&msg, to, 1);
        Destroy(&msg);
    }
    r = true;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef nMSGGAME_cPathMessage_vtable /* merge_units */
#undef cNode_GetLoc /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0015FE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FE80 */

/* merge_units: begin func_0015FF90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Calls two helpers with the same arguments.
 */


#if 0 /* merge_units */
extern int cPathNavigator_ResolvePathAfterTeleport(void* a0, int a1);
#endif /* merge_units */
int cPathNavigator_ResolvePathAfterTeleport(); /* merge_units */



extern void cPathNavigator_SetNodeIndex(void* a0, int a1);

void cPathNavigator_AdjustPathForTeleport(void* a0, int a1) {
    cPathNavigator_ResolvePathAfterTeleport(a0, a1);
    cPathNavigator_SetNodeIndex(a0, a1);
}
static inline void merge_flush_func_0015FF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FF90 */

/* merge_units: begin func_0015FFD0 */
#pragma push /* merge_units */
typedef struct T_FFD0 { char pad[0x20]; int* ids; int pad24; int n; } T_FFD0;
typedef struct S_FFD0 {
    char pad[0x48];
    int idx;
    int other;
    int cur;
    char pad54[0xC];
    unsigned char b0 : 3;
    unsigned char flag : 1;
    unsigned char b4 : 4;
    char pad61[0x13];
    T_FFD0* t;
} S_FFD0;
#if 0 /* merge_units */
int cPathNavigator_NextPathSegment(S_FFD0* self, int i);
#endif /* merge_units */


#if 0 /* merge_units */
void cPathNavigator_SetNodeIndex(S_FFD0* self, int id);
#endif /* merge_units */



int cPathNavigator_ResolvePathAfterTeleport(S_FFD0* self, int id)
{ extern int cPathNavigator_NextPathSegment(S_FFD0* self, int i); extern void cPathNavigator_SetNodeIndex(S_FFD0* self, int id); /* merge_units */
    if (!self->flag && id != self->cur && id != self->other) {
        T_FFD0* t = self->t;
        int n = t->n;
        int i;
        for (i = 0; i < n; i++) {
            if (id == t->ids[i]) {
                self->idx = i;
                self->cur = id;
                self->flag = !cPathNavigator_NextPathSegment(self, i);
                break;
            }
        }
    }
    cPathNavigator_SetNodeIndex(self, id);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015FFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015FFD0 */

/* merge_units: begin func_001600A0 */
#pragma push /* merge_units */
typedef struct Path_00A0 { char pad[0x20]; int* ids; int pad24; int count; } Path_00A0;
typedef struct S_00A0 { char pad[0x48]; int cur; char pad2[0x74 - 0x4C]; Path_00A0* path; } S_00A0;
int cPathNavigator_GetRelativePathPosition(S_00A0* self, int id)
{
    Path_00A0* p = self->path;
    int r = 0;
    int found = -1;
    int i;
    int n = p->count;
    for (i = 0; i < n; i++) {
        if (id == p->ids[i]) {
            found = i;
            break;
        }
    }
    if (found >= 0) {
        int next = self->cur + 1;
        if (found == next)
            r = 1;
        else if (next < found)
            r = 3;
        else
            r = 2;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001600A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001600A0 */

/* merge_units: begin func_00160130 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
struct V4_00160130 { __int128 q; V4_00160130() {} };
struct Mat { V4_00160130 r[4]; Mat() {} };
class Actor_00160130 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual Mat GetMatrix();
    char pad4[0xC];
    int f10;
    unsigned char f14;
    char pad15[0x43];
    Actor_00160130* owner;
};
struct NR { char pad[0x70]; Actor_00160130* actor; V4_00160130* target; };
#define Path NR
static inline void GetPos(V4_00160130* out, Path* p)
{
    Mat m = p->actor->GetMatrix(); V4_00160130* dp = out; Mat* pm = &m; V4_00160130* s = &pm->r[3]; __int128 x; asm { .set reorder; lq x, 0(s) } VStoreN(dp, x);
}
static inline void VSub_00160130(V4_00160130* r, V4_00160130* a, V4_00160130* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
/* vector length idiom (VU0 vsqrt + qmfc2/mtc1), same as src\main\cVector_GetLength.c */
static inline float Length_00160130(V4_00160130* a)
{
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory");
    return r;
}

#undef Path
extern "C" float cPathNavigator_DistanceToDestination(NR* self)
{
    float r = 0.0f;
    if (self->target) {
        V4_00160130 pos;
        V4_00160130 d;
        { Mat m = self->actor->GetMatrix();
          V4_00160130* dp; V4_00160130* dd; __int128 x; V4_00160130* t2; __int128 t; V4_00160130* pr; V4_00160130* pa; V4_00160130* pb; V4_00160130* s; Mat* pm;
          pm = &m; dp = &pos; s = &pm->r[3];
          asm { .set reorder; lq x, 0(s) }
          dd = &d; pa = &d; pr = &d;
          VStoreN(dp, x);
          pb = &pos; t2 = self->target;
          __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(t2)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(dd) : "memory"); __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory"); }
        r = Length_00160130(&d);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00160130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160130 */

/* merge_units: begin func_001601E0 */
#pragma push /* merge_units */
typedef struct Reg_01E0 { int pad[2]; void** items; } Reg_01E0;
typedef struct S_01E0 { char pad[0x4C]; int a; int pad50; int b; } S_01E0;
#if 0 /* merge_units */
extern Reg_01E0* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(Reg_01E0 **)&D_004FFBE0) /* merge_units */

void* cPathNavigator_GetLastNodeReached(S_01E0* self)
{
    int id = self->a;
    void* r = 0;
    id = id >= 0 ? id : self->b;
    if (id >= 0)
        r = D_004FFBE0->items[id];
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_001601E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001601E0 */
