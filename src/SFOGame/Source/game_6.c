/*
 * SFOGame/Source/game: 10 files, 0013A040-0013A870
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_imp_dtor_13A040 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_imp_dtor_13A040)
static inline void merge_flush_std_vector_imp_dtor_13A040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_dtor_13A040 */

/* merge_units: begin std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_0049AE00[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2, std_vector_deleter_cLosRequest_cCollisionModelList_Game_clear, opDelete_cLosRequestP_int_bool_charP_etc, D_0049AE00)
static inline void merge_flush_std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2 */

/* merge_units: begin func_0013A1B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

extern "C" void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
struct Elem_A1B0 { char pad[0x20]; char live; };
namespace mu_func_0013A1B0 { extern "C" /* merge_units */
void opDelete_cLosRequestP_int_bool_charP_etc(Elem_A1B0* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            allocation->live = 0;
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_cLosRequestP_int_bool_charP_etc mu_func_0013A1B0::opDelete_cLosRequestP_int_bool_charP_etc /* merge_units */
#undef opDelete_cLosRequestP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_0013A1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A1B0 */

/* merge_units: begin func_0013A290 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* clear(): count = 0. */
void std_vector_deleter_PDAQuip_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_0013A290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A290 */

/* merge_units: begin func_0013A2A0 */
#pragma push /* merge_units */
typedef struct C6Node_13A2A0 { struct C6Node_13A2A0* left; struct C6Node_13A2A0* right; unsigned int parent; } C6Node_13A2A0;
#define C6_PARENT(n) ((C6Node_13A2A0*)((n)->parent & ~1))
void std_red_black_tree_1_increment(C6Node_13A2A0** it) {
    C6Node_13A2A0* n = (*it)->right;
    C6Node_13A2A0* p;
    if (n) {
        C6Node_13A2A0* l = n->left;
        while (l) { n = l; l = l->left; }
        *it = n;
        return;
    }
    while (*it != (p = C6_PARENT(*it))->left) *it = p;
    *it = p;
}
static inline void merge_flush_func_0013A2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A2A0 */

/* merge_units: begin func_0013A320 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_0013C030 { N_0013C030* left; N_0013C030* right; int f8; char val[4]; };
extern "C" {
void* String_Dtor(void* p, short f);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);

}
extern "C" int std_tree_pair_cString_value_compare_destroy_nodeP(void* t, N_0013C030* n)
{
    if (n->left) std_tree_pair_cString_value_compare_destroy_nodeP(t, n->left);
    if (n->right) std_tree_pair_cString_value_compare_destroy_nodeP(t, n->right);
    if (n->val) { if (n->val) String_Dtor(n->val, 0); }
    if (n) {
        AllocGuard g;
        cMemMan_Deallocate(0, n, "allocator.hh", 0x64);
    }
}
static inline void merge_flush_func_0013A320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A320 */

/* merge_units: begin func_0013A420 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

#if 0 /* merge_units */
extern int std_tree_pair_cString_value_compare_destroy_nodeP(Map* m, int root);
#endif /* merge_units */



/* Map clear: destroy all nodes and reset to empty. */
void std_tree_pair_cString_value_compare_clear(Map* m) { extern int std_tree_pair_cString_value_compare_destroy_nodeP(Map* m, int root); /* merge_units */
    int root;

    root = m->head;
    if (root != 0) {
        std_tree_pair_cString_value_compare_destroy_nodeP(m, root);
        m->count = 0;
        m->head = 0;
        m->hp = &m->head;
    }
}

/* Map constructor with a comparator byte. */
Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0013A420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A420 */

/* merge_units: begin func_0013A480 */
#pragma push /* merge_units */
#pragma inline_depth(8)
#pragma cplusplus on

struct V4_13A { float x, y, z, w; };
struct Hit_13A { char b[0x70]; };
struct Ev_13A { char b[0xD0]; };
struct Rec_13A;
struct It_13A { Rec_13A* p; };
struct Req_13A {
    char pad0[0x24];
    int id;
    int* outIdx;
    void* buf;
    V4_13A from;
    V4_13A to;
    int x50;
    int x54;
    int x58;
    unsigned char mode;
};
struct Self_13A {
    char pad0[0x20];
    char recs[0x10];
    char list30[0xC];
    char list3C[0xC];
};
class Provider_13A {
public:
    virtual void v0();
    virtual void v1();
    virtual void SetQuery(void* q);
};

extern "C" {
void cVector_ctor_cVectorR(V4_13A* d, const V4_13A* s);
void cLosResult_ctor_void(void* buf);
Provider_13A* cLosRequest_cCollisionModelList_Game_GetCollisionModelList(void);
void cCollisionModelList_Resize_ExclusionList(Provider_13A* p, int v);
void cCollisionModelList_PushBack_ExclusionList(Provider_13A* p, int v);
void cVector_ctor_void(V4_13A* p);
void cCollisionFace_ctor_void(Hit_13A* h);
int nCollision_DetectForIntersectionBetweenRayAndFaces(V4_13A* pt, Hit_13A* hit, V4_13A* from, V4_13A* to, Provider_13A* p, int a, unsigned char b, int c, long d, long e);
void cLosResult_SetLosBlocked(void* r, unsigned char s);
void cLosResult_SetIntersectionPoint(void* r, V4_13A* pt);
void cLosResult_SetBlockingFace(void* r, Hit_13A* h);
void cCollisionFace_dtor(Hit_13A* h, int f);
void cLosResult_SetHandle(void* r, int v);
void cLosResultReadyMessage_ctor(Ev_13A* e, void* r);
void QueueMessage_cMessageR_cSystemP_int(Ev_13A* e, int target, int f);
void cLosResultReadyMessage_dtor(Ev_13A* e, int f);
void cArray_cLosRequest_cCollisionModelList_Game_Begin(It_13A* out, void* v);
void cArray_cLosRequest_cCollisionModelList_Game_End(It_13A* out, void* v);
#if 0 /* merge_units */
int cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe(It_13A* a, It_13A* b);
#endif /* merge_units */
int cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_0013A480 { extern "C" int cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe(It_13A* a, It_13A* b); } /* merge_units */
#define cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe mu_func_0013A480::cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe /* merge_units */

Rec_13A* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opArrow(It_13A* it);
unsigned char cLosRequest_cCollisionModelList_Game_IsInUse(Rec_13A* r);
int cLosManager_cCollisionModelList_Game_GetNewHandle(Self_13A* s);
#if 0 /* merge_units */
void cLosRequest_cCollisionModelList_Game_Reset(Rec_13A* r, V4_13A* a, V4_13A* b, int id, void* buf, int d0, int d4, int d8, int dc);
#endif /* merge_units */
struct S_A870; /* merge_units */
struct Q_A870; /* merge_units */
void cLosRequest_cCollisionModelList_Game_Reset(S_A870* self, Q_A870* a, Q_A870* b, int id, void* buf, int d0, int d4, int d8, int dc); /* merge_units */
namespace mu_func_0013A480 { extern "C" void cLosRequest_cCollisionModelList_Game_Reset(Rec_13A* r, V4_13A* a, V4_13A* b, int id, void* buf, int d0, int d4, int d8, int dc); } /* merge_units */
#define cLosRequest_cCollisionModelList_Game_Reset mu_func_0013A480::cLosRequest_cCollisionModelList_Game_Reset /* merge_units */

#if 0 /* merge_units */
Rec_13A* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul(It_13A* it);
#endif /* merge_units */
ElemE0* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul(ElemE0Iter* it); /* merge_units */
namespace mu_func_0013A480 { extern "C" Rec_13A* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul(It_13A* it); } /* merge_units */
#define cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul mu_func_0013A480::cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul /* merge_units */

#if 0 /* merge_units */
void cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc(It_13A* it);
#endif /* merge_units */
ElemE0Iter* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc(ElemE0Iter* it); /* merge_units */
namespace mu_func_0013A480 { extern "C" void cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc(It_13A* it); } /* merge_units */
#define cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc mu_func_0013A480::cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc /* merge_units */

#if 0 /* merge_units */
void std_list_cLosRequest_cCollisionModelList_GamePtr_push_back(void* list, Rec_13A** v);
#endif /* merge_units */
ListPos* std_list_cLosRequest_cCollisionModelList_GamePtr_push_back(void* list, int value); /* merge_units */
namespace mu_func_0013A480 { extern "C" void std_list_cLosRequest_cCollisionModelList_GamePtr_push_back(void* list, Rec_13A** v); } /* merge_units */
#define std_list_cLosRequest_cCollisionModelList_GamePtr_push_back mu_func_0013A480::std_list_cLosRequest_cCollisionModelList_GamePtr_push_back /* merge_units */

}

/* inline LosResult storage; its (inlined, otherwise empty) dtor leaves only the this-null check */
struct Inl_13A { char b[0xA0]; __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Inl_13A() { if (this) { b[0] = b[0]; } } };
struct Query_13A {
    V4_13A from;
    V4_13A to;
    unsigned char active;
    int id;
    void* buf;
    int pad2C;
    Inl_13A inl;
    int d0;
    int d4;
    int d8;
    int dc;
    Query_13A(const V4_13A* f, const V4_13A* t, int i, void* b, int a4, int a8, int ac)
    {
        Query_13A* self = this;
        cVector_ctor_cVectorR(&self->from, f);
        cVector_ctor_cVectorR(&self->to, t);
        self->active = 1;
        self->id = i;
        self->buf = b ? b : &self->inl;
        cLosResult_ctor_void(&self->inl);
        self->d0 = 0;
        self->d4 = a4;
        self->d8 = a8;
        self->dc = ac;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Query_13A() { active = 0; }
};
static inline Rec_13A* FindFree(Self_13A* self, Req_13A* req)
{
    It_13A it;
    It_13A end;
    cArray_cLosRequest_cCollisionModelList_Game_Begin(&it, self->recs);
    cArray_cLosRequest_cCollisionModelList_Game_End(&end, self->recs);
    for (; cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe(&it, &end); cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc(&it)) {
        if (!cLosRequest_cCollisionModelList_Game_IsInUse(cArray_cLosRequest_cCollisionModelList_Game_Iterator_opArrow(&it))) {
            int idx;
            if (req->outIdx) *req->outIdx = cLosManager_cCollisionModelList_Game_GetNewHandle(self);
            idx = req->outIdx ? *req->outIdx : 0;
            cLosRequest_cCollisionModelList_Game_Reset(cArray_cLosRequest_cCollisionModelList_Game_Iterator_opArrow(&it), &req->from, &req->to, req->id, req->buf, idx, req->x50, req->x54, req->x58);
            return cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul(&it);
        }
    }
    return 0;
}

extern "C" int cLosManager_cCollisionModelList_Game_HandleRequest(Self_13A* self, Req_13A* req)
{
    if (req->mode == 0) {
        Query_13A q(&req->from, &req->to, req->id, req->buf, req->x50, req->x54, req->x58);
        Provider_13A* p = cLosRequest_cCollisionModelList_Game_GetCollisionModelList();
        p->SetQuery(&q);
        cCollisionModelList_Resize_ExclusionList(p, 0);
        if (q.d4) cCollisionModelList_PushBack_ExclusionList(p, q.d4);
        if (q.d8) cCollisionModelList_PushBack_ExclusionList(p, q.d8);
        {
            V4_13A pt;
            Hit_13A hit;
            cVector_ctor_void(&pt);
            cCollisionFace_ctor_void(&hit);
            int st = nCollision_DetectForIntersectionBetweenRayAndFaces(&pt, &hit, &q.from, &q.to, p, 0, *(unsigned char*)&q.dc, 0, 0, 1);
            cLosResult_SetLosBlocked(q.buf, st);

            cLosResult_SetIntersectionPoint(q.buf, &pt);
            cLosResult_SetBlockingFace(q.buf, &hit);
            cCollisionFace_dtor(&hit, -1);
        }
        cLosResult_SetHandle(q.buf, q.d0);
        if (q.id) {
            Ev_13A ev;
            cLosResultReadyMessage_ctor(&ev, q.buf);
            QueueMessage_cMessageR_cSystemP_int(&ev, q.id, 1);
            cLosResultReadyMessage_dtor(&ev, -1);
        }
    } else {
        Rec_13A* rec = FindFree(self, req);
        if (!rec) return 0;
        switch (req->mode) {
        case 1:
            std_list_cLosRequest_cCollisionModelList_GamePtr_push_back(self->list30, &rec);
            break;
        case 2:
            std_list_cLosRequest_cCollisionModelList_GamePtr_push_back(self->list3C, &rec);
            break;
        default:
            if (rec) ((unsigned char*)rec)[0x20] = 0;
            return 0;
        }
    }
    return 1;
}
#undef cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe /* merge_units */
#undef cLosRequest_cCollisionModelList_Game_Reset /* merge_units */
#undef cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul /* merge_units */
#undef cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc /* merge_units */
#undef std_list_cLosRequest_cCollisionModelList_GamePtr_push_back /* merge_units */
static inline void merge_flush_func_0013A480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A480 */

/* merge_units: begin func_0013A7F0 */
#pragma push /* merge_units */
extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
ListPos* std_list_cLosRequest_cCollisionModelList_GamePtr_push_back(void* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}

int cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* Advance an iterator over 0xE0-byte records. */
ElemE0Iter* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc(ElemE0Iter* it) {
    it->p = it->p + 1;
    return it;
}

ElemE0* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul(ElemE0Iter* it) {
    return it->p;
}
static inline void merge_flush_func_0013A7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A7F0 */

/* merge_units: begin func_0013A870 */
#pragma push /* merge_units */
typedef struct Q_A870 { __int128 q; } Q_A870;
typedef struct S_A870 {
    Q_A870 a;
    Q_A870 b;
    unsigned char on;
    int id;
    void* buf;
    char inl[0xD0 - 0x2C];
    int d0;
    int d4;
    int d8;
    int dc;
} S_A870;
#pragma peephole off
void cLosRequest_cCollisionModelList_Game_Reset(S_A870* self, Q_A870* a, Q_A870* b, int id, void* buf, int d0, int d4, int d8, int dc)
{
    self->a = *a;
    self->b = *b;
    self->on = 1;
    self->id = id;
    if (buf) asm { .set reorder } /* barrier: keep the empty then-block (b; nop) */ else buf = self->inl + 4;
    self->buf = buf;
    self->d0 = d0;
    self->d4 = d4;
    self->d8 = d8;
    self->dc = dc;
}
#pragma peephole reset
static inline void merge_flush_func_0013A870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A870 */
