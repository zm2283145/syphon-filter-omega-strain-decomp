/*
 * Libs/SFOLib/Source/man: 31 files, 00383660-00384A00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin texman_383660 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

List* std_list_deleter_int_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_texman_383660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end texman_383660 */

/* merge_units: begin func_00383680 */
#pragma push /* merge_units */
typedef struct Obj_383680 { unsigned char pad[0x2D96]; short v; } Obj_383680;
void ActorModel_GlowDown(Obj_383680* o)
{
    o->v -= 2;
    if (o->v < 0) o->v = 0;
}
static inline void merge_flush_func_00383680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00383680 */

/* merge_units: begin func_003836B0 */
#pragma push /* merge_units */
/* 003836B0 gunList::GunRender(unsigned int dcode, const cMatrix& gunLocation, int hud) (man.cc).
 * Rebuilt from the early prototype (DWARF locals/types, .line table, disassembly at 0x377010) on the
 * cMan_ManRender / gunList_LoadGunHog helper set. Locals follow the prototype declaration order (it fixes
 * the stack slots); the copy helpers differ per site only in their dead `this`/source pointer copies,
 * which reproduce retail's dead addiu instructions. Inline asm is used only for the VU0 macro-mode and
 * 128-bit lq/sq operations, which C cannot express. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
typedef unsigned long long U64;
typedef unsigned int u32;
typedef __int128 u_long128;

/* 128-bit lq/sq copies (single, 4-quadword, n-quadword loop) and VU0 macro-mode matrix/vector math:
 * inline asm because C has no 128-bit move or VU0 operations. */
static inline void RQ(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void RQ4(void* d, const void* s) { __int128 a, b; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b) : "r"(d), "r"(s) : "memory"); }
static inline void QCopy(void* d, const void* s, int n) {
    int nn = n; __int128 t; const void* ss = s; void* dd = d;
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu dd, dd, 0x10
        addi nn, nn, -1
        addiu ss, ss, 0x10
        bgtz nn, lp
        sq t, -0x10(dd)
        .set reorder
    }
}
static inline void Mul44(void* d, const void* a, const void* b)
{
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%2); lqc2 $vf5, 0x10(%2); lqc2 $vf6, 0x20(%2); lqc2 $vf7, 0x30(%2)\n"
        "lqc2 $vf8, 0x0(%1); lqc2 $vf9, 0x10(%1); lqc2 $vf10, 0x20(%1); lqc2 $vf11, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(b), "r"(a) : "memory");
}
struct GunM;
static inline void Mul3(void* d, const void* a, const GunM& bb)
{
    __asm__ volatile(
        "lqc2 $vf8, 0x0(%1); lqc2 $vf9, 0x10(%1); lqc2 $vf10, 0x20(%1)\n"
        "lqc2 $vf4, 0x0(%2); lqc2 $vf5, 0x10(%2); lqc2 $vf6, 0x20(%2); lqc2 $vf7, 0x30(%2)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddz.xyzw $vf12, $vf6, $vf8z\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddz.xyzw $vf13, $vf6, $vf9z\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddz.xyzw $vf14, $vf6, $vf10z\n"
        "vmove.xyzw $vf15, $vf7\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(&bb), "r"(a) : "memory");
}

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { void* xx = this; RQ(this, &o); }
    V(const V& o, int) { void* xx = this; V* d = this; const V* s = &o; RQ(d, s); }
    V& operator=(const V& o) { void* xx = this; RQ(this, &o); return *this; }
    V operator+(const V& o) const;
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));

/* VU0 vector add (no C equivalent); parameter order (a, p, b) reproduces retail's register choice */
static inline void VAdd(const V* a, V* p, const V* b) { asm { lqc2 vf1, 0x0(a)
 lqc2 vf2, 0x0(b)
 vadd.xyzw vf1, vf1, vf2
 sqc2 vf1, 0x0(p) } }
inline V V::operator+(const V& o) const { V r; VAdd(this, &r, &o); return r; }
struct GunM {
    float m[4][4];
    GunM() {}
    GunM(const GunM& o) { void* xx = this; RQ4(this, &o); }
    GunM(const GunM* p);
    GunM(float a, float b, float c, float d, float e, float f, float g, float h, float i);
    GunM& operator=(const GunM& o) { const void* yy = &o; RQ4(this, &o); return *this; }
    void As(const GunM& o) { const void* yy = &o; void* xx = this; RQ4(this, &o); }
    void Set(const GunM& o) { void* xx = this; const GunM* s = &o; RQ4(this, s); }
    void Set2(const GunM& o) { void* xx = this; RQ4(this, &o); }
    V& R(int i) { return *(V*)m[i]; }
    void SetT(const V& v) { void* xx = &R(3); RQ(&R(3), &v); }
    void Identity() { void* xx = this; __int128 t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $0; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $0; sq %0, 0x0(%1)" : "=&r"(t) : "r"(this) : "memory"); }
    GunM operator*(const GunM& b) const { GunM r; Mul44(&r, this, &b); return r; } /* return copy-initialises the caller's object */
    void Rotate(V* v) const { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); vmulax.xyz $ACC, $vf4, $vf8x; vmadday.xyz $ACC, $vf5, $vf8y; vmaddz.xyz $vf8, $vf6, $vf8z; sqc2 $vf8, 0x0(%0)" : : "r"(v), "r"(this), "r"(v) : "memory"); }
    void Translate(const V& v) { void* xx = this; __asm__ volatile("lqc2 $vf1, 0x30(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x30(%0)" : : "r"(this), "r"(&v) : "memory"); }
    bool IsIdentity() const {
        return m[0][0] == 1.0f && m[0][1] == 0.0f && m[0][2] == 0.0f && m[0][3] == 0.0f &&
               m[1][0] == 0.0f && m[1][1] == 1.0f && m[1][2] == 0.0f && m[1][3] == 0.0f &&
               m[2][0] == 0.0f && m[2][1] == 0.0f && m[2][2] == 1.0f && m[2][3] == 0.0f &&
               m[3][0] == 0.0f && m[3][1] == 0.0f && m[3][2] == 0.0f && m[3][3] == 1.0f;
    }
} __attribute__((aligned(16)));

struct NxM {
    float m[3][4];
    NxM& operator=(const GunM& s) { for (int i = 0; i < 3; i++) for (int j = 0; j < 4; j++) m[i][j] = s.m[i][j]; return *this; }
    NxM& operator=(const NxM& s) { for (int i = 0; i < 3; i++) for (int j = 0; j < 4; j++) m[i][j] = s.m[i][j]; return *this; }
};
struct BoneRM {
    GunM bone;
    NxM lights;
    BoneRM& operator=(const BoneRM& o) { void* xx = this; bone = o.bone; lights = o.lights; return *this; }
};
struct gunRenderSPAD {
    U64 gunTex0[8];
    BoneRM gunBoneData[12];
};
struct hexVect { u32 x, y, z, w; };
struct flagVect { u32 x; float y; u32 z, w; };
struct manVect { float x, y, z, w; };
struct manStaticData {
    U64 dmaCNT;
    U64 vifUnpack;
    U64 partflagsUnused;
    u32 partflagsMagic;
    float partflagsPower;
    U64 pflags5unused;
    u32 pflags5magic;
    float pflags5power;
    U64 pflags4camo;
    u32 pflags4magic;
    float pflags4power;
    manVect pflags3;
    manVect pflags2;
    hexVect pflags;
    flagVect gflags;
    GunM colors;
    V ambiant;
    hexVect primAlpha;
    hexVect primAnti;
    hexVect primTex0;
    hexVect primTex2;
    BoneRM mats[21];
    hexVect vifStart;
};

struct cQuaternion { float x, y, z, w; } __attribute__((aligned(16)));
struct boneOffset { float x, y, z; int parent; };
struct cVector_NoInitHACK { float x, y, z, w; };
struct gunBones {
    cQuaternion orient;
    union U { boneOffset the; cVector_NoInitHACK offset; } u;
};
struct manRefs { unsigned char qwc; unsigned char vertCount; };
struct Parts {
    u_long128* part;
    unsigned short qwc;
    unsigned char type;
    unsigned char patchCount;
    manRefs* Refs;
    unsigned int* blends;
};
struct manAttribs { u_long128 partName; u_long128 texName; };
struct cBox { V min; V max; };
struct gunList {
    char gunName[32];
    manAttribs gunAttribsTable[8];
    gunBones gunBulletOffset;
    gunBones gunBonesOffsets[12];
    Parts gunParts[2][8];
    short gunTexID[8];
    short gunTexID2[8];
    cBox gunBBox;
    char* gunHog;
    u_long128* casingModelPart;
    unsigned short casingModelqwc;
    short gunWDBIndex;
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
struct cTexture { char name[0x50]; U64 tex01; };
struct cTexMan {
    int txtrBuffAddr;
    int txtrBuffEndAddr;
    cTexture** textures;
    int maxTextures;
    int numTextures;
    unsigned char txtrsModifiable;
    unsigned char txtrsNoUploads;
    unsigned char batchTerm;
    unsigned int numBatchTIDs;
    short batchTIDs[512];
    void AddTID(int id) {
        unsigned n = numBatchTIDs;
        if (n < 512) {
            if (n == 0 || batchTIDs[n - 1] != id) batchTIDs[numBatchTIDs++] = id;
        }
    }
};
struct Ctx {
    char pad0[0xA80];
    GunM stk[32];
};
extern "C" {
#if 0 /* merge_units */
extern Ctx g_Video;
#endif /* merge_units */
extern char g_Video []; /* merge_units */
#define g_Video (*(Ctx*)&g_Video) /* merge_units */

extern int D_00538C64;
extern char D_00538C68;
extern U64 D_004BC1B0;
extern U64 D_005392D8;
extern int D_005382C8;
extern int D_005382CC;
extern int D_005382D0;
extern int D_005382D4;
extern float D_00538380;
extern float D_00538370;
extern int D_005381C4;
extern int D_00538164;
extern int D_00538170;
extern int D_004932C0[];
extern int D_004932E0[];
extern char D_00537F80[];
#if 0 /* merge_units */
extern cTexMan* g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(cTexMan **)&g_TextureMgr) /* merge_units */

extern char D_0047DB00[];
#if 0 /* merge_units */
extern u32 D_004933F0;
#endif /* merge_units */
extern char D_004933F0 []; /* merge_units */
#define D_004933F0 (*(u32*)&D_004933F0) /* merge_units */

extern float D_004933F8;
#if 0 /* merge_units */
extern GunM D_00537E10;
#endif /* merge_units */
extern char D_00537E10 []; /* merge_units */
#define D_00537E10 (*(GunM*)&D_00537E10) /* merge_units */

#if 0 /* merge_units */
extern V D_00537D80;
#endif /* merge_units */
extern char D_00537D80 []; /* merge_units */
#define D_00537D80 (*(V*)&D_00537D80) /* merge_units */

extern GunM D_0055DF40;
#if 0 /* merge_units */
extern GunM D_00537DD0;
#endif /* merge_units */
extern char D_00537DD0 []; /* merge_units */
#define D_00537DD0 (*(GunM*)&D_00537DD0) /* merge_units */

extern GunM D_0055DF80;
#if 0 /* merge_units */
extern GunM D_0055DF00;
#endif /* merge_units */
extern char D_0055DF00 []; /* merge_units */
#define D_0055DF00 (*(GunM*)&D_0055DF00) /* merge_units */

#if 0 /* merge_units */
extern u32 g_VideoFrameCounter;
#endif /* merge_units */
extern char g_VideoFrameCounter []; /* merge_units */
#define g_VideoFrameCounter (*(u32*)&g_VideoFrameCounter) /* merge_units */

int XLib_SetModelContext(Ctx*, const GunM*, u32, int);
void cDmaMan_InsertChain(void*, int, int, int);
#if 0 /* merge_units */
void cTexMan_EndBatch(cTexMan*);
#endif /* merge_units */
void cTexMan_EndBatch(void*); /* merge_units */
namespace mu_func_003836B0 { extern "C" void cTexMan_EndBatch(cTexMan*); } /* merge_units */
#define cTexMan_EndBatch mu_func_003836B0::cTexMan_EndBatch /* merge_units */

void* cDmaMan_BeginChain_eDmaChannel_int(void*, int, int);
#if 0 /* merge_units */
void cMan_GetLocal2ScreenMatrix(GunM*, GunM*);
#endif /* merge_units */
struct cMatrix_0038B120; /* merge_units */
void cMan_GetLocal2ScreenMatrix(cMatrix_0038B120& local2ScreenMatrix, const cMatrix_0038B120& local2CameraMatrix); /* merge_units */
namespace mu_func_003836B0 { extern "C" void cMan_GetLocal2ScreenMatrix(GunM*, GunM*); } /* merge_units */
#define cMan_GetLocal2ScreenMatrix mu_func_003836B0::cMan_GetLocal2ScreenMatrix /* merge_units */

#if 0 /* merge_units */
GunM* cMatrix_ctor_cMatrixR(GunM* d, const GunM* s);
#endif /* merge_units */
void* cMatrix_ctor_cMatrixR(void*, void*); /* merge_units */
namespace mu_func_003836B0 { extern "C" GunM* cMatrix_ctor_cMatrixR(GunM* d, const GunM* s); } /* merge_units */
#define cMatrix_ctor_cMatrixR mu_func_003836B0::cMatrix_ctor_cMatrixR /* merge_units */

#if 0 /* merge_units */
GunM* cMatrix_Transpose(GunM* m);
#endif /* merge_units */
struct ManMatrix; /* merge_units */
ManMatrix* cMatrix_Transpose(ManMatrix* mat); /* merge_units */
namespace mu_func_003836B0 { extern "C" GunM* cMatrix_Transpose(GunM* m); } /* merge_units */
#define cMatrix_Transpose mu_func_003836B0::cMatrix_Transpose /* merge_units */

#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(GunM* m, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
void cMatrix_Set_ColumnMajorForm(void*, float, float, float, float, float, float, float, float, float); /* merge_units */
namespace mu_func_003836B0 { extern "C" void cMatrix_Set_ColumnMajorForm(GunM* m, float, float, float, float, float, float, float, float, float); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_003836B0::cMatrix_Set_ColumnMajorForm /* merge_units */

float SIN(float);
float COS(float);
void cDmaMan_EndChain_int_ulongP(void*, int, void*);
#if 0 /* merge_units */
void XLib_Restore(Ctx*);
#endif /* merge_units */
void XLib_Restore(void*); /* merge_units */
namespace mu_func_003836B0 { extern "C" void XLib_Restore(Ctx*); } /* merge_units */
#define XLib_Restore mu_func_003836B0::XLib_Restore /* merge_units */

}
inline GunM::GunM(float a, float b, float c, float d, float e, float f, float g, float h, float i) { cMatrix_Set_ColumnMajorForm(this, a, b, c, d, e, f, g, h, i); }
inline GunM::GunM(const GunM* p) { cMatrix_ctor_cMatrixR(this, p); }
static inline GunM Transposed(const GunM& m) { GunM a; return GunM(cMatrix_Transpose(cMatrix_ctor_cMatrixR(&a, &m))); }
static inline void MulTo34(NxM& d, const GunM& a, const GunM& b) { GunM r; const GunM* pa = &a; Mul44(&r, pa, &b); d = r; }
#define TOP (&g_Video.stk[D_00538C64])
static inline float FogF(float n, float y) { float b = D_00538370; return b + n / y; }
static inline void SetFog(int v) { D_005382C8 = 1; D_005382CC = 5; D_005382D0 = v; D_005382D4 = 3; }
static inline void SetTex(int v) {
    if (v != D_00538170) {
        cDmaMan_InsertChain(D_00537F80, 1, D_004932C0[v], D_004932E0[v]);
        D_00538170 = v;
    }
    D_005381C4++;
}
static inline void Push() { g_Video.stk[D_00538C64 + 1] = g_Video.stk[D_00538C64]; D_00538C64++; }
static inline void MulBy(GunM* d, const GunM* b) { Mul44(d, d, b); D_00538C68 = 1; }
static inline void Pop() { D_00538C64--; D_00538C68 = 1; }

extern "C" void gunList_GunRender(gunList* self, u32 dcode, const GunM& gunLocation, int hud)
{
    gunRenderSPAD* SPAD = (gunRenderSPAD*)0x70000000;
    int transparency = 128;
    u32 renderContext;
    int show;
    int theLOD;
    int fog;

    if (self->gunLoading) return;
    Push();
    MulBy(TOP, &gunLocation);
    D_005392D8 = D_004BC1B0;
    if (self->gunTransparency >= 0) {
        SetFog(self->gunTransparency);
        transparency = self->gunTransparency + 1;
    } else {
        SetFog(transparency);
    }
    renderContext = XLib_SetModelContext(&g_Video, &gunLocation, dcode, 0x480000);
    show = 1;
    if (!hud) {
        if (renderContext & 0x80000000) {
            Pop();
            return;
        }
        if (renderContext & 0x40000000) show = 2;
    }
    theLOD = 0;
    fog = 255;
    if (!hud) {
        GunM& local2CameraMatrix = *TOP;
        V gunPos(local2CameraMatrix.R(3), 0);
        float distance = gunPos.Length();
        theLOD = 0;
        theLOD = distance / 22.0f;
        if (theLOD > 1) theLOD = 1;
        if (renderContext & 0x80) {
            float fogging = FogF(D_00538380, gunPos.y);
            if (fogging > 255.0f) fogging = 255.0f;
            if (fogging < 0.0f) fogging = 0.0f;
            fog = (int)fogging;
            if (fogging == 0.0f) {
                Pop();
                return;
            }
        }
    }
    D_005381C4 = 0;
    SetTex(D_00538164);
    {
        cTexMan& texMan = *g_TextureMgr;
        short* texPtr;
        texMan.numBatchTIDs = 0;
        texMan.batchTerm = 0;
        if (!theLOD) {
            texPtr = self->gunTexID;
            for (int j = self->gunPartCount; j > 0; j--) texMan.AddTID(*texPtr++);
            cTexMan_EndBatch(&texMan);
            for (int j = 0; j < self->gunPartCount; j++) SPAD->gunTex0[j] = texMan.textures[self->gunTexID[j]]->tex01;
        } else {
            texPtr = self->gunTexID2;
            for (int j = self->gunPartCount; j > 0; j--) texMan.AddTID(*texPtr++);
            cTexMan_EndBatch(&texMan);
            for (int j = 0; j < self->gunPartCount; j++) SPAD->gunTex0[j] = texMan.textures[self->gunTexID2[j]]->tex01;
        }
    }
    int kMaxGunDmaSize = self->gunPartCount * 3 + 245;
    U64* dmaVif = (U64*)cDmaMan_BeginChain_eDmaChannel_int(D_00537F80, 1, kMaxGunDmaSize);
    *dmaVif++ = ((U64)(u32)D_0047DB00 << 32) + 0x3000000A;
    *dmaVif++ = 0;
    manStaticData& header = *(manStaticData*)dmaVif;
    dmaVif += 0xA50 / 8;
    header.dmaCNT = 0x100000A4;
    header.vifUnpack = ((U64)0x6CA30075 << 32) | 0x01000404;
    header.partflagsUnused = 0;
    header.partflagsMagic = D_004933F0;
    header.partflagsPower = D_004933F8;
    header.pflags5unused = 0;
    header.pflags5magic = D_004933F0;
    header.pflags5power = D_004933F8;
    header.gflags.x = transparency + 0x47000000;
    header.gflags.y = 0;
    header.gflags.z = show - 1;
    header.gflags.w = fog << 4;
    if (renderContext & 0x80) {
        header.primAlpha.x = 0x8000;
        header.primAlpha.y = 0x303E4000;
        header.primAlpha.z = 0x412;
        header.primAlpha.w = 0x303E4000;
        header.primAnti.x = 0x8000;
        header.primAnti.y = 0x307E4000;
        header.primAnti.z = 0x412;
        header.primAnti.w = 0x303E4000;
    } else {
        header.primAlpha.x = 0x8000;
        header.primAlpha.y = 0x302E4000;
        header.primAlpha.z = 0x412;
        header.primAlpha.w = 0x302E4000;
        header.primAnti.x = 0x8000;
        header.primAnti.y = 0x306E4000;
        header.primAnti.z = 0x412;
        header.primAnti.w = 0x302E4000;
    }
    header.primTex0.x = 1;
    header.primTex0.y = 0x10000000;
    header.primTex0.z = 6;
    header.primTex0.w = 0;
    header.primTex2.x = 1;
    header.primTex2.y = 0x10000000;
    header.primTex2.z = 6;
    header.primTex2.w = 0;
    if (!hud) {
        header.colors.Set(D_00537E10);
        V ambiant = D_00537D80 + V(8388608.0f, 8388608.0f, 8388608.0f, 0.0f);
        header.ambiant = ambiant;
    } else {
        header.colors.Set2(D_0055DF40);
        header.ambiant = V(8388608.0f, 8388608.0f, 8388608.0f, 128.0f);
    }
    header.vifStart.x = 0x15000000;
    header.vifStart.y = 0;
    header.vifStart.z = 0;
    header.vifStart.w = 0;
    GunM local2ScreenMatrix;
    {
        GunM& local2CameraMatrix = *TOP;
        cMan_GetLocal2ScreenMatrix(&local2ScreenMatrix, &local2CameraMatrix);
    }
    GunM rhandMat;
    rhandMat.Identity();
    SPAD->gunBoneData[0].bone.Set2(rhandMat);
    GunM lights;
    if (!hud) {
        MulTo34(SPAD->gunBoneData[0].lights, D_00537DD0, rhandMat);
    } else if (gunLocation.IsIdentity()) {
        SPAD->gunBoneData[0].lights = D_0055DF80;
    } else {
        lights.Set2(D_0055DF00);
        lights.SetT(V(0.0f, 0.0f, 0.0f, 0.0f));
        lights.As(Transposed(lights));
        GunM lights2 = gunLocation * lights;
        lights2.As(Transposed(lights2));
        SPAD->gunBoneData[0].lights = lights2;
    }
    V offset;
    for (int j = 1; j < 11; j++) {
        offset = *(V*)&self->gunBonesOffsets[j].u.offset;
        rhandMat.Rotate(&offset);
        SPAD->gunBoneData[j] = SPAD->gunBoneData[self->gunBonesOffsets[j].u.the.parent];
        SPAD->gunBoneData[j].bone.Translate(offset);
    }
    if (self->gunGlow) {
        u32 frameCount = g_VideoFrameCounter;
        float ang = (float)((frameCount >> 1 & 0x1F) * 81) * 0.017453292f;
        float sn = SIN(ang);
        float cs = COS(ang);
        Mul3(&SPAD->gunBoneData[3].bone, &SPAD->gunBoneData[3].bone, GunM(cs, 0.0f, sn, 0.0f, 1.0f, 0.0f, -sn, 0.0f, cs));
    }
    for (int j = 0; j < 11; j++) Mul44(&SPAD->gunBoneData[j].bone, &local2ScreenMatrix, &SPAD->gunBoneData[j].bone);
    U64 vifCode3 = ((U64)0x6C540085 << 32) | 0x15000000;
    *dmaVif++ = 0x10000054;
    *dmaVif++ = vifCode3;
    QCopy(dmaVif, SPAD->gunBoneData, 0x54);
    dmaVif += 0x540 / 8;
    
    
    for (u32 j = 0; j < self->gunPartCount; j++) {
        gunList* p = (gunList*)((j << 4) + ((theLOD << 7) + (u32)self));
        if (j == self->gunHolsterPart) continue;
        if (j == self->gunFlarePart) continue;
        if (j == self->gunLightPart) continue;
        if (j == self->gunStockPartOff) continue;
        if (p->gunParts[0][0].part) {
            dmaVif[0] = 0x10000001;
            dmaVif[1] = ((U64)0x6C018068 << 32) | 0x01000404;
            dmaVif[2] = SPAD->gunTex0[j];
            dmaVif[3] = 0;
            dmaVif[4] = (p->gunParts[0][0].qwc + 0x30000000) + ((U64)(u32)p->gunParts[0][0].part << 32);
            dmaVif[5] = 0;
            dmaVif += 6;
        }
    }
    cDmaMan_EndChain_int_ulongP(D_00537F80, 1, dmaVif);
    XLib_Restore(&g_Video);
    Pop();
}
#undef g_Video /* merge_units */
#undef g_TextureMgr /* merge_units */
#undef D_004933F0 /* merge_units */
#undef D_00537E10 /* merge_units */
#undef D_00537D80 /* merge_units */
#undef D_00537DD0 /* merge_units */
#undef D_0055DF00 /* merge_units */
#undef g_VideoFrameCounter /* merge_units */
#undef cTexMan_EndBatch /* merge_units */
#undef cMan_GetLocal2ScreenMatrix /* merge_units */
#undef cMatrix_ctor_cMatrixR /* merge_units */
#undef cMatrix_Transpose /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef XLib_Restore /* merge_units */
static inline void merge_flush_func_003836B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003836B0 */

/* merge_units: begin func_00384A00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * In-place 4x4 matrix transpose.
 */

#include "man_types.h"

/* Each swap uses its own pair of locals (keeps the original scheduling). */
ManMatrix* cMatrix_Transpose(ManMatrix* mat) {
    float a01, a10, a02, a20, a12, a21, a03, a30, a13, a31, a23, a32;

    a01 = mat->m[0][1];
    a10 = mat->m[1][0];
    mat->m[0][1] = a10;
    mat->m[1][0] = a01;
    a02 = mat->m[0][2];
    a20 = mat->m[2][0];
    mat->m[0][2] = a20;
    mat->m[2][0] = a02;
    a12 = mat->m[1][2];
    a21 = mat->m[2][1];
    mat->m[1][2] = a21;
    mat->m[2][1] = a12;
    a03 = mat->m[0][3];
    a30 = mat->m[3][0];
    mat->m[0][3] = a30;
    mat->m[3][0] = a03;
    a13 = mat->m[1][3];
    a31 = mat->m[3][1];
    mat->m[1][3] = a31;
    mat->m[3][1] = a13;
    a23 = mat->m[2][3];
    a32 = mat->m[3][2];
    mat->m[2][3] = a32;
    mat->m[3][2] = a23;
    return mat;
}
static inline void merge_flush_func_00384A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00384A00 */

/* merge_units: begin func_00384A70 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

/* cMan_FireShell picks a free (or the oldest) flash slot, places it at the muzzle with
 * cMan_GetGunShellLocOrient and gives it a random upward speed plus half the barrel direction.
 * cMan_GetGunShellLocOrient composes the attach point with the muzzle's rest rotation (quaternion -> matrix
 * -> product -> quaternion) and moves the muzzle offset into world space.
 * VU0 math and quad copies are inline asm (C cannot express the VU0 ops); QuatToMtx / MtxToQuat are
 * the shared VU0 quaternion routines (cPlayerCamera_UpdateCameraTrackingPoint.c / GuiAgentInfo/GuiAgentDisplay_onRender.c). */
struct M;
struct V_00384A70 {
    float x, y, z, w;
    V_00384A70() {}
    V_00384A70(M m);
    V_00384A70(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_00384A70(const V_00384A70& o) { void* xx = this; __int128 q; const V_00384A70* ps = &o; V_00384A70* pd = this; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V_00384A70& operator=(const V_00384A70& o) { void* xx = this; /* dead on purpose */ V_00384A70* pd = this; const V_00384A70* ps = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(pd), "r"(ps) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    struct { float x, y, z, w; } __attribute__((aligned(16))) r[4];
    M() {}
    M(const M& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 qa, qb; M* d = this; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));
struct Muzzle {
    char pad0[0x170];
    V_00384A70 pos;          /* 0x170 */
    char pad180[0x220 - 0x180];
    V_00384A70 rot;          /* 0x220 */
    V_00384A70 off;          /* 0x230 */
    char pad240[0x404 - 0x240];
    int flashTex;   /* 0x404 */
    unsigned short flashId; /* 0x408 */
};
struct Flash {
    V_00384A70 pos;          /* 0x00 */
    V_00384A70 rot;          /* 0x10 */
    V_00384A70 vel;          /* 0x20 */
    float f30;
    float f34;
    int tex;        /* 0x38 */
    unsigned short id;   /* 0x3C */
    unsigned short life; /* 0x3E */
};
struct Skel {
    char pad0[0x14];
    unsigned char shot;
    char pad15[3];
    char nodes[0x10];
    void* xform;    /* 0x28 */
};
struct Weapon {
    char pad0[0x2410];
    Muzzle* muzzle[4];      /* 0x2410 */
    char pad2420[0x2780 - 0x2420];
    V_00384A70 base[2];              /* 0x2780 */
    V_00384A70 tip[2];               /* 0x27A0 */
    Flash flash[16];        /* 0x27C0 */
    char pad2BC0[0x2C04 - 0x2BC0];
    Skel* skel;             /* 0x2C04 */
};
extern "C" {
extern float D_00493340;
#if 0 /* merge_units */
void cMan_GetGunMatrix_WithoutFlippingAxes(Weapon* w, M* out, int i);
#endif /* merge_units */
struct Actor_385420; /* merge_units */
struct Mtx_385420; /* merge_units */
void cMan_GetGunMatrix_WithoutFlippingAxes(Actor_385420* a, Mtx_385420* out, int i); /* merge_units */
namespace mu_func_00384A70 { extern "C" void cMan_GetGunMatrix_WithoutFlippingAxes(Weapon* w, M* out, int i); } /* merge_units */
#define cMan_GetGunMatrix_WithoutFlippingAxes mu_func_00384A70::cMan_GetGunMatrix_WithoutFlippingAxes /* merge_units */



void* cArray_cBone_opIndex_int(void* nodes, int i);
void* cBone_Xform(void* n);
#if 0 /* merge_units */
M* cXform_GetMatrix(void* x);
#endif /* merge_units */
void* cXform_GetMatrix(void*); /* merge_units */
namespace mu_func_00384A70 { extern "C" M* cXform_GetMatrix(void* x); } /* merge_units */
#define cXform_GetMatrix mu_func_00384A70::cXform_GetMatrix /* merge_units */



#if 0 /* merge_units */
void cMatrix_GetTransformed(M* out, M* a, M* b);
#endif /* merge_units */
void cMatrix_GetTransformed(void*, void*, void*); /* merge_units */
namespace mu_func_00384A70 { extern "C" void cMatrix_GetTransformed(M* out, M* a, M* b); } /* merge_units */
#define cMatrix_GetTransformed mu_func_00384A70::cMatrix_GetTransformed /* merge_units */



#if 0 /* merge_units */
void cMatrix_ctor_cMatrixR(M* d, M* s);
#endif /* merge_units */
namespace mu_func_00384A70 { extern "C" void cMatrix_ctor_cMatrixR(M* d, M* s); } /* merge_units */
#define cMatrix_ctor_cMatrixR mu_func_00384A70::cMatrix_ctor_cMatrixR /* merge_units */



int Libc_Rand(void);
int cMan_GetGunShellLocOrient(Weapon* w, int i, V_00384A70* pos, V_00384A70* rot);
void cMan_FireShell(Weapon* w, int i);
}
static inline void QuatToMtx(void* a_, void* b) {
    void* a = a_;
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
static inline void MtxToQuat(void* m, void* out) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}


static inline void MM(void* d, void* a, void* b)
{
    __asm__ volatile("lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); lqc2 vf8, 0x0(%2); lqc2 vf9, 0x10(%2); lqc2 vf10, 0x20(%2); lqc2 vf11, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void MulV(V_00384A70* d, const M* m, const V_00384A70* v) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory"); }
static inline void AddV(V_00384A70* d, const V_00384A70* a, const V_00384A70* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline void SubV(V_00384A70* d, const V_00384A70* a, const V_00384A70* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
/* quadword copy as an MW `asm volatile` block: MW schedules it with the surrounding code, and after
 * it the compiler keeps float constants in FPRs (mtc1 zero + swc1) instead of storing them with sw,
 * which is what retail does in both functions */
static inline void QCopy_00384A70(void* d, const void* s) { __int128 q; asm volatile { lq q, 0(s); sq q, 0(d) } }
static inline void Copy(V_00384A70* d, const V_00384A70* s) { __int128* pd = (__int128*)d; const __int128* ps = (const __int128*)s; *pd = *ps; }

static inline V_00384A70 Sub(const V_00384A70& a, const V_00384A70& b) { V_00384A70 r; SubV(&r, &a, &b); return r; }
static inline V_00384A70 Half(V_00384A70 v)
{
    __int128 tt = 0; /* dead: retail's paddub zero */
    V_00384A70 r;
    V_00384A70* q;
    V_00384A70* p;
    float h;
    p = &v;
    q = &r;
    h = 0.5f;
    asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, h; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    return *q;
}
static inline void operator+=(V_00384A70& a, const V_00384A70& b) { AddV(&a, &a, &b); }

extern "C" void cMan_FireShell(Weapon* w, int i)
{
    int best;
    int most;
    int j;
    Muzzle* mz = w->muzzle[i];
    if (!mz) return;
    if (!mz->flashTex) return;
    best = 0;
    most = 0;
    for (j = 0; j < 16; j++) {
        int life = w->flash[j].life;
        if (life == 0) { best = j; break; }
        if (most < life) { most = life; best = j; }
    }
    cMan_GetGunShellLocOrient(w, i, &w->flash[best].pos, &w->flash[best].rot);
    {
        Skel* s = w->skel;
        M m;
        V_00384A70 up;
        V_00384A70 vel;
        if (s->shot) {
            M* t = cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(s->nodes, 0)));
            cMatrix_GetTransformed(&m, t, cXform_GetMatrix(s->xform));
        } else {
            cMatrix_ctor_cMatrixR(&m, cXform_GetMatrix(s->xform));
        }
        QCopy_00384A70(&up, &m.r[3]);
        {
            float k = (float)(Libc_Rand() & 0xF) * 0.002f + D_00493340;
            vel.z = k;
            vel.y = -k;
            vel.x = 0.0f;
            vel.w = 0.0f;
        }
        w->flash[best].vel = vel;
        w->flash[best].vel += Half(Sub(w->tip[i], w->base[i]));
        w->flash[best].f34 = up.z - 4.0f;
        w->flash[best].f30 = 0.0f;
        w->flash[best].tex = w->muzzle[i]->flashTex;
        w->flash[best].id = w->muzzle[i]->flashId;
        w->flash[best].life = 1;
    }
}

static inline void MulMM(M* d, const M* a, const M* b) { M* pd = d; const M* pb = b; const M* pa = a; MM(pd, (void*)pa, (void*)pb); }
static inline M Compose(const M& a, V_00384A70* q) { M qm; M prod; QuatToMtx(&qm, q); MulMM(&prod, &a, &qm); return prod; }
inline V_00384A70::V_00384A70(M m) { void* xx = this; V_00384A70* o = this; MtxToQuat(&m, o); }

extern "C" int cMan_GetGunShellLocOrient(Weapon* w, int i, V_00384A70* pos, V_00384A70* rot)
{
    V_00384A70 p;
    M att;
    if (w->muzzle[i]) {
        cMan_GetGunMatrix_WithoutFlippingAxes(w, &att, i);
        QCopy_00384A70(rot, &w->muzzle[i]->rot);
        V_00384A70 q(Compose(att, rot));
        QCopy_00384A70(rot, &q);
        p = w->muzzle[i]->pos;
        AddV(&p, &p, &w->muzzle[i]->off);
        p.w = 1.0f;
        MulV(&p, &att, &p);
        Copy(pos, &p);
        return 1;
    }
    return 0;
}
#undef cMan_GetGunMatrix_WithoutFlippingAxes /* merge_units */
#undef cXform_GetMatrix /* merge_units */
#undef cMatrix_GetTransformed /* merge_units */
#undef cMatrix_ctor_cMatrixR /* merge_units */
static inline void merge_flush_func_00384A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00384A70 */

/* merge_units: begin func_00385130 */
#pragma push /* merge_units */
#include "vc_copy.h"
#include "v4_asm_copy.h"

#pragma cplusplus on
#pragma inline_depth(8)
static inline void Q5130(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_00385130 {
    float x, y, z, w;
    V_00385130() {}
    V_00385130(const V_00385130& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ Q5130(this, &o); }
    V_00385130& operator=(const V_00385130& o) { V_00385130* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); void* xx = this; /* dead */ __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
    void SetUnit() { __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(this) : "memory"); }
    int IsZero() const {
        int k, f, r = 0;
        asm {
            .set noreorder
            lqc2 vf1, 0(this)
            vaddx.xyzw vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xF
            vnop
            vnop
            vnop
            vnop
            cfc2.ni f, vi17
            bne k, f, done
            nop
            ori r, zero, 1
        done:
            .set reorder
        }
        return (unsigned char)r;
    }
} __attribute__((aligned(16)));
struct Muzzle_00385130 { char pad[0x180]; V_00385130 v; };
struct Weapon_00385130 { char pad[0x2410]; Muzzle_00385130* muzzle; };
extern "C" V_00385130 cMan_GetGun2ndHandOrient(Weapon_00385130* w)
{
    V_00385130 v;
    if (w->muzzle) {
        v = w->muzzle->v;
        if (v.IsZero()) v.SetUnit();
    } else {
        v.SetUnit();
    }
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00385130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00385130 */

/* merge_units: begin func_003851C0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct O_3851C0 { char pad[0x170]; V4 a; char pad2[0x10]; V4 b; } O_3851C0;
typedef struct S_3851C0 { char pad[0x2410]; O_3851C0* o; } S_3851C0;
static inline void Add3_(V4* a, V4* d, V4* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
V4 cMan_GetGun2ndHand(S_3851C0* s) {
    V4 r;
    O_3851C0* o = s->o;
    if (o) {
        V4* pc = &r; V4* pd = &r; V4* pa = &r;
        VCopyF(pc, &o->a);
        Add3_(pa, pd, &s->o->b);
        return r;
    }
    { V4* z = &r; V4StoreZero(z); }
    return r;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003851C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003851C0 */

/* merge_units: begin func_00385230 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * True when equipment slot 0 is occupied.
 */


int ActorModel_FindAttachedModel(ManEquipOwner* self) {
    return (unsigned int)self->slots[0] > 0u;
}
static inline void merge_flush_func_00385230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00385230 */

/* merge_units: begin func_00385240 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; const cVector* ps = &o; cVector* pd = this; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
} __attribute__((aligned(16)));
struct cMatrix {
    float m[4][4];
    cMatrix() {}
    cMatrix(const cMatrix& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 qa, qb; cMatrix* d = this; const cMatrix* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    void Set4(int i, float a, float b, float c, float d) { m[i][0] = a; m[i][1] = b; m[i][2] = c; m[i][3] = d; }
    void SetRow(int i, const cVector& v) { const cVector* p = &v; Set4(i, p->x, p->y, p->z, p->w); }
    cVector& Row(int i) { return *(cVector*)m[i]; }
    /* The prototype has SetXAxis/SetZAxis out of line (0x131A40/0x1319E0). Their locals are declared
       y,z,w,x but read w,z,y,x: this gives retail's FP register colours and load order. */
    void SetXAxis(const cVector& v) { float y, z, w, x; w = v.w; z = v.z; y = v.y; x = v.x; m[0][3] = w; m[0][2] = z; m[0][1] = y; m[0][0] = x; }
    void SetZAxis(const cVector& v) { float y, z, w, x; w = v.w; z = v.z; y = v.y; x = v.x; m[2][0] = x; m[2][1] = y; m[2][2] = z; m[2][3] = w; }
    void SetZAxisW(const cVector& v) { SetZAxis(v); } /* one inline level deeper, as retail's schedule needs */
} __attribute__((aligned(16)));
struct cMan;
#if 0 /* merge_units */
extern "C" void cMan_GetGunBarrelMatrix_WithoutFlippingAxes(cMan* m, cMatrix* out, int hand);
#endif /* merge_units */
struct Weapon_00385370; /* merge_units */
struct M_00385370; /* merge_units */
extern "C" void cMan_GetGunBarrelMatrix_WithoutFlippingAxes(Weapon_00385370* w, M_00385370* m, int i); /* merge_units */
namespace mu_func_00385240 { extern "C" void cMan_GetGunBarrelMatrix_WithoutFlippingAxes(cMan* m, cMatrix* out, int hand); } /* merge_units */
#define cMan_GetGunBarrelMatrix_WithoutFlippingAxes mu_func_00385240::cMan_GetGunBarrelMatrix_WithoutFlippingAxes /* merge_units */





extern "C" cMatrix cMan_GetGunBarrelMatrix(cMan* self, int hand)
{
    cMatrix gunMat_WorldSpace;
    cMan_GetGunBarrelMatrix_WithoutFlippingAxes(self, &gunMat_WorldSpace, hand);
    cVector x = gunMat_WorldSpace.Row(0);
    cVector y = gunMat_WorldSpace.Row(1);
    cVector z = gunMat_WorldSpace.Row(2);
    gunMat_WorldSpace.SetXAxis(z);
    gunMat_WorldSpace.SetRow(1, x);
    gunMat_WorldSpace.SetZAxisW(y);
    return gunMat_WorldSpace;
}
#undef cMan_GetGunBarrelMatrix_WithoutFlippingAxes /* merge_units */
static inline void merge_flush_func_00385240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00385240 */

/* merge_units: begin func_00385330 */
#pragma push /* merge_units */
/* Result block filled by cMan_GetGunBarrelMatrix_WithoutFlippingAxes; the quadword at +0x30 is returned. */
typedef struct Result385 {
    char pad[0x30];
    Q value;
} Result385;

#if 0 /* merge_units */
extern void cMan_GetGunBarrelMatrix_WithoutFlippingAxes(void* src, Result385* out);
#endif /* merge_units */





/* Computes a result block from src and copies its quadword at +0x30 to out. */
void cMan_GetGunBarrelEnd(Q* out, void* src) { extern void cMan_GetGunBarrelMatrix_WithoutFlippingAxes(void* src, Result385* out); /* merge_units */
    Result385 result;
    cMan_GetGunBarrelMatrix_WithoutFlippingAxes(src, &result);
    *out = result.value;
}
static inline void merge_flush_func_00385330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00385330 */

/* merge_units: begin func_00385370 */
#pragma push /* merge_units */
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
struct V_00385370 {
    float x, y, z, w;
    V_00385370() {}
    V_00385370(const V_00385370& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ Q5370(this, &o); }
} __attribute__((aligned(16)));
struct M_00385370 {
    V_00385370 r[4];
    void Rotate(V_00385370* v) const { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(v), "r"(this) : "memory"); }
    V_00385370 Rotated(V_00385370 v) const { V_00385370* p = &v; Rotate(p); return *p; }
    void Translate(V_00385370 v) { __asm__ volatile("lqc2 vf1, 0x30(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x30(%0)" : : "r"(this), "r"(&v) : "memory"); }
};
struct Muzzle_00385370 { char pad[0x130]; V_00385370 off; };
struct Weapon_00385370 { char pad[0x2410]; Muzzle_00385370* muzzle[4]; };
#if 0 /* merge_units */
extern "C" void cMan_GetGunMatrix_WithoutFlippingAxes(Weapon_00385370* a, M_00385370* out, int i);
#endif /* merge_units */
namespace mu_func_00385370 { extern "C" void cMan_GetGunMatrix_WithoutFlippingAxes(Weapon_00385370* a, M_00385370* out, int i); } /* merge_units */
#define cMan_GetGunMatrix_WithoutFlippingAxes mu_func_00385370::cMan_GetGunMatrix_WithoutFlippingAxes /* merge_units */







extern "C" void cMan_GetGunBarrelMatrix_WithoutFlippingAxes(Weapon_00385370* w, M_00385370* m, int i)
{
    cMan_GetGunMatrix_WithoutFlippingAxes(w, m, i);
    if (w->muzzle[i]) {
        m->Translate(m->Rotated(w->muzzle[i]->off));
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMan_GetGunMatrix_WithoutFlippingAxes /* merge_units */
static inline void merge_flush_func_00385370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00385370 */

/* merge_units: begin func_00385420 */
#pragma push /* merge_units */
extern void* cArray_cBone_opIndex_int(void*, int);
extern void* cBone_Xform(void*);
#if 0 /* merge_units */
extern Mtx_385420* cXform_GetMatrix(void*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cMatrix_GetTransformed(Mtx_385420*, Mtx_385420*, Mtx_385420*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cMatrix_ctor_cMatrixR(Mtx_385420*, Mtx_385420*);
#endif /* merge_units */




/* Indexing through an unsized-array view emits idx*0x50 + base (retail addu order). */
#define ATT(a, i) (*(Attach_385420(*)[])(a)->attach)[i]

void cMan_GetGunMatrix_WithoutFlippingAxes(Actor_385420* a, Mtx_385420* out, int i)
{ extern Mtx_385420* cXform_GetMatrix(void*); extern void cMatrix_GetTransformed(Mtx_385420*, Mtx_385420*, Mtx_385420*); extern void cMatrix_ctor_cMatrixR(Mtx_385420*, Mtx_385420*); /* merge_units */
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
static inline void merge_flush_func_00385420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00385420 */

/* merge_units: begin func_003855D0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct cMatrix_003855D0 { float m[4][4]; } __attribute__((aligned(16)));
struct cMatrixNxM { float m[4][3]; } __attribute__((aligned(16)));
struct Parts_003855D0 { __int128* part; unsigned short qwc; char pad[10]; };
struct gunList_003855D0 {
    char pad0[0x2C0];
    Parts_003855D0 gunParts[2][8];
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
    cMatrix_003855D0 gunBoneData[8][11];
    cMatrixNxM gunLightData[8];
    U64 shellTex0;
};
struct cMan {
    char pad0[0x2410];
    gunList_003855D0* manGuns[10];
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
    gunList_003855D0* aGun;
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
struct flagVect_00385C00 { unsigned int x; float y; unsigned int z; unsigned int w; };
struct shellRenderSPAD {
    cBoneRenderMatrices shells[16];
    __int128* part[16];
    unsigned short qwc[16];
    flagVect_00385C00 gflags;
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
#if 0 /* merge_units */
extern int D_004933F0;
#endif /* merge_units */
#define D_004933F0 (*(int*)&D_004933F0) /* merge_units */

extern int D_00493400;
extern int D_00493408;
extern int g_VisionThermal;
extern M_00386AD0 D_0055DEC0;
#if 0 /* merge_units */
extern M_00386AD0 D_00537E10;
#endif /* merge_units */
#define D_00537E10 (*(M_00386AD0*)&D_00537E10) /* merge_units */

#if 0 /* merge_units */
extern V_00386AD0 D_00537D80;
#endif /* merge_units */
#define D_00537D80 (*(V_00386AD0*)&D_00537D80) /* merge_units */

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
#undef D_004933F0 /* merge_units */
#undef D_00537E10 /* merge_units */
#undef D_00537D80 /* merge_units */
static inline void merge_flush_func_00386AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00386AD0 */

/* merge_units: begin func_003870C0 */
#pragma push /* merge_units */
/*
 * cMan::ManRender(cSkeleton&, unsigned int, int, int, int)  (cMan_ManRender, 0x3870C0, 10,628 bytes)
 * Libs/SFOLib man.cc.  Compiler: mwccps2 3.0 b38 (mw38), default flags; C++ via the pragma below;
 * unit pragmas: always_inline on, inline_depth(8).  No fixed registers, no optimisation pragmas.
 *
 * Matching devices (owner's ladder steps 1-2), all at their sites:
 * - ORDERING BARRIER (the device that closed the last two words): one assembler directive `.set at`
 *   (the assembler's default state, emits nothing) inside the hand-written quaternion->matrix VU0
 *   block of cMatrix(const cQuaternion&), between the VU0 arithmetic and the four `sqc2` row stores.
 *   An assembler directive ends the compiler's scheduling block.  With the block starting at the
 *   stores, the second scheduling pass has counted only a few cycles when the row copy that follows
 *   (operator=, reg0/reg1) becomes ready, so its first `lq` is on the critical path while the
 *   shell-slot address shift (`sll a1,a1,4`) is not yet, and the `lq` is issued first, as in retail
 *   (0x2644/0x2648).  Without the directive both are "critical" and the shift wins the tie-break.
 * - hand-written hardware helpers in the accepted forms: lq/sq 128-bit row and matrix copies
 *   (GCC-style `__asm__ volatile` and Metrowerks `asm` blocks, reg0/reg1 two-register copy as the
 *   prototype's cMatrix::operator= names it), VU0 matrix multiply / rotate / translate blocks,
 *   abs.s helper;
 * - code-shape devices: forwarding inline wrappers, tagged copy constructors
 *   `M(const M&, int|long|char)`, dead `void* xx = this` pointer locals in copy helpers, explicit
 *   pointer locals for helper arguments.
 */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

static inline void QCopy_003870C0(void* d, const void* s, int n) {
    int nn = n; __int128 t; const void* ss = s; void* dd = d;
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu dd, dd, 0x10
        addi nn, nn, -1
        addiu ss, ss, 0x10
        bgtz nn, lp
        sq t, -0x10(dd)
        .set reorder
    }
}
static inline float AbsR(float x) { float r = 0.0f; r = x; asm { abs.s r, r } return r; }
static inline float AbsG(float x) { float r = 0.0f; __asm__ volatile("abs.s %0, %1" : "+f"(r) : "f"(x)); return r; }
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
struct V_003870C0 {
    float x, y, z, w;
    V_003870C0() {}
    V_003870C0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_003870C0(const V_003870C0& o) { const V_003870C0* s = &o; void* xx = this; RQ(this, s); }
    V_003870C0& operator=(const V_003870C0& o) { void* xx = this; RQ(this, &o); return *this; }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));
static inline void NativeSecondMul44(void* d,const void* a,const void* b) { asm volatile {
lqc2 vf4, 0x0(a)
 lqc2 vf5, 0x10(a)
 lqc2 vf6, 0x20(a)
 lqc2 vf7, 0x30(a)
lqc2 vf8, 0x0(b)
 lqc2 vf9, 0x10(b)
 lqc2 vf10, 0x20(b)
 lqc2 vf11, 0x30(b)
vmulax.xyzw ACC, vf4, vf8x
 vmadday.xyzw ACC, vf5, vf8y
 vmaddaz.xyzw ACC, vf6, vf8z
 vmaddw.xyzw vf12, vf7, vf8w
vmulax.xyzw ACC, vf4, vf9x
 vmadday.xyzw ACC, vf5, vf9y
 vmaddaz.xyzw ACC, vf6, vf9z
 vmaddw.xyzw vf13, vf7, vf9w
vmulax.xyzw ACC, vf4, vf10x
 vmadday.xyzw ACC, vf5, vf10y
 vmaddaz.xyzw ACC, vf6, vf10z
 vmaddw.xyzw vf14, vf7, vf10w
vmulax.xyzw ACC, vf4, vf11x
 vmadday.xyzw ACC, vf5, vf11y
 vmaddaz.xyzw ACC, vf6, vf11z
 vmaddw.xyzw vf15, vf7, vf11w
sqc2 vf12, 0x0(d)
 sqc2 vf13, 0x10(d)
 sqc2 vf14, 0x20(d)
 sqc2 vf15, 0x30(d)
} }
static inline void SecondMW1(void* d,const void* a,const void* b) { NativeSecondMul44(d,a,b); }
struct M_003870C0;
static inline void Mul3_003870C0(void* d, const void* a, const M_003870C0& bb)
{
    __asm__ volatile(
        "lqc2 $vf8, 0x0(%1); lqc2 $vf9, 0x10(%1); lqc2 $vf10, 0x20(%1)\n"
        "lqc2 $vf4, 0x0(%2); lqc2 $vf5, 0x10(%2); lqc2 $vf6, 0x20(%2); lqc2 $vf7, 0x30(%2)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddz.xyzw $vf12, $vf6, $vf8z\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddz.xyzw $vf13, $vf6, $vf9z\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddz.xyzw $vf14, $vf6, $vf10z\n"
        "vmove.xyzw $vf15, $vf7\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(&bb), "r"(a) : "memory");
}
static inline void XformInPlace(V_003870C0* v, const void* m)
{
    __asm__ volatile(
        "lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "sqc2 $vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory");
}
static inline void QuatToMtx_003870C0(void* a, const void* b)
{
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
static inline void RQW1(void* d, const void* s) { RQ4(d, s); }
static inline void RQW2(void* d, const void* s) { RQW1(d, s); }
static inline void RQ4t(void* d, const void* s, __int128& a, __int128& b) { __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b) : "r"(d), "r"(s) : "memory"); }
static inline void RT1(void* d, const void* s, __int128& a, __int128& b) { RQ4t(d, s, a, b); }
static inline void RT2(void* d, const void* s, __int128& a, __int128& b) { RT1(d, s, a, b); }
static inline void RQW3(void* d, const void* s) { RQW2(d, s); }
struct M_003870C0 {
    float m[4][4];
    M_003870C0() {}
    M_003870C0(const M_003870C0* p);
    /* `.set at` below is an ordering barrier only (see the file header): it emits no code and starts a new
       scheduling block at the four row stores. */
    M_003870C0(const cQuaternion& q) { const cQuaternion* b=&q;
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        .set at
        sqc2 vf0, 0x30(this)
        sqc2 vf8, 0x0(this)
        sqc2 vf9, 0x10(this)
        sqc2 vf10, 0x20(this)
    }
 }
    M_003870C0(float a, float b, float c, float d, float e, float f, float g, float h, float i);
    M_003870C0(const M_003870C0& o) { const M_003870C0* s = &o; void* xx = this; RQ4(this, s); }
    M_003870C0& operator=(const M_003870C0& o) { void* xx = this; RQ4(this, &o); return *this; }
    void Set(const M_003870C0& o) { const M_003870C0* s = &o; void* xx = this; RQ4(this, &o); }
    M_003870C0(const M_003870C0& o, int) { void* xx = this; RQ4(this, &o); }
    M_003870C0(const M_003870C0& o, long) { void* xx = this; const M_003870C0* s = &o; RQ4(this, s); }
    M_003870C0(const M_003870C0& o, char) { void* xx = this; RQ4(this, &o); }
    M_003870C0& As(const M_003870C0& o) { M_003870C0& refThis = *this; const M_003870C0* s = &o; unsigned __int128 reg0, reg1; asm {
 lq reg0, 0(s)
 lq reg1, 16(s)
 sq reg0, 0(this)
 lq reg0, 32(s)
 sq reg1, 16(this)
 lq reg1, 48(s)
 sq reg0, 32(this)
 sq reg1, 48(this)
 } return refThis; }
    V_003870C0& R(int i) { return *(V_003870C0*)m[i]; }
    void Set4(const V_003870C0& a, const V_003870C0& b, const V_003870C0& c, const V_003870C0& d);
    void Set4b(const V_003870C0& a, const V_003870C0& b, const V_003870C0& c, const V_003870C0& d);
    M_003870C0 operator*(const M_003870C0& b) const { M_003870C0 r; Mul44(&r, this, &b); return M_003870C0(r, 0); }
    void Rotate(V_003870C0* v) const { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); vmulax.xyz $ACC, $vf4, $vf8x; vmadday.xyz $ACC, $vf5, $vf8y; vmaddz.xyz $vf8, $vf6, $vf8z; sqc2 $vf8, 0x0(%0)" : : "r"(v), "r"(this), "r"(v) : "memory"); }
    void Translate(const V_003870C0& v) { void* xx = this; __asm__ volatile("lqc2 $vf1, 0x30(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x30(%0)" : : "r"(this), "r"(&v) : "memory"); }
} __attribute__((aligned(16)));
struct MV { V_003870C0 r[4]; } __attribute__((aligned(16)));
static inline void Rot(V_003870C0& v, const M_003870C0& m) { m.Rotate(&v); }
extern "C" {
#if 0 /* merge_units */
M_003870C0* cMatrix_ctor_cMatrixR(M_003870C0* d, const M_003870C0* s);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" M_003870C0* cMatrix_ctor_cMatrixR(M_003870C0* d, const M_003870C0* s); } /* merge_units */
#define cMatrix_ctor_cMatrixR mu_func_003870C0::cMatrix_ctor_cMatrixR /* merge_units */



M_003870C0* cMatrix_InvertRotTrans(M_003870C0* m);
#if 0 /* merge_units */
M_003870C0* cMatrix_Transpose(M_003870C0* m);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" M_003870C0* cMatrix_Transpose(M_003870C0* m); } /* merge_units */
#define cMatrix_Transpose mu_func_003870C0::cMatrix_Transpose /* merge_units */



#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M_003870C0* m, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" void cMatrix_Set_ColumnMajorForm(M_003870C0* m, float, float, float, float, float, float, float, float, float); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_003870C0::cMatrix_Set_ColumnMajorForm /* merge_units */

}
inline M_003870C0::M_003870C0(const M_003870C0* p) { cMatrix_ctor_cMatrixR(this, p); void* xx = this; }
inline M_003870C0::M_003870C0(float a, float b, float c, float d, float e, float f, float g, float h, float i) { cMatrix_Set_ColumnMajorForm(this, a, b, c, d, e, f, g, h, i); }
static inline M_003870C0 Inv1(const M_003870C0& m) { M_003870C0 a; return M_003870C0(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&a, &m))); }
static inline M_003870C0 Inv2(const M_003870C0& m) { return Inv1(m); }
static inline M_003870C0 Inv3(const M_003870C0& m) { return Inv2(m); }
static inline M_003870C0 Inverse(const M_003870C0& m) { return Inv3(m); }
static inline M_003870C0 Tr1(const M_003870C0& m) { M_003870C0 a; return M_003870C0(cMatrix_Transpose(cMatrix_ctor_cMatrixR(&a, &m))); }
static inline M_003870C0 Tr2(const M_003870C0& m) { return Tr1(m); }
static inline M_003870C0 Tr3(const M_003870C0& m) { return Tr2(m); }
static inline M_003870C0 Transposed_003870C0(const M_003870C0& m) { return Tr2(m); }
static inline void SQ1(void* d, __int128 t) { __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void SQ2(void* d, __int128 t) { SQ1(d, t); }
static inline void SQ3(void* d, __int128 t) { SQ2(d, t); }
struct VX : V_003870C0 { VX(const V_003870C0& o) { const V_003870C0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); void* xx = this; SQ1(this, t); } };
static inline void XW1(V_003870C0* v, const void* m) { XformInPlace(v, m); }
static inline void XW2(V_003870C0* v, const void* m) { XW1(v, m); }
static inline V_003870C0 X1(VX v, const M_003870C0& m) { V_003870C0* p = &v; XW1(p, &m); return *p; }
static inline V_003870C0 X2(const V_003870C0& v, const M_003870C0& m) { return X1(v, m); }
static inline V_003870C0 Xform(const V_003870C0& v, const M_003870C0& m) { return X2(v, m); }
static inline M_003870C0 T1(float (*s)[4]) { M_003870C0 r; for (int i = 0; i < 3; i++) for (int j = 0; j < 4; j++) r.m[i][j] = s[i][j]; return r; }
static inline M_003870C0 To44(float (*s)[4]) { M_003870C0 r; for (int i = 0; i < 3; i++) for (int j = 0; j < 4; j++) r.m[i][j] = s[i][j]; return M_003870C0(r, (char)0); }
static inline M_003870C0 To44b(float (*s)[4]) { M_003870C0 r; for (int i = 0; i < 3; i++) for (int j = 0; j < 4; j++) r.m[i][j] = s[i][j]; return M_003870C0(r, 0L); }
static inline void To34(float (*d)[4], const M_003870C0& s) { for (int i = 0; i < 3; i++) for (int j = 0; j < 4; j++) d[i][j] = s.m[i][j]; }
static inline void To34b(float (*d)[4], const M_003870C0& s) { To34(d, s); }
static inline void MW1(void* d, const void* a, const void* b) { Mul44(d, a, b); }
static inline void MW2(void* d, const void* a, const void* b) { MW1(d, a, b); }
static inline void MW3(void* d, const void* a, const void* b) { MW2(d, a, b); }
static inline void MW4(void* d, const void* a, const void* b) { MW3(d, a, b); }
static inline void MulTo34_003870C0(float (*d)[4], const M_003870C0& a, const M_003870C0& b) { M_003870C0 r; MW2(&r, &a, &b); To34(d, r); }
static inline void MulTo34r(float (*d)[4], const M_003870C0& b, const M_003870C0& a) { M_003870C0 r; const M_003870C0* pa = &a; const M_003870C0* pb = &b; Mul44(&r, pa, pb); To34(d, r); }

static inline void ShR(float (*d)[4], const M_003870C0& b, const M_003870C0& a) { M_003870C0 r; const M_003870C0* pb = &b; MW1(&r, &a, pb); To34(d, r); }

static inline V_003870C0& R3a(M_003870C0& m) { return m.R(3); }
static inline V_003870C0& R3b(M_003870C0& m) { return R3a(m); }
static inline void SetP(M_003870C0& m, const V_003870C0& p) { m.R(3) = p; }
static inline void SetP2(M_003870C0& m, const V_003870C0& p) { SetP(m, p); }
static inline M_003870C0 MQ(const cQuaternion& q) { return M_003870C0(q); }

static inline void SQa(void* d, __int128 t) { __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void SQb(void* d, __int128 t) { SQa(d, t); }
static inline void SetQ0(M_003870C0& m, const V_003870C0& p) { __int128 tt; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(tt) : "r"(&p) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(tt), "r"(&m.R(3)) : "memory"); }
static inline void SetQ(M_003870C0& m, const V_003870C0& p) { SetQ0(m, p); }

static inline void SetQ2(M_003870C0& m, const V_003870C0& p) { SetQ(m, p); }
struct XformNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Update();
    char pad04[0x10 - 4];
    M_003870C0 transform;
    unsigned char dirty;
};
static inline M_003870C0* TGU(XformNode* o) { if (o->dirty) o->Update(); return &o->transform; }
struct cSkeleton {
    char pad0[0x14];
    unsigned char b14;
    char pad15[3];
    char nodes[0x10];
    XformNode* xf;
};
struct AB { float x, y, z; int parent; char pad[0x10]; };
struct Att {
    char pad0[0x150];
    AB b[11];
    char pad[0x410 - 0x150 - 11 * 0x20];
    signed char c410;
    char pad411[4];
    unsigned char c415;
    char pad416;
    signed char c417;
};
struct Attach { V_003870C0 trans; float m[3][4]; char pad[0x10]; };
struct QE { V_003870C0 pos; cQuaternion quat; char pad[0x18]; int i27F8; short h27FC; unsigned short h27FE; };
struct cMan_003870C0 {
    char pad0[0x480];
    M_003870C0 bh[5][21];
    char pad1980[0x23C0 - 0x1EC0];
    unsigned short u23C0;
    char pad23C2[0x2410 - 0x23C2];
    Att* att[8];
    char pad2430[8];
    signed char hide[8];
    char pad2440[0x10];
    unsigned char node[0x10];
    Attach attach[10];
    char pad2780[0x40];
    QE q[16];
    char pad2BC0[0x2BD4 - 0x2BC0];
    int flags;
    short h2BD8;
    signed char c2BDA;
    signed char c2BDB;
    signed char c2BDC;
    signed char c2BDD;
    char pad2BDE[0x2BE4 - 0x2BDE];
    float f2BE4;
    int i2BE8;
    short h2BEC;
    char pad2BEE[2];
    u32 hist[5];
    void* hv;
    int i2C08;
    char pad2C0C[0x2C11 - 0x2C0C];
    signed char c2C11;
    signed char c2C12;
    char pad2C13[0x2D90 - 0x2C13];
    unsigned char u2D90;
    unsigned char u2D91;
    char pad2D92[0x2DA0 - 0x2D92];
    signed char c2DA0;
    char pad2DA1[3];
    int x2DA4;
    int x2DA8;
    int x2DAC;
    void ManRender(cSkeleton&, unsigned int, int, int, int);
};
#undef ATT /* merge_units */
#define ATT(a, i) (*(Attach(*)[])(a)->attach)[i]
struct cMatrixNxM_003870C0 { float m[3][4]; cMatrixNxM_003870C0& operator=(const M_003870C0& source) { for (int i=0;i<3;i++) for (int j=0;j<4;j++) m[i][j]=source.m[i][j]; return *this; } } __attribute__((aligned(16)));
static inline M_003870C0 To44b(const cMatrixNxM_003870C0& source) { M_003870C0 r; for(int i=0;i<3;i++) for(int j=0;j<4;j++) r.m[i][j]=source.m[i][j]; return M_003870C0(r,0L); }
struct cBoneRenderMatrices_003870C0 { M_003870C0 bone; cMatrixNxM_003870C0 lights; };
static inline void ShR(cMatrixNxM_003870C0& d, const M_003870C0& b, const M_003870C0& a) { M_003870C0 r; const M_003870C0* pb=&b; SecondMW1(&r,&a,pb); d=r; }
struct Pkt_003870C0 {
    char pad0[0x70];
    int i70;
    char pad74[0xE4 - 0x74];
    u32 r5;
    char padE8[0x110 - 0xE8];
    cBoneRenderMatrices_003870C0 pal[21];
    char padA40[0xD50 - 0xA40];
    M_003870C0 sb[8][11];
    float sm[8][3][4];
    U64 d24D0;
};
struct Spr2 {
    cBoneRenderMatrices_003870C0 e[16];
    int i700[16];
    short h740[16];
    int i760;
    int i764;
    int i768;
    int i76C;
    U64 d770;
};
struct Cam { char pad[0x100]; float f100; char pad104[0xC]; };
struct Ctx_003870C0 {
    char pad0[0x1F0];
    Cam cams[8];
    char pad[0xA80 - 0x1F0 - 8 * 0x110];
    M_003870C0 stk[32];
};
extern "C" {
#if 0 /* merge_units */
extern Ctx_003870C0 g_Video;
#endif /* merge_units */
#define g_Video (*(Ctx_003870C0*)&g_Video) /* merge_units */

extern int D_00538C60;
extern int D_004933E8;
}
static inline float Sc(float y) { y = 1.0f / y; y = y * 700.0f; y = Abs(y); return y; }
static inline int BL(int l) { float f = (float)l; l = (u32)(0.1f * f); return l + 0x47000000; }

static inline void QM2(M_003870C0& qm, QE* e) { qm = M_003870C0(e->quat); qm.R(3) = e->pos; }
static inline M_003870C0 QMk(QE* e) { M_003870C0 m; m = M_003870C0(e->quat); m.R(3) = e->pos; return m; }
static inline void MulP(M_003870C0* d, M_003870C0& p, M_003870C0& b) { M_003870C0* pp = &p; Mul44(d, pp, &b); }
static inline void MulP2(M_003870C0* d, M_003870C0* p, M_003870C0& b) { p = p; Mul44(d, p, &b); }
static inline void MulP3(M_003870C0* d, M_003870C0* p, M_003870C0& b) { Mul44(d, p, &b); }
static inline void MulR(float (*d)[4], const cQuaternion& qq, float (*s)[4]) { MulTo34r(d, M_003870C0(qq), To44b(s)); }
static inline void MulR2(float (*d)[4], const cQuaternion& qq, float (*s)[4]) { M_003870C0 a(qq); MulTo34r(d, a, To44b(s)); }
static inline void TrH(M_003870C0* m, const V_003870C0& v) { m->Translate(v); }
extern "C" {
extern int D_00538168;
extern int D_0053816C;
#if 0 /* merge_units */
extern u32 g_VideoFrameCounter;
#endif /* merge_units */
#define g_VideoFrameCounter (*(u32*)&g_VideoFrameCounter) /* merge_units */



#if 0 /* merge_units */
extern M_003870C0 D_0055DF00;
#endif /* merge_units */
#define D_0055DF00 (*(M_003870C0*)&D_0055DF00) /* merge_units */

#if 0 /* merge_units */
extern float D_00537DD0[3][4];
#endif /* merge_units */
#define D_00537DD0 ((float (*)[4])&D_00537DD0) /* merge_units */

#if 0 /* merge_units */
void cMan_CheckLoading(void);
#endif /* merge_units */
struct SkMdl; /* merge_units */
signed char cMan_CheckLoading(SkMdl* m); /* merge_units */
namespace mu_func_003870C0 { extern "C" void cMan_CheckLoading(void); } /* merge_units */
#define cMan_CheckLoading mu_func_003870C0::cMan_CheckLoading /* merge_units */



#if 0 /* merge_units */
unsigned int XLib_SetModelContext(Ctx_003870C0*, const M_003870C0*, unsigned int, unsigned int);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" unsigned int XLib_SetModelContext(Ctx_003870C0*, const M_003870C0*, unsigned int, unsigned int); } /* merge_units */
#define XLib_SetModelContext mu_func_003870C0::XLib_SetModelContext /* merge_units */

#if 0 /* merge_units */
U64 cMan_ManRequestTextures(cMan_003870C0*, int, int);
#endif /* merge_units */
struct TxModel; /* merge_units */
long long cMan_ManRequestTextures(TxModel* self, int which, int override, unsigned char flag); /* merge_units */
namespace mu_func_003870C0 { extern "C" U64 cMan_ManRequestTextures(cMan_003870C0*, int, int); } /* merge_units */
#define cMan_ManRequestTextures mu_func_003870C0::cMan_ManRequestTextures /* merge_units */


#if 0 /* merge_units */
void cMan_GetLocal2ScreenMatrix(M_003870C0*, M_003870C0*);
#endif /* merge_units */
struct cMatrix_0038B120; /* merge_units */
namespace mu_func_003870C0 { extern "C" void cMan_GetLocal2ScreenMatrix(M_003870C0*, M_003870C0*); } /* merge_units */
#define cMan_GetLocal2ScreenMatrix mu_func_003870C0::cMan_GetLocal2ScreenMatrix /* merge_units */


void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M_003870C0*, const V_003870C0&, const V_003870C0&, const V_003870C0&, const V_003870C0&);
}
static inline void Set4(M_003870C0* m, const V_003870C0& a, const V_003870C0& b, const V_003870C0& c, const V_003870C0& d) { cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, a, b, c, d); }
inline void M_003870C0::Set4(const V_003870C0& a, const V_003870C0& b, const V_003870C0& c, const V_003870C0& d) { const V_003870C0* pa = &a; cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(this, *pa, b, c, d); }
inline void M_003870C0::Set4b(const V_003870C0& a, const V_003870C0& b, const V_003870C0& c, const V_003870C0& d) { M_003870C0* t = this; cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(t, a, b, c, d); }
extern "C" {
#if 0 /* merge_units */
void* cDmaMan_BeginChain_eDmaChannel_int(void*, unsigned char, int);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" void* cDmaMan_BeginChain_eDmaChannel_int(void*, unsigned char, int); } /* merge_units */
#define cDmaMan_BeginChain_eDmaChannel_int mu_func_003870C0::cDmaMan_BeginChain_eDmaChannel_int /* merge_units */

#if 0 /* merge_units */
void cMan_ManDMAHeader(cMan_003870C0*, Pkt_003870C0&, M_003870C0&, cBoneRenderMatrices_003870C0&, U64, int, int, int, int);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" void cMan_ManDMAHeader(cMan_003870C0*, Pkt_003870C0&, M_003870C0&, cBoneRenderMatrices_003870C0&, U64, int, int, int, int); } /* merge_units */
#define cMan_ManDMAHeader mu_func_003870C0::cMan_ManDMAHeader /* merge_units */



#if 0 /* merge_units */
char* cMan_ManDMA(cMan_003870C0*, char*, int, int, ...);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" char* cMan_ManDMA(cMan_003870C0*, char*, int, int, ...); } /* merge_units */
#define cMan_ManDMA mu_func_003870C0::cMan_ManDMA /* merge_units */



void* cArray_cBone_opIndex_int(void*, int);
#if 0 /* merge_units */
XformNode* cBone_Xform(void*);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" XformNode* cBone_Xform(void*); } /* merge_units */
#define cBone_Xform mu_func_003870C0::cBone_Xform /* merge_units */



#if 0 /* merge_units */
M_003870C0* cXform_GetMatrix(XformNode*);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" M_003870C0* cXform_GetMatrix(XformNode*); } /* merge_units */
#define cXform_GetMatrix mu_func_003870C0::cXform_GetMatrix /* merge_units */



#if 0 /* merge_units */
char* cMan_ManDMAGuns(cMan_003870C0*, char*, int, int, int);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" char* cMan_ManDMAGuns(cMan_003870C0*, char*, int, int, int); } /* merge_units */
#define cMan_ManDMAGuns mu_func_003870C0::cMan_ManDMAGuns /* merge_units */



#if 0 /* merge_units */
char* cMan_ManDMAShells(cMan_003870C0*, char*, int);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" char* cMan_ManDMAShells(cMan_003870C0*, char*, int); } /* merge_units */
#define cMan_ManDMAShells mu_func_003870C0::cMan_ManDMAShells /* merge_units */



#if 0 /* merge_units */
void cDmaMan_EndChain_int_ulongP(void*, unsigned char, void*);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" void cDmaMan_EndChain_int_ulongP(void*, unsigned char, void*); } /* merge_units */
#define cDmaMan_EndChain_int_ulongP mu_func_003870C0::cDmaMan_EndChain_int_ulongP /* merge_units */

#if 0 /* merge_units */
void XLib_Restore(Ctx_003870C0*);
#endif /* merge_units */
namespace mu_func_003870C0 { extern "C" void XLib_Restore(Ctx_003870C0*); } /* merge_units */
#define XLib_Restore mu_func_003870C0::XLib_Restore /* merge_units */

}
typedef char* (*DrawCpu4)(cMan_003870C0*, char*, int, int);
#define TIMER (*(volatile int*)0x10000000)

static inline Cam* CurCam() { return &g_Video.cams[D_00538C60]; }
static inline void MulBy_003870C0(M_003870C0* d, const M_003870C0* b) { Mul44(d, d, b); }
static inline void Pop_003870C0(cMan_003870C0* s) { s->x2DAC = TIMER; D_00538C68 = 1; D_00538C64--; }

void cMan_003870C0::ManRender(cSkeleton& skeleton, unsigned int dcode, int a3, int t0, int blur)
{
    Pkt_003870C0* spr = (Pkt_003870C0*)0x70000000;
    M_003870C0 saved;
    V_003870C0 pos;
    M_003870C0 local2ScreenMatrix;
    cBoneRenderMatrices_003870C0 modifier;
    int level;
    int lod;
    u32 frame;
    U64 bv;
    U64 spC0;
    char* pk;
    int i, j;
    float fov;
    float q;

    if (this->c2BDA < 0) return;
    if (this->c2BDB) {
        cMan_CheckLoading();
        if (this->c2BDB && this->c2BDC) return;
    }
    saved = *TOP;
    g_Video.stk[D_00538C64 + 1] = g_Video.stk[D_00538C64];
    D_00538C64++;
    MulBy_003870C0(TOP, TGU((&skeleton)->xf));
    D_00538C68 = 1;
    pos = TOP->R(3);
    if (!a3 && !t0) {
        if (D_004933E8 >= 0) {
            SetFog(D_004933E8);
            this->h2BEC = D_004933E8 + 1;
        } else if (this->flags & 0x100) {
            this->h2BEC = this->h2BD8;
            this->h2BEC >>= 1;
            this->h2BD8 = 0xFF;
        } else if (this->c2BDD) {
            if (pos.y >= 4.5f) {
                SetFog(0x80);
                this->h2BEC = 0x80;
            } else {
                this->h2BEC = 51.0f * (pos.y - 2.0f);
                if (this->h2BEC <= 0) this->h2BEC = 1;
                if (this->h2BEC >= 0x80) this->h2BEC = 0x7F;
                SetFog(this->h2BEC);
                this->h2BEC++;
            }
        } else {
            if (pos.y >= 3.0f) {
                SetFog(0x80);
                this->h2BEC = 0x80;
            } else {
                this->h2BEC = 128.0f * (pos.y - 2.0f);
                if (this->h2BEC <= 0) this->h2BEC = 1;
                if (this->h2BEC >= 0x80) this->h2BEC = 0x7F;
                SetFog(this->h2BEC);
                this->h2BEC++;
            }
        }
        level = this->h2BEC;
    } else {
        SetFog(0x80);
        level = 0x80;
    }
    this->flags = XLib_SetModelContext(&g_Video, TGU((&skeleton)->xf), dcode, 0x480000);
    if (this->flags & 0x180) {
        float f = FogF(D_00538380, pos.y);
        if (f > 255.0f) f = 255.0f;
        if (f < 0.0f) f = 0.0f;
        this->h2BD8 = (int)f;
        if (0.0f == f) {
            Pop_003870C0(this);
            return;
        }
    }
    if (this->flags & 0x80000000) this->c2BDA = 0;
    else if (this->flags & 0x40000000) this->c2BDA = 2;
    else this->c2BDA = 1;
    if (this->c2BDA == 2 && this->c2DA0 == 2) this->c2BDA = 0;
    if (this->c2BDA == 2 && this->c2DA0 == 0 && pos.y < 2.5f) this->c2BDA = 0;
    this->x2DA4 = TIMER;
    this->x2DA8 = this->x2DA4;
    if (this->c2BDA) {
        D_005381C4 = 0;
        if (a3) SetTex(D_00538168);
        else if (g_VisionThermal) SetTex(D_0053816C);
        else SetTex(D_00538164);
        frame = g_VideoFrameCounter;
        if (!a3 && !t0) {
            this->f2BE4 = pos.Length();
            lod = 0;
            fov = CurCam()->f100;
            lod = this->f2BE4 * fov / 12.0f;
            if (lod > 1) lod = 1;
            if (this->i2C08) lod = 0;
            if (this->i2BE8 != lod) this->i2BE8 = lod;
        } else {
            lod = 1;
        }
        if (this->c2BDA == 1) {
            float kk = Sc(pos.y);
            if (kk + Abs(kk * pos.x) > 1024.0f) this->c2BDA = 2;
            if (kk + Abs(kk * pos.z) > 1024.0f) this->c2BDA = 2;
        }
        bv = cMan_ManRequestTextures(this, lod, a3);
        spC0 = spr->d24D0;
        cMan_GetLocal2ScreenMatrix(&local2ScreenMatrix, TOP);
        modifier.bone = local2ScreenMatrix;
        if (this->c2C11) {
            M_003870C0 t = *TOP;
            M_003870C0 inv = Inverse(t);
            M_003870C0 f = inv * D_0055DF00;
            f = Transposed_003870C0(f);
            To34b(modifier.lights.m, f);
            blur = 0;
        } else if (g_VisionThermal) {
            M_003870C0 f;
            f.Set4(V_003870C0(-1.0f, 0.0f, 0.0f, 0.0f), V_003870C0(0.0f, 0.0f, -1.0f, 0.0f), V_003870C0(0.0f, 0.0f, 0.0f, 0.0f), V_003870C0(0.0f, 0.0f, 0.0f, 0.0f));
            M_003870C0 t = *TOP;
            M_003870C0 inv = Inverse(t);
            ((MV*)&f)->r[0] = Xform(f.R(0), inv);
            ((MV*)&f)->r[1] = Xform(f.R(1), inv);
            f = Transposed_003870C0(f);
            To34b(modifier.lights.m, f);
        } else {
            float (*src)[4] = D_00537DD0;
            for (int i = 0; i < 3; i++)
                for (int j = 0; j < 4; j++)
                    modifier.lights.m[i][j] = src[i][j];
        }
        {
            int n = 0;
            for (int attachmentIndex = 0; attachmentIndex < 8; attachmentIndex++)
                if (this->att[attachmentIndex]) n++;
            int size = this->u23C0 * 4 + 0x1B1 + n * 0x57;
            if (this->i2C08) size += 0xF0;
            if (this->c2C12) size += this->c2C12 * 18 + 12;
            pk = (char*)cDmaMan_BeginChain_eDmaChannel_int(D_00537F80, 1, size);
            *(U64*)pk = ((U64)(u32)D_0047DB00 << 32) + 0x3000000A; pk += 8;
            *(U64*)pk = 0; pk += 8;
        }
        cMan_ManDMAHeader(this, *(blur == 0 ? (Pkt_003870C0*)pk : spr), local2ScreenMatrix, modifier, bv, lod, a3, t0, level);
        if (blur) {
            M_003870C0 sv[21];
            for (int k1 = 0; k1 < 21; k1++) sv[k1] = spr->pal[k1].bone;
            U64 old = spr->r5;
            if (this->flags & 0x80) spr->r5 = 0x303E4000;
            else spr->r5 = 0x302E4000;
            for (int h = 4; h >= 0; h--) {
                if (frame - h - 1 <= this->hist[h]) {
                    for (int k2 = 0; k2 < 21; k2++) spr->pal[k2].bone = this->bh[h][k2];
                    int lv = (u32)(0.1f * (float)(level * (5 - h)));
                    spr->i70 = lv + 0x47000000;
                    QCopy_003870C0(pk, spr, 0xA5);
                    pk += 0xA50;
                    pk = cMan_ManDMA(this, pk, lod, a3, lv);
                }
            }
            spr->r5 = old;
            spr->i70 = level + 0x47000000;
            QCopy_003870C0(this->bh[4], this->bh[3], 0x54);
            QCopy_003870C0(this->bh[3], this->bh[2], 0x54);
            QCopy_003870C0(this->bh[2], this->bh[1], 0x54);
            QCopy_003870C0(this->bh[1], this->bh[0], 0x54);
            for (int k3 = 0; k3 < 21; k3++) {
                M_003870C0* d = &this->bh[0][k3];
                RQ4(d, &sv[k3]);
                spr->pal[k3].bone = sv[k3];
            }
            this->hist[4] = this->hist[3];
            this->hist[3] = this->hist[2];
            this->hist[2] = this->hist[1];
            this->hist[1] = this->hist[0];
            this->hist[0] = frame;
            QCopy_003870C0(pk, spr, 0xA5);
            pk += 0xA50;
            pk = cMan_ManDMA(this, pk, lod, a3, level);
        } else {
            pk += 0xA50;
            pk = cMan_ManDMA(this, pk, lod, a3, level);
        }
        if (this->att[0] && this->att[0]->c410 != -1) {
            M_003870C0 res;
            M_003870C0 m;
            V_003870C0* d = &m.R(3);
            V_003870C0* src = &ATT(this, 3).trans;
            m.m[0][0] = ATT(this, 3).m[0][0];
            m.m[0][1] = ATT(this, 3).m[0][1];
            m.m[0][2] = ATT(this, 3).m[0][2];
            m.m[1][0] = ATT(this, 3).m[1][0];
            m.m[1][1] = ATT(this, 3).m[1][1];
            m.m[1][2] = ATT(this, 3).m[1][2];
            m.m[2][0] = ATT(this, 3).m[2][0];
            m.m[2][1] = ATT(this, 3).m[2][1];
            m.m[2][2] = ATT(this, 3).m[2][2];
            m.m[0][3] = ATT(this, 3).m[0][3];
            m.m[1][3] = ATT(this, 3).m[1][3];
            m.m[2][3] = ATT(this, 3).m[2][3];
            RQ(d, src);
            int nd = this->node[3];
            M_003870C0* n = (&skeleton)->b14 ? cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int((&skeleton)->nodes, nd))) : cXform_GetMatrix((&skeleton)->xf);
            Mul44(&res, n, &m);
            spr->sb[3][0] = res;
            MulTo34_003870C0(spr->sm[3], To44(modifier.lights.m), res);
            V_003870C0 v = *(V_003870C0*)&this->att[0]->b[0];
            Rot(v, res);
            spr->sb[3][0].Translate(v);
            Mul44(&spr->sb[3][0], &local2ScreenMatrix, &spr->sb[3][0]);
        }
        if (this->att[1] && this->att[1]->c410 != -1) {
            M_003870C0 res;
            M_003870C0 m;
            V_003870C0* d = &m.R(3);
            V_003870C0* src = &ATT(this, 4).trans;
            m.m[0][0] = ATT(this, 4).m[0][0];
            m.m[0][1] = ATT(this, 4).m[0][1];
            m.m[0][2] = ATT(this, 4).m[0][2];
            m.m[1][0] = ATT(this, 4).m[1][0];
            m.m[1][1] = ATT(this, 4).m[1][1];
            m.m[1][2] = ATT(this, 4).m[1][2];
            m.m[2][0] = ATT(this, 4).m[2][0];
            m.m[2][1] = ATT(this, 4).m[2][1];
            m.m[2][2] = ATT(this, 4).m[2][2];
            m.m[0][3] = ATT(this, 4).m[0][3];
            m.m[1][3] = ATT(this, 4).m[1][3];
            m.m[2][3] = ATT(this, 4).m[2][3];
            RQ(&m.R(3), src);
            int nd = this->node[4];
            M_003870C0* n = (&skeleton)->b14 ? cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int((&skeleton)->nodes, nd))) : cXform_GetMatrix((&skeleton)->xf);
            Mul44(&res, n, &m);
            spr->sb[4][0] = res;
            MulTo34_003870C0(spr->sm[4], To44(modifier.lights.m), res);
            V_003870C0 v = *(V_003870C0*)&this->att[1]->b[0];
            Rot(v, res);
            spr->sb[4][0].Translate(v);
            Mul44(&spr->sb[4][0], &local2ScreenMatrix, &spr->sb[4][0]);
        }
        for (int si = 0; si < 8; si++) {
            Att* a = this->att[si];
            if (!a || this->hide[si] || a->c417) continue;
            M_003870C0 res;
            M_003870C0 m;
            V_003870C0 v;
            V_003870C0* d = &m.R(3);
            m.m[0][0] = ATT(this, si).m[0][0];
            m.m[0][1] = ATT(this, si).m[0][1];
            m.m[0][2] = ATT(this, si).m[0][2];
            m.m[1][0] = ATT(this, si).m[1][0];
            m.m[1][1] = ATT(this, si).m[1][1];
            m.m[1][2] = ATT(this, si).m[1][2];
            m.m[2][0] = ATT(this, si).m[2][0];
            m.m[2][1] = ATT(this, si).m[2][1];
            m.m[2][2] = ATT(this, si).m[2][2];
            m.m[0][3] = ATT(this, si).m[0][3];
            m.m[1][3] = ATT(this, si).m[1][3];
            m.m[2][3] = ATT(this, si).m[2][3];
            RQ(&m.R(3), &this->attach[si].trans);
            int nd = this->node[si];
            M_003870C0* n = (&skeleton)->b14 ? cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int((&skeleton)->nodes, nd))) : cXform_GetMatrix((&skeleton)->xf);
            Mul44(&res, n, &m);
            spr->sb[si][0] = res;
            MulTo34_003870C0(spr->sm[si], To44(modifier.lights.m), res);
            for (j = 1; j < 11; j++) {
                v = *(V_003870C0*)&a->b[j];
                Rot(v, res);
                spr->sb[si][j] = spr->sb[si][a->b[j].parent];
                TrH(&spr->sb[si][j], v);
            }
            if (si == 0 && this->u2D90 && this->u2D90 < 3) {
                float ang = (float)((frame >> 1 & 7) * 72) * 0.017453292f;
                float sn = SIN(ang);
                float cs = COS(ang);
                Mul3_003870C0(&spr->sb[si][3], &spr->sb[si][3], M_003870C0(1.0f, 0.0f, 0.0f, 0.0f, cs, -sn, 0.0f, sn, cs));
                if (this->u2D90 == 3 || this->u2D90 == 4) spr->sb[si][5] = spr->sb[si][4];
            }
            if (si == 1 && this->u2D91 && this->u2D91 < 3) {
                float ang = (float)((frame >> 1 & 7) * 72) * 0.017453292f;
                float sn = SIN(ang);
                float cs = COS(ang);
                Mul3_003870C0(&spr->sb[si][3], &spr->sb[si][3], M_003870C0(1.0f, 0.0f, 0.0f, 0.0f, cs, -sn, 0.0f, sn, cs));
                if (this->u2D91 == 3 || this->u2D91 == 4) spr->sb[si][5] = spr->sb[si][4];
            }
            if (a->c415) {
                float ang = (float)((frame >> 1 & 0x1F) * 81) * 0.017453292f;
                float sn = SIN(ang);
                float cs = COS(ang);
                Mul3_003870C0(&spr->sb[si][3], &spr->sb[si][3], M_003870C0(cs, 0.0f, sn, 0.0f, 1.0f, 0.0f, -sn, 0.0f, cs));
            }
            for (int i2 = 0; i2 < 11; i2++) Mul44(&spr->sb[si][i2], &local2ScreenMatrix, &spr->sb[si][i2]);
        }
        pk = cMan_ManDMAGuns(this, pk, lod, a3, level);
        cMan_GetLocal2ScreenMatrix(&local2ScreenMatrix, &saved);
        modifier.bone = local2ScreenMatrix;
        if (this->c2C12 && !a3) {
            Spr2* q = (Spr2*)0x70000000;
            q->i760 = level + 0x47000000;
            q->i764 = 0;
            q->i768 = 1;
            q->i76C = this->h2BD8 << 4;
            q->d770 = spC0;
            int c = 0;
            for (int t = 0; t < 16; t++) {
                if (this->q[t].h27FE) {
                    M_003870C0 qm; qm.As(M_003870C0(this->q[t].quat));
                    SetQ0(qm, this->q[t].pos);
                    M_003870C0* pp = &modifier.bone;
                    MulP3(&q->e[c].bone, pp, qm);
                    ShR(q->e[c].lights, M_003870C0(this->q[t].quat), To44b(modifier.lights));
                    q->i700[c] = this->q[t].i27F8;
                    q->h740[c] = this->q[t].h27FC;
                    c++;
                }
            }
            pk = cMan_ManDMAShells(this, pk, level);
        }
        this->x2DA8 = TIMER;
        cDmaMan_EndChain_int_ulongP(D_00537F80, 1, pk);
        XLib_Restore(&g_Video);
    }
    Pop_003870C0(this);
}
#undef cMatrix_ctor_cMatrixR /* merge_units */
#undef cMatrix_Transpose /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef g_Video /* merge_units */
#undef g_VideoFrameCounter /* merge_units */
#undef D_0055DF00 /* merge_units */
#undef D_00537DD0 /* merge_units */
#undef cMan_CheckLoading /* merge_units */
#undef XLib_SetModelContext /* merge_units */
#undef cMan_ManRequestTextures /* merge_units */
#undef cMan_GetLocal2ScreenMatrix /* merge_units */
#undef cDmaMan_BeginChain_eDmaChannel_int /* merge_units */
#undef cMan_ManDMAHeader /* merge_units */
#undef cMan_ManDMA /* merge_units */
#undef cBone_Xform /* merge_units */
#undef cXform_GetMatrix /* merge_units */
#undef cMan_ManDMAGuns /* merge_units */
#undef cMan_ManDMAShells /* merge_units */
#undef cDmaMan_EndChain_int_ulongP /* merge_units */
#undef XLib_Restore /* merge_units */
static inline void merge_flush_func_003870C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003870C0 */

/* merge_units: begin func_00389A50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct MRec {
    int p;
    unsigned short h;
    unsigned char b6;
    unsigned char b7;
    int f8;
    int fC;
    MRec& operator=(const MRec& o) { p = o.p; h = o.h; b6 = o.b6; b7 = o.b7; f8 = o.f8; fC = o.fC; return *this; }
};
typedef struct MCache {
    char pad0[0x2C10];
    __int128 keys[0x300];
    MRec recs[1][2];
} MCache;
typedef struct TEnt {
    char pad[0x44];
    void* f44;
} TEnt;
typedef struct TMgr {
    int pad[2];
    TEnt** entries;
    char padC[0x440 - 0xC];
    char def[1];
} TMgr;
typedef struct SkMdl {
    char pad0[0x60];
    __int128 key;
    char pad70[0x1EC0 - 0x70];
    MRec part[2][32];
    short cur[32], prev[32];
    char pad2340[0x80];
    unsigned short count;
    char pad23C2[0x2BDB - 0x23C2];
    signed char missing;
    unsigned char b2BDC;
} SkMdl;
extern "C" {
extern MCache g_AgentPartCache;
#if 0 /* merge_units */
extern TMgr* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(TMgr **)&g_TextureMgr) /* merge_units */


int FindPart__7MonsterF1(MCache* c, __int128 key);
void cMan_SetGunOffsets(SkMdl* m);
}
extern "C" signed char cMan_CheckLoading(SkMdl* m)
{
    unsigned long n = m->count;
    int lod;
    m->missing = 0;
    int s = FindPart__7MonsterF1(&g_AgentPartCache, m->key);
    if (s != -1 && !g_AgentPartCache.recs[s][0].p) {
        m->missing++;
    }
    for (lod = 0; lod < 2; lod++) {
        MRec* e = m->part[lod];
        unsigned int i;
        for (i = 0; i < n; e++, i++) {
            if (!e->p) {
                unsigned short h = e->h;
                if (h) {
                    if (g_AgentPartCache.recs[e->h][lod].p) {
                        m->part[lod][i].p = g_AgentPartCache.recs[h][lod].p;
                        m->part[lod][i].h = g_AgentPartCache.recs[h][lod].h;
                        m->part[lod][i].b6 = g_AgentPartCache.recs[h][lod].b6;
                        m->part[lod][i].b7 = g_AgentPartCache.recs[h][lod].b7;
                        m->part[lod][i].f8 = g_AgentPartCache.recs[h][lod].f8;
                        m->part[lod][i].fC = g_AgentPartCache.recs[h][lod].fC;
                        m->part[lod ^ 1][i].p = g_AgentPartCache.recs[h][lod ^ 1].p;
                        m->part[lod ^ 1][i].h = g_AgentPartCache.recs[h][lod ^ 1].h;
                        m->part[lod ^ 1][i].b6 = g_AgentPartCache.recs[h][lod ^ 1].b6;
                        m->part[lod ^ 1][i].b7 = g_AgentPartCache.recs[h][lod ^ 1].b7;
                        m->part[lod ^ 1][i].f8 = g_AgentPartCache.recs[h][lod ^ 1].f8;
                        m->part[lod ^ 1][i].fC = g_AgentPartCache.recs[h][lod ^ 1].fC;
                    } else {
                        m->missing++;
                    }
                }
            }
        }
    }
    {
        TMgr* mgr = g_TextureMgr;
        unsigned int i;
        for (i = 0; i < n; i++) {
            m->missing += mgr->entries[m->cur[i]]->f44 == mgr->def;
            m->missing += mgr->entries[m->prev[i]]->f44 == mgr->def;
        }
    }
    if (!m->missing) {
        m->b2BDC = 0;
        cMan_SetGunOffsets(m);
    }
    return m->missing;
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_00389A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00389A50 */

/* merge_units: begin func_00389FA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma bool on
#define PA A0
#define CA A0
#define VA A0

struct V_00389FA0 {
    float x, y, z, w;
    V_00389FA0() {}
    V_00389FA0(const V_00389FA0& o) { const V_00389FA0* s = &o; void* xx = this; RQ(this, s); }
    void A0(const V_00389FA0& o) { const V_00389FA0* s = &o; void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(s) : "memory"); }
    void A1(const V_00389FA0& o) { void* xx = this; RQ(this, &o); }
    void A2(const V_00389FA0& o) { RQ(this, &o); }
    void A3(const V_00389FA0& o) { V_00389FA0* d = this; RQ(d, &o); }
    void A4(const V_00389FA0& o) { const V_00389FA0* s = &o; RQ(this, s); }
    void A5(const V_00389FA0& o) { void* xx = this; const V_00389FA0* s = &o; RQ(this, s); }
    V_00389FA0& operator=(const V_00389FA0& o) { const V_00389FA0* s = &o; void* xx = this; RQ(this, s); return *this; }
    V_00389FA0& operator+=(const V_00389FA0& o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); return *this; }
    int IsZero() const { const V_00389FA0* me = this;int r = 0;int f;int k; asm { .set noreorder
            lqc2 vf1, 0(this)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xE
            vnop
            vnop
            vnop
            vnop
            cfc2.ni f, vi17
            bne k, f, done
            nop
            ori r, zero, 1
        nop
        done:
            .set reorder
        }
        return (unsigned char)r;
    }
} __attribute__((aligned(16)));
static inline int VZ(const V_00389FA0* v) { int k;int f;int r = 0; asm { .set noreorder
            lqc2 vf1, 0(v)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xE
            vnop
            vnop
            vnop
            vnop
            cfc2.ni f, vi17
            bne k, f, done
            nop
            ori r, zero, 1
        nop
            .set reorder
        }
        done:
        return (unsigned char)r;
}
static inline int VZr(const V_00389FA0& c) { const V_00389FA0* p = &c; return VZ(&c); }
static inline int VZv(V_00389FA0 c) { return VZ(&c); }
static inline void MCopy(void* d, const void* s) { __int128 q1, q0; __asm__ volatile("lq %0, 0x0(%3)\n lq %1, 0x10(%3)\n sq %0, 0x0(%2)\n lq %0, 0x20(%3)\n sq %1, 0x10(%2)\n lq %1, 0x30(%3)\n sq %0, 0x20(%2)\n sq %1, 0x30(%2)" : "=&r"(q0), "=&r"(q1) : "r"(d), "r"(s) : "memory"); }
struct M_00389FA0 { float m[4][4]; M_00389FA0() {} M_00389FA0(const M_00389FA0& o) { M_00389FA0* me = this; const M_00389FA0* s = &o; __int128 q0, q1; __asm__ volatile("lq %0, 0x0(%3)\n lq %1, 0x10(%3)\n sq %0, 0x0(%2)\n lq %0, 0x20(%3)\n sq %1, 0x10(%2)\n lq %1, 0x30(%3)\n sq %0, 0x20(%2)\n sq %1, 0x30(%2)" : "=&r"(q0), "=&r"(q1) : "r"(me), "r"(s) : "memory"); } V_00389FA0& Pos() { return *(V_00389FA0*)m[3]; } M_00389FA0& operator=(const M_00389FA0& o) { M_00389FA0* me = this; const M_00389FA0* s = &o; __int128 q0, q1; __asm__ volatile("lq %0, 0x0(%3)\n lq %1, 0x10(%3)\n sq %0, 0x0(%2)\n lq %0, 0x20(%3)\n sq %1, 0x10(%2)\n lq %1, 0x30(%3)\n sq %0, 0x20(%2)\n sq %1, 0x30(%2)" : "=&r"(q0), "=&r"(q1) : "r"(me), "r"(s) : "memory"); return *this; } } __attribute__((aligned(16)));
struct Box { __int128 mn; __int128 mx; Box() {} inline Box(const Box& o);
    Box& operator=(const Box& o) { __int128 q0, q1; __asm__ volatile("lq %0, 0x0(%3)\n lq %1, 0x10(%3)\n sq %0, 0x0(%2)\n sq %1, 0x10(%2)" : "=&r"(q0), "=r"(q1) : "r"(this), "r"(&o) : "memory"); return *this; } };
struct Sphere { int node; unsigned char zero; char pad5[3]; float r; int wC; V_00389FA0 c; };
struct Skel_00389FA0 { char pad0[0x14]; unsigned char b14; char pad15[3]; char nodes[0x10]; void* xf; char pad2C[4]; Box box; };
struct Part { V_00389FA0 pos; V_00389FA0 q; V_00389FA0 vel; float fall; float floor; char pad38[6]; unsigned short age; };
struct Gz { char pad0[0xC]; int serial; };
struct Actor {
    Box box;
    char pad20[0x2410 - 0x20];
    char* hand[2];
    char pad2418[0x2450 - 0x2418];
    unsigned char handNode[2];
    char pad2452[0x2780 - 0x2452];
    V_00389FA0 prev[2];
    V_00389FA0 cur[2];
    Part parts[16];
    unsigned char b2BC0;
    unsigned char b2BC1;
    char pad2BC2[0x2BDA - 0x2BC2];
    signed char b2BDA;
    char pad2BDB[0x2C04 - 0x2BDB];
    Skel_00389FA0* skel;
    int timer;
    char pad2C0C[0x2C12 - 0x2C0C];
    unsigned char count;
    char pad2C13[0x2D68 - 0x2C13];
    void* lpd;
    char pad2D6C[4];
    Gz* gaze;
    int gazeSerial;
    char pad2D78[0x2D8C - 0x2D78];
    float f2D8C;
    unsigned char b2D90;
    unsigned char b2D91;
};
struct Box;
extern "C" {
void cBox_ctor_cBoxR(Box* d, const Box* s);
#if 0 /* merge_units */
extern int g_VideoFrameCounter;
#endif /* merge_units */
#define g_VideoFrameCounter (*(int*)&g_VideoFrameCounter) /* merge_units */



extern float D_00493348;
extern float D_00493350;
V_00389FA0* cVector_ctor_cVectorR(V_00389FA0* d, const V_00389FA0* s);
V_00389FA0* cVector_SetW(V_00389FA0* v, float w);
int cSkeletonBBoxContribution_BoneIndex(Sphere* s);
#if 0 /* merge_units */
M_00389FA0* cBone_GetMatrix(void* n);
#endif /* merge_units */
struct XformNode_0038A7C0; /* merge_units */
void* cBone_GetMatrix(XformNode_0038A7C0* self); /* merge_units */
namespace mu_func_00389FA0 { extern "C" M_00389FA0* cBone_GetMatrix(void* n); } /* merge_units */
#define cBone_GetMatrix mu_func_00389FA0::cBone_GetMatrix /* merge_units */


#if 0 /* merge_units */
void cSkeletonBBoxContribution_ContributeToBBox(Sphere* s, Box* b, M_00389FA0* m);
#endif /* merge_units */
struct Sphere_0038A620; /* merge_units */
struct Box_0038A620; /* merge_units */
struct M_0038A620; /* merge_units */
void cSkeletonBBoxContribution_ContributeToBBox(Sphere_0038A620* s, Box_0038A620* box, M_0038A620* m); /* merge_units */
namespace mu_func_00389FA0 { extern "C" void cSkeletonBBoxContribution_ContributeToBBox(Sphere* s, Box* b, M_00389FA0* m); } /* merge_units */
#define cSkeletonBBoxContribution_ContributeToBBox mu_func_00389FA0::cSkeletonBBoxContribution_ContributeToBBox /* merge_units */


#if 0 /* merge_units */
void cMan_Bloodlost(Actor* a);
#endif /* merge_units */
struct Model_B8D0; /* merge_units */
void cMan_Bloodlost(Model_B8D0* m); /* merge_units */
namespace mu_func_00389FA0 { extern "C" void cMan_Bloodlost(Actor* a); } /* merge_units */
#define cMan_Bloodlost mu_func_00389FA0::cMan_Bloodlost /* merge_units */


void cMan_LipSyncUpdate(Actor* a);
#if 0 /* merge_units */
void cMan_UpdateMorphs(Actor* a);
#endif /* merge_units */
struct Equip_38B530; /* merge_units */
void cMan_UpdateMorphs(Equip_38B530* e); /* merge_units */
namespace mu_func_00389FA0 { extern "C" void cMan_UpdateMorphs(Actor* a); } /* merge_units */
#define cMan_UpdateMorphs mu_func_00389FA0::cMan_UpdateMorphs /* merge_units */


void cMan_EyeTracking(Actor* a);
#if 0 /* merge_units */
M_00389FA0* cXform_GetMatrix(void* t);
#endif /* merge_units */
namespace mu_func_00389FA0 { extern "C" M_00389FA0* cXform_GetMatrix(void* t); } /* merge_units */
#define cXform_GetMatrix mu_func_00389FA0::cXform_GetMatrix /* merge_units */



#if 0 /* merge_units */
void cMatrix_GetTransformed(M_00389FA0* out, M_00389FA0* a, M_00389FA0* b);
#endif /* merge_units */
namespace mu_func_00389FA0 { extern "C" void cMatrix_GetTransformed(M_00389FA0* out, M_00389FA0* a, M_00389FA0* b); } /* merge_units */
#define cMatrix_GetTransformed mu_func_00389FA0::cMatrix_GetTransformed /* merge_units */



#if 0 /* merge_units */
void cMatrix_ctor_cMatrixR(M_00389FA0* d, M_00389FA0* s);
#endif /* merge_units */
namespace mu_func_00389FA0 { extern "C" void cMatrix_ctor_cMatrixR(M_00389FA0* d, M_00389FA0* s); } /* merge_units */
#define cMatrix_ctor_cMatrixR mu_func_00389FA0::cMatrix_ctor_cMatrixR /* merge_units */



}
inline Box::Box(const Box& o) { cBox_ctor_cBoxR(this, &o); }
static inline M_00389FA0* QuatToMtx_00389FA0(M_00389FA0* a, const V_00389FA0& qq) { M_00389FA0* aa = a; const V_00389FA0* b = &qq;
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
    return a;
}
static inline V_00389FA0 Scale(const V_00389FA0& v0, float k) {
    __int128 z = 0; V_00389FA0 r; V_00389FA0* p = &r; const V_00389FA0* v = &v0; 
    asm {
        .set noreorder
        lqc2 vf1, 0x0(v)
        mfc1 z, k
        qmtc2.ni z, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(p)
        .set reorder
    }
    return r;
}
static inline void Add(V_00389FA0* r, const V_00389FA0* a, const V_00389FA0* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void MulM(V_00389FA0* v, M_00389FA0* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
static inline V_00389FA0 XformPt(const V_00389FA0& v, M_00389FA0& m) { V_00389FA0 p(v); MulM(&p, &m); return p; }
static inline Box Bounds(Skel_00389FA0* sk, Sphere* s) {
    if (sk->b14) {
        Box b(sk->box);
        cSkeletonBBoxContribution_ContributeToBBox(s, &b, cBone_GetMatrix(cArray_cBone_opIndex_int(sk->nodes, cSkeletonBBoxContribution_BoneIndex(s))));
        return b;
    }
    return sk->box;
}
static inline Box Bounds2(Skel_00389FA0* sk, Sphere* s) { return Bounds(sk, s); }
static inline V_00389FA0 Hom(const V_00389FA0* c) { V_00389FA0 t; return *cVector_SetW(cVector_ctor_cVectorR(&t, c), 1.0f); }
static inline void InitSphere(Sphere* s, int node, V_00389FA0 c) {  s->node = node;
    s->zero = VZr(c);
    s->r = 0.3f;
    s->c.A1(Hom(&c));
}
static inline M_00389FA0 Q2M(const V_00389FA0& q) { M_00389FA0 m; QuatToMtx_00389FA0(&m, q); return m; }
static inline bool Same(Actor* a) { return a->gaze->serial == a->gazeSerial; }
static inline int GazeValid(Actor* a) { return !a->gaze || Same(a); }
static inline Gz* Gaze(Actor* a) { if ((unsigned char)GazeValid(a)) return a->gaze; return 0; }
static inline void Tick(unsigned char& c) {
    if (c) {
        c++;
        if (c > 8) c = 0;
    }
}
static inline void UpdateHand(Actor* a, int i) {
    if (a->hand[i]) {
        Skel_00389FA0* sk = a->skel;
        M_00389FA0 m;
        int n = a->handNode[i];
        if (sk->b14)
            cMatrix_GetTransformed(&m, cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(sk->nodes, n))), cXform_GetMatrix(sk->xf));
        else
            cMatrix_ctor_cMatrixR(&m, cXform_GetMatrix(sk->xf));
        a->prev[i] = a->cur[i];
        a->cur[i] = m.Pos();
    }
}
#define OR ||
static inline float Z0() { return 0.0f; }
static inline bool EQB(float z, float f) { return f == z; }
static inline bool NEB(float z, float f) { return !(f == z); }
static inline bool EQB2(float f) { return f == Z0(); }
static const float ZR = 0.0f;
extern "C" void cMan_ManNextFrame(Actor* a, float dt)
{
    int paused = g_VideoFrameCounter & 1;
    if (a->hand[0]) {
        Sphere s;
        InitSphere(&s, a->handNode[0], *(V_00389FA0*)(a->hand[0] + 0x130));
        Skel_00389FA0* sk = a->skel;
        a->box = Bounds2(sk, &s);
    } else {
        a->box = a->skel->box;
    }
    if (a->timer > 0) {
        if (a->b2BDA) {
            if (!paused) {
                a->timer = a->timer + 1;
                if (a->timer >= 90) {
                    a->timer = -1;
                    cMan_Bloodlost(a);
                }
            }
        } else {
            cMan_Bloodlost(a);
            a->timer = -1;
        }
    }
    a->b2BC1 = a->b2BC0;
    if (a->lpd) cMan_LipSyncUpdate(a);
    if (a->b2BDA) {
        cMan_UpdateMorphs(a);
        if (Gaze(a) OR !(a->f2D8C == Z0())) cMan_EyeTracking(a);
    }
    Tick(a->b2D90);
    Tick(a->b2D91);
    if (a->hand[0]) {
        Skel_00389FA0* sk = a->skel;
        M_00389FA0 m0;
        int n = a->handNode[0];
        if (sk->b14)
            cMatrix_GetTransformed(&m0, cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(sk->nodes, n))), cXform_GetMatrix(sk->xf));
        else
            cMatrix_ctor_cMatrixR(&m0, cXform_GetMatrix(sk->xf));
        a->prev[0].PA(a->cur[0]);
        a->cur[0].CA(m0.Pos());
    }
    if (a->hand[1]) {
        Skel_00389FA0* sk = a->skel;
        M_00389FA0 m1;
        int n = a->handNode[1];
        if (sk->b14)
            cMatrix_GetTransformed(&m1, cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(sk->nodes, n))), cXform_GetMatrix(sk->xf));
        else
            cMatrix_ctor_cMatrixR(&m1, cXform_GetMatrix(sk->xf));
        a->prev[1].PA(a->cur[1]);
        a->cur[1].CA(m1.Pos());
    }
    {
        int n = 0;
        float k = dt / 0.033333335f;
        float damp = 1.0f - (1.0f - D_00493348) * k;
        M_00389FA0 rm;
        int i;
        for (i = 0; i < 16; i++) {
            if (a->parts[i].age) {
                M_00389FA0* pr; M_00389FA0* pt = &M_00389FA0(); pr = &rm; *pr = *QuatToMtx_00389FA0(pt, a->parts[i].q);
                V_00389FA0 nv = Scale(a->parts[i].vel, damp);
                V_00389FA0 d = XformPt(nv, rm); V_00389FA0* pn = &nv; 
                a->parts[i].vel.VA(*pn);
                Add(&a->parts[i].pos, &a->parts[i].pos, &d);
                a->parts[i].pos.z -= a->parts[i].fall;
                a->parts[i].fall += D_00493350 * k;
                n++;
                a->parts[i].age++;
                if (a->parts[i].age > 60000) {
                    a->parts[i].age = 0;
                    n--;
                }
                if (a->parts[i].pos.z < a->parts[i].floor) {
                    a->parts[i].age = 0;
                    n--;
                }
            }
        }
        a->count = n;
    }
}
#undef g_VideoFrameCounter /* merge_units */
#undef cBone_GetMatrix /* merge_units */
#undef cSkeletonBBoxContribution_ContributeToBBox /* merge_units */
#undef cMan_Bloodlost /* merge_units */
#undef cMan_UpdateMorphs /* merge_units */
#undef cXform_GetMatrix /* merge_units */
#undef cMatrix_GetTransformed /* merge_units */
#undef cMatrix_ctor_cMatrixR /* merge_units */
static inline void merge_flush_func_00389FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00389FA0 */

/* merge_units: begin func_0038A620 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
struct V_0038A620 {
    float x, y, z, w;
    V_0038A620() {}
    V_0038A620(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_0038A620(const V_0038A620& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_0038A620& operator=(const V_0038A620& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_0038A620 { V_0038A620 r[4]; };
struct Box_0038A620 { V_0038A620 mn; V_0038A620 mx; };
struct Sphere_0038A620 { int w0; unsigned char b4; char pad5[3]; float r; int wC; V_0038A620 c; };
static inline V_0038A620 Sub_0038A620(const V_0038A620& a0, const V_0038A620& b0) {
    V_0038A620 r; V_0038A620* p = &r; const V_0038A620* a = &a0; const V_0038A620* b = &b0;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(p)
    }
    return r;
}
static inline V_0038A620 Add_0038A620(const V_0038A620& a0, const V_0038A620& b0) {
    V_0038A620 r; V_0038A620* p = &r; const V_0038A620* a = &a0; const V_0038A620* b = &b0;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(p)
    }
    return r;
}
static inline void Union(Box_0038A620* bx, const V_0038A620& p0) {
    V_0038A620* mx = &bx->mx; const V_0038A620* p = &p0;
    asm {
        lqc2 vf1, 0x0(bx)
        lqc2 vf2, 0x0(mx)
        lqc2 vf3, 0x0(p)
        vmini.xyz vf1, vf1, vf3
        vmax.xyz vf2, vf2, vf3
        sqc2 vf1, 0x0(bx)
        sqc2 vf2, 0x0(mx)
    }
}
static inline void Xform_0038A620(V_0038A620& o, const V_0038A620& in, M_0038A620* m) {
    o = in;
    V_0038A620* out = &o;
    asm {
        lqc2 vf8, 0x0(out)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(out)
    }
}
extern "C" void cSkeletonBBoxContribution_ContributeToBBox(Sphere_0038A620* s, Box_0038A620* box, M_0038A620* m)
{
    V_0038A620 c = s->c;
    if (!s->b4)
        Xform_0038A620(c, s->c, m);
    else
        c = m->r[3];
    if (s->r > 0.0f) {
        V_0038A620 rv(s->r, s->r, s->r, 0.0f);
        Union(box, Sub_0038A620(c, rv));
        Union(box, Add_0038A620(c, rv));
    } else {
        Union(box, c);
    }
}
static inline void merge_flush_func_0038A620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038A620 */

/* merge_units: begin func_0038A7C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of XformNode: only the slots used here are named (vtable offset in comments). */
struct XformNode_0038A7C0 {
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
extern "C" void* cBone_GetMatrix(XformNode_0038A7C0* self)
{
    if (self->dirty)
        self->Update();
    return &self->transform;
}
static inline void merge_flush_func_0038A7C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038A7C0 */

/* merge_units: begin func_0038A800 */
#pragma push /* merge_units */
/* Prepare model and equipped-object texture handles in EE scratchpad.
 * Local declaration order preserves CodeWarrior register allocation.
 * Volatile debug-ID reads retain the original per-entry lookup order.
 */
#pragma cplusplus on
typedef struct TxEntry {
    char pad[0x50];
    long long value;
} TxEntry;
typedef struct TxManager {
    int pad[2];
    TxEntry**entries;
    char padc[10];
    unsigned char flag;
    char pad17;
    unsigned count;
    short queue[512];
} TxManager;
typedef struct TxEquip {
    char pad[0x3c0];
    short cur[8],prev[8];
    char pad3e0[0x40c-0x3e0];
    unsigned char count;
    char pad40d[4];
    signed char special;
    char pad412[5];
    signed char state;
} TxEquip;
typedef struct TxModel {
    char pad[0x22c0];
    short cur[32],prev[32];
    char pad2340[0x80];
    unsigned short count;
    char pad23c2[0x2410-0x23c2];
    TxEquip* equips[8];
    char pad2430[8];
    signed char disabled[8];
    char pad2440[0x2bd0-0x2440];
    int special;
    char pad2bd4[0x2c12-0x2bd4];
    signed char extra;
    char pad2c13[0x2dd0-0x2c13];
    signed char selector[32];
} TxModel;
extern "C" {
    
#if 0 /* merge_units */
extern TxManager* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(TxManager **)&g_TextureMgr) /* merge_units */


    extern int g_VisionThermal,D_0055DE90;
    extern short D_0053B360[],D_0053B362,D_0053B364,D_0053B366,D_0053B368;
    
#if 0 /* merge_units */
void cTexMan_EndBatch(TxManager*);
#endif /* merge_units */
namespace mu_func_0038A800 { extern "C" void cTexMan_EndBatch(TxManager*); } /* merge_units */
#define cTexMan_EndBatch mu_func_0038A800::cTexMan_EndBatch /* merge_units */

}
static inline void tx_queue(TxManager* m,int id){
    unsigned n=m->count;
    if(n<512){
        if(n==0||m->queue[n-1]!=id)m->queue[m->count++]=id;
    }
}
extern "C" long long cMan_ManRequestTextures(TxModel* self,int which,int override,unsigned char flag){
    long long result=0;
    int count=self->count;
    TxManager* mgr=g_TextureMgr;
    if(override){
        int n;
        long long*p;
        long long*dst;
        TxEquip*e;
        int i;
        char*base;
        dst=(long long*)0x70000a50;
        while(count>0){
            *dst++=0x20059a019930acc0LL;
            count--;
        }
        *dst=0x20059a019930acc0LL;
        i=0;
        base=(char*)0x70000000;
        for(;i<8;i++,base+=64){
            e=self->equips[i];
            if(e){
                n=e->count;
                p=(long long*)(base+0xb50);
                while(n>0){
                    *p++=0x20059a019930acc0LL;
                    n--;
                }
            }
        }
        return 0x20059a019930acc0LL;
    }
    if(g_VisionThermal){
        mgr->count=0;
        mgr->flag=0;
        tx_queue(mgr,D_0053B360[0]);
        tx_queue(mgr,D_0053B362);
        tx_queue(mgr,D_0053B364);
        tx_queue(mgr,D_0053B366);
        tx_queue(mgr,D_0053B368);
        cTexMan_EndBatch(mgr);
        struct Scratch {
            char pad[0xa50];
            long long values[40];
        };
        int i;
        Scratch* sc=(Scratch*)0x70000000;
        for(i=0;i<count;i++)sc->values[i]=mgr->entries[D_0053B360[self->selector[i]]]->value;
        result=mgr->entries[D_0053B360[self->selector[i]]]->value;
        {
            int special;
            int k;
            Scratch*dp;
            int n;
            int j;
            TxModel*walk;
            char*base;
            TxEquip*e;
            j=0;
            walk=self;
            base=(char*)0x70000000;
            for(;j<8;j++,walk=(TxModel*)((char*)walk+4),base+=64){
                e=walk->equips[0];
                if(e){
                    n=e->count;
                    special=e->special;
                    for(k=0;k<n;k++){
                        dp=(Scratch*)(base+k*8);
                        if(k!=special)dp->values[32]=mgr->entries[*(volatile short*)&D_0053B362]->value;
                        else dp->values[32]=mgr->entries[*(volatile short*)&D_0053B368]->value;
                    }
                }
            }
        }  if(self->extra)*(long long*)0x700024d0=mgr->entries[D_0053B366]->value;
        return result;
    }
    mgr->count=0;
    mgr->flag=0;
    short* ids;
    if(which==0)ids=self->cur;
    else ids=self->prev;
    int n=count;
    while(n>0){
        tx_queue(mgr,*ids++);
        n--;
    }
    if(self->special)tx_queue(mgr,*ids);
    {
        TxEquip*e;
        int i;
        int z;
        int id;
        TxModel*walk;
        short*p;
        i=0;
        walk=self;
        for(;i<8;i++,walk=(TxModel*)((char*)walk+4)){
            e=walk->equips[0];
            if(e&&!self->disabled[i]&&!e->state){
                if(which==0)p=e->cur;
                else p=e->prev;
                z=e->count;
                while(z>0){
                    id=*p++;
                    unsigned qn=mgr->count;
                    if(qn<512){
                        if(qn==0||mgr->queue[qn-1]!=id)mgr->queue[mgr->count++]=id;
                    }z--;
                }
            }
        }
    } if(self->extra)tx_queue(mgr,D_0055DE90);
    cTexMan_EndBatch(mgr);
    if(which==0)ids=self->cur;
    else ids=self->prev;
    long long*dst=(long long*)0x70000a50;
    while(count>0){
        count--;
        *dst++=mgr->entries[*ids++]->value;
    }
    if(self->special)result=mgr->entries[*ids]->value;
    {
        int i;
        int n;
        TxModel*walk;
        char*base;
        TxEquip*e;
        long long*d;
        short*p;
        i=0;
        walk=self;
        base=(char*)0x70000000;
        for(;i<8;i++,walk=(TxModel*)((char*)walk+4),base+=64){
            e=walk->equips[0];
            if(e&&!self->disabled[i]&&!e->state){
                if(which==0)p=e->cur;
                else p=e->prev;
                n=e->count;
                d=(long long*)(base+0xb50);
                while(n>0){
                    n--;
                    *d++=mgr->entries[*p++]->value;
                }
            }
        }
    } if(self->extra)*(long long*)0x700024d0=mgr->entries[D_0055DE90]->value;
    return result;
}
#undef g_TextureMgr /* merge_units */
#undef cTexMan_EndBatch /* merge_units */
static inline void merge_flush_func_0038A800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038A800 */

/* merge_units: begin func_0038B120 */
#pragma push /* merge_units */
// cMan::GetLocal2ScreenMatrix(cMatrix&, const cMatrix&) @ 0x0038B120 (lane k3)
// scaleNOffsetMatrix = cMatrix(cMatrix(16 floats), cVector) per prototype out-of-line ctors.
#pragma cplusplus on
#pragma inline_depth(8)

struct cVector_0038B120 {
    float x, y, z, w;
    cVector_0038B120() {}
    cVector_0038B120(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector_0038B120(const cVector_0038B120& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    cVector_0038B120& operator=(const cVector_0038B120& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct cMatrix_0038B120 {
    float m[4][4];
    cMatrix_0038B120() {}
    cMatrix_0038B120(float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13,
            float m20, float m21, float m22, float m23, float m30, float m31, float m32, float m33) {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
    cMatrix_0038B120(const cMatrix_0038B120& o, const cVector_0038B120& t) {
        m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
        m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
        m[0][3] = o.m[0][3]; m[1][3] = o.m[1][3]; m[2][3] = o.m[2][3];
        *(cVector_0038B120*)m[3] = t;
    }
} __attribute__((aligned(16)));

struct cXViewport;
extern "C" void cXViewport_Validate(const cXViewport* vp);

struct cXViewport {
    char win[16];
    cMatrix_0038B120 orthoMat;
    cMatrix_0038B120 perspMat;
    cVector_0038B120 scale;
    cVector_0038B120 offset;
    char padB0[0x104 - 0xB0];
    unsigned char isOrtho;
    unsigned char isOnScreen;
    unsigned char isDirty;
    unsigned long scissorReg;
    void Validate() const { cXViewport_Validate(this); }
    const cVector_0038B120& GetScale() const { Validate(); return scale; }
    const cVector_0038B120& GetOffset() const { Validate(); return offset; }
    const cMatrix_0038B120& GetProjMatrix() const { Validate(); if (isOrtho) return orthoMat; return perspMat; }
};

struct cXVideo {
    char pad[0x1F0];
    cXViewport viewports[1];
};

extern "C" {
#if 0 /* merge_units */
extern cXVideo g_Video;
#endif /* merge_units */
#define g_Video (*(cXVideo*)&g_Video) /* merge_units */


extern float D_00538258[];
extern float D_00538268[];
extern int D_00538278;
extern cMatrix_0038B120 g_IdentityMatrix;
extern cMatrix_0038B120 D_00539070;
}

static inline cXViewport& GetViewport() { return g_Video.viewports[D_00538C60]; }
static inline const cMatrix_0038B120& GetScreenMatrix() { if (GetViewport().isOrtho) return g_IdentityMatrix; return D_00539070; }

static inline void MatMul(cMatrix_0038B120& d, const cMatrix_0038B120& a, const cMatrix_0038B120& b) { __asm__ volatile("lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf7, 0x30(%2); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(&d), "r"(&b), "r"(&a) : "memory"); }

static inline void MatMul2(cMatrix_0038B120& d, const cMatrix_0038B120& b, const cMatrix_0038B120& a) { MatMul(d, a, b); }
extern "C" void cMan_GetLocal2ScreenMatrix(cMatrix_0038B120& local2ScreenMatrix, const cMatrix_0038B120& local2CameraMatrix)
{
    cMatrix_0038B120 camera2ScreenMatrix;
    cXViewport& viewPort = GetViewport();
    cVector_0038B120 scale = viewPort.GetScale();
    cVector_0038B120 offset = viewPort.GetOffset();
    float diagScaleX = 0.0625f / (float)D_00538258[D_00538278];
    float diagScaleY = 0.0625f / D_00538268[D_00538278];
    cMatrix_0038B120 scaleNOffsetMatrix(cMatrix_0038B120(diagScaleX * scale.x, 0.0f, 0.0f, 0.0f,
                                       0.0f, diagScaleY * scale.y, 0.0f, 0.0f,
                                       0.0f, 0.0f, 0.0625f * scale.z, 0.0f,
                                       0.0f, 0.0f, 0.0f, 1.0f),
                               cVector_0038B120(0.0625f * offset.x, 0.0625f * offset.y, 0.0625f * offset.z, 1.0f));
    MatMul2(camera2ScreenMatrix, GetScreenMatrix(), viewPort.GetProjMatrix());
    MatMul(camera2ScreenMatrix, scaleNOffsetMatrix, camera2ScreenMatrix);
    MatMul(local2ScreenMatrix, camera2ScreenMatrix, local2CameraMatrix);
}
#undef g_Video /* merge_units */
static inline void merge_flush_func_0038B120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038B120 */

/* merge_units: begin func_0038B530 */
#pragma push /* merge_units */
typedef struct KtKey { int t; float v; } KtKey;
#if 0 /* merge_units */
float AnimMix(int t, KtKey* keys); /* gsynth: defined below */
#endif /* merge_units */
float AnimMix(); /* merge_units */




typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;

typedef struct Grip_38B530 { u8 pad[0x40D]; u8 n; } Grip_38B530;
typedef struct GripTab_38B530 { s8 a[0x18]; s8 b[0x18]; } GripTab_38B530;

typedef struct Equip_38B530 {
    u8 pad0[0x23D0];
    float w0;
    float w0b;
    int pad23D8;
    int k0;
    float w1;
    float w1b;
    int pad23E8;
    int k1;
    float vals[8];
    Grip_38B530* g0;
    Grip_38B530* g1;
    u8 pad2418[0x2BC1 - 0x2418];
    u8 count;
    u8 ids[8];
    u8 pad2BCA[0x2C0C - 0x2BCA];
    u8 type;
    u8 pad2C0D[0x2D90 - 0x2C0D];
    u8 s0;
    u8 s1;
    u8 s2;
    u8 pad2D93;
    s16 timer;
    s16 pad2D96;
    u16 limit;
} Equip_38B530;

extern GripTab_38B530 D_00571510[];
extern u8 D_0053B340[];
extern u8 D_0053B348[];
extern char g_MorphCurveGrip[]; extern char g_MorphCurveActive[]; extern char g_MorphCurvePeriodic[];
#if 0 /* merge_units */
extern float AnimMix(int frame, char* track);
#endif /* merge_units */
float AnimMix(); /* merge_units */





extern int Libc_Rand(void);

void cMan_UpdateMorphs(Equip_38B530* e)
{
    u8 s;
    int i;
    float f;
    s = e->s0;
    if (s && e->g0) {
        if (s == 1) {
            i = e->g0->n + 1;
            e->w0b = 0.0f;
            if (i >= 0) {
                e->k0 = D_00571510[e->type].a[i];
                e->w0 = 1.0f;
            } else {
                e->w0 = 0.0f;
            }
        }
        f = AnimMix(e->s0, g_MorphCurveGrip);
        e->w0 = f;
        e->w0b = 1.0f - f;
    }
    s = e->s1;
    if (s && e->g1) {
        if (s == 1) {
            i = e->g1->n + 1;
            e->w1b = 0.0f;
            if (i >= 0) {
                e->k1 = D_00571510[e->type].b[i];
                e->w1 = 1.0f;
            } else {
                e->w1 = 0.0f;
            }
        }
        f = AnimMix(e->s1, g_MorphCurveGrip);
        e->w1 = f;
        e->w1b = 1.0f - f;
    }
    s = e->s2;
    if (s) {
        if (s == 1) {
            e->timer = 300;
            e->limit = 3000;
        }
        if (e->count < 8) {
            e->ids[e->count] = D_0053B340[e->type];
            e->vals[e->count] = AnimMix(e->s2, g_MorphCurveActive);
            if (!e->vals[e->count]) {
            } else {
                e->count++;
            }
        }
        e->s2++;
        if (e->s2 > 72) {
            e->s2 = 0;
        }
    } else if (e->timer >= 0) {
        if (e->timer >= e->limit) {
            e->timer = 0;
            e->limit = (Libc_Rand() & 0x3FF) + 300;
        }
        if (e->count < 8) {
            e->ids[e->count] = D_0053B348[e->type];
            e->vals[e->count] = AnimMix(e->timer, g_MorphCurvePeriodic);
            if (!e->vals[e->count]) {
            } else {
                e->count++;
            }
        }
        e->timer++;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0038B530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038B530 */

/* merge_units: begin func_0038B800 */
#pragma push /* merge_units */
float AnimMix(int t, KtKey* keys)
{
    int i = 0;
    int kt;
    float a, b;
    while (t > (kt = keys[i].t)) i++;
    if (t == kt) return keys[i].v;
    b = keys[i].v;
    a = keys[i - 1].v;
    if (a == b) return b;
    {
        int pt = keys[i - 1].t;
        int span = kt - pt;
        float r;
        t -= pt;
        r = (float)t / (float)span;
        return a - r * (a - b);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0038B800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038B800 */

/* merge_units: begin func_0038B8B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Stores a value in a 256-entry table indexed by a byte.
 */


extern int WoundEffectTable[256];

void cMan_SetBloodEffect(int index, int value) {
    WoundEffectTable[index & 0xFF] = value;
}
static inline void merge_flush_func_0038B8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038B8B0 */

/* merge_units: begin func_0038B8D0 */
#pragma push /* merge_units */
typedef struct Grp_B8D0 { unsigned char pad[7]; unsigned char count; unsigned char* data; unsigned char pad2[4]; } Grp_B8D0;
typedef struct Model_B8D0 {
    unsigned char pad0[0x1EC0];
    Grp_B8D0 groups[0x48];
    unsigned char* bufs[0x20];
    unsigned short numGroups;
} Model_B8D0;
void cMan_Bloodlost(Model_B8D0* m)
{
    unsigned int i;
    unsigned int n;
    unsigned char* d;
    unsigned char* buf;
    unsigned int j;
    unsigned char* p;
    unsigned int c;
    unsigned int k;
    for (i = 0; i < m->numGroups; i++) {
        buf = m->bufs[i];
        if (buf != 0) {
            n = m->groups[i].count;
            d = m->groups[i].data; d += 2;
            for (j = 0; j < n; j++) {
                c = d[1];
                d += 2;
                p = buf;
                buf += 0x20;
                for (k = 0; k < c; k++) {
                    if (*p != 0) *p = 0x5A;
                    p++;
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0038B8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038B8D0 */

/* merge_units: begin func_0038B990 */
#pragma push /* merge_units */
typedef struct HgPair { unsigned char a; unsigned char n; } HgPair;
typedef struct HgDef { char pad0[2]; HgPair p[1]; } HgDef;
typedef struct HgEnt {
    char pad0[7];
    unsigned char count;
    HgDef* def;
    char padC[4];
} HgEnt;
typedef struct HitGore {
    char pad0[0x1EC0];
    HgEnt ents[32];
    char pad20C0[0x2340 - 0x20C0];
    unsigned char* items[32];
    unsigned short count;
    char pad23c2[0x2C08 - 0x23C2];
    unsigned int age;
} HitGore;

void cMan_BloodUpdate(HitGore* self)
{
    unsigned int i;
    unsigned int cnt;
    HgPair* pr;
    unsigned char* p;
    unsigned int k;
    unsigned char* q;
    unsigned int n;
    unsigned int b;
    unsigned char* buf;
    if (self->age) {
        for (i = 0; i < self->count; i++) {
            p = self->items[i];
            buf = p;
            if (buf) {
                cnt = self->ents[i].count;
                pr = (HgPair*)self->ents[i].def; pr++;
                for (k = 0; k < cnt; k++) {
                    n = pr->n;
                    q = buf;
                    buf += 0x20;
                    pr++;
                    for (b = 0; b < n; b++, q++) {
                        unsigned int v = *q;
                        if (v) {
                            v += self->age;
                            if (v > 0x5A) v = 0x5A;
                            *q = v;
                        }
                    }
                }
            }
        }
        self->age = 1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0038B990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038B990 */

/* merge_units: begin func_0038BA80 */
#pragma push /* merge_units */
/* cMan::BloodHitVert(bloodHitInfo&) - man.cc (mw38) */
typedef unsigned int u_long128 __attribute__((mode(TI)));

typedef struct { float x, y, z, w; } cVector_0038BA80;
typedef struct hexVect_0038BA80 { unsigned int x, y, z, w; } hexVect_0038BA80;
typedef struct manRefs_0038BA80 { unsigned char qwc; unsigned char vertCount; } manRefs_0038BA80;

typedef struct bloodHitInfo {
    cVector_0038BA80 vert;
    cVector_0038BA80 normal;
    float closestDist;
    float closestY;
    int closestHitType;
    short closestVert;
    short closestPatch;
    short closestPart;
    short pad;
    float farthestDist;
    float farthestY;
    int farthestHitType;
    char bones[8];
    char boneCount;
    float hitRadius;
} bloodHitInfo;

typedef struct manPart {
    u_long128* data;
    char pad4[4];
    manRefs_0038BA80* refs;
    char padC[4];
} manPart;

typedef struct cMan_0038BA80 {
    char pad0[0x1EC0];
    manPart parts[32];
} cMan_0038BA80;

static inline void WaitVif0(void)
{
    int a = 7;
    int b = 7;
    int c;
    while (*(volatile int*)0x10008000 & 0x100) {
        asm { div c, a, b }
    }
    for (c = *(volatile int*)0x10003800; c & 7; c = *(volatile int*)0x10003800) {
        __asm__ volatile("vnop");
        __asm__ volatile("sync");
    }
    __asm__ volatile("vnop");
    __asm__ volatile("sync");
}

void cMan_BloodHitVert(cMan_0038BA80* self, bloodHitInfo* hitInfo)
{
    cVector_0038BA80* results1 = (cVector_0038BA80*)0x11004050;
    hexVect_0038BA80* bones = (hexVect_0038BA80*)0x11004670;
    manRefs_0038BA80* refData;
    u_long128* part;
    int qwc;
    unsigned int i;
    int bonesBase;
    unsigned int j;
    int boneNumber;

    refData = self->parts[hitInfo->closestPart].refs;
    part = self->parts[hitInfo->closestPart].data;
    refData++;
    for (i = 0; i < hitInfo->closestPatch; i++) {
        part += refData->qwc;
        refData++;
    }
    qwc = refData->qwc;
    WaitVif0();
    *(volatile int*)0x10008020 = qwc;
    *(volatile int*)0x10008010 = (int)part;
    *(volatile int*)0x10008000 = 0x101;
    __asm__ volatile("sync");
    WaitVif0();
    *(u_long128*)&hitInfo->vert = *(u_long128*)&results1[hitInfo->closestVert << 1];
    hitInfo->boneCount = bones->z & 0xF;
    bones--;
    bonesBase = bones->x;
    for (j = 0; j < hitInfo->boneCount; j++) {
        boneNumber = (bones->z - 133) / 7;
        if (bones->x - bonesBase <= hitInfo->closestVert && bones->x - bonesBase + bones->y >= hitInfo->closestVert) {
            hitInfo->bones[j] = boneNumber;
            if (boneNumber == 2 || boneNumber == 5 || boneNumber == 8 || boneNumber == 10) {
                if (hitInfo->closestHitType != 20) hitInfo->closestHitType = 12;
            }
            if (boneNumber == 9 || boneNumber == 14) {
                if (hitInfo->closestHitType == 8) hitInfo->closestHitType = 4;
            }
        } else {
            hitInfo->bones[j] = -boneNumber;
        }
        bones--;
    }
}
static inline void merge_flush_func_0038BA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038BA80 */

/* merge_units: begin func_0038BD30 */
#pragma push /* merge_units */
/* 0038BD30 cMan::BloodHitPart(bloodHitInfo&, int, int) - SFOLib man.cc */


typedef struct Parts_0038BD30 {
    u_long128* part;
    unsigned short qwc;
    unsigned char type;
    unsigned char patchCount;
    manRefs_0038BA80* Refs;
    unsigned int* blends;
} Parts_0038BD30;

typedef struct ManParts {
    Parts_0038BD30 bodyParts[64];
    short manTexID[32];
    short manTexID2[32];
    u_long128* bloodData[32];
    unsigned short manAttribsCount;
} ManParts;

typedef struct cMan_0038BD30 {
    char pad0[0x1EC0];
    ManParts parts;
} cMan_0038BD30;

/* fabsf: mw38 keeps the dead r = 0 init (mtc1 zero) only when asm writes r. */
static inline float AbsZ(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
/* float->int: asm keeps the dead distance = 0 init (daddu zero) like retail. */
static inline int F2I(float f) { int r = 0; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }

static inline void WaitVif0_0038BD30(void)
{
    int a, b, c;
    while (*(volatile int*)0x10008000 & 0x100) {
        a = 7;
        b = 7;
        /* dead 7/7 delay div; every C form is DCE'd */
        asm { div c, a, b }
    }
    for (c = *(volatile int*)0x10003800; c & 7; c = *(volatile int*)0x10003800) {
        __asm__ volatile("vnop");
        __asm__ volatile("sync");
    }
    __asm__ volatile("vnop");
    __asm__ volatile("sync");
}

void cMan_BloodHitPart(cMan_0038BD30* self, bloodHitInfo* hitInfo, int j, int unused)
{
    cVector_0038BA80* results = (cVector_0038BA80*)0x70000540;
    manRefs_0038BA80* refData;
    u_long128* part;
    unsigned int patchCount;
    int qwc;
    int nextVertCount;
    int vertCount;
    u_long128* blood128;
    unsigned char* bloodChars;
    int partHitType;
    unsigned int i;
    unsigned int k;
    float dist;
    float distCalc;
    int distance;

    partHitType = self->parts.bodyParts[j].type & 0x1C;
    refData = self->parts.bodyParts[j].Refs;
    patchCount = self->parts.bodyParts[j].patchCount;
    blood128 = self->parts.bloodData[j];
    part = self->parts.bodyParts[j].part;
    refData++;
    qwc = refData->qwc;
    nextVertCount = refData->vertCount;
    WaitVif0_0038BD30();
    *(volatile int*)0x10008020 = qwc;
    *(volatile int*)0x10008010 = (int)part;
    *(volatile int*)0x10008000 = 0x101;
    __asm__ volatile("sync");
    part += qwc;
    refData++;
    for (i = 0; i < patchCount; i++) {
        vertCount = nextVertCount;
        WaitVif0_0038BD30();
        {
            u_long128* dst;
            u_long128* src;
            int n;
            n = vertCount;
            src = (u_long128*)0x11004050;
            dst = (u_long128*)results;
            while (n) {
                *dst = *src;
                n--;
                src += 2;
                dst++;
            }
        }
        bloodChars = (unsigned char*)blood128;
        blood128 += 2;
        if (i < patchCount - 1) {
            qwc = refData->qwc;
            nextVertCount = refData->vertCount;
            *(volatile int*)0x10008020 = qwc;
            *(volatile int*)0x10008010 = (int)part;
            *(volatile int*)0x10008000 = 0x101;
            __asm__ volatile("sync");
            part += qwc;
            refData++;
        }
        for (k = 0; k < vertCount; k++) {
            {
                float x;
                float z;
                z = results[k].z;
                x = results[k].x;
                dist = z * z + x * x;
            }
            if (dist < 0.04f) {
                distCalc = 0.25f * results[k].y + AbsZ(dist);
                if (distCalc < hitInfo->closestDist) {
                    hitInfo->closestDist = distCalc;
                    hitInfo->closestY = results[k].y;
                    hitInfo->closestHitType = partHitType;
                    hitInfo->closestVert = k;
                    hitInfo->closestPatch = i;
                    hitInfo->closestPart = j;
                }
                if (distCalc > hitInfo->farthestDist) {
                    hitInfo->farthestDist = distCalc;
                    hitInfo->farthestY = results[k].y;
                    hitInfo->farthestHitType = partHitType;
                }
                dist = 200.0f - dist * 16000.0f;
                distance = F2I(dist);
                if (distance <= 0) distance = 1;
                distance += *bloodChars;
                if (distance > 90) distance = 90;
                *bloodChars = distance;
            }
            bloodChars++;
        }
    }
}
static inline void merge_flush_func_0038BD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038BD30 */

/* merge_units: begin func_0038C050 */
#pragma push /* merge_units */
/* 0038C050 cMan::BloodHit(bloodHitInfo&, int) - SFOLib man.cc */
#pragma cplusplus on
#include "alloc_guard.h"
#include "canonical_key_copy.h"


typedef struct ManParts_0038C050 {
    Parts_0038BD30 bodyParts[2][32];
    short manTexID[32];
    short manTexID2[32];
    u_long128* bloodData[32];
    unsigned short manAttribsCount;
} ManParts_0038C050;

typedef struct cMan_0038C050 {
    char pad0[0x1EC0];
    ManParts_0038C050 parts;
    char pad23C4[0x2C08 - 0x23C4];
    int bloodSpurt;
} cMan_0038C050;

extern "C" {
extern int D_00542D40;
extern int D_00542D48;
extern unsigned int D_004937C0[];
extern unsigned int D_004937D0[];
extern char D_004BC310[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
void cMan_BloodHitPart(cMan_0038C050* self, bloodHitInfo* hitInfo, int j, int bloodyAll);
#endif /* merge_units */
namespace mu_func_0038C050 { extern "C" void cMan_BloodHitPart(cMan_0038C050* self, bloodHitInfo* hitInfo, int j, int bloodyAll); } /* merge_units */
#define cMan_BloodHitPart mu_func_0038C050::cMan_BloodHitPart /* merge_units */



#if 0 /* merge_units */
void cMan_BloodHitVert(cMan_0038C050* self, bloodHitInfo* hitInfo);
#endif /* merge_units */
namespace mu_func_0038C050 { extern "C" void cMan_BloodHitVert(cMan_0038C050* self, bloodHitInfo* hitInfo); } /* merge_units */
#define cMan_BloodHitVert mu_func_0038C050::cMan_BloodHitVert /* merge_units */



}

static inline void WaitVif0_0038C050(void)
{
    int a, b, c;
    while (*(volatile int*)0x10008000 & 0x100) {
        a = 7;
        b = 7;
        asm { div c, a, b }
    }
    for (c = *(volatile int*)0x10003800; c & 7; c = *(volatile int*)0x10003800) {
        __asm__ volatile("vnop");
        __asm__ volatile("sync");
    }
    __asm__ volatile("vnop");
    __asm__ volatile("sync");
}

/* VU1 output gather; a separate inline gives n/src/dst the a1..a3 coloring retail has */
static inline void CopyVerts(u_long128* dst, u_long128* src, int n)
{
    while (n) {
        *dst = *src;
        n--;
        src += 2;
        dst++;
    }
}

extern "C" unsigned int cMan_BloodHit(cMan_0038C050* self, bloodHitInfo* hitInfo, int bloodyAll)
{
    int bone;
    u_long128* bonesSrc;
    u_long128* boneDest;
    cVector_0038BA80* results;
    manRefs_0038BA80* refData;
    unsigned int patchCount;
    int partHitType;
    unsigned int hit;
    int applyBlood;
    int bloodSpurt;
    float hitRadSquared;
    int j;
    int qwc;
    int vertCount;
    int nextVertCount;
    u_long128* part;
    unsigned int i;
    unsigned int blood;
    unsigned int k;
    float dist;
    float distCalc;
    int bloodQWC;

    boneDest = (u_long128*)0x11004AC0;
    bonesSrc = (u_long128*)0x70000000;
    for (bone = 0; bone < 21; bone++) {
        boneDest[0] = bonesSrc[0];
        boneDest[1] = bonesSrc[1];
        boneDest[2] = bonesSrc[2];
        boneDest[3] = bonesSrc[3];
        bonesSrc += 4;
        boneDest += 4;
    }
    {
        int idx = D_00542D40;
        if (idx != D_00542D48) {
            unsigned int end = D_004937D0[idx];
            unsigned int start = D_004937C0[idx];
            *(volatile int*)0x10008020 = (end - start) >> 4;
            *(volatile int*)0x10008010 = start;
            *(volatile int*)0x10008000 = 0x101;
            __asm__ volatile("sync");
            D_00542D48 = idx;
        }
    }
    results = (cVector_0038BA80*)0x70000540;
    hit = 0;
    bloodSpurt = 0;
    hitInfo->closestDist = 1e7f;
    hitInfo->farthestDist = -1e7f;
    hitRadSquared = hitInfo->hitRadius * hitInfo->hitRadius;
    for (j = self->parts.manAttribsCount - 1; j >= 0; j--) {
        refData = self->parts.bodyParts[1][j].Refs;
        partHitType = self->parts.bodyParts[1][j].type & 0x1C;
        patchCount = self->parts.bodyParts[1][j].patchCount;
        part = self->parts.bodyParts[1][j].part;
        refData++;
        applyBlood = bloodyAll == 2 || (partHitType < 12 && bloodyAll == 1);
        if (self->parts.bodyParts[0][j].type & 0x80) applyBlood = 0;
        if (part && partHitType != 0x1C) {
            qwc = refData->qwc;
            nextVertCount = refData->vertCount;
            WaitVif0_0038C050();
            *(volatile int*)0x10008020 = qwc;
            *(volatile int*)0x10008010 = (int)part;
            *(volatile int*)0x10008000 = 0x101;
            __asm__ volatile("sync");
            part += qwc;
            refData++;
            for (i = 0; i < patchCount; i++) {
                WaitVif0_0038C050();
                vertCount = nextVertCount;
                blood = 0;
                CopyVerts((u_long128*)results, (u_long128*)0x11004050, vertCount);
                if (i < patchCount - 1) {
                    qwc = refData->qwc;
                    nextVertCount = refData->vertCount;
                    *(volatile int*)0x10008020 = qwc;
                    *(volatile int*)0x10008010 = (int)part;
                    *(volatile int*)0x10008000 = 0x101;
                    __asm__ volatile("sync");
                    part += qwc;
                    refData++;
                }
                for (k = 0; k < vertCount; k++) {
                    {
                        float x;
                        float z;
                        z = results[k].z;
                        x = results[k].x;
                        dist = z * z + x * x;
                    }
                    if (dist < hitRadSquared) {
                        hit = 1;
                        blood = 1;
                        distCalc = 0.25f * results[k].y + AbsZ(dist);
                        if (distCalc < hitInfo->closestDist) {
                            hitInfo->closestDist = distCalc;
                            hitInfo->closestY = results[k].y;
                            hitInfo->closestHitType = partHitType;
                            hitInfo->closestVert = k;
                            hitInfo->closestPatch = i;
                            hitInfo->closestPart = j;
                        }
                        if (distCalc > hitInfo->farthestDist) {
                            hitInfo->farthestDist = distCalc;
                            hitInfo->farthestY = results[k].y;
                            hitInfo->farthestHitType = partHitType;
                        }
                        if (applyBlood) break;
                    }
                }
#if !REGION_PAL
                if (blood && applyBlood) {
                    bloodSpurt = 1;
                    if (!self->parts.bloodData[j]) {
                        bloodQWC = self->parts.bodyParts[0][j].patchCount * 2;
                        {
                            void* p;
                            {
                                AllocGuard guard;
                                p = cMemMan_Allocate(0, bloodQWC * 16, D_004BC310, REGION_KSEL(0xB24, 0xb2b));
                            }
                            self->parts.bloodData[j] = (u_long128*)p;
                        }
                        ckc_qzero(self->parts.bloodData[j], bloodQWC);
                    }
                    cMan_BloodHitPart(self, hitInfo, j, bloodyAll);
                    break;
                }
#endif
            }
        }
    }
    if (hit) {
        cMan_BloodHitVert(self, hitInfo);
        if (bloodSpurt) self->bloodSpurt = 1;
        return hitInfo->closestHitType;
    }
    return 0;
}
#undef cMan_BloodHitPart /* merge_units */
#undef cMan_BloodHitVert /* merge_units */
static inline void merge_flush_func_0038C050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038C050 */
