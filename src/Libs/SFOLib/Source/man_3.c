/*
 * Libs/SFOLib/Source/man: 6 files, 00385370-00386AD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00385370 */
#pragma push /* merge_units */
#include "types.h"
#include "v4_asm_copy.h"
#include "vc_copy.h"
#include "vu0_ops.h"

typedef struct V4_385420 { float x, y, z, w; } V4_385420;
typedef struct Mtx_385420 { V4_385420 r[4]; } Mtx_385420;
typedef struct Attach_385420 { V4_385420 trans; float m[3][4]; char pad[0x10]; } Attach_385420;
typedef struct Skel_385420 {
    char pad0[0x14];
    unsigned char flag14;
    char pad15[3];
    char nodes[0x10];
    void* xform;
} Skel_385420;
typedef struct Actor_385420 {
    char pad0[0x2450];
    unsigned char node[0x10];
    Attach_385420 attach[0x10];
    char pad[0x2C04 - 0x2460 - 0x10 * 0x50];
    Skel_385420* skel;
} Actor_385420;
void cMan_GetGunMatrix_WithoutFlippingAxes(Actor_385420* a, Mtx_385420* out, int i); /* gsynth: defined below */
#pragma cplusplus on
#pragma inline_depth(8)
static inline void Q5370(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ Q5370(this, &o); }
} __attribute__((aligned(16)));
struct M {
    V r[4];
    void Rotate(V* v) const { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(v), "r"(this) : "memory"); }
    V Rotated(V v) const { V* p = &v; Rotate(p); return *p; }
    void Translate(V v) { __asm__ volatile("lqc2 vf1, 0x30(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x30(%0)" : : "r"(this), "r"(&v) : "memory"); }
};
struct Muzzle { char pad[0x130]; V off; };
struct Weapon { char pad[0x2410]; Muzzle* muzzle[4]; };
#if 0 /* merge_units */
extern "C" void cMan_GetGunMatrix_WithoutFlippingAxes(Weapon* a, M* out, int i);
#endif /* merge_units */
extern "C" void cMan_GetGunMatrix_WithoutFlippingAxes(Actor_385420* a, Mtx_385420* out, int i); /* merge_units */
#define cMan_GetGunMatrix_WithoutFlippingAxes(a0, a1, a2) (cMan_GetGunMatrix_WithoutFlippingAxes((Actor_385420 *)(a0), (Mtx_385420 *)(a1), (a2))) /* merge_units */




extern "C" void cMan_GetGunBarrelMatrix_WithoutFlippingAxes(Weapon* w, M* m, int i)
{
    cMan_GetGunMatrix_WithoutFlippingAxes(w, m, i);
    if (w->muzzle[i]) {
        m->Translate(m->Rotated(w->muzzle[i]->off));
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00385370(void) {}
#undef cMan_GetGunMatrix_WithoutFlippingAxes /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00385370 */

/* merge_units: begin func_00385420 */
#pragma push /* merge_units */
extern void* cArray_cBone_opIndex_int(void*, int);
extern void* cBone_Xform(void*);
extern Mtx_385420* cXform_GetMatrix(void*);
extern void cMatrix_GetTransformed(Mtx_385420*, Mtx_385420*, Mtx_385420*);
extern void cMatrix_ctor_cMatrixR(Mtx_385420*, Mtx_385420*);

/* Indexing through an unsized-array view emits idx*0x50 + base (retail addu order). */
#define ATT(a, i) (*(Attach_385420(*)[])(a)->attach)[i]

void cMan_GetGunMatrix_WithoutFlippingAxes(Actor_385420* a, Mtx_385420* out, int i)
{
    Mtx_385420 node;
    Mtx_385420 m;
    Skel_385420* s = a->skel;
    int n = a->node[i];
    Attach_385420* at;
    Mtx_385420* pm;
    V4_385420* d;
    V4_385420* src;
    Mtx_385420* pn;

    if (s->flag14) {
        Mtx_385420* t = cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(s->nodes, n)));
        cMatrix_GetTransformed(&node, t, cXform_GetMatrix(s->xform));
    } else {
        cMatrix_ctor_cMatrixR(&node, cXform_GetMatrix(s->xform));
    }
    d = &m.r[3];
    pm = &m;
    src = &ATT(a, i).trans;
    m.r[0].x = ATT(a, i).m[0][0];
    m.r[0].y = ATT(a, i).m[0][1];
    m.r[0].z = ATT(a, i).m[0][2];
    m.r[1].x = ATT(a, i).m[1][0];
    m.r[1].y = ATT(a, i).m[1][1];
    m.r[1].z = ATT(a, i).m[1][2];
    m.r[2].x = ATT(a, i).m[2][0];
    m.r[2].y = ATT(a, i).m[2][1];
    m.r[2].z = ATT(a, i).m[2][2];
    m.r[0].w = ATT(a, i).m[0][3];
    m.r[1].w = ATT(a, i).m[1][3];
    m.r[2].w = ATT(a, i).m[2][3];
    { __int128 q = V4Load(src); pn = &node; V4Store(d, q); }
    VU0_MulMtx44(out, pn, pm);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00385420(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00385420 */

/* merge_units: begin func_003855D0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef unsigned long long U64;
struct cMatrix { float m[4][4]; } __attribute__((aligned(16)));
struct cMatrixNxM { float m[4][3]; } __attribute__((aligned(16)));
struct Parts { __int128* part; unsigned short qwc; char pad[10]; };
struct gunList {
    char pad0[0x2C0];
    Parts gunParts[2][8];
    char pad3C0[0x40C - 0x3C0];
    unsigned char gunPartCount;
    unsigned char gunHoldType;
    unsigned char gunHoldTypeHand2;
    unsigned char gunAnimType;
    signed char gunHolsterPart;
    signed char gunFlarePart;
    signed char gunLightPart;
    signed char gunStockPartOn;
    signed char gunStockPartOff;
    unsigned char gunGlow;
    signed char gunTransparency;
    signed char gunLoading;
    unsigned char gunMalloc;
    unsigned char gunIsBullet;
    int gunRefCount;
};
struct manRenderSPAD {
    char header[0xA50];
    U64 manTex0[32];
    U64 gunTex0[8][8];
    cMatrix gunBoneData[8][11];
    cMatrixNxM gunLightData[8];
    U64 shellTex0;
};
struct cMan {
    char pad0[0x2410];
    gunList* manGuns[10];
    char gunInvis[10];
    char gunOnOffFlag[10];
    char pad244C[0x2D90 - 0x244C];
    unsigned char triggerPulled;
    unsigned char triggerPulled2;
};

static inline void QMove(void* dd, void* ss, int nn) { int n = nn; __int128 q; void* s = ss; void* d = dd;
    __asm__ volatile(".set noreorder; 1: lq %0, 0(%2); addiu %1, %1, 0x10; addi %3, %3, -1; addiu %2, %2, 0x10; bgtz %3, 1b; sq %0, -0x10(%1); .set reorder" : "=&r"(q), "+r"(d), "+r"(s), "+r"(n) : : "memory");
}

extern "C" U64* cMan_ManDMAGuns(cMan* self, U64* dmaVif, int lod, int shadow, int transparency)
{
    manRenderSPAD* SPAD = (manRenderSPAD*)0x70000000;
    U64 backclip = 0;
    int j;
    gunList* aGun;
    U64 vifCode3;
    int k;
    int gunGlow;
    int lightPart;
    int holsterPart;
    int stockPart;
    int flarePart;
    unsigned int i;

    if (transparency != 128) backclip = 32;
    for (j = 0; j < 8; j++) {
        aGun = self->manGuns[j];
        if (aGun == 0) continue;
        if (self->gunInvis[j]) continue;
        if (aGun->gunLoading) continue;
        vifCode3 = 0x6C4D008500000000ULL | 0x15000000;
        *dmaVif++ = 0x1000004D;
        *dmaVif++ = vifCode3;
        for (k = 0; k < 11; k++) {
            QMove(dmaVif, &SPAD->gunBoneData[j][k], 4);
            QMove(dmaVif + 8, &SPAD->gunLightData[j], 3);
            dmaVif += 14;
        }
        gunGlow = aGun->gunGlow;
        lightPart = aGun->gunLightPart;
        if (self->gunOnOffFlag[j]) lightPart = -1;
        holsterPart = aGun->gunHolsterPart;
        if (j == 3 || j == 4) holsterPart = -1;
        stockPart = aGun->gunStockPartOn;
        if (j == 0) stockPart = aGun->gunStockPartOff;
        if (j == 6 && self->gunOnOffFlag[j]) stockPart = aGun->gunStockPartOff;
        flarePart = aGun->gunFlarePart;
        for (i = 0; i < aGun->gunPartCount; i++) {
            if (aGun->gunParts[lod][i].part == 0) continue;
            if (i == holsterPart) continue;
            if (i == lightPart) continue;
            if (i == stockPart) continue;
            if (i != flarePart) {
                dmaVif[0] = 0x10000001;
                dmaVif[1] = 0x6C01806800000000ULL | 0x01000404;
                dmaVif[2] = SPAD->gunTex0[j][i];
                dmaVif[3] = backclip;
                dmaVif[4] = (long long)(int)(aGun->gunParts[lod][i].qwc + 0x30000000) + ((U64)(unsigned int)aGun->gunParts[lod][i].part << 32);
                dmaVif[5] = 0;
                dmaVif += 6;
            } else if (!shadow) {
                if (gunGlow || (j == 0 && self->triggerPulled && self->triggerPulled < 3)) {
                    dmaVif[0] = 0x10000001;
                    dmaVif[1] = 0x6C01806800000000ULL | 0x01000404;
                    dmaVif[2] = SPAD->gunTex0[j][i];
                    dmaVif[3] = 0xBFC00000ULL;
                    dmaVif[4] = (long long)(int)(aGun->gunParts[lod][i].qwc + 0x30000000) + ((U64)(unsigned int)aGun->gunParts[lod][i].part << 32);
                    dmaVif[5] = 0;
                    dmaVif += 6;
                }
                if (gunGlow || (j == 1 && self->triggerPulled2 && self->triggerPulled2 < 3)) {
                    dmaVif[0] = 0x10000001;
                    dmaVif[1] = 0x6C01806800000000ULL | 0x01000404;
                    dmaVif[2] = SPAD->gunTex0[j][i];
                    dmaVif[3] = 0xBFC00000ULL;
                    dmaVif[4] = (long long)(int)(aGun->gunParts[lod][i].qwc + 0x30000000) + ((U64)(unsigned int)aGun->gunParts[lod][i].part << 32);
                    dmaVif[5] = 0;
                    dmaVif += 6;
                }
            }
        }
    }
    if (self->manGuns[0] && self->manGuns[0]->gunHolsterPart != -1) {
        U64 vifCode3 = 0x6C07008500000000ULL | 0x15000000;
        int holsterPart;
        *dmaVif++ = 0x10000007;
        *dmaVif++ = vifCode3;
        QMove(dmaVif, &SPAD->gunBoneData[3][0], 4);
        QMove(dmaVif + 8, &SPAD->gunLightData[3], 3);
        dmaVif += 14;
        holsterPart = self->manGuns[0]->gunHolsterPart;
        dmaVif[0] = 0x10000001;
        dmaVif[1] = 0x6C01806800000000ULL | 0x01000404;
        dmaVif[2] = SPAD->gunTex0[0][holsterPart];
        dmaVif[3] = backclip;
        dmaVif[4] = (long long)(int)(self->manGuns[0]->gunParts[lod][holsterPart].qwc + 0x30000000) + ((U64)(unsigned int)self->manGuns[0]->gunParts[lod][holsterPart].part << 32);
        dmaVif[5] = 0;
        dmaVif += 6;
    }
    if (self->manGuns[1] && self->manGuns[1]->gunHolsterPart != -1) {
        U64 vifCode3 = 0x6C07008500000000ULL | 0x15000000;
        int holsterPart;
        *dmaVif++ = 0x10000007;
        *dmaVif++ = vifCode3;
        QMove(dmaVif, &SPAD->gunBoneData[4][0], 4);
        QMove(dmaVif + 8, &SPAD->gunLightData[4], 3);
        dmaVif += 14;
        holsterPart = self->manGuns[1]->gunHolsterPart;
        dmaVif[0] = 0x10000001;
        dmaVif[1] = 0x6C01806800000000ULL | 0x01000404;
        dmaVif[2] = SPAD->gunTex0[1][holsterPart];
        dmaVif[3] = backclip;
        dmaVif[4] = (long long)(int)(self->manGuns[1]->gunParts[lod][holsterPart].qwc + 0x30000000) + ((U64)(unsigned int)self->manGuns[1]->gunParts[lod][holsterPart].part << 32);
        dmaVif[5] = 0;
        dmaVif += 6;
    }
    return dmaVif;
}
static inline void merge_flush_func_003855D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003855D0 */

/* merge_units: begin func_00385C00 */
#pragma push /* merge_units */
#pragma cplusplus on

struct cBoneRenderMatrices {
    cMatrix bone;
    cMatrixNxM lights;
} __attribute__((aligned(16)));
struct flagVect { unsigned int x; float y; unsigned int z; unsigned int w; };
struct shellRenderSPAD {
    cBoneRenderMatrices shells[16];
    __int128* part[16];
    unsigned short qwc[16];
    flagVect gflags;
    U64 tex0;
};
struct cMan_00385C00 {
    char pad0[0x2C12];
    signed char shellsEjected;
};

/* shell matrices quad copy loop (hand-written addi); GCC-style operands also put mwcc in the
   no-global-opt mode retail shows */


extern "C" U64* cMan_ManDMAShells(cMan_00385C00* self, U64* dmaVif, int transparency)
{
    shellRenderSPAD* SPAD2 = (shellRenderSPAD*)0x70000000;
    U64 backclip = 0;
    U64* gflags;
    int i;
    if (transparency != 128) backclip = 32;
    dmaVif[0] = 0x10000004;
    dmaVif[1] = 0x6C01007B00000000ULL | 0x15000000;
    gflags = (U64*)&SPAD2->gflags;
    dmaVif[2] = gflags[0];
    dmaVif[3] = gflags[1];
    dmaVif[4] = 0x6C01018000000000ULL | 0x01000404;
    dmaVif[5] = SPAD2->tex0;
    dmaVif[6] = backclip;
    dmaVif[7] = 0x6C0102F400000000ULL | 0x01000404;
    dmaVif[8] = SPAD2->tex0;
    dmaVif[9] = backclip;
    dmaVif += 10;
    for (i = 0; i < self->shellsEjected; i++) {
        dmaVif[0] = 0x10000007;
        dmaVif[1] = 0x6C07008500000000ULL | 0x15000000;
        QMove(&dmaVif[2], &SPAD2->shells[i], 7);
        dmaVif[16] = (long long)(int)(SPAD2->qwc[i] + 0x30000000) + ((U64)(unsigned int)SPAD2->part[i] << 32);
        dmaVif[17] = 0;
        dmaVif += 18;
    }
    return dmaVif;
}
static inline void merge_flush_func_00385C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00385C00 */

/* merge_units: begin man_13 */
#pragma push /* merge_units */
/*
 * cMan::ManDMA (cMan_ManDMA, 0x385D40, 3472 bytes) - builds the DMA/VIF packet list for the parts of a man model.
 * Compiler: mwccps2 3.0 b38 (mw38), C++ via the pragma below. No optimisation pragmas, no fixed registers.
 * Devices: one register tie in the part-type-0 block (see the comment there); the busy-wait divide is
 * written as a volatile GCC-style asm statement because the compiler would fold a C divide of 7 by 7.
 */
#pragma cplusplus on

typedef unsigned long U64_3;
typedef long long S64;
typedef unsigned int u_int;

struct manRefs { unsigned char qwc; unsigned char vertCount; };
struct Parts_3 { U64_3* part; unsigned short qwc; unsigned char type; unsigned char patchCount; manRefs* Refs; u_int* blends; };
struct _manHands { float destAmt; float sourceAmt; int source; int dest; };
struct cMan_3 {
    char pad0[0x1EC0];
    Parts_3 parts[0x48];
    u_int bloodTex[32];
    unsigned short partCount;
    char pad23C2[0x23D0 - 0x23C2];
    _manHands hands[2];
    float faceBlends[8];
    void* manGuns[10];
    char pad2438[0x2BC1 - 0x2438];
    unsigned char faceBlendCount;
    unsigned char faceBlendNumbers[8];
    char pad2BCA[0x2C0E - 0x2BCA];
    signed char mouthPart;
    signed char strapPart;
};

struct manRenderSPAD_3 { char header[0xA50]; U64_3 manTex0[32]; };

extern "C" U64_3* cMan_ManDMA(cMan_3* self, U64_3* dmaVif, int lod, int shadow, int transparency)
{
    Parts_3* PARTS = &self->parts[lod * 32];
    U64_3 backclip = 0;
    U64_3 partCount = self->partCount;
    Parts_3* bloodParts = &self->parts[0];
    int strapOff;
    int mouthOff;
    int result;
    int one;
    int two;
    u_int i;
    /* scratchpad base as a function-level local (as in cMan_ManDMAGuns, man_3.c): the
     * 0x70000000 constant is then re-formed at each use and nothing for it is hoisted
     * into the loop preheader */
    manRenderSPAD_3* SPAD = (manRenderSPAD_3*)0x70000000;

    if (shadow) {
        dmaVif[0] = 0x10000002;
        dmaVif[1] = (U64_3)0x50000002 << 32;
        dmaVif[2] = 0x8001 | ((U64_3)0x24000000 << 32);
        dmaVif[3] = 0x12;
        dmaVif[4] = 0x3E000000 | ((U64_3)0x3E000000 << 32);
        dmaVif[5] = (S64)shadow + ((U64_3)0x3F800000 << 32 | (U64_3)0x80 << 24) + (shadow << 8) + (shadow << 16);
        dmaVif += 6;
    }
    strapOff = -1;
    if (!self->manGuns[2] && !self->manGuns[5]) strapOff = self->strapPart;
    mouthOff = -1;
    if (transparency != 0x80) {
        mouthOff = self->mouthPart;
        backclip = 0x20;
    }
    while (*(volatile u_int*)0x1000D400 & 0x100) {
        one = 7;
        two = 7;
        /* busy-wait delay: an integer divide the compiler would fold away */
        __asm__ volatile("div %1, %2; nop; nop; mflo %0" : "=r"(result) : "r"(one), "r"(two));
    }
    for (i = 0; i < partCount; i++) {
        U64_3 type;
        U64_3 partType;
        S64 blood128;
        U64_3 vifBlood;
        U64_3 bloodPtr;
        if (PARTS[i].part == 0) continue;
        if (i == strapOff) continue;
        type = PARTS[i].type;
        partType = type & 3;
        vifBlood = 0x5000001 | ((U64_3)0x6D04C000 << 32);
        blood128 = self->bloodTex[i];
        bloodPtr = ((U64_3)blood128 << 32) + 0x30000002;
        if (blood128) blood128 = 0xBF000000;
        if (partType == 0) {
            dmaVif[0] = 0x10000002;
            dmaVif[1] = 0x1000404 | ((U64_3)0x6C028068 << 32);
            dmaVif[2] = SPAD->manTex0[i];
            /* MATCHING DEVICE (register tie, emits no code): retail hoists the faceBlend
             * address (self + 9200, spilled to 1264(sp)) out of the part loop at this point of
             * the hoist order, i.e. right after the two packet-header constants above and before
             * the 0x20 << 32 increment of the blood loop. The part-type-3 block is hoisted last,
             * so the address is also formed here in a dead local; the Metrowerks asm self-move
             * keeps it until loop-invariant code motion, where the type-3 definition of
             * faceBlend is merged into it. The self-move itself is deleted by the compiler. */
            { U64_3* xx = (U64_3*)self->faceBlends; asm { move xx, xx } }
            if (blood128 == 0) {
                dmaVif[3] = backclip;
                dmaVif[4] = 0;
                dmaVif[5] = 0;
                dmaVif[6] = (S64)(int)(PARTS[i].qwc + 0x30000000) + ((U64_3)(u_int)PARTS[i].part << 32);
                dmaVif[7] = 0;
                dmaVif += 8;
            } else {
                manRefs* refSource;
                U64_3 refSourceRef;
                int refCount;
                dmaVif[3] = blood128 + backclip;
                dmaVif[4] = 0;
                dmaVif[5] = 0;
                dmaVif += 6;
                refSource = bloodParts[i].Refs;
                refSourceRef = (u_int)bloodParts[i].part;
                refCount = bloodParts[i].patchCount;
                refSource++;
                while (refCount > 0) {
                    U64_3 sourceQwc;
                    sourceQwc = refSource->qwc;
                    dmaVif[0] = bloodPtr;
                    dmaVif[1] = vifBlood;
                    dmaVif[2] = (refSourceRef << 32) + 0x30000000 + sourceQwc;
                    dmaVif[3] = 0x5000000;
                    dmaVif += 4;
                    bloodPtr += (U64_3)0x20 << 32;
                    sourceQwc <<= 4;
                    refSourceRef += sourceQwc;
                    refSource++;
                    refCount--;
                }
            }
        } else if (partType == 3) {
            U64_3* faceBlend = (U64_3*)self->faceBlends;
            S64 realBlendCount;
            u_int blendCount;
            u_int patchCount;
            u_int* blends;
            int patchPointer;
            u_int* blend1flagPtr;
            u_int* blend2flagPtr;
            u_int* blend3flagPtr;
            u_int* blend4flagPtr;
            u_int* blend5flagPtr;
            u_int* blend6flagPtr;
            u_int* blend7flagPtr;
            u_int* blend8flagPtr;
            S64 blendBase;
            U64_3 blend1;
            U64_3 blend2;
            U64_3 blend3;
            U64_3 blend4;
            U64_3 blend5;
            U64_3 blend6;
            U64_3 blend7;
            U64_3 blend8;
            manRefs* refData;
            U64_3 refDataRef;
            U64_3 blendEight;
            U64_3 vifCode;
            U64_3 vifNull;
            u_int blend1flag;
            u_int blend2flag;
            u_int blend3flag;
            u_int blend4flag;
            u_int blend5flag;
            u_int blend6flag;
            u_int blend7flag;
            u_int blend8flag;
            u_int blendMask;
            u_int refCount;
            if (PARTS[i].part == 0) continue;
            if (i == mouthOff) continue;
            realBlendCount = self->faceBlendCount;
            if (realBlendCount == 1 && self->faceBlends[0] == 0.0f) realBlendCount = 0;
            if (PARTS[i].blends == 0) realBlendCount = 0;
            dmaVif[0] = 0x10000003;
            dmaVif[1] = 0x1000404 | ((U64_3)0x6C038068 << 32);
            dmaVif[2] = SPAD->manTex0[i];
            dmaVif[3] = backclip + (((U64_3)realBlendCount << 32) + blood128);
            dmaVif[4] = *faceBlend;
            dmaVif[5] = *(U64_3*)&self->faceBlends[2];
            dmaVif[6] = *(U64_3*)&self->faceBlends[4];
            dmaVif[7] = *(U64_3*)&self->faceBlends[6];
            dmaVif += 8;
            if (realBlendCount == 0 && blood128 == 0) {
                *dmaVif++ = (S64)(int)(PARTS[i].qwc + 0x30000000) + ((U64_3)(u_int)PARTS[i].part << 32);
                *dmaVif++ = 0;
                continue;
            }
            blendCount = self->faceBlendCount;
            patchCount = PARTS[i].patchCount;
            blends = PARTS[i].blends;
            patchPointer = ((patchCount + 31) >> 5) + 1;
            blend1flagPtr = blends + self->faceBlendNumbers[0] * patchPointer;
            blend2flagPtr = blends + self->faceBlendNumbers[1] * patchPointer;
            blend3flagPtr = blends + self->faceBlendNumbers[2] * patchPointer;
            blend4flagPtr = blends + self->faceBlendNumbers[3] * patchPointer;
            blend5flagPtr = blends + self->faceBlendNumbers[4] * patchPointer;
            blend6flagPtr = blends + self->faceBlendNumbers[5] * patchPointer;
            blend7flagPtr = blends + self->faceBlendNumbers[6] * patchPointer;
            blend8flagPtr = blends + self->faceBlendNumbers[7] * patchPointer;
            blendBase = (u_int)blends;
            blendBase <<= 32;
            blendBase += 0x30000002;
            blend1 = blendBase + ((U64_3)*blend1flagPtr++ << 32);
            blend2 = blendBase + ((U64_3)*blend2flagPtr++ << 32);
            blend3 = blendBase + ((U64_3)*blend3flagPtr++ << 32);
            blend4 = blendBase + ((U64_3)*blend4flagPtr++ << 32);
            blend5 = blendBase + ((U64_3)*blend5flagPtr++ << 32);
            blend6 = blendBase + ((U64_3)*blend6flagPtr++ << 32);
            blend7 = blendBase + ((U64_3)*blend7flagPtr++ << 32);
            blend8 = blendBase + ((U64_3)*blend8flagPtr++ << 32);
            refData = PARTS[i].Refs;
            refData++;
            refDataRef = (u_int)PARTS[i].part;
            blendEight = blendCount * 8;
            vifCode = 0x1000404 | ((U64_3)0x6E08C000 << 32);
            vifNull = (0x1000001 | ((U64_3)0x6200C024 << 32)) + (blendEight << 48) + (blendEight << 8);
            blendMask = 0;
            for (refCount = 0; refCount < patchCount; refCount++) {
                int refDataQwc;
                if (blood128) {
                    *dmaVif++ = bloodPtr;
                    bloodPtr += (U64_3)0x20 << 32;
                    *dmaVif++ = vifBlood;
                }
                if (blendCount) {
                    if (blendMask == 0) {
                        blend1flag = *blend1flagPtr++;
                        blend2flag = *blend2flagPtr++;
                        blend3flag = *blend3flagPtr++;
                        blend4flag = *blend4flagPtr++;
                        blend5flag = *blend5flagPtr++;
                        blend6flag = *blend6flagPtr++;
                        blend7flag = *blend7flagPtr++;
                        blend8flag = *blend8flagPtr++;
                        blendMask = 1;
                    }
                    dmaVif[0] = 0x10000001;
                    dmaVif[1] = 0x5000001;
                    dmaVif[2] = vifNull;
                    dmaVif[3] = 0x80808080 | ((U64_3)0x1000404 << 32);
                    dmaVif += 4;
                    if (blend1flag & blendMask) {
                        *dmaVif++ = blend1;
                        blend1 += (U64_3)0x20 << 32;
                        *dmaVif++ = vifCode + ((U64_3)0x24 << 32);
                    }
                    if (blendCount >= 2) {
                    if (blend2flag & blendMask) {
                        *dmaVif++ = blend2;
                        blend2 += (U64_3)0x20 << 32;
                        *dmaVif++ = vifCode + ((U64_3)0x2C << 32);
                    }
                    if (blendCount >= 3) {
                    if (blend3flag & blendMask) {
                        *dmaVif++ = blend3;
                        blend3 += (U64_3)0x20 << 32;
                        *dmaVif++ = vifCode + ((U64_3)0x34 << 32);
                    }
                    if (blendCount >= 4) {
                    if (blend4flag & blendMask) {
                        *dmaVif++ = blend4;
                        blend4 += (U64_3)0x20 << 32;
                        *dmaVif++ = vifCode + ((U64_3)0x3C << 32);
                    }
                    if (blendCount >= 5) {
                    if (blend5flag & blendMask) {
                        *dmaVif++ = blend5;
                        blend5 += (U64_3)0x20 << 32;
                        *dmaVif++ = vifCode + ((U64_3)0x44 << 32);
                    }
                    if (blendCount >= 6) {
                    if (blend6flag & blendMask) {
                        *dmaVif++ = blend6;
                        blend6 += (U64_3)0x20 << 32;
                        *dmaVif++ = vifCode + ((U64_3)0x4C << 32);
                    }
                    if (blendCount >= 7) {
                    if (blend7flag & blendMask) {
                        *dmaVif++ = blend7;
                        blend7 += (U64_3)0x20 << 32;
                        *dmaVif++ = vifCode + ((U64_3)0x54 << 32);
                    }
                    if (blendCount >= 8) {
                    if (blend8flag & blendMask) {
                        *dmaVif++ = blend8;
                        blend8 += (U64_3)0x20 << 32;
                        *dmaVif++ = vifCode + ((U64_3)0x5C << 32);
                    }
                    }
                    }
                    }
                    }
                    }
                    }
                    }
                }
                refDataQwc = refData[refCount].qwc;
                *dmaVif++ = (S64)(int)(refDataQwc + 0x30000000) + (refDataRef << 32);
                *dmaVif++ = 0x1000404 | ((U64_3)0x5000000 << 32);
                refDataQwc <<= 4;
                refDataRef += refDataQwc;
                blendMask <<= 1;
            }
        } else {
            u_int leftRight;
            u_int source;
            u_int dest;
            int isSource;
            int isDest;
            manRefs* refSource;
            U64_3 refSourceRef;
            U64_3 vifCode1;
            U64_3 vifCode2;
            U64_3 vifCode3;
            U64_3* mix;
            u_int patchCount;
            U64_3 sourceBlend;
            U64_3 destBlend;
            int refCount;
            U64_3 sourceQwc;
            if (PARTS[i].part == 0) continue;
            leftRight = partType - 1;
            source = self->hands[leftRight].source;
            dest = self->hands[leftRight].dest;
            isSource = self->hands[leftRight].sourceAmt != 0.0f;
            isDest = self->hands[leftRight].destAmt != 0.0f;
            if (!isSource && !isDest && !blood128) {
                dmaVif[0] = 0x10000002;
                dmaVif[1] = 0x1000404 | ((U64_3)0x6C028068 << 32);
                dmaVif[2] = SPAD->manTex0[i];
                dmaVif[3] = 0x20;
                dmaVif[4] = 0;
                dmaVif[5] = 0;
                dmaVif[6] = (S64)(int)(PARTS[i].qwc + 0x30000000) + ((U64_3)(u_int)PARTS[i].part << 32);
                dmaVif[7] = 0;
                dmaVif += 8;
                continue;
            }
            if (PARTS[i].blends == 0) continue;
            refSource = PARTS[i].Refs;
            refSource++;
            refSourceRef = (u_int)PARTS[i].part;
            vifCode3 = 0x5000001;
            vifCode1 = vifCode3 | ((U64_3)0x6A10C045 << 32);
            vifCode2 = vifCode3 | ((U64_3)0x6A10C055 << 32);
            mix = (U64_3*)&self->hands[partType - 1];
            dmaVif[0] = 0x10000002;
            dmaVif[1] = 0x1000404 | ((U64_3)0x6C028068 << 32);
            dmaVif[2] = SPAD->manTex0[i];
            dmaVif[3] = blood128 + 0x20;
            dmaVif[4] = 0;
            dmaVif[5] = *mix;
            dmaVif += 6;
            patchCount = PARTS[i].patchCount;
            sourceBlend = (u_int)PARTS[i].blends;
            sourceBlend += (u_int)(self->hands[leftRight].source * patchCount * 48);
            sourceBlend <<= 32;
            destBlend = (u_int)PARTS[i].blends;
            destBlend += (u_int)(self->hands[leftRight].dest * patchCount * 48);
            destBlend <<= 32;
            destBlend += 0x30000003;
            sourceBlend += 0x30000003;
            refCount = patchCount;
            while (refCount > 0) {
                if (blood128) {
                    *dmaVif++ = bloodPtr;
                    bloodPtr += (U64_3)0x20 << 32;
                    *dmaVif++ = vifBlood;
                }
                if (isSource) {
                    dmaVif[0] = sourceBlend;
                    dmaVif[1] = vifCode1;
                    dmaVif += 2;
                    sourceBlend += (U64_3)0x30 << 32;
                }
                if (isDest) {
                    dmaVif[0] = destBlend;
                    dmaVif[1] = vifCode2;
                    dmaVif += 2;
                    destBlend += (U64_3)0x30 << 32;
                }
                sourceQwc = refSource->qwc;
                dmaVif[0] = (refSourceRef << 32) + 0x30000000 + sourceQwc;
                dmaVif[1] = 0x5000000;
                dmaVif += 2;
                sourceQwc <<= 4;
                refSourceRef += sourceQwc;
                refSource++;
                refCount--;
            }
        }
    }
    return dmaVif;
}
static inline void merge_flush_man_13(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end man_13 */

/* merge_units: begin func_00386AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

static inline void RQ(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void RQ4(void* d, const void* s) { __int128 a, b; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b) : "r"(d), "r"(s) : "memory"); }
static inline void RQ4s(void* d, const void* s) { __int128 a, b; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(a), "=&r"(b) : "r"(s), "r"(d) : "memory"); }
static inline void QZero(void* d0, int n0) { int n = n0; void* d = d0;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}
struct V_00386AD0 {
    float x, y, z, w;
    V_00386AD0() {}
    V_00386AD0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_00386AD0(int a, int b, int c, int d) { *(int*)&w = d; *(int*)&x = a; *(int*)&y = b; *(int*)&z = c; }
    V_00386AD0(const V_00386AD0& o) { void* xx = this; RQ(this, &o); }
    V_00386AD0& operator=(const V_00386AD0& o) { void* xx = this; RQ(this, &o); return *this; }
    void Set(const V_00386AD0& o) { const V_00386AD0* q = &o; void* xx = this; RQ(this, q); }
    void Set2(const V_00386AD0& o) { void* xx = this; const V_00386AD0* q = &o; RQ(this, q); }
    V_00386AD0& operator*=(float s) { __int128 t = 0; V_00386AD0* me = this; float ss = s;  __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(this), "r"(this), "f"(s) : "memory"); return *this; }
    V_00386AD0& operator+=(const V_00386AD0& b) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(&b) : "memory"); return *this; }
    V_00386AD0 operator+(const V_00386AD0& b) const { V_00386AD0 r; __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%1)" : : "r"(this), "r"(&r), "r"(&b) : "memory"); return r; }
} __attribute__((aligned(16)));
struct VI { int x, y, z, w; } __attribute__((aligned(16)));
struct M_00386AD0 {
    float m[4][4];
    M_00386AD0& operator=(const M_00386AD0& o) { void* xx = this; RQ4(this, &o); return *this; }
    void Set(const M_00386AD0& o) { const M_00386AD0* q = &o; void* xx = this; RQ4(this, q); }
    void Scale(float f) { m[0][0] *= f; m[0][1] *= f; m[0][2] *= f; m[0][3] *= f; m[1][0] *= f; m[1][1] *= f; m[1][2] *= f; m[1][3] *= f; m[2][0] *= f; m[2][1] *= f; m[2][2] *= f; m[2][3] *= f; m[3][0] *= f; m[3][1] *= f; m[3][2] *= f; m[3][3] *= f; }
} __attribute__((aligned(16)));
struct Pkt {
    U64 tag;
    U64 gif;
    U64 d10;
    int i18; float f1C;
    U64 d20;
    int i28; float f2C;
    U64 d30;
    int i38; float f3C;
    char pad40[0x30];
    int i70;
    float f74;
    int i78;
    int i7C;
    M_00386AD0 m;
    V_00386AD0 v;
    int r[8];
    int q[8];
    char pal[0xA40 - 0x110];
    int z[4];
};
struct Skm {
    char pad0[0x2BD4];
    int flags;
    short h2BD8;
    signed char c2BDA;
    char pad2BDB[0x2C04 - 0x2BDB];
    void* hv;
    int i2C08;
    char pad2C0C[0x2C11 - 0x2C0C];
    signed char c2C11;
    char pad2C12[0x2D96 - 0x2C12];
    short h2D96;
};
extern "C" {
extern int D_004933F0;
extern float D_004933F8;
extern int D_00493400;
extern int D_00493408;
extern int g_VisionThermal;
extern M_00386AD0 D_0055DEC0;
extern M_00386AD0 D_00537E10;
extern V_00386AD0 D_00537D80;
void cSkeleton_GetMeshToSkeletonSpaceMatrices_WithScale(void* hv, void* out, void* m);
}
extern "C" void cMan_ManDMAHeader(Skm* s, Pkt* p, void* unused, void* pal, U64 t0, int s2, int s1, int s0, int a8)
{
    p->tag = 0x100000A4;
    p->gif = 0x6CA3007501000404ULL;
    p->d10 = 0;
    p->i18 = D_004933F0;
    p->f1C = D_004933F8;
    p->d20 = 0;
    p->i28 = D_004933F0;
    p->f2C = D_004933F8;
    p->d30 = t0;
    p->i38 = D_004933F0;
    p->f3C = D_004933F8;
    float f = s->i2C08;
    if (f < 0.0f) f = 0.0f;
    if (s1) f = -1.0f;
    p->i70 = a8 + 0x47000000;
    p->f74 = f;
    p->i78 = s->c2BDA - 1;
    p->i7C = s->h2BD8 << 4;
    if (s1 || g_VisionThermal) {
        QZero(&p->m, 4);
        float g = s1;
        p->v.x = g;
        p->v.y = g;
        p->v.z = g;
        p->v.w = 128.0f;
    } else if (s->c2C11) {
        p->m = D_0055DEC0;
        p->v = V_00386AD0(8388608.0f, 8388608.0f, 8388608.0f, 128.0f);
    } else {
        p->m.Set(D_00537E10);
        V_00386AD0 off;
        if (s->h2D96 == 0) {
            off = D_00537D80 + V_00386AD0(8388608.0f, 8388608.0f, 8388608.0f, 0.0f);
        } else {
            if (s->h2D96 >= D_00493400) s->h2D96 = D_00493400;
            float k = 1.0f - (float)s->h2D96 / (float)D_00493408;
            p->m.Scale(k);
            { const V_00386AD0* q = &D_00537D80; RQ(&off, q); }
            off *= k;
            off += V_00386AD0(0x4B000000, 0x4B000000, 0x4B000000, 0);
        }
        p->v = off;
    }
    cSkeleton_GetMeshToSkeletonSpaceMatrices_WithScale(s->hv, p->pal, pal);
    if (s1) {
        p->r[0] = 0x8000;
        p->r[1] = 0x10424000;
        p->r[2] = 4;
        p->r[3] = 0x10224000;
        p->r[4] = 0x8000;
        p->r[5] = 0x10424000;
        p->r[6] = 4;
        p->r[7] = 0x10224000;
        s->h2BD8 = 0xFF;
    } else if (s->flags & 0x80) {
        p->r[0] = 0x8000;
        p->r[1] = 0x303E4000;
        p->r[2] = 0x412;
        p->r[3] = 0x303E4000;
        p->r[4] = 0x8000;
        if (!s2) p->r[5] = 0x307E4000; else p->r[5] = 0x303E4000;
        p->r[6] = 0x412;
        p->r[7] = 0x303E4000;
    } else if (a8 < 0x80 || s0) {
        p->r[0] = 0x8000;
        p->r[1] = 0x302E4000;
        p->r[2] = 0x412;
        p->r[3] = 0x302E4000;
        p->r[4] = 0x8000;
        p->r[5] = 0x302E4000;
        p->r[6] = 0x412;
        p->r[7] = 0x302E4000;
        s->h2BD8 = 0xFF;
    } else {
        p->r[0] = 0x8000;
        p->r[1] = 0x302E4000;
        p->r[2] = 0x412;
        p->r[3] = 0x302E4000;
        p->r[4] = 0x8000;
        if (!s2) p->r[5] = 0x306E4000; else p->r[5] = 0x302E4000;
        p->r[6] = 0x412;
        p->r[7] = 0x302E4000;
        s->h2BD8 = 0xFF;
    }
    p->q[0] = 1;
    p->q[1] = 0x10000000;
    p->q[2] = 6;
    p->q[3] = 0;
    p->q[4] = 1;
    p->q[5] = 0x10000000;
    p->q[6] = 6;
    p->q[7] = 0;
    p->z[0] = 0x15000000;
    p->z[1] = 0;
    p->z[2] = 0;
    p->z[3] = 0;
}
static inline void merge_flush_func_00386AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00386AD0 */
