/*
 * Libs/SFOLib/Source/interface_model: 60 files, 003ED250-003EF120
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
extern XLib gXLib;
#endif /* merge_units */
extern char gXLib []; /* merge_units */
#define gXLib (*(XLib*)&gXLib) /* merge_units */


extern int g_DrawMode;
struct cTexMan;
#if 0 /* merge_units */
extern cTexMan* g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(cTexMan **)&g_TextureMgr) /* merge_units */

extern cMatrix cInterfaceModel_mPerspectiveMatrix;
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
    XLib_PushView(&gXLib);
    if (self->mPerspective) {
        XLib_SetView(&gXLib, &cInterfaceModel_mPerspectiveMatrix);
        cXViewport_SetPersp(XLib_EditViewport(&gXLib));
    }
    if (!self->mPerspective || !D_0055C100) XLib_AppendView(&gXLib, &self->mView);
    if (!cEulerAngle_T_1_2_IsZero(&self->mRotation)) {
        cMatrix m;
        XLib_AppendView(&gXLib, cMatrix_ctor_cEulerAngleTR_2(&m, &self->mRotation));
    }
}
static inline void PopModelView(cInterfaceModel* self)
{
    if (self->mPerspective) gXLib.CurViewport().SetOrtho();
    gXLib.PopView();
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
                    cMatrix m = gXLib.mStack[gXLib.mTop];
                    m.Translate(*self->mCascadePosition);
                    gXLib.mStack[gXLib.mTop] = m;
                    gXLib.mViewDirty = 1;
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
#undef gXLib /* merge_units */
#undef g_TextureMgr /* merge_units */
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
extern char gXLib[];
#endif /* merge_units */
#define gXLib (*(char (*)[])&gXLib) /* merge_units */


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

#define RS ((Rs*)gXLib)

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
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
}
static inline void Emit(const V& pos, const tRGBA_003ED880& col, const tUV& uv)
{
    V tmp;
    Ent* e;
    float u;
    XLib_NextBatchVert(gXLib);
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
    XLib_NextBatchVert(gXLib);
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
            XLib_DrawStrip(gXLib);
        }
    }
    for (int i = 0; i < self->mChildrenSz; i++) {
        cInterfaceModel_Render(self->mChildren[i]);
    }
}
#undef gXLib /* merge_units */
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
void cInterfaceModel_Activate(Node_3EEBE0 *n, char v, int recurse);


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

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003EEBE0 { extern "C" /* merge_units */
int cInterfaceModel_Activate(Node_3EEBE0 *n, char v, int recurse)
{
    int i;
    n->flag = v;
    if (recurse) {
        for (i = 0; i < n->count; i++) L1_3EEBE0(n->children[i], v);
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cInterfaceModel_Activate mu_func_003EEBE0::cInterfaceModel_Activate /* merge_units */
#undef cInterfaceModel_Activate /* merge_units */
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

                                  
#if 0 /* merge_units */
int cMemMan_Allocate();
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
                        
int cInterfaceElement_ctor(int, int );                     
#if 0 /* merge_units */
int cInterfaceModel_Activate(int, int, int);
#endif /* merge_units */

                              
#if 0 /* merge_units */
int std_list_cInterfaceElementPtr_push_back(int , int *);
#endif /* merge_units */
struct ListPos; struct ListPos * std_list_cInterfaceElementPtr_push_back(); /* merge_units */
#define std_list_cInterfaceElementPtr_push_back(...) ((int)std_list_cInterfaceElementPtr_push_back(__VA_ARGS__)) /* merge_units */
                     
#if 0 /* merge_units */
extern int D_004BE030;
#endif /* merge_units */
extern char D_004BE030 []; /* merge_units */
#define D_004BE030 (*(int*)&D_004BE030) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

int cInterfaceModel_CreateInstance(int arg0) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern int cMemMan_Allocate(); extern int cInterfaceModel_Activate(int, int, int); /* merge_units */
    int sp3C;
    int var_s1;

    cInterfaceModel_Activate(arg0, 1, 1);
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    var_s1 = cMemMan_Allocate(0, 0x80, &D_004BE030, 0x207);
    if (cTimerDisable_m_bEnable != 0) {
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
#undef std_list_cInterfaceElementPtr_push_back /* merge_units */
#undef D_004BE030 /* merge_units */
static inline void merge_flush_func_003EF010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EF010 */

/* merge_units: begin func_003EF0F0 */
#pragma push /* merge_units */
#include "interface_model_types.h"

extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
ListPos* std_list_cInterfaceElementPtr_push_back(void* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_003EF0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EF0F0 */

/* merge_units: begin func_003EF120 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

struct VObj_3EF120 { virtual void dtor(int f); };
typedef struct LNode_3EF120 { struct LNode_3EF120* prev; struct LNode_3EF120* next; VObj_3EF120* val; } LNode_3EF120;
struct It_3EF120 { LNode_3EF120* n; };

struct Self_3EF120;
extern "C" {
#if 0 /* merge_units */
extern char D_004BE030[];
#endif /* merge_units */
#define D_004BE030 (*(char (*)[])&D_004BE030) /* merge_units */

#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */




void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#if 0 /* merge_units */
It_3EF120 std_list_cInterfaceElementPtr_end(void* l);
#endif /* merge_units */
namespace mu_func_003EF120 { extern "C" It_3EF120 std_list_cInterfaceElementPtr_end(void* l); } /* merge_units */
#define std_list_cInterfaceElementPtr_end mu_func_003EF120::std_list_cInterfaceElementPtr_end /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cInterfaceElementPtr_ctor(It_3EF120* out, It_3EF120* in);
#endif /* merge_units */
namespace mu_func_003EF120 { extern "C" void cLListIterator_cInterfaceElementPtr_ctor(It_3EF120* out, It_3EF120* in); } /* merge_units */
#define cLListIterator_cInterfaceElementPtr_ctor mu_func_003EF120::cLListIterator_cInterfaceElementPtr_ctor /* merge_units */

#if 0 /* merge_units */
It_3EF120 std_list_cInterfaceElementPtr_begin(void* l);
#endif /* merge_units */
namespace mu_func_003EF120 { extern "C" It_3EF120 std_list_cInterfaceElementPtr_begin(void* l); } /* merge_units */
#define std_list_cInterfaceElementPtr_begin mu_func_003EF120::std_list_cInterfaceElementPtr_begin /* merge_units */

void cTexMan_RemoveTexture(int a, int b, int c);
#if 0 /* merge_units */
void ReceiverList_Dtor_3EF5E0(void* p, int f);
#endif /* merge_units */
void* ReceiverList_Dtor_3EF5E0(void* self, short deleteFlag); /* merge_units */
namespace mu_func_003EF120 { extern "C" void ReceiverList_Dtor_3EF5E0(void* p, int f); } /* merge_units */
#define ReceiverList_Dtor_3EF5E0 mu_func_003EF120::ReceiverList_Dtor_3EF5E0 /* merge_units */






void* String_Dtor(void* p, short f);

void operator_delete(void* p);
Self_3EF120* cInterfaceModel_dtor(Self_3EF120* self, short f);
}
struct ItE_3EF120 : It_3EF120 { ItE_3EF120(const It_3EF120& t) { cLListIterator_cInterfaceElementPtr_ctor((It_3EF120*)this, (It_3EF120*)&t); } };struct Self_3EF120 {
    char pad0[0x18]; int h18; char pad1c[0x6C - 0x1C];
    unsigned short n6C; unsigned short n6E; char pad70[0x80 - 0x70];
    VObj_3EF120** a80; Self_3EF120** a84; void* p88; char l8C[0xD0 - 0x8C];
    void* pD0; void* pD4;
};
static inline ItE_3EF120 B0_3EF120(void* l) { return ItE_3EF120(std_list_cInterfaceElementPtr_begin(l)); }
static inline ItE_3EF120 E0_3EF120(void* l) { return ItE_3EF120(std_list_cInterfaceElementPtr_end(l)); }
static inline ItE_3EF120 BeginE_3EF120(void* l) { return B0_3EF120(l); }
static inline ItE_3EF120 End_3EF120(void* l) { return E0_3EF120(l); }
static inline bool Ne_3EF120(const It_3EF120& a, const ItE_3EF120& b) { return a.n != b.n; }
static inline void FreeV_3EF120(VObj_3EF120* o, int line) { AllocGuard g; o->dtor(-1); cMemMan_Deallocate(0, o, D_004BE030, line); }
static inline void FreeS_3EF120(Self_3EF120* o, int line) { AllocGuard g; cInterfaceModel_dtor(o, -1); cMemMan_Deallocate(0, o, D_004BE030, line); }
static inline void FreeP_3EF120(void* o, int line) { AllocGuard g; cMemMan_Deallocate(0, o, D_004BE030, line); }

extern "C" Self_3EF120* cInterfaceModel_dtor(Self_3EF120* self, short f)
{
    if (self) {
        It_3EF120 it = BeginE_3EF120(self->l8C);
        while (Ne_3EF120(it, End_3EF120(self->l8C))) {
            FreeV_3EF120(it.n->val, 0x1E7);
            it.n = it.n->next;
        }
        { int i; for (i = 0; i < self->n6E; i++) FreeS_3EF120(self->a84[i], 0x1EB); }
        { int j; for (j = 0; j < self->n6C; j++) FreeV_3EF120(self->a80[j], 0x1EE); }
        if (self->h18 >= 0) cTexMan_RemoveTexture(g_TextureMgr, self->h18, 1);
        if (self->pD0) FreeP_3EF120(self->pD0, 0x1F7);
        if (self->pD4) FreeP_3EF120(self->pD4, 0x1FB);
        if (self->p88) FreeP_3EF120(self->p88, 0x1FE);
        if (self->l8C) ReceiverList_Dtor_3EF5E0(self->l8C, 0);
        if ((char*)self + 0xC) String_Dtor((char*)self + 0xC, 0);
        if (self) String_Dtor(self, 0);
        if (f > 0) operator_delete(self);
    }
    return self;
}
#undef D_004BE030 /* merge_units */
#undef g_TextureMgr /* merge_units */
#undef std_list_cInterfaceElementPtr_end /* merge_units */
#undef cLListIterator_cInterfaceElementPtr_ctor /* merge_units */
#undef std_list_cInterfaceElementPtr_begin /* merge_units */
#undef ReceiverList_Dtor_3EF5E0 /* merge_units */
static inline void merge_flush_func_003EF120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EF120 */

/* merge_units: begin func_003EF5E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(ReceiverList_Dtor_3EF5E0)
static inline void merge_flush_func_003EF5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EF5E0 */

/* merge_units: begin func_003EF660 */
#pragma push /* merge_units */
#define D_004BE030 (*(char (*)[])&D_004BE030) /* merge_units */
#pragma cplusplus on
#include "sso_string.h"
extern "C" {

typedef struct FileMan_EF660 { char pad[0x9C]; } FileMan_EF660;
typedef struct PStr_EF660 { signed char len; char text[0x80]; } PStr_EF660;
typedef struct V4_EF660 { float x, y, z, w; } V4_EF660;
typedef struct V3_EF660 { float x, y, z; } V3_EF660;
typedef struct V2_EF660 { float x, y; } V2_EF660;
typedef struct I3_EF660 { int x, y, z; } I3_EF660;
typedef struct S9_EF660 { short m[9]; } S9_EF660;
typedef struct C4_EF660 { unsigned char b[4]; } C4_EF660;
typedef struct Vec_EF660 { int a, b, c; unsigned char owned; } Vec_EF660;
typedef struct Tex_EF660 { char pad[0x48]; int flags; } Tex_EF660;
typedef struct TexMgr_EF660 { char pad[8]; Tex_EF660** tex; } TexMgr_EF660;

typedef struct Self_EF660 {
    SsoString name;
    SsoString file;
    int f18;
    char pad1C[4];
    char mtx[0x40];
    unsigned char b60, b61, b62, b63;
    unsigned short n64, n66, n68, n6A, n6C, n6E;
    V3_EF660* a70;
    V2_EF660* a74;
    C4_EF660* a78;
    S9_EF660* a7C;
    void** a80;
    struct Self_EF660** a84;
    char* a88;
    char l8C[0xC];
    struct Self_EF660* parent;
    char pad9C[4];
    float fA0, fA4, fA8, fAC;
    float fB0, fB4, fB8;
    char padBC[4];
    float fC0, fC4, fC8, fCC;
    void* pD0;
    void* pD4;
} Self_EF660;
extern char D_004BE048[];
#if 0 /* merge_units */
extern TexMgr_EF660* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(TexMgr_EF660 **)&g_TextureMgr) /* merge_units */






#if 0 /* merge_units */
extern void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003EF660 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003EF660::cMemMan_Allocate /* merge_units */



extern void cMemMan_Deallocate(int pool, void* p, char* file, int line);
extern void* memcpy(void* d, const void* s, unsigned int n);
extern void std_list_deleter_voidPtr_ctor_void(void* c);
extern void cMatrix_SetAxes(void* m, V4_EF660* a, V4_EF660* b, V4_EF660* c);
extern void cMatrix_SetTranslation(void* m, V4_EF660* t);
#if 0 /* merge_units */
extern void cFileMan_ctor_void(FileMan_EF660* f);
#endif /* merge_units */
void cFileMan_ctor_void(void*); /* merge_units */
namespace mu_func_003EF660 { extern "C" void cFileMan_ctor_void(FileMan_EF660* f); } /* merge_units */
#define cFileMan_ctor_void mu_func_003EF660::cFileMan_ctor_void /* merge_units */





#if 0 /* merge_units */
extern void cFileMan_EncodeFilename_charP_cFileManR(FileMan_EF660* f, char* name, int a);
#endif /* merge_units */
void cFileMan_EncodeFilename_charP_cFileManR(void*, char*, int); /* merge_units */
namespace mu_func_003EF660 { extern "C" void cFileMan_EncodeFilename_charP_cFileManR(FileMan_EF660* f, char* name, int a); } /* merge_units */
#define cFileMan_EncodeFilename_charP_cFileManR mu_func_003EF660::cFileMan_EncodeFilename_charP_cFileManR /* merge_units */





extern void* cFileMan_dtor(void* f, short flag);
extern int cTexMan_AddTextureFromFile_cFileManR(TexMgr_EF660* mgr, FileMan_EF660* f);
#if 0 /* merge_units */
extern void std_vector_AnimType_ctor(Vec_EF660* v);
#endif /* merge_units */
Rel* std_vector_AnimType_ctor(Rel* r); /* merge_units */
namespace mu_func_003EF660 { extern "C" void std_vector_AnimType_ctor(Vec_EF660* v); } /* merge_units */
#define std_vector_AnimType_ctor mu_func_003EF660::std_vector_AnimType_ctor /* merge_units */





#if 0 /* merge_units */
extern void std_vector_pod_AnimType_reserve(Vec_EF660* v, int n);
#endif /* merge_units */
struct BVec_3F2300; /* merge_units */
void std_vector_pod_AnimType_reserve(BVec_3F2300* v, unsigned int n); /* merge_units */
namespace mu_func_003EF660 { extern "C" void std_vector_pod_AnimType_reserve(Vec_EF660* v, int n); } /* merge_units */
#define std_vector_pod_AnimType_reserve mu_func_003EF660::std_vector_pod_AnimType_reserve /* merge_units */



#if 0 /* merge_units */
extern void* CreateAnimation(Self_EF660* self, char** cursor, Vec_EF660* types);
#endif /* merge_units */
struct Self_0BD0; /* merge_units */
void* CreateAnimation(Self_0BD0* self, char** cursor, void* names); /* merge_units */
namespace mu_func_003EF660 { extern "C" void* CreateAnimation(Self_EF660* self, char** cursor, Vec_EF660* types); } /* merge_units */
#define CreateAnimation mu_func_003EF660::CreateAnimation /* merge_units */





#if 0 /* merge_units */
extern void CreateFeature(Self_EF660* self, char** cursor);
#endif /* merge_units */
struct Self0770; /* merge_units */
int CreateFeature(Self0770* self, char** cursor); /* merge_units */
namespace mu_func_003EF660 { extern "C" void CreateFeature(Self_EF660* self, char** cursor); } /* merge_units */
#define CreateFeature mu_func_003EF660::CreateFeature /* merge_units */





#if 0 /* merge_units */
extern void PatchAnimation(Self_EF660* self, Vec_EF660* types);
#endif /* merge_units */
struct Model3C60; /* merge_units */
void PatchAnimation(Model3C60* self, RawVec* types); /* merge_units */
namespace mu_func_003EF660 { extern "C" void PatchAnimation(Self_EF660* self, Vec_EF660* types); } /* merge_units */
#define PatchAnimation mu_func_003EF660::PatchAnimation /* merge_units */




#if 0 /* merge_units */
extern void std_vector_AnimType_dtor(Vec_EF660* v, int f);
#endif /* merge_units */
void* std_vector_AnimType_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_003EF660 { extern "C" void std_vector_AnimType_dtor(Vec_EF660* v, int f); } /* merge_units */
#define std_vector_AnimType_dtor mu_func_003EF660::std_vector_AnimType_dtor /* merge_units */





Self_EF660* cInterfaceModel_ctor(Self_EF660* self, char** cursor, int arg, Self_EF660* parent);
}


static inline void Copy(PStr_EF660* buf, char* t, const char* s)
{
    char* d;
    const char* p;
    int n;
    n = 0;
    d = t;
    p = s;
    while ((*d++ = *p++) != 0) {
        if (++n >= 0x7E) {
            n++;
            d[0] = '\n';
            d[1] = 0;
            break;
        }
    }
    buf->len = n;
}

static inline void Append(char* buf, const char* s)
{
    char* d;
    const char* p;
    int n;
    n = buf[0];
    d = buf + n + 1;
    p = s;
    if (n < 0x7E) {
        while ((*d++ = *p++) != 0) {
            if (++n >= 0x7E) {
                n++;
                d[0] = '\n';
                d[1] = 0;
                break;
            }
        }
    }
    buf[0] = n;
}

static inline int Len_EF660(SsoString* s) { return SSO_IS_LONG(s) ? s->longLen : (unsigned char)s->h.s.len; }

static inline float ReadF(char** c)
{
    float* p = (float*)*c;
    *c = (char*)(p + 1);
    return *p;
}

static inline int ReadI(char** c)
{
    int v = *(int*)*c;
    *c += 4;
    return v;
}

static inline void Set4(V4_EF660* v, float x, float y, float z, float w)
{
    v->x = x;
    v->w = w;
    v->y = y;
    v->z = z;
}

typedef struct A3_EF660 { int v[3]; } A3_EF660; typedef struct FR_EF660 { A3_EF660 xyz, uv, rgb; } FR_EF660;
typedef struct Face_EF660 { unsigned short xyz[3]; unsigned short uv[3]; unsigned short rgb[3]; } Face_EF660;
static inline char* AllocB(int size, int line) { char* r; { AllocGuard g; r = (char*)cMemMan_Allocate(0, size, D_004BE030, line); } return r; }
extern "C" Self_EF660* cInterfaceModel_ctor(Self_EF660* self, char** cursor, int arg, Self_EF660* parent)
{
    char* start;
    SsoString str;
    PStr_EF660 s;
    FileMan_EF660 fm;
    V4_EF660 a, b, c, d;
    FR_EF660 fr;
    Vec_EF660 types;
    char* buf;
    char* p;
    int n;
    int size;

    start = *cursor;
    while (*(*cursor)++) {
    }
    std_basic_string_char_char_traits_char_ctor_charP(&self->name, start);
    self->file.h.word = 0;
    self->file.longLen = 0;
    self->file.longData = 0;
    self->f18 = -1;
    self->b60 = 0;
    self->b61 = 0;
    self->b62 = 0;
    self->b63 = 0;
    self->a70 = 0;
    self->a74 = 0;
    self->a78 = 0;
    self->a7C = 0;
    self->a80 = 0;
    self->a84 = 0;
    self->a88 = 0;
    std_list_deleter_voidPtr_ctor_void(self->l8C);
    self->parent = parent;
    self->fA0 = 1.0f;
    self->fA4 = 1.0f;
    self->fA8 = 1.0f;
    self->fAC = 1.0f;
    self->fB0 = 0.0f;
    self->fB4 = 0.0f;
    self->fB8 = 0.0f;
    self->fC0 = 0.0f;
    self->fC4 = 0.0f;
    self->fC8 = 1.0f;
    self->fCC = 1.0f;
    self->pD0 = 0;
    self->pD4 = 0;

    start = *cursor;
    while (*(*cursor)++) {
    }
    std_basic_string_char_char_traits_char_ctor_charP(&str, start);
    std_basic_string_char_char_traits_char_assign_basicstringR(&self->file, &str);
    String_Dtor(&str, 0);

    if (Len_EF660(&self->file) > 0) {
        Copy(&s, s.text, std_basic_string_char_char_traits_char_c_str(&self->file));
        Append((char*)&s, D_004BE048);
        cFileMan_ctor_void(&fm);
        cFileMan_EncodeFilename_charP_cFileManR(&fm, (char*)&s + 1, arg);
        self->f18 = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, &fm);
        cFileMan_dtor(&fm, -1);
    }

    *cursor = (char*)(((int)*cursor + 3) & ~3);
    { float x = ReadF(cursor); float y = ReadF(cursor); float z = ReadF(cursor); Set4(&a, x, y, z, 0.0f); }
    { float x = ReadF(cursor); float y = ReadF(cursor); float z = ReadF(cursor); Set4(&b, x, y, z, 0.0f); }
    { float x = ReadF(cursor); float y = ReadF(cursor); float z = ReadF(cursor); Set4(&c, x, y, z, 0.0f); }
    { float x = ReadF(cursor); float y = ReadF(cursor); float z = ReadF(cursor); Set4(&d, x, y, z, 1.0f); }
    cMatrix_SetAxes(self->mtx, &a, &b, &c);
    cMatrix_SetTranslation(self->mtx, &d);

    buf = AllocB(0x8000, 0x13B);
    p = buf;

    n = ReadI(cursor);
    self->n64 = n;
    for (int i = 0; i < n; i++) {
        float* f = (float*)*cursor;
        ((float*)p)[0] = f[0];
        ((float*)p)[1] = f[1];
        ((float*)p)[2] = f[2];
        *cursor += sizeof(V3_EF660);
        p += sizeof(V3_EF660);
    }
    n = *(int*)*cursor; *cursor += 4;
    self->n66 = n;
    for (int i = 0; i < n; i++) {
        float* f = (float*)*cursor;
        ((float*)p)[0] = f[0];
        ((float*)p)[1] = f[1];
        *cursor += sizeof(V2_EF660);
        p += sizeof(V2_EF660);
    }
    n = ReadI(cursor);
    self->n68 = n;
    for (int i = 0; i < n; i++) {
        float* f = (float*)*cursor;
        float x = f[0], y = f[1], z = f[2], w = f[3];
        *cursor += sizeof(V4_EF660);
        ((C4_EF660*)p)->b[0] = 255.0f * x;
        ((C4_EF660*)p)->b[1] = 255.0f * y;
        ((C4_EF660*)p)->b[2] = 255.0f * z;
        ((C4_EF660*)p)->b[3] = 255.0f * w;
        p += sizeof(C4_EF660);
    }
#if REGION_KOR
    n = *(int*)*cursor; *cursor += 4;
    self->n6A = n;
    for (int i = 0; i < n; i++) {
        FR_EF660* src = (FR_EF660*)*cursor;
        Face_EF660* o = (Face_EF660*)p;
        fr.xyz = src->xyz; fr.uv = src->uv; fr.rgb = src->rgb;
        *cursor += sizeof(FR_EF660);
        for (int j = 0; j < 3; j++) { o->xyz[j] = fr.xyz.v[j]; o->uv[j] = fr.uv.v[j]; o->rgb[j] = fr.rgb.v[j]; }
        p += sizeof(S9_EF660);
    }
#else
    n = ReadI(cursor);
    self->n6A = n;
    { int i = 0; if (i < n) do {
        FR_EF660* src = (FR_EF660*)*cursor;
        Face_EF660* o = (Face_EF660*)p;
        int* pu = fr.uv.v; int* pr = fr.rgb.v;
        fr.xyz = src->xyz; fr.uv = src->uv; fr.rgb = src->rgb;
        *cursor += sizeof(FR_EF660);
        { int j; for (j = 0; j < 3; j++) { o->xyz[j] = fr.xyz.v[j]; o->uv[j] = pu[j]; o->rgb[j] = pr[j]; } }

        p += sizeof(S9_EF660);
    } while (++i < n); }
#endif
    p = (char*)(((int)p + 3) & ~3);

    std_vector_AnimType_ctor(&types);
    types.owned = 1;
    n = *(int*)*cursor; *cursor += 4;
    self->n6C = n;
    std_vector_pod_AnimType_reserve(&types, n);
    for (int i = 0; i < n; i++) {
        *(void**)p = CreateAnimation(self, cursor, &types);
        p += 4;
    }
    n = ReadI(cursor);
    for (int i = 0; i < n; i++) {
        CreateFeature(self, cursor);
    }
    n = *(int*)*cursor; *cursor += 4;
    self->n6E = n;
    for (int i = 0; i < n; i++) {
        *(void**)p = 0;
        p += 4;
    }

    p -= (int)buf;
    if (p) {
        char* q;
        { AllocGuard g; q = (char*)cMemMan_Allocate(0, (int)p, D_004BE030, 0x1B1); }
        self->a88 = q;
        memcpy(self->a88, buf, (int)p);
        p = self->a88;
        if (self->n64) { self->a70 = (V3_EF660*)p; p += self->n64 * sizeof(V3_EF660); }
        if (self->n66) { self->a74 = (V2_EF660*)p; p += self->n66 * sizeof(V2_EF660); }
        if (self->n68) { self->a78 = (C4_EF660*)p; p += self->n68 * sizeof(C4_EF660); }
        if (self->n6A) { self->a7C = (S9_EF660*)p; p += self->n6A * sizeof(S9_EF660); }
        p = (char*)(((int)p + 3) & ~3);
        if (self->n6C) { self->a80 = (void**)p; p += self->n6C * sizeof(void*); }
        if (self->n6E) { self->a84 = (Self_EF660**)p; }
        if (self->n6C) PatchAnimation(self, &types);
    }
    { AllocGuard g; cMemMan_Deallocate(0, buf, D_004BE030, 0x1C6); }

    for (int i = 0; i < self->n6E; i++) {
        Self_EF660* o;
        { AllocGuard g; o = (Self_EF660*)cMemMan_Allocate(0, 0xE0, D_004BE030, 0x1CA); }
        if (o) o = cInterfaceModel_ctor(o, cursor, arg, self);
        self->a84[i] = o;
    }
    std_vector_AnimType_dtor(&types, -1);

    if (self->f18 >= 0 && (g_TextureMgr->tex[self->f18]->flags & 0x100)) {
        self->b63 = 1;
    } else {
        for (int i = 0; i < self->n68; i++) {
            if (self->a78[i].b[3] != 0xFF) {
                self->b63 = 1;
                break;
            }
        }
    }
    return self;
}
#undef D_004BE030 /* merge_units */
#undef g_TextureMgr /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
#undef cFileMan_EncodeFilename_charP_cFileManR /* merge_units */
#undef std_vector_AnimType_ctor /* merge_units */
#undef std_vector_pod_AnimType_reserve /* merge_units */
#undef CreateAnimation /* merge_units */
#undef CreateFeature /* merge_units */
#undef PatchAnimation /* merge_units */
#undef std_vector_AnimType_dtor /* merge_units */
static inline void merge_flush_func_003EF660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EF660 */

/* merge_units: begin std_vector_AnimType_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor_deep.h"

extern "C" { char D_004BE190[] = "allocator.hh"; }
DEFINE_OWNED_BUFFER8_DTOR_DEEP(std_vector_AnimType_dtor, D_004BE190)
static inline void merge_flush_std_vector_AnimType_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_AnimType_dtor */

/* merge_units: begin std_vector_AnimType_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_AnimType_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_AnimType_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_AnimType_ctor */

/* merge_units: begin func_003F05A0 */
#pragma push /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */
typedef struct FileMan05A0 { char pad[0x9C]; } FileMan05A0;
typedef struct PStr05A0 { signed char len; char text[0x80]; } PStr05A0;
typedef struct Obj05A0 {
    char pad0[0xC];
    SsoString file;
    int f18;
    char pad1C[0x6E - 0x1C];
    unsigned short count;
    char pad70[0x84 - 0x70];
    struct Obj05A0** kids;
} Obj05A0;
#if 0 /* merge_units */
extern void cFileMan_ctor_void(FileMan05A0* f);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cFileMan_EncodeFilename_charP_cFileManR(FileMan05A0* f, char* name, int a);
#endif /* merge_units */





#if 0 /* merge_units */
extern int cTexMan_AddTextureFromFile_cFileManR(int mgr, FileMan05A0* f);
#endif /* merge_units */






static inline void Copy_003F05A0(PStr05A0* buf, char* t, const char* s)
{
    char* d;
    const char* p;
    int n;
    n = 0;
    d = t;
    p = s;
    while ((*d++ = *p++) != 0) {
        if (++n >= 0x7E) {
            n++;
            d[0] = '\n';
            d[1] = 0;
            break;
        }
    }
    buf->len = n;
}

static inline int Len05A0(SsoString* s) { return SSO_IS_LONG(s) ? s->longLen : (unsigned char)s->h.s.len; }

void cInterfaceModel_Refresh(Obj05A0* o, int arg1)
{ extern void cFileMan_ctor_void(FileMan05A0* f); extern void cFileMan_EncodeFilename_charP_cFileManR(FileMan05A0* f, char* name, int a); extern int cTexMan_AddTextureFromFile_cFileManR(int mgr, FileMan05A0* f); /* merge_units */
    PStr05A0 s;
    FileMan05A0 fm;
    int i;

    if (Len05A0(&o->file) > 0) {
        Copy_003F05A0(&s, s.text, std_basic_string_char_char_traits_char_c_str(&o->file));
        Append((char*)&s, D_004BE048);
        cFileMan_ctor_void(&fm);
        cFileMan_EncodeFilename_charP_cFileManR(&fm, (char*)&s + 1, arg1);
        o->f18 = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, &fm);
        cFileMan_dtor(&fm, -1);
    }
    for (i = 0; i < o->count; i++) {
        cInterfaceModel_Refresh(o->kids[i], arg1);
    }
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_003F05A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F05A0 */

/* merge_units: begin func_003F0770 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003F0770 { extern "C" int cMemMan_Allocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_003F0770::cMemMan_Allocate /* merge_units */
#define D_004BE030 (*(char (*)[])&D_004BE030) /* merge_units */
#pragma cplusplus on

/* CreateFeature: interface-model chunk reader for the two direction tags - a line (two points read
 * from the stream, second point zeroed when the segment is degenerate) or a single point. */

typedef struct PStr0770 { signed char len; char text[0x80]; } PStr0770;
struct V4 {
    float x, y, z, w;
    V4() {}
    /* quadword copies; the unused xx reproduces retail's duplicated destination address */
    V4(const V4& o) { void* xx = this; __int128 q; V4* pd = this; const V4* ps = &o; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4& operator=(const V4& o) { void* xx = this; V4* pd = this; const V4* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
typedef struct Self0770 { char pad[0xD0]; V4* line; V4* point; } Self0770;

extern "C" {
extern char D_004BE050[];
extern char D_004BE058[];
extern int D_0055C0B8;
extern int strcmp(const char* a, const char* b);
int CreateFeature(Self0770* self, char** cursor);
}

static inline void Copy_003F0770(PStr0770* buf, char* t, const char* s)
{
    const char* p;
    int n;
    char* d;
    n = 0;
    d = t;
    p = s;
    if (n < 0x7E) {
        while ((*d++ = *p++) != 0) {
            if (++n >= 0x7E) {
                n++;
                *d++ = '\n';
                *d = 0;
                break;
            }
        }
    }
    buf->len = n;
}

static inline float ReadF_003F0770(char** c) { float f = *(float*)*c; *c += 4; return f; }
static inline int ReadI_003F0770(char** c) { return *(*(int**)c)++; }
/* point stored with y and z swapped (file is z-up) */
static inline void SetPt(V4* p, float x, float y, float z) { if (p) { p->x = x; p->y = z; p->z = y; p->w = 1.0f; } }

static inline void SubV(V4* r, V4* a, V4* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1)\n\tlqc2 $vf2, 0x0(%2)\n\tvsub.xyzw $vf1, $vf1, $vf2\n\tsqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline V4 Sub(V4* a, V4* b)
{
    V4 r;
    SubV(&r, a, b);
    return r;
}
/* squared length (VU0 macro mode); by-value parameter like retail */
static inline float LenSq(V4 v)
{
    V4* p = &v;
    int rv;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(p)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni rv, vf4
        mtc1 rv, ret
    }
    return ret;
}

extern "C" int CreateFeature(Self0770* self, char** cursor)
{
    PStr0770 s;
    char* start = *cursor;
    while (*(*cursor)++) ;
    Copy_003F0770(&s, s.text, start);
    *cursor = (char*)(((int)*cursor + 3) & ~3);
    if (strcmp(s.text, D_004BE050) == 0) {
        V4* a;
        V4* v;
        int n;
        { AllocGuard g; a = (V4*)cMemMan_Allocate(0, 0x20, D_004BE030, 0xC4); }
        self->line = a;
        v = self->line;
        if (D_0055C0B8 > 1) n = ReadI_003F0770(cursor);
        else n = 1;
        {
            float x = ReadF_003F0770(cursor);
            float y = ReadF_003F0770(cursor);
            float z = ReadF_003F0770(cursor);
            SetPt(v, x, y, z);
        }
        if (n > 1) {
            int i;
            {
                V4* q = (V4*)((char*)v + 16);
                float x = ReadF_003F0770(cursor);
                float y = ReadF_003F0770(cursor);
                float z = ReadF_003F0770(cursor);
                SetPt(q, x, y, z);
            }
            if (0.0f == LenSq(Sub(&v[1], &v[0]))) v[1] = V4(0.0f, 0.0f, 0.0f, 0.0f);
            for (i = 2; i < n; i++) {
                *cursor += 4;
                *cursor += 4;
                *cursor += 4;
            }
        } else {
            v[1] = V4(0.0f, 0.0f, 0.0f, 0.0f);
        }
    } else if (strcmp(s.text, D_004BE058) == 0) {
        V4* v;
        float x = ReadF_003F0770(cursor);
        float y = ReadF_003F0770(cursor);
        float z = ReadF_003F0770(cursor);
        { AllocGuard g; v = (V4*)cMemMan_Allocate(0, 0x10, D_004BE030, 0xE6); }
        SetPt(v, x, y, z);
        self->point = v;
    } else {
        return 0;
    }
    return 1;
}
#undef cMemMan_Allocate /* merge_units */
#undef D_004BE030 /* merge_units */
static inline void merge_flush_func_003F0770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F0770 */

/* merge_units: begin func_003F0BD0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003F0BD0 { extern "C" int cMemMan_Allocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_003F0BD0::cMemMan_Allocate /* merge_units */
#define D_004BE030 (*(char (*)[])&D_004BE030) /* merge_units */
#pragma cplusplus on
extern "C" {
typedef struct PStr_0BD0 { signed char len; char text[0x80]; } PStr_0BD0;
typedef struct Vec_0BD0 { int unk0; int count; void* data; char unk0C; } Vec_0BD0;
typedef struct Ent_0BD0 { char pad[0xC]; } Ent_0BD0;
typedef struct V2_0BD0 { float x, y; } V2_0BD0;
typedef struct V4_0BD0 { float f[4]; } V4_0BD0;
typedef struct Self_0BD0 { char pad[0x70]; Ent_0BD0* p70; } Self_0BD0;
typedef struct ObjA_0BD0 { void* vtable; char pad4[0x14]; Vec_0BD0 vec; } ObjA_0BD0;
typedef struct ObjB_0BD0 { void* vtable; char pad4[0x14]; int f18; void* f1C; Vec_0BD0 vec; } ObjB_0BD0;
extern char D_004BE1A0[];
extern char D_004E0820[];
extern char D_004E07E0[];
extern char D_004E07C0[];
extern char D_004BE060[];
extern char D_004BE068[];
extern char D_004BE070[];
extern char D_004BE078[];
extern char D_004BE080[];
extern char D_004BE088[];
extern char D_004BE090[];
extern char D_004BE098[];
extern char D_004BE0A0[];
extern char D_004BE0A8[];
extern char D_00493998[];
extern char D_004939A0[];
extern char D_004939A8[];
extern char D_004939B0[];
extern char D_004939B8[];
extern char D_004939C0[];
extern char D_004939C8[];
extern char D_004939D0[];
extern char D_004939D8[];
extern char D_004939E0[];
extern void* opNew_uint_int_charP_int(int size, int pool, char* file, int line);
#if 0 /* merge_units */
extern void std_vector_AnimType_push_back(void* v, char* value);
#endif /* merge_units */
int std_vector_AnimType_push_back(RawVec* v, int value); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void std_vector_AnimType_push_back(void* v, char* value); } /* merge_units */
#define std_vector_AnimType_push_back mu_func_003F0BD0::std_vector_AnimType_push_back /* merge_units */




#if 0 /* merge_units */
extern void* cAnimator_ctor(void* self);
#endif /* merge_units */
IfModelItem* cAnimator_ctor(IfModelItem* self); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void* cAnimator_ctor(void* self); } /* merge_units */
#define cAnimator_ctor mu_func_003F0BD0::cAnimator_ctor /* merge_units */




#if 0 /* merge_units */
extern void cArray_cAnimatorPtr_ctor(Vec_0BD0* v);
#endif /* merge_units */
OwnedVec* cArray_cAnimatorPtr_ctor(OwnedVec* v); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cAnimatorPtr_ctor(Vec_0BD0* v); } /* merge_units */
#define cArray_cAnimatorPtr_ctor mu_func_003F0BD0::cArray_cAnimatorPtr_ctor /* merge_units */




#if 0 /* merge_units */
extern void cStreamingBuffer_opShr(char** cursor, int* out);
#endif /* merge_units */
int** cStreamingBuffer_opShr(int** cursor, int* out); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cStreamingBuffer_opShr(char** cursor, int* out); } /* merge_units */
#define cStreamingBuffer_opShr mu_func_003F0BD0::cStreamingBuffer_opShr /* merge_units */




#if 0 /* merge_units */
extern void cArray_cAnimatorPtr_ReserveActual(Vec_0BD0* v, int n);
#endif /* merge_units */
int cArray_cAnimatorPtr_ReserveActual(int a0, int a1); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cAnimatorPtr_ReserveActual(Vec_0BD0* v, int n); } /* merge_units */
#define cArray_cAnimatorPtr_ReserveActual mu_func_003F0BD0::cArray_cAnimatorPtr_ReserveActual /* merge_units */




#if 0 /* merge_units */
extern void* cKeyframeAnimation_cXyz_ctor(void* self, Ent_0BD0* e, char** cursor);
#endif /* merge_units */
struct IfModelList; /* merge_units */
IfModelList* cKeyframeAnimation_cXyz_ctor(IfModelList* self, int a, float** cursor); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void* cKeyframeAnimation_cXyz_ctor(void* self, Ent_0BD0* e, char** cursor); } /* merge_units */
#define cKeyframeAnimation_cXyz_ctor mu_func_003F0BD0::cKeyframeAnimation_cXyz_ctor /* merge_units */




#if 0 /* merge_units */
extern void cArray_cAnimatorPtr_PushBackActual(Vec_0BD0* v, void** p);
#endif /* merge_units */
int cArray_cAnimatorPtr_PushBackActual(PtrVec* v, int value); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cAnimatorPtr_PushBackActual(Vec_0BD0* v, void** p); } /* merge_units */
#define cArray_cAnimatorPtr_PushBackActual mu_func_003F0BD0::cArray_cAnimatorPtr_PushBackActual /* merge_units */




#if 0 /* merge_units */
extern void cArray_cKeyframe_tRGB_ctor(Vec_0BD0* v);
#endif /* merge_units */
OwnedVec* cArray_cKeyframe_tRGB_ctor(OwnedVec* v); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cKeyframe_tRGB_ctor(Vec_0BD0* v); } /* merge_units */
#define cArray_cKeyframe_tRGB_ctor mu_func_003F0BD0::cArray_cKeyframe_tRGB_ctor /* merge_units */




#if 0 /* merge_units */
extern void cArray_cKeyframe_tRGB_ReserveActual(Vec_0BD0* v, int n);
#endif /* merge_units */
int cArray_cKeyframe_tRGB_ReserveActual(int a0, int a1); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cKeyframe_tRGB_ReserveActual(Vec_0BD0* v, int n); } /* merge_units */
#define cArray_cKeyframe_tRGB_ReserveActual mu_func_003F0BD0::cArray_cKeyframe_tRGB_ReserveActual /* merge_units */




#if 0 /* merge_units */
extern V4_0BD0* cKeyframe_tRGB_ctor(V4_0BD0* out, char** cursor);
#endif /* merge_units */
FloatVec3* cKeyframe_tRGB_ctor(FloatVec3* dst, float** cursor); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" V4_0BD0* cKeyframe_tRGB_ctor(V4_0BD0* out, char** cursor); } /* merge_units */
#define cKeyframe_tRGB_ctor mu_func_003F0BD0::cKeyframe_tRGB_ctor /* merge_units */


#if 0 /* merge_units */
extern void cArray_cKeyframe_tRGB_PushBackActual(Vec_0BD0* v, V4_0BD0* p);
#endif /* merge_units */
int cArray_cKeyframe_tRGB_PushBackActual(RawVec* v, int value); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cKeyframe_tRGB_PushBackActual(Vec_0BD0* v, V4_0BD0* p); } /* merge_units */
#define cArray_cKeyframe_tRGB_PushBackActual mu_func_003F0BD0::cArray_cKeyframe_tRGB_PushBackActual /* merge_units */




#if 0 /* merge_units */
extern void cArray_cKeyframe_float_ctor(Vec_0BD0* v);
#endif /* merge_units */
OwnedVec* cArray_cKeyframe_float_ctor(OwnedVec* v); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cKeyframe_float_ctor(Vec_0BD0* v); } /* merge_units */
#define cArray_cKeyframe_float_ctor mu_func_003F0BD0::cArray_cKeyframe_float_ctor /* merge_units */




#if 0 /* merge_units */
extern void cArray_cKeyframe_float_ReserveActual(Vec_0BD0* v, int n);
#endif /* merge_units */
int cArray_cKeyframe_float_ReserveActual(int a0, int a1); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cKeyframe_float_ReserveActual(Vec_0BD0* v, int n); } /* merge_units */
#define cArray_cKeyframe_float_ReserveActual mu_func_003F0BD0::cArray_cKeyframe_float_ReserveActual /* merge_units */




#if 0 /* merge_units */
extern V2_0BD0* cKeyframe_float_ctor(V2_0BD0* out, char** cursor);
#endif /* merge_units */
Vec2f* cKeyframe_float_ctor(Vec2f* dst, float** cursor); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" V2_0BD0* cKeyframe_float_ctor(V2_0BD0* out, char** cursor); } /* merge_units */
#define cKeyframe_float_ctor mu_func_003F0BD0::cKeyframe_float_ctor /* merge_units */



#if 0 /* merge_units */
extern void cArray_cKeyframe_float_PushBackActual(Vec_0BD0* v, V2_0BD0* p);
#endif /* merge_units */
int cArray_cKeyframe_float_PushBackActual(RawVec* v, int value); /* merge_units */
namespace mu_func_003F0BD0 { extern "C" void cArray_cKeyframe_float_PushBackActual(Vec_0BD0* v, V2_0BD0* p); } /* merge_units */
#define cArray_cKeyframe_float_PushBackActual mu_func_003F0BD0::cArray_cKeyframe_float_PushBackActual /* merge_units */




}

static inline void Copy_003F0BD0(PStr_0BD0* buf, char* t, const char* s)
{
    char* d;
    const char* p;
    int n;
    n = 0;
    d = t;
    p = s;
    while ((*d++ = *p++) != 0) {
        if (++n >= 0x7E) {
            n++;
            d[0] = '\n';
            d[1] = 0;
            break;
        }
    }
    buf->len = n;
}

static inline ObjA_0BD0* ObjA_Ctor(ObjA_0BD0* o, Ent_0BD0* e, char** cursor)
{
    int n;
    int i;
    cAnimator_ctor(o);
    o->vtable = D_004E0820;
    cArray_cAnimatorPtr_ctor(&o->vec);
    cStreamingBuffer_opShr(cursor, &n);
    cArray_cAnimatorPtr_ReserveActual(&o->vec, n);
    for (i = 0; i < n; i++) {
        void* c;
        void* m = opNew_uint_int_charP_int(0x30, 0, D_004BE1A0, 0x90);
        c = m ? cKeyframeAnimation_cXyz_ctor(m, e++, cursor) : m;
        cArray_cAnimatorPtr_PushBackActual(&o->vec, &c);
    }
    return o;
}

static inline ObjB_0BD0* ObjB_Ctor(ObjB_0BD0* o, void* a, char** cursor)
{
    int n;
    int i;
    cAnimator_ctor(o);
    o->vtable = D_004E07E0;
    o->f18 = 0;
    o->f1C = a;
    cArray_cKeyframe_tRGB_ctor(&o->vec);
    cStreamingBuffer_opShr(cursor, &n);
    cArray_cKeyframe_tRGB_ReserveActual(&o->vec, n);
    for (i = 0; i < n; i++) {
        V4_0BD0 t;
        cArray_cKeyframe_tRGB_PushBackActual(&o->vec, cKeyframe_tRGB_ctor(&t, cursor));
    }
    return o;
}

static inline ObjB_0BD0* ObjC_Ctor(ObjB_0BD0* o, void* a, char** cursor)
{
    int n;
    int i;
    cAnimator_ctor(o);
    o->vtable = D_004E07C0;
    o->f18 = 0;
    o->f1C = a;
    cArray_cKeyframe_float_ctor(&o->vec);
    cStreamingBuffer_opShr(cursor, &n);
    cArray_cKeyframe_float_ReserveActual(&o->vec, n);
    for (i = 0; i < n; i++) {
        V2_0BD0 t;
        cArray_cKeyframe_float_PushBackActual(&o->vec, cKeyframe_float_ctor(&t, cursor));
    }
    return o;
}

#define CASEC(str, code, line, off) \
    if (strcmp(s.text, str) == 0) { \
        ObjB_0BD0* o; \
        std_vector_AnimType_push_back(names, code); \
        { AllocGuard g; o = (ObjB_0BD0*)cMemMan_Allocate(0, 0x30, D_004BE030, line); } \
        if (o) o = ObjC_Ctor(o, (char*)self + off, cursor); \
        return o; \
    }

extern "C" void* CreateAnimation(Self_0BD0* self, char** cursor, void* names)
{
    PStr_0BD0 s;
    char* start = *cursor;
    while (*(*cursor)++) ;
    Copy_003F0BD0(&s, s.text, start);
    *cursor = (char*)(((int)*cursor + 3) & ~3);
    if (strcmp(s.text, D_004BE060) == 0) {
        ObjA_0BD0* o;
        std_vector_AnimType_push_back(names, D_00493998);
        { AllocGuard g; o = (ObjA_0BD0*)cMemMan_Allocate(0, 0x28, D_004BE030, 0x84); }
        if (o) o = ObjA_Ctor(o, self->p70, cursor);
        return o;
    }
    if (strcmp(s.text, D_004BE068) == 0) {
        ObjB_0BD0* o;
        std_vector_AnimType_push_back(names, D_004939A0);
        { AllocGuard g; o = (ObjB_0BD0*)cMemMan_Allocate(0, 0x30, D_004BE030, 0x89); }
        if (o) o = ObjB_Ctor(o, (char*)self + 0xA0, cursor);
        return o;
    }
    CASEC(D_004BE070, D_004939A8, 0x8E, 0xAC)
    CASEC(D_004BE078, D_004939B0, 0x93, 0xB0)
    CASEC(D_004BE080, D_004939B8, 0x98, 0xB4)
    CASEC(D_004BE088, D_004939C0, 0x9D, 0xB8)
    CASEC(D_004BE090, D_004939C8, 0xA2, 0xC0)
    CASEC(D_004BE098, D_004939D0, 0xA7, 0xC4)
    CASEC(D_004BE0A0, D_004939D8, 0xAC, 0xC8)
    CASEC(D_004BE0A8, D_004939E0, 0xB1, 0xCC)
    return 0;
}
#undef cMemMan_Allocate /* merge_units */
#undef D_004BE030 /* merge_units */
#undef std_vector_AnimType_push_back /* merge_units */
#undef cAnimator_ctor /* merge_units */
#undef cArray_cAnimatorPtr_ctor /* merge_units */
#undef cStreamingBuffer_opShr /* merge_units */
#undef cArray_cAnimatorPtr_ReserveActual /* merge_units */
#undef cKeyframeAnimation_cXyz_ctor /* merge_units */
#undef cArray_cAnimatorPtr_PushBackActual /* merge_units */
#undef cArray_cKeyframe_tRGB_ctor /* merge_units */
#undef cArray_cKeyframe_tRGB_ReserveActual /* merge_units */
#undef cKeyframe_tRGB_ctor /* merge_units */
#undef cArray_cKeyframe_tRGB_PushBackActual /* merge_units */
#undef cArray_cKeyframe_float_ctor /* merge_units */
#undef cArray_cKeyframe_float_ReserveActual /* merge_units */
#undef cKeyframe_float_ctor /* merge_units */
#undef cArray_cKeyframe_float_PushBackActual /* merge_units */
static inline void merge_flush_func_003F0BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F0BD0 */

/* merge_units: begin func_003F1860 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern OwnedVec* std_vector_imp_cKeyframe_float_ctor(OwnedVec* v);
#if 0 /* merge_units */
extern int std_vector_imp_cKeyframe_float_insert(RawVec* v, char* pos, int n, int value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct std_vector_imp_cKeyframe_float_insert_V; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E_003F24A0; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cKeyframe_float_insert(struct std_vector_imp_cKeyframe_float_insert_V* v, struct E_003F24A0* pos, unsigned int n, const struct E_003F24A0* value); /* merge_units */



#if 0 /* merge_units */
extern int std_vector_cKeyframe_float_reserve(int a0, int a1);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Vec_3F29B0; /* merge_units */
#pragma pop /* merge_units */
int std_vector_cKeyframe_float_reserve(struct Vec_3F29B0* v0, unsigned int n0); /* merge_units */




/* push_back on a vector of 8-byte elements. */
int cArray_cKeyframe_float_PushBackActual(RawVec* v, int value) { extern int std_vector_imp_cKeyframe_float_insert(RawVec* v, char* pos, int n, int value); /* merge_units */
    return std_vector_imp_cKeyframe_float_insert(v, v->data + (v->count << 3), 1, value);
}

int cArray_cKeyframe_float_ReserveActual(int a0, int a1) { extern int std_vector_cKeyframe_float_reserve(int a0, int a1); /* merge_units */
    return std_vector_cKeyframe_float_reserve(a0, a1);
}

OwnedVec* cArray_cKeyframe_float_ctor(OwnedVec* v) {
    std_vector_imp_cKeyframe_float_ctor(v);
    v->unk0C = 1;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F1860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1860 */

/* merge_units: begin func_003F18C0 */
#pragma push /* merge_units */
extern OwnedVec* std_vector_imp_cKeyframe_tRGB_ctor(OwnedVec* v);
#if 0 /* merge_units */
extern int std_vector_imp_cKeyframe_tRGB_insert(RawVec* v, char* pos, int n, int value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct std_vector_imp_cKeyframe_tRGB_insert_V; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E_003F3370; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cKeyframe_tRGB_insert(struct std_vector_imp_cKeyframe_tRGB_insert_V* v, struct E_003F3370* pos, unsigned int n, const struct E_003F3370* value); /* merge_units */



#if 0 /* merge_units */
extern int std_vector_cKeyframe_tRGB_reserve(int a0, int a1);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Vec_3F3900; /* merge_units */
#pragma pop /* merge_units */
int std_vector_cKeyframe_tRGB_reserve(struct Vec_3F3900* v0, unsigned int n0); /* merge_units */



/* Clears the three vector words. */
OwnedVec* std_vector_imp_cKeyframe_float_ctor(OwnedVec* v) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    return v;
}

/* push_back on a vector of 16-byte elements. */
int cArray_cKeyframe_tRGB_PushBackActual(RawVec* v, int value) { extern int std_vector_imp_cKeyframe_tRGB_insert(RawVec* v, char* pos, int n, int value); /* merge_units */
    return std_vector_imp_cKeyframe_tRGB_insert(v, v->data + (v->count << 4), 1, value);
}

int cArray_cKeyframe_tRGB_ReserveActual(int a0, int a1) { extern int std_vector_cKeyframe_tRGB_reserve(int a0, int a1); /* merge_units */
    return std_vector_cKeyframe_tRGB_reserve(a0, a1);
}

OwnedVec* cArray_cKeyframe_tRGB_ctor(OwnedVec* v) {
    std_vector_imp_cKeyframe_tRGB_ctor(v);
    v->unk0C = 1;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F18C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F18C0 */

/* merge_units: begin func_003F1940 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* Clears the three vector words. */
OwnedVec* std_vector_imp_cKeyframe_tRGB_ctor(OwnedVec* v) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    return v;
}

/* push_back: inserts one value at the end. */
int cArray_cAnimatorPtr_PushBackActual(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F1940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1940 */

/* merge_units: begin func_003F1980 */
#pragma push /* merge_units */
typedef struct EVec { int unk0; int count; FloatVec3* data; char unk0C; } EVec;
typedef struct IfModelList {
    IfModelItem base;
    int unk18;
    int unk1C;
    EVec vec;
} IfModelList;
extern char cAnimator_vtable[];
extern char cKeyframeAnimation_cInterfaceModel_cXyz_vtable[];
#if 0 /* merge_units */
extern EVec* std_vector_cKeyframe_cXyz_ctor(EVec* v);
#endif /* merge_units */
OwnedVec * std_vector_cKeyframe_cXyz_ctor(); /* merge_units */
#define std_vector_cKeyframe_cXyz_ctor(...) ((EVec *)std_vector_cKeyframe_cXyz_ctor(__VA_ARGS__)) /* merge_units */





#if 0 /* merge_units */
extern void std_vector_cKeyframe_cXyz_reserve(EVec* v, int n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Vec_3F3150; /* merge_units */
#pragma pop /* merge_units */
void std_vector_cKeyframe_cXyz_reserve(struct Vec_3F3150* v0, unsigned int n0); /* merge_units */



extern FloatVec3* cKeyframe_cXyz_ctor(FloatVec3* dst, float** cursor);
#if 0 /* merge_units */
extern int std_vector_imp_cKeyframe_cXyz_insert(EVec* v, FloatVec3* pos, int n, FloatVec3* val);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct std_vector_imp_cKeyframe_cXyz_insert_V; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E_003F2BC0; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cKeyframe_cXyz_insert(struct std_vector_imp_cKeyframe_cXyz_insert_V* v, struct E_003F2BC0* pos, unsigned int n, const struct E_003F2BC0* value); /* merge_units */



IfModelList* cKeyframeAnimation_cXyz_ctor(IfModelList* self, int a, float** cursor)
{ extern void std_vector_cKeyframe_cXyz_reserve(EVec* v, int n); extern int std_vector_imp_cKeyframe_cXyz_insert(EVec* v, FloatVec3* pos, int n, FloatVec3* val); /* merge_units */
    EVec* v;
    int n;
    int i;
    self->base.vtable = cAnimator_vtable;
    self->base.unk04 = 0;
    self->base.unk08 = -1.0f;
    self->base.unk0C = -1.0f;
    self->base.unk10 = 0;
    self->base.unk14 = 0;
    self->base.vtable = cKeyframeAnimation_cInterfaceModel_cXyz_vtable;
    self->unk18 = 0;
    self->unk1C = a;
    v = &self->vec;
    std_vector_cKeyframe_cXyz_ctor(v);
    v->unk0C = 1;
    n = *(int*)*cursor;
    *cursor = *cursor + 1;
    std_vector_cKeyframe_cXyz_reserve(v, n);
    for (i = 0; i < n; i++) {
        FloatVec3 tmp;
        cKeyframe_cXyz_ctor(&tmp, cursor);
        std_vector_imp_cKeyframe_cXyz_insert(&self->vec, self->vec.data + self->vec.count, 1, &tmp);
    }
    return self;
}
#undef std_vector_cKeyframe_cXyz_ctor /* merge_units */
static inline void merge_flush_func_003F1980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1980 */

/* merge_units: begin func_003F1A80 */
#pragma push /* merge_units */
extern int std_vector_pod_int_reserve(int a0, int a1);
extern OwnedVec* std_vector_imp_cAnimatorPtr_1_ctor(OwnedVec* v);

/* Clears the three vector words. */
OwnedVec* std_vector_cKeyframe_cXyz_ctor(OwnedVec* v) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    return v;
}

int cArray_cAnimatorPtr_ReserveActual(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

/* Reads one word from a stream cursor. */
int** cStreamingBuffer_opShr(int** cursor, int* out) {
    *out = **cursor;
    *cursor = *cursor + 1;
    return cursor;
}

OwnedVec* cArray_cAnimatorPtr_ctor(OwnedVec* v) {
    std_vector_imp_cAnimatorPtr_1_ctor(v);
    v->unk0C = 1;
    return v;
}
static inline void merge_flush_func_003F1A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1A80 */

/* merge_units: begin func_003F1B00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cAnimatorPtr_dtor)
static inline void merge_flush_func_003F1B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1B00 */

/* merge_units: begin func_003F1BF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_vector_pod_AnimType_insert(RawVec* v, char* pos, int n, int value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct BVVec; /* merge_units */
#pragma pop /* merge_units */
void std_vector_pod_AnimType_insert(struct BVVec* v, char* pos, unsigned int n, const char* value); /* merge_units */




/* Clears the three vector words. */
OwnedVec* std_vector_imp_cAnimatorPtr_1_ctor(OwnedVec* v) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    return v;
}

/* IfModelItem constructor. */
IfModelItem* cAnimator_ctor(IfModelItem* self) {
    self->vtable = cAnimator_vtable;
    self->unk04 = 0;
    self->unk08 = -1.0f;
    self->unk0C = -1.0f;
    self->unk10 = 0;
    self->unk14 = 0;
    return self;
}

/* push_back on a vector of bytes. */
int std_vector_AnimType_push_back(RawVec* v, int value) { extern int std_vector_pod_AnimType_insert(RawVec* v, char* pos, int n, int value); /* merge_units */
    return std_vector_pod_AnimType_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_003F1BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1BF0 */

/* merge_units: begin func_003F1C60 */
#pragma push /* merge_units */
extern void cKeyframeAnimation_cXyz_UpdateOutputLocation(char* self, int value);
extern int* cArray_cAnimatorPtr_opIndex(PtrVec* v, int i);
extern int cArray_cAnimatorPtr_Size(PtrVec* v);

typedef struct Elem3C60 {
    char pad[0x18];
    PtrVec items;
} Elem3C60;
typedef struct V12_3C60 { float x, y, z; } V12_3C60;
typedef struct Item3C60 { char pad[0x1C]; char* link; } Item3C60;

typedef struct Model3C60 {
    char pad0[0x70];
    V12_3C60* dst;
    char pad74[0x0C];
    void** elems;
    char pad84[0x1C];
    char fA0[0x0C];
    char fAC[4];
    char fB0[4];
    char fB4[4];
    char fB8[8];
    char fC0[4];
    char fC4[4];
    char fC8[4];
    char fCC[4];
} Model3C60;

void PatchAnimation(Model3C60* self, RawVec* types)
{
    void** p = self->elems;
    int i;
    for (i = 0; i < types->count; i++, p++) {
        switch ((unsigned char)types->data[i]) {
        case 0: {
            Elem3C60* e = (Elem3C60*)*p;
            V12_3C60* d = self->dst;
            int n = cArray_cAnimatorPtr_Size(&e->items);
            int j;
            for (j = 0; j < n; j++) {
                cKeyframeAnimation_cXyz_UpdateOutputLocation((char*)*cArray_cAnimatorPtr_opIndex(&e->items, j), (int)d++);
            }
            break;
        }
        case 1: ((Item3C60*)*p)->link = self->fA0; break;
        case 2: ((Item3C60*)*p)->link = self->fAC; break;
        case 3: ((Item3C60*)*p)->link = self->fB0; break;
        case 4: ((Item3C60*)*p)->link = self->fB4; break;
        case 5: ((Item3C60*)*p)->link = self->fB8; break;
        case 6: ((Item3C60*)*p)->link = self->fC0; break;
        case 7: ((Item3C60*)*p)->link = self->fC4; break;
        case 8: ((Item3C60*)*p)->link = self->fC8; break;
        case 9: ((Item3C60*)*p)->link = self->fCC; break;
        }
    }
}
static inline void merge_flush_func_003F1C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1C60 */

/* merge_units: begin cKeyframeAnimation_cXyz_UpdateOutputLocation */
#pragma push /* merge_units */
/* Setter for field +0x1C. */
void cKeyframeAnimation_cXyz_UpdateOutputLocation(char* self, int value) {
    *(int*)(self + 0x1C) = value;
}

int* cArray_cAnimatorPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

/* Getter for field +0x04 (vector count). */
int cArray_cAnimatorPtr_Size(PtrVec* v) {
    return v->count;
}
static inline void merge_flush_cKeyframeAnimation_cXyz_UpdateOutputLocation(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cKeyframeAnimation_cXyz_UpdateOutputLocation */

/* merge_units: begin func_003F1E40 */
#pragma push /* merge_units */
#include "vtable_nested_member_dtor.h"

DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_cXyz_dtor, cKeyframeAnimation_cInterfaceModel_cXyz_vtable, cAnimator_vtable, std_vector_deleter_cKeyframe_cXyz_dtor)
static inline void merge_flush_func_003F1E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1E40 */

/* merge_units: begin func_003F1ED0 */
#pragma push /* merge_units */
DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_float_dtor, D_004E07C0, cAnimator_vtable, std_vector_deleter_cKeyframe_float_dtor)
static inline void merge_flush_func_003F1ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1ED0 */

/* merge_units: begin func_003F1F60 */
#pragma push /* merge_units */
DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_tRGB_dtor, D_004E07E0, cAnimator_vtable, std_vector_deleter_cKeyframe_tRGB_dtor)
static inline void merge_flush_func_003F1F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1F60 */

/* merge_units: begin func_003F1FF0 */
#pragma push /* merge_units */
/* Reads two floats from a stream cursor. */
Vec2f* cKeyframe_float_ctor(Vec2f* dst, float** cursor) {
    dst->x = *(*cursor)++;
    dst->y = *(*cursor)++;
    return dst;
}
static inline void merge_flush_func_003F1FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1FF0 */

/* merge_units: begin func_003F2020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "bytevec_insert.h"

extern "C" { char D_004BE0E0[] = "vector::insert length error\n"; }
DEFINE_BYTEVEC_INSERT(std_vector_pod_AnimType_insert, 0x6000000, 0x3000000, D_004BE0E0, D_004BE180, 0x5C, D_004BE190, 0x64, Libc_Memmove)
static inline void merge_flush_func_003F2020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2020 */

/* merge_units: begin func_003F2300 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_insert_fill_cse.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
void *memcpy();
#endif /* merge_units */





#pragma cplusplus on
#pragma inline_depth(10)

struct BVec_3F2300 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
char D_004BE100[] = "vector::reserve length error\n";
extern char D_004BE180[];
extern char D_004BE190[];
}
static inline void Free_3F2300(char* p) { if (p) TStr_Free(p, D_004BE190, 0x64); }
extern "C" void std_vector_pod_AnimType_reserve(BVec_3F2300* v, unsigned int n)
{
    if (v->cap < n) {
        if (n > 0x6000000) {
            Libc_Fprintf(_impure_ptr->stream, D_004BE100);
            Libc_Abort();
        }
        char* old = v->data;
        char** pdata = &v->data;
        *pdata = TStr_Alloc(n, D_004BE180, 0x5C);
        if (old) {
            memcpy(v->data, old, *(volatile unsigned int*)&v->count);
            Free_3F2300(old);
        }
        v->cap = n;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F2300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2300 */

/* merge_units: begin std_vector_imp_cKeyframe_float_insert */
#pragma push /* merge_units */
#pragma cplusplus on
#define VIFC_ASSIGN(d, s) ((d)->x = (s)->x, (d)->y = (s)->y)
#define VIFC_COPY(d, s) ((d)->x = (s)->x, (d)->y = (s)->y)
struct E_003F24A0 { float x, y; };
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cKeyframe_float_insert, E_003F24A0, 0xC00000, 0x600000, D_004BE0E0, D_004BE170, 0x5C, std_swap_vectordeleterR_vectordeleterR_43, extern char D_004BE140[]; void std_vector_deleter_cKeyframe_float_clear(std_vector_imp_cKeyframe_float_insert_V* v);, std_vector_deleter_cKeyframe_float_clear(&tmp); { E_003F24A0* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE140, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F24A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cKeyframe_float_insert */

/* merge_units: begin func_003F2970 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003F2970 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_43(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_43 mu_func_003F2970::std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */
static inline void merge_flush_func_003F2970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2970 */

/* merge_units: begin std_vector_cKeyframe_float_reserve */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct E_3F29B0 { float x, y; E_3F29B0(const E_3F29B0& o) { x = o.x; y = o.y; } };
struct Vec_3F29B0 { unsigned int cap; unsigned int count; E_3F29B0* data; };
typedef struct Err_3F29B0 { char pad[0xC]; void* stream; } Err_3F29B0;
extern "C" {
#if 0 /* merge_units */
extern struct TStrErr* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(struct TStrErr **)&_impure_ptr) /* merge_units */




extern char D_004BE100[];
extern char D_004BE140[];
extern char D_004BE170[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void Libc_Abort(void);
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_float_reserve { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_std_vector_cKeyframe_float_reserve::Libc_Fprintf /* merge_units */




#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_43(Vec_3F29B0* a, Vec_3F29B0* b);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_float_reserve { extern "C" void std_swap_vectordeleterR_vectordeleterR_43(Vec_3F29B0* a, Vec_3F29B0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_43 mu_std_vector_cKeyframe_float_reserve::std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */





#if 0 /* merge_units */
void std_vector_deleter_cKeyframe_float_clear(Vec_3F29B0* a);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_float_reserve { extern "C" void std_vector_deleter_cKeyframe_float_clear(Vec_3F29B0* a); } /* merge_units */
#define std_vector_deleter_cKeyframe_float_clear mu_std_vector_cKeyframe_float_reserve::std_vector_deleter_cKeyframe_float_clear /* merge_units */




}

static inline E_3F29B0* Alloc_3F29B0(unsigned int n) { AllocGuard g; return (E_3F29B0*)cMemMan_Allocate(0, n * sizeof(E_3F29B0), D_004BE170, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" int std_vector_cKeyframe_float_reserve(Vec_3F29B0* v0, unsigned int n0)
{
    Vec_3F29B0* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0xC00000) {
            Libc_Fprintf(((Err_3F29B0*)_impure_ptr)->stream, D_004BE100);
            Libc_Abort();
        }
        {
            E_3F29B0* d; E_3F29B0* s; E_3F29B0* e; Vec_3F29B0 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3F29B0(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3F29B0(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_43(&tmp, v);
            std_vector_deleter_cKeyframe_float_clear(&tmp);
            {
                E_3F29B0* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE140, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef _impure_ptr /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */
#undef std_vector_deleter_cKeyframe_float_clear /* merge_units */
static inline void merge_flush_std_vector_cKeyframe_float_reserve(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cKeyframe_float_reserve */

/* merge_units: begin func_003F2BC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct A3_003F2BC0 { int a[3]; };
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->f0 = (s)->f0, *(A3_003F2BC0*)&(d)->v = *(const A3_003F2BC0*)&(s)->v)

#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) ((d)->f0 = (s)->f0, (d)->v.x = (s)->v.x, (d)->v.y = (s)->v.y, (d)->v.z = (s)->v.z)
struct EA_003F2BC0 { int a[4]; };
struct V3_003F2BC0 { float x, y, z; };
struct E_003F2BC0 { float f0; V3_003F2BC0 v; };
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cKeyframe_cXyz_insert, E_003F2BC0, 0x600000, 0x300000, D_004BE0E0, D_004BE160, 0x5C, std_swap_vectordeleterR_vectordeleterR_44, extern char D_004BE130[]; void std_vector_deleter_cKeyframe_cXyz_clear(std_vector_imp_cKeyframe_cXyz_insert_V* v);, std_vector_deleter_cKeyframe_cXyz_clear(&tmp); { E_003F2BC0* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE130, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_003F2BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2BC0 */

/* merge_units: begin func_003F3110 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003F3110 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_44(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_44 mu_func_003F3110::std_swap_vectordeleterR_vectordeleterR_44 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_44 /* merge_units */
static inline void merge_flush_func_003F3110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F3110 */

/* merge_units: begin std_vector_cKeyframe_cXyz_reserve */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

struct E_3F3150 { float x, y, z, w; E_3F3150(const E_3F3150& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct Vec_3F3150 { unsigned int cap; unsigned int count; E_3F3150* data; };
typedef struct Err_3F3150 { char pad[0xC]; void* stream; } Err_3F3150;
extern "C" {
#if 0 /* merge_units */
extern struct TStrErr* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(struct TStrErr **)&_impure_ptr) /* merge_units */




extern char D_004BE130[];
extern char D_004BE160[];
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_cXyz_reserve { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_std_vector_cKeyframe_cXyz_reserve::Libc_Fprintf /* merge_units */




#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_44(Vec_3F3150* a, Vec_3F3150* b);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_cXyz_reserve { extern "C" void std_swap_vectordeleterR_vectordeleterR_44(Vec_3F3150* a, Vec_3F3150* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_44 mu_std_vector_cKeyframe_cXyz_reserve::std_swap_vectordeleterR_vectordeleterR_44 /* merge_units */





#if 0 /* merge_units */
void std_vector_deleter_cKeyframe_cXyz_clear(Vec_3F3150* a);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_cXyz_reserve { extern "C" void std_vector_deleter_cKeyframe_cXyz_clear(Vec_3F3150* a); } /* merge_units */
#define std_vector_deleter_cKeyframe_cXyz_clear mu_std_vector_cKeyframe_cXyz_reserve::std_vector_deleter_cKeyframe_cXyz_clear /* merge_units */




}

static inline E_3F3150* Alloc_3F3150(unsigned int n) { AllocGuard g; return (E_3F3150*)cMemMan_Allocate(0, n * sizeof(E_3F3150), D_004BE160, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_cKeyframe_cXyz_reserve(Vec_3F3150* v0, unsigned int n0)
{
    Vec_3F3150* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x600000) {
            Libc_Fprintf(((Err_3F3150*)_impure_ptr)->stream, D_004BE100);
            Libc_Abort();
        }
        {
            E_3F3150* d; E_3F3150* s; E_3F3150* e; Vec_3F3150 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3F3150(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3F3150(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_44(&tmp, v);
            std_vector_deleter_cKeyframe_cXyz_clear(&tmp);
            {
                E_3F3150* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE130, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef _impure_ptr /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_44 /* merge_units */
#undef std_vector_deleter_cKeyframe_cXyz_clear /* merge_units */
static inline void merge_flush_std_vector_cKeyframe_cXyz_reserve(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cKeyframe_cXyz_reserve */

/* merge_units: begin func_003F3370 */
#pragma push /* merge_units */
#pragma cplusplus on
struct A3_003F3370 { int a[3]; };
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->f0 = (s)->f0, *(A3_003F3370*)&(d)->v = *(const A3_003F3370*)&(s)->v)
struct EA_003F3370 { int a[4]; };
struct V3_003F3370 { float x, y, z; };
struct E_003F3370 { float f0; V3_003F3370 v; };
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cKeyframe_tRGB_insert, E_003F3370, 0x600000, 0x300000, D_004BE0E0, D_004BE150, 0x5C, std_swap_vectordeleterR_vectordeleterR_45, extern char D_004BE120[]; void std_vector_deleter_cKeyframe_tRGB_clear(std_vector_imp_cKeyframe_tRGB_insert_V* v);, std_vector_deleter_cKeyframe_tRGB_clear(&tmp); { E_003F3370* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE120, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_003F3370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F3370 */

/* merge_units: begin func_003F38C0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003F38C0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_45(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_45 mu_func_003F38C0::std_swap_vectordeleterR_vectordeleterR_45 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_45 /* merge_units */
static inline void merge_flush_func_003F38C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F38C0 */

/* merge_units: begin std_vector_cKeyframe_tRGB_reserve */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

struct E_3F3900 { float x, y, z, w; E_3F3900(const E_3F3900& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct Vec_3F3900 { unsigned int cap; unsigned int count; E_3F3900* data; };
typedef struct Err_3F3900 { char pad[0xC]; void* stream; } Err_3F3900;
extern "C" {
#if 0 /* merge_units */
extern Err_3F3900* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(Err_3F3900 **)&_impure_ptr) /* merge_units */


extern char D_004BE120[];
extern char D_004BE150[];
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_tRGB_reserve { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_std_vector_cKeyframe_tRGB_reserve::Libc_Fprintf /* merge_units */


#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_45(Vec_3F3900* a, Vec_3F3900* b);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_tRGB_reserve { extern "C" void std_swap_vectordeleterR_vectordeleterR_45(Vec_3F3900* a, Vec_3F3900* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_45 mu_std_vector_cKeyframe_tRGB_reserve::std_swap_vectordeleterR_vectordeleterR_45 /* merge_units */




#if 0 /* merge_units */
void std_vector_deleter_cKeyframe_tRGB_clear(Vec_3F3900* a);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_tRGB_reserve { extern "C" void std_vector_deleter_cKeyframe_tRGB_clear(Vec_3F3900* a); } /* merge_units */
#define std_vector_deleter_cKeyframe_tRGB_clear mu_std_vector_cKeyframe_tRGB_reserve::std_vector_deleter_cKeyframe_tRGB_clear /* merge_units */




}

static inline E_3F3900* Alloc_3F3900(unsigned int n) { AllocGuard g; return (E_3F3900*)cMemMan_Allocate(0, n * sizeof(E_3F3900), D_004BE150, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" int std_vector_cKeyframe_tRGB_reserve(Vec_3F3900* v0, unsigned int n0)
{
    Vec_3F3900* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x600000) {
            Libc_Fprintf(_impure_ptr->stream, D_004BE100);
            Libc_Abort();
        }
        {
            E_3F3900* d; E_3F3900* s; E_3F3900* e; Vec_3F3900 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3F3900(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3F3900(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_45(&tmp, v);
            std_vector_deleter_cKeyframe_tRGB_clear(&tmp);
            {
                E_3F3900* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE120, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef _impure_ptr /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_45 /* merge_units */
#undef std_vector_deleter_cKeyframe_tRGB_clear /* merge_units */
static inline void merge_flush_std_vector_cKeyframe_tRGB_reserve(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cKeyframe_tRGB_reserve */

/* merge_units: begin std_vector_deleter_cKeyframe_float_dtor */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_destroy_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
namespace mu_std_vector_deleter_cKeyframe_float_dtor { /* merge_units */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cKeyframe_float_dtor, std_vector_deleter_cKeyframe_float_clear, D_004BE140)
} /* merge_units */
#define std_vector_deleter_cKeyframe_float_dtor mu_std_vector_deleter_cKeyframe_float_dtor::std_vector_deleter_cKeyframe_float_dtor /* merge_units */
#define std_vector_deleter_cKeyframe_float_clear mu_std_vector_deleter_cKeyframe_float_dtor::std_vector_deleter_cKeyframe_float_clear /* merge_units */
#undef std_vector_deleter_cKeyframe_float_dtor /* merge_units */
#undef std_vector_deleter_cKeyframe_float_clear /* merge_units */
static inline void merge_flush_std_vector_deleter_cKeyframe_float_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cKeyframe_float_dtor */

/* merge_units: begin std_vector_deleter_cKeyframe_cXyz_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
namespace mu_std_vector_deleter_cKeyframe_cXyz_dtor { /* merge_units */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cKeyframe_cXyz_dtor, std_vector_deleter_cKeyframe_cXyz_clear, D_004BE130)
} /* merge_units */
#define std_vector_deleter_cKeyframe_cXyz_dtor mu_std_vector_deleter_cKeyframe_cXyz_dtor::std_vector_deleter_cKeyframe_cXyz_dtor /* merge_units */
#define std_vector_deleter_cKeyframe_cXyz_clear mu_std_vector_deleter_cKeyframe_cXyz_dtor::std_vector_deleter_cKeyframe_cXyz_clear /* merge_units */
#undef std_vector_deleter_cKeyframe_cXyz_dtor /* merge_units */
#undef std_vector_deleter_cKeyframe_cXyz_clear /* merge_units */
static inline void merge_flush_std_vector_deleter_cKeyframe_cXyz_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cKeyframe_cXyz_dtor */

/* merge_units: begin std_vector_deleter_cKeyframe_tRGB_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
namespace mu_std_vector_deleter_cKeyframe_tRGB_dtor { /* merge_units */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cKeyframe_tRGB_dtor, std_vector_deleter_cKeyframe_tRGB_clear, D_004BE120)
} /* merge_units */
#define std_vector_deleter_cKeyframe_tRGB_dtor mu_std_vector_deleter_cKeyframe_tRGB_dtor::std_vector_deleter_cKeyframe_tRGB_dtor /* merge_units */
#define std_vector_deleter_cKeyframe_tRGB_clear mu_std_vector_deleter_cKeyframe_tRGB_dtor::std_vector_deleter_cKeyframe_tRGB_clear /* merge_units */
#undef std_vector_deleter_cKeyframe_tRGB_dtor /* merge_units */
#undef std_vector_deleter_cKeyframe_tRGB_clear /* merge_units */
static inline void merge_flush_std_vector_deleter_cKeyframe_tRGB_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cKeyframe_tRGB_dtor */

/* merge_units: begin func_003F3DF0 */
#pragma push /* merge_units */
/* Reads a float and then a 3-float vector from a stream cursor.
 * (Local declaration order matters for register allocation.) */
FloatVec3* cKeyframe_cXyz_ctor(FloatVec3* dst, float** cursor) {
    float* p;
    float x;
    float y;
    float z;

    x = *(*cursor)++;
    dst->f = x;
    p = *cursor;
    *cursor = p + 3;
    y = p[1];
    z = p[2];
    x = p[0];
    dst->v[0] = x;
    dst->v[1] = y;
    dst->v[2] = z;
    return dst;
}

/* Reads a float and then a 3-float vector from a stream cursor.
 * (Local declaration order matters for register allocation.) */
FloatVec3* cKeyframe_tRGB_ctor(FloatVec3* dst, float** cursor) {
    float* p;
    float x;
    float y;
    float z;

    x = *(*cursor)++;
    dst->f = x;
    p = *cursor;
    *cursor = p + 3;
    y = p[1];
    z = p[2];
    x = p[0];
    dst->v[0] = x;
    dst->v[1] = y;
    dst->v[2] = z;
    return dst;
}
static inline void merge_flush_func_003F3DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F3DF0 */

/* merge_units: begin func_003F3E70 */
#pragma push /* merge_units */
/* cKeyframeAnimation_float_Update: piecewise-linear curve evaluation (interface_model area). */
typedef struct Key { float t; float v; } Key;
typedef struct Curve {
    char pad0[0x18];
    int cur;
    float* out;
    char pad20[4];
    int count;
    Key* keys;
} Curve;

static inline Key* KeyAt(Key* k, int i) { return &k[i]; }
static inline Key* Last(Curve* c) { return c->keys + c->count - 1; }

#if REGION_KOR
static inline Key** KeysPtr(Curve* curve) { return &curve->keys; }
#endif
#pragma opt_strength_reduction off
#pragma opt_propagation off
void cKeyframeAnimation_float_Update(Curve* c, float t)
{
    /* Local declaration order matters for register allocation.
     * `cc` (an un-propagated alias of c) makes the second scan loop reload
     * keys from memory each iteration, as retail does. */
#if REGION_KOR
    Key** next;
#endif
    Curve* cc = c;
    int i;
    Key* keys;
    Key** pk;
    if (*(volatile int*)&c->count > 0) {
        pk = &c->keys;
        keys = c->keys;
        if (t <= KeyAt(keys, 0)->t) {
            *c->out = KeyAt(keys, 0)->v;
            c->cur = 0;
        } else if (!(t < Last(c)->t)) {
            *c->out = Last(c)->v;
            c->cur = c->count - 1;
        } else {
            i = c->cur;
#if REGION_KOR
            if (t < KeyAt(keys, i)->t) {
                do {
                    i--;
                } while (t < KeyAt(*pk, i)->t);
            }
            if (t > KeyAt(keys, i + 1)->t) {
                do {
                    next = KeysPtr(cc);
                    i++;
                } while (t > KeyAt(*next, i + 1)->t);
            }
#else
            while (t < KeyAt(keys, i)->t)
                i--;
            if (t > KeyAt(keys, i + 1)->t) {
                do {
                    i++;
                } while (t > KeyAt(cc->keys, i + 1)->t);
            }
#endif
            c->cur = i;
            {
                Key* ks = *pk;
                Key* k0 = &ks[i];
                Key* k1 = &ks[i + 1];
                float t0;
                t0 = k0->t;
                *c->out = (1.0f / (k1->t - t0)) * (k1->v * (t - t0) + k0->v * (k1->t - t));
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F3E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F3E70 */

/* merge_units: begin func_003F3FC0 */
#pragma push /* merge_units */
typedef struct Key3F3FC0 { float t; float pad; } Key3F3FC0;
typedef struct List3F3FC0 { char pad[0x24]; int count; Key3F3FC0* keys; } List3F3FC0;
float cKeyframeAnimation_float_NumFrames(List3F3FC0* l)
{
    int n = l->count;
    unsigned int off = n * sizeof(Key3F3FC0);
    if (n > 0)
        return ((Key3F3FC0*)((char*)l->keys + off))[-1].t;
    return 0.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F3FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F3FC0 */
