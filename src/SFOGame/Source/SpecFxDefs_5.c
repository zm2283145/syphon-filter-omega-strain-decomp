/*
 * SFOGame/Source/SpecFxDefs: 2 files, 00232120-00232180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00232120 */
#pragma push /* merge_units */
#include "types.h"
typedef struct FxEnt232120 { int x0; unsigned char x4; } FxEnt232120;
extern FxEnt232120 SpecFxTable[];
#if 0 /* merge_units */
extern int SfxParticleEffect_int_cMatrixR(int);
#endif /* merge_units */
int SfxParticleEffect_int_cMatrixR(...); /* merge_units */
#define SfxParticleEffect_int_cMatrixR(a0) (SfxParticleEffect_int_cMatrixR((int)(a0))) /* merge_units */

static inline FxEnt232120* GetFx232120(int id) {
    if (!SpecFxTable[id].x4) return 0;
    if ((unsigned int)id < 41) return &SpecFxTable[id];
    return 0;
}
int SfxParticleEffect_eEffectName_cMatrixR(signed char id) {
    return SfxParticleEffect_int_cMatrixR(GetFx232120(id)->x0);
}
#undef SfxParticleEffect_int_cMatrixR /* merge_units */
static inline void merge_flush_func_00232120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232120 */

/* merge_units: begin func_00232180 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void Nrm_(void* p) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void Crs_(void* d, const void* l, const void* r) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory"); }
static inline void UnitM(void* m) {
    int t;
    asm {
        sqc2 vf0, 0x30(m)
        qmfc2.ni t, vf0
        pcpyud t, t, zero
        sq t, 0x10(m)
        pexcw t, t
        sq t, 0x20(m)
        pcpyud t, t, zero
        sq t, 0(m)
    }
}
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { Q16(this, &o); }
    V(const V* o) { V* d = this; const V* s = o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { Q16(this, &o); return *this; }
    void Normalize() { Nrm_(this); }
    void Set(const V& o) { V* d = this; const V* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
    V& NormalizeR() { Nrm_(this); return *this; }
} __attribute__((aligned(16)));
struct VX : V { VX() {} };
static inline V Cross(const V& a, const V& b) { VX c; Crs_(&c, &a, &b); return c; }
static inline V Normalized(V v) { v.Normalize(); return v; }
struct M;
extern "C" {
void cMatrix_InvertRot(M* m);
int cMatrix_IsZeroTranslation(M* m);
V* cMatrix_GetTranslation(M* m);
void cVector_ctor_cVectorR(V* d, V* s);
void cVector_NegateXYZ(V* v);
void cVector_Rotate_cMatrixR(V* v, M* m);
void cMatrix_SetTranslation(M* m, V* t);
#if 0 /* merge_units */
void SfxParticleEffect_int_cMatrixR(int id, M* m);
#endif /* merge_units */
#define SfxParticleEffect_int_cMatrixR(a0, a1) ((void)SfxParticleEffect_int_cMatrixR((int)(a0), (M *)(a1))) /* merge_units */

}
struct M {
    V r0, r1, r2, t;
    void Identity() { UnitM(this); }
    void Invert() { InvertJ(); }
    void InvertJ() { InvertI(); }
    void InvertI() {
        cMatrix_InvertRot(this);
        if (!cMatrix_IsZeroTranslation(this)) {
            V tr;
            cVector_ctor_cVectorR(&tr, cMatrix_GetTranslation(this));
            cVector_NegateXYZ(&tr);
            cVector_Rotate_cMatrixR(&tr, this);
            cMatrix_SetTranslation(this, &tr);
        }
    }
} __attribute__((aligned(16)));
extern "C" void SfxParticleEffect_int_cVectorR_cVectorR(int id, V* pos, V* dir)
{
    M m;
    V p(pos);
    V a;
    V b;
    V c;
    p.w = 1.0f;
    m.Identity();
    if (0.0f == dir->x && 0.0f == dir->y) {
        if (dir->z < 0.0f) {
            m.Invert();
        }
    } else {
        a = Cross(*dir, V(0.0f, 0.0f, 1.0f, 1.0f)); a.Normalize(); a = a;
        b = Cross(*dir, a); b.Normalize(); b = b;
        c = Cross(a, b); c.Normalize(); c.Set(c);
        m.r0 = a;
        m.r1 = b;
        m.r2 = c;
    }
    m.t = p;
    SfxParticleEffect_int_cMatrixR(id, &m);
}
#undef SfxParticleEffect_int_cMatrixR /* merge_units */
static inline void merge_flush_func_00232180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232180 */
