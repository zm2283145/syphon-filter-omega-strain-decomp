/*
 * SFOGame/Source/GuiScoresEquip: 21 files, 0035AE80-0035CD00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0035AE80 */
#pragma push /* merge_units */
#include "region.h"

#pragma dont_reuse_strings on
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */

#include "types.h"


int GuiScoresEquip_GetClassName(void) {
    return (int)"GuiScoresEquip";
}
static inline void merge_flush_func_0035AE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035AE80 */

/* merge_units: begin func_0035AE90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
extern int strcmp(const char*, const char*);
/* Returns whether the string equals the table name. */
int GuiScoresEquip_IsClass(void* a0, const char* s) { return strcmp("GuiScoresEquip", s) == 0; }
static inline void merge_flush_func_0035AE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035AE90 */

/* merge_units: begin func_0035AEC0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
class W_35AEC0 {
public:
    VPAD16(a) VPAD4(b)
    virtual bool IsA(void* type);
    char pad[0x10]; unsigned short a14;
};
struct S_35AEC0 { char pad[0x224]; int a224; float a228; };
struct Ev_35AEC0 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; };
struct G_35AEC0 { char pad[0x6A8]; unsigned char b6A8; };
extern "C" {
extern char D_004BB4D8[];
extern char D_004BB530[];
extern char D_004A9870[];
extern G_35AEC0* g_Hud;
#if 0 /* merge_units */
W_35AEC0* GuiWidget_FindChild_charP(void* self, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void* self, char* name); /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W_35AEC0 *)GuiWidget_FindChild_charP((a0), (a1))) /* merge_units */



char* nGlobalization_GetString_charP(char* key);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W_35AEC0* w, char* text, int flags);
#endif /* merge_units */
void GuiTextWidget_SetText(void*, char*, int); /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (a1), (a2))) /* merge_units */



void GuiStartMenu_ReturnToMenu(S_35AEC0* o);
void GuiStartMenu_PopStartMenu(S_35AEC0* o);
int GuiScoresEquip_onInput(S_35AEC0* o, Ev_35AEC0* ev);
}
static inline W_35AEC0* cast_35AEC0(W_35AEC0* w)
{
    return (w && w->IsA(D_004A9870)) ? w : 0;
}
static inline unsigned char Down_35AEC0(Ev_35AEC0* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_35AEC0(Ev_35AEC0* e, int b) { unsigned char r = 0; if (Down_35AEC0(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_35AEC0(Ev_35AEC0* e, int b) { unsigned char r = 0; if (Btn_35AEC0(e, b) && e->b6 == 0) r = 1; return r; }

static inline bool Down2_35AEC0(Ev_35AEC0* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_35AEC0(Ev_35AEC0* e, int b) { return Down2_35AEC0(e) && e->btn == b; }
static inline bool Plain2_35AEC0(Ev_35AEC0* e, int b) { return Btn2_35AEC0(e, b) && e->b6 == 0; }
static inline bool NoMod2_35AEC0(Ev_35AEC0* e) { return Down2_35AEC0(e) && e->b6 == 0; }
int GuiScoresEquip_onInput(S_35AEC0* o, Ev_35AEC0* ev)
{
    if (Plain_35AEC0(ev, 0x10)) {
        W_35AEC0* a;
        W_35AEC0* b;
        W_35AEC0* c;
        if (o->a224 == 0) {
            GuiStartMenu_ReturnToMenu(o);
            return 1;
        }
        o->a224 = 0;
        a = GuiWidget_FindChild_charP(o, D_004BB4D8);
        b = GuiWidget_FindChild_charP(o, "equipment_grp");
        if (a) a->a14 |= 2;
        if (b) b->a14 &= ~2;
        c = cast_35AEC0(GuiWidget_FindChild_charP(o, "button_equip_score"));
        if (c) {
            char* t = nGlobalization_GetString_charP("ScoresEquipScr0");
            GuiTextWidget_SetText(c, t ? t : D_004BB530, 0);
        }
        return 1;
    }
    if (Plain2_35AEC0(ev, 0x800) && g_Hud->b6A8) {
        GuiStartMenu_PopStartMenu(o);
        return 1;
    }
    if (Btn2_35AEC0(ev, 2)) {
        o->a228 += NoMod2_35AEC0(ev) ? -1.0f : 1.0f;
        return 1;
    }
    if (Btn2_35AEC0(ev, 1)) {
        o->a228 += NoMod2_35AEC0(ev) ? 1.0f : -1.0f;
        return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0035AEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035AEC0 */

/* merge_units: begin func_0035B210 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_0035B210 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
};
struct B_0035B210 { char pad0[0x14]; unsigned short flags; };
struct S_0035B210 { char pad0[0x224]; int f224; };
extern "C" {
extern char D_004BB4E8[];
extern char D_004BB500[];
extern char D_004BB520[];
extern char D_004BB540[];
void* GuiWidget_FindChild_charP(void* self, char* name);


#if 0 /* merge_units */
void GuiTextWidget_SetText(W_0035B210* w, char* s, int a);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (a1), (a2))) /* merge_units */





int GuiWidget_onMessage(void* self, int a, unsigned short b);
}
static inline W_0035B210* FindAs_0035B210(void* self, char* name, char* type)
{
    W_0035B210* w = (W_0035B210*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
extern "C" int GuiScoresEquip_onMessage(S_0035B210* self, int a, unsigned short b)
{
    if (b == 2) {
        int on = self->f224 == 0;
        B_0035B210* b1;
        B_0035B210* b2;
        W_0035B210* w;
        self->f224 = on;
        b1 = (B_0035B210*)GuiWidget_FindChild_charP(self, D_004BB4D8);
        b2 = (B_0035B210*)GuiWidget_FindChild_charP(self, D_004BB4E8);
        if (b1) {
            if (!on)
                b1->flags |= 2;
            else
                b1->flags &= ~2;
        }
        if (b2) {
            if (on)
                b2->flags |= 2;
            else
                b2->flags &= ~2;
        }
        w = FindAs_0035B210(self, D_004BB500, D_004A9870);
        if (w) {
            char* t = nGlobalization_GetString_charP(on == 0 ? D_004BB520 : D_004BB540);
            GuiTextWidget_SetText(w, t ? t : D_004BB530, 0);
        }
        return 1;
    }
    return GuiWidget_onMessage(self, a, b);
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0035B210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035B210 */

/* merge_units: begin func_0035B390 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct M;
#if 0 /* merge_units */
extern "C" void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
extern "C" void cMatrix_Set_ColumnMajorForm(void*, float, float, float, float, float, float, float, float, float); /* merge_units */
#define cMatrix_Set_ColumnMajorForm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (cMatrix_Set_ColumnMajorForm((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9))) /* merge_units */

extern "C" M* cMatrix_ctor_cMatrixR(M* d, const M* s);
struct V {
    float x, y, z, w;
    V() {}
    V(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    V(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    float m[4][4];
    M() {}
    M(const M* p) { cMatrix_ctor_cMatrixR(this, p); void* xx = this; }
    M(float a, float b, float c, float d, float e, float f, float g, float h, float i) { cMatrix_Set_ColumnMajorForm(this, a, b, c, d, e, f, g, h, i); }
    V& r(int i) { return *(V*)m[i]; }
    M(const M& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M& operator=(const M& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct TM { M m; };
struct VA : V { VA(float ax, float ay, float az, float aw) { void* xx = this; x = ax; y = ay; z = az; w = aw; } };
struct VB : V { VB(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; } };
struct Place { V q; V p; Place(M& m); };

struct Cam {
    float col[4]; char pad10[0xF0 - 0x10];
    float f2E0, f2E4, f2E8, f2EC, fov;
    unsigned char b2F4, b2F5, b2F6;
};
struct Slot { char pad[0x1F0]; Cam cam; };

class Xf {
public:
    VPAD2(a) virtual void v2(); virtual void SetPos(V* p);
};
struct Obj { char pad[0x50]; Xf* xf; };
struct Coll { char pad[1]; };
struct Root { char pad[0x160]; int x160; };
struct Root2 { char pad[0xB0]; char coll[4]; };
class Mdl {
public:
    VPAD16(a) virtual void Tick(float t); VPAD2(b) virtual void v19(); virtual void Draw();
    char pad4[0x34]; float x38; char pad3c[0x2EC0-0x3C]; Root2 r2EC0;
};
struct Scr { char pad[0x64]; float t; };

struct Self {
    char pad0[0x1A4];
    Mdl* m[4];
    Obj* obj;
    char pad1B8[0x1C0 - 0x1B8];
    float rx, ry, rz;
    char pad1CC[0x1D0 - 0x1CC];
    float f70, f74, f78;
    char pad1DC[0x1E0 - 0x1DC];
    V pos[4];
    char pad220[0x22C - 0x220];
    unsigned char b22C;
};
struct Fog { char pad[0x150]; float fogNear, fogFar, zNear, zFar; int ci[4]; float cf[4]; };

extern "C" {
extern char gXLib[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int g_DrawMode;
extern long long D_005392D8;
extern long long XLib_alphaBlendModes;
extern float D_00539170[4];
extern char D_004AB158[];
void XLib_ClearZBuffer(char* p);
void XLib_Restore(char* p);
float COS(float);
float SIN(float);
#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
#define cMatrix_Set_ColumnMajorForm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (cMatrix_Set_ColumnMajorForm((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9))) /* merge_units */


M* cMatrix_ctor_cMatrixR(M* d, const M* s);

M* cMatrix_InvertRotTrans(M* m);
void cMatrix_ctor_void(TM* m);
void cMatrix_SetWithAxisAngle(TM* m, float x, float y, float z, float a);
void cMatrix_Rotate(M* a, TM* b);
Root* RootCollection_FindByKey(void* c, char* key);
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root* r, Place* p);
#if 0 /* merge_units */
Scr* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */
#define Gui_Canvas() ((Scr *)Gui_Canvas()) /* merge_units */



void cMan_ManNextFrame(void* p, float t);
void cMotionManager_NextFrame(float t);
#if 0 /* merge_units */
void GuiScoresEquip_ManRender(Self* self);
#endif /* merge_units */
int GuiScoresEquip_ManRender(Self* self); /* merge_units */

extern char D_004BB550[];
#if 0 /* merge_units */
extern char g_GameState;
#endif /* merge_units */
extern char g_GameState []; /* merge_units */
#define g_GameState (*(char*)&g_GameState) /* merge_units */

extern unsigned char cDME_m_bIsMultiplayer;
}

#define SLOT(i) ((Slot*)(gXLib + (i) * 0x110))
#define STK(i) ((M*)(gXLib + 0xA80 + (i) * 0x40))

static inline void UnitM(M* m) { M* p = m; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline void Apply33(V* out, const V* v, const M* m) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(out), "r"(m), "r"(v) : "memory"); }
static inline void Mul33(M* out, const M* a, const M* b) { __asm__ volatile("lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; vmulax.xyz ACC, vf4, vf9x; vmadday.xyz ACC, vf5, vf9y; vmaddz.xyz vf9, vf6, vf9z; vmulax.xyz ACC, vf4, vf10x; vmadday.xyz ACC, vf5, vf10y; vmaddz.xyz vf10, vf6, vf10z; vmulax.xyz ACC, vf4, vf11x; vmadday.xyz ACC, vf5, vf11y; vmaddz.xyz vf11, vf6, vf11z; sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0); sqc2 vf11, 0x30(%0)" : : "r"(out), "r"(b), "r"(a) : "memory"); }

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

static inline M Euler(float ey, float ex, float ez)
{
    float cy = COS(ey);
    float sy = SIN(ey);
    float cx = COS(ex);
    float sx = SIN(ex);
    float cz = COS(ez);
    float sz = SIN(ez);
    float czcy = cz * cy;
    float czsy = cz * sy;
    float szcy = sz * cy;
    float szsy = sz * sy;
    float a1 = czcy - szsy * sx;
    float a2 = -sz * cx;
    float a3 = czsy + szcy * sx;
    float a4 = szcy + czsy * sx;
    float a5 = cz * cx;
    float a6 = szsy - czcy * sx;
    float a7 = -cx * sy;
    float a8 = sx;
    float a9 = cx * cy;
    return M(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

static inline M Inverse(const M& m) { M t; return M(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, &m))); }

static inline void Rot2(M* m, const V& ax, float a)
{
    TM t;
    cMatrix_ctor_void(&t);
    cMatrix_SetWithAxisAngle(&t, ax.x, ax.y, ax.z, a);
    cMatrix_Rotate(m, &t);
}

inline Place::Place(M& m) { MtxToQuat(&m, &q); p = m.r(3); }
static inline void Rot(M* m, const V& ax, float a) { Rot2(m, ax, a); }
static inline void SetPl(Root* r, const Place& pl) { cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, (Place*)&pl); }


extern "C" int GuiScoresEquip_ManRender(Self* self0)
{
    V e;
    M view;
    M r2;
    V p;
    M cm;
    int i;
    Root* r;
    int last;
    int j;
    Self* self = self0;
    int saved;
    XLib_ClearZBuffer(gXLib);
    saved = g_DrawMode;
    e.x = 0.0f; e.y = 5.0f; e.z = 1.5f; e.w = 1.0f;
    *STK(D_00538C64 + 1) = *STK(D_00538C64);
    g_DrawMode = 0x15;
    D_00538C64++;
    D_005392D8 = XLib_alphaBlendModes;
    {
        float ka; ka = 0.5235988f; Cam* c = &SLOT(D_00538C60)->cam; c->fov = ka; c->f2E4 = 1.0000001f; c->f2EC = 40.0f;
        c->b2F6 = 1;
        c->b2F4 = 0;
    }
    { float ey = self->f74; float ex = self->f70; float ez = self->f78; r2 = Euler(ey, ex, ez); }
    p = V(e.x, -e.y, e.z, 1.0f);
    Apply33(&p, &p, &r2);
    cm.m[0][0] = r2.m[0][0]; cm.m[0][1] = r2.m[0][1]; cm.m[0][2] = r2.m[0][2];
    cm.m[1][0] = r2.m[1][0]; cm.m[1][1] = r2.m[1][1]; cm.m[1][2] = r2.m[1][2];
    cm.m[2][0] = r2.m[2][0]; cm.m[2][1] = r2.m[2][1]; cm.m[2][2] = r2.m[2][2];
    cm.m[0][3] = r2.m[0][3]; cm.m[1][3] = r2.m[1][3]; cm.m[2][3] = r2.m[2][3];
    cm.r(3) = p;
    view = Inverse(cm);
    *STK(D_00538C64) = view;
    D_00538C68 = 1;
    self->obj->xf->SetPos(&cm.r(3));
    for (i = 3; i >= 0; i--) {
        M mm;
        V pp(self->pos[i]);
        UnitM(&mm);
        Rot(&mm, VA(1.0f, 0.0f, 0.0f, 0.0f), self->rx);
        Rot(&mm, V(0.0f, 1.0f, 0.0f, 0.0f), self->ry);
        Rot(&mm, V(0.0f, 0.0f, 1.0f, 0.0f), self->rz);
        mm.r(3) = pp;
        Mul33(&mm, &cm, &mm);
        if ((unsigned char)g_GameState == 2) {
            if (self->m[i]) {
                char key[4];
                bool done = false;
                unsigned int k;
                for (k = 0; k < 4u; k++) {
                    char c;
                    if (!D_004BB530[k]) done = true;
                    if (done) c = 0; else c = D_004BB530[k];
                    key[k] = c;
                }
                Root2* rr = &self->m[i]->r2EC0; r = RootCollection_FindByKey(rr->coll, key);
                SetPl(r, Place(mm));
                r->x160 = 0;
            }
        } else {
            if (self->m[i]) {
                char key[4];
                bool done = false;
                unsigned int k;
                for (k = 0; k < 4u; k++) {
                    char c;
                    if (!D_004BB550[k]) done = true;
                    if (done) c = 0; else c = D_004BB550[k];
                    key[k] = c;
                }
                Root2* rr = &self->m[i]->r2EC0; r = RootCollection_FindByKey(rr->coll, key);
                SetPl(r, Place(mm));
                r->x160 = 0;
            }
        }
    }
    {
        float t = Gui_Canvas()->t;
        last = -1;
        for (j = 0; j < 4; j++) {
            if (self->m[j]) {
                self->m[j]->Tick(t);
                cMan_ManNextFrame((char*)self->m[j] + 0x60, t);
                last = j;
            }
        }
        if (last != -1) {
            bool ph = !cDME_m_bIsMultiplayer || self->b22C;
            self->b22C = 0;
            if (ph) cMotionManager_NextFrame(t);
            for (j = 0; j < 4; j++) {
                if (self->m[j]) {
                    { Mdl* m = self->m[j]; m->x38 = 2.0f; }
                    self->m[j]->Draw();
                }
            }
        }
    }
    XLib_Restore(gXLib);
    {
        Slot* s = SLOT(D_00538C60);
        s->cam.f2E0 = 0;
        s->cam.f2E8 = 1000.0f;
        s->cam.b2F6 = 1;
        s->cam.b2F4 = 1;
        {
            float* v = D_00539170;
            s->cam.col[0] = v[0];
            s->cam.col[1] = v[1];
            s->cam.col[2] = v[2];
            s->cam.col[3] = v[3];
        }
        s->cam.b2F5 = 1;
        s->cam.b2F6 = 1;
    }
    D_00538C68 = 1;
    g_DrawMode = saved;
    D_00538C64--;
}
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef g_GameState /* merge_units */
static inline void merge_flush_func_0035B390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035B390 */

/* merge_units: begin func_0035BF70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */


extern char gLightMan[];
extern int cLightMan_BuildVisibleLightSubset(void* p);
extern int GuiWidget_onRender(void* self);

int GuiScoresEquip_onRender(void* self) {
    cLightMan_BuildVisibleLightSubset(gLightMan);
    return GuiWidget_onRender(self);
}
static inline void merge_flush_func_0035BF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035BF70 */

/* merge_units: begin func_0035BFB0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
int strlen(const char *);

#pragma cplusplus on
struct W_35BFB0 { char pad0[0x14]; unsigned short flags; };
struct Ctl_35BFB0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsActive();
};
struct Player_35BFB0 {
    char pad0[0xC];
    unsigned int fC;
    char pad10[0x14 - 0x10];
    unsigned char b14;
    char pad15[0x58 - 0x15];
    Ctl_35BFB0* f58;
    char pad5C[4];
    char m60[4];
};
struct Item_35BFB0 { char pad0[0x40A]; short id; };
struct WDef_35BFB0 { char pad0[0x30]; unsigned char slot; char pad31[0x80 - 0x31]; char name[1]; };
struct Inv_35BFB0 { char pad0[0x2410]; Item_35BFB0* arr[13]; void Set(int i, Item_35BFB0* it) { arr[i] = it; } Item_35BFB0*& Slot(int i) { return arr[i]; } Item_35BFB0** PSlot(int i) { return &arr[i]; } };
struct Skel_35BFB0 {
    char pad0[0x60];
    Inv_35BFB0 inv;
    char pad24A4[0x2C3A - 0x24A4];
    signed char b2C3A;
    char pad2C3B[0x2C71 - 0x2C3B];
    unsigned char b2C71;
};
struct Agent_35BFB0 { char pad0[0xB70]; unsigned char bB70; };
struct Screen_35BFB0 {
    char pad0[0x48];
    W_35BFB0* f48[4];
    int f58;
    int f5C;
    unsigned char b60;
    W_35BFB0* rows[4][20];
    Skel_35BFB0* skel[4];
    float f1B4[5];
    float f1C8;
    char pad1CC[0x220 - 0x1CC];
    unsigned char f220[4];
    char pad224[0x228 - 0x224];
    float f228;
    char pad22C[0x230 - 0x22C];
    W_35BFB0* f230[4][2];
};
struct Top_35BFB0 { char pad0[8]; void* f8; };
struct Stack_35BFB0 { char pad0[0x2C]; Top_35BFB0* f2C; };
extern "C" {
extern char D_004BB558[];
extern char D_004BB568[];
extern char D_004BB578[];
extern char D_004BB580[];
extern char D_004BB588[];
extern void* g_WeaponDatabase;
extern char D_00533790[];
#if 0 /* merge_units */
Stack_35BFB0* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Stack_35BFB0 *)Gui_Canvas()) /* merge_units */




Player_35BFB0* cNetObj_GetPlayer(int i);
void cSKM_GOBJ_CloneMan(Skel_35BFB0* s, void* p);
WDef_35BFB0* cWeaponDB_GetEntry(void* table, int id);
int cAgentData_GetStat(Agent_35BFB0* a, int stat);
char Libc_Toupper(char c);
Agent_35BFB0* cHuman_GetAgentData(Player_35BFB0* p, unsigned char* flag);
char* cAgentData_GetUserName(Agent_35BFB0* a);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W_35BFB0* w, char* text, int flags);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (a1), (a2))) /* merge_units */




#if 0 /* merge_units */
void GuiWidget_SendMessage(Screen_35BFB0* s, W_35BFB0* w, int a, int b, int c);
#endif /* merge_units */
void GuiWidget_SendMessage(void*, void*, int, int, int); /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (void *)(a1), (a2), (a3), (a4))) /* merge_units */

void GuiWidget_onAdvanceTime(Screen_35BFB0* s, float dt);
float cDME_GetConnectionStatus(int i);
}

static inline int Slot_35BFB0(Player_35BFB0* p) { return ((p->fC & 0x7F000000) >> 24) - 1; }

static inline void SetLoc_35BFB0(W_35BFB0* w, char* key)
{
    char* t = nGlobalization_GetString_charP(key);
    if (t)
        GuiTextWidget_SetText(w, t, 0);
    else
        GuiTextWidget_SetText(w, key, 0);
}

static inline void ShowItem_35BFB0(W_35BFB0* w, Item_35BFB0* it)
{
    if (it) {
        WDef_35BFB0* d = cWeaponDB_GetEntry(g_WeaponDatabase, it->id);
        SetLoc_35BFB0(w, d->name);
    } else {
        GuiTextWidget_SetText(w, D_004BB530, 0);
    }
}

#define SHOW_ITEM(W, IT) \
    if (IT) { \
        WDef_35BFB0* d = cWeaponDB_GetEntry(g_WeaponDatabase, (IT)->id); \
        char* t = nGlobalization_GetString_charP(d->name); \
        if (t) \
            GuiTextWidget_SetText(W, t, 0); \
        else \
            GuiTextWidget_SetText(W, d->name, 0); \
    } else { \
        GuiTextWidget_SetText(W, D_004BB530, 0); \
    }

static const float kPi_35BFB0 = 3.1415927f;
extern "C" void GuiScoresEquip_onAdvanceTime(Screen_35BFB0* s, float dt)
{
    int i;
    for (i = 0; i < 4; i++) {
        if (s->rows[i][0]) {
            GuiTextWidget_SetText(s->rows[i][0], D_004BB530, 0);
            GuiTextWidget_SetText(s->rows[i][1], D_004BB530, 0);
            GuiTextWidget_SetText(s->rows[i][13], D_004BB530, 0);
            GuiTextWidget_SetText(s->rows[i][14], D_004BB530, 0);
        }
    }
    {
    int n;
    for (n = 0; n < 4; n++) {
        Player_35BFB0* p = cNetObj_GetPlayer(n);
        if (p) {
            int slot = Slot_35BFB0(p);
            Agent_35BFB0* a;
            if (slot < 0) slot = 0;
            cSKM_GOBJ_CloneMan(s->skel[slot], p->m60);
            s->skel[slot]->b2C71 = 1;
            if (!s->f220[slot]) s->f220[slot] = 1;
            a = cHuman_GetAgentData(p, &s->f220[slot]);
            if (a->bB70) {
                char buf[0x10];
                char key[0x20];
                unsigned int k;
                int d;
                GuiTextWidget_SetText(s->rows[slot][0], cAgentData_GetUserName(a), 0);
                GuiTextWidget_SetText(s->rows[slot][13], cAgentData_GetUserName(a), 0);
                sprintf(key, D_004BB558, slot);
                sprintf(D_00533790, D_004BB568, 0x11, nGlobalization_GetString_charP(key), 0x10);
#if REGION_KOR
                for (k = 0; k < strlen(D_00533790); k++)
                    if (D_00533790[k] > 0x20 && D_00533790[k] < 0x80) D_00533790[k] = Libc_Toupper(D_00533790[k]);
#else
                for (k = 0; k < strlen(D_00533790); k++)
                    D_00533790[k] = Libc_Toupper(D_00533790[k]);
#endif
                GuiTextWidget_SetText(s->rows[slot][1], D_00533790, 0);
                GuiTextWidget_SetText(s->rows[slot][14], D_00533790, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x1B));
                GuiTextWidget_SetText(s->rows[slot][2], buf, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x1C));
                GuiTextWidget_SetText(s->rows[slot][3], buf, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x14));
                GuiTextWidget_SetText(s->rows[slot][4], buf, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x13));
                GuiTextWidget_SetText(s->rows[slot][5], buf, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x16));
                GuiTextWidget_SetText(s->rows[slot][6], buf, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x12));
                GuiTextWidget_SetText(s->rows[slot][7], buf, 0);
                d = cAgentData_GetStat(a, 0x1B);
                if (d == 0) d = 1;
                sprintf(buf, D_004BB580, cAgentData_GetStat(a, 0x1C) * 100 / d);
                GuiTextWidget_SetText(s->rows[slot][9], buf, 0);
                d = cAgentData_GetStat(a, 0x1D);
                if (d == 0) d = 1;
                sprintf(buf, D_004BB580, cAgentData_GetStat(a, 0x1E) * 100 / d);
                GuiTextWidget_SetText(s->rows[slot][8], buf, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x18));
                GuiTextWidget_SetText(s->rows[slot][10], buf, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x19));
                GuiTextWidget_SetText(s->rows[slot][11], buf, 0);
                sprintf(buf, D_004BB578, cAgentData_GetStat(a, 0x1A));
                GuiTextWidget_SetText(s->rows[slot][12], buf, 0);
            } else {
                int j;
                GuiTextWidget_SetText(s->rows[slot][0], D_004BB530, 0);
                for (j = 2; j < 13; j++) GuiTextWidget_SetText(s->rows[slot][j], D_004BB588, 0);
                for (j = 15; j < 20; j++) GuiTextWidget_SetText(s->rows[slot][j], D_004BB530, 0);
            }
            if (s->skel[slot]->inv.arr[0]) {
                WDef_35BFB0* d = cWeaponDB_GetEntry(g_WeaponDatabase, s->skel[slot]->inv.arr[0]->id);
                s->skel[slot]->inv.Slot(d->slot) = s->skel[slot]->inv.Slot(0);
            }
            SHOW_ITEM(s->rows[slot][15], s->skel[slot]->inv.arr[3])
            SHOW_ITEM(s->rows[slot][16], s->skel[slot]->inv.arr[2])
            SHOW_ITEM(s->rows[slot][17], s->skel[slot]->inv.arr[5])
            SHOW_ITEM(s->rows[slot][18], s->skel[slot]->inv.arr[8])
            SHOW_ITEM(s->rows[slot][19], s->skel[slot]->inv.arr[9])
            if (s->skel[slot]->inv.arr[0]) {
                WDef_35BFB0* d = cWeaponDB_GetEntry(g_WeaponDatabase, s->skel[slot]->inv.arr[0]->id);
                s->skel[slot]->inv.Slot(d->slot) = 0;
            }
        } else {
            s->skel[n]->b2C3A = -1;
            if (s->rows[n][0]) {
                GuiTextWidget_SetText(s->rows[n][0], D_004BB530, 0);
                for (i = 2; i < 13; i++) GuiTextWidget_SetText(s->rows[n][i], D_004BB588, 0);
                for (i = 15; i < 20; i++) GuiTextWidget_SetText(s->rows[n][i], D_004BB530, 0);
            }
        }
        if (s->f230[n][0]) {
            if (p) s->f230[n][0]->flags |= 2;
            else s->f230[n][0]->flags &= ~2;
        }
        if (s->f230[n][1]) {
            if (p) s->f230[n][1]->flags |= 2;
            else s->f230[n][1]->flags &= ~2;
        }
    }
    }
    if (s->b60) {
        int m;
        for (m = 0; m < 4; m++) {
            if (s->f48[m]) {
                Player_35BFB0* p = cNetObj_GetPlayer(m);
                if (p) {
                    if (p->b14) {
                        s->f48[m]->flags &= ~2;
                    } else {
                        int idx;
                        s->f48[m]->flags |= 2;
                        if (cDME_m_bIsMultiplayer) {
                            bool ok = false;
                            if (p->f58 && p->f58->IsActive()) ok = true;
                            if (ok) idx = Slot_35BFB0(p);
                            else idx = -1;
                        } else {
                            idx = 0;
                        }
                        GuiWidget_SendMessage(s, s->f48[m], 0xB, s->f58 + (int)((float)(s->f5C - s->f58) * (1.0f - cDME_GetConnectionStatus(idx))), 0);
                    }
                } else {
                    s->f48[m]->flags &= ~2;
                }
            }
        }
    }
    if (Gui_Canvas()->f2C->f8 != s) {
        s->f228 = 0.0f;
    } else {
        float k = kPi_35BFB0 * (dt / 30.0f); s->f1C8 += k * s->f228;
        if (s->f1C8 > 3.1415927f)
            s->f1C8 -= 6.2831855f;
        else if (s->f1C8 < -3.1415927f)
            s->f1C8 += 6.2831855f;
    }
    GuiWidget_onAdvanceTime(s, dt);
}
/* merge_units: generate this block's code under its own pragmas */
#undef Gui_Canvas /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0035BFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035BFB0 */

/* merge_units: begin func_0035CB30 */
#pragma push /* merge_units */
extern char* nGlobalization_GetString_charP(char* key);
#if 0 /* merge_units */
extern char Libc_Toupper(int c);
#endif /* merge_units */
#define Libc_Toupper(a0) (Libc_Toupper((char)(a0))) /* merge_units */





char* GetCodename(int n)
{
    char buf[32];
    unsigned int i;
    sprintf(buf, D_004BB558, n);
    sprintf(D_00533790, D_004BB568, 0x11, nGlobalization_GetString_charP(buf), 0x10);
#if REGION_KOR
    for (i = 0; i < strlen(D_00533790); i++)
        if (D_00533790[i] > 0x20 && D_00533790[i] < 0x80) D_00533790[i] = Libc_Toupper(D_00533790[i]);
#else
    for (i = 0; i < strlen(D_00533790); i++) D_00533790[i] = Libc_Toupper(D_00533790[i]);
#endif
    return D_00533790;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Libc_Toupper /* merge_units */
static inline void merge_flush_func_0035CB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035CB30 */

/* merge_units: begin func_0035CBF0 */
#pragma push /* merge_units */
#pragma cplusplus on
class W35CBF0 {
public:
    VPAD16(a) VPAD4(b)
    virtual bool IsA(void* type);
    char pad[0x10]; unsigned short a14;
};
struct S35CBF0 { char pad[0x224]; int a224; char pad228[4]; unsigned char a22C; };
extern "C" {
void GuiWidget_onWake(S35CBF0* o);
#if 0 /* merge_units */
W35CBF0* GuiWidget_FindChild_charP(void* self, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W35CBF0 *)GuiWidget_FindChild_charP((a0), (a1))) /* merge_units */




#if 0 /* merge_units */
void GuiTextWidget_SetText(W35CBF0* w, char* text, int flags);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (a1), (a2))) /* merge_units */





void GuiScoresEquip_onWake(S35CBF0* o);
}
static inline W35CBF0* cast35CBF0(W35CBF0* w)
{
    return (w && w->IsA(D_004A9870)) ? w : 0;
}
void GuiScoresEquip_onWake(S35CBF0* o)
{
    W35CBF0* a;
    W35CBF0* b;
    W35CBF0* c;
    GuiWidget_onWake(o);
    o->a224 = 0;
    a = GuiWidget_FindChild_charP(o, D_004BB4D8);
    b = GuiWidget_FindChild_charP(o, D_004BB4E8);
    if (a) a->a14 |= 2;
    if (b) b->a14 &= ~2;
    c = cast35CBF0(GuiWidget_FindChild_charP(o, D_004BB500));
    if (c) {
        char* t = nGlobalization_GetString_charP(D_004BB520);
        GuiTextWidget_SetText(c, t ? t : D_004BB530, 0);
    }
    o->a22C = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0035CBF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035CBF0 */

/* merge_units: begin func_0035CD00 */
#pragma push /* merge_units */
#pragma cplusplus on

/* GuiScoresEquip_onAdd: bind the scores/equipment screen widgets: the figure view (render callback),
 * the 4x20 equipment grid, the optional player tabs (with the multiplayer stats query) and the
 * 4 pairs of row labels. */

class W {
public:
    VPAD16(a) VPAD4(b)
    virtual int IsA(char* type);
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x48 - 0x16];
    void* cb;
};

struct Stats { char pad[0x10]; int a; int b; };

struct Screen {
    char pad0[0x48];
    W* tab[4];
    int x58;
    int x5C;
    unsigned char hasTabs;
    char pad61[3];
    W* grid[4][20];
    char pad1A4[0x230 - 0x1A4];
    struct { W* a; W* b; } rows[4];
};

extern "C" {
extern char D_004BB590[];
extern char D_004A9BF0[];
extern char D_004A7520[];
extern char D_004BB5A0[];
extern char D_004BB5B8[];
extern char D_004BB5C0[];
extern char D_004BB5E0[];
extern char D_00492D10[20][20];
#if 0 /* merge_units */
extern Screen* D_00533760;
#endif /* merge_units */
extern char D_00533760 []; /* merge_units */
#define D_00533760 (*(Screen **)&D_00533760) /* merge_units */

void GuiWidget_onAdd(Screen* s);
#if 0 /* merge_units */
W* GuiWidget_FindChild_charP(void* self, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W *)GuiWidget_FindChild_charP((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void SE_ManRenderWrapper(void);
#endif /* merge_units */
int SE_ManRenderWrapper(void); /* merge_units */
#define SE_ManRenderWrapper() ((void)SE_ManRenderWrapper()) /* merge_units */


void GuiTextWidget_SetStateRecursive(W* w, int on);
void GuiTextWidget_SetDisableWrap(W* w, int on);
#if 0 /* merge_units */
int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */

#if 0 /* merge_units */
void GuiWidget_SendMessage(Screen* s, W* to, int ev, int name, int data);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (void *)(a1), (a2), (a3), (a4))) /* merge_units */

void GuiScoresEquip_onAdd(Screen* s);
}

static inline W* FindAs(void* self, char* name, char* type)
{
    W* w = GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}

void GuiScoresEquip_onAdd(Screen* s)
{
    int i;
    int j;
    GuiWidget_onAdd(s);
    {
        W* f = FindAs(s, D_004BB590, D_004A9BF0);
        if (f) {
            D_00533760 = s;
            f->cb = (void*)SE_ManRenderWrapper;
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 20; j++) {
            *((char*)D_00492D10 + j * 20) = '1' + i;
            s->grid[i][j] = FindAs(s, D_00492D10[j], D_004A7520);
            if (s->grid[i][j]) {
                GuiTextWidget_SetStateRecursive(s->grid[i][j], 1);
                GuiTextWidget_SetDisableWrap(s->grid[i][j], 1);
            }
        }
    }
    if (s->hasTabs) {
        for (i = 0; i < 4; i++) {
            char buf[0x1C];
            sprintf(buf, D_004BB5A0, i + 1);
            s->tab[i] = GuiWidget_FindChild_charP(s, buf);
            if (s->tab[i]) s->tab[i]->flags &= ~2;
        }
        if (cDME_m_bIsMultiplayer && s->tab[0]) {
            Stats* r = 0;
            GuiWidget_SendMessage(s, s->tab[0], 4, (int)D_004BB5B8, (int)&r);
            if (r) {
                s->x58 = r->a;
                s->x5C = r->b;
            }
        }
    }
    /* row labels: retail places the loop setup after the body (entry jumps to it, then to the test) */
    {
        int k;
        char* a;
        char* b;
        k = 0;
        goto init;
    loop:
        a[0] = '1' + k;
        b[0] = '1' + k;
        s->rows[k].a = GuiWidget_FindChild_charP(s, a);
        s->rows[k].b = GuiWidget_FindChild_charP(s, b);
        k++;
    test:
        if (k < 4) goto loop;
        return;
    init:
        a = D_004BB5C0;
        b = D_004BB5E0;
        goto test;
    }
}
#undef D_00533760 /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef SE_ManRenderWrapper /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0035CD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035CD00 */

/* merge_units: begin func_0035CFB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "child_list_iter.h"

/* Set or clear flag 2 on every other child. */
extern "C" void MakeChildrenVisible(ChildWidget* o, int on);
void MakeChildrenVisible(ChildWidget* o, int on)
{
    ChildIter e;
    void* l;
    ChildNode* n;
    if (o == 0) return;
    n = ChildList_Begin(CHILD_LIST(o));
    l = CHILD_LIST(o);
    for (; ChildList_End(&e, l), n != e.p; n = n->next) {
        ChildWidget* c = n->obj;
        if (c != o) {
            if (on) c->flags |= 2;
            else c->flags &= ~2;
        }
    }
}
static inline void merge_flush_func_0035CFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035CFB0 */

/* merge_units: begin func_0035D0A0 */
#pragma push /* merge_units */
#pragma cplusplus on
class W35D0A0 {
public:
    VPAD16(a) VPAD4(b)
    virtual bool IsA(void* type);
    char pad[0x10]; unsigned short a14;
};
struct S35D0A0 { char pad[0x224]; int a224; };
extern "C" {
#if 0 /* merge_units */
W35D0A0* GuiWidget_FindChild_charP(void* self, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W35D0A0 *)GuiWidget_FindChild_charP((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void GuiTextWidget_SetText(W35D0A0* w, char* text, int flags);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (a1), (a2))) /* merge_units */

void GuiScoresEquip_SetScreen(S35D0A0* o, int mode);
}
static inline W35D0A0* cast35D0A0(W35D0A0* w)
{
    return (w && w->IsA(D_004A9870)) ? w : 0;
}
/* Switches the screen between its two modes: toggles two widgets and relabels a third. */
void GuiScoresEquip_SetScreen(S35D0A0* o, int mode)
{
    W35D0A0* a;
    W35D0A0* b;
    W35D0A0* c;
    o->a224 = mode;
    a = GuiWidget_FindChild_charP(o, D_004BB4D8);
    b = GuiWidget_FindChild_charP(o, D_004BB4E8);
    if (a) {
        if (!mode) a->a14 |= 2;
        else a->a14 &= ~2;
    }
    if (b) {
        if (mode) b->a14 |= 2;
        else b->a14 &= ~2;
    }
    c = cast35D0A0(GuiWidget_FindChild_charP(o, D_004BB500));
    if (c) {
        char* t = nGlobalization_GetString_charP(mode == 0 ? D_004BB520 : D_004BB540);
        GuiTextWidget_SetText(c, t ? t : D_004BB530, 0);
    }
}
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0035D0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035D0A0 */

/* merge_units: begin func_0035D1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct V0035D1F0 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); char pad4[0x2420 - 4]; short h2420; char pad2422[0x2C74 - 0x2422]; int x2C74; };
struct O0035D1F0 { void* vt; char pad[0x1A0]; V0035D1F0* items[4]; V0035D1F0* p1B4; };
extern "C" {

extern char monster[];
extern char D_004DF140[];
extern char GuiSaveAgentWidget_vtable[];
extern int D_00506500;
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void Monster_RestoreLockedPartsTex(void* p);
void cMotionManager_FlushUpdateList(void);
void GuiEquipmentModify_EmptyQue(void* p);
void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);
}
static inline void Del0035D1F0(V0035D1F0* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, "GuiScoresEquip.cc", line);
}
extern "C" O0035D1F0* GuiScoresEquip_dtor(O0035D1F0* self, short del)
{
    if (self) {
        int i;
        self->vt = D_004DF140;
        Del0035D1F0(self->p1B4, 0xB9);
        for (i = 0; i < 4; i++) {
            self->items[i]->h2420 = 0;
            self->items[i]->x2C74 = 0;
            self->items[i]->v22(1);
            Del0035D1F0(self->items[i], 0xBF);
        }
        cMotionManager_FlushUpdateList();
        GuiWidget_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_0035D1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035D1F0 */

/* merge_units: begin cCAMERA_GOBJ_dtor_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor_6, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_cCAMERA_GOBJ_dtor_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_dtor_6 */

/* merge_units: begin func_0035D430 */
#pragma push /* merge_units */
/* Empty 'asm { .set reorder }' blocks below are scheduling barriers only (emit no instructions). */
#pragma cplusplus on
#include "SFOLobby_helpers.h"
#pragma inline_depth(10)
#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_common_subs on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_D430;
struct V4E_D430 { float x, y, z, w; V4E_D430() {} } __attribute__((aligned(16)));
struct M4_D430 { float m[4][4]; } __attribute__((aligned(16)));
struct M4Q_D430 { __int128 r[4]; };
static inline void QAsgB_D430(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void M4Cp_D430(M4Q_D430* d0, const M4Q_D430* s0) { M4Q_D430* d = d0; __int128 qa, qb; const M4Q_D430* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct Word_D430 { int w; };
struct H_D430 { char pad[0xC]; int serial; };
struct Blk_D430 { char d[0x440]; };

class Xf_D430 {
public:
    VPAD2(a) virtual void SetMtx(M4_D430* m);
};

struct Anim_D430 {
    void* f0;
    char pad4;
    unsigned char b5;
    char pad6[2];
    char v8[0x10];
};

struct Man_D430 {
    char pad0[0x40];
    char app[0x30];
    char name[0x10];
};

class Model_D430 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetMtx(M4_D430* m);
    VPAD4(d) VPAD2(e) virtual void Init(int a);
    char pad4[0x4C];
    Xf_D430* xf;
    char pad54[0xC];
    Man_D430 man;
};

#define MAN(p) (&(p)->man)
static inline char* APP_D430(Man_D430* m) { return m->app; }
static inline char* NAME_D430(Man_D430* m) { return m->name; }
#define FLD(p, T, o) (*(T*)((char*)(p) + (o)))

struct Self_D430 {
    void* vt;
    char pad4[0x60 - 4];
    unsigned char b60;
    char pad61[0x1A4 - 0x61];
    Model_D430* models[4];
    void* gobj;
    char pad1B8[0x1C0 - 0x1B8];
    V4_D430 f1C0;
    V4_D430 f1D0;
    V4E_D430 pos[4];
    unsigned char b220[4];
    int f224;
    int f228;
    unsigned char b22C;
};

struct Arr7_D430 { char d[0x38]; };
struct Y_D430 { char d[0x10]; };
struct Sel_D430 { char b0; char pad[3]; Arr7_D430 arr; Y_D430 y; };
struct Str_D430 { char s[0x30]; };
struct Req_D430 {
    char b0;
    char pad1[0xF];
    char mr[0x38];
    char b48;
    char pad49[3];
    Sel_D430 sel;
    float f98;
    float f9C;
};
struct It_D430 { int w; };
struct Ev_D430 { char d[0x40]; };
struct Rate_D430 { char d[0x10]; };

extern "C" {
extern char D_004DA470[];
extern signed char savedPlayerSex;
extern char D_004BB600[];
extern char D_004BB618[];
extern char D_004BB628[];
extern char D_004BB4B8[];
extern char D_004BB4C8[];
extern char D_004BB640[];
extern char D_004FFBC0[];
extern char cMatrix_sUnitMatrix[];
extern Blk_D430 savedPlayerSKLs[];
extern V4_D430 D_00492EA0;
#if 0 /* merge_units */
extern unsigned char g_GameState;
#endif /* merge_units */
#define g_GameState (*(unsigned char*)&g_GameState) /* merge_units */

extern void* D_004FFC04;
extern void* gAnimationSet;
void FrontEnd_GetCharacterData(void* p);
void GuiWidget_ctor(Self_D430* self);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cGOBJ_ctor(void* p, int* a, int b, int* c);
void cGOBJ_CreateXform(void* p, void* t, int a);
Model_D430* cSKM_GOBJ_ctor_cObjectIdR(void* p, int* idx);
#if 0 /* merge_units */
float SIN(float a);
#endif /* merge_units */
#define SIN(a0) (SIN((a0))) /* merge_units */

#if 0 /* merge_units */
float COS(float a);
#endif /* merge_units */
#define COS(a0) (COS((a0))) /* merge_units */

#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M4_D430* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#endif /* merge_units */
#define cMatrix_Set_ColumnMajorForm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (cMatrix_Set_ColumnMajorForm((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9))) /* merge_units */

int SKL_FindSex(void* app);
void cMan_SortParts(Man_D430* m);
void cSKM_GOBJ_ResetSkeleton(Model_D430* m, char* name);
void cAssocArray_cString_cSkaAnimationSetPtr_Find(It_D430* it, void* tab, char* key);
void cAssocArray_cString_cSkaAnimationSetPtr_End(It_D430* it, void* tab);
int cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opNe(It_D430* a, It_D430* b);
void** cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opMul(It_D430* it);
void cSkaParams_HandleNewAnimationSet(void* a, void* b);
void cSkaSystem_SetInitialAnimation(void* a);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(Arr7_D430* a);
void cArray_cTimedEvent_ctor_void(Y_D430* y);
void cString16N_3_ctor_cString16NR(void* mr, Str_D430* s);
void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(Sel_D430* d, Sel_D430* s);
void* std_vector_deleter_cTimedEvent_dtor(void* y, short f);

#if 0 /* merge_units */
void __destroy_array(void* a, void* dtor, int size, int n);
#endif /* merge_units */
void __destroy_array(void* array, void* dtor, unsigned int size, unsigned int count); /* merge_units */
#define __destroy_array(a0, a1, a2, a3) (__destroy_array((a0), (a1), (unsigned int)(a2), (unsigned int)(a3))) /* merge_units */


void* cSkaAnimEvent_dtor(void* p, short f);

void cSkaPlaybackGroupId_ctor_int(Word_D430* w, int a);
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Req_D430* r, int* sel, Word_D430* w, void* m);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
V4_D430* cSkaCrossFadeDuration_ctor_float(Rate_D430* r, float f);
void cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(Rate_D430* d, V4_D430* s);
void cSkaAnimEndedMessage_ctor_void(Ev_D430* e);
int cSkaRequestStream_AnimationPacket_GetInstruction(Req_D430* r);
int cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Req_D430* r);
float cSkaRequestStream_AnimationPacket_GetDuration(Req_D430* r);
float GetFloat9C_18A2C0(Req_D430* r);
void cSkaRequestStream_AddRequest(Anim_D430* a, int sel, int b, Rate_D430* r, Word_D430* w, Ev_D430* e0, Ev_D430* e1, int c, float f0, float f1);
void cSkaAnimEndedMessage_dtor(Ev_D430* e, int f);
void cMan_SetGunOffsets(Man_D430* m);
void cMan_GetTextureIDs(Man_D430* m);
void cMan_BuildMan(Man_D430* m, int flag);
void cMan_SetBoneSet(Man_D430* m, int a);
Self_D430* GuiScoresEquip_ctor(Self_D430* self);
}

static inline void QCopy_D430(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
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
static inline float Max_D430(float a, float b) { float r; asm { max.s r, a, b } return r; }
static inline float Min_D430(float a, float b) { float r; asm { min.s r, a, b } return r; }
static inline void G_D430(void* p, int a, int n, int b) { int* pa = &a; cGOBJ_ctor(p, pa, n, &b); }
struct V4C_D430 { float x, y, z, w; V4C_D430() {} V4C_D430(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } V4C_D430(float a, float b, float c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
static inline void Q3_D430(void* a0, const void* b0, void* c0, float z) { void* d1 = a0; const void* s1 = b0; void* d2 = c0; __int128 q = 0; q = *(const __int128*)s1; *(__int128*)d1 = q; { V4C_D430 r(0.0f, 0.0f, z); const void* s2 = &r; q = *(const __int128*)s2; *(__int128*)d2 = q; } }
static inline void Q3B_D430(void* a0, const void* b0, void* c0, const void* e0) { void* d1 = a0; const void* s1 = b0; void* d2 = c0; __int128 q = 0; q = *(const __int128*)s1; *(__int128*)d1 = q; { const void* s2 = e0; q = *(const __int128*)s2; *(__int128*)d2 = q; } }
static inline void Q3C_D430(void* a0, const void* b0, void* c0, V4C_D430* e0, float z) { void* d1 = a0; const void* s1 = b0; void* d2 = c0; __int128 q = 0; q = *(const __int128*)s1; *(__int128*)d1 = q; { V4C_D430* rr = e0; rr->x = 0.0f; rr->y = 0.0f; rr->z = z; { const void* s2 = rr; q = *(const __int128*)s2; *(__int128*)d2 = q; } } } static inline void Q3D_D430(void* a0, const void* b0, void* c0, V4C_D430& rr, float z) { void* d1 = a0; const void* s1 = b0; void* d2 = c0; __int128 q = 0; q = *(const __int128*)s1; *(__int128*)d1 = q; { rr.x = 0.0f; rr.y = 0.0f; rr.z = z; { const void* s2 = &rr; q = *(const __int128*)s2; *(__int128*)d2 = q; } } } static inline void* Alloc_D430(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004BB600, line); }

static inline void SelInit_D430(Sel_D430* s0) { Sel_D430* s = s0; s->b0 = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(&s->arr); cArray_cTimedEvent_ctor_void(&s->y); }
static inline void ReqInit2_D430(Req_D430* r0, Str_D430* str0, Sel_D430* sel) { Str_D430* str = str0; Req_D430* r = r0; r->b0 = 0; cString16N_3_ctor_cString16NR(r->mr, str); r->b48 = 3; cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&r->sel, sel); r->f98 = -1.0f; FLD(r, int, 0x9C) = 0; }
static inline void Install_D430(Anim_D430* an, int* selp, Req_D430* rq, Word_D430* wp)
{
                Rate_D430 rate;
                Rate_D430 tmp;
                Ev_D430 e0;
                Ev_D430 e1;
                V4_D430* v;
                if (an->b5) v = (V4_D430*)an->v8;
                else { v = cSkaCrossFadeDuration_ctor_float(&tmp, cSkaAnimationSet_DefaultCrossFadeDuration(an->f0)); asm { .set reorder } }
                cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&rate, v);
                an->b5 = 0;
                cSkaAnimEndedMessage_ctor_void(&e0);
                cSkaAnimEndedMessage_ctor_void(&e1);
                cSkaRequestStream_AddRequest(an, *selp, cSkaRequestStream_AnimationPacket_GetInstruction(rq), &rate, wp, &e0, &e1, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(rq), cSkaRequestStream_AnimationPacket_GetDuration(rq), GetFloat9C_18A2C0(rq));
                cSkaAnimEndedMessage_dtor(&e1, -1);
                cSkaAnimEndedMessage_dtor(&e0, -1);
}
static inline void FindAnim_D430(Self_D430* self, int i, int kind)
{
            It_D430 it;
            It_D430 end;
            void* a;
            char* nm;
            if (kind == 1) nm = D_004BB4C8; else { nm = D_004BB4B8; asm { .set reorder } }
            cAssocArray_cString_cSkaAnimationSetPtr_Find(&it, D_004FFBC0, nm);
            cAssocArray_cString_cSkaAnimationSetPtr_End(&end, D_004FFBC0);
            if (cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opNe(&it, &end)) a = *cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opMul(&it);
            else { a = 0; asm { .set reorder } }
            {
                void** an = (void**)((char*)self->models[i] + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            }
}

static inline void Motion_D430(Model_D430* md, Req_D430* rq)
{
            char* c = (char*)md + 0x2EC0;
            Anim_D430* an = (Anim_D430*)(c + 0x34);
            int sel;
            Word_D430 w[3];
            cSkaPlaybackGroupId_ctor_int(w, -1);
            cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(rq, &sel, w, an->f0);
            if (sel) {
                Install_D430(an, &sel, rq, w);
            }
}

static inline int& Neg1_D430(int& d) { d = -1; return d; }
static inline int& Ser_D430(H_D430* o, int& d) { return *(o ? &o->serial : &Neg1_D430(d)); }

static inline void Else_D430(Self_D430* self, int i, int kind, V4_D430* tbl, Req_D430* req)
{
                FindAnim_D430(self, i, kind);
                {
                    { void* d = tbl; const void* s = &D_00492EA0; *(__int128*)d = *(const __int128*)s; }
                    int k = i % 4;
                    Str_D430 str;
                    Sel_D430 sel;
                    SelInit_D430(&sel);
                    {
                        bool done;
                        int j;
                        char c;
                        const char* src;
                        done = false;
                        j = 0;
                        src = D_004BB640;
                        for (; j < 0x2F; j++) {
                            if (!src[j]) done = true;
                            c = 0; if (done) asm { .set reorder } else c = src[j];
                            str.s[j] = c;
                        }
                        str.s[j] = 0;
                    }
                    ReqInit2_D430(req, &str, &sel);
                    std_vector_deleter_cTimedEvent_dtor(&sel.y, 0);
                    __destroy_array(&sel.arr, (void*)cSkaAnimEvent_dtor, 8, 7);
                    { float v = (&tbl->x)[k]; float lo = 0.0f; float hi = 1.0f; asm { max.s lo, v, lo } asm { min.s lo, lo, hi } req->f9C = lo; }
                }
                Motion_D430(self->models[i], req);
                {
                    Y_D430* y = &req->sel.y;
                    if (y) { if (y) { if (y) std_vector_deleter_cTimedEvent_dtor(y, 0); } }
                }
                {
                    Arr7_D430* a = &req->sel.arr;
                    if (a) __destroy_array(a, (void*)cSkaAnimEvent_dtor, 8, 7);
                }
}
static inline void Tail_D430(Self_D430* self, int i)
{
            { Model_D430* mm = self->models[i]; FLD(mm, float, 0x2450) = 1.0f; }
            FLD(self->models[i], float, 0x2454) = 0.0f;
            cMan_SetGunOffsets(MAN(self->models[i]));
            {
                V4_D430 v;
                Man_D430* m;
                v.x = 0.0f; v.y = 30.0f; v.z = 0.0f; v.w = 1.0f;
                { Model_D430* md = self->models[i]; FLD(md, H_D430*, 0x2DD0) = 0; m = MAN(md); }
                {
                    int d;
                    FLD(m, int, 0x2D74) = Ser_D430(0, d);
                }
                { QAsgB_D430(&FLD(m, V4_D430, 0x2D80), &v); FLD(m, float, 0x2D8C) = 1.0f; }
            }
            { Man_D430* mm = MAN(self->models[i]); FLD(mm, unsigned char, 0x2DA0) = 1; }
}
extern "C" Self_D430* GuiScoresEquip_ctor(Self_D430* p0)
{
    Self_D430* self = p0;
    int kind;
    Model_D430* p;
    int i;
    int x;
    GuiWidget_ctor(p0);
    self->vt = D_004DF140;
    { V4E_D430* p = self->pos; V4E_D430* e = self->pos + 4; do { p++; } while (p != e); }
    if (g_GameState == 2) FrontEnd_GetCharacterData(D_004FFC04);
    {
        void* p;
        p = Alloc_D430(0x68, 0x54);
        if (p) {
            G_D430(p, 0, 9, 0);
            *(char**)p = D_004DA470;
            ((int*)p)[0x60 / 4] = 0;
            ((int*)p)[0x64 / 4] = 0;
            cGOBJ_CreateXform(p, cMatrix_sUnitMatrix, 0);
            ((int*)p)[0x30 / 4] = 0;
        }
        self->gobj = p;
    }
    {
        M4_D430 mtx;
        V4_D430 tbl;
        Req_D430 req;
        {
            M4_D430 t;
            float one = 1.0f; float tz = -3.25f;
            t.m[0][0] = one; t.m[0][1] = 0.0f; t.m[0][2] = 0.0f; t.m[0][3] = 0.0f;
            t.m[1][0] = 0.0f; t.m[1][1] = one; t.m[1][2] = 0.0f; t.m[1][3] = 0.0f;
            t.m[2][0] = 0.0f; t.m[2][1] = 0.0f; t.m[2][2] = one; t.m[2][3] = 0.0f;
            t.m[3][0] = 0.0f; t.m[3][1] = 0.0f; t.m[3][2] = tz; t.m[3][3] = one;
            M4Cp_D430((M4Q_D430*)&mtx, (M4Q_D430*)&t);
        }
        float pa = 3.1415927f; float pb = 3.1415927f;
        {
            V4C_D430 r1(0.0f, 0.0f, pa, 0.0f);
            V4C_D430 r;
            Q3D_D430(&self->f1C0, &r1, &self->f1D0, r, pb);
        }
        if (cDME_m_bIsMultiplayer) {
            V4C_D430 v(-3.2f, 8.0f, -2.0f, 1.0f);
            QAsgB_D430(&self->pos[0], &v);
        } else {
            V4C_D430 v(3.2f, 8.0f, -1.7f, 1.0f);
            QAsgB_D430(&self->pos[0], &v);
        }
        { V4C_D430 v(-0.4f, 8.0f, -2.0f, 1.0f); QAsgB_D430(&self->pos[1], &v); }
        { V4C_D430 v(2.4f, 8.0f, -2.0f, 1.0f); QAsgB_D430(&self->pos[2], &v); }
        { V4C_D430 v(5.2f, 8.0f, -2.0f, 1.0f); QAsgB_D430(&self->pos[3], &v); }
        for (i = 0; i < 4; i++) {
            {
                p = (Model_D430*)Alloc_D430(0x3030, 0x6C);
                if (p) {
                    x = i;
                    p = cSKM_GOBJ_ctor_cObjectIdR(p, &x);
                }
                self->models[i] = p;
            }
            {
                Model_D430* m = self->models[i];
                { void* t = (char*)m + 0x2E50; FLD(m, void*, 0x2C64) = t; }
            }
            self->models[i]->SetMtx(&mtx);
            {
                Xf_D430* xf = self->models[i]->xf;
                M4_D430 rot;
                float s = SIN(0.0f);
                float c = COS(0.0f);
                { M4_D430* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm(pr, c, -s, z, s, c, z, z, z, 1.0f); }
                { M4_D430* pr = &rot; xf->SetMtx(pr); }
            }
            { int n = 0x44; int j = savedPlayerSex; Model_D430* m = self->models[i]; Man_D430* mn = MAN(m); QCopy_D430(APP_D430(mn), (Blk_D430*)((int)savedPlayerSKLs + j * 0x440), n); }
            cMan_SortParts(MAN(self->models[i]));
            kind = SKL_FindSex(APP_D430(MAN(self->models[i])));
            {
                char* nm; if (kind == 0) nm = D_004BB618; else { nm = D_004BB628; asm { .set reorder } }
                cSKM_GOBJ_ResetSkeleton(self->models[i], nm);
                Libc_Strcpy(NAME_D430(MAN(self->models[i])), nm);
            }
            self->models[i]->Init(1);
            if (g_GameState == 2) {
                void* a = gAnimationSet;
                void** an = (void**)((char*)self->models[i] + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            } else {
                Else_D430(self, i, kind, &tbl, &req);
            }
            Tail_D430(self, i);
            cMan_GetTextureIDs(MAN(self->models[i]));
            { Model_D430* mm = self->models[i]; FLD(mm, int, 0x2C30) = 1; }
            cMan_BuildMan(MAN(self->models[i]), 1);
            cMan_SetBoneSet(MAN(self->models[i]), -1);
            FLD(self->models[i], short, 0x2DF4) = 0;
            self->b220[i] = 0;
        }
    }
    self->f224 = 0;
    self->b60 = 1;
    self->f228 = 0;
    self->b22C = 1;
    return self;
}
#undef g_GameState /* merge_units */
#undef SIN /* merge_units */
#undef COS /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef __destroy_array /* merge_units */
static inline void merge_flush_func_0035D430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035D430 */

/* merge_units: begin func_0035DE90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_array_member_dtor.h"

/* Destructor: vector and array members, optionally delete. */
DEFINE_VECTOR_ARRAY_MEMBER_DTOR(GuiScoresEquip_VectorDtor_35DE90)
static inline void merge_flush_func_0035DE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035DE90 */

/* merge_units: begin func_0035DF30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern void* D_00533760;
#endif /* merge_units */
#define D_00533760 (*(void **)&D_00533760) /* merge_units */


#if 0 /* merge_units */
extern int GuiScoresEquip_ManRender(void* p);
#endif /* merge_units */
#define GuiScoresEquip_ManRender(a0) (GuiScoresEquip_ManRender((void *)(a0))) /* merge_units */


int SE_ManRenderWrapper(void) {
    return GuiScoresEquip_ManRender(D_00533760);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00533760 /* merge_units */
#undef GuiScoresEquip_ManRender /* merge_units */
static inline void merge_flush_func_0035DF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035DF30 */

/* merge_units: begin func_0035DF40 */
#pragma push /* merge_units */
typedef struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; } FlagByte;
typedef struct FlagRow { FlagByte b[16]; } FlagRow;
#if 0 /* merge_units */
extern FlagRow* cTeam_team;
#endif /* merge_units */
extern unsigned char* cTeam_team; /* merge_units */
#define cTeam_team (*(FlagRow **)&cTeam_team) /* merge_units */



/* Clears flag bit 0 of byte [col] in row [row] of the global flag table. */
void TeamDelEnemy_int_int_2(int row, int col)
{
    cTeam_team[row].b[col].flag = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_0035DF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035DF40 */

/* merge_units: begin func_0035DF70 */
#pragma push /* merge_units */
/* Byte of per-slot flags; bit 0 is the "set" flag. */
typedef struct SlotFlags {
    unsigned char set : 1;
} SlotFlags;

#if 0 /* merge_units */
extern char* cTeam_team; /* table of 16-byte rows of flag bytes */
#endif /* merge_units */
#define cTeam_team (*(char **)&cTeam_team) /* merge_units */





/* Sets flag bit 0 of byte `col` in row `row` of the cTeam_team table. */
void TeamSetEnemy_int_int_2(int row, int col) {
    SlotFlags* flags = (SlotFlags*)(cTeam_team + row * 16 + col);
    flags->set = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_0035DF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035DF70 */

/* merge_units: begin func_0035DFA0 */
#pragma push /* merge_units */
#include "grid16_flag_test.h"

DEFINE_GRID16_FLAG_TEST(TeamEnemy_int_int_2, cTeam_team)
static inline void merge_flush_func_0035DFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035DFA0 */

/* merge_units: begin cCAMERA_GOBJ_Init_6 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */


void cCAMERA_GOBJ_Init_6(void) {
}

void cCAMERA_GOBJ_Load_5(void) {
}
static inline void merge_flush_cCAMERA_GOBJ_Init_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_Init_6 */
