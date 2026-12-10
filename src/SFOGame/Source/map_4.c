/*
 * SFOGame/Source/map: 7 files, 0026DBC0-0026E930
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0026DBC0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
int cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */



#pragma cplusplus on

struct V3_26DBC0 { float x, y, z; };
struct Obj26DBC0 {
    void* vt;
};

struct Holder26DBC0 {
    char pad[0x30];
    char* x30;
};

struct Cam26DBC0 {
    char pad[0x100];
    char x100[0x514];
    float x614;
    float x618;
    float x61C;
    float x620;
    float x624;
};

struct Self26DBC0 {
    char pad[8];
    int* x8;
    Obj26DBC0* xC;
    char pad10[0x50];
    int x60;
    int x64;
    char pad68[0x28];
    int x90;
    int x94;
};

extern "C" {
#if 0 /* merge_units */
extern int D_004FFD70;
#endif /* merge_units */
extern char D_004FFD70 []; /* merge_units */
#define D_004FFD70 (*(int*)&D_004FFD70) /* merge_units */

#if 0 /* merge_units */
extern int D_004FFD68;
#endif /* merge_units */
extern char D_004FFD68 []; /* merge_units */
#define D_004FFD68 (*(int*)&D_004FFD68) /* merge_units */

extern char D_004FF0B0[];
extern Holder26DBC0* g_LocalPlayer;
extern char D_004A8808[];
extern char D_004E0360[];
extern Cam26DBC0* g_Hud;
extern float D_004FF030;
extern float D_004FF038;
extern float D_004FF040;
extern float D_004FF048;
extern float D_004FF050;

void cInterfaceModel_Activate(int h, int a, int b);
int cInterfaceModel_CreateInstance(int h);
void cInterfaceElement_SetFilterColor(int h, char* name);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cIE_GOBJ_ctor(Obj26DBC0* o, int h, char* p);
void cMap_UpdateModelPerspective(float t, Self26DBC0* self);
void cMap_AddCallouts(Self26DBC0* self);
void cInfoBar_SetMinPriority(char* p, int n);
void cMap_ObjectiveSelected(Self26DBC0* self);
}

#if REGION_KOR
extern "C" unsigned char KOR_004A0568;
#endif
extern "C" void cMap_Activate(Self26DBC0* self)
{
    int h;
    Holder26DBC0* hd;
    Cam26DBC0* c;

    cInterfaceModel_Activate(*self->x8, 1, 0);
    cInterfaceModel_Activate(D_004FFD70, 1, 1);
    cInterfaceModel_Activate(D_004FFD68, 1, 1);
    h = cInterfaceModel_CreateInstance(D_004FFD70);
    cInterfaceElement_SetFilterColor(h, D_004FF0B0);
    hd = g_LocalPlayer;
    if (hd && hd->x30) {
        Obj26DBC0* o;
        {
            AllocGuard g;
            o = (Obj26DBC0*)cMemMan_Allocate(0, 0x90, D_004A8808, REGION_KSEL(0x14A, 0x150));
        }
        if (o) {
            cIE_GOBJ_ctor(o, h, hd->x30 + 0xC);
            o->vt = D_004E0360;
        }
        self->xC = o;
    }
    cMap_UpdateModelPerspective(0.0f, self);
    cMap_AddCallouts(self);
    c = g_Hud;
    D_004FF030 = c->x620;
    D_004FF038 = c->x624;
    c->x620 = 0.5f;
    c->x624 = -1.0f;
    D_004FF040 = c->x614;
    D_004FF048 = c->x618;
    D_004FF050 = c->x61C;
    {
        V3_26DBC0 t;
        t.x = D_004FF040;
        t.y = D_004FF048;
        t.z = 0.25f;
        *(V3_26DBC0*)&c->x614 = t;
    }
    cInfoBar_SetMinPriority(c->x100, 2);
    cMap_ObjectiveSelected(self);
    self->x64 = 0;
    self->x60 = self->x64;
    self->x94 = 0;
    self->x90 = 0;
#if REGION_KOR
    KOR_004A0568 = 0;
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFD70 /* merge_units */
#undef D_004FFD68 /* merge_units */
static inline void merge_flush_func_0026DBC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026DBC0 */

/* merge_units: begin func_0026DDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void operator_delete(void* allocation);
void cInterface_dtor(void* p, int flag);
int* std_vector_cVUM_GOBJPtr_opIndex_uint(PtrVec* v, int i);
#if 0 /* merge_units */
void std_vector_cVUM_GOBJPtr_dtor(PtrVec* v, int flag);
#endif /* merge_units */
void* std_vector_cVUM_GOBJPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0026DDC0 { extern "C" void std_vector_cVUM_GOBJPtr_dtor(PtrVec* v, int flag); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_dtor mu_func_0026DDC0::std_vector_cVUM_GOBJPtr_dtor /* merge_units */


extern char D_004DCBB0[];
extern char D_004DC930[];
}

struct Elem {
    virtual void Destroy(int flag);
};

struct Holder {
    int unk0;
    void* vtbl;
    void* p;
    int unkC;
    PtrVec list;
};

extern "C" Holder* cMap_dtor(Holder* self, short deleteFlag) {
    if (self) {
        self->vtbl = D_004DCBB0;
        {
            void* p = self->p;
            AllocGuard guard;
            cInterface_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_004A8808, REGION_KSEL(0x133, 0x139));
        }
        {
            int i;
            for (i = self->list.count - 1; i >= 0; i--) {
                Elem* e = *(Elem**)std_vector_cVUM_GOBJPtr_opIndex_uint(&self->list, i);
                AllocGuard guard;
                e->Destroy(-1);
                cMemMan_Deallocate(0, e, D_004A8808, REGION_KSEL(0x137, 0x13d));
            }
        }
        self->list.count = 0;
        if (&self->list) std_vector_cVUM_GOBJPtr_dtor(&self->list, -1);
        if (self) self->vtbl = D_004DC930;
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cVUM_GOBJPtr_dtor /* merge_units */
static inline void merge_flush_func_0026DDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026DDC0 */

/* merge_units: begin func_0026DF80 */
#pragma push /* merge_units */
#pragma cplusplus on

#define cMemMan_Deallocate cMemMan_Deallocate__mu_func_0026DF80 /* merge_units */
#include "buf_holder_dtor.h"
#undef cMemMan_Deallocate /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cVUM_GOBJPtr_dtor)
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_0026DF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026DF80 */

/* merge_units: begin func_0026E070 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float ix, float iy, float iz, float iw) : x(ix), y(iy), z(iz), w(iw) {}
    cVector(const cVector& o) { const cVector* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    cVector& operator=(const cVector& o) { cVector* pd = this; const cVector* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
    cVector operator-(const cVector& b) const {
        cVector r; cVector* pr = &r; const cVector* pa = this; const cVector* pb = &b;
        asm { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
        return r;
    }
    cVector operator+(const cVector& b) const {
        cVector r; cVector* pr = &r; const cVector* pa = this; const cVector* pb = &b;
        asm { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
        return r;
    }
    cVector operator*(float s) const {
        cVector r; cVector* pr = &r; const cVector* pa = this; __int128 t = 0; float k = s;
        asm { .set noreorder; lqc2 vf1, 0x0(pa); mfc1 t, k; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(pr); .set reorder }
        return r;
    }
    float Length() const {
        float r = 0.0f; const cVector* p = this; int t;
        asm { lqc2 vf1, 0x0(p); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni t, vf4; mtc1 t, r }
        return r;
    }
} __attribute__((aligned(16)));

struct cBox {
    cVector min;
    cVector max;
    cBox(const cVector& mn, const cVector& mx) : min(mn), max(mx) {}
    bool IsEmpty() const { return min.x > max.x; }
    void Extend(const cVector& p) {
        cVector* lo = &min; cVector* hi = &max; const cVector* pp = &p;
        asm { lqc2 vf1, 0(lo); lqc2 vf2, 0(hi); lqc2 vf3, 0(pp); vmini.xyz vf1, vf1, vf3; vmax.xyz vf2, vf2, vf3; sqc2 vf1, 0(lo); sqc2 vf2, 0(hi) }
    }
    cBox& operator+=(const cBox& b) { if (b.min.x <= b.max.x) { Extend(b.min); Extend(b.max); } return *this; }
    cVector GetSize() const { return IsEmpty() ? cVector(0.0f, 0.0f, 0.0f, 0.0f) : max - min; }
    cVector GetCenter() const { cVector c = (min + max) * 0.5f; return c; }
};

struct cFileMan { char b[0xA0]; };
struct tHogHeader { int pad; int mNumBlocks; };
struct cHogFile {
    char pad[0x148];
    tHogHeader* mHogHeader;
    unsigned char mHogOpenMode;
};
struct cHogList { char pad[0xC]; };
struct cObjectId { int mId; cObjectId(int i) : mId(i) {} };

struct tVUMLoad {
    cFileMan& vumFile;
    cFileMan& texFile;
    void* refVUM;
    void* refGroupVUM;
    char* groupModelName;
    tVUMLoad(cFileMan& v, cFileMan& t) : vumFile(v), texFile(t), refVUM(0), refGroupVUM(0), groupModelName(0) {}
};

struct cVUM_GOBJ {
    virtual void Destroy(int f);
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void SetFlag40(int f);
    virtual void Load(tVUMLoad* l);
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void SetFlag5C(int f);
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84();
    virtual cBox* GetBBox();
};

struct cInterfaceModel;
struct cInterface { cInterfaceModel* mModel; };

#if 0 /* merge_units */
extern "C" void std_vector_cVUM_GOBJPtr_ctor(void* a);
#endif /* merge_units */
extern "C" Rel* std_vector_cVUM_GOBJPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_0026E070 { extern "C" void std_vector_cVUM_GOBJPtr_ctor(void* a); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_ctor mu_func_0026E070::std_vector_cVUM_GOBJPtr_ctor /* merge_units */

struct cArray { char vec[0xC]; unsigned char mOwns; cArray() { std_vector_cVUM_GOBJPtr_ctor(this); mOwns = 1; } };
struct cHudTargetsObserver { int m0; virtual void Notify(); cHudTargetsObserver() {} };

struct cMap {
    int m0;
    void* vt;
    cInterface* mInterface;
    void* mSelfController;
    cArray mMapParts;
    char pad20[0x40];
    int mCurrentTarget;
    int mPreviousTarget;
};

struct cLevelInfo { char pad[0xC4]; int mLevelID; const int& GetLevelID() const { return mLevelID; } };
struct cGameMan { char pad[0x188]; cLevelInfo mLevel; const cLevelInfo& GetLevel() const { return mLevel; } };

extern "C" {
extern char D_004A8810[];
extern char D_004A8830[];
extern char D_004A8850[];
extern char D_004A8870[];
extern char D_004A8890[];
extern char D_0048B2F8[];
extern char g_LevelDirName[];
extern char D_004A88A8[];
extern char D_004FF0C0[];
extern char D_004FF0D0[];
#if 0 /* merge_units */
extern cInterfaceModel* D_004FFD70;
#endif /* merge_units */
#define D_004FFD70 (*(cInterfaceModel **)&D_004FFD70) /* merge_units */


#if 0 /* merge_units */
extern cInterfaceModel* D_004FFD68;
#endif /* merge_units */
#define D_004FFD68 (*(cInterfaceModel **)&D_004FFD68) /* merge_units */


extern cInterfaceModel* D_004FFD78;
extern cInterfaceModel* D_004FFD80;
extern cGameMan* D_004FFC04;
extern float D_004ACCE0[];
extern unsigned char D_004FF058;
extern float D_0048B278;
extern float D_0048B280;
extern float D_0048B288;
extern float D_004FF084;
extern float D_0048B290;
extern float D_0048B298;
extern float D_0048B2A0;
extern float D_0048B2A8;

cInterface* LoadInterface_charP_cHogListR(const char* name, cHogList& hl);
#if 0 /* merge_units */
void cInterfaceModel_Activate(cInterfaceModel* m, int a, int b);
#endif /* merge_units */
namespace mu_func_0026E070 { extern "C" void cInterfaceModel_Activate(cInterfaceModel* m, int a, int b); } /* merge_units */
#define cInterfaceModel_Activate mu_func_0026E070::cInterfaceModel_Activate /* merge_units */


cInterfaceModel* cInterfaceModel_GetChild(cInterfaceModel* m, const char* name);
void cInterfaceModel_SetFilterColor(cInterfaceModel* m, void* c);
void cInterfaceModel_SetPerspective(cInterfaceModel* m, int on);
int sprintf(char* buf, const char* fmt, ...);
cHogFile* cHogList_Open(cHogList& hl, const char* name, int a, int b);
void cFileMan_ctor_void(cFileMan* f);
char* cHogFile_GetBlockName(cHogFile* h, int i);
char* strrchr(const char* s, int c);
int strcmp(const char* a, const char* b);
void cFileMan_EncodeFilename_charP_cHogFileR_bool(cFileMan* f, char* name, cHogFile* h, int b);
int cFileMan_Open(cFileMan* f);
void cFileMan_Close(cFileMan* f);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_0026E070 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_0026E070::cMemMan_Deallocate /* merge_units */


cVUM_GOBJ* cVUM_GOBJ_ctor_cObjectIdR(void* p, const cObjectId& id);
#if 0 /* merge_units */
void std_vector_cVUM_GOBJPtr_push_back(cArray* a, cVUM_GOBJ** p);
#endif /* merge_units */
int std_vector_cVUM_GOBJPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_0026E070 { extern "C" void std_vector_cVUM_GOBJPtr_push_back(cArray* a, cVUM_GOBJ** p); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_push_back mu_func_0026E070::std_vector_cVUM_GOBJPtr_push_back /* merge_units */

void cMAP_GOBJ_SetScale(float s);
float Libc_Sinf(float x);
float Libc_Atanf(float x);
void cMap_ResetCamera(cMap* m);
void* cFileMan_dtor(void* f, short flags);
}

/* min.s / max.s have no C form in MW */
static inline void SfoDelete(cVUM_GOBJ* p) { AllocGuard g; p->Destroy(-1); cMemMan_Deallocate(0, p, D_004A8808, REGION_KSEL(0xFB, 0x100)); }
static inline float AbsF(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline void* SfoNew(int sz, char* f, int l) { AllocGuard g; return cMemMan_Allocate(0, sz, f, l); }
static inline float MinF(float a, float b) { float r = 0.0f; r = a; asm { min.s r, r, b } return r; }
static inline float MaxF(float a, float b) { float r = 0.0f; r = b; asm { max.s r, a, r } return r; }
static inline float MinP(float a, float b) { asm { min.s a, a, b } return a; }
static inline float MinR(float a, float b) { float r = 0.0f; r = b; asm { min.s r, r, a } return r; }
static inline float MinQ(float a, float b) { float r = 0.0f; asm { mov.s r, a; min.s r, r, b } return r; }
static inline float MinS(float a, float b) { float r = 0.0f; r = a; asm { min.s r, r, b } return r; }
static inline float ClampR(float x, float lo, float hi) { float r = 0.0f; r = lo; asm { max.s r, x, r; min.s r, r, hi } return r; }
static inline float ClampS(float x, float lo, float hi) { float r = 0.0f; r = lo; asm { max.s r, x, r } asm { min.s r, r, hi } return r; }
static inline float ClampT(float x, float lo, float hi) { float r = 0.0f; r = lo; asm { max.s r, x, r } return MinP(r, hi); }
static inline float MaxR(float a, float b) { float r = 0.0f; r = b; asm { max.s r, a, r } return r; }
static inline float ClampF(float x, float lo, float hi) { asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }

extern "C" cMap* cMap_ctor(cMap* self, cHogList& hogList, const char* mapFname)
{
    self->vt = D_004DC930;
    self->vt = D_004DCBB0;
    cArray* parts = &self->mMapParts;
    std_vector_cVUM_GOBJPtr_ctor(parts);
    parts->mOwns = 1;
    self->mCurrentTarget = -1;
    self->mPreviousTarget = -1;
    self->mInterface = LoadInterface_charP_cHogListR(mapFname, hogList);
    cInterfaceModel_Activate(self->mInterface->mModel, 0, 0);
    D_004FFD70 = cInterfaceModel_GetChild(self->mInterface->mModel, D_004A8810);
    D_004FFD68 = cInterfaceModel_GetChild(self->mInterface->mModel, D_004A8810);
    D_004FFD78 = cInterfaceModel_GetChild(self->mInterface->mModel, D_004A8830);
    D_004FFD80 = cInterfaceModel_GetChild(self->mInterface->mModel, D_004A8850);
    cInterfaceModel_SetFilterColor(D_004FFD78, D_004FF0C0);
    cInterfaceModel_SetFilterColor(D_004FFD80, D_004FF0D0);
    cInterfaceModel_SetPerspective(D_004FFD70, 1);
    cInterfaceModel_SetPerspective(D_004FFD68, 1);
    cInterfaceModel_SetPerspective(D_004FFD78, 1);
    cInterfaceModel_SetPerspective(D_004FFD80, 1);

    char texName[128];
    char vumName[128];
    sprintf(texName, D_004A8870, D_0048B2F8, g_LevelDirName);
    sprintf(vumName, D_004A8890, D_0048B2F8, g_LevelDirName);
    cHogFile& texHog = *cHogList_Open(hogList, texName, 0, 0);
    cHogFile& vumHog = *cHogList_Open(hogList, vumName, 0, 0);
    if (!texHog.mHogOpenMode || !vumHog.mHogOpenMode)
        return self;

    cFileMan vumFile;
    cFileMan_ctor_void(&vumFile);
    cFileMan texFile;
    cFileMan_ctor_void(&texFile);
    int numParts = vumHog.mHogHeader->mNumBlocks;
    cBox vumBounds(cVector(-10.0f, -10.0f, -10.0f, 1.0f), cVector(10.0f, 10.0f, 10.0f, 1.0f));
    for (int i = 0; i < numParts; i++) {
        char* blockName = cHogFile_GetBlockName(&vumHog, i);
        char* ext = strrchr(blockName, '.');
        if (!ext) ext = blockName;
        if (strcmp(ext, D_004A88A8) == 0) {
            cFileMan_EncodeFilename_charP_cHogFileR_bool(&vumFile, blockName, &vumHog, 0);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(&texFile, blockName, &texHog, 0);
            cFileMan_Open(&texFile);
            if (!(unsigned char)cFileMan_Open(&vumFile)) {
                cVUM_GOBJ* part;
                cVUM_GOBJ* m = (cVUM_GOBJ*)SfoNew(0x1F4, D_004A8808, REGION_KSEL(0xE1, 0xE6));
                if (m) m = cVUM_GOBJ_ctor_cObjectIdR(m, cObjectId(0));
                part = m;
                tVUMLoad vumLoad(vumFile, texFile);
                part->SetFlag40(0);
                part->Load(&vumLoad);
                part->SetFlag5C(0);
                cFileMan_Close(&vumFile);
                cFileMan_Close(&texFile);
                cBox* box = part->GetBBox();
                if (box) {
                    std_vector_cVUM_GOBJPtr_push_back(&self->mMapParts, &part);
                    vumBounds += *box;
                } else {
                    SfoDelete(part);
                }
            }
        }
    }
    cVector size = vumBounds.GetSize();
    cVector center = vumBounds.GetCenter();
    D_0048B288 = size.Length();
    int levelID = D_004FFC04->GetLevel().GetLevelID();
    if (levelID == -1) {
        D_004FF058 = 0;
        D_0048B278 = 0.25f;
    } else {
        float f = D_004ACCE0[levelID];
        float s;
        if (f <= 0.0f) s = 0.25f;
        else s = 128.0f / f;
        D_0048B278 = s;
        D_004FF058 = 1;
    }
    D_0048B280 = 1.0f / D_0048B278;
    cMAP_GOBJ_SetScale(1.25f);
    D_004FF084 = -(D_0048B288 / Libc_Sinf(0.7853982f));
    D_0048B2A0 = Libc_Atanf((150.0f * D_0048B278) / AbsF(D_004FF084));
    { float pm = D_0048B2A0; D_0048B2A0 = MinF(0.7853982f, pm); }
    D_0048B2A8 = Libc_Atanf((D_0048B288 / 2.0f) / AbsF(D_004FF084));
    {
        /* clamp pitchMax to [pitchMin, PI/4]; volatile reads keep retail's load order */
        float px, m, k;
        m = 0.0f;
        k = 0.7853982f;
        m = *(volatile float*)&D_0048B2A0;
        px = *(volatile float*)&D_0048B2A8;
        asm { max.s m, px, m; min.s m, m, k }
        D_0048B2A8 = m;
    }
    D_0048B290 = 1.0f + (D_0048B288 + AbsF(D_004FF084));
    D_0048B298 = AbsF(D_004FF084) - (1.0f + D_0048B288);
    if (D_0048B298 < 2.0f) D_0048B298 = 2.0f;
    cMap_ResetCamera(self);
#if REGION_KOR
    KOR_004A0568 = 1;
#endif
    cFileMan_dtor(&texFile, -1);
    cFileMan_dtor(&vumFile, -1);
    return self;
}
#undef std_vector_cVUM_GOBJPtr_ctor /* merge_units */
#undef D_004FFD70 /* merge_units */
#undef D_004FFD68 /* merge_units */
#undef cInterfaceModel_Activate /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef std_vector_cVUM_GOBJPtr_push_back /* merge_units */
static inline void merge_flush_func_0026E070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026E070 */

/* merge_units: begin func_0026E930 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back(v, value) */
int std_vector_cVUM_GOBJPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

Rel* std_vector_cVUM_GOBJPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0026E930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026E930 */

/* merge_units: begin func_0026E970 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Batch flush of per-object keys into the global batcher D_00542DC0 (count/size live at +0x7D0/+0x7D4). */

class Obj { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual int get(); };
struct Item { char pad[0x38]; int a; float b; };
struct Batch {
    int key[125];
    int flag[125];
    int out[125];
    float val[125];
    int count;
    unsigned int size;
    int x;
};
struct Vec { int unk0; int count; Obj** data; };

extern "C" {
extern Batch D_00542DC0;
#if 0 /* merge_units */
Item** std_vector_cVUM_GOBJPtr_opIndex_uint_2(Vec* v, int i);
#endif /* merge_units */
int* std_vector_cVUM_GOBJPtr_opIndex_uint_2(PtrVec* v, int i); /* merge_units */
namespace mu_func_0026E970 { extern "C" Item** std_vector_cVUM_GOBJPtr_opIndex_uint_2(Vec* v, int i); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_opIndex_uint_2 mu_func_0026E970::std_vector_cVUM_GOBJPtr_opIndex_uint_2 /* merge_units */


void cBBoxMan_StartVisibilityTest(Batch* b);
void cBBoxMan_EndVisibilityTest(Batch* b);
}

#pragma opt_strength_reduction off
extern "C" void ProcessVisibility(Vec* v) {
    int first;
    int last;
    int i;
    int k;

    if (v->count != 0) {
        D_00542DC0.count = 0;
        first = 0;
        last = 0;
        D_00542DC0.size = 5;
        i = 0;
        /* retail places the loop entry test out of line after the body */
        goto guard;
    body:
        {
            int r = v->data[i]->get();
            D_00542DC0.key[D_00542DC0.count] = r;
            D_00542DC0.flag[D_00542DC0.count] = 0;
            D_00542DC0.count++;
            D_00542DC0.size += 2;
            if (D_00542DC0.size > 0xF9) {
                cBBoxMan_StartVisibilityTest(&D_00542DC0);
                cBBoxMan_EndVisibilityTest(&D_00542DC0);
                for (k = 0; first < last; first++, k++) {
                    int o = D_00542DC0.out[k];
                (*std_vector_cVUM_GOBJPtr_opIndex_uint_2(v, first))->a = o;
                    (*std_vector_cVUM_GOBJPtr_opIndex_uint_2(v, first))->b = D_00542DC0.val[k];
                }
                D_00542DC0.count = 0;
                first = last;
                D_00542DC0.size = 5;
            }
            last = i;
            i++;
        }
    cond:
        if (i < v->count) goto body;
    post:
        if (first <= last) {
            cBBoxMan_StartVisibilityTest(&D_00542DC0);
            cBBoxMan_EndVisibilityTest(&D_00542DC0);
            for (k = 0; last >= first; first++, k++) {
                int o = D_00542DC0.out[k];
                (*std_vector_cVUM_GOBJPtr_opIndex_uint_2(v, first))->a = o;
                (*std_vector_cVUM_GOBJPtr_opIndex_uint_2(v, first))->b = D_00542DC0.val[k];
            }
        }
        return;
    guard:
        if (0 < v->count) goto cond;
        goto post;
    }
}
#undef std_vector_cVUM_GOBJPtr_opIndex_uint_2 /* merge_units */
static inline void merge_flush_func_0026E970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026E970 */

/* merge_units: begin func_0026EBD0 */
#pragma push /* merge_units */
int* std_vector_cVUM_GOBJPtr_opIndex_uint_2(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_0026EBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026EBD0 */
