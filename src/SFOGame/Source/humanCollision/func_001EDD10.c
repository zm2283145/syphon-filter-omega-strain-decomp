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
extern cVector D_004E1D90;
void* const* std_vector_deleter_cCollisionFace_data_void(const void*);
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
extern cCollisionProbe_Ray D_004F5000[7];
extern char D_004F4FE8[];
extern float D_004A03B0;
void __construct_array(void* p, void* ctor, void* dtor, int size, int n);
void __register_global_object(void* obj, void* dtor, void* rec);
/* Original generated callback identity at1EEBD0. Only its code address is
 * passed to the compiler runtime; no ordinary call through this declaration.
 * Runtime1004B0 supplies object address/A0 and construction flag1/A1; the
 * generated callback returns its object address, which the runtime ignores.
 * Default-argument spelling is not recovered by this ABI view. */
void* cCollisionProbe_Ray_defctor(cCollisionProbe_Ray*);
void* cCollisionProbe_Ray_dtor(void* p, short f);
void func_001EEBB0(void);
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
            __register_global_object(0, (void*)func_001EEBB0, D_004F4FE8);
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
