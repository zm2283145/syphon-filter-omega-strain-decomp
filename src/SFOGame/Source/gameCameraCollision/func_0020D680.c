/* Complete pointer-form canonical C ABI. CodeWarrior accepts the address-of-temporary extension; matrix lifetime covers the consuming full expression. */
#pragma cplusplus on
#include "types.h"
#pragma always_inline on
#pragma inline_depth(8)
/* 0020D680 CameraCol_Sweep (gameCameraCollision.cc): sweeps each collision sphere of the camera
   (a 1-entry fixed list) first along the collision routine's base path, then towards the requested
   position, and returns the furthest collision-free position. */
struct cVector;
static inline void CopyA(cVector* d, const cVector* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
static inline void CopyB(cVector* d, const cVector* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
static inline cVector Sum(const cVector& a, const cVector& b);
static inline cVector Diff(const cVector& a, const cVector& b);
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    cVector& operator=(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    cVector(const cVector& a, float s) { __int128 t = 0; cVector* q = this; const cVector* v = &a;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); }
    cVector operator*(float s) const { cVector r(*this, s); return r; }
    cVector operator-() const;
} __attribute__((aligned(16)));
static inline void SumA(cVector* c, const cVector* a, const cVector* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
static inline cVector Sum(const cVector& a, const cVector& b) { cVector c; SumA(&c, &a, &b); return c; }
static inline cVector SumP(const cVector& a, const cVector& b) { const cVector* pa = &a; cVector c; SumA(&c, pa, &b); return c; }
static inline void DiffA(cVector* c, const cVector* a, const cVector* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
static inline cVector Diff(const cVector& a, const cVector& b) { cVector c; DiffA(&c, &a, &b); return c; }
static inline cVector DiffP(const cVector& a, const cVector& b) { const cVector* pa = &a; cVector c; DiffA(&c, pa, &b); return c; }
static inline cVector operator+(const cVector& a, const cVector& b) { return Sum(a, b); }
static inline cVector operator-(const cVector& a, const cVector& b) { return Diff(a, b); }
static inline cVector AddP(const cVector& a, const cVector& b) { return SumP(a, b); }
static inline cVector SubP(const cVector& a, const cVector& b) { return DiffP(a, b); }
static inline void NegA(cVector* t, const cVector* v) { __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(t), "r"(v) : "memory"); }
static inline cVector Neg(const cVector& v) { cVector t; NegA(&t, &v); return t; }
inline cVector cVector::operator-() const { return Neg(*this); }
static inline cVector AddW(const cVector& x, const cVector& y) { return x + y; }
extern "C" signed char D_004E1D88;
static inline cVector Scale(const cVector& v, float s) { return v * s; } /* guard of cVector::Zero()'s static */
extern "C" cVector D_004E1D90;
static inline const cVector& ZeroR()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}
static inline cVector Zero() { return ZeroR(); }
static inline cVector ZeroW() { return Zero(); }
struct cQuaternion { float x,y,z,w; } __attribute__((aligned(16)));
struct cMatrix {
    float m[4][4];
    cMatrix(const cQuaternion& q) {
        cMatrix* mm = this; const cQuaternion* qp = &q;
        __asm__ volatile(
            "lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x;"
            "vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x;"
            "vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w;"
            "vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w;"
            "vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y;"
            "sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)"
            : : "r"(mm), "r"(qp) : "memory");
    }
} __attribute__((aligned(16)));
struct cCollisionFace;
template<class T> struct cArray;
typedef cArray<cCollisionFace> CollisionFaceArray;
struct cCollisionProbe_SphereSweptRay;
typedef cCollisionProbe_SphereSweptRay Probe;
struct cCollisionProbe_SphereSweptRay {                      /* cCollisionProbe_SphereSweptRay, 0x1E0 */
    /* No unproved native Reset symbol is declared. */
    unsigned char hit;
    char pad1[0x7F];
    cVector spherePath;                   /* 0x80 */
    char pad90[0x60];
    cVector sphereStartPos;               /* 0xF0 */
    char pad100[0x10];
    unsigned char b110; char pad111[7];
    unsigned char b118; char pad119[0xC7];
};
struct Sphere {                     /* one swept sphere, 0x40 */
    float radius;
    cVector offset;
    bool useOffset;
    bool useTransform;
    cVector scale;
    Sphere(float r = 0.0f, cVector o = ZeroR()) : radius(r), offset(o), useOffset(false), useTransform(false), scale(1.0f, 1.0f, 1.0f, 0.0f) {}
    Sphere(float r, cVector o, bool uo, bool ut, cVector s) : radius(r), offset(o), useOffset(uo), useTransform(ut), scale(s) {}
};
struct SphereList {
    unsigned int count;
    Sphere items[1];
    SphereList() : count(0) {}
    void Add(Sphere s) { if (count < 1) { items[count] = s; count++; } }
};
struct CameraCol {
    char pad0[4];
    CollisionFaceArray* collection;    /* 0x04 */
    char pad8[8];
    cVector ext;              /* 0x10 */
    cQuaternion rot;              /* 0x20 */
    char pad30[0x10];
    cVector v40;              /* 0x40 */
    cVector v50;              /* 0x50 */
    unsigned char hit;  /* 0x60 */
    char pad61[0xF];
    cVector result;           /* 0x70 */
    char pad80[0x30];
    cVector vB0;              /* 0xB0 */
};
extern "C" {
extern float D_004A3F60;
extern cVector D_004A3F70;
extern float D_004A3F88;
void cCollisionProbe_SphereSweptRay_ctor(Probe* p);
void ColQuery_InitTransformedThunk(Probe*, const CollisionFaceArray*, float,float,float,float,float, const cVector*, const cVector*, unsigned char, const cMatrix*, const cVector*);
void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(Probe* self, CollisionFaceArray* faceList, float r, float c1, float c2,
    float d1, float d2, const cVector& start, const cVector& path, unsigned char acc);
int ColQuery_ExecuteThunk(Probe* p, int a, int b);
const cVector& CameraCol_Sweep(CameraCol* self, const cVector& target);
}
/* MATCHING DEVICES (owner-relaxed rules, 2026-12-03). Retail's second transformed-probe call schedules its
   argument setup differently from what plain C gives; this pass-through wrapper only steers instruction order
   and register choice, every emitted instruction is the compiler's own argument setup for the same call:
   - empty tied asm on p/s: keeps &probe and &from materialised (a0/a2) before the first barrier;
   - c2/d1 locals: put the second 0.05f and 0.0f before the first barrier;
   - `.set at` asm statements: scheduling barriers (emit no code) splitting the argument setup;
   - lui/ori/mtc1 on $3: the first 0.05f constant, written per instruction to pin its scratch register to v1
     (dead caller-saved at this point) and stop it being merged with the other 0.05f;
   - empty tied asm on d: places &dir (a3) between ori and mtc1. */
static inline void WT(Probe* p, const cVector* sc, const cVector* d, const cVector* s, float d2, float r, const CollisionFaceArray* f, const cMatrix* m)
{
    float c2 = 0.05f;
    float d1 = 0.0f;
    Probe* p2;
    const cVector* s2;
    __asm__("" : "=r"(p2) : "0"(p));
    __asm__("" : "=r"(s2) : "0"(s));
    __asm__ volatile(".set at");
    float c1;
    __asm__ volatile("lui $3, 0x3d4c");
    __asm__ volatile(".set at");
    __asm__ volatile("ori $3, $3, 0xcccd");
    const cVector* dd;
    __asm__("" : "=r"(dd) : "0"(d));
    __asm__ volatile("mtc1 $3, %0" : "=f"(c1));
    ColQuery_InitTransformedThunk(p2, f, r, c1, c2, d1, d2, s2, dd, 0, m, sc);
}
const cVector& CameraCol_Sweep(CameraCol* self, const cVector& target)
{
    self->hit = 0;
    self->result = target;
    SphereList list;
    list.Add(Sphere(D_004A3F60, Scale(self->ext, D_004A3F88), false, true, D_004A3F70));
    cVector a = self->ext * D_004A3F60;
    cVector b = self->vB0 * D_004A3F60;
    cVector c = self->v50 + b;
    Probe probe;
    cCollisionProbe_SphereSweptRay_ctor(&probe);
    for (unsigned int i = 0; i < list.count; i++) {
        Sphere& e = list.items[i];
        cVector off = e.useOffset ? AddP(-a, e.offset) : ZeroW();
        cVector start = AddP(-a, e.offset);
        cVector from = AddP(self->v40 + off, b);
        cVector to = c + start;
        cVector dir = to - from;
        if (e.useTransform)
            /* matching device: volatile reads keep these three loads ahead of the 0.05f constant in the schedule (both calls) */
            ColQuery_InitTransformedThunk(&probe, *(CollisionFaceArray* volatile*)&self->collection, *(volatile float*)&e.radius, 0.05f, 0.05f, 0.0f, *(volatile float*)&e.radius, &from, &dir, 0, &cMatrix(self->rot), &e.scale);
        else
            cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(&probe, self->collection, e.radius, 0.05f, 0.05f, 0.0f, e.radius, from, dir, 0);
        probe.b110 = 0;
        probe.b118 = 0;
        ColQuery_ExecuteThunk(&probe, 0, 0);
        if (probe.hit) {
            self->hit = 1;
            c = SubP(probe.sphereStartPos + probe.spherePath, start);
        }
    }
    Probe probe2;
    cCollisionProbe_SphereSweptRay_ctor(&probe2);
    for (unsigned int j = 0; j < list.count; j++) {
        Sphere& e = list.items[j];
        cVector p = AddP(-a, e.offset);
        cVector from = c + p;
        cVector to = self->result + e.offset;
        cVector dir = to - from;
        if (e.useTransform)
            WT(&probe2, &e.scale, &dir, &from, *(volatile float*)&e.radius, *(volatile float*)&e.radius, *(CollisionFaceArray* volatile*)&self->collection, &cMatrix(self->rot));
        else
            cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(&probe2, self->collection, e.radius, 0.05f, 0.05f, 0.0f, e.radius, from, dir, 0);
        probe2.b110 = 0;
        probe2.b118 = 0;
        ColQuery_ExecuteThunk(&probe2, 0, 0);
        if (probe2.hit) {
            self->hit = 1;
            self->result = SubP(probe2.sphereStartPos + probe2.spherePath, e.offset);
        }
    }
    return self->result;
}
