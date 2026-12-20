/*
 * SFOGame/Source/gameCamera: 26 files, 001815A0-00183070
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001815A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int cArray_cGOBJPtr_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cGOBJPtr_Iterator_opInc(Iter* it) {
    it->p++;
    return it;
}
static inline void merge_flush_func_001815A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001815A0 */

/* merge_units: begin func_001815E0 */
#pragma push /* merge_units */
/* cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cBoxR_cSphereR: recursive per-actor collision gather (child walk of cCollisionModelList_CollectFaces_MainCode_cArrayR_cBoxR_int).
 * The node's own shape is tested with inlined sphere/transform helpers; children go through the
 * out-of-line ones, as in cCollisionModelList_CollectFaces_MainCode_cArrayR_cBoxR_int. */
#pragma cplusplus on
#pragma opt_propagation off
struct V4 { float x, y, z, w; } __attribute__((aligned(16)));
struct Sph { float r; float pad[3]; V4 c; };
struct Bnd { V4 lo, hi; };
struct Box2 { __int128 a, b; };
struct M40 { V4 r[4]; };
struct Src { float x, y, z; };
struct Mesh;
struct Shp { int pad0; char* node; };
struct It { int* p; };
struct Xf {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad4[0xC];
    M40 transform;
    unsigned char dirty;
};
struct Lst { int cap; int count; int* data; };
struct PA { int count; int items[1]; };
struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void* Children(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual Shp* GetShape();
    char pad4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x21]; Xf* xf;
};
struct Gath {
    virtual void v0(); virtual Lst* GetList(); virtual void v2(); virtual void Begin();
    char pad[0x10];
    PA list;
};
static inline int Eq(It* a, It* b) { int* y = b->p; int* x = a->p; return x == y; }
static inline bool Ne(It* a, It* b) { return !Eq(a, b); }
static inline bool Live(Actor* a) { return a->b2D && a->b2C && !a->b2E; }
static inline Actor** Find(Actor** b, Actor** e, Actor* v)
{
    for (; b != e; b++)
        if (*b == v) return b;
    return e;
}
static inline bool Has(PA* l, Actor* v)
{
    Actor** e = (Actor**)&l->items[l->count];
    return Find((Actor**)l->items, e, v) != e;
}
static inline M40* GetUpdated(Xf* x)
{
    if (x->dirty)
        x->Update();
    return &x->transform;
}
static inline void CopySph(Sph* d, Sph* s)
{
    __int128* sp; __int128* dp; __int128 v;
    d->r = s->r;
    sp = (__int128*)&s->c; dp = (__int128*)&d->c;
    __asm__ volatile("lq %0, 0(%1)" : "=r"(v) : "r"(sp));
    __asm__ volatile("sq %0, 0(%1)" : : "r"(v), "r"(dp) : "memory");
}
static inline void XformSph(Sph* a, M40* b)
{
    char* po = (char*)a + 0x10;
    char* pi = (char*)a + 0x10;
    asm {
        lqc2 vf8, 0x0(pi)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(po)
    }
}
static inline bool Overlaps(Sph* a, Sph* b)
{
    int t; float d;
    asm {
        lqc2 vf1, 0x10(a)
        lqc2 vf2, 0x10(b)
        vsub.xyzw vf3, vf2, vf1
        lqc2 vf5, 0x0(a)
        lqc2 vf6, 0x0(b)
        vadd.x vf7, vf5, vf6
        vmul.xyz vf4, vf3, vf3
        vaddw.x vf9, vf0, vf0w
        vmul.x vf8, vf7, vf7
        vmulax.x ACC, vf9, vf4x
        vmadday.x ACC, vf9, vf4y
        vmaddaz.x ACC, vf9, vf4z
        vmsubw.x vf10, vf8, vf0w
        qmfc2.ni t, vf10
    }
    asm { mtc1 t, d }
    bool r = d <= 0.0f; return r;
}
static inline void SetEmpty(Bnd* b)
{
    b->lo.x = 3.4028235e38f;
    b->lo.y = 3.4028235e38f;
    b->lo.z = 3.4028235e38f;
    b->lo.w = 1.0f;
    b->hi.x = -3.4028235e38f;
    b->hi.y = -3.4028235e38f;
    b->hi.z = -3.4028235e38f;
    b->hi.w = 1.0f;
}
extern "C" {
#if 0 /* merge_units */
void* cGOBJ_GetMovementInfo(Actor*);
#endif /* merge_units */
struct Unk001827A0; /* merge_units */
int cGOBJ_GetMovementInfo(Unk001827A0* self); /* merge_units */
namespace mu_func_001815E0 { extern "C" void* cGOBJ_GetMovementInfo(Actor*); } /* merge_units */
#define cGOBJ_GetMovementInfo mu_func_001815E0::cGOBJ_GetMovementInfo /* merge_units */

#if 0 /* merge_units */
unsigned char cMovement_WasMovingLastFrame(void*);
#endif /* merge_units */
unsigned char cMovement_WasMovingLastFrame(unsigned char* self); /* merge_units */
namespace mu_func_001815E0 { extern "C" unsigned char cMovement_WasMovingLastFrame(void*); } /* merge_units */
#define cMovement_WasMovingLastFrame mu_func_001815E0::cMovement_WasMovingLastFrame /* merge_units */

#if 0 /* merge_units */
void* cMovement_PrevTransform(void*);
#endif /* merge_units */
void* cMovement_PrevTransform(char* self); /* merge_units */
namespace mu_func_001815E0 { extern "C" void* cMovement_PrevTransform(void*); } /* merge_units */
#define cMovement_PrevTransform mu_func_001815E0::cMovement_PrevTransform /* merge_units */

M40* cXform_GetMatrix(Xf*);
#if 0 /* merge_units */
void cBox_ctor_cBoxR(Box2*, Bnd*);
#endif /* merge_units */
struct QPair; /* merge_units */
QPair* cBox_ctor_cBoxR(QPair* dst, QPair* src); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cBox_ctor_cBoxR(Box2*, Bnd*); } /* merge_units */
#define cBox_ctor_cBoxR mu_func_001815E0::cBox_ctor_cBoxR /* merge_units */

#if 0 /* merge_units */
void cMatrix_Copy_InvertRotTrans(M40*, void*);
#endif /* merge_units */
void cMatrix_Copy_InvertRotTrans(void*, void*); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cMatrix_Copy_InvertRotTrans(M40*, void*); } /* merge_units */
#define cMatrix_Copy_InvertRotTrans mu_func_001815E0::cMatrix_Copy_InvertRotTrans /* merge_units */

#if 0 /* merge_units */
void cBox_Transform(void*, M40*);
#endif /* merge_units */
struct cBox; /* merge_units */
struct cMatrix; /* merge_units */
void cBox_Transform(cBox* self, const cMatrix& m); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cBox_Transform(void*, M40*); } /* merge_units */
#define cBox_Transform mu_func_001815E0::cBox_Transform /* merge_units */

#if 0 /* merge_units */
void cBox_opAssign(Bnd*, Bnd*);
#endif /* merge_units */
struct QPair; /* merge_units */
QPair* cBox_opAssign(QPair* dst, QPair* src); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cBox_opAssign(Bnd*, Bnd*); } /* merge_units */
#define cBox_opAssign mu_func_001815E0::cBox_opAssign /* merge_units */

#if 0 /* merge_units */
void cBox_opAddAssign(Bnd*, Box2*);
#endif /* merge_units */
struct Box_00182290; /* merge_units */
Box_00182290* cBox_opAddAssign(Box_00182290* a, Box_00182290* b); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cBox_opAddAssign(Bnd*, Box2*); } /* merge_units */
#define cBox_opAddAssign mu_func_001815E0::cBox_opAddAssign /* merge_units */

#if 0 /* merge_units */
void cXform_GetInverseMatrix(M40*, Xf*);
#endif /* merge_units */
void cXform_GetInverseMatrix(void*, void*); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cXform_GetInverseMatrix(M40*, Xf*); } /* merge_units */
#define cXform_GetInverseMatrix mu_func_001815E0::cXform_GetInverseMatrix /* merge_units */

#if 0 /* merge_units */
void cCollisionFaceCollector_ResetModelInstance(Src*, Shp*);
#endif /* merge_units */
struct IntPair; /* merge_units */
void cCollisionFaceCollector_ResetModelInstance(IntPair* self, int value); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cCollisionFaceCollector_ResetModelInstance(Src*, Shp*); } /* merge_units */
#define cCollisionFaceCollector_ResetModelInstance mu_func_001815E0::cCollisionFaceCollector_ResetModelInstance /* merge_units */

#if 0 /* merge_units */
Mesh* cCollisionModelMaster_GetData(char*);
#endif /* merge_units */
struct IntPair; /* merge_units */
int cCollisionModelMaster_GetData(IntPair* self); /* merge_units */
namespace mu_func_001815E0 { extern "C" Mesh* cCollisionModelMaster_GetData(char*); } /* merge_units */
#define cCollisionModelMaster_GetData mu_func_001815E0::cCollisionModelMaster_GetData /* merge_units */

#if 0 /* merge_units */
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR(Mesh*, Src*, Bnd*);
#endif /* merge_units */
struct T_181CF0; /* merge_units */
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR(T_181CF0* t, void* a, void* b); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR(Mesh*, Src*, Bnd*); } /* merge_units */
#define cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR mu_func_001815E0::cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR /* merge_units */

#if 0 /* merge_units */
int std_vector_imp_cGOBJPtr_1_begin(void*);
#endif /* merge_units */
int* std_vector_imp_cGOBJPtr_1_begin(PtrVec* v); /* merge_units */
namespace mu_func_001815E0 { extern "C" int std_vector_imp_cGOBJPtr_1_begin(void*); } /* merge_units */
#define std_vector_imp_cGOBJPtr_1_begin mu_func_001815E0::std_vector_imp_cGOBJPtr_1_begin /* merge_units */

#if 0 /* merge_units */
int std_vector_imp_cGOBJPtr_1_end_void(void*);
#endif /* merge_units */
int* std_vector_imp_cGOBJPtr_1_end_void(PtrVec* v); /* merge_units */
namespace mu_func_001815E0 { extern "C" int std_vector_imp_cGOBJPtr_1_end_void(void*); } /* merge_units */
#define std_vector_imp_cGOBJPtr_1_end_void mu_func_001815E0::std_vector_imp_cGOBJPtr_1_end_void /* merge_units */

#if 0 /* merge_units */
void std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(It*, void*, int*);
#endif /* merge_units */
void std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_001815E0 { extern "C" void std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(It*, void*, int*); } /* merge_units */
#define std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR mu_func_001815E0::std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR /* merge_units */

Xf* cGOBJ_GetXform_void_2(Actor*);
Sph* cCollisionModel_BoundingSphere_LocalSpace(Shp*);
void cSphere_ctor_cSphereR(Sph*, Sph*);
void Sphere_Transform(Sph*, M40*);
int cSphere_Intersects(Sph*, Sph*);
int cGOBJ_IsActive(Actor*);
#if 0 /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_Find(PA*, Actor**);
#endif /* merge_units */
struct A_183070; /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_Find(A_183070* a, int* key); /* merge_units */
namespace mu_func_001815E0 { extern "C" int* cArray_FixedCapacity_cGOBJPtr_2_Find(PA*, Actor**); } /* merge_units */
#define cArray_FixedCapacity_cGOBJPtr_2_Find mu_func_001815E0::cArray_FixedCapacity_cGOBJPtr_2_Find /* merge_units */

#if 0 /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_End(PA*);
#endif /* merge_units */
void** cArray_FixedCapacity_cGOBJPtr_2_End(PtrStack* s); /* merge_units */
namespace mu_func_001815E0 { extern "C" int* cArray_FixedCapacity_cGOBJPtr_2_End(PA*); } /* merge_units */
#define cArray_FixedCapacity_cGOBJPtr_2_End mu_func_001815E0::cArray_FixedCapacity_cGOBJPtr_2_End /* merge_units */

#if 0 /* merge_units */
void cBox_ctor_void(Bnd*);
#endif /* merge_units */
struct Bounds; /* merge_units */
Bounds* cBox_ctor_void(Bounds* b); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cBox_ctor_void(Bnd*); } /* merge_units */
#define cBox_ctor_void mu_func_001815E0::cBox_ctor_void /* merge_units */

#if 0 /* merge_units */
void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP(Bnd*, Bnd*, Actor*, Xf*);
#endif /* merge_units */
struct Box_001828E0; /* merge_units */
struct Owner; /* merge_units */
struct Xf_001828E0; /* merge_units */
void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP(Box_001828E0* out, Box_001828E0* in, Owner* o, Xf_001828E0* xf); /* merge_units */
namespace mu_func_001815E0 { extern "C" void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP(Bnd*, Bnd*, Actor*, Xf*); } /* merge_units */
#define nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP mu_func_001815E0::nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP /* merge_units */

#if 0 /* merge_units */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR(Shp*, Src*, Bnd*);
#endif /* merge_units */
struct E3CgObj; /* merge_units */
struct E3CgVec; /* merge_units */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR(E3CgObj* obj, E3CgVec* pos, int arg); /* merge_units */
namespace mu_func_001815E0 { extern "C" void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR(Shp*, Src*, Bnd*); } /* merge_units */
#define cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR mu_func_001815E0::cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR /* merge_units */

void cArray_cGOBJPtr_Begin(It*, void*);
void cArray_cGOBJPtr_End(It*, void*);
#if 0 /* merge_units */
int cArray_cGOBJPtr_Iterator_opNe(It*, It*);
#endif /* merge_units */
namespace mu_func_001815E0 { extern "C" int cArray_cGOBJPtr_Iterator_opNe(It*, It*); } /* merge_units */
#define cArray_cGOBJPtr_Iterator_opNe mu_func_001815E0::cArray_cGOBJPtr_Iterator_opNe /* merge_units */

#if 0 /* merge_units */
Actor** cArray_cGOBJPtr_Iterator_opMul(It*);
#endif /* merge_units */
int cArray_cGOBJPtr_Iterator_opMul(Word* w); /* merge_units */
namespace mu_func_001815E0 { extern "C" Actor** cArray_cGOBJPtr_Iterator_opMul(It*); } /* merge_units */
#define cArray_cGOBJPtr_Iterator_opMul mu_func_001815E0::cArray_cGOBJPtr_Iterator_opMul /* merge_units */

#if 0 /* merge_units */
It* cArray_cGOBJPtr_Iterator_opInc(It*);
#endif /* merge_units */
namespace mu_func_001815E0 { extern "C" It* cArray_cGOBJPtr_Iterator_opInc(It*); } /* merge_units */
#define cArray_cGOBJPtr_Iterator_opInc mu_func_001815E0::cArray_cGOBJPtr_Iterator_opInc /* merge_units */

void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cBoxR_cSphereR(Gath* self, Src* src, Actor* node, Bnd* box, Sph* e0);
}

void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cBoxR_cSphereR(Gath* self, Src* src, Actor* node, Bnd* box, Sph* e0)
{
    It p;
    It e;
    It ib;
    It ie;
    int tb;
    int te;
    Actor* act;
    It it1;
    It it2;
    Sph xs;
    Bnd bb;
    Box2 b4;
    M40 m1;
    M40 m2;
    M40 m3;
    Sph xs2;
    Bnd bnd;
    Shp* sh;
    Xf* xf;
    void* ch;

    sh = node->GetShape();
    if (sh != 0) {
        xf = node->xf;
        if (xf != 0) {
            CopySph(&xs, (Sph*)(sh->node + 16));
            XformSph(&xs, GetUpdated(xf));
            if (Overlaps(&xs, e0) && Live(node) && !Has(&self->list, node)) {
                void* t;
                SetEmpty(&bb);
                t = cGOBJ_GetMovementInfo(node);
                if (t != 0 && cMovement_WasMovingLastFrame(t)) {
                    void* m = cMovement_PrevTransform(t);
                    M40* u = cXform_GetMatrix(xf);
                    cBox_ctor_cBoxR(&b4, box);
                    cMatrix_Copy_InvertRotTrans(&m1, m);
                    cBox_Transform(&b4, &m1);
                    cBox_opAssign(&bb, box);
                    cMatrix_Copy_InvertRotTrans(&m2, u);
                    cBox_Transform(&bb, &m2);
                    cBox_opAddAssign(&bb, &b4);
                } else {
                    cBox_opAssign(&bb, box);
                    cXform_GetInverseMatrix(&m3, xf);
                    cBox_Transform(&bb, &m3);
                }
                Src s1 = *src;
                cCollisionFaceCollector_ResetModelInstance(&s1, sh);
                cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR(cCollisionModelMaster_GetData(sh->node), &s1, &bb);
            }
        } else {
            if (Overlaps((Sph*)(sh->node + 16), e0) && Live(node) && !Has(&self->list, node)) {
                Src s2 = *src;
                cCollisionFaceCollector_ResetModelInstance(&s2, sh);
                cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR(cCollisionModelMaster_GetData(sh->node), &s2, box);
            }
        }
    }
    ch = node->Children();
    if (ch != 0) {
        /* argument pointers taken into locals first: retail sets a2 before a0 for both converter calls */
        tb = std_vector_imp_cGOBJPtr_1_begin(ch);
        { int* pt = &tb; It* pi = &ib; std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(pi, ch, pt); }
        p = ib;
        te = std_vector_imp_cGOBJPtr_1_end_void(ch);
        { int* pt = &te; It* pi = &ie; std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(pi, ch, pt); }
        e = ie;
        while (Ne(&p, &e)) {
            act = *(Actor**)p.p;
            {
                Shp* s = act->GetShape();
                if (s != 0) {
                    Xf* x = cGOBJ_GetXform_void_2(act);
                    if (x != 0) {
                        cSphere_ctor_cSphereR(&xs2, cCollisionModel_BoundingSphere_LocalSpace(s));
                        Sphere_Transform(&xs2, cXform_GetMatrix(x));
                        if ((unsigned char)cSphere_Intersects(&xs2, e0) && cGOBJ_IsActive(act)
                            && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                            cBox_ctor_void(&bnd);
                            nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP(&bnd, box, act, x);
                            cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR(s, src, &bnd);
                        }
                    } else {
                        if ((unsigned char)cSphere_Intersects(cCollisionModel_BoundingSphere_LocalSpace(s), e0) && cGOBJ_IsActive(act)
                            && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                            cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR(s, src, box);
                        }
                    }
                }
            }
            {
                void* c2 = act->Children();
                if (c2 != 0) {
                    cArray_cGOBJPtr_Begin(&it1, c2);
                    cArray_cGOBJPtr_End(&it2, c2);
                    while (cArray_cGOBJPtr_Iterator_opNe(&it1, &it2)) {
                        cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cBoxR_cSphereR(self, src, *cArray_cGOBJPtr_Iterator_opMul(&it1), box, e0);
                        cArray_cGOBJPtr_Iterator_opInc(&it1);
                    }
                }
            }
            p.p++;
        }
    }
}
#undef cGOBJ_GetMovementInfo /* merge_units */
#undef cMovement_WasMovingLastFrame /* merge_units */
#undef cMovement_PrevTransform /* merge_units */
#undef cBox_ctor_cBoxR /* merge_units */
#undef cMatrix_Copy_InvertRotTrans /* merge_units */
#undef cBox_Transform /* merge_units */
#undef cBox_opAssign /* merge_units */
#undef cBox_opAddAssign /* merge_units */
#undef cXform_GetInverseMatrix /* merge_units */
#undef cCollisionFaceCollector_ResetModelInstance /* merge_units */
#undef cCollisionModelMaster_GetData /* merge_units */
#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR /* merge_units */
#undef std_vector_imp_cGOBJPtr_1_begin /* merge_units */
#undef std_vector_imp_cGOBJPtr_1_end_void /* merge_units */
#undef std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR /* merge_units */
#undef cArray_FixedCapacity_cGOBJPtr_2_Find /* merge_units */
#undef cArray_FixedCapacity_cGOBJPtr_2_End /* merge_units */
#undef cBox_ctor_void /* merge_units */
#undef nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP /* merge_units */
#undef cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR /* merge_units */
#undef cArray_cGOBJPtr_Iterator_opNe /* merge_units */
#undef cArray_cGOBJPtr_Iterator_opMul /* merge_units */
#undef cArray_cGOBJPtr_Iterator_opInc /* merge_units */
static inline void merge_flush_func_001815E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001815E0 */

/* merge_units: begin func_00181CB0 */
#pragma push /* merge_units */
int* std_vector_imp_cGOBJPtr_1_end_void(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cGOBJPtr_1_begin(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_func_00181CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00181CB0 */

/* merge_units: begin func_00181CF0 */
#pragma push /* merge_units */
typedef struct H_181CF0 { int h; } H_181CF0;
typedef struct N_181CF0 { char pad[0x20]; int child[8]; } N_181CF0;
typedef struct T_181CF0 { char pad0[2]; signed char kind; char pad3; int count; int root; char padC[4]; int leaf; } T_181CF0;
#if 0 /* merge_units */
extern N_181CF0* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(T_181CF0* t, H_181CF0* h);
#endif /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(); /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(...) ((N_181CF0 *)cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern int cBox_Intersects(N_181CF0* n, void* b);
#endif /* merge_units */
unsigned char cBox_Intersects(); /* merge_units */
#define cBox_Intersects(...) ((int)cBox_Intersects(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern int cCollisionModel_TreeLink_opNe(int* c, int f);
#endif /* merge_units */
int cCollisionModel_TreeLink_opNe(); /* merge_units */

#if 0 /* merge_units */
extern void cCollisionModel_TreeLink_ctor(H_181CF0* out, int* c);
#endif /* merge_units */
Word * cCollisionModel_TreeLink_ctor(); /* merge_units */

#if 0 /* merge_units */
extern unsigned char cCollisionModel_Data_IsTreeLeaf(T_181CF0* t, H_181CF0* h);
#endif /* merge_units */
int cCollisionModel_Data_IsTreeLeaf(); /* merge_units */
#define cCollisionModel_Data_IsTreeLeaf(...) ((unsigned char)cCollisionModel_Data_IsTreeLeaf(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cCollisionModel_TreeLink_dtor(H_181CF0* h, int f);
#endif /* merge_units */
void* cCollisionModel_TreeLink_dtor(void* self, short deleteFlag); /* merge_units */

#if 0 /* merge_units */
extern void* cCollisionModel_Data_GetTreeNode(T_181CF0* t, H_181CF0* h);
#endif /* merge_units */
int cCollisionModel_Data_GetTreeNode(); /* merge_units */
#define cCollisionModel_Data_GetTreeNode(...) ((void *)cCollisionModel_Data_GetTreeNode(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void* cCollisionModel_Data_GetTreeLeaf(T_181CF0* t, H_181CF0* h);
#endif /* merge_units */
int cCollisionModel_Data_GetTreeLeaf(); /* merge_units */
#define cCollisionModel_Data_GetTreeLeaf(...) ((void *)cCollisionModel_Data_GetTreeLeaf(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(T_181CF0* t, H_181CF0* h);
#endif /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(); /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(...) ((void *)cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(__VA_ARGS__)) /* merge_units */

extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(T_181CF0* t, void* a, void* n, void* b);
extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(T_181CF0* t, void* a, void* n, void* b);
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cBoxR(T_181CF0* t, void* a, void* b)
{ extern void cCollisionModel_TreeLink_dtor(H_181CF0* h, int f); /* merge_units */
    H_181CF0 h8C;
    H_181CF0 h88;
    H_181CF0 h84;
    H_181CF0 h80;
    H_181CF0 h7C;
    if (t->kind != 'F') return;
    if (t->count > 0) {
        N_181CF0* n;
        h8C.h = t->root;
        n = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(t, &h8C);
        if (cBox_Intersects(n, b)) {
            int* c = n->child;
            unsigned int i;
            for (i = 0; i < 8; i++, c++) {
                if (cCollisionModel_TreeLink_opNe(c, 0)) {
                    unsigned char leaf;
                    cCollisionModel_TreeLink_ctor(&h84, c);
                    leaf = cCollisionModel_Data_IsTreeLeaf(t, &h84);
                    cCollisionModel_TreeLink_dtor(&h84, -1);
                    if (!leaf) {
                        cCollisionModel_TreeLink_ctor(&h80, c);
                        cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(t, a, cCollisionModel_Data_GetTreeNode(t, &h80), b);
                        cCollisionModel_TreeLink_dtor(&h80, -1);
                    } else {
                        cCollisionModel_TreeLink_ctor(&h7C, c);
                        cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(t, a, cCollisionModel_Data_GetTreeLeaf(t, &h7C), b);
                        cCollisionModel_TreeLink_dtor(&h7C, -1);
                    }
                }
            }
        }
    } else {
        h88.h = t->leaf;
        cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(t, a, cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(t, &h88), b);
    }
}
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2 /* merge_units */
#undef cBox_Intersects /* merge_units */
#undef cCollisionModel_Data_IsTreeLeaf /* merge_units */
#undef cCollisionModel_Data_GetTreeNode /* merge_units */
#undef cCollisionModel_Data_GetTreeLeaf /* merge_units */
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress /* merge_units */
static inline void merge_flush_func_00181CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00181CF0 */

/* merge_units: begin func_00181E80 */
#pragma push /* merge_units */
#include "loose00_types.h"

extern int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(void* self, int* it);

/* Iterator dereference (returns *it). */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(void* self, int* it) {
    return it[0];
}

/* Pass a copy of the iterator to cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2. */
int cCollisionModel_Data_GetTreeLeaf(void* self, int* it) {
    int copy[1];

    copy[0] = it[0];
    return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(self, copy);
}
static inline void merge_flush_func_00181E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00181E80 */

/* merge_units: begin func_00181EC0 */
#pragma push /* merge_units */
// cCollisionModel_Data::GetNearFaces<cBox>(collector, const TreeNode&, const cBox&): one recursion level of
// the child walk is inlined (as in the cRayMatrix variant, cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR). `asm volatile` on the inlined box
// test gives retail's unrotated loops and unfolded stack-handle stores.
#pragma cplusplus on

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_00181EC0;
struct H { int v; H(int x) { v = x; } };
struct HO { int v; };
struct CtBox { V4_00181EC0 lo, hi; };
struct CtNode { CtBox box; int child[8]; };
struct CtLeaf;
struct CtMesh;
struct CtOut;

extern "C" {
#if 0 /* merge_units */
int cCollisionModel_Data_IsTreeLeaf(CtMesh* m, const H& h);
#endif /* merge_units */
namespace mu_func_00181EC0 { extern "C" int cCollisionModel_Data_IsTreeLeaf(CtMesh* m, const H& h); } /* merge_units */
#define cCollisionModel_Data_IsTreeLeaf mu_func_00181EC0::cCollisionModel_Data_IsTreeLeaf /* merge_units */

#if 0 /* merge_units */
CtNode* cCollisionModel_Data_GetTreeNode(CtMesh* m, const H& h);
#endif /* merge_units */
namespace mu_func_00181EC0 { extern "C" CtNode* cCollisionModel_Data_GetTreeNode(CtMesh* m, const H& h); } /* merge_units */
#define cCollisionModel_Data_GetTreeNode mu_func_00181EC0::cCollisionModel_Data_GetTreeNode /* merge_units */

#if 0 /* merge_units */
CtLeaf* cCollisionModel_Data_GetTreeLeaf(CtMesh* m, const H& h);
#endif /* merge_units */
namespace mu_func_00181EC0 { extern "C" CtLeaf* cCollisionModel_Data_GetTreeLeaf(CtMesh* m, const H& h); } /* merge_units */
#define cCollisionModel_Data_GetTreeLeaf mu_func_00181EC0::cCollisionModel_Data_GetTreeLeaf /* merge_units */

#if 0 /* merge_units */
unsigned char cBox_Intersects(CtBox* a, const CtBox* b);
#endif /* merge_units */
struct Box; /* merge_units */
namespace mu_func_00181EC0 { extern "C" unsigned char cBox_Intersects(CtBox* a, const CtBox* b); } /* merge_units */
#define cBox_Intersects mu_func_00181EC0::cBox_Intersects /* merge_units */

#if 0 /* merge_units */
int cCollisionModel_TreeLink_opNe(int* p, int z);
#endif /* merge_units */
namespace mu_func_00181EC0 { extern "C" int cCollisionModel_TreeLink_opNe(int* p, int z); } /* merge_units */
#define cCollisionModel_TreeLink_opNe mu_func_00181EC0::cCollisionModel_TreeLink_opNe /* merge_units */

#if 0 /* merge_units */
void cCollisionModel_TreeLink_ctor(HO* d, int* s);
#endif /* merge_units */
namespace mu_func_00181EC0 { extern "C" void cCollisionModel_TreeLink_ctor(HO* d, int* s); } /* merge_units */
#define cCollisionModel_TreeLink_ctor mu_func_00181EC0::cCollisionModel_TreeLink_ctor /* merge_units */

#if 0 /* merge_units */
void cCollisionModel_TreeLink_dtor(HO* h, int f);
#endif /* merge_units */
namespace mu_func_00181EC0 { extern "C" void cCollisionModel_TreeLink_dtor(HO* h, int f); } /* merge_units */
#define cCollisionModel_TreeLink_dtor mu_func_00181EC0::cCollisionModel_TreeLink_dtor /* merge_units */

#if 0 /* merge_units */
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(CtMesh* m, CtOut* out, CtLeaf* l, const CtBox* b);
#endif /* merge_units */
namespace mu_func_00181EC0 { extern "C" void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(CtMesh* m, CtOut* out, CtLeaf* l, const CtBox* b); } /* merge_units */
#define cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR mu_func_00181EC0::cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR /* merge_units */

#if 0 /* merge_units */
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(CtMesh* m, CtOut* out, CtNode* node, const CtBox* b);
#endif /* merge_units */
namespace mu_func_00181EC0 { extern "C" void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(CtMesh* m, CtOut* out, CtNode* node, const CtBox* b); } /* merge_units */
#define cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR mu_func_00181EC0::cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR /* merge_units */

}

static inline unsigned char BoxIntersects(const CtBox* a, const CtBox* b)
{
    const V4_00181EC0* ahi = &a->hi;
    const V4_00181EC0* bhi = &b->hi;
    int r;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(bhi)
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
        lqc2 vf1, 0(ahi)
        lqc2 vf2, 0(b)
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

#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR /* merge_units */
namespace mu_func_00181EC0 { extern "C" /* merge_units */
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(CtMesh* m, CtOut* out, CtNode* node, const CtBox* b)
{
    if (BoxIntersects(&node->box, b)) {
        int* ref;
        unsigned int i;
        ref = node->child;
        for (i = 0; i < 8; i++, ref++) {
            if (*ref) {
                HO h1;
                HO h2;
                HO h6;
                HO* p1 = &h1;
                p1->v = *ref;
                if (!(unsigned char)cCollisionModel_Data_IsTreeLeaf(m, *(H*)p1)) {
                    CtNode* sub;
                    HO* p2 = &h2;
                    p2->v = *ref;
                    sub = cCollisionModel_Data_GetTreeNode(m, *(H*)p2);
                    if (cBox_Intersects(&sub->box, b)) {
                        int* c;
                        unsigned int j;
                        c = sub->child;
                        for (j = 0; j < 8; j++, c++) {
                            if (cCollisionModel_TreeLink_opNe(c, 0)) {
                                unsigned char leaf;
                                {
                                    HO h;
                                    cCollisionModel_TreeLink_ctor(&h, c);
                                    leaf = cCollisionModel_Data_IsTreeLeaf(m, *(H*)&h);
                                    cCollisionModel_TreeLink_dtor(&h, -1);
                                }
                                if (!leaf) {
                                    HO h;
                                    cCollisionModel_TreeLink_ctor(&h, c);
                                    cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(m, out, cCollisionModel_Data_GetTreeNode(m, *(H*)&h), b);
                                    cCollisionModel_TreeLink_dtor(&h, -1);
                                } else {
                                    HO h;
                                    cCollisionModel_TreeLink_ctor(&h, c);
                                    cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(m, out, cCollisionModel_Data_GetTreeLeaf(m, *(H*)&h), b);
                                    cCollisionModel_TreeLink_dtor(&h, -1);
                                }
                            }
                        }
                    }
                    sub = 0;
                } else {
                    HO* p6 = &h6;
                    p6->v = *ref;
                    cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(m, out, cCollisionModel_Data_GetTreeLeaf(m, *(H*)p6), b);
                }
            }
        }
    }
}
} /* merge_units */
#define cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR mu_func_00181EC0::cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR /* merge_units */
#undef cCollisionModel_Data_IsTreeLeaf /* merge_units */
#undef cCollisionModel_Data_GetTreeNode /* merge_units */
#undef cCollisionModel_Data_GetTreeLeaf /* merge_units */
#undef cBox_Intersects /* merge_units */
#undef cCollisionModel_TreeLink_opNe /* merge_units */
#undef cCollisionModel_TreeLink_ctor /* merge_units */
#undef cCollisionModel_TreeLink_dtor /* merge_units */
#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR /* merge_units */
#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR /* merge_units */
#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR /* merge_units */
static inline void merge_flush_func_00181EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00181EC0 */

/* merge_units: begin func_00182120 */
#pragma push /* merge_units */
/* Pass a copy of the iterator to cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2. */
int cCollisionModel_Data_GetTreeNode(void* self, int* it) {
    int copy[1];

    copy[0] = it[0];
    return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(self, copy);
}
static inline void merge_flush_func_00182120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182120 */

/* merge_units: begin func_00182150 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionModel_TreeLink_dtor)
static inline void merge_flush_func_00182150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182150 */

/* merge_units: begin func_001821A0 */
#pragma push /* merge_units */
int cCollisionModel_Data_IsTreeLeaf(Leaf* l, int* addr) {
    return *addr >= l->limit;
}

Word* cCollisionModel_TreeLink_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Word differs from value. */
int cCollisionModel_TreeLink_opNe(Word* w, int value) {
    return (w->value ^ value) != 0;
}
static inline void merge_flush_func_001821A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001821A0 */

/* merge_units: begin func_001821E0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_001821E0;
typedef struct Box { V4_001821E0 lo, hi; } Box;
unsigned char cBox_Intersects(Box* a, Box* b) {
    V4_001821E0* ahi = &a->hi;
    V4_001821E0* bhi = &b->hi;
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(bhi)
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
        lqc2 vf1, 0(ahi)
        lqc2 vf2, 0(b)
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
static inline void merge_flush_func_001821E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001821E0 */

/* merge_units: begin func_00182260 */
#pragma push /* merge_units */
/* Iterator dereference (returns *it). */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(void* self, int* it) {
    return it[0];
}

int cCollisionModelMaster_GetData(IntPair* self) {
    return self->a;
}

/* Store the gather source word at +0x04 (research COL_GATHER_NATIVE.md). */
void cCollisionFaceCollector_ResetModelInstance(IntPair* self, int value) {
    self->b = value;
}
static inline void merge_flush_func_00182260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182260 */

/* merge_units: begin func_00182290 */
#pragma push /* merge_units */
#include "vu0_ops.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_00182290;
typedef struct Box_00182290 { V4_00182290 lo, hi; } Box_00182290;
static inline void BoxExt2_(void* box, void* q, int off) {
    char* hi = (char*)box + 0x10;
    char* p = (char*)q + off;
    asm {
        lqc2 vf1, 0(box)
        lqc2 vf2, 0(hi)
        lqc2 vf3, 0(p)
        vmini.xyz vf1, vf1, vf3
        vmax.xyz vf2, vf2, vf3
        sqc2 vf1, 0(box)
        sqc2 vf2, 0(hi)
    }
}
#pragma push
#pragma opt_common_subs off
Box_00182290* cBox_opAddAssign(Box_00182290* a, Box_00182290* b) {
    if (b->lo.x <= b->hi.x) {
        VU0_BoxExtend(a, &b->lo);
        BoxExt2_(a, b, 0x10);
    }
    return a;
}
#pragma pop
static inline void merge_flush_func_00182290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182290 */

/* merge_units: begin func_001822F0 */
#pragma push /* merge_units */
/* Two consecutive quadwords (32 bytes). */
typedef struct QPair {
    Q a;
    Q b;
} QPair;

/* Copies a 32-byte pair of quadwords and returns the destination. */
QPair* cBox_opAssign(QPair* dst, QPair* src) {
    *dst = *src;
    return dst;
}
static inline void merge_flush_func_001822F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001822F0 */

/* merge_units: begin func_00182310 */
#pragma push /* merge_units */
// cBox::Transform(const cMatrix&): transform the 8 box corners by m and rebuild the box.
// The 16-byte copies use the volatile lq/sq idiom (as in cBox_Empty); it also gives retail's
// unshared constant materialisation.
#pragma cplusplus on
#pragma inline_depth(8)

struct cMatrix {
    float m[4][4];
} __attribute__((aligned(16)));

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o)
    {
        cVector* d = this;
        const cVector* s = &o;
        __int128 q;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory");
    }
    cVector& operator=(const cVector& o)
    {
        cVector* d = this;
        const cVector* s = &o;
        __int128 q;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory");
        return *this;
    }
    void WSet1() { w = 1.0f; }
    cVector& Transform(const cMatrix& m)
    {
        cVector* p = this;
        const cMatrix* mp = &m;
        asm {
            lqc2 vf8, 0x0(p)
            lqc2 vf4, 0x0(mp)
            lqc2 vf5, 0x10(mp)
            lqc2 vf6, 0x20(mp)
            lqc2 vf7, 0x30(mp)
            vmulax.xyzw ACC, vf4, vf8x
            vmadday.xyzw ACC, vf5, vf8y
            vmaddaz.xyzw ACC, vf6, vf8z
            vmaddw.xyzw vf12, vf7, vf8w
            sqc2 vf12, 0x0(p)
        }
        return *p;
    }
    cVector GetTransformed(const cMatrix& m) const
    {
        cVector v(*this);
        cVector& r = v.Transform(m);
        return r;
    }
} __attribute__((aligned(16)));

struct cBox {
    cVector min;
    cVector max;
    void Empty()
    {
        min = cVector(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
        max = cVector(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    }
    void Include(const cVector& v)
    {
        cBox* b = this;
        cVector* pv0 = &max;
        const cVector* pv = &v;
        asm {
            lqc2 vf1, 0x0(b)
            lqc2 vf2, 0x0(pv0)
            lqc2 vf3, 0x0(pv)
            vmini.xyz vf1, vf1, vf3
            vmax.xyz vf2, vf2, vf3
            sqc2 vf1, 0x0(b)
            sqc2 vf2, 0x0(pv0)
        }
    }
};

extern "C" void cBox_Transform(cBox* self, const cMatrix& m)
{
    cVector oldMin(self->min);
    oldMin.WSet1();
    cVector oldMax(self->max);
    oldMax.WSet1();
    self->Empty();
    self->Include(oldMin.GetTransformed(m));
    self->Include(cVector(oldMin.x, oldMin.y, oldMax.z, 1.0f).Transform(m));
    self->Include(cVector(oldMin.x, oldMax.y, oldMin.z, 1.0f).Transform(m));
    self->Include(cVector(oldMin.x, oldMax.y, oldMax.z, 1.0f).Transform(m));
    self->Include(cVector(oldMax.x, oldMin.y, oldMin.z, 1.0f).Transform(m));
    self->Include(cVector(oldMax.x, oldMin.y, oldMax.z, 1.0f).Transform(m));
    self->Include(cVector(oldMax.x, oldMax.y, oldMin.z, 1.0f).Transform(m));
    self->Include(oldMax.GetTransformed(m));
}
static inline void merge_flush_func_00182310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182310 */

/* merge_units: begin func_00182760 */
#pragma push /* merge_units */
#pragma peephole off
/* Copies a pair of quadwords and returns the destination (unit built with the peephole pass off). */
QPair* cBox_ctor_cBoxR(QPair* dst, QPair* src)
{
    dst->a = src->a;
    dst->b = src->b;
    return dst;
}
#pragma peephole reset
static inline void merge_flush_func_00182760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182760 */

/* merge_units: begin func_00182780 */
#pragma push /* merge_units */
void* cMovement_PrevTransform(char* self) {
    return self + 16;
}

unsigned char cMovement_WasMovingLastFrame(unsigned char* self) {
    return self[0];
}

int cGOBJ_GetMovementInfo(Unk001827A0* self) {
    return self->unk54;
}

int cArray_cGOBJPtr_Iterator_opMul(Word* w) {
    return w->value;
}
static inline void merge_flush_func_00182780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182780 */

/* merge_units: begin func_001827C0 */
#pragma push /* merge_units */
typedef struct E3CgVec { float x, y, z; } E3CgVec;
typedef union E3CgQuery {
    E3CgVec pos;
    struct { float x; void* owner; float z; } q;
} E3CgQuery;
typedef struct E3CgTree {
    char unk0;
    char unk1;
    signed char kind;   /* 0x2: 'F' = 0x46 */
    char unk3;
    int nodeCount;      /* 0x4 */
} E3CgTree;
typedef struct E3CgHolder { E3CgTree* tree; } E3CgHolder;
typedef struct E3CgObj { int unk0; E3CgHolder* holder; } E3CgObj;

#if 0 /* merge_units */
extern int cCollisionModel_Data_GetTreeRootNode(E3CgTree* t);
#endif /* merge_units */
int cCollisionModel_Data_GetTreeRootNode(); /* merge_units */

#if 0 /* merge_units */
extern int cCollisionModel_Data_GetTreeSoleLeaf(E3CgTree* t);
#endif /* merge_units */
int cCollisionModel_Data_GetTreeSoleLeaf(); /* merge_units */

#if 0 /* merge_units */
extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(E3CgTree* t, E3CgQuery* q, int node, int arg);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(E3CgTree* t, E3CgQuery* q, int leaf, int arg);
#endif /* merge_units */


/* Gathers collision from an 'F' tree, by node or by leaf. */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cBoxR(E3CgObj* obj, E3CgVec* pos, int arg) { extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(E3CgTree* t, E3CgQuery* q, int node, int arg); extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(E3CgTree* t, E3CgQuery* q, int leaf, int arg); /* merge_units */
    E3CgQuery query;
    E3CgTree* tree;
    query.pos = *pos;
    query.q.owner = obj;
    tree = obj->holder->tree;
    if (tree->kind == 0x46) {
        if (tree->nodeCount > 0) {
            cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cBoxR(tree, &query, cCollisionModel_Data_GetTreeRootNode(tree), arg);
        } else {
            cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(tree, &query, cCollisionModel_Data_GetTreeSoleLeaf(tree), arg);
        }
    }
}
static inline void merge_flush_func_001827C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001827C0 */

/* merge_units: begin func_00182880 */
#pragma push /* merge_units */
extern int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(void* self, int* it);

int cCollisionModel_Data_GetTreeSoleLeaf(Unk00182880* self) {
    int it[1];

    it[0] = self->unk10;
    return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(self, it);
}

int cCollisionModel_Data_GetTreeRootNode(Unk00182880* self) {
    int it[1];

    it[0] = self->unk08;
    return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(self, it);
}
static inline void merge_flush_func_00182880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182880 */

/* merge_units: begin func_001828E0 */
#pragma push /* merge_units */
// nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP: transform box by inverse node/transform matrices, union results.
// GQ = lq/sq 128-bit copy idiom (asm only to pin register choice).
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_common_subs off
#pragma opt_propagation off

struct V4_001828E0 { float x, y, z, w; V4_001828E0() {} } __attribute__((aligned(16)));
struct Box_001828E0 { V4_001828E0 mn, mx; };
struct M44 { float f[16]; } __attribute__((aligned(16)));
struct Xf_001828E0 {
    void** vt; char pad4[0xC];
    M44 m10;
    unsigned char b50;
};
struct XfV {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
};
static inline M44* XfMtx(Xf_001828E0* t)
{
    if (t->b50) ((XfV*)t)->Update();
    return &t->m10;
}
struct PNode { unsigned char b0; char pad1[0xF]; M44 m10; };
struct Owner { char pad0[0x54]; PNode* p54; };

extern "C" {
#if 0 /* merge_units */
void cMatrix_Copy_InvertRotTrans(M44* out, M44* in);
#endif /* merge_units */
namespace mu_func_001828E0 { extern "C" void cMatrix_Copy_InvertRotTrans(M44* out, M44* in); } /* merge_units */
#define cMatrix_Copy_InvertRotTrans mu_func_001828E0::cMatrix_Copy_InvertRotTrans /* merge_units */

#if 0 /* merge_units */
void cXform_GetInverseMatrix(M44* out, Xf_001828E0* t);
#endif /* merge_units */
namespace mu_func_001828E0 { extern "C" void cXform_GetInverseMatrix(M44* out, Xf_001828E0* t); } /* merge_units */
#define cXform_GetInverseMatrix mu_func_001828E0::cXform_GetInverseMatrix /* merge_units */

V4_001828E0* cVector_ctor_cVectorR(V4_001828E0* d, const V4_001828E0* s);
#if 0 /* merge_units */
void cVector_WSet1(V4_001828E0* v);
#endif /* merge_units */
Vec4* cVector_WSet1(Vec4* v); /* merge_units */
namespace mu_func_001828E0 { extern "C" void cVector_WSet1(V4_001828E0* v); } /* merge_units */
#define cVector_WSet1 mu_func_001828E0::cVector_WSet1 /* merge_units */

#if 0 /* merge_units */
void cBox_Empty(Box_001828E0* b);
#endif /* merge_units */
struct Box_00182F80; /* merge_units */
void cBox_Empty(Box_00182F80* b); /* merge_units */
namespace mu_func_001828E0 { extern "C" void cBox_Empty(Box_001828E0* b); } /* merge_units */
#define cBox_Empty mu_func_001828E0::cBox_Empty /* merge_units */

V4_001828E0 cVector_GetTransformed(V4_001828E0* v, M44* m);
V4_001828E0* cVector_Transform_cMatrixR(V4_001828E0* v, M44* m);
V4_001828E0* cVector_ctor_float_float_float_float(V4_001828E0* o, float x, float y, float z, float w);
void cBox_Include(Box_001828E0* b, V4_001828E0* v);
}

static inline void TB(Box_001828E0* b, M44* m)
{
    V4_001828E0 mn; cVector_ctor_cVectorR(&mn, &b->mn); cVector_WSet1(&mn);
    V4_001828E0 mx; cVector_ctor_cVectorR(&mx, &b->mx); cVector_WSet1(&mx);
    cBox_Empty(b);
    { V4_001828E0 t = cVector_GetTransformed(&mn, m); cBox_Include(b, &t); }
    { V4_001828E0 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mn.y, mx.z, 1.0f), m)); }
    { V4_001828E0 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mx.y, mn.z, 1.0f), m)); }
    { V4_001828E0 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mx.y, mx.z, 1.0f), m)); }
    { V4_001828E0 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mn.y, mn.z, 1.0f), m)); }
    { V4_001828E0 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mn.y, mx.z, 1.0f), m)); }
    { V4_001828E0 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mx.y, mn.z, 1.0f), m)); }
    { V4_001828E0 t = cVector_GetTransformed(&mx, m); cBox_Include(b, &t); }
}

static inline void Ext(Box_001828E0* b, V4_001828E0* v_)
{
    V4_001828E0* pv0 = &b->mx;
    V4_001828E0* v = v_;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(pv0)
        lqc2 vf3, 0x0(v)
        vmini.xyz vf1, vf1, vf3
        vmax.xyz vf2, vf2, vf3
        sqc2 vf1, 0x0(b)
        sqc2 vf2, 0x0(pv0)
    }
}

static inline void GQ(V4_001828E0* d, V4_001828E0* s) { __int128 q; __asm__ volatile("lq %1, 0x0(%2); sq %1, 0x0(%0)" : "=r"(d), "=r"(q) : "r"(s), "0"(d) : "memory"); }
static inline void CopyBox(Box_001828E0* out, Box_001828E0* in)
{
    __int128* d = (__int128*)out; __int128* s = (__int128*)in; __int128 qa = s[0]; __int128 qb = s[1]; d[0] = qa; d[1] = qb;
}

static inline void BoxUnion(Box_001828E0* out, Box_001828E0* b)
{
    if (b->mn.x <= b->mx.x) {
        Ext(out, &b->mn);
        Ext(out, &b->mx);
    }
}

extern "C" void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cBoxR_cBoxR_cGOBJP_cXformP(Box_001828E0* out, Box_001828E0* in, Owner* o, Xf_001828E0* xf)
{
    Box_001828E0 tmp;
    M44 m1, m2, m3;
    PNode* n = o->p54;
    if (n && n->b0) {
        M44* nm = &n->m10;
        M44* xm = XfMtx(xf);
        GQ(&tmp.mn, &in->mn); GQ(&tmp.mx, &in->mx);
        cMatrix_Copy_InvertRotTrans(&m1, nm);
        TB(&tmp, &m1);
        CopyBox(out, in);
        cMatrix_Copy_InvertRotTrans(&m2, xm);
        TB(out, &m2);
        BoxUnion(out, &tmp);
    } else {
        CopyBox(out, in);
        cXform_GetInverseMatrix(&m3, xf);
        TB(out, &m3);
    }
}
#undef cMatrix_Copy_InvertRotTrans /* merge_units */
#undef cXform_GetInverseMatrix /* merge_units */
#undef cVector_WSet1 /* merge_units */
#undef cBox_Empty /* merge_units */
static inline void merge_flush_func_001828E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001828E0 */

/* merge_units: begin func_00182F00 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_00182F00;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00182F00 { extern "C" /* merge_units */
V4_00182F00* cBox_Include(V4_00182F00* a, V4_00182F00* b) {
    char* pv0 = (char*)a + 0x10;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(pv0)
        lqc2 vf3, 0x0(b)
        vmini.xyz vf1, vf1, vf3
        vmax.xyz vf2, vf2, vf3
        sqc2 vf1, 0x0(a)
        sqc2 vf2, 0x0(pv0)
    }
    return a;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cBox_Include mu_func_00182F00::cBox_Include /* merge_units */
#undef cBox_Include /* merge_units */
static inline void merge_flush_func_00182F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182F00 */

/* merge_units: begin func_00182F30 */
#pragma push /* merge_units */
#include "vc_copy.h"
#include "v4_asm_copy.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_00182F30;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00182F30 { extern "C" /* merge_units */
V4_00182F30 cVector_GetTransformed(V4_00182F30* vp, void* m) {
    V4_00182F30 v;
    V4_00182F30* p; V4_00182F30* d;
    d = &v; VCopyF(d, vp);
    p = &v;
    asm {
        lqc2 vf8, 0x0(p)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(p)
    }
    return *p;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_GetTransformed mu_func_00182F30::cVector_GetTransformed /* merge_units */

#pragma pop
#undef cVector_GetTransformed /* merge_units */
static inline void merge_flush_func_00182F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182F30 */

/* merge_units: begin func_00182F80 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V& operator=(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Box_00182F80 { V mn; V mx; };
extern "C" void cBox_Empty(Box_00182F80* b);
void cBox_Empty(Box_00182F80* b)
{
    V lo(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
    b->mn = lo;
    V hi(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    b->mx = hi;
}
static inline void merge_flush_func_00182F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00182F80 */

/* merge_units: begin func_00183000 */
#pragma push /* merge_units */
/* Set w = 1.0 (homogeneous position). */
Vec4* cVector_WSet1(Vec4* v) {
    v->w = 1.0f;
    return v;
}
static inline void merge_flush_func_00183000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183000 */

/* merge_units: begin func_00183010 */
#pragma push /* merge_units */
typedef struct Bounds {
    Vec4 min;
    Vec4 max;
} Bounds;

/* Resets a bounding box to empty (min = +FLT_MAX, max = -FLT_MAX, w = 1). */
Bounds* cBox_ctor_void(Bounds* b) {
    b->min.x = 3.4028235e38f;
    b->min.y = 3.4028235e38f;
    b->min.z = 3.4028235e38f;
    b->min.w = 1.0f;
    b->max.x = -3.4028235e38f;
    b->max.y = -3.4028235e38f;
    b->max.z = -3.4028235e38f;
    b->max.w = 1.0f;
    return b;
}
static inline void merge_flush_func_00183010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183010 */

/* merge_units: begin func_00183050 */
#pragma push /* merge_units */
/* End of a counted pointer array {count, items[]}. */
void** cArray_FixedCapacity_cGOBJPtr_2_End(PtrStack* s) {
    return &s->items[s->count];
}
static inline void merge_flush_func_00183050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183050 */

/* merge_units: begin func_00183070 */
#pragma push /* merge_units */
typedef struct A_183070 { int count; int items[1]; } A_183070;
int* cArray_FixedCapacity_cGOBJPtr_2_Find(A_183070* a, int* key)
{
    int* it = a->items;
    int* end = a->items + a->count;
    for (; it != end; it++) {
        if (*it == *key) return it;
    }
    return end;
}
static inline void merge_flush_func_00183070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183070 */
