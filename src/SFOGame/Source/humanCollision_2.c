/*
 * SFOGame/Source/humanCollision: 25 files, 001ED8D0-001EF450
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001ED8D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
struct BitsD8D0 {
    int w[1];
    BitsD8D0() {}
    BitsD8D0(const BitsD8D0& o) { for (int i = 0; i < 1; i++) w[i] = o.w[i]; }
    BitsD8D0& operator=(const BitsD8D0& o) { for (int i = 0; i < 1; i++) w[i] = o.w[i]; return *this; }
    BitsD8D0& operator&=(const BitsD8D0& o) { for (int i = 0; i < 1; i++) w[i] &= o.w[i]; return *this; }
};
extern "C" int cBitArray_19_opAnd(BitsD8D0* out, const BitsD8D0& a, const BitsD8D0& b) {
    BitsD8D0 t(a);
    t &= b;
    *out = t;
    return 0;
}
static inline void merge_flush_func_001ED8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED8D0 */

/* merge_units: begin func_001ED910 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    V(const V& o) { V* pd = this; const V* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct Edge { V a; V pad10; V b; V pad30; V n; };
static inline void Cross(V* r, const V* a, const V* b) {
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline void Sub(const V* a, V* r, const V* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(r)
    }
}
static inline void Normalize(V* a) { V* r = a;
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(r)
    }
}
static inline float Dot3(const V* a, const V* b) {
    int rv0;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline void Neg(V* r, const V* a) {
    asm {
        lqc2 vf1, 0x0(a)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(r)
        .set noreorder
        nop
        .set reorder
    }
}
static inline V CrossV(const V& a, const V& b) { V r; Cross(&r, &a, &b); return r; }
static inline V SubV(const V& a, const V& b) { V r; Sub(&a, &r, &b); return r; }
static inline void SetNormalized(V* d, V v) { *d = v; Normalize(d); }
static inline float DotV(const V& a, V b) { return Dot3(&a, &b); }
#pragma opt_common_subs off
extern "C" V CalculateUnitEdgeOutwardXYNormal(Edge* e)
{
    V n; const V& en = e->n; V up(0.0f, 0.0f, 1.0f, 0.0f);
    SetNormalized(&n, CrossV(en, up));
    if (DotV(n, SubV(e->b, e->a)) > 0.0f) Neg(&n, &n);
    return n;
}
static inline void merge_flush_func_001ED910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED910 */

/* merge_units: begin func_001EDA40 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_TranslateTestResultsToSubtypes: build the ledge-probe mask for a collision query mask. A rule table is
 * built on first use (each element registered for destruction); every rule whose required
 * bits are all set in the query and whose forbidden bits are all clear adds its bit. */

struct Mask { int w[1]; };
struct Rule { signed char bit; Mask need; Mask forbid; };

extern "C" {
extern signed char D_004F5310;   /* rule table built */
extern Rule D_004A0380[];        /* rule table, terminated by bit -1 */
extern Rule D_004A038C;
extern Rule D_004A0398;
extern Rule D_004A03A4;
extern signed char D_0048A978;
extern signed char D_0048A980;
extern signed char D_0048A988;
extern char D_004F5318[];        /* destruction records */
extern char D_004F5328[];
extern char D_004F5338[];
extern char D_004F5348[];

void __register_global_object(void* obj, void* dtor, void* rec);
void* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor(void* self, short flag);
void* cBitArray_5_dtor(void* self, short flag);
int cBitArray_5_opAnd(Mask* out, Mask* a, Mask* b);
int cBitArray_5_opCompl(Mask* out, Mask* a);
int cBitArray_5_opEq(Mask* a, Mask* b);
int cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_TranslateTestResultsToSubtypes(Mask* out, void* self, Mask* q);
}

/* the element initialisers write through the element's this pointer; the int round trip keeps
 * MW from folding the constant address into each store (retail stores through a0) */
static inline Rule* This(Rule* r) { return (Rule*)(int)r; }
static inline Mask* MaskRef(Mask* m) { return (Mask*)(int)m; }

static inline Mask* MaskBit(Mask* t, int set)
{
    t->w[0] = 0;
    t->w[0] |= set;
    return MaskRef(t);
}

static inline void RuleInit(Rule* r, signed char bit, Mask* f)
{
    int i;
    r->bit = bit;
    r->need.w[0] = 0;
    for (i = 0; i < 1; i++) r->forbid.w[i] = f->w[i];
}

static inline bool MaskEq(Mask* a, Mask* b)
{
    int i;
    for (i = 0; i < 1; i++) {
        if (a->w[i] != b->w[i]) return false;
    }
    return true;
}

int cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_TranslateTestResultsToSubtypes(Mask* out, void* self, Mask* q)
{
    Mask res;
    Rule* e;
    int i;
    if (!D_004F5310) {
        {
            Mask t;
            Mask* f = MaskBit(&t, 0x10);
            Rule* r;
            D_004A0380[0].bit = D_0048A978;
            r = This(D_004A0380);
            r->need.w[0] = 0;
            for (i = 0; i < 1; i++) r->forbid.w[i] = f->w[i];
        }
        __register_global_object(D_004A0380, cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor, D_004F5318);
        { Mask t; RuleInit(This(&D_004A038C), D_0048A980, MaskBit(&t, 0x4)); }
        __register_global_object(This(&D_004A038C), cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor, D_004F5328);
        { Mask t; RuleInit(This(&D_004A0398), D_0048A988, MaskBit(&t, 0x2)); }
        __register_global_object(This(&D_004A0398), cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor, D_004F5338);
        {
            Rule* r = This(&D_004A03A4);
            r->bit = -1;
            r->need.w[0] = 0;
            r->forbid.w[0] = 0;
        }
        __register_global_object(This(&D_004A03A4), cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor, D_004F5348);
        D_004F5310 = 1;
    }
    res.w[0] = 0;
    for (e = D_004A0380; e->bit != -1; e++) {
        Mask t;
        cBitArray_5_opAnd(&t, q, &e->need);
        if (MaskEq(&t, &e->need)) {
            Mask n;
            Mask u;
            unsigned char ok;
            cBitArray_5_opCompl(&n, q);
            cBitArray_5_opAnd(&u, &n, &e->forbid);
            ok = cBitArray_5_opEq(&u, &e->forbid);
            cBitArray_5_dtor(&u, -1);
            cBitArray_5_dtor(&n, -1);
            if (ok) res.w[e->bit / 32] |= 1 << (e->bit & 31);
        }
    }
    for (i = 0; i < 1; i++) out->w[i] = res.w[i];
    return 0;
}
static inline void merge_flush_func_001EDA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EDA40 */

/* merge_units: begin cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor)
static inline void merge_flush_cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor */

/* merge_units: begin func_001EDD10 */
#pragma push /* merge_units */
/* 001EDD10 cLedgeValidator::cSingleResult::Validate(const cVector&, const cVector&, const cVector&,
 * const cArray<cCollisionFace>&) (humanCollision.cc, 3716 bytes). Function-level official MATCH (mw38).
 *
 * Each probe is set with one plain statement `probe[i].Set(start, vector)`, where
 *     inline void cCollisionProbe_Ray::Set(const cVector& start, const cVector& vec) { *this = cCollisionProbe_Ray(start, vec); }
 * (the member's name is a guess: it is never emitted out of line).
 *
 * The unit is built with `#pragma inline_bottom_up on` (CodeWarrior "Bottom-up Inlining"; no always_inline, no
 * inline_depth). In bottom-up mode mwccps2 b38 expands an inline call only when the callee's whole flattened body
 * fits the size limit, runs eight rounds, and in the last round expands whatever inline call is still visible one
 * level deep. Set never fits (its constructor and operator= are too big), so its two arguments are evaluated here
 * left to right as ordinary temporaries; in the last round Set is expanded, its cCollisionProbe_Ray temporary is
 * created after every other inlinee local, and the constructor, operator= and (empty) destructor stay real calls.
 * That is the retail frame and call sequence; the same mode also reproduces the retail __defctor__ thunk at 001EEBD0.
 *
 * Integration idioms (not matching devices):
 *  - extern "C" cLedgeValidator_cSingleResult_Validate(self, ...) for the configured symbol name;
 *  - the inline constructor / destructor / operator= of cCollisionProbe_Ray are weak and placed in .dtors_drop
 *    (DROPDTOR idiom, as in the cMachine::NextFrame unit) so only Validate lands in .text; config/extra.ld aliases
 *    their native names to the retail routines (cCollisionProbe_Ray_ctor / _opAssign / _dtor);
 *  - operator= is the memberwise copy the compiler would generate, written out so it can carry the DROPDTOR attribute;
 *  - the function-local `static cCollisionProbe_Ray probe[7]` and its guard are written out on the retail labels
 *    (D_004F5000 / D_004F4FF8 / D_004F4FE8), because uninitialised data cannot be linked from a C unit; a real
 *    static local gives identical function bytes;
 *  - cVector::GetZero()'s local static likewise uses the retail labels D_004E1D88 / D_004E1D90.
 * Remaining non-plain element: operator+ returns through the tagged copy constructor cVector(const cVector&, short)
 * (lq/sq through one register); the plain copy constructor leaves 46 words (register of the third sum's return copy).
 * Inline asm only for lq/sq quadword copies and VU0 macro-mode arithmetic. */
#pragma cplusplus on
#pragma inline_bottom_up on
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    cVector(const cVector& o) { cVector* pd = this; const cVector* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    cVector(const cVector& o, short) { const cVector* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(this) } }
    cVector& operator=(const cVector& o) { cVector* pd = this; const cVector* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
    const float& operator[](int i) const { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
    cVector operator*(float) const;
    cVector operator+(const cVector&) const;
    cVector operator-() const;
} __attribute__((aligned(16)));

static inline void MulT(cVector* d, const cVector* p, float s) { __int128 t = 0; asm volatile { .set noreorder; lqc2 vf1, 0(p); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } }
inline cVector cVector::operator*(float s) const { cVector r; MulT(&r, this, s); return r; }
static inline void AddM(cVector* d, const cVector* p, const cVector* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void NegM(cVector* d, const cVector* p) { asm volatile { lqc2 vf1, 0x0(p); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(d) } }
static inline void CrossM(cVector* d, const cVector* p, const cVector* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(d) } }
inline cVector cVector::operator+(const cVector& b) const { cVector r; const cVector* p = this; AddM(&r, p, &b); return cVector(r, (short)0); }
inline cVector cVector::operator-() const { cVector r; NegM(&r, this); return r; }
static inline cVector Cross(const cVector& a, const cVector& b) { cVector r; CrossM(&r, &a, &b); return r; }

struct cBitArray {
    int chunks[1];
    void Clear() { for (int i = 0; i < 1; i++) chunks[i] = 0; }
    int Test(int i) const { return (chunks[i >> 5] >> (i & 31)) & 1; }
    void Set(int i) { chunks[i >> 5] |= 1U << (i & 31); }
};

struct cCollisionFace {
    cVector vertices[3];
    cVector unitNormal;
    unsigned char faceProperties[16];
    char pad50[0x20];
};

extern "C" {
extern signed char D_004E1D88;
#if 0 /* merge_units */
extern cVector D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(cVector*)&D_004E1D90) /* merge_units */


#if 0 /* merge_units */
void* const* std_vector_deleter_cCollisionFace_data_void(const void*);
#endif /* merge_units */
void* std_vector_deleter_cCollisionFace_data_void(char* self); /* merge_units */
namespace mu_func_001EDD10 { extern "C" void* const* std_vector_deleter_cCollisionFace_data_void(const void*); } /* merge_units */
#define std_vector_deleter_cCollisionFace_data_void mu_func_001EDD10::std_vector_deleter_cCollisionFace_data_void /* merge_units */



}
/* cVector::GetZero(): function-local static zero vector; its storage and guard are owned by another unit. */
static inline const cVector& GetZero() { if (!D_004E1D88) { D_004E1D90.x = 0.0f; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f; D_004E1D88 = 1; } return D_004E1D90; }
static inline cVector Get0001() { cVector result; cVector* q = &result; asm { sqc2 vf0, 0x0(q) } return result; }
struct cCollisionModel_FaceLocator { int a, b; cCollisionModel_FaceLocator() : a(0), b(0) {} } __attribute__((aligned(16)));

struct cCollisionProbe_Ray {
    __declspec(weak) __declspec(DROPDTOR) cCollisionProbe_Ray(const cVector& start, const cVector& vec)
        : hit(0), collisionNormal(GetZero()), collisionPoint(Get0001()), rayVector(vec), rayStartPoint(start),
          mRequiredFaceProperties(0), mRejectedFaceProperties(0), mCollideContinueProperties(0), mCollideContinueCallback(0) {}
    __declspec(weak) __declspec(DROPDTOR) ~cCollisionProbe_Ray() {}
    __declspec(weak) __declspec(DROPDTOR) cCollisionProbe_Ray& operator=(const cCollisionProbe_Ray& o) {
        hit = o.hit; collisionNormal = o.collisionNormal; collisionPoint = o.collisionPoint; collisionFaceLocator = o.collisionFaceLocator;
        rayVector = o.rayVector; rayStartPoint = o.rayStartPoint; mRequiredFaceProperties = o.mRequiredFaceProperties;
        mRejectedFaceProperties = o.mRejectedFaceProperties; mCollideContinueProperties = o.mCollideContinueProperties;
        mCollideContinueCallback = o.mCollideContinueCallback; return *this;
    }
    void Set(const cVector& start, const cVector& vec) { *this = cCollisionProbe_Ray(start, vec); }
    unsigned char hit;
    cVector collisionNormal;
    cVector collisionPoint;
    cCollisionModel_FaceLocator collisionFaceLocator;
    cVector rayVector;
    cVector rayStartPoint;
    unsigned char mRequiredFaceProperties, mRejectedFaceProperties, mCollideContinueProperties;
    void* mCollideContinueCallback;
};

template<class T> struct cAllocator {};
namespace std {
template<class Container,class Iter> class __wrap_iterator {
    Iter it_;
    explicit __wrap_iterator(const Iter& p):it_(p) {}
    __wrap_iterator(const Container*,const Iter& p):it_(p) {}
    friend class Container;
public:
    __wrap_iterator() {}
    Iter base() const { return it_; }
    typename Container::value_type& operator*() const { return *it_; }
    __wrap_iterator& operator++() { ++it_; return *this; }
};
template<class C,class I> inline bool operator==(const __wrap_iterator<C,I>& a,const __wrap_iterator<C,I>& b) { return a.base()==b.base(); }
template<class C,class I> inline bool operator!=(const __wrap_iterator<C,I>& a,const __wrap_iterator<C,I>& b) { return !(a==b); }
template<class T,class Alloc> struct __vector_deleter {
    unsigned int capacity_; unsigned int size_; T* data_;
    T* const& data() const { return *(T* const*)std_vector_deleter_cCollisionFace_data_void(this); }
};
template<class T,class Alloc> struct __vector_imp : __vector_deleter<T,Alloc> {};
template<class T,class Alloc> struct vector : __vector_imp<T,Alloc> {
    typedef T value_type;
    typedef __wrap_iterator<vector,T*> const_iterator;
    const_iterator begin() const { return const_iterator(this,this->data()); }
    const_iterator end() const { return const_iterator(this,this->data()+this->size_); }
};
}
template<class T> struct cArray {
    typedef std::vector<T,cAllocator<T> > vector_type;
    struct ConstIterator {
        typename vector_type::const_iterator mIterator;
        ConstIterator(const typename vector_type::const_iterator& w):mIterator(w) {}
        const T& operator*() const { return *mIterator; }
        ConstIterator& operator++() { ++mIterator; return *this; }
        bool operator==(const ConstIterator& o) const { return mIterator==o.mIterator; }
        bool operator!=(const ConstIterator& o) const { return !(*this==o); }
    };
    vector_type mArray;
    unsigned char mCanExpand;
    ConstIterator Begin() const { return ConstIterator(mArray.begin()); }
    ConstIterator End() const { return ConstIterator(mArray.end()); }
};
typedef cArray<cCollisionFace>::ConstIterator ConstIterator;

struct cLedgeValidator { struct cSingleResult {
    unsigned char mHaveTestsBeenPerformed;
    cBitArray mTestResults;
}; };
typedef cLedgeValidator::cSingleResult cSingleResult;

extern "C" {
extern signed char D_004F4FF8;
#if 0 /* merge_units */
extern cCollisionProbe_Ray D_004F5000[7];
#endif /* merge_units */
extern char D_004F5000 []; /* merge_units */
#define D_004F5000 (*(cCollisionProbe_Ray (*)[7])&D_004F5000) /* merge_units */


extern char D_004F4FE8[];
extern float D_004A03B0;
void __construct_array(void* p, void* ctor, void* dtor, int size, int n);
/* Original generated callback identity at1EEBD0. Only its code address is
 * passed to the compiler runtime; no ordinary call through this declaration.
 * Runtime1004B0 supplies object address/A0 and construction flag1/A1; the
 * generated callback returns its object address, which the runtime ignores.
 * Default-argument spelling is not recovered by this ABI view. */
#if 0 /* merge_units */
void* cCollisionProbe_Ray_defctor(cCollisionProbe_Ray*);
#endif /* merge_units */
struct T; /* merge_units */
T* cCollisionProbe_Ray_defctor(T* o_); /* merge_units */
namespace mu_func_001EDD10 { extern "C" void* cCollisionProbe_Ray_defctor(cCollisionProbe_Ray*); } /* merge_units */
#define cCollisionProbe_Ray_defctor mu_func_001EDD10::cCollisionProbe_Ray_defctor /* merge_units */



void* cCollisionProbe_Ray_dtor(void* p, short f);
void __arraydtor_cCollisionProbe_Ray(void);
int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_bool(cCollisionProbe_Ray* p, const cCollisionFace* f, int b);
cBitArray* cLedgeValidator_cSingleResult_Validate(cSingleResult* self, const cVector& ledgeInteractionPoint, const cVector& unitLedgeXYNormal, const cVector& unitLedgeVector, const cArray<cCollisionFace>& faceList);
}

static inline unsigned char Has(const unsigned char* p, int m) { return p[0] & m; }
static inline bool Detect(cCollisionProbe_Ray& p, const cCollisionFace& f) { cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_bool(&p, &f, 0); return p.hit; }

#define probe D_004F5000

cBitArray* cLedgeValidator_cSingleResult_Validate(cSingleResult* self, const cVector& ledgeInteractionPoint, const cVector& unitLedgeXYNormal, const cVector& unitLedgeVector, const cArray<cCollisionFace>& faceList)
{
    if (!self->mHaveTestsBeenPerformed) {
        self->mTestResults.Clear();
        const cVector neg_unitLedgeVector = -unitLedgeVector;
        cVector forward = -unitLedgeXYNormal;
        cVector up(0.0f, 0.0f, 1.0f, 0.0f);
        const cVector& right = (Cross(forward, unitLedgeVector).operator[](2) <= 0.0f) ? unitLedgeVector : neg_unitLedgeVector;

        if (!D_004F4FF8) {
            __construct_array(probe, (void*)cCollisionProbe_Ray_defctor, (void*)cCollisionProbe_Ray_dtor, 0x70, 7);
            __register_global_object(0, (void*)__arraydtor_cCollisionProbe_Ray, D_004F4FE8);
            D_004F4FF8 = 1;
        }
        probe[0].Set(ledgeInteractionPoint + forward * -0.25f + up * 2.0f + right * -1.0f, up * -4.0f);
        probe[1].Set(ledgeInteractionPoint + forward * -0.25f + up * 2.0f + right * 1.0f, up * -4.0f);
        float kBlockingFloorPreventingHanging_TestStartPointOffsetHeight = 2.0f;
        probe[2].Set(ledgeInteractionPoint + forward * -0.25f + up * kBlockingFloorPreventingHanging_TestStartPointOffsetHeight + right * 0.0f,
                             up * (-7.5f - kBlockingFloorPreventingHanging_TestStartPointOffsetHeight));
        probe[3].Set(ledgeInteractionPoint + forward * -2.0f + up * 2.0f + right * -1.0f, forward * 4.0f);
        probe[4].Set(ledgeInteractionPoint + forward * -2.0f + up * 2.0f + right * 1.0f, forward * 4.0f);
        probe[5].Set(ledgeInteractionPoint + forward * -2.0f + up * -2.0f + right * -1.0f, forward * 4.0f);
        probe[6].Set(ledgeInteractionPoint + forward * -2.0f + up * -2.0f + right * 1.0f, forward * 4.0f);

        for (ConstIterator curr = faceList.Begin(), end = faceList.End(); curr != end; ++curr) {
            const cCollisionFace& face = *curr;
            const unsigned char* properties = face.faceProperties;
            if (Has(properties, 0x80) || Has(properties, 0)) continue;
            if (!self->mTestResults.Test(0)) {
                if (Detect(probe[0], face)) {
                    self->mTestResults.Set(0); self->mTestResults.Set(1); self->mTestResults.Set(2);
                } else if (Detect(probe[1], face)) {
                    self->mTestResults.Set(0); self->mTestResults.Set(1); self->mTestResults.Set(2);
                }
            }
            if (!self->mTestResults.Test(2) || !self->mTestResults.Test(1)) {
                if (Detect(probe[2], face)) {
                    self->mTestResults.Set(2);
                    float sz = probe[2].rayStartPoint.z; float pz = probe[2].collisionPoint.z; if (sz - kBlockingFloorPreventingHanging_TestStartPointOffsetHeight - pz <= D_004A03B0)
                        self->mTestResults.Set(1);
                }
            }
            if (!self->mTestResults.Test(3)) {
                if (Detect(probe[3], face)) self->mTestResults.Set(3);
                else if (Detect(probe[4], face)) self->mTestResults.Set(3);
            }
            if (!self->mTestResults.Test(4)) {
                if (Detect(probe[5], face)) self->mTestResults.Set(4);
                else if (Detect(probe[6], face)) self->mTestResults.Set(4);
            }
        }
        self->mHaveTestsBeenPerformed = 1;
    }
    return &self->mTestResults;
}

typedef char VectorExtent[(sizeof(cVector)==16)?1:-1];
typedef char FaceListExtent[(sizeof(cArray<cCollisionFace>)==16)?1:-1];

typedef char RayExtent[(sizeof(cCollisionProbe_Ray)==0x70)?1:-1];
typedef char ResultExtent[(sizeof(cLedgeValidator::cSingleResult)==8)?1:-1];
#undef D_004E1D90 /* merge_units */
#undef std_vector_deleter_cCollisionFace_data_void /* merge_units */
#undef D_004F5000 /* merge_units */
#undef cCollisionProbe_Ray_defctor /* merge_units */
static inline void merge_flush_func_001EDD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EDD10 */

/* merge_units: begin func_001EEBA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern char D_004F5000[];
#endif /* merge_units */
#define D_004F5000 (*(char (*)[])&D_004F5000) /* merge_units */



extern void __destroy_array(int, int, int, int);
#if 0 /* merge_units */
extern int cCollisionProbe_Ray_dtor(int, int);
#endif /* merge_units */




void* std_vector_deleter_cCollisionFace_data_void(char* self) {
    return self + 8;
}

void __arraydtor_cCollisionProbe_Ray(void) { extern int cCollisionProbe_Ray_dtor(int, int); /* merge_units */
    __destroy_array((int)D_004F5000, (int)cCollisionProbe_Ray_dtor, 112, 7);
}
#undef D_004F5000 /* merge_units */
static inline void merge_flush_func_001EEBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEBA0 */

/* merge_units: begin func_001EEBD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_001EEBD0 { float x, y, z, w; } __attribute__((aligned(16)));
typedef struct { int x, y, z, w; } __attribute__((aligned(16))) V4;
struct T {
    unsigned char b0;
    char pad1[0xF];
    V_001EEBD0 v10;
    V_001EEBD0 v20;
    V_001EEBD0 v30;
    V_001EEBD0 v40;
    V_001EEBD0 v50;
    unsigned char b60;
    unsigned char b61;
    unsigned char b62;
    char pad63;
    int i64;
};
extern "C" {
#if 0 /* merge_units */
extern V4 D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(V4*)&D_004E1D90) /* merge_units */



V_001EEBD0* cVector_GetZero(void);
void cVector_ctor_cVectorR(V_001EEBD0* d, const void* s);
void cVector_Get0001(V_001EEBD0* v);
void cCollisionModel_FaceLocator_ctor(V_001EEBD0* v);
T* cCollisionProbe_Ray_defctor(T* o);
}
static inline V4* Vec4_Zero(void) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0;
        D_004E1D88 = 1;
        D_004E1D90.y = 0;
        D_004E1D90.z = 0;
        D_004E1D90.w = 0;
    }
    return &D_004E1D90;
}
static inline void VF0(void* d) { asm volatile { .set noreorder
 sqc2 vf0, 0x0(d)
 .set reorder } }
static inline void Cp1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
T* cCollisionProbe_Ray_defctor(T* o_)
{
    V4* z;
    T* o;
    const V_001EEBD0* rr;
    V_001EEBD0 t;
    V_001EEBD0 a;
    V_001EEBD0 p;
    {
        void* s = &a;
        VF0(s);
        void* d = &t;
        Cp1(d, s);
    }
    rr = &t; /* dead: retail keeps this addiu (in the guard bnez delay slot) */
    z = Vec4_Zero();
    o_->b0 = 0;
    o = o_;
    cVector_ctor_cVectorR(&o->v10, cVector_GetZero());
    cVector_Get0001(&p);
    cVector_ctor_cVectorR(&o->v20, &p);
    cCollisionModel_FaceLocator_ctor(&o->v30);
    cVector_ctor_cVectorR(&o->v40, z);
    cVector_ctor_cVectorR(&o->v50, &t);
    o->b60 = 0;
    o->b61 = 0;
    o->b62 = 0;
    o->i64 = 0;
    return o;
}
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_001EEBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEBD0 */

/* merge_units: begin func_001EECB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
typedef struct CEv_f4 { void* vt; int f[7]; char b20; char pad21[3]; char b24; char pad25[3]; int w28; } CEv_f4;
extern "C" {
extern char D_004DFD80[];
extern void* const D_004DAD20[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_001EECB0 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_001EECB0::cMemMan_Allocate /* merge_units */




}
static inline void* AllocL_f4(int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}
extern "C" CEv_f4* cGameEventMsg_Clone(CEv_f4* src)
{
    CEv_f4* e = (CEv_f4*)AllocL_f4(sizeof(CEv_f4), "gameEventMsg.hh", 0x2C);
    if (e) {
        e->vt = D_004DFD80;
        e->f[0] = src->f[0];
        e->f[1] = src->f[1];
        e->f[2] = src->f[2];
        e->f[3] = src->f[3];
        e->f[4] = src->f[4];
        e->f[5] = src->f[5];
        e->f[6] = src->f[6];
        e->b20 = src->b20;
        e->vt = ((char*)D_004DAD20);
        e->b24 = src->b24;
        e->w28 = src->w28;
    }
    return e;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001EECB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EECB0 */

/* merge_units: begin func_001EEDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_001EEDC0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_001EEDC0::cMemMan_Allocate /* merge_units */






extern char D_004DAD40[];
}
struct M1EEDC0 { void* vtable; int w4, w8, wC, w10, w14, w18, w1C; char b20; int w24; };
extern "C" M1EEDC0* cFoundLedgeMsg_Clone(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "foundLedgeMsg.hh", 0x21);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004DAD40;
        p->w24 = self->w24;
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001EEDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEDC0 */

/* merge_units: begin func_001EEEC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E1EEEC0 { int w[4]; };
struct V1EEEC0 { int capacity; int count; E1EEEC0* data; };
extern "C" void* cEdgeGroup_dtor(void* e, short flags);
extern "C" void std_vector_deleter_cEdgeGroup_clear(V1EEEC0* v)
{
    E1EEEC0* first = v->data;
    E1EEEC0* last = first + v->count;
    while (first < last) {
        --last;
        cEdgeGroup_dtor(last, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_001EEEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEEC0 */

/* merge_units: begin func_001EEF30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004A04C0[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cEdgeGroup_insert, 0x10, 0x600000, 0x300000, D_004A04C0, D_004A0558, 0x5C, opNew_uint_voidP, cEdgeGroup_ctor_cEdgeGroupR, std_copy_backward_cEdgeGroup_copy_backward, std_fill_n_cEdgeGroup_int_fill_n, std_swap_vectordeleterR_vectordeleterR_12, std_vector_deleter_cEdgeGroup_dtor)
static inline void merge_flush_func_001EEF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEF30 */

/* merge_units: begin func_001EF370 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001EF370 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_12(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_12 mu_func_001EF370::std_swap_vectordeleterR_vectordeleterR_12 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_12 /* merge_units */
static inline void merge_flush_func_001EF370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF370 */

/* merge_units: begin func_001EF3B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cArray_cCollisionEdgePtr_opAssign(void*, int);
#endif /* merge_units */
struct ObjVec; struct ObjVec * cArray_cCollisionEdgePtr_opAssign(); /* merge_units */


typedef struct G6E1E { int a[4]; } G6E1E;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001EF3B0 { extern "C" /* merge_units */
void std_fill_n_cEdgeGroup_int_fill_n(G6E1E* p, int n, int x)
{
    while (n != 0) {
        cArray_cCollisionEdgePtr_opAssign(p, x);
        n--;
        p++;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_cEdgeGroup_int_fill_n mu_func_001EF3B0::std_fill_n_cEdgeGroup_int_fill_n /* merge_units */
#undef std_fill_n_cEdgeGroup_int_fill_n /* merge_units */
static inline void merge_flush_func_001EF3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF3B0 */

/* merge_units: begin func_001EF410 */
#pragma push /* merge_units */
#include "loose01_types.h"

#if 0 /* merge_units */
extern ObjVec* std_vector_imp_cCollisionEdgePtr_1_opAssign(ObjVec*, ObjVec*);
#endif /* merge_units */
int std_vector_imp_cCollisionEdgePtr_1_opAssign(); /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_opAssign(...) ((ObjVec *)std_vector_imp_cCollisionEdgePtr_1_opAssign(__VA_ARGS__)) /* merge_units */


/* Array copy constructor: copy contents, then the owns-storage flag. */
ObjVec* cArray_cCollisionEdgePtr_opAssign(ObjVec* dst, ObjVec* src) {
    std_vector_imp_cCollisionEdgePtr_1_opAssign(dst, src);
    dst->owned = src->owned;
    return dst;
}
#undef std_vector_imp_cCollisionEdgePtr_1_opAssign /* merge_units */
static inline void merge_flush_func_001EF410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF410 */

/* merge_units: begin func_001EF450 */
#pragma push /* merge_units */
extern int std_vector_pod_int_opAssign(int, int);

int std_vector_imp_cCollisionEdgePtr_1_opAssign(int a0, int a1) {
    std_vector_pod_int_opAssign(a0, a1);
    return a0;
}
static inline void merge_flush_func_001EF450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF450 */

/* merge_units: begin func_001EF480 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"
DEFINE_COPY_BACKWARD_ELEMENT(E1EF480, 16)
namespace mu_func_001EF480 { /* merge_units */
DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cEdgeGroup_copy_backward, E1EF480, cArray_cCollisionEdgePtr_opAssign)
} /* merge_units */
#define std_copy_backward_cEdgeGroup_copy_backward mu_func_001EF480::std_copy_backward_cEdgeGroup_copy_backward /* merge_units */
#define cArray_cCollisionEdgePtr_opAssign mu_func_001EF480::cArray_cCollisionEdgePtr_opAssign /* merge_units */
#undef std_copy_backward_cEdgeGroup_copy_backward /* merge_units */
#undef cArray_cCollisionEdgePtr_opAssign /* merge_units */
static inline void merge_flush_func_001EF480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF480 */

/* merge_units: begin func_001EF4F0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_ctor(ObjVec*, ObjVec*);

/* Array copy constructor: copy contents, then the owns-storage flag. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001EF4F0 { extern "C" /* merge_units */
ObjVec* cEdgeGroup_ctor_cEdgeGroupR(ObjVec* dst, ObjVec* src) {
    std_vector_pod_int_ctor(dst, src);
    dst->owned = src->owned;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cEdgeGroup_ctor_cEdgeGroupR mu_func_001EF4F0::cEdgeGroup_ctor_cEdgeGroupR /* merge_units */
#undef cEdgeGroup_ctor_cEdgeGroupR /* merge_units */
static inline void merge_flush_func_001EF4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF4F0 */

/* merge_units: begin func_001EF530 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct E1EF530 { int w[4]; };
struct V1EF530 { unsigned int cap; unsigned int count; E1EF530* data; };
extern "C" {
extern char D_004A0558[];
#if 0 /* merge_units */
void* opNew_uint_voidP(int size, void* p);
#endif /* merge_units */
namespace mu_func_001EF530 { extern "C" void* opNew_uint_voidP(int size, void* p); } /* merge_units */
#define opNew_uint_voidP mu_func_001EF530::opNew_uint_voidP /* merge_units */

#if 0 /* merge_units */
void cEdgeGroup_ctor_cEdgeGroupR(void* dst, const E1EF530* src);
#endif /* merge_units */
namespace mu_func_001EF530 { extern "C" void cEdgeGroup_ctor_cEdgeGroupR(void* dst, const E1EF530* src); } /* merge_units */
#define cEdgeGroup_ctor_cEdgeGroupR mu_func_001EF530::cEdgeGroup_ctor_cEdgeGroupR /* merge_units */



#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_12(V1EF530* a, V1EF530* b);
#endif /* merge_units */
namespace mu_func_001EF530 { extern "C" void std_swap_vectordeleterR_vectordeleterR_12(V1EF530* a, V1EF530* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_12 mu_func_001EF530::std_swap_vectordeleterR_vectordeleterR_12 /* merge_units */

#if 0 /* merge_units */
void std_vector_deleter_cEdgeGroup_dtor(V1EF530* a, int f);
#endif /* merge_units */
namespace mu_func_001EF530 { extern "C" void std_vector_deleter_cEdgeGroup_dtor(V1EF530* a, int f); } /* merge_units */
#define std_vector_deleter_cEdgeGroup_dtor mu_func_001EF530::std_vector_deleter_cEdgeGroup_dtor /* merge_units */


}
extern "C" void std_vector_imp_cEdgeGroup_reserve(V1EF530* v, unsigned int n)
{
    if (v->cap < n) {
        if (n > 0x600000) {
            Libc_Fprintf(_impure_ptr->stream, "vector::reserve length error\n");
            Libc_Abort();
        }
        V1EF530 tmp;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        tmp.data = (E1EF530*)TStr_Alloc(n * sizeof(E1EF530), D_004A0558, 0x5C);
        tmp.cap = n;
        E1EF530* d = tmp.data;
        E1EF530* s = v->data;
        E1EF530* e = s + v->count;
        for (; s < e; s++, d++) {
            void* o = opNew_uint_voidP(sizeof(E1EF530), d);
            if (o) cEdgeGroup_ctor_cEdgeGroupR(o, s);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_12(&tmp, v);
        std_vector_deleter_cEdgeGroup_dtor(&tmp, -1);
    }
}
#undef opNew_uint_voidP /* merge_units */
#undef cEdgeGroup_ctor_cEdgeGroupR /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_12 /* merge_units */
#undef std_vector_deleter_cEdgeGroup_dtor /* merge_units */
static inline void merge_flush_func_001EF530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF530 */

/* merge_units: begin func_001EF6C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_propagation off

struct V4q {
    float x, y, z, w;
    V4q(const V4q& o) { const V4q* s = &o; V4q* d = this; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); }
} __attribute__((aligned(16)));
struct V4r {
    float x, y, z, w;
    V4r(const V4r& o) { V4r* d = this; const V4r* s = &o; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); }
} __attribute__((aligned(16)));
struct F2 { float x, y; };
struct E1EF6C0 {
    V4q a;
    V4q b;
    V4q c;
    unsigned char d;
    float e;
    V4r f;
    F2 g;
    int h;
};
struct V1EF6C0 { unsigned int cap; unsigned int count; E1EF6C0* data; };
extern "C" {
extern char D_004A04E0[];
extern char D_004A0548[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_13(V1EF6C0* a, V1EF6C0* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_13(PtrVec* a, PtrVec* b); /* merge_units */
namespace mu_func_001EF6C0 { extern "C" void std_swap_vectordeleterR_vectordeleterR_13(V1EF6C0* a, V1EF6C0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_13 mu_func_001EF6C0::std_swap_vectordeleterR_vectordeleterR_13 /* merge_units */


#if 0 /* merge_units */
void* std_vector_deleter_cCollisionEdge_dtor(void* a, short f);
#endif /* merge_units */
struct ClearBufferVector; /* merge_units */
ClearBufferVector* std_vector_deleter_cCollisionEdge_dtor(ClearBufferVector* self, short deleteFlag); /* merge_units */
namespace mu_func_001EF6C0 { extern "C" void* std_vector_deleter_cCollisionEdge_dtor(void* a, short f); } /* merge_units */
#define std_vector_deleter_cCollisionEdge_dtor mu_func_001EF6C0::std_vector_deleter_cCollisionEdge_dtor /* merge_units */


}
inline void* operator new(unsigned int, void* p) { return p; }
static inline void Construct1EF6C0(E1EF6C0* p, const E1EF6C0* s)
{
    new (p) E1EF6C0(*s);
}
extern "C" void std_vector_imp_cCollisionEdge_reserve(V1EF6C0* v, unsigned int n)
{
    if (v->cap < n) {
        unsigned int mx = 0x100000;
        if (n > mx) {
            Libc_Fprintf(_impure_ptr->stream, D_004A04E0);
            Libc_Abort();
        }
        V1EF6C0 tmp;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        tmp.data = (E1EF6C0*)TStr_Alloc(n * sizeof(E1EF6C0), D_004A0548, 0x5C);
        { unsigned int* pc = &tmp.cap; *pc = n; }
        E1EF6C0* d = tmp.data;
        E1EF6C0* s = v->data;
        E1EF6C0* e = s + v->count;
        for (; s < e; s++, d++) {
            Construct1EF6C0(d, s);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_13(&tmp, v);
        std_vector_deleter_cCollisionEdge_dtor(&tmp, -1);
    }
}
#undef std_swap_vectordeleterR_vectordeleterR_13 /* merge_units */
#undef std_vector_deleter_cCollisionEdge_dtor /* merge_units */
static inline void merge_flush_func_001EF6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF6C0 */

/* merge_units: begin func_001EF890 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_13(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_001EF890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF890 */

/* merge_units: begin func_001EF8D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_004A0538[] = "allocator.hh"; }
namespace mu_func_001EF8D0 { /* merge_units */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cEdgeGroup_dtor, std_vector_deleter_cEdgeGroup_clear, opDelete_cEdgeGroupP_int_bool_charP_etc, D_004A0538)
} /* merge_units */
#define std_vector_deleter_cEdgeGroup_dtor mu_func_001EF8D0::std_vector_deleter_cEdgeGroup_dtor /* merge_units */
#define std_vector_deleter_cEdgeGroup_clear mu_func_001EF8D0::std_vector_deleter_cEdgeGroup_clear /* merge_units */
#undef std_vector_deleter_cEdgeGroup_dtor /* merge_units */
#undef std_vector_deleter_cEdgeGroup_clear /* merge_units */
static inline void merge_flush_func_001EF8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF8D0 */

/* merge_units: begin func_001EF950 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_base_destroy_release.h"
DEFINE_GUARDED_BASE_DESTROY_RELEASE(opDelete_cEdgeGroupP_int_bool_charP_etc, cArray_cCollisionEdgePtr_dtor)
static inline void merge_flush_func_001EF950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EF950 */

/* merge_units: begin func_001EFA30 */
#pragma push /* merge_units */
void std_vector_deleter_cCollisionEdge_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_001EFA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EFA30 */

/* merge_units: begin func_001EFA40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"
extern "C" { char D_004A0528[] = "allocator.hh"; }
DEFINE_CLEAR_BUFFER_DTOR(std_vector_deleter_cCollisionEdge_dtor, D_004A0528)
static inline void merge_flush_func_001EFA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EFA40 */

/* merge_units: begin func_001EFB30 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct EFT_Tri { char pad[0x38]; float v; } EFT_Tri;
extern "C" bool cHumanCollisionEdgeCollector_ValidateEdge(void* a, void* b, EFT_Tri* t) {
    bool r = true;
    if (t->v < 0.5f) r = false;
    return r;
}
static inline void merge_flush_func_001EFB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EFB30 */
