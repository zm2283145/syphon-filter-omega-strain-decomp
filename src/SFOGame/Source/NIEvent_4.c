/*
 * SFOGame/Source/NIEvent: 12 files, 0023E180-0023EB70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0023E180 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
#pragma inline_depth(8)

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
    V operator-(const V& o) const { V r; V* rp = &r; const V* tp = this; const V* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
} __attribute__((aligned(16)));
struct Mtx {
    V r0, r1, r2, t;
    Mtx() {}
    Mtx(const Mtx& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
};
static inline V Cross(const V& a, const V& b) { V r; V* rp = &r; const V* ap = &a; const V* bp = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vopmula.xyz $ACC, $vf1, $vf2; vopmsub.xyz $vf3, $vf2, $vf1; vsubw.w $vf3, $vf0, $vf0w; sqc2 $vf3, 0x0(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }
static inline V& Unit(V& v) { V* p = &v; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); return v; }
struct Sub {
    VPAD1(a)
    virtual void SetMtx(Mtx* m);
    VPAD16(b) VPAD2(c)
    virtual void Sync();
    char pad4[0xC];
    Mtx m;
    unsigned char f50;
};
struct Obj { char pad[0x50]; Sub* sub; };
extern "C" {
extern char g_CameraObject[];
int cLList_cCAMERA_GOBJPtr_Size_2(void*);
Obj** cLList_cCAMERA_GOBJPtr_Front(void*);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(Mtx* m, V* a, V* b, V* c, V* t);
Mtx cNIEventBase_ParentXform(void* node);
}
static inline Obj* GetCam() { return cLList_cCAMERA_GOBJPtr_Size_2(g_CameraObject) ? *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject) : 0; }
static inline const V& SubPos(Sub* o) { if (o->f50) o->Sync(); return o->m.t; }

struct Ev_3E180 { char pad[0x94]; void* node; char pad98[0xE0 - 0x98]; V pos; };
static inline void MulM(V* v, Mtx* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
static inline V Xform0(const V& p, Mtx& m0) { V t = p; Mtx* mp = &m0; V* tp = &t; MulM(tp, mp); return *tp; }
static inline V Xform(const V& p, Mtx m) { return Xform0(p, m); }
extern "C" Mtx cNIEventBase_MakeFacingMat(Ev_3E180* ev)
{
    Obj* c = GetCam();
    if (c) {
        V cam = SubPos(c->sub);
        V me;
        if (ev->node) me = Xform(ev->pos, cNIEventBase_ParentXform(ev->node));
        else me = ev->pos;
        V dir = cam - me;
        Unit(dir);
        V up(0.0f, 0.0f, 1.0f, 0.0f);
        V right = Cross(dir, up);
        up = Cross(right, dir);
        Mtx m;
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(&m, &right, &dir, &up, &me);
        return m;
    }
}
static inline void merge_flush_func_0023E180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E180 */

/* merge_units: begin func_0023E3D0 */
#pragma push /* merge_units */
/* Recursive time-scale propagation: the original's recursive inline expanded four levels,
   leaving out-of-line size()/operator[] template clones at each level. */
#pragma cplusplus on
struct Obj_0023E3D0;
struct Vec { int cap; int n; Obj_0023E3D0** p; };
struct Obj_0023E3D0 { char pad[0x9C]; Vec v; char padA8[0x134 - 0xA8]; float f134; };
extern "C" {
Obj_0023E3D0*** std_vector_pod_int_data(Vec*);
#if 0 /* merge_units */
int std_vector_pod_int_size(Vec*);
#endif /* merge_units */
int std_vector_pod_int_size(char* self); /* merge_units */
#define std_vector_pod_int_size(a0) (std_vector_pod_int_size((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
int std_vector_imp_cNIEventBasePtr_1_size(Vec*);
#endif /* merge_units */
int std_vector_imp_cNIEventBasePtr_1_size(char* self); /* merge_units */
#define std_vector_imp_cNIEventBasePtr_1_size(a0) (std_vector_imp_cNIEventBasePtr_1_size((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
int std_vector_cNIEventBasePtr_size(Vec*);
#endif /* merge_units */
int std_vector_cNIEventBasePtr_size(void*); /* merge_units */
#define std_vector_cNIEventBasePtr_size(a0) (std_vector_cNIEventBasePtr_size((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
int cArray_cNIEventBasePtr_Size(Vec*);
#endif /* merge_units */
int cArray_cNIEventBasePtr_Size(void*); /* merge_units */
#define cArray_cNIEventBasePtr_Size(a0) (cArray_cNIEventBasePtr_Size((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
Obj_0023E3D0** std_vector_imp_cNIEventBasePtr_1_opIndex(Vec*, int);
#endif /* merge_units */
void* std_vector_imp_cNIEventBasePtr_1_opIndex(void*, int); /* merge_units */
#define std_vector_imp_cNIEventBasePtr_1_opIndex(a0, a1) ((Obj_0023E3D0 * *)std_vector_imp_cNIEventBasePtr_1_opIndex((void *)(a0), (a1))) /* merge_units */

Obj_0023E3D0** std_vector_cNIEventBasePtr_opIndex(Vec*, int);
#if 0 /* merge_units */
Obj_0023E3D0** cArray_cNIEventBasePtr_opIndex(Vec*, int);
#endif /* merge_units */
void* cArray_cNIEventBasePtr_opIndex(void*, int); /* merge_units */
#define cArray_cNIEventBasePtr_opIndex(a0, a1) ((Obj_0023E3D0 * *)cArray_cNIEventBasePtr_opIndex((void *)(a0), (a1))) /* merge_units */

void cNIEventBase_SetSpeed(Obj_0023E3D0* o, float t);
}
#pragma push
#pragma opt_strength_reduction off
extern "C" void cNIEventBase_SetSpeed(Obj_0023E3D0* o, float t)
{
    o->f134 = t;
    for (int i = 0; i < o->v.n; i++) {
        Obj_0023E3D0* a = (*std_vector_pod_int_data(&o->v))[i];
        a->f134 = t;
        for (int j = 0; j < std_vector_pod_int_size(&a->v); j++) {
            Obj_0023E3D0* b = *std_vector_imp_cNIEventBasePtr_1_opIndex(&a->v, j);
            b->f134 = t;
            for (int k = 0; k < std_vector_imp_cNIEventBasePtr_1_size(&b->v); k++) {
                Obj_0023E3D0* c = *std_vector_cNIEventBasePtr_opIndex(&b->v, k);
                c->f134 = t;
                for (int l = 0; l < std_vector_cNIEventBasePtr_size(&c->v); l++) {
                    Obj_0023E3D0* d = *cArray_cNIEventBasePtr_opIndex(&c->v, l);
                    d->f134 = t;
                    for (int m = 0; m < cArray_cNIEventBasePtr_Size(&d->v); m++)
                        cNIEventBase_SetSpeed(*cArray_cNIEventBasePtr_opIndex(&d->v, m), t);
                }
            }
        }
    }
}

#pragma pop
#undef std_vector_pod_int_size /* merge_units */
#undef std_vector_imp_cNIEventBasePtr_1_size /* merge_units */
#undef std_vector_cNIEventBasePtr_size /* merge_units */
#undef cArray_cNIEventBasePtr_Size /* merge_units */
#undef std_vector_imp_cNIEventBasePtr_1_opIndex /* merge_units */
#undef cArray_cNIEventBasePtr_opIndex /* merge_units */
static inline void merge_flush_func_0023E3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E3D0 */

/* merge_units: begin func_0023E5B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int std_vector_pod_int_size(char* self) {
    return *(int*)(self + 4);
}

int std_vector_imp_cNIEventBasePtr_1_size(char* self) {
    return *(int*)(self + 4);
}
static inline void merge_flush_func_0023E5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E5B0 */

/* merge_units: begin func_0023E5D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
#include "vc_copy.h"
#include "q4r.h"
struct V_0023E5D0 { __int128 q; V_0023E5D0() {} V_0023E5D0& operator=(const V_0023E5D0& o) { V_0023E5D0* d = this; const V_0023E5D0* s = &o; VCopyFF(d, s); return *this; } };
struct M { V_0023E5D0 r[4]; M() {} M& operator=(const M& o) { __int128 qa, qb; Q4COPY_N(this, &o, qa, qb); return *this; } };
struct E64 { float f; char pad[0x3C]; };
struct E8 { float f; int pad; };
struct Ch { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual void c48(); virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53(); virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58(); virtual void c59(); virtual void c60(); virtual void c61(); virtual void c62(); virtual void c63(); virtual void c64(); virtual void c65(); virtual void c66(); virtual void c67(); virtual void c68(); virtual void c69(); virtual void c70(); virtual void c71(); virtual void v72(); };
template <class T> struct TVec20 { int cap; int n; T* p; T& operator[](int i) { return p[i]; } int size() { return n; } };
struct Obj_0023E5D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(float); virtual void v74(float);
    char pad04[0x5C];
    int i60;
    char pad64[0x38];
    TVec20<Ch*> a;
    char padA8[4];
    TVec20<E64> b;
    char padB8[4];
    int iBC;
    float fC0;
    TVec20<E8> c;
    char padD0[4];
    int iD4;
    float fD8;
    char padDC[4];
    V_0023E5D0 vE0;
    M mF0;
    unsigned char b130;
};

/* The asm copies (VCopyFF/Q4COPY_N) leave the loop un-rotated; the goto form plus
   rotateloops/strength_reduction off give retail's b-to-bottom, unscaled-index loop. */
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
extern "C" void cNIEventBase_SetEndState(Obj_0023E5D0* o)
{
    o->b130 = 1;
    if (o->iBC == -1) o->v73(o->b[o->b.size() - 1].f - o->fC0);
    if (o->iD4 == -1) o->v74(o->c[o->c.size() - 1].f - o->fD8);
    if (o->i60 != 3) { M m; M* d; M* s; V_0023E5D0* t = &m.r[3]; __int128 q = VLoadF(&o->vE0); s = &m; d = &o->mF0; VStoreF(t, q); __int128 qa, qb; Q4COPY_N(d, s, qa, qb); }
    o->v70();
    int i = 0; goto t; l: o->a[i]->v72(); i++; t: if (i < o->a.size()) goto l;
}


#pragma pop
static inline void merge_flush_func_0023E5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E5D0 */

/* merge_units: begin func_0023E720 */
#pragma push /* merge_units */
typedef struct Msg0023E720 { void* vtable; char pad4[0x20]; int type; char pad28[8]; } Msg0023E720;
extern char D_004F7C28[];
extern char D_004DC2F0[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg0023E720* ev, void* desc);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg0023E720* ev, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cMessage_dtor(void* ev, short flags);
/* Send a type-2 message to the target. */
void cNIEventBase_Reset(void* target)
{
    Msg0023E720 ev;
    cMessage_ctor_cMessageNameR(&ev, D_004F7C28);
    ev.vtable = D_004DC2F0;
    ev.type = 2;
    QueueMessage_cMessageR_cSystemP_int(&ev, target, 0);
    ev.vtable = D_004DC2F0;
    cMessage_dtor(&ev, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0023E720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E720 */

/* merge_units: begin func_0023E790 */
#pragma push /* merge_units */
typedef struct Msg0023E790 { void* vtable; char pad04[0x1C]; char b20; char pad21[3]; int i24; char pad28[8]; } Msg0023E790;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg0023E790* m, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg0023E790* m, void* target, int a);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



void cNIEventBase_Stop(void* target, int flag)
{
    Msg0023E790 m;
    cMessage_ctor_cMessageNameR(&m, D_004F7C28);
    m.vtable = D_004DC2F0;
    m.i24 = 1;
    if (!flag)
        m.b20 = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, target, 0);
    m.vtable = D_004DC2F0;
    cMessage_dtor(&m, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0023E790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E790 */

/* merge_units: begin func_0023E820 */
#pragma push /* merge_units */
typedef struct EventMsg24 {
    void* vtbl;
    char pad04[0x20];
    int unk24;     /* 0x24 */
    char pad28[8];
} EventMsg24;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(EventMsg24* msg, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg24* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




/* Builds a stack event message and sends it to target. */
void cNIEventBase_Play(void* target) {
    EventMsg24 msg;
    cMessage_ctor_cMessageNameR(&msg, D_004F7C28);
    msg.vtbl = D_004DC2F0;
    msg.unk24 = 0;
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 0);
    msg.vtbl = D_004DC2F0;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0023E820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E820 */

/* merge_units: begin func_0023E890 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
typedef unsigned __int128 u_long128;
struct cVector { float x, y, z, w; cVector& operator=(const cVector& source) { cVector& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0(%1)" : "=r"(reg) : "r"(&source)); __asm__ volatile("sq %1, 0(%0)" : : "r"(&refThis), "r"(reg)); return refThis; } };
struct cMatrix { float m[4][4]; cMatrix& operator=(const cMatrix& source) { cMatrix& refThis = *this; const cMatrix* s = &source; cMatrix* d = &refThis; u_long128 reg0, reg1; __asm__ volatile("lq %0, 0(%1)" : "=r"(reg0) : "r"(s)); __asm__ volatile("lq %0, 16(%1)" : "=r"(reg1) : "r"(s)); __asm__ volatile("sq %0, 0(%1)" : : "r"(reg0), "r"(d)); __asm__ volatile("lq %0, 32(%1)" : "=r"(reg0) : "r"(s)); __asm__ volatile("sq %0, 16(%1)" : : "r"(reg1), "r"(d)); __asm__ volatile("lq %0, 48(%1)" : "=r"(reg1) : "r"(s)); __asm__ volatile("sq %0, 32(%1)" : : "r"(reg0), "r"(d)); __asm__ volatile("sq %0, 48(%1)" : : "r"(reg1), "r"(d)); return *this; } };
struct cMessageName { int id; bool operator==(const cMessageName& o) const { return id == o.id; } };
struct cArray { int cap; int n; void* data; int pad; void* At() { void** p = &data; return *p; } void* Get() { return data; } };
struct PosKey_E890 { float t; char pad4[0xC]; cVector pos; };
struct VisKey_E890 { float t; unsigned char vis; };
struct cMessage;
struct cNIShuttle { void* vtable; char pad4[0x20]; int mAction; };
class cNIEventBase {
public:
    VPAD32(a) VPAD32(b) VPAD8(c) VPAD2(d) VPAD1(e)
    virtual void UpdateAll(float t);
    char pad4[0x60 - 0x4];
    int mType; char mParentName[48]; cNIEventBase* mParent; int mChildCount;
    cArray mChildren; cArray mPosKeys; int mPosORT; float mPosTime;
    cArray mVisKeys; int mVisORT; float mVisTime; unsigned char mVisible;
    cVector mPos; cMatrix mLocalXform; unsigned char mPlaying; float mSpeedMult;
};
extern "C" {
#if 0 /* merge_units */
extern cMessageName D_004F7C28;
#endif /* merge_units */
extern char D_004F7C28 []; /* merge_units */
#define D_004F7C28 (*(cMessageName*)&D_004F7C28) /* merge_units */


cMessageName* cMessage_Name(const cMessage* m);
unsigned char cGOBJ_HandleMessage(cNIEventBase* self, const cMessage* m);
unsigned char cNIEventBase_HandleMessage(cNIEventBase* self, const cMessage* m);
}

extern "C" unsigned char cNIEventBase_HandleMessage(cNIEventBase* self, const cMessage* m)
{
    if (*cMessage_Name(m) == D_004F7C28) {
        cNIShuttle* msg = (cNIShuttle*)m;
        int action = msg->mAction;
        switch (action) {
        case 0: self->mPlaying = 1; break;
        case 1: self->mPlaying = 0; break;
        case 2: {
            cMatrix mat;
            self->mPosTime = 0.0f;
            self->mVisTime = 0.0f;
            self->mPos = ((PosKey_E890*)self->mPosKeys.data)[0].pos;
            *(cVector*)mat.m[3] = self->mPos;
            self->mLocalXform = mat;
            self->mVisible = ((VisKey_E890*)self->mVisKeys.At())[0].vis;
            self->UpdateAll(0.0f);
            self->mPlaying = 0;
            break;
        }
        }
        return 1;
    }
    return cGOBJ_HandleMessage(self, m);
}
#undef D_004F7C28 /* merge_units */
static inline void merge_flush_func_0023E890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E890 */

/* merge_units: begin func_0023E9B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "gobj_flag_slot16.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "nievent_v10.h"
#pragma pop

#pragma cplusplus on

/* Call slot 16 unless the object is active. */
DEFINE_GOBJ_FLAG_SLOT16(cNIEventBase_CriticalNextFrame)
static inline void merge_flush_func_0023E9B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E9B0 */

/* merge_units: begin func_0023EA10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Event virtual 10: call slot 66 while inactive. */
DEFINE_NIEVENT_V10(cNIEventBase_NextFrame)
static inline void merge_flush_func_0023EA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023EA10 */

/* merge_units: begin func_0023EA50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Msg { void* vt; char pad04[0x20]; int i24; char pad28[8]; };
struct Obj_0023EA50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(float);
    char pad04[0x28];
    unsigned char f2C; unsigned char f2D; unsigned char f2E; char pad2F[0x31];
    int i60;
    char pad64[0x78];
    unsigned char bDC;
    char padDD[0x53];
    unsigned char b130;
    char pad131[3];
    float f134;
};
extern "C" {
extern char D_004F7C30[];
extern char D_004DBEB0[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg*, void*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg*, void*, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


void cGOBJ_NextFrame(Obj_0023EA50*, float);
}
/* Active flags: the && chain must materialise as a bool (sltu/xori), hence the inline. */
static inline bool Act(Obj_0023EA50* o) { return o->f2D && o->f2C && !o->f2E; }
extern "C" void cNIEventBase_ProcessNextFrame(Obj_0023EA50* o, float dt)
{
    unsigned char b = o->b130;
    if (b || (o->i60 == 3 && o->bDC && Act(o))) {
        float x = dt * o->f134; o->v75(b ? x : 0.0f);
        if (b && !o->b130) {
            Msg m;
            cMessage_ctor_cMessageNameR(&m, D_004F7C30);
            m.vt = D_004DBEB0;
            m.i24 = 0;
            QueueMessage_cMessageR_cSystemP_int(&m, o, 0);
            m.vt = D_004DBEB0;
            cMessage_dtor(&m, 0);
        }
    }
    cGOBJ_NextFrame(o, dt);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0023EA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023EA50 */

/* merge_units: begin func_0023EB70 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Node_0023EB70;
struct Vec_0023EB70 { int cap; int n; Node_0023EB70** p; };
class Node_0023EB70 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46();
    virtual Node_0023EB70* Find();
    char pad04[0x90];
    Node_0023EB70* parent;
    int pad98;
    Vec_0023EB70 kids;
};
extern "C" {
#if 0 /* merge_units */
int std_vector_cNIEventBasePtr_size(Vec_0023EB70*);
#endif /* merge_units */
#define std_vector_cNIEventBasePtr_size(a0) (std_vector_cNIEventBasePtr_size((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
int cArray_cNIEventBasePtr_Size(Vec_0023EB70*);
#endif /* merge_units */
#define cArray_cNIEventBasePtr_Size(a0) (cArray_cNIEventBasePtr_Size((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
Node_0023EB70** cArray_cNIEventBasePtr_opIndex(Vec_0023EB70*, int);
#endif /* merge_units */
#define cArray_cNIEventBasePtr_opIndex(a0, a1) ((Node_0023EB70 * *)cArray_cNIEventBasePtr_opIndex((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
Node_0023EB70** std_vector_imp_cNIEventBasePtr_1_opIndex(Vec_0023EB70*, int);
#endif /* merge_units */
#define std_vector_imp_cNIEventBasePtr_1_opIndex(a0, a1) ((Node_0023EB70 * *)std_vector_imp_cNIEventBasePtr_1_opIndex((void *)(a0), (a1))) /* merge_units */

Node_0023EB70* cNIEventBase_GetFirstVUM(Node_0023EB70*);
Node_0023EB70* cNIEventBase_GetVUMInTree(Node_0023EB70*);
}
static inline Node_0023EB70* G(Node_0023EB70* x)
{
    if (x->Find()) return x->Find();
    for (int k = 0; k < cArray_cNIEventBasePtr_Size(&x->kids); k++) {
        if (!!cNIEventBase_GetFirstVUM(*cArray_cNIEventBasePtr_opIndex(&x->kids, k)))
            return cNIEventBase_GetFirstVUM(*cArray_cNIEventBasePtr_opIndex(&x->kids, k));
    }
    return 0;
}
static inline Node_0023EB70* L1(Node_0023EB70* pp)
{
    if (pp->parent) return cNIEventBase_GetVUMInTree(pp->parent);
    return cNIEventBase_GetFirstVUM(pp);
}
static inline Node_0023EB70* L2(Node_0023EB70* p)
{
    if (p->parent) return L1(p->parent);
    if (p->Find()) return p->Find();
    for (int k = 0; k < cArray_cNIEventBasePtr_Size(&p->kids); k++) {
        if (!!cNIEventBase_GetFirstVUM(*cArray_cNIEventBasePtr_opIndex(&p->kids, k)))
            return cNIEventBase_GetFirstVUM(*cArray_cNIEventBasePtr_opIndex(&p->kids, k));
    }
    return 0;
}
extern "C" Node_0023EB70* cNIEventBase_GetVUMInTree(Node_0023EB70* o)
{
    Node_0023EB70* p = o->parent;
    if (p) return L2(p);
    if (o->Find()) return o->Find();
    for (int j = 0; j < std_vector_cNIEventBasePtr_size(&o->kids); j++) {
        if (G(*std_vector_imp_cNIEventBasePtr_1_opIndex(&o->kids, j)))
            return G(*std_vector_imp_cNIEventBasePtr_1_opIndex(&o->kids, j));
    }
    return 0;
}
#undef std_vector_cNIEventBasePtr_size /* merge_units */
#undef cArray_cNIEventBasePtr_Size /* merge_units */
#undef cArray_cNIEventBasePtr_opIndex /* merge_units */
#undef std_vector_imp_cNIEventBasePtr_1_opIndex /* merge_units */
static inline void merge_flush_func_0023EB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023EB70 */
