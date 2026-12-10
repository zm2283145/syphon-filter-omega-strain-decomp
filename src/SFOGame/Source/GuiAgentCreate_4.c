/*
 * SFOGame/Source/GuiAgentCreate: 12 files, 0028F520-00290520
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0028F520 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop
#include "vslot_pad.h"

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */


#pragma cplusplus on
struct V28F520 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); };
struct O28F520 { void* vt; char pad[0x5C]; V28F520* items[4]; char pad70[4]; V28F520* p74; };
extern "C" {
extern char D_004DD1B0[];
extern char g_AgentPartCache[];
void Monster_RestoreLockedPartsTex(void* p);
void cMotionManager_FlushUpdateList(void);
void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);

}
static inline void Del28F520(V28F520* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, "GuiAgentCreate.cc", line);
}
extern "C" O28F520* GuiAgentCreate_dtor(O28F520* self, short del)
{
    if (self) {
        int i;
        self->vt = D_004DD1B0;
        Del28F520(self->p74, 0x169);
        for (i = 0; i < 4; i++) {
            self->items[i]->v22(1);
            Del28F520(self->items[i], 0x16D);
        }
        Monster_RestoreLockedPartsTex(g_AgentPartCache);
        cMotionManager_FlushUpdateList();
        GuiWidget_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0028F520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028F520 */

/* merge_units: begin cCAMERA_GOBJ_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor_2, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_cCAMERA_GOBJ_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_dtor_2 */

/* merge_units: begin func_0028F760 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_loop_invariants on
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_common_subs on

struct V4_F760 { float x, y, z, w; };
struct Q4_F760 { __int128 q; };
struct M4_F760 { float m[4][4]; } __attribute__((aligned(16)));
struct M4Q_F760 { __int128 r[4]; };
static inline void M4Cp_F760(M4Q_F760* d0, const M4Q_F760* s0) { M4Q_F760* d = d0; __int128 qa, qb; const M4Q_F760* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct V4C_F760 { float x, y, z, w; V4C_F760(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } V4C_F760(float a, float b, float c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
static inline void* QAsg0_F760(void* d0, const void* s0) { void* d = d0; __int128 q = 0; const void* s = s0; q = *(const __int128*)s; *(__int128*)d = q; return d; }
struct Ent_F760 { __int128 a; __int128 b; };
struct Name_F760 { char s[16]; };
struct Sph_F760 { char pad[0x20]; };
struct SVec_F760 { char pad[0x10]; };
struct Word_F760 { int w; };
struct H_F760 { char pad[0xC]; int serial; };

class Xf_F760 {
public:
    VPAD2(a) virtual void SetMtx(M4_F760* m);
};

struct Man_F760 {
    char pad0[0x40];
    char app[0x30];
    char name[0x10];
    Ent_F760 e[(0x23C0 - 0x80) / 0x20];
    unsigned short cnt;
    char pad23C2[0x23F0 - 0x23C2];
    float f23F0;
    float f23F4;
    char pad23F8[0x2BD0 - 0x23F8];
    int f2BD0;
    char pad2BD4[0x2C04 - 0x2BD4];
    void* f2C04;
    char pad2C08[0x2C11 - 0x2C08];
    unsigned char b2C11;
    char pad2C12[0x2D70 - 0x2C12];
    H_F760* f2D70;
    int f2D74;
    char pad2D78[8];
    V4_F760 pos;
    char pad2D90[4];
    short s2D94;
    char pad2D96[0xA];
    unsigned char b2DA0;
};

class Model_F760 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetMtx(M4_F760* m);
    VPAD4(d) VPAD2(e) virtual void Init(int a);
    char pad4[0x4C];
    Xf_F760* xf;
    char pad54[0xC];
    Man_F760 man;
};

struct Self_F760 {
    void* vt;
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x5C - 0x16];
    int f5C;
    Model_F760* models[4];
    Model_F760* f70;
    void* f74;
    char pad78[8];
    Name_F760 name;
    int f90;
    float f94[7];
    V4_F760 fB0;
    int fC0;
    char padC4[8];
    int fCC;
    int fD0;
    int fD4;
    int fD8;
    int fDC;
    int fE0;
    int fE4;
    int fE8;
    signed char fEC;
    unsigned char fED;
    unsigned char fEE;
    signed char fEF;
    unsigned char fF0;
};

struct Tab_F760 { unsigned char mode; unsigned char slot; short pos; };
struct TabP_F760 { short pos; short pad; };
struct TabS_F760 { unsigned char slot; char pad[3]; };
struct Blk_F760 { char d[0x440]; };
struct GDef_F760 { Name_F760 name; int i; float f[7]; };

extern "C" {
extern char D_004DA470[];
extern int D_004FFC04;
extern signed char D_00493A60;
extern char D_004A9AC0[];
extern char D_004A9AE0[];
extern char D_004A9AA0[];
extern char g_IdentityMatrix[];
extern char D_004A9B00[];
extern char D_004A9B10[];
extern char D_004A9A28[];
extern Blk_F760 D_0055D510[];
extern void* D_004F77A0;
extern char D_0048B470[2][11][6];
extern Tab_F760 D_0048B500[2][11];
extern GDef_F760 D_0056F9B0;
void GuiWidget_ctor(Self_F760* self);
void FrontEnd_GetCharacterData(int a);
void Monster_LoadMenSKLs(void* a, char* b, char* c);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cGOBJ_ctor(void* p, int* a, int b, int* c);
void cGOBJ_CreateXform(void* p, void* t, int a);
Model_F760* cSKM_GOBJ_ctor_cObjectIdR(void* p, int* idx);
float SIN(float a);
float COS(float a);
void cMatrix_Set_ColumnMajorForm(M4_F760* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
unsigned short SKL_CountAttribs(void* app);
unsigned short SKL_AddBlankParts(void* app, unsigned short n);
void cMan_SortParts(Man_F760* m);
int SKL_FindSex(void* app);
int SKL_FindRace(void* app);
void cSKM_GOBJ_ResetSkeleton(Model_F760* m, char* name);
void cArrayCapacity_ctor(Word_F760* w, int n);
#if 0 /* merge_units */
void cArray_cSkeletonBBoxContributionPtr_ctor(SVec_F760* v, Word_F760* w, unsigned char f);
#endif /* merge_units */
struct Obj00290A50; /* merge_units */
Obj00290A50* cArray_cSkeletonBBoxContributionPtr_ctor(Obj00290A50* obj, int* src, unsigned char flag); /* merge_units */
namespace mu_func_0028F760 { extern "C" void cArray_cSkeletonBBoxContributionPtr_ctor(SVec_F760* v, Word_F760* w, unsigned char f); } /* merge_units */
#define cArray_cSkeletonBBoxContributionPtr_ctor mu_func_0028F760::cArray_cSkeletonBBoxContributionPtr_ctor /* merge_units */

V4_F760* cVector_ctor_float_float_float_float(V4_F760* v, float x, float y, float z, float w);
#if 0 /* merge_units */
void cSkeletonBBoxContribution_ctor(Sph_F760* s, int bone, float r, V4_F760* off);
#endif /* merge_units */
struct Obj2909C0; /* merge_units */
Obj2909C0* cSkeletonBBoxContribution_ctor(Obj2909C0* o, int a, Vec4* v, float f); /* merge_units */
namespace mu_func_0028F760 { extern "C" void cSkeletonBBoxContribution_ctor(Sph_F760* s, int bone, float r, V4_F760* off); } /* merge_units */
#define cSkeletonBBoxContribution_ctor mu_func_0028F760::cSkeletonBBoxContribution_ctor /* merge_units */

#if 0 /* merge_units */
void cArray_cSkeletonBBoxContributionPtr_PushBackActual(SVec_F760* v, Sph_F760** p);
#endif /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_PushBackActual(PtrVec* v, int* value); /* merge_units */
namespace mu_func_0028F760 { extern "C" void cArray_cSkeletonBBoxContributionPtr_PushBackActual(SVec_F760* v, Sph_F760** p); } /* merge_units */
#define cArray_cSkeletonBBoxContributionPtr_PushBackActual mu_func_0028F760::cArray_cSkeletonBBoxContributionPtr_PushBackActual /* merge_units */

void* cSkeletonBBoxContribution_dtor(void* s, short f);
#if 0 /* merge_units */
void* cSKM_GOBJ_GetSkeleton_void_2(Model_F760* m);
#endif /* merge_units */
void* cSKM_GOBJ_GetSkeleton_void_2(char* self); /* merge_units */
namespace mu_func_0028F760 { extern "C" void* cSKM_GOBJ_GetSkeleton_void_2(Model_F760* m); } /* merge_units */
#define cSKM_GOBJ_GetSkeleton_void_2 mu_func_0028F760::cSKM_GOBJ_GetSkeleton_void_2 /* merge_units */

void cSkeleton_ResetBBoxContributors(void* n, SVec_F760* v);
void* cArray_cSkeletonBBoxContributionPtr_dtor(void* v, short f);
void cSkaParams_HandleNewAnimationSet(void* a, void* b);
void cSkaSystem_SetInitialAnimation(void* a);
void cMan_SetGunOffsets(Man_F760* m);
void cMan_GetTextureIDs(Man_F760* m);
void cMan_BuildMan(Man_F760* m, int flag);
void cMan_SetBoneSet(Man_F760* m, int a);
int FindPartNumber__7MonsterF1(void* db, __int128 key);
int FindTextureNumber__7MonsterF1(void* db, __int128 key);
void GuiAgentCreate_CountSelections(Self_F760* self);
Self_F760* GuiAgentCreate_ctor(Self_F760* self);
}

static inline void SetH_F760(Man_F760* m, H_F760* o) { m->f2D70 = o; { int d; m->f2D74 = *(o ? &o->serial : (d = -1, &d)); } }
static inline void QCopy_F760(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    loop:
        lq $v0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $v0, -0x10(d)
        .set reorder
    }
}
static inline int KeyEq_F760(__int128 m, __int128 a, __int128 b) {
    __int128 r;
    asm {
        pand r, m, a
        pand b, m, b
        pceqw r, r, b
        ppach r, r, r
    }
    return (long)r == -1;
}
static inline long KeyR_F760(__int128 m, __int128 a, __int128 b) {
    __int128 r, o;
    asm {
        pand r, m, a
        pand b, m, b
        pceqw r, r, b
        ppach o, r, r
    }
    return (long)o;
}
static inline __int128 KeyMask_F760(__int128 v) { __int128 r; asm { pcpyld r, $zero, v } return r; }
static inline void* Alloc_F760(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004A9AA0, line); }
static inline int Eq4_F760(const char* a, const char* b) {
    int k;
    for (k = 0; k < 4; k++) {
        if (*++a != *++b) return 0;
    }
    return 1;
}

static inline Man_F760* MANP_F760(Model_F760* m) { return &m->man; }
static inline char* APP_F760(Man_F760* m) { return m->app; }
static inline char* NAME_F760(Man_F760* m) { return m->name; }
static inline V4_F760* Splat_F760(V4_F760* t, float) { float z = 0.0f; return cVector_ctor_float_float_float_float(t, z, z, z, z); }
static inline void Spheres_F760(Model_F760* md)
{
            Word_F760 w;
            {
                SVec_F760 vec;
                Sph_F760 arr[12];
                V4_F760 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
                int k;
                cArrayCapacity_ctor(&w, 0x15);
                cArray_cSkeletonBBoxContributionPtr_ctor(&vec, &w, 1);
                cSkeletonBBoxContribution_ctor(&arr[0], 0, 0.75f, Splat_F760(&t0, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[1], 4, 0.41666666f, Splat_F760(&t1, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[2], 6, 0.41666666f, Splat_F760(&t2, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[3], 0xC, 0.75f, Splat_F760(&t3, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[4], 0x10, 0.75f, Splat_F760(&t4, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[5], 0xE, 1.0f, Splat_F760(&t5, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[6], 0xD, 0.33333334f, Splat_F760(&t6, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[7], 0xF, 0.33333334f, Splat_F760(&t7, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[8], 0x11, 0.33333334f, Splat_F760(&t8, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[9], 0x12, 0.33333334f, Splat_F760(&t9, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[10], 0x13, 0.6666667f, Splat_F760(&t10, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[11], 0x14, 0.6666667f, Splat_F760(&t11, 0.0f));
                for (k = 0; k < 12; k++) {
                    Sph_F760* sp; Sph_F760** pp = &sp; sp = &arr[k]; cArray_cSkeletonBBoxContributionPtr_PushBackActual(&vec, pp);
                }
                cSkeletonBBoxContribution_dtor(&arr[11], -1);
                cSkeletonBBoxContribution_dtor(&arr[10], -1);
                cSkeletonBBoxContribution_dtor(&arr[9], -1);
                cSkeletonBBoxContribution_dtor(&arr[8], -1);
                cSkeletonBBoxContribution_dtor(&arr[7], -1);
                cSkeletonBBoxContribution_dtor(&arr[6], -1);
                cSkeletonBBoxContribution_dtor(&arr[5], -1);
                cSkeletonBBoxContribution_dtor(&arr[4], -1);
                cSkeletonBBoxContribution_dtor(&arr[3], -1);
                cSkeletonBBoxContribution_dtor(&arr[2], -1);
                cSkeletonBBoxContribution_dtor(&arr[1], -1);
                cSkeletonBBoxContribution_dtor(&arr[0], -1);
                cSkeleton_ResetBBoxContributors(cSKM_GOBJ_GetSkeleton_void_2(md), &vec);
                cArray_cSkeletonBBoxContributionPtr_dtor(&vec, -1);
            }
}
static inline void QAsgB_F760(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void SetF_F760(Model_F760* md, float v) { md->man.f23F0 = v; }
static inline int& Neg1_F760(int& d) { d = -1; return d; }
static inline int& Ser_F760(H_F760* o, int& d) { return *(o ? &o->serial : &Neg1_F760(d)); }
static inline void SerSet_F760(Man_F760* m) { int d; m->f2D74 = Ser_F760(0, d); }
static inline void SetI_F760(Model_F760* md, int v) { md->man.f2BD0 = v; }
static inline void SetS_F760(Model_F760* md, short v) { md->man.s2D94 = v; }
static inline void SetB_F760(Model_F760* md, unsigned char v) { md->man.b2C11 = v; }
static inline void G_F760(void* p, int a, int n, int b) { int* pa = &a; cGOBJ_ctor(p, pa, n, &b); }
static inline void Tail_F760(Self_F760* self, int i, V4_F760& v)
{
    int d;
            {
                Spheres_F760(self->models[i]);
            }
            {
                void* a = D_004F77A0;
                void** an = (void**)((char*)self->models[i] + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            }
            {
                Model_F760** pm = (Model_F760**)(i * 4 + (char*)self->models);
                SetF_F760(*pm, 1.0f);
                (*pm)->man.f23F4 = 0.0f;
                cMan_SetGunOffsets(&(*pm)->man);
            }
            {
                Man_F760* m;
                v.x = 0.0f; v.y = 30.0f; v.z = 0.0f; v.w = 1.0f;
                { Model_F760* md = self->models[i]; md->man.f2D70 = 0; m = &md->man; }
                m->f2D74 = Ser_F760(0, d);
                { QAsgB_F760(&m->pos, &v); m->pos.w = 1.0f; }
            }
            { Man_F760* mm = &self->models[i]->man; mm->b2DA0 = 1; }
            cMan_GetTextureIDs(&self->models[i]->man);
            {
                int c;
                Model_F760* m;
                Model_F760** pm = (Model_F760**)(i * 4 + (char*)self->models);
                c = 1; m = *pm; m->man.f2BD0 = c;
                cMan_BuildMan(&(*pm)->man, 1);
            }
            cMan_SetBoneSet(&self->models[i]->man, -1);
            {
                Model_F760** pm = (Model_F760**)(i * 4 + (char*)self->models);
                SetS_F760(*pm, 0);
                SetB_F760(*pm, 1);
            }
}
extern "C" Self_F760* GuiAgentCreate_ctor(Self_F760* p0)
{
    int i;
    Self_F760* self = p0;
    GuiWidget_ctor(p0);
    self->vt = D_004DD1B0;
    self->flags |= 0x20;
    self->fCC = -1;
    self->fD0 = 1;
    FrontEnd_GetCharacterData(D_004FFC04);
    D_00493A60 = -1;
    Monster_LoadMenSKLs(g_AgentPartCache, D_004A9AC0, D_004A9AE0);
    {
        void* p;
        p = Alloc_F760(0x68, 0xFB);
        if (p) {
            G_F760(p, 0, 9, 0);
            *(char**)p = D_004DA470;
            ((int*)p)[0x60 / 4] = 0;
            ((int*)p)[0x64 / 4] = 0;
            cGOBJ_CreateXform(p, g_IdentityMatrix, 0);
            ((int*)p)[0x30 / 4] = 0;
        }
        self->f74 = p;
    }
    {
        M4_F760 mtx;
        {
            M4_F760 t;
            float one = 1.0f; float tz = -3.25f;
            t.m[0][0] = one; t.m[0][1] = 0.0f; t.m[0][2] = 0.0f; t.m[0][3] = 0.0f;
            t.m[1][0] = 0.0f; t.m[1][1] = one; t.m[1][2] = 0.0f; t.m[1][3] = 0.0f;
            t.m[2][0] = 0.0f; t.m[2][1] = 0.0f; t.m[2][2] = one; t.m[2][3] = 0.0f;
            t.m[3][0] = 0.0f; t.m[3][1] = 0.0f; t.m[3][2] = tz; t.m[3][3] = one;
            M4Cp_F760((M4Q_F760*)&mtx, (M4Q_F760*)&t);
        }
        float pb = 3.1415927f;
        {
            V4C_F760 r(0.0f, 0.0f, pb);
            QAsg0_F760(&self->fB0, &r);
        }
        self->fD4 = 0;
        self->fE8 = 0;
        self->fED = 0;
        self->fEE = 0;
        self->fEF = 0xB;
        self->fF0 = 0;
        for (i = 0; i < 4; i++) {
            Model_F760* p;
            p = (Model_F760*)Alloc_F760(0x3030, 0x10A);
            if (p) {
                int x[1]; x[0] = i;
                p = cSKM_GOBJ_ctor_cObjectIdR(p, x);
            }
            {
                Model_F760* m;
                char* buf;
                Model_F760** pm = (Model_F760**)(i * 4 + (char*)self->models);
                *pm = p;
                m = *pm; buf = (char*)m + 0x2E50; m->man.f2C04 = buf;
                (*pm)->SetMtx(&mtx);
            }
            {
                Xf_F760* xf = self->models[i]->xf;
                M4_F760 rot;
                float s = SIN(0.0f);
                float c = COS(0.0f);
                { M4_F760* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm(pr, c, -s, z, s, c, z, z, z, 1.0f); }
                { M4_F760* pr = &rot; xf->SetMtx(pr); }
            }
            QCopy_F760(APP_F760(&self->models[i]->man), &D_0055D510[i & 1], 0x44);
            {
                Man_F760* m = &self->models[i]->man;
                m->cnt = SKL_CountAttribs(m->app);
            }
            {
                Man_F760* m = &self->models[i]->man;
                m->cnt = SKL_AddBlankParts(m->app, m->cnt);
            }
            cMan_SortParts(&self->models[i]->man);
            self->fD8 = SKL_FindSex(APP_F760(&self->models[i]->man));
            {
                char* nm; if (self->fD8 == 0) nm = D_004A9B00; else { nm = D_004A9B10; asm { .set reorder } }
                cSKM_GOBJ_ResetSkeleton(self->models[i], nm);
                Libc_Strcpy(NAME_F760(&self->models[i]->man), nm);
            }
            self->models[i]->Init(1);
            { V4_F760 v; Tail_F760(self, i, v); }
        }
    }
    self->f70 = self->models[0];
    self->fD8 = SKL_FindSex(APP_F760(&self->models[0]->man));
    self->fDC = (signed char)SKL_FindRace(APP_F760(&self->models[0]->man));
    SKL_FindSex(APP_F760(&self->models[1]->man));
    {
        int n;
        int j;
        const char* str;
        int k;
        for (j = 0; j < 11; j++) {
            {
                str = D_0048B470[0][j];
                for (k = 0, n = self->models[1]->man.cnt; k <= n; k++) {
                    if (Eq4_F760(str, (char*)&MANP_F760(self->models[1])->e[k].b)) {
                        D_0048B500[0][j].slot = k;
                        break;
                    }
                }
            }
            {
                str = D_0048B470[1][j];
                for (k = 0, n = self->models[0]->man.cnt; k <= n; k++) {
                    if (Eq4_F760(str, (char*)&MANP_F760(self->models[0])->e[k].b)) {
                        D_0048B500[1][j].slot = k;
                        break;
                    }
                }
            }
        }
    }
    {
        int j;
        for (j = 0; j < 11; j++) {
            D_0048B500[0][j].pos = 0;
            D_0048B500[1][j].pos = 0;
        }
    }
    {
        __int128 mask;
        { long v = 0xFFFFFFFF00; asm { pcpyld mask, $zero, v } }
        union { __int128 q; char s[16]; } key;
        Libc_Strcpy(key.s, D_004A9A28);
        {
            int k;
            for (k = 0; k < self->f70->man.cnt; k++) {
                if (KeyR_F760(mask, key.q, MANP_F760(self->f70)->e[k].a) == -1) {
                    self->fEC = k;
                    break;
                }
            }
        }
    }
    self->fED = D_0048B500[self->fD8][self->fEF].slot;
    self->fEE = D_0048B500[self->fD8][self->fEF].mode;
    self->fE0 = FindPartNumber__7MonsterF1(g_AgentPartCache, MANP_F760(self->f70)->e[(signed char)self->fED].a);
    self->fE4 = FindTextureNumber__7MonsterF1(g_AgentPartCache, MANP_F760(self->f70)->e[(signed char)self->fED].b);
    GuiAgentCreate_CountSelections(self);
    self->fC0 = 0;
    self->name = D_0056F9B0.name;
    self->f90 = D_0056F9B0.i;
    self->f94[0] = D_0056F9B0.f[0];
    self->f94[1] = D_0056F9B0.f[1];
    self->f94[2] = D_0056F9B0.f[2];
    self->f94[3] = D_0056F9B0.f[3];
    self->f94[4] = D_0056F9B0.f[4];
    self->f94[5] = D_0056F9B0.f[5];
    self->f94[6] = D_0056F9B0.f[6];
    self->f5C = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cArray_cSkeletonBBoxContributionPtr_ctor /* merge_units */
#undef cSkeletonBBoxContribution_ctor /* merge_units */
#undef cArray_cSkeletonBBoxContributionPtr_PushBackActual /* merge_units */
#undef cSKM_GOBJ_GetSkeleton_void_2 /* merge_units */
static inline void merge_flush_func_0028F760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028F760 */

/* merge_units: begin GuiAgentCreate_2904C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonBBoxContributionPtr_dtor_2, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_GuiAgentCreate_2904C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAgentCreate_2904C0 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_290520 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_290520)
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_290520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_290520 */

/* merge_units: begin func_00290610 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

/* cSkeleton::ResetBBoxContributors (prototype SCUS_973.97 0x27C1F0, byte-identical). */

struct cVector {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct cBone_SkeletonBBoxContribution {
    unsigned char isActive;
    unsigned char needsUpdate;
    char pad02[2];
    float radius;
    char pad08[8];
    cVector offset;
};

struct cBone { char pad[0x150]; cBone_SkeletonBBoxContribution skeletonBBoxContribution; char pad2[0x1D0 - 0x170]; };

struct cSkeletonBBoxContribution { int boneIndex; int pad4; float radius; int padC; cVector offset; };

struct BoneVec { int unk0; int count; cBone* data; };

struct cSkeleton {
    void* skeletonData;
    char boneScales[0x10];
    unsigned char isActive;
    char pad15[3];
    BoneVec boneList;
};

struct ContribVec;

struct WrapB {
    cBone* p;
    WrapB(cBone* q) : p(q) {}
    WrapB(const WrapB& o) : p(o.p) {}
};

struct WrapC {
    /* volatile: each use re-reads the iterator from its stack slot (prototype locals at 0x90-0x9C),
       in source order, as retail does */
    const cSkeletonBBoxContribution** volatile p;
    WrapC(const WrapC& o) : p(o.p) {}
};

struct Iterator {
    WrapB mIterator;
    Iterator(const WrapB& w) : mIterator(w) {}
    cBone* base() const { return mIterator.p; }
    bool operator==(const Iterator& o) const { return mIterator.p == o.base(); }
    bool operator!=(const Iterator& o) const { return !(*this == o); }
    Iterator& operator++() { mIterator.p++; return *this; }
    cBone* operator->() const { return mIterator.p; }
};

struct ConstIterator {
    WrapC mIterator;
    ConstIterator(const WrapC& w) : mIterator(w) {}
    const cSkeletonBBoxContribution** base() const { return mIterator.p; }
    bool operator==(const ConstIterator& o) const { return mIterator.p == o.base(); }
    bool operator!=(const ConstIterator& o) const { return !(*this == o); }
    ConstIterator& operator++() { mIterator.p++; return *this; }
    const cSkeletonBBoxContribution* operator*() const { return *mIterator.p; }
    const cSkeletonBBoxContribution* Get() const { const cSkeletonBBoxContribution** q = mIterator.p; return *q; }
};

extern "C" {
extern signed char D_004E1D88;
extern cVector D_004E1D90;
cBone** std_vector_deleter_cBone_data_void(BoneVec* v);
#if 0 /* merge_units */
const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(ContribVec* v);
#endif /* merge_units */
int* std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(PtrVec* v); /* merge_units */
namespace mu_func_00290610 { extern "C" const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(ContribVec* v); } /* merge_units */
#define std_vector_imp_cSkeletonBBoxContributionPtr_1_begin mu_func_00290610::std_vector_imp_cSkeletonBBoxContributionPtr_1_begin /* merge_units */


#if 0 /* merge_units */
const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_end(ContribVec* v);
#endif /* merge_units */
int* std_vector_imp_cSkeletonBBoxContributionPtr_1_end(PtrVec* v); /* merge_units */
namespace mu_func_00290610 { extern "C" const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_end(ContribVec* v); } /* merge_units */
#define std_vector_imp_cSkeletonBBoxContributionPtr_1_end mu_func_00290610::std_vector_imp_cSkeletonBBoxContributionPtr_1_end /* merge_units */


#if 0 /* merge_units */
WrapC std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(ContribVec* v, const cSkeletonBBoxContribution** const& raw);
#endif /* merge_units */
void std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_00290610 { extern "C" WrapC std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(ContribVec* v, const cSkeletonBBoxContribution** const& raw); } /* merge_units */
#define std_vector_cSkeletonBBoxContributionPtr_pointer2iterator mu_func_00290610::std_vector_cSkeletonBBoxContributionPtr_pointer2iterator /* merge_units */


#if 0 /* merge_units */
void cBone_SkeletonBBoxContribution_dtor(cBone_SkeletonBBoxContribution* s, int flag);
#endif /* merge_units */
void* cBone_SkeletonBBoxContribution_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00290610 { extern "C" void cBone_SkeletonBBoxContribution_dtor(cBone_SkeletonBBoxContribution* s, int flag); } /* merge_units */
#define cBone_SkeletonBBoxContribution_dtor mu_func_00290610::cBone_SkeletonBBoxContribution_dtor /* merge_units */


void* opNew_uint_voidP(int size, void* p);
#if 0 /* merge_units */
void cBone_SkeletonBBoxContribution_ctor(cBone_SkeletonBBoxContribution* s, cVector* v, float r);
#endif /* merge_units */
struct Obj290860; /* merge_units */
Obj290860* cBone_SkeletonBBoxContribution_ctor(Obj290860* o, Vec4* v, float f); /* merge_units */
namespace mu_func_00290610 { extern "C" void cBone_SkeletonBBoxContribution_ctor(cBone_SkeletonBBoxContribution* s, cVector* v, float r); } /* merge_units */
#define cBone_SkeletonBBoxContribution_ctor mu_func_00290610::cBone_SkeletonBBoxContribution_ctor /* merge_units */


cVector* cVector_ctor_cVectorR(cVector* d, const cVector* s);
}

static inline void* operator new(unsigned int, void* p) { return p; }

/* 128-bit cVector copy: lq/sq cannot be expressed in C here (a C-level 128-bit copy folds the
   address offsets and moves the load); volatile also keeps retail's less-optimised block shape. */
static inline void VA(void* d, const void* s) { __int128 t; asm volatile { lq t, 0(s)
 sq t, 0(d) } }

static inline const cVector& GetZeroF(float z)
{
    if (!D_004E1D88) {
        D_004E1D90.x = z;
        D_004E1D90.y = z;
        D_004E1D90.z = z;
        D_004E1D90.w = z;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}

static inline void InitContribF(cBone_SkeletonBBoxContribution* c, float z)
{
    c->isActive = 0;
    c->needsUpdate = 1;
    *(int*)&c->radius = 0;
    VA(&c->offset, &GetZeroF(z));
}

static inline WrapB BoneBegin(BoneVec* v) { return WrapB(*std_vector_deleter_cBone_data_void(v)); }
static inline WrapB BoneEnd(BoneVec* v) { return WrapB(*std_vector_deleter_cBone_data_void(v) + v->count); }
static inline WrapC CBegin(ContribVec* v) { return std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(v, std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(v)); }
static inline WrapC CEnd(ContribVec* v) { return std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(v, std_vector_imp_cSkeletonBBoxContributionPtr_1_end(v)); }

/* The bone-list data pointer is read through a volatile pointer: plain C, it keeps retail's load
   order (the data load sits between the iterator loads). The scaled index is computed first, which
   gives retail's register choice. */
static inline cBone* volatile* DataRefV(BoneVec* v) { return (cBone* volatile*)&v->data; }
static inline cBone& AtI(BoneVec* v, int i) { int o = i * (int)sizeof(cBone); return *(cBone*)((char*)*DataRefV(v) + o); }

namespace mu_func_00290610 { extern "C" /* merge_units */
void cSkeleton_ResetBBoxContributors(cSkeleton* self, ContribVec* bboxContributors)
{
    if (0) { asm volatile { nop } } // less-optimised mode trigger (owner-approved idiom, emits nothing)
    if (self->isActive) {
        Iterator currBone(BoneBegin(&self->boneList));
        Iterator end(BoneEnd(&self->boneList));
        float z = 0.0f;
        for (; currBone != end; ++currBone) {
            cBone_SkeletonBBoxContribution* p = (cBone_SkeletonBBoxContribution*)operator new(0x20, &currBone->skeletonBBoxContribution);
            if (p) InitContribF(p, z);
        }
        ConstIterator currContribution(CBegin(bboxContributors));
        ConstIterator end2(CEnd(bboxContributors));
        for (; currContribution != end2; ++currContribution) {
            const cSkeletonBBoxContribution* pi = *currContribution;
            int idx = pi->boneIndex;
            const cSkeletonBBoxContribution* pr = currContribution.Get();
            float r = pr->radius;
            const cVector* src = &(*currContribution.base())->offset;
            cBone& currBone = AtI(&self->boneList, idx);
            cVector offv;
            VA(&offv, src);
            cVector& off = offv;
            cBone_SkeletonBBoxContribution* s = &currBone.skeletonBBoxContribution;
            cBone_SkeletonBBoxContribution_dtor(s, -1);
            s = (cBone_SkeletonBBoxContribution*)opNew_uint_voidP(0x20, s);
            if (s) {
                cVector t;
                cBone_SkeletonBBoxContribution_ctor(s, cVector_ctor_cVectorR(&t, &off), r);
            }
        }
    }
}
} /* merge_units */
#define cSkeleton_ResetBBoxContributors mu_func_00290610::cSkeleton_ResetBBoxContributors /* merge_units */
#undef std_vector_imp_cSkeletonBBoxContributionPtr_1_begin /* merge_units */
#undef std_vector_imp_cSkeletonBBoxContributionPtr_1_end /* merge_units */
#undef std_vector_cSkeletonBBoxContributionPtr_pointer2iterator /* merge_units */
#undef cBone_SkeletonBBoxContribution_dtor /* merge_units */
#undef cBone_SkeletonBBoxContribution_ctor /* merge_units */
#undef cSkeleton_ResetBBoxContributors /* merge_units */
static inline void merge_flush_func_00290610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290610 */

/* merge_units: begin func_00290860 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma peephole off
#pragma opt_common_subs off
typedef struct Obj290860 {
    unsigned char on;
    unsigned char zero;
    char pad02[2];
    float f;
    char pad08[8];
    Vec4 v;
} Obj290860;
static inline Vec4 CopyAsPoint_(Vec4* src) {
    Vec4 t;
    Vec4* p;
    t = *src;
    p = &t;
    p->w = 1.0f;
    return *p;
}
Obj290860* cBone_SkeletonBBoxContribution_ctor(Obj290860* o, Vec4* v, float f) {
    int k, fl; unsigned char r;
    o->on = 1;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    o->zero = r;
    o->f = f;
    { Vec4 tmp; Vec4* ps; Vec4* dst; tmp = CopyAsPoint_(v); dst = &o->v; ps = &tmp; *dst = *ps; }
    return o;
}
static inline void merge_flush_func_00290860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290860 */

/* merge_units: begin func_002908F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBone_SkeletonBBoxContribution_dtor)
static inline void merge_flush_func_002908F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002908F0 */

/* merge_units: begin func_00290940 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern int std_vector_pod_int_insert(PtrVec*, int*, int, int*);

int* std_vector_imp_cSkeletonBBoxContributionPtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(PtrVec* v) {
    return v->data;
}

int** PtrVector_Data_290980(PtrVec* v) {
    return &v->data;
}

void* cSKM_GOBJ_GetSkeleton_void_2(char* self) {
    return self + 11856;
}

/* push_back */
int cArray_cSkeletonBBoxContributionPtr_PushBackActual(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00290940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290940 */

/* merge_units: begin func_002909C0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma peephole off
#pragma opt_common_subs off
typedef struct Obj2909C0 {
    int a;
    unsigned char zero;
    char pad05[3];
    float f;
    char pad0c[4];
    Vec4 v;
} Obj2909C0;
Obj2909C0* cSkeletonBBoxContribution_ctor(Obj2909C0* o, int a, Vec4* v, float f) {
    int k, fl; unsigned char r;
    o->a = a;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    o->zero = r;
    o->f = f;
    {
        /* inlined copy-as-point (w = 1) into tmp, then tmp -> o->v */
        Vec4 tmp; Vec4* ps; Vec4* dst; Vec4 t; Vec4* p;
        p = &t; t = *v; p->w = 1.0f;
        { Vec4* pt = &tmp; *pt = *p; }
        dst = &o->v; ps = &tmp; *dst = *ps;
    }
    return o;
}
static inline void merge_flush_func_002909C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002909C0 */

/* merge_units: begin func_00290A50 */
#pragma push /* merge_units */
typedef struct Obj00290A50 { char pad[0xC]; unsigned char flag; } Obj00290A50;
extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(Obj00290A50* obj, int* src, unsigned char flag);
extern void std_vector_pod_int_reserve(Obj00290A50* obj, int value);
/* Construct from src and flag; returns obj. */
Obj00290A50* cArray_cSkeletonBBoxContributionPtr_ctor(Obj00290A50* obj, int* src, unsigned char flag)
{
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(obj, src, flag);
    std_vector_pod_int_reserve(obj, *src);
    obj->flag = flag;
    return obj;
}
static inline void merge_flush_func_00290A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290A50 */

/* merge_units: begin std_vector_cSkeletonBBoxContributionPtr_dtor_290AA0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkeletonBBoxContributionPtr_dtor_290AA0)
static inline void merge_flush_std_vector_cSkeletonBBoxContributionPtr_dtor_290AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSkeletonBBoxContributionPtr_dtor_290AA0 */
