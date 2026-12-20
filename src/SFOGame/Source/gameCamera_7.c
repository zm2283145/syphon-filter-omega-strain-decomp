/*
 * SFOGame/Source/gameCamera: 5 files, 00183110-00183210
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00183110 */
#pragma push /* merge_units */
#include "types.h"
typedef struct { float x, y, z, r; } __attribute__((aligned(16))) S_3110;
typedef struct Sp_3110 { S_3110 a; S_3110 c; } Sp_3110;
int cSphere_Intersects(Sp_3110* a, Sp_3110* b) {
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
    if (d <= 0.0f) return 1; return 0;
}
static inline void merge_flush_func_00183110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183110 */

/* merge_units: begin func_00183170 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
V4* Sphere_Transform(V4* a, V4* b) {
    char* pv0 = (char*)a + 0x10;
    asm {
        lqc2 vf8, 0x0(pv0)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pv0)
    }
    return a;
}
static inline void merge_flush_func_00183170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183170 */

/* merge_units: begin func_001831B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of XformNode: only the slots used here are named (vtable offset in comments). */
struct XformNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Update(); /* +0x58 */
    char pad04[0x10 - 4];
    char transform[0x40]; /* +0x10 */
    unsigned char dirty;  /* +0x50 */
};

/* Brings the cached transform up to date (virtual +0x58) if dirty and returns it. */
extern "C" void* cXform_GetMatrix(XformNode* self)
{
    if (self->dirty)
        self->Update();
    return &self->transform;
}
static inline void merge_flush_func_001831B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001831B0 */

/* merge_units: begin func_001831F0 */
#pragma push /* merge_units */
#include "vc_copy.h"
typedef struct X31F0 { float f; char pad[0xC]; __int128 q; } X31F0;
X31F0* cSphere_ctor_cSphereR(X31F0* d, X31F0* s) {
    __int128* sp; __int128* dp; __int128 v;
    d->f = s->f;
    sp = &s->q; dp = &d->q;
    v = VLoadF(sp);
    VStoreN(dp, v);
    return d;
}
static inline void merge_flush_func_001831F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001831F0 */

/* merge_units: begin func_00183210 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

/* Data part (+0x10) of the node at +0x04. */
char* cCollisionModel_BoundingSphere_LocalSpace(NodeRef* self) {
    return self->node + 16;
}

int cGOBJ_GetXform_void_2(Unk00183220* self) {
    return self->unk50;
}
static inline void merge_flush_func_00183210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183210 */
