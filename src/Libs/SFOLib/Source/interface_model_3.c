/*
 * Libs/SFOLib/Source/interface_model: 21 files, 003ED250-003EF000
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003ED250 */
#pragma push /* merge_units */
#include "types.h"
typedef struct M_D250 { __int128 r[4]; } M_D250;
typedef struct S_D250 { char pad[0xA74]; int top; char flag; char pad2[7]; M_D250 m[8]; } S_D250;
void XLib_SetView(S_D250* s, M_D250* src) {
    M_D250* d; __int128 qa, qb; int one;
    int t = s->top;
    asm { .set reorder; lq qa, 0x0(src) }
    asm { .set reorder; lq qb, 0x10(src) }
    d = &s->m[t];
    
    asm { .set reorder; sq qa, 0x0(d) }
    one = 1;
    asm { .set reorder; lq qa, 0x20(src) }
    asm { .set reorder; sq qb, 0x10(d) }
    asm { .set reorder; lq qb, 0x30(src) }
    asm { .set reorder; sq qa, 0x20(d) }
    asm { .set reorder; sq qb, 0x30(d) }
    s->flag = one;
}
static inline void merge_flush_func_003ED250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ED250 */

/* merge_units: begin func_003ED290 */
#pragma push /* merge_units */
typedef struct M_D290 { __int128 r[4]; } M_D290;
typedef struct S_D290 { char pad[0xA74]; int top; char flag; char pad2[7]; M_D290 m[8]; } S_D290;
void XLib_PushView(S_D290* s) {
    M_D290* d; M_D290* p; __int128 qa; __int128 qb; S_D290* b;
    int t = s->top; p = &s->m[t];
    b = (S_D290*)((char*)s + (t + 1) * 64);
    asm { .set reorder; lq qa, 0x0(p) }
    d = &b->m[0];
    asm { .set reorder; lq qb, 0x10(p) }
    asm { .set reorder; sq qa, 0x0(d) }
    asm { .set reorder; lq qa, 0x20(p) }
    asm { .set reorder; sq qb, 0x10(d) }
    asm { .set reorder; lq qb, 0x30(p) }
    asm { .set reorder; sq qa, 0x20(d) }
    asm { .set reorder; sq qb, 0x30(d) }
    s->top++;
}
static inline void merge_flush_func_003ED290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ED290 */

/* merge_units: begin func_003ED2E0 */
#pragma push /* merge_units */
/* cInterfaceModel::Render (retail 0x3ED2E0, 1388 bytes), Libs/SFOLib interface model.
 * Metrowerks CodeWarrior PS2 3.0b38, default flags (-O4,p), `#pragma cplusplus on`; no optimisation pragmas.
 *
 * Devices (search DEVICE):
 *  - FIXED REGISTER: `asm { mov.s $f0, k }` in ToRGBA() ties the 1/255 scale constant k to $f0 (emits nothing).
 *  - forwarding inline FilterChildren_fwd() for the argument set-up order of the FilterChildren call.
 *  - cMatrix copy/assignment are lq/sq volatile asm statements and Translate is VU0 macro-mode asm, as in the
 *    accepted SFOLib units.
 * Linker aliases (config/extra.ld): the out-of-line std::list<cInterfaceElement*>::begin()/end() and the
 * cLListIterator<cInterfaceElement*> converting constructor are called by their native mangled names.
 */
#pragma cplusplus on

typedef unsigned int u_long128 __attribute__((mode(TI)));
struct cVector { float x, y, z, w; } __attribute__((aligned(16)));
struct cMatrix {
    float m[4][4];
    cMatrix() {}
    cMatrix(const cMatrix& source) {
        cMatrix& refThis = *this;
        const cMatrix* s = &source;
        cMatrix* d = &refThis;
        u_long128 r0, r1;
        __asm__ volatile("lq %0, 0(%1)" : "=r"(r0) : "r"(s) : "memory");
        __asm__ volatile("lq %0, 16(%1)" : "=r"(r1) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 0(%1)" : : "r"(r0), "r"(d) : "memory");
        __asm__ volatile("lq %0, 32(%1)" : "=r"(r0) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 16(%1)" : : "r"(r1), "r"(d) : "memory");
        __asm__ volatile("lq %0, 48(%1)" : "=r"(r1) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 32(%1)" : : "r"(r0), "r"(d) : "memory");
        __asm__ volatile("sq %0, 48(%1)" : : "r"(r1), "r"(d) : "memory");
    }
    cMatrix& operator=(const cMatrix& source) {
        u_long128 r0, r1;
        const cMatrix* s = &source;
        cMatrix* d = this;
        __asm__ volatile("lq %0, 0(%1)" : "=r"(r0) : "r"(s) : "memory");
        __asm__ volatile("lq %0, 16(%1)" : "=r"(r1) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 0(%1)" : : "r"(r0), "r"(d) : "memory");
        __asm__ volatile("lq %0, 32(%1)" : "=r"(r0) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 16(%1)" : : "r"(r1), "r"(d) : "memory");
        __asm__ volatile("lq %0, 48(%1)" : "=r"(r1) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 32(%1)" : : "r"(r0), "r"(d) : "memory");
        __asm__ volatile("sq %0, 48(%1)" : : "r"(r1), "r"(d) : "memory");
        return *this;
    }
    void Translate(const cVector& v) { cMatrix& refThis = *this; __asm__ volatile("lqc2 $vf1, 0x30(%0)\n\tlqc2 $vf2, 0x0(%1)\n\tvadd.xyz $vf1, $vf1, $vf2\n\tsqc2 $vf1, 0x30(%0)" : : "r"(this), "r"(&v) : "memory"); }
} __attribute__((aligned(16)));
struct cEulerAngle_T { float x, y, z, w; };
struct tPackedRGBA { unsigned char r, g, b, a; };
struct tRGBA {
    float r, g, b, a;
    tRGBA() {}
    tRGBA(float ir, float ig, float ib, float ia) : r(ir), g(ig), b(ib), a(ia) {}
    tRGBA operator*(float k) const { return tRGBA(k * r, k * g, k * b, k * a); }
    tRGBA operator*(const tRGBA& o) const { return tRGBA(r * o.r, g * o.g, b * o.b, a * o.a); }
};
/* Implicit tPackedRGBA -> tRGBA conversion (0..255 bytes scaled by the literal 0.003921568f).
 * DEVICE (fixed register, owner ladder step 4): `asm { mov.s $f0, k }` ties the scale constant k to $f0.
 * The statement emits no instruction (the copy is coalesced away); it only makes the allocator keep k in $f0,
 * where retail has it at both call sites. Without it k is coloured after the four channel temporaries and
 * lands in $f3 (63 differing words). */
static inline tRGBA ToRGBA(const tPackedRGBA& c)
{
    float k = 0.003921568f;
    asm { mov.s $f0, k }
    return tRGBA(k * (float)(int)c.r, k * (float)(int)c.g, k * (float)(int)c.b, k * (float)(int)c.a);
}
struct cXViewport {
    char pad[0x104];
    unsigned char mOrtho;
    unsigned char mTag;
    unsigned char mDirty;
    char pad2[0x110 - 0x107];
    void SetPersp();
    void SetOrtho() { mDirty = 1; mOrtho = 1; }
};
struct XLib {
    void PushView();void SetView(const cMatrix&);void AppendView(const cMatrix&);cXViewport& EditViewport();
    char pad[0x1F0];
    cXViewport mViewports[8];
    int mCurViewport;
    int mTop;
    unsigned char mViewDirty;
    cMatrix mStack[16];
    cXViewport& CurViewport() { return mViewports[mCurViewport]; }
    void PopView() { int t = mTop; mViewDirty = 1; mTop = t - 1; }
};
#if 0 /* merge_units */
extern XLib g_Video;
#endif /* merge_units */
extern char g_Video []; /* merge_units */
#define g_Video (*(XLib*)&g_Video) /* merge_units */

extern int g_DrawMode;
struct cTexMan;
extern cTexMan* g_TextureMgr;
extern cMatrix D_0055C0C0;
extern unsigned char D_0055C100;
extern "C" {
void cTexMan_SetActive(cTexMan*, int);
#if 0 /* merge_units */
void XLib_PushView(XLib*);
#endif /* merge_units */
namespace mu_func_003ED2E0 { extern "C" void XLib_PushView(XLib*); } /* merge_units */
#define XLib_PushView mu_func_003ED2E0::XLib_PushView /* merge_units */


#if 0 /* merge_units */
void XLib_SetView(XLib*, cMatrix*);
#endif /* merge_units */
namespace mu_func_003ED2E0 { extern "C" void XLib_SetView(XLib*, cMatrix*); } /* merge_units */
#define XLib_SetView mu_func_003ED2E0::XLib_SetView /* merge_units */


cXViewport* XLib_EditViewport(XLib*);
void cXViewport_SetPersp(cXViewport*);
void XLib_AppendView(XLib*, cMatrix*);
int cEulerAngle_T_1_2_IsZero(cEulerAngle_T*);
cMatrix* cMatrix_ctor_cEulerAngleTR_2(cMatrix*, cEulerAngle_T*);
}
struct cInterfaceModel;
struct cAnimator {virtual ~cAnimator();float mCurrentFrame,mAnimationStart,mAnimationEnd,mDirection;unsigned char mPingPong;cAnimator();};
struct cTextArea;struct cGOBJ;
struct cInterfaceElement:cAnimator {
 unsigned char mActive,mUseGlobalColor;tPackedRGBA mFilterColor;
 cVector mOffset;cMatrix mView;cInterfaceModel* mParent;cTextArea* mTextArea;cGOBJ* mDrawMe;
 virtual ~cInterfaceElement();void SetupView()const;void UnsetupView()const;void DrawText()const;
};
typedef char Animator24[sizeof(cAnimator)==24?1:-1];typedef char Element128[sizeof(cInterfaceElement)==128?1:-1];
extern "C" {
void cInterfaceElement_SetupView(cInterfaceElement*);
void cInterfaceElement_UnsetupView(cInterfaceElement*);
void cInterfaceElement_DrawText(cInterfaceElement*);
#if 0 /* merge_units */
void cInterfaceModel_FilterChildren(cInterfaceModel*, const tRGBA&);
#endif /* merge_units */
struct Node_003EE360; /* merge_units */
struct Vec4_003EE360; /* merge_units */
int cInterfaceModel_FilterChildren(Node_003EE360* self, Vec4_003EE360* v); /* merge_units */
namespace mu_func_003ED2E0 { extern "C" void cInterfaceModel_FilterChildren(cInterfaceModel*, const tRGBA&); } /* merge_units */
#define cInterfaceModel_FilterChildren mu_func_003ED2E0::cInterfaceModel_FilterChildren /* merge_units */

#if 0 /* merge_units */
void cInterfaceModel_SetFrame(cInterfaceModel*, float);
#endif /* merge_units */
struct Node_003EE510; /* merge_units */
void cInterfaceModel_SetFrame(Node_003EE510* n, float t); /* merge_units */
namespace mu_func_003ED2E0 { extern "C" void cInterfaceModel_SetFrame(cInterfaceModel*, float); } /* merge_units */
#define cInterfaceModel_SetFrame mu_func_003ED2E0::cInterfaceModel_SetFrame /* merge_units */

#if 0 /* merge_units */
void cInterfaceModel_ActuallyDraw(cInterfaceModel*, const tRGBA&);
#endif /* merge_units */
struct cInterfaceModel_003ED880; /* merge_units */
struct tRGBA_003ED880; /* merge_units */
void cInterfaceModel_ActuallyDraw(cInterfaceModel_003ED880* self, const tRGBA_003ED880& filterColor); /* merge_units */
namespace mu_func_003ED2E0 { extern "C" void cInterfaceModel_ActuallyDraw(cInterfaceModel*, const tRGBA&); } /* merge_units */
#define cInterfaceModel_ActuallyDraw mu_func_003ED2E0::cInterfaceModel_ActuallyDraw /* merge_units */

}

namespace std {
class __list_imp {
public:
    struct node;
    struct node_base { node* prev_; node* next_; };
    struct node : node_base { void* data_; };
    template<bool is_const> class generic_iterator {
    public:
        generic_iterator() {}
        generic_iterator(const generic_iterator<false>& i) : node_(i.node_) {}
        void* const& operator*() const { return node_->data_; }
        generic_iterator& operator++() { node_ = node_->next_; return *this; }
        friend bool operator!=(const generic_iterator& x, const generic_iterator& y) { return x.node_ != y.node_; }
        node* node_;
    };
    typedef int size_type;
    size_type size() const { return size_; }
    unsigned int size_;
    node_base end_;
};
template<class T> class list : public __list_imp {
public:
    template<bool is_const> class generic_iterator {
    public:
        generic_iterator() {}
        generic_iterator(const generic_iterator<false>& i) : i_(i.i_) {}
        T operator*() const { return (T)*i_; }
        generic_iterator& operator++() { ++i_; return *this; }
        friend bool operator!=(const generic_iterator& x, const generic_iterator& y) { return x.i_ != y.i_; }
        __list_imp::generic_iterator<is_const> i_;
    };
    typedef generic_iterator<false> iterator;
    typedef generic_iterator<true> const_iterator;
    iterator begin();
    iterator end();
};
}
template<class T> class cLListIterator : public std::list<T>::iterator {
public:
    cLListIterator(const typename std::list<T>::iterator& i);
};
template<class T> class cConstLListIterator : public std::list<T>::const_iterator {
public:
    cConstLListIterator() {}
    cConstLListIterator(const cLListIterator<T>& i) : std::list<T>::const_iterator(i) {}
    friend bool operator!=(const cConstLListIterator& a, const cConstLListIterator& b) { return a.i_ != b.i_; }
};
template<class T> class cLList : public std::list<T> {
public:
    cLListIterator<T> begin() { return cLListIterator<T>(std::list<T>::begin()); }
    cLListIterator<T> end() { return cLListIterator<T>(std::list<T>::end()); }
};
typedef char List12[sizeof(cLList<cInterfaceElement*>)==12?1:-1];

struct cInterfaceModel {
    unsigned char Render();
    void FilterChildren(const tRGBA&);
    void ActuallyDraw(const tRGBA&)const;
    void SetFrame(float);
    char pad0[0x18];
    int mTexture;
    char pad1c[4];
    cMatrix mView;
    unsigned char mActive;
    unsigned char mPerspective;
    unsigned char mPrependView;
    unsigned char mHasAlpha;
    char pad64[0x8C - 0x64];
    cLList<cInterfaceElement*> mInstances;
    cInterfaceModel* mParent;
    char pad9c[4];
    tRGBA mFilterColor;
    cEulerAngle_T mRotation;
    char padc0[0x10];
    void* mTextArea;
    cVector* mCascadePosition;
};
static inline int DrawMode(cInterfaceModel* self)
{
    int mode = 4;
    if (self->mTexture >= 0) {
        mode |= 1;
        cTexMan_SetActive(g_TextureMgr, self->mTexture);
    } else if (!self->mHasAlpha && self->mFilterColor.a == 1.0f) {
        mode |= 0x200;
    }
    return mode;
}
static inline void PushModelView(cInterfaceModel* self)
{
    XLib_PushView(&g_Video);
    if (self->mPerspective) {
        XLib_SetView(&g_Video, &D_0055C0C0);
        cXViewport_SetPersp(XLib_EditViewport(&g_Video));
    }
    if (!self->mPerspective || !D_0055C100) XLib_AppendView(&g_Video, &self->mView);
    if (!cEulerAngle_T_1_2_IsZero(&self->mRotation)) {
        cMatrix m;
        XLib_AppendView(&g_Video, cMatrix_ctor_cEulerAngleTR_2(&m, &self->mRotation));
    }
}
static inline void PopModelView(cInterfaceModel* self)
{
    if (self->mPerspective) g_Video.CurViewport().SetOrtho();
    g_Video.PopView();
}
/* DEVICE (code shape): forwarding inline for the FilterChildren call; it makes the `this` argument move precede
 * the address of the colour temporary, as in retail (a direct call sets them up in the other order). */
static inline void FilterChildren_fwd(cInterfaceModel* self, const tRGBA& c) { cInterfaceModel_FilterChildren(self, c); }
extern "C" unsigned char cInterfaceModel_Render(cInterfaceModel* self)
{
    cConstLListIterator<cInterfaceElement*> inst;
    cInterfaceElement* instance;
    if (self->mParent && self->mInstances.size() > 0) {
        PushModelView(self);
        for (inst = self->mInstances.begin(); inst != self->mInstances.end(); ++inst) {
            instance = *inst;
            if (instance->mActive) {
                g_DrawMode = DrawMode(self);
                cInterfaceElement_SetupView(instance);
                FilterChildren_fwd(self, ToRGBA(instance->mFilterColor));
                cInterfaceModel_SetFrame(self, instance->mCurrentFrame);
                cInterfaceModel_ActuallyDraw(self, self->mFilterColor * ToRGBA(instance->mFilterColor));
                if (self->mTextArea) cInterfaceElement_DrawText(instance);
                cInterfaceElement_UnsetupView(instance);
                if (self->mCascadePosition) {
                    cMatrix m = g_Video.mStack[g_Video.mTop];
                    m.Translate(*self->mCascadePosition);
                    g_Video.mStack[g_Video.mTop] = m;
                    g_Video.mViewDirty = 1;
                }
            }
        }
        PopModelView(self);
    } else if (self->mActive) {
        g_DrawMode = DrawMode(self);
        PushModelView(self);
        cInterfaceModel_ActuallyDraw(self, self->mFilterColor);
        PopModelView(self);
    }
    return 1;
}
#undef g_Video /* merge_units */
#undef XLib_PushView /* merge_units */
#undef XLib_SetView /* merge_units */
#undef cInterfaceModel_FilterChildren /* merge_units */
#undef cInterfaceModel_SetFrame /* merge_units */
#undef cInterfaceModel_ActuallyDraw /* merge_units */
static inline void merge_flush_func_003ED2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ED2E0 */

/* merge_units: begin func_003ED850 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_list_cInterfaceElementPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cInterfaceElementPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cInterfaceElementPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_003ED850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ED850 */

/* merge_units: begin func_003ED880 */
#pragma push /* merge_units */
/* cInterfaceModel::ActuallyDraw (interface_model.cc), matched by lane P1L from the prototype
 * (hash-identical) with the XLib strip helpers of decals.c. The colour components are converted
 * into named locals that are then reassigned, which keeps all four conversions ahead of the
 * products (retail register use); a single-assignment form lets MW forward them. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct tRGBA_003ED880 {
    float r, g, b, a;
    tRGBA_003ED880() {}
    tRGBA_003ED880(float ir, float ig, float ib, float ia) : r(ir), g(ig), b(ib), a(ia) {}
    tRGBA_003ED880 operator*(const tRGBA_003ED880& o) const { return tRGBA_003ED880(r * o.r, g * o.g, b * o.b, a * o.a); }
};
struct tUV { float u, v, q, p; tUV() {} tUV(float a, float b, float c, float d) { u = a; v = b; q = c; p = d; } };
struct cXyz { float x, y, z; };
struct cUv { float u, v; };
struct cUvTransform { float offsetU, offsetV, scaleU, scaleV; };
struct cFace { unsigned short xyz[3]; unsigned short uv[3]; unsigned short rgb[3]; };

struct Strip;
typedef struct Ent { char pad[0x24]; Strip* c24; V* pos; V* c2C; V* c30; V* c34; } Ent;
typedef struct Rs {
    char pad[0xFB0];
    Ent ents[1];
} Rs;

struct cInterfaceModel_003ED880 {
    char pad0[0x18];
    int mTexture;
    char pad1c[0x64 - 0x1C];
    unsigned short mXyzSz;
    unsigned short mUvSz;
    unsigned short mRgbSz;
    unsigned short mFaceSz;
    unsigned short mAnimationsSz;
    unsigned short mChildrenSz;
    cXyz* mXyz;
    cUv* mUv;
    tPackedRGBA* mRgb;
    cFace* mFace;
    void* mAnimations;
    cInterfaceModel_003ED880** mChildren;
    char pad88[0xC0 - 0x88];
    cUvTransform mUvTransform;
};

extern "C" {
typedef struct G {
    int f10; int pad14[3]; int f20; int f24; int f28; int* f2C; int f30; int f34; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G;
extern G D_00539210;
#if 0 /* merge_units */
extern char g_Video[];
#endif /* merge_units */
#define g_Video ((char*)&g_Video) /* merge_units */

extern long long D_005381F8;
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
void XLib_DrawStrip(void* s);
void cVector_opAssign(V* d, const V* s);
void tIRGBA_opAssign_tRGBAR(V* d, const tRGBA_003ED880* s);
float tVifFloatToInt_short_4_Bias(void);
V* cVector_ctor_float_float_float_float(V* o, float x, float y, float z, float w);
#if 0 /* merge_units */
void cInterfaceModel_Render(cInterfaceModel_003ED880* m);
#endif /* merge_units */
namespace mu_func_003ED880 { extern "C" void cInterfaceModel_Render(cInterfaceModel_003ED880* m); } /* merge_units */
#define cInterfaceModel_Render mu_func_003ED880::cInterfaceModel_Render /* merge_units */

}
#define D_00539220 (D_00539210.f20)
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_0053922C (D_00539210.f2C)
#define D_00539230 (D_00539210.f30)
#define D_00539234 (D_00539210.f34)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_DrawMode (D_00539210.fD0)

#define RS ((Rs*)g_Video)

static inline unsigned char Prim(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }
static inline void Begin(void)
{
    Ent* e;
    D_00539228 = 0;
    D_00539238 = Prim();
    D_0053923C = Mode();
    D_0053923C &= ~1;
    e = &RS->ents[D_00539210.f10];
    e->pos += D_00539224;
    e->c2C += D_00539224;
    e->c30 += D_00539224;
    e->c34 += D_00539224;
    XLib_NewStrip(g_Video);
    D_00539224 = 0;
}
static inline void Emit(const V& pos, const tRGBA_003ED880& col, const tUV& uv)
{
    V tmp;
    Ent* e;
    float u;
    XLib_NextBatchVert(g_Video);
    e = &RS->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], &pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], &col);
    u = uv.u + tVifFloatToInt_short_4_Bias();
    cVector_opAssign(&e->c34[D_00539224 - 1], cVector_ctor_float_float_float_float(&tmp, u, uv.v + tVifFloatToInt_short_4_Bias(), uv.q, uv.p));
    D_005381F8 = 6LL << 32;
}
static inline void Emit2(const V& pos, const tRGBA_003ED880& col)
{
    Ent* e;
    XLib_NextBatchVert(g_Video);
    e = &RS->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], &pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], &col);
    D_005381F8 = 2LL << 32;
}
struct Strip { int pad[0x20]; int idx[12]; int pad2[4]; };
static inline bool EndStrip(void)
{
    if (D_00539220 > 0 && D_00539230 > 0) {
        int n = D_00539220 - 1;
        if (D_00539234 < 12) {
            Strip* s = RS->ents[D_00539210.f10].c24 + n; int v = D_00539238 - 1 + D_00539230 * D_00539238; s->idx[D_00539234] = v;
            D_00539234++;
        } else {
            if (D_00539220 > 0) D_0053922C[D_00539220 - 1] = D_00539230;
            { int v; int j; Strip* s; v = D_00539238 - 1; s = RS->ents[D_00539210.f10].c24 + D_00539220; j = 0; for (; j < 12; j++) s->idx[j] = v; }
            D_00539230 = 0;
            D_00539234 = 0;
            D_00539228++;
            D_00539220++;
        }
    }
    return true;
}
static inline V XyzV(const cXyz& p) { return V(p.x, p.y, p.z, 1.0f); }

extern "C" void cInterfaceModel_ActuallyDraw(cInterfaceModel_003ED880* self, const tRGBA_003ED880& filterColor)
{
    if (self->mFaceSz > 0) {
        Begin();
        unsigned char unkickedPolys = 0;
        tRGBA_003ED880* scratchColor = (tRGBA_003ED880*)0x70000000;
        for (int i = 0; i < self->mRgbSz; i++) {
            const tPackedRGBA& c = self->mRgb[i];
            float a = (int)c.a;
            float b = (int)c.b;
            float g = (int)c.g;
            float r = (int)c.r;
            a = 0.003921568f * a * filterColor.a;
            b = 0.003921568f * b * filterColor.b;
            g = 0.003921568f * g * filterColor.g;
            r = 0.003921568f * r * filterColor.r;
            *scratchColor = tRGBA_003ED880(r, g, b, a);
            scratchColor++;
        }
        tUV* scratchUv = (tUV*)scratchColor;
        for (int i = 0; i < self->mUvSz; i++) {
            const cUv& uv = self->mUv[i];
            *scratchUv = tUV(0.5f + self->mUvTransform.scaleU * (uv.u + self->mUvTransform.offsetU - 0.5f), 0.5f + self->mUvTransform.scaleV * (uv.v + self->mUvTransform.offsetV - 0.5f), 1.0f, 0.0f);
            scratchUv++;
        }
        scratchColor = (tRGBA_003ED880*)0x70000000;
        scratchUv = (tUV*)(scratchColor + self->mRgbSz);
        for (int i = 0; i < self->mFaceSz; i++) {
            cFace& f = self->mFace[i];
            if (self->mTexture >= 0) {
                Emit(XyzV(self->mXyz[f.xyz[0]]), scratchColor[f.rgb[0]], scratchUv[f.uv[0]]);
                Emit(XyzV(self->mXyz[f.xyz[1]]), scratchColor[f.rgb[1]], scratchUv[f.uv[1]]);
                Emit(XyzV(self->mXyz[f.xyz[2]]), scratchColor[f.rgb[2]], scratchUv[f.uv[2]]);
            } else {
                Emit2(XyzV(self->mXyz[f.xyz[0]]), scratchColor[f.rgb[0]]);
                Emit2(XyzV(self->mXyz[f.xyz[1]]), scratchColor[f.rgb[1]]);
                Emit2(XyzV(self->mXyz[f.xyz[2]]), scratchColor[f.rgb[2]]);
            }
            EndStrip();
            unkickedPolys = 1;
        }
        if (unkickedPolys) {
            XLib_DrawStrip(g_Video);
        }
    }
    for (int i = 0; i < self->mChildrenSz; i++) {
        cInterfaceModel_Render(self->mChildren[i]);
    }
}
#undef g_Video /* merge_units */
#undef cInterfaceModel_Render /* merge_units */
static inline void merge_flush_func_003ED880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ED880 */

/* merge_units: begin func_003EE360 */
#pragma push /* merge_units */
typedef struct Vec4_003EE360 { float x, y, z, w; } Vec4_003EE360;
typedef struct Node_003EE360 {
    char pad00[0x6E];
    unsigned short count;
    char pad70[0x14];
    struct Node_003EE360** children;
    char pad88[4];
    int hidden;
    char pad90[0x10];
    Vec4_003EE360 color;
} Node_003EE360;
int std_list_imp_voidPtr_size(void* obj);
#if 0 /* merge_units */
int cInterfaceModel_IsInstanced(Node_003EE360* self);
#endif /* merge_units */
int cInterfaceModel_IsInstanced(); /* merge_units */

#if 0 /* merge_units */
int cInterfaceModel_SetFilterColor(Node_003EE360* self, Vec4_003EE360* v);
#endif /* merge_units */
int cInterfaceModel_SetFilterColor(); /* merge_units */

int cInterfaceModel_FilterChildren(Node_003EE360* self, Vec4_003EE360* v)
{
    int i;
    for (i = 0; i < self->count; i++) {
        Node_003EE360* c = self->children[i];
        if (c->hidden <= 0) {
            int j;
            c->color.x = v->x;
            c->color.y = v->y;
            c->color.z = v->z;
            c->color.w = v->w;
            for (j = 0; j < c->count; j++) {
                if (std_list_imp_voidPtr_size(&c->children[j]->hidden) <= 0) {
                    Node_003EE360* d = c->children[j];
                    int k;
                    d->color.x = v->x;
                    d->color.y = v->y;
                    d->color.z = v->z;
                    d->color.w = v->w;
                    for (k = 0; k < d->count; k++) {
                        if (cInterfaceModel_IsInstanced(d->children[k]) == 0)
                            cInterfaceModel_SetFilterColor(d->children[k], v);
                    }
                }
            }
        }
    }
}
static inline void merge_flush_func_003EE360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EE360 */

/* merge_units: begin func_003EE500 */
#pragma push /* merge_units */
#include "loose04_types.h"

int cInterfaceModel_IsInstanced(Unk3EE500* self) {
    return 0 < self->unk8C;
}
static inline void merge_flush_func_003EE500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EE500 */

/* merge_units: begin func_003EE510 */
#pragma push /* merge_units */
typedef struct Node_003EE510 {
    char pad0[0x6C];
    unsigned short nA;
    unsigned short nB;
    char pad70[0x10];
    void **a;
    struct Node_003EE510 **b;
    char pad88[4];
    int skip;
} Node_003EE510;
extern void cAnimator_SetFrame(void *p, float t);
void cInterfaceModel_SetFrame(Node_003EE510 *n, float t)
{
    int i;
    for (i = 0; i < n->nA; i++) {
        cAnimator_SetFrame(n->a[i], t);
    }
    for (i = 0; i < n->nB; i++) {
        if (n->b[i]->skip <= 0) {
            cInterfaceModel_SetFrame(n->b[i], t);
        }
    }
}
static inline void merge_flush_func_003EE510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EE510 */

/* merge_units: begin cInterfaceModel_SetFilterColor */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cInterfaceModel_FilterChildren(Unk3EE5E0*, Vec4*);
#endif /* merge_units */


/* Stores a vector at +0xA0, then forwards it to cInterfaceModel_FilterChildren. */
int cInterfaceModel_SetFilterColor(Unk3EE5E0* self, Vec4* v) { extern int cInterfaceModel_FilterChildren(Unk3EE5E0*, Vec4*); /* merge_units */
    float x;
    float y;
    float z;
    float w;

    x = v->x;
    self->unkA0.x = x;
    y = v->y;
    self->unkA0.y = y;
    z = v->z;
    self->unkA0.z = z;
    w = v->w;
    self->unkA0.w = w;
    return cInterfaceModel_FilterChildren(self, v);
}
static inline void merge_flush_cInterfaceModel_SetFilterColor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cInterfaceModel_SetFilterColor */

/* merge_units: begin func_003EE610 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct LNode_3EE610 { struct LNode_3EE610* prev; struct LNode_3EE610* next; void* val; } LNode_3EE610;
struct It_3EE610 { LNode_3EE610* n; };

struct Self_3EE610;
extern "C" {
#if 0 /* merge_units */
It_3EE610 std_list_cInterfaceElementPtr_end(void* l);
#endif /* merge_units */
namespace mu_func_003EE610 { extern "C" It_3EE610 std_list_cInterfaceElementPtr_end(void* l); } /* merge_units */
#define std_list_cInterfaceElementPtr_end mu_func_003EE610::std_list_cInterfaceElementPtr_end /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cInterfaceElementPtr_ctor(It_3EE610* out, It_3EE610* in);
#endif /* merge_units */
namespace mu_func_003EE610 { extern "C" void cLListIterator_cInterfaceElementPtr_ctor(It_3EE610* out, It_3EE610* in); } /* merge_units */
#define cLListIterator_cInterfaceElementPtr_ctor mu_func_003EE610::cLListIterator_cInterfaceElementPtr_ctor /* merge_units */

#if 0 /* merge_units */
It_3EE610 std_list_cInterfaceElementPtr_begin(void* l);
#endif /* merge_units */
namespace mu_func_003EE610 { extern "C" It_3EE610 std_list_cInterfaceElementPtr_begin(void* l); } /* merge_units */
#define std_list_cInterfaceElementPtr_begin mu_func_003EE610::std_list_cInterfaceElementPtr_begin /* merge_units */

void cAnimator_NextFrame(void* p, float f);
int cInterfaceModel_NextFrame(Self_3EE610* self, float f);
}
struct ItE_3EE610 : It_3EE610 { ItE_3EE610(const ItE_3EE610& o) { n = o.n; } ItE_3EE610(const It_3EE610& t) { cLListIterator_cInterfaceElementPtr_ctor((It_3EE610*)this, (It_3EE610*)&t); } };
struct Self_3EE610 {
    char pad0[0x60]; unsigned char b60; char pad61[0x6C - 0x61];
    unsigned short n6C; unsigned short n6E; char pad70[0x84 - 0x70];
    Self_3EE610** a84; void* p88; char l8C[0xD0 - 0x8C];
};
static inline ItE_3EE610 B0_3EE610(void* l) { return ItE_3EE610(std_list_cInterfaceElementPtr_begin(l)); }
static inline ItE_3EE610 E0_3EE610(void* l) { return ItE_3EE610(std_list_cInterfaceElementPtr_end(l)); }
static inline ItE_3EE610 B1_3EE610(void* l) { return B0_3EE610(l); }
static inline ItE_3EE610 BeginE_3EE610(void* l) { return B1_3EE610(l); }
static inline ItE_3EE610 End_3EE610(void* l) { return E0_3EE610(l); }
static inline bool Ne_3EE610(const It_3EE610& a, const ItE_3EE610& b) { return a.n != b.n; }

extern "C" int cInterfaceModel_NextFrame(Self_3EE610* self, float f)
{
    if (self->b60) {
        It_3EE610 it = ItE_3EE610(BeginE_3EE610(self->l8C));
        while (Ne_3EE610(it, End_3EE610(self->l8C))) {
            cAnimator_NextFrame(it.n->val, f);
            it.n = it.n->next;
        }
        { int i; for (i = 0; i < self->n6E; i++) cInterfaceModel_NextFrame(self->a84[i], f); }
    }
    return 1;
}
#undef std_list_cInterfaceElementPtr_end /* merge_units */
#undef cLListIterator_cInterfaceElementPtr_ctor /* merge_units */
#undef std_list_cInterfaceElementPtr_begin /* merge_units */
static inline void merge_flush_func_003EE610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EE610 */

/* merge_units: begin func_003EE740 */
#pragma push /* merge_units */
#pragma cplusplus on
class E3EE740 {
public:
    virtual void v0();
    virtual float get();
};
struct O3EE740 {
    char pad0[0x6C];
    unsigned short n6C;
    unsigned short n6E;
    char pad70[0x10];
    E3EE740** items;
    O3EE740** kids;
};
extern "C" float cInterfaceModel_NumFrames(O3EE740* o) {
    int i;
    int j;
    float m = 0.0f;
    for (i = 0; i < o->n6C; i++) {
        float v = o->items[i]->get();
        if (v > m) m = v;
    }
    for (j = 0; j < o->n6E; j++) {
        float v = cInterfaceModel_NumFrames(o->kids[j]);
        if (v > m) m = v;
    }
    return m;
}
static inline void merge_flush_func_003EE740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EE740 */

/* merge_units: begin func_003EE830 */
#pragma push /* merge_units */
void cInterfaceModel_SetPerspective(char* self, char value) {
    self[97] = value;
}
static inline void merge_flush_func_003EE830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EE830 */

/* merge_units: begin func_003EE840 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
struct Node_003EE840 { char pad[0x6E]; unsigned short count; char p70[0x84 - 0x70]; Node_003EE840** kids; };
extern "C" {
#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_compare_charP(void* s, const char* name);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_compare_charP(...); /* merge_units */
namespace mu_func_003EE840 { extern "C" int std_basic_string_char_char_traits_char_compare_charP(void* s, const char* name); } /* merge_units */
#define std_basic_string_char_char_traits_char_compare_charP mu_func_003EE840::std_basic_string_char_char_traits_char_compare_charP /* merge_units */

#if 0 /* merge_units */
int cString_opEq(void* s, const char* name);
#endif /* merge_units */
int cString_opEq(void* obj); /* merge_units */
namespace mu_func_003EE840 { extern "C" int cString_opEq(void* s, const char* name); } /* merge_units */
#define cString_opEq mu_func_003EE840::cString_opEq /* merge_units */

#if 0 /* merge_units */
int std_opEq_basicstringR_charP(void* s, const char* name);
#endif /* merge_units */
int std_opEq_basicstringR_charP(void* self); /* merge_units */
namespace mu_func_003EE840 { extern "C" int std_opEq_basicstringR_charP(void* s, const char* name); } /* merge_units */
#define std_opEq_basicstringR_charP mu_func_003EE840::std_opEq_basicstringR_charP /* merge_units */

void* cInterfaceModel_GetName(void* s);
Node_003EE840* cInterfaceModel_FindChild(Node_003EE840* n, const char* name);
}
static inline Node_003EE840* F3(Node_003EE840* n, const char* name) {
    int i;
    if (cString_opEq(cInterfaceModel_GetName(n), name)) return n;
    for (i = 0; i < n->count; i++) {
        Node_003EE840* r = cInterfaceModel_FindChild(n->kids[i], name);
        if (r) return r;
    }
    return 0;
}
static inline Node_003EE840* F2(Node_003EE840* n, const char* name) {
    int i;
    if (std_opEq_basicstringR_charP(cInterfaceModel_GetName(n), name)) return n;
    for (i = 0; i < n->count; i++) {
        Node_003EE840* r = F3(n->kids[i], name);
        if (r) return r;
    }
    return 0;
}
static inline Node_003EE840* F1(Node_003EE840* n, const char* name) {
    int i;
    if (std_basic_string_char_char_traits_char_compare_charP(n, name) == 0) return n;
    for (i = 0; i < n->count; i++) {
        Node_003EE840* r = F2(n->kids[i], name);
        if (r) return r;
    }
    return 0;
}
extern "C" Node_003EE840* cInterfaceModel_FindChild(Node_003EE840* n, const char* name) {
    int i;
    if (std_basic_string_char_char_traits_char_compare_charP(n, name) == 0) return n;
    for (i = 0; i < n->count; i++) {
        Node_003EE840* r = F1(n->kids[i], name);
        if (r) return r;
    }
    return 0;
}
#undef std_basic_string_char_char_traits_char_compare_charP /* merge_units */
#undef cString_opEq /* merge_units */
#undef std_opEq_basicstringR_charP /* merge_units */
static inline void merge_flush_func_003EE840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EE840 */

/* merge_units: begin func_003EEAC0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* std_basic_string_char_char_traits_char_compare_charP(void* obj);
#endif /* merge_units */



/* Returns whether std_basic_string_char_char_traits_char_compare_charP yields null. */
int cString_opEq(void* obj) { extern void* std_basic_string_char_char_traits_char_compare_charP(void* obj); /* merge_units */
    return std_basic_string_char_char_traits_char_compare_charP(obj) == 0;
}
static inline void merge_flush_func_003EEAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EEAC0 */

/* merge_units: begin func_003EEAF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_compare_charP(void* self);
#endif /* merge_units */




/* Returns 1 if std_basic_string_char_char_traits_char_compare_charP returns 0. */
int std_opEq_basicstringR_charP(void* self)
{ extern int std_basic_string_char_char_traits_char_compare_charP(void* self); /* merge_units */
    return std_basic_string_char_char_traits_char_compare_charP(self) == 0;
}
static inline void merge_flush_func_003EEAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EEAF0 */

/* merge_units: begin cInterfaceModel_GetName */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cInterfaceModel_GetName(void* self) {
    return self;
}
static inline void merge_flush_cInterfaceModel_GetName(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cInterfaceModel_GetName */

/* merge_units: begin func_003EEB30 */
#pragma push /* merge_units */
typedef struct T3EEB30 { char pad[0x6E]; unsigned short count; char p1[0x84 - 0x70]; void** list; } T3EEB30;
#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_compare_charP(void* s, const char* name);
#endif /* merge_units */


void* cInterfaceModel_GetChild(T3EEB30* t, const char* name) { extern int std_basic_string_char_char_traits_char_compare_charP(void* s, const char* name); /* merge_units */
    int i;
    for (i = 0; i < t->count; i++) {
        if (std_basic_string_char_char_traits_char_compare_charP(t->list[i], name) == 0) return t->list[i];
    }
    return 0;
}
static inline void merge_flush_func_003EEB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EEB30 */

/* merge_units: begin func_003EEBE0 */
#pragma push /* merge_units */
#pragma inline_depth(8)
typedef struct Node_3EEBE0 {
    char pad0[0x60];
    char flag;
    char pad61[0xD];
    unsigned short count;
    char pad70[0x14];
    struct Node_3EEBE0 **children;
} Node_3EEBE0;

/* The recursive flag propagation as CodeWarrior inlined it into itself five levels deep. */
#if 0 /* merge_units */
void cInterfaceModel_Activate(Node_3EEBE0 *n, char v, int recurse);
#endif /* merge_units */
int cInterfaceModel_Activate(Node_3EEBE0* n, char v, int recurse); /* merge_units */


static inline void L5_3EEBE0(Node_3EEBE0 *n, char v)
{
    int i;
    n->flag = v;
    for (i = 0; i < n->count; i++) cInterfaceModel_Activate(n->children[i], v, 1);
}
static inline void L4_3EEBE0(Node_3EEBE0 *n, char v)
{
    int i;
    n->flag = v;
    for (i = 0; i < n->count; i++) L5_3EEBE0(n->children[i], v);
}
static inline void L3_3EEBE0(Node_3EEBE0 *n, char v)
{
    int i;
    n->flag = v;
    for (i = 0; i < n->count; i++) L4_3EEBE0(n->children[i], v);
}
static inline void L2_3EEBE0(Node_3EEBE0 *n, char v)
{
    int i;
    n->flag = v;
    for (i = 0; i < n->count; i++) L3_3EEBE0(n->children[i], v);
}
static inline void L1_3EEBE0(Node_3EEBE0 *n, char v)
{
    int i;
    n->flag = v;
    for (i = 0; i < n->count; i++) L2_3EEBE0(n->children[i], v);
}

int cInterfaceModel_Activate(Node_3EEBE0 *n, char v, int recurse)
{
    int i;
    n->flag = v;
    if (recurse) {
        for (i = 0; i < n->count; i++) L1_3EEBE0(n->children[i], v);
    }
}
static inline void merge_flush_func_003EEBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EEBE0 */

/* merge_units: begin func_003EEE70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct VC_EE70 { virtual int v0(int); };
struct Raw_EE70 { int p; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*);
Raw_EE70 std_list_deleter_voidPtr_begin_void(void*);
#if 0 /* merge_units */
Raw_EE70 std_list_cInterfaceElementPtr_end(void*);
#endif /* merge_units */
namespace mu_func_003EEE70 { extern "C" Raw_EE70 std_list_cInterfaceElementPtr_end(void*); } /* merge_units */
#define std_list_cInterfaceElementPtr_end mu_func_003EEE70::std_list_cInterfaceElementPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_cInterfaceElementPtr_generic_iterator_ctor(char**, const Raw_EE70&);
#endif /* merge_units */
Word* std_list_cInterfaceElementPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003EEE70 { extern "C" void std_list_cInterfaceElementPtr_generic_iterator_ctor(char**, const Raw_EE70&); } /* merge_units */
#define std_list_cInterfaceElementPtr_generic_iterator_ctor mu_func_003EEE70::std_list_cInterfaceElementPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cInterfaceElementPtr_ctor(char**, const Raw_EE70&);
#endif /* merge_units */
namespace mu_func_003EEE70 { extern "C" void cLListIterator_cInterfaceElementPtr_ctor(char**, const Raw_EE70&); } /* merge_units */
#define cLListIterator_cInterfaceElementPtr_ctor mu_func_003EEE70::cLListIterator_cInterfaceElementPtr_ctor /* merge_units */

void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**);
}
extern "C" void cInterfaceModel_DestroyInstance(char* self, VC_EE70* obj) {
    char* end;
    {
        VC_EE70* e;
        char* n;
        char* cur;
        char* it;
        std_list_cInterfaceElementPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(self + 0x8C));
        n = it;
        while ((cLListIterator_cInterfaceElementPtr_ctor(&end, std_list_cInterfaceElementPtr_end(self + 0x8C)), n != end)) {
            e = F_(n, 0x8, VC_EE70*);
            if (e == obj) {
                cur = n;
                n = F_(n, 0x4, char*);
                {
                    AllocGuard g;
                    e->v0(-1);
                    cMemMan_Deallocate(0, e, "interface_model.cc", 0x218);
                }
                {
                    char* c;
                    int res;
                    int pos;
                    c = cur;
                    std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos, &c);
                    std_list_deleter_voidPtr_erase_listdeleter(&res, self + 0x8C, &pos);
                }
            } else {
                n = F_(n, 0x4, char*);
            }
        }
    }
    if (F_(self, 0x8C, int) == 0) F_(self, 0x60, unsigned char) = 0;
}
#undef std_list_cInterfaceElementPtr_end /* merge_units */
#undef std_list_cInterfaceElementPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_cInterfaceElementPtr_ctor /* merge_units */
static inline void merge_flush_func_003EEE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EEE70 */

/* merge_units: begin func_003EF000 */
#pragma push /* merge_units */
Word* std_list_cInterfaceElementPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003EF000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EF000 */

/* merge_units: begin func_003EF010 */
#pragma push /* merge_units */
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
                                  
int cMemMan_Allocate();                        
int cInterfaceElement_ctor(int, int );                     
#if 0 /* merge_units */
int cInterfaceModel_Activate(int, int, int);
#endif /* merge_units */
                              
int std_list_cInterfaceElementPtr_push_back(int , int *);                     
extern int D_004BE030;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

int cInterfaceModel_CreateInstance(int arg0) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern int cInterfaceModel_Activate(int, int, int); /* merge_units */
    int sp3C;
    int var_s1;

    cInterfaceModel_Activate(arg0, 1, 1);
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    var_s1 = cMemMan_Allocate(0, 0x80, &D_004BE030, 0x207);
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (var_s1 != 0) {
        var_s1 = cInterfaceElement_ctor(var_s1, arg0);
    }
    sp3C = var_s1;
    std_list_cInterfaceElementPtr_push_back(arg0 + 0x8C, &sp3C);
    return F_(F_(arg0, 0x90, int), 0x8, int);
}
static inline void merge_flush_func_003EF010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EF010 */
