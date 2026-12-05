/*
 * Libs/SFOLib/Source/interface_model: 3 files, 003ED250-003ED2E0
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
extern XLib g_Video;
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
#define XLib_PushView(a0) (XLib_PushView((S_D290 *)(a0))) /* merge_units */

#if 0 /* merge_units */
void XLib_SetView(XLib*, cMatrix*);
#endif /* merge_units */
#define XLib_SetView(a0, a1) (XLib_SetView((S_D250 *)(a0), (M_D250 *)(a1))) /* merge_units */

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
void cInterfaceModel_FilterChildren(cInterfaceModel*, const tRGBA&);
void cInterfaceModel_SetFrame(cInterfaceModel*, float);
void cInterfaceModel_ActuallyDraw(cInterfaceModel*, const tRGBA&);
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
#undef XLib_PushView /* merge_units */
#undef XLib_SetView /* merge_units */
static inline void merge_flush_func_003ED2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ED2E0 */
