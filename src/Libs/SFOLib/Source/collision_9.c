/*
 * Libs/SFOLib/Source/collision: 1 file, 003BDA00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003BDA00 */
#pragma push /* merge_units */
/* 003BDA00 cCollisionProbe_SphereSweptRay::DetectForCollision_AccountForMovementOfCollidingObjects(unsigned char, unsigned char)
 * (collision.cc), rebuilt from the prototype DWARF/.line data. Unit: Libs/SFOLib/Source/collision, compiler cwps2-3.0b38.
 *
 * Matching devices (each one only steers ordering; every instruction is compiled C/C++ or a documented copy/VU0 idiom):
 *  - lq/sq quadword copies in the cVector copy ctor / operator= and the VU0 blocks: documented 16-byte copy and
 *    COP2 idioms (docs/MATCHING_TECHNIQUES.md).
 *  - `void* xx = this;` in the copy ctor / operator=: reproduces the dead `addiu v0,<dest>` retail emits for the
 *    inlined member's returned `this` (same idiom as collision_20.c).
 *  - Pass-through inline layers (AddW, MatMulVec, MatMulVec_Nested, SSP1/SSP2, VU0Subtract): mwcc numbers stack
 *    slots and virtual registers by inline expansion level, and colours registers in descending virtual-register
 *    order, so the nesting depth of each helper selects the retail slots/registers. VU0Subtract mirrors the
 *    prototype's cVector::VU0Subtract(cVector&, const cVector&, const cVector&).
 *  - NestedCopyTag ctor + CopyQuad: the copy of the inner product into the outer transform's work vector is done
 *    one inline level deeper than an ordinary copy ctor. That numbers its operands after the inner call's
 *    return-copy operands, which gives retail's v1/a0/a1/a2 colouring in the mWasTransformSet branch.
 *  - Pointer locals pd/pa/pb, pm, p: declaration order fixes the pre-scheduling instruction order.
 *  - #pragma inline_depth(8): the helpers nest deeper than the default inline depth.
 * unmodifiedSpherePath / unmodifiedSpherePathSquared are read but never used again, as in retail. */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"

struct M;
struct V;
/* matching device: quadword copy one inline level below the ctor (see header) */
static inline void CopyQuad(V* d, const V* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V(const V& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    /* matching device: copy ctor whose lq/sq operands live one inline level deeper */
    V(const V& o, struct NestedCopyTag*) { void* xx = this; CopyQuad(this, &o); }
    V& operator=(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
} __attribute__((aligned(16)));
struct M { V r[4]; };

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void VU0AddAsm(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void VU0SubAsm(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void VU0PostMultiplyAsm(V* v, const M* m) { asm volatile { lqc2 vf8, 0x0(v); lqc2 vf4, 0x0(m); lqc2 vf5, 0x10(m); lqc2 vf6, 0x20(m); lqc2 vf7, 0x30(m); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(v) } }

static inline V operator+(const V& a, const V& b) { V r; V* pd = &r; const V* pa = &a; const V* pb = &b; VU0AddAsm(pd, pa, pb); return r; }
static inline void VU0Subtract(V& rr, const V& a, const V& b) { V* pd = &rr; const V* pa = &a; const V* pb = &b; VU0SubAsm(pd, pa, pb); }
static inline V operator-(const V& a, const V& b) { V r; VU0Subtract(r, a, b); return r; }
static inline void TransformInPlace(V* p, const M* m) { VU0PostMultiplyAsm(p, m); }
static inline V GetTransformed_Body(const M& m, const V& v) { const M* pm = &m; V r(v); V* p = &r; TransformInPlace(p, pm); return *p; }
/* matching device: pass-through layer (inline level of the transform body) */
static inline V MatMulVec(const M& m, const V& v) { return GetTransformed_Body(m, v); }
static inline V GetTransformed_BodyNested(const M& m, const V& v) { V r(v, (struct NestedCopyTag*)0); V* p = &r; TransformInPlace(p, &m); return *p; }
/* matching device: by-value pass-through layer for the outer product */
static inline V MatMulVec_Nested(const M& m, V v) { const V& w = v; return GetTransformed_BodyNested(m, w); }
/* matching device: pass-through layer (inline level of operator+) */
static inline V AddW(const V& a, const V& b) { return a + b; }

struct cBox { V mn, mx; };
struct cCollisionFace;
struct Probe;
extern "C" {
V* cVector_opAssign(V* d, const V* s);
unsigned char cVector_IsZero(const V* v);
V cVector_GetNormalized_void(const V* v);
const V* cVector_GetZero(void);
V* cVector_ctor_cVectorR(V* d, const V* s);
float cVector_Dot(const V* a, const V* b);
void cBox_Empty(cBox* b);
void cBox_Include(cBox* b, const V* v);
V cVector_opAdd(const V* a, const V* b);
void cBox_Grow(cBox* b, float f);
struct FaceVec { cCollisionFace* data; };
struct FaceList { int pad0; int count; };
FaceVec* std_vector_deleter_cCollisionFace_data_void(FaceList* l);
void cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(Probe* p, const cCollisionFace* f);
}

struct cMovement { unsigned char active; char pad01[0x50 - 1]; M deltaTransform; };
struct cGOBJ { char pad0[0x54]; cMovement* mMovement; };
struct cCollisionModel_FaceLocator { cGOBJ* gobj; };
struct cCollisionFace {
    V vertices[3];
    V unitNormal;
    unsigned char properties;
    char pad41[0x64 - 0x41];
    cCollisionModel_FaceLocator* faceLocator;
    char pad68[0x70 - 0x68];
};
struct WrapIt { cCollisionFace* p; WrapIt(cCollisionFace* q) { p = q; } };
struct ConstIterator {
    cCollisionFace* p;
    ConstIterator(const WrapIt& w) { p = w.p; }
    const cCollisionFace& operator*() const { return *p; }
    void operator++() { p++; }
    bool operator==(const ConstIterator& o) const { cCollisionFace* b = o.p; return p == b; }
    bool operator!=(const ConstIterator& o) const { return !(*this == o); }
};

struct Probe {
    unsigned char collisionFeature;
    char pad01[0x70 - 1];
    V spherePath;
    V spherePath_WorldSpace;
    V spherePathDir;
    float spherePathSquared;
    char padA4[0xB0 - 0xA4];
    cBox bbox;
    FaceList* mFaceList;
    float sphereRadius;
    float sphereRadiusSquared;
    char padDC[4];
    V sphereStartPos;
    V sphereStartPos_WorldSpace;
    char pad100[0x11A - 0x100];
    unsigned char mWasTransformSet;
    char pad11B[0x1A0 - 0x11B];
    M mInvTransform;

    ConstIterator Begin() { return ConstIterator(WrapIt(std_vector_deleter_cCollisionFace_data_void(mFaceList)->data)); }
    ConstIterator End() { FaceList* l = mFaceList; return ConstIterator(WrapIt(std_vector_deleter_cCollisionFace_data_void(l)->data + l->count)); }
    void CalcBBox()
    {
        cBox_Empty(&bbox);
        cBox_Include(&bbox, &sphereStartPos);
        cBox_Include(&bbox, &cVector_opAdd(&sphereStartPos, &spherePath));
        cBox_Grow(&bbox, sphereRadius);
    }
    void SetDir(const V& path)
    {
        cVector_opAssign(&spherePathDir, !cVector_IsZero(&spherePath) ? &cVector_GetNormalized_void(&path) : cVector_ctor_cVectorR(&V(), cVector_GetZero()));
    }
    void SSP2(const V& path)
    {
        cVector_opAssign(&spherePath, &path);
        SetDir(path);
        spherePathSquared = cVector_Dot(&path, &path);
        CalcBBox();
    }
    void SSP1(const V& path) { SSP2(path); }
    void SetSpherePath(V path) { SSP1(path); }
};

extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(Probe* self, unsigned char requiredProperties, unsigned char rejectedProperties)
{
    V unmodifiedStartPos = self->sphereStartPos;
    V unmodifiedSpherePath = self->spherePath;
    float unmodifiedSpherePathSquared = self->spherePathSquared;
    cMovement* prevMovementInfo = 0;
    ConstIterator currFace = self->Begin();
    const ConstIterator& end = self->End();
    for (; currFace != end; ++currFace) {
        const cCollisionFace& face = *currFace;
        unsigned char properties = face.properties;
        if ((unsigned char)(properties & rejectedProperties) == 0 && (unsigned char)(properties & requiredProperties) == requiredProperties) {
            cGOBJ* currGobj = face.faceLocator->gobj;
            cMovement* currMovementInfo = currGobj->mMovement;
            if (currMovementInfo != prevMovementInfo) {
                if (prevMovementInfo || !currMovementInfo || currMovementInfo->active) {
                    V endPos = AddW(self->sphereStartPos, self->spherePath);
                    if (currMovementInfo) {
                        const M& deltaTransform = currMovementInfo->deltaTransform;
                        if (!self->mWasTransformSet)
                            self->sphereStartPos = MatMulVec(deltaTransform, unmodifiedStartPos);
                        else
                            self->sphereStartPos = MatMulVec_Nested(self->mInvTransform, MatMulVec(deltaTransform, self->sphereStartPos_WorldSpace));
                    } else {
                        self->sphereStartPos = unmodifiedStartPos;
                    }
                    self->SetSpherePath(endPos - self->sphereStartPos);
                    prevMovementInfo = currMovementInfo;
                }
            }
            cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(self, &face);
        }
    }
    if (prevMovementInfo) {
        V endPos = AddW(self->sphereStartPos, self->spherePath);
        self->sphereStartPos = unmodifiedStartPos;
        self->SetSpherePath(endPos - self->sphereStartPos);
    }
    if (self->collisionFeature) return 1;
    return 0;
}
static inline void merge_flush_func_003BDA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BDA00 */
