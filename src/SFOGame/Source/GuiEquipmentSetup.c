/*
 * SFOGame/Source/GuiEquipmentSetup
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002A1C30 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004AB060[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMissionSetup_Create, 0xFC, D_004AB060, GuiMissionSetup_ctor)
static inline void merge_flush_func_002A1C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1C30 */

/* merge_units: begin func_002A1CE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiEquipmentSetup.cc. Functions are named by address
 * until real names are known.
 */



int GuiEquipmentSetup_GetClassName(void) {
    return (int)"GuiEquipmentSetup";
}
static inline void merge_flush_func_002A1CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1CE0 */

/* merge_units: begin func_002A1CF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiEquipmentSetup". */
int GuiEquipmentSetup_IsClass(void* self, const char* name)
{
    return strcmp("GuiEquipmentSetup", name) == 0;
}
static inline void merge_flush_func_002A1CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1CF0 */

/* merge_units: begin func_002A1D20 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */





#pragma cplusplus on
struct Ev_002A1D20 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct Ui_002A1D20 { char pad[0x20]; void* f20; };
struct S_002A1D20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16();
    virtual void* Next(void* cur, int dir);
    char pad4[0xD8]; float fDC;
};
extern "C" {
extern void* D_004FFC04;
Ui_002A1D20* Gui_Canvas(void);
void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
void GuiCanvas_SetFocus(void* ui, void* w);
char* nGlobalization_GetString_charP(char* key);
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, S_002A1D20* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
}
static inline unsigned char Down_002A1D20(Ev_002A1D20* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->f2 == 0)
        r = 1;
    return r;
}
static inline unsigned char Btn_002A1D20(Ev_002A1D20* e, unsigned int b)
{
    unsigned char r = 0;
    if (Down_002A1D20(e) && e->btn == b)
        r = 1;
    return r;
}
static inline unsigned char Press_002A1D20(Ev_002A1D20* e, unsigned int b)
{
    unsigned char r = 0;
    if (Btn_002A1D20(e, b) && e->f6 == 0)
        r = 1;
    return r;
}
extern "C" int GuiEquipmentSetup_onInput(S_002A1D20* self, Ev_002A1D20* ev)
{
    if (Press_002A1D20(ev, 0x1000))
        return 1;
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x4000 && ev->f6 == 0;
        if (b)
            return 1;
    }
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x8000 && ev->f6 == 0;
        if (b) {
            void* cur = Gui_Canvas()->f20;
            GuiWidget_SendMessage(cur, Gui_Canvas(), 0x10, 0, 0);
            {
                Ui_002A1D20* a = Gui_Canvas();
                Ui_002A1D20* u = Gui_Canvas();
                GuiCanvas_SetFocus(u, self->Next(a->f20, 1));
            }
            return 1;
        }
    }
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x2000 && ev->f6 == 0;
        if (b) {
            void* cur = Gui_Canvas()->f20;
            GuiWidget_SendMessage(cur, Gui_Canvas(), 0x10, 0, 0);
            {
                Ui_002A1D20* a = Gui_Canvas();
                Ui_002A1D20* u = Gui_Canvas();
                GuiCanvas_SetFocus(u, self->Next(a->f20, 1));
            }
            return 1;
        }
    }
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x10 && ev->f6 == 0;
        if (b) {
            char* a = nGlobalization_GetString_charP("QuitTitle");
            char* c = nGlobalization_GetString_charP("QuitMessage");
            if (a && c)
                cGameFrontEnd_PushMessageBox(D_004FFC04, 5, a, c, self, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            return 1;
        }
    }
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 2;
        if (b) {
            bool s = ev->type == 1 && ev->f2 == 0 && ev->f6 == 0;
            self->fDC += s ? -1.0f : 1.0f;
            return 1;
        }
    }
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 1;
        if (b) {
            bool s = ev->type == 1 && ev->f2 == 0 && ev->f6 == 0;
            self->fDC += s ? 1.0f : -1.0f;
            return 1;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002A1D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1D20 */

/* merge_units: begin func_002A2170 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_002A2170 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
    char name[4];
};
struct St_002A2170 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26();
    virtual void SetState(int s); virtual unsigned char GetState();
};
struct Net_002A2170 { char pad[0x30]; St_002A2170* p30; };
struct G_002A2170 { char pad[0x26A0]; unsigned char b26A0; };
struct S_002A2170 { char pad0[0xC0]; int fC0; char padC4[0x14]; unsigned char bD8; };
extern "C" {
extern char D_004AB0B0[];
extern char D_004A9870[];
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
extern Net_002A2170* g_LocalPlayer;
extern unsigned char g_LoadoutPending;
extern char nDevices_mJoystick[];
extern unsigned char D_005723F8;
extern unsigned char cDME_m_bPlayGame;
extern char gGameSystem[];
void GuiEquipmentSetup_UpdateReadyState_2A3A10(S_002A2170* self);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void cJoystick_Poll(void* p);
void cDME_SendPlayGame(void);
#if 0 /* merge_units */
void* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002A2170 { extern "C" void* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002A2170::Gui_Canvas /* merge_units */







void GuiCanvas_Transition(void* ui, S_002A2170* self, void* pg);
G_002A2170* cDME_GetLobby(void);
void GuiTextWidget_SetText(void* w, char* s, int a);
#if REGION_KOR
void* GuiWidget_FindChild_charP(void* self, char* name);
#endif
void* Gui_Manager(void);
void* GuiManager_OpenGui(void* a, char* b, char* c);
void cGameSystem_Restart(void* a, int b);
int GuiWidget_onMessage(S_002A2170* self, W_002A2170* w, int msg, int sub, char* text);
}
extern "C" int GuiEquipmentSetup_onMessage(S_002A2170* self, W_002A2170* w, int msg, int sub, char* text)
{
    unsigned short m;
    GuiEquipmentSetup_UpdateReadyState_2A3A10(self);
    m = msg;
    if (m == 2) {
        char* n = std_basic_string_char_char_traits_char_c_str(w->name);
        if (!strcmp(n, D_004AB0B0)) {
            if (cDME_m_bIsMultiplayer) {
                int ok;
                w = (w && w->IsA(D_004A9870)) ? w : 0;
                if (cDME_m_bIsMultiplayer)
                    ok = cDME_m_bIsHost;
                else
                    ok = 1;
                if (ok) {
                    if (g_LocalPlayer->p30->GetState() == 3) {
                        if (self->fC0 == 2) {
                            g_LoadoutPending = 0;
                            cJoystick_Poll(nDevices_mJoystick);
                            cDME_SendPlayGame();
                            GuiCanvas_Transition(Gui_Canvas(), self, 0);
                            g_LocalPlayer->p30->SetState(4);
                        }
                    } else if (self->fC0 > 0) {
                        g_LocalPlayer->p30->SetState(3);
                        D_005723F8 = 1;
                        if (!self->bD8) {
                            G_002A2170* g;
                            self->bD8 = 1;
                            g = cDME_GetLobby();
                            if (g)
                                g->b26A0 = 1;
                        }
                    }
                } else if (cDME_m_bPlayGame) {
                    g_LoadoutPending = 0;
                    cJoystick_Poll(nDevices_mJoystick);
                    GuiCanvas_Transition(Gui_Canvas(), self, 0);
                    g_LocalPlayer->p30->SetState(4);
                } else if (g_LocalPlayer->p30->GetState() == 1) {
                    char* t;
                    g_LocalPlayer->p30->SetState(2);
                    t = nGlobalization_GetString_charP("EQS_WAITING");
                    if (t)
                        GuiTextWidget_SetText(w, t, 0);
                } else {
                    char* t;
                    g_LocalPlayer->p30->SetState(1);
                    t = nGlobalization_GetString_charP("EQS_EQUIP");
                    if (t)
                        GuiTextWidget_SetText(w, t, 0);
                }
            } else {
                g_LoadoutPending = 0;
                cJoystick_Poll(nDevices_mJoystick);
                GuiCanvas_Transition(Gui_Canvas(), self, 0);
            }
            return 1;
        }
        if (!strcmp(n, "equipbutton")) {
            void* pg = GuiManager_OpenGui(Gui_Manager(), "GuiEquipmentModify", "eqmodify");
            g_LocalPlayer->p30->SetState(1);
#if REGION_KOR
            {
                /* Korean: the ready button text is reset to "equip" before the screen changes */
                W_002A2170* b = (W_002A2170*)GuiWidget_FindChild_charP(self, "readybutton");
                char* t;
                b = (b && b->IsA(D_004A9870)) ? b : 0;
                t = nGlobalization_GetString_charP("EQS_EQUIP");
                if (b && t) GuiTextWidget_SetText(b, t, 0);
            }
#endif
            GuiCanvas_Transition(Gui_Canvas(), self, pg);
            return 1;
        }
    }
    if (m == 0x1A && !sub) {
        GuiCanvas_Transition(Gui_Canvas(), self, 0);
        cGameSystem_Restart(gGameSystem, 3);
        return 1;
    }
    return GuiWidget_onMessage(self, w, msg, sub, text);
}
/* merge_units: generate this block's code under its own pragmas */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002A2170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A2170 */

/* merge_units: begin func_002A2590 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "vslot_pad.h"

struct M;
extern "C" void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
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
    char pad0[0x48];
    Mdl* m[4];
    Obj* obj;
    char pad5C[0x60 - 0x5C];
    float rx, ry, rz;
    char pad6C[0x70 - 0x6C];
    float f70, f74, f78;
    char pad7C[0x80 - 0x7C];
    V pos[4];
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
void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);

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
namespace mu_func_002A2590 { extern "C" Scr* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002A2590::Gui_Canvas /* merge_units */






void cMan_ManNextFrame(void* p, float t);
void cMotionManager_NextFrame(float t);
#if 0 /* merge_units */
void GuiEquipmentSetup_ManRender(Self* self);
#endif /* merge_units */
int GuiEquipmentSetup_ManRender(Self* self); /* merge_units */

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


extern "C" int GuiEquipmentSetup_ManRender(Self* self0)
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
        if (self->m[i]) {
            char key[4];
            bool done = false;
            unsigned int k;
            for (k = 0; k < 4u; k++) {
                char c;
                if (!D_004AB158[k]) done = true;
                if (done) c = 0; else c = D_004AB158[k];
                key[k] = c;
            }
            Root2* rr = &self->m[i]->r2EC0; r = RootCollection_FindByKey(rr->coll, key);
            SetPl(r, Place(mm));
            r->x160 = 0;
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
        cMotionManager_NextFrame(t);
        if (last != -1) {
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
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002A2590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A2590 */

/* merge_units: begin func_002A2EC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiEquipmentSetup.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiEquipmentSetup_types.h"

extern char gLightMan[];
extern int cLightMan_BuildVisibleLightSubset(void* p);
extern int GuiWidget_onRender(GuiEquipmentSetup* self);

int GuiEquipmentSetup_onRender(GuiEquipmentSetup* self) {
    cLightMan_BuildVisibleLightSubset(gLightMan);
    return GuiWidget_onRender(self);
}
static inline void merge_flush_func_002A2EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A2EC0 */

/* merge_units: begin func_002A2F00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "gui_widget_vslots.h"
extern "C" void* cFileMan_dtor(void* part, short flags);

typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SoundRequest;
typedef struct EffectMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0xF];
    char sub30[0x48];
    char partA[0x9C];
    char partB[0xAC];
} EffectMsg;

struct W_2A2F00 : GuiWidgetV { char pad4[0x10]; unsigned short flags; };
struct Skel_2A2F00 { char pad[0x2C3A]; signed char b2C3A; char pad2C3B[0x2C71 - 0x2C3B]; unsigned char b2C71; };
struct Slot_2A2F00 { char pad[0x33]; unsigned char b33; };
struct Pl_2A2F00 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual int IsActive();             /* +0x70 */
    virtual void SetReady(int r);       /* +0x74 */
    virtual unsigned char GetState();   /* +0x78 */
    char pad4[8];
    unsigned int team;      /* 0x0C */
    char pad10[4];
    unsigned char local;    /* 0x14 */
    char pad15[0x60 - 0x15];
    char skel[0x40];        /* 0x60 */
    char appearance[0x3584 - 0xA0]; /* 0xA0 */
    Slot_2A2F00* slot;      /* 0x3584 */
};
struct Bk_2A2F00 { char pad[0xB70]; unsigned char bB70; };
struct Scr_2A2F00 { char pad[8]; void* top; };
struct Stack_2A2F00 { char pad[0x28]; int n28; Scr_2A2F00* p2C; };
struct S_2A2F00 {
    char pad00[0x48];
    Skel_2A2F00* skel[4];   /* 0x48 */
    char pad58[0x68 - 0x58];
    float angle;            /* 0x68 */
    char pad6C[0xC0 - 0x6C];
    int ready;              /* 0xC0 */
    int readyShown;         /* 0xC4 */
    char padC8[4];
    int cc;                 /* 0xCC */
    W_2A2F00* timer;        /* 0xD0 */
    char* timerFmt;         /* 0xD4 */
    char padD8[4];
    float spin;             /* 0xDC */
};

extern "C" {
extern char D_0048BAA0[][8];
extern char D_004A7520[];
extern char D_004A9C40[];
extern char D_004AB100[];
extern char D_004AB160[];
extern char D_004AB168[];
extern char D_004AB178[];
extern char D_004AB190[];
extern char D_004AB1A0[];
extern char nMSGGAME_cPlaySoundMsg_vtable[];
extern int D_00506500;
extern int D_00506508;
extern float D_00506510;
extern unsigned char D_00506518[];
extern long long D_00506520[];
extern int D_00506578;
extern int monster[][4];
extern unsigned char D_00582B88;
extern int cHeadSet_m_HeadSetSemaphore;
int HeadsetSemaphore_GetOwner(int a);
#if 0 /* merge_units */
void GuiEquipmentSetup_UpdateReadyState_2A3A10(S_2A2F00* self);
#endif /* merge_units */
namespace mu_func_002A2F00 { extern "C" void GuiEquipmentSetup_UpdateReadyState_2A3A10(S_2A2F00* self); } /* merge_units */
#define GuiEquipmentSetup_UpdateReadyState_2A3A10 mu_func_002A2F00::GuiEquipmentSetup_UpdateReadyState_2A3A10 /* merge_units */





void GuiTextWidget_SetDisableWrap(void* w, int a);
void GuiTextWidget_SetStateRecursive(void* w, int a);
Pl_2A2F00* cNetObj_GetPlayer(int i);
int SKL_FindSex(void* a);
void cMan_AddDisguise(void* skel, int snd);
void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b);
void cPlaySoundMsg_ctor_netPlaySoundMsgR(EffectMsg* msg, SoundRequest* req, void* p);
void QueueMessage_cMessageR_cSystemP_int(EffectMsg* msg, void* target, int flags);
void* cFileMan_dtor(void* part, short flags);
void* cMessage_dtor(void* msg, short flags);
void cGameSystem_SendAgentData(void* a, int b, int c);
void cSKM_GOBJ_CloneMan(Skel_2A2F00* s, void* src);
Bk_2A2F00* cHuman_GetAgentData(Pl_2A2F00* p);
char* cAgentData_GetUserName(Bk_2A2F00* b);
char* AgentData_GetRankText(Bk_2A2F00* b);
void GuiWidget_SendMessage(void* self, void* w, int a, int b, int c);



void cHuman_CheckForDisconnectedNetworkedPlayer(Pl_2A2F00* p);
void cHuman_CheckForChangedWeapons(Pl_2A2F00* p);
int sprintf(void*, const void*, ...);
#if 0 /* merge_units */
Stack_2A2F00* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002A2F00 { extern "C" Stack_2A2F00* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002A2F00::Gui_Canvas /* merge_units */





void GuiWidget_onAdvanceTime(S_2A2F00* self, float dt);
}

static inline W_2A2F00* FindAs(void* self, char* n, char* t)
{
    W_2A2F00* w = (W_2A2F00*)GuiWidget_FindChild_charP(self, n);
    unsigned char ok = 0;
    if (w && w->IsA(t)) ok = 1;
    return ok ? w : 0;
}
#define FIND(n, t) FindAs(self, n, t)

extern "C" void GuiEquipmentSetup_onAdvanceTime(S_2A2F00* self, float dt)
{
    char name[17] = "1value_agentname";
    char rank[12] = "1value_rank";
    char status[14] = "1value_status";
    char icon[9] = "1headset";
    SoundRequest req;
    EffectMsg msg;
    char buf[0x40];
    int me;
    int i;
    char* t;

    D_00506578++;
    me = HeadsetSemaphore_GetOwner(cHeadSet_m_HeadSetSemaphore);
    GuiEquipmentSetup_UpdateReadyState_2A3A10(self);
    for (i = 0; i < 4; i++) {
        W_2A2F00* wName;
        W_2A2F00* wRank;
        W_2A2F00* wStatus;
        W_2A2F00* wIcon;
        Pl_2A2F00* p;
        {
            char c = '1' + i;
            name[0] = c;
            rank[0] = c;
            status[0] = c;
            icon[0] = c;
        }
        wName = FIND(name, D_004A7520);
        if (wName) {
            GuiTextWidget_SetDisableWrap(wName, 1);
            GuiTextWidget_SetStateRecursive(wName, 1);
        }
        wRank = FIND(rank, D_004A7520);
        wStatus = FIND(status, D_004A7520);
        wIcon = FIND(icon, D_004A9C40);
        p = cNetObj_GetPlayer(i);
        if (p) {
            int k = ((p->team & 0x7F000000) >> 24) - 1;
            unsigned char st;
            if (k < 0)
                k = 0;
            if (!D_00506518[k]) {
                D_00506518[k] = 1;
                if (self->cc) {
                    int snd = monster[SKL_FindSex(p->appearance)][k + 0x3E];
                    if (snd)
                        cMan_AddDisguise(p->skel, snd);
                }
                if (k) {
                    cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, D_0048BAA0[k], 0, 0);
                    cPlaySoundMsg_ctor_netPlaySoundMsgR(&msg, &req, p);
                    msg.flag = 1;
                    QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
                    msg.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
                    EffectMsg* m = &msg;
                    if (m->sub30) {
                        cFileMan_dtor(msg.partB, -1);
                        cFileMan_dtor(msg.partA, -1);
                    }
                    cMessage_dtor(&msg, 0);
                    cFileMan_dtor(req.partB, -1);
                    cFileMan_dtor(req.partA, -1);
                }
                cGameSystem_SendAgentData(gGameSystem, 0, 0);
            }
            cSKM_GOBJ_CloneMan(self->skel[k], p->skel);
            self->skel[k]->b2C71 = 1;
            if (cHuman_GetAgentData(p) && cHuman_GetAgentData(p)->bB70) {
                long long* c = &D_00506520[k];
                if (*c > 10) {
                    GuiTextWidget_SetText(wName, cAgentData_GetUserName(cHuman_GetAgentData(p)), 0);
                    GuiTextWidget_SetText(wRank, AgentData_GetRankText(cHuman_GetAgentData(p)), 0);
                } else {
                    GuiTextWidget_SetText(wName, D_004AB160, 0);
                    GuiTextWidget_SetText(wRank, D_004AB160, 0);
                }
                (*c)++;
            } else {
                GuiTextWidget_SetText(wName, D_004AB160, 0);
                GuiTextWidget_SetText(wRank, D_004AB160, 0);
            }
            st = p->GetState();
            if (st == 0) {
                t = nGlobalization_GetString_charP(D_004AB168);
                self->ready = 0;
            } else if (st == 1) {
                t = nGlobalization_GetString_charP(D_004AB168);
                if (self->ready > 1)
                    self->ready = 1;
            } else if (st == 2) {
                t = nGlobalization_GetString_charP(D_004AB178);
            } else {
                t = nGlobalization_GetString_charP(D_004AB190);
            }
            if (st == 3) {
                if (self->ready) {
                    D_00506508++;
                    self->timer->flags |= 2;
                } else {
                    D_00506508 = 0;
                    self->ready = 0;
                    p->SetReady(1);
                    self->timer->flags &= ~2;
                    if (D_005723F8)
                        D_005723F8 = 0;
                }
            } else if (i == 0 && (self->timer->flags & 2)) {
                D_00506508 = 0;
                self->timer->flags &= ~2;
            }
            GuiTextWidget_SetText(wStatus, t, 0);
            if (p->local) {
                Slot_2A2F00* s = p->slot;
                if (s)
                    s->b33 = D_00582B88;
            }
            if (p->IsActive()) {
                wIcon->flags |= 2;
                if (i == me) {
                    if (p->local)
                        GuiWidget_SendMessage(self, wIcon, 10, 1, 0);
                    else
                        GuiWidget_SendMessage(self, wIcon, 10, 2, 0);
                } else {
                    GuiWidget_SendMessage(self, wIcon, 10, 0, 0);
                }
            } else {
                wIcon->flags &= ~2;
            }
            if (p->local)
                D_00506500 = i;
            else
                cHuman_CheckForDisconnectedNetworkedPlayer(p);
            cHuman_CheckForChangedWeapons(p);
        } else {
            self->skel[i]->b2C3A = -1;
            wIcon->flags &= ~2;
            GuiTextWidget_SetText(wName, D_004AB160, 0);
            GuiTextWidget_SetText(wRank, D_004AB160, 0);
            GuiTextWidget_SetText(wStatus, D_004AB160, 0);
            D_00506518[i] = 0;
            D_00506520[i] = 0;
        }
    }
    if (cDME_m_bIsMultiplayer) {
        if (D_00506508) {
            unsigned char ok;
            D_00506510 += dt;
            sprintf(buf, self->timerFmt, 10 - (int)(D_00506510 / 30.0f));
            GuiTextWidget_SetText(self->timer, buf, 0);
            if (cDME_m_bIsMultiplayer)
                ok = cDME_m_bIsHost;
            else
                ok = 1;
            if (ok && D_00506510 > 300.0f)
                cDME_SendPlayGame();
        } else {
            D_00506510 = 0.0f;
        }
    }
    if (cDME_m_bIsMultiplayer) {
        unsigned char ok;
        if (cDME_m_bIsMultiplayer)
            ok = cDME_m_bIsHost;
        else
            ok = 1;
        if (ok) {
            W_2A2F00* w;
            self->readyShown = self->ready;
            if (self->ready == 0)
                t = nGlobalization_GetString_charP(D_004AB100);
            else if (self->ready >= 3)
                t = nGlobalization_GetString_charP(D_004AB100);
            else
                t = nGlobalization_GetString_charP(D_004AB1A0);
            w = FIND(D_004AB0B0, D_004A9870);
            if (t && w)
                GuiTextWidget_SetText(w, t, 0);
        }
    }
    if (!Gui_Canvas()->n28 || Gui_Canvas()->p2C->top != self) {
        self->spin = 0.0f;
    } else {
        const float pi = 3.1415927f;
        float r = pi * (dt / 30.0f);
        self->angle += r * self->spin;
        if (self->angle > pi)
            self->angle -= 6.2831855f;
        else if (self->angle < -pi)
            self->angle += 6.2831855f;
    }
    GuiWidget_onAdvanceTime(self, dt);
}
#undef GuiEquipmentSetup_UpdateReadyState_2A3A10 /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002A2F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A2F00 */

/* merge_units: begin cPlaySoundMsg_dtor_2A3980 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop

#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_2A3980, nMSGGAME_cPlaySoundMsg_vtable)
static inline void merge_flush_cPlaySoundMsg_dtor_2A3980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_2A3980 */

/* merge_units: begin func_002A3A10 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Slot_3A10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual unsigned char state(); };
typedef struct O_3A10 { char pad[0xC0]; int xC0; } O_3A10;
extern "C" {
extern int cDME_m_nConnectionIndex;
extern char cNetObj_aPlayers[];
void NetGetValidClientCount(int* out, int a);
int cAssocArray_int_cSafePtr_cGOBJ_Size(void*);
int func_0042B4E0(void);
#if 0 /* merge_units */
Slot_3A10* cNetObj_GetPlayer(int);
#endif /* merge_units */
namespace mu_func_002A3A10 { extern "C" Slot_3A10* cNetObj_GetPlayer(int); } /* merge_units */
#define cNetObj_GetPlayer mu_func_002A3A10::cNetObj_GetPlayer /* merge_units */


}

static inline void Lower_3A10(O_3A10* o, int v) { if (v < o->xC0) o->xC0 = v; }
static inline int Ok_3A10(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline int HostCount_3A10(void)
{
    if (cDME_m_bIsMultiplayer) {
        int n;
        NetGetValidClientCount(&n, cDME_m_nConnectionIndex);
        return n;
    }
    return 1;
}

namespace mu_func_002A3A10 { extern "C" /* merge_units */
void GuiEquipmentSetup_UpdateReadyState_2A3A10(O_3A10* o) {
    int i;
    o->xC0 = 2;
    if (!cDME_m_bIsMultiplayer) return;
    if (Ok_3A10()) {
        if (HostCount_3A10() > cAssocArray_int_cSafePtr_cGOBJ_Size(cNetObj_aPlayers)) o->xC0 = 0;
        if (func_0042B4E0()) o->xC0 = 0;
        if (HostCount_3A10() < 2) o->xC0 = 0;
    }
    for (i = 0; i < 4; i++) {
        Slot_3A10* p = cNetObj_GetPlayer(i);
        if (p) {
            unsigned char r = p->state();
            if (r == 0) o->xC0 = 0;
            else if (r == 1) Lower_3A10(o, 1);
        }
    }
}
} /* merge_units */
#define GuiEquipmentSetup_UpdateReadyState_2A3A10 mu_func_002A3A10::GuiEquipmentSetup_UpdateReadyState_2A3A10 /* merge_units */


/* merge_units: generate this block's code under its own pragmas */
#undef cNetObj_GetPlayer /* merge_units */
#undef GuiEquipmentSetup_UpdateReadyState_2A3A10 /* merge_units */
static inline void merge_flush_func_002A3A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A3A10 */

/* merge_units: begin func_002A3B80 */
#pragma push /* merge_units */
typedef struct Sub002A3B80 { char pad[0x32]; unsigned char unk32; } Sub002A3B80;
typedef struct Obj002A3B80 { char pad[0x3584]; Sub002A3B80* sub; } Obj002A3B80;
/* Return byte 0x32 of the sub-object, or 0 if none. */
int cGameFrontEnd_IsMessageBoxAwake_void(Obj002A3B80* obj)
{
    Sub002A3B80* sub = obj->sub;
    if (sub) {
        return sub->unk32;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002A3B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A3B80 */

/* merge_units: begin cAssocArray_int_cSafePtr_cGOBJ_Size */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiEquipmentSetup.cc. Functions are named by address
 * until real names are known.
 */


extern int GuiWidget_onWake(GuiEquipmentSetup* self);

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_cAssocArray_int_cSafePtr_cGOBJ_Size { extern "C" /* merge_units */
int cAssocArray_int_cSafePtr_cGOBJ_Size(char* self) {
    return *(int*)(self + 0);
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAssocArray_int_cSafePtr_cGOBJ_Size mu_cAssocArray_int_cSafePtr_cGOBJ_Size::cAssocArray_int_cSafePtr_cGOBJ_Size /* merge_units */




/* Calls the base handler, then resets +0xDC and the view angle to pi. */
int GuiEquipmentSetup_Wake(GuiEquipmentSetup* self) {
    int result = GuiWidget_onWake(self);

    self->unkDC = 0;
    self->angle = 3.14159265f;
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002A3BA0(void) {}
#undef cAssocArray_int_cSafePtr_cGOBJ_Size /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cAssocArray_int_cSafePtr_cGOBJ_Size */

/* merge_units: begin func_002A3BF0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Vec2 { float x, y; Vec2() {} Vec2(float ax, float ay) { x = ax; y = ay; } };
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct W_002A3BF0 : GuiWidgetV { char pad4[0x10]; unsigned short flags; char pad16[0x48 - 0x16]; void* f48; };
struct St_002A3BF0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26();
    virtual void SetState(int s); virtual unsigned char GetState();
};
struct Net_002A3BF0 { char pad[0x30]; St_002A3BF0* p30; };
struct G_002A3BF0 { char pad[0x251]; unsigned char b251; char pad252[2]; int n254; };
struct S_002A3BF0 { char pad0[0x80]; V4 f80; V4 f90; V4 fA0; char padB0[0x20]; W_002A3BF0* fD0; char* fD4; };
extern "C" {
extern char D_0048BA80[];
extern char D_004AB1B0[];
extern char D_004A9BF0[];
extern char D_004AB110[];
extern char D_004AB1C0[];
extern char D_004AB1D0[];
extern char D_004AB1E0[];
extern char D_004AB1F0[];
extern char D_004AB200[];
extern char D_004AB210[];
extern char D_004AB220[];
extern char D_004AB230[];
extern char D_004AB240[];
extern char D_004AB120[];
extern char D_004AB250[];
#if 0 /* merge_units */
extern Net_002A3BF0* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(Net_002A3BF0 **)&g_LocalPlayer) /* merge_units */


#if 0 /* merge_units */
extern G_002A3BF0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(G_002A3BF0 **)&D_004FFC04) /* merge_units */


extern void* D_00506550;
void GuiWidget_onAdd(void);
char* GetCodename(int n);
int ES_ManRenderWrapper(void);
void GuiWidget_OffsetRecursive(W_002A3BF0* w, Vec2 off);
}
static inline W_002A3BF0* FindAs_002A3BF0(void* self, char* n, char* t)
{
    W_002A3BF0* w = (W_002A3BF0*)GuiWidget_FindChild_charP(self, n);
    unsigned char ok = 0;
    if (w && w->IsA(t)) ok = 1;
    return ok ? w : 0;
}
#undef FIND /* merge_units */
#define FIND(n, t) FindAs_002A3BF0(self, n, t)
extern "C" void GuiEquipmentSetup_Init(S_002A3BF0* self0)
{
    char* t;
    int n;
    int i;
    W_002A3BF0* w;
    S_002A3BF0* self = self0;
    GuiWidget_onAdd();
    {
    W_002A3BF0* w0 = FIND(D_004AB1B0, D_004A9BF0);
    if (w0) {
        D_00506550 = self;
        w0->f48 = (void*)ES_ManRenderWrapper;
    }
    }
    w = FIND(D_004AB0B0, D_004A9870);
    t = nGlobalization_GetString_charP(D_004AB1A0);
    if (cDME_m_bIsMultiplayer) {
        unsigned char ok;
        if (cDME_m_bIsMultiplayer)
            ok = cDME_m_bIsHost;
        else
            ok = 1;
        if (!ok)
            t = nGlobalization_GetString_charP(D_004AB110);
        else
            t = nGlobalization_GetString_charP(D_004AB100);
    }
    if (g_LocalPlayer->p30->GetState() == 3)
        t = nGlobalization_GetString_charP(D_004AB100);
    if (t && w)
        GuiTextWidget_SetText(w, t, 0);
    t = nGlobalization_GetString_charP(D_004AB168);
    w = FIND(D_004AB1C0, D_004A7520);
    if (t && w)
        GuiTextWidget_SetText(w, t, 0);
    w = FIND(D_004AB1D0, D_004A7520);
    if (t && w)
        GuiTextWidget_SetText(w, t, 0);
    w = FIND(D_004AB1E0, D_004A7520);
    if (t && w)
        GuiTextWidget_SetText(w, t, 0);
    w = FIND(D_004AB1F0, D_004A7520);
    if (t && w)
        GuiTextWidget_SetText(w, t, 0);
    for (i = 0; i < 4; i++) {
        char buf[16] = "1value_codename";
        buf[0] = '1' + i;
        W_002A3BF0* w2 = FIND(buf, D_004A7520);
        GuiTextWidget_SetText(w2, GetCodename(i), 0);
    }
    {
    W_002A3BF0* slots[4];
    for (i = 0; i < 4; i++) {
        char buf2[18] = "1player_stats_grp";
        buf2[0] = '1' + i;
        slots[i] = (W_002A3BF0*)GuiWidget_FindChild_charP(self, buf2);
    }
    n = D_004FFC04->n254;
    {
    int j;
    for (j = n; j < 4; j++) {
        if (slots[j])
            slots[j]->flags &= ~2;
    }
    }
    switch (n) {
    case 1:
        { V4 t = V4(0.0f, 5.0f, -2.0f, 1.0f); V4* d = &self->f80; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&t) : "memory"); }
        GuiWidget_OffsetRecursive(slots[0], Vec2(244.5f, 0.0f));
        break;
    case 2:
        { V4 t = V4(-1.4f, 5.0f, -2.0f, 1.0f); V4* d = &self->f80; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&t) : "memory"); }
        { V4 t = V4(1.4f, 5.0f, -2.0f, 1.0f); V4* d = &self->f90; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&t) : "memory"); }
        GuiWidget_OffsetRecursive(slots[0], Vec2(163.0f, 0.0f));
        GuiWidget_OffsetRecursive(slots[1], Vec2(163.0f, 0.0f));
        break;
    case 3:
        { V4 t = V4(-2.8f, 5.0f, -2.0f, 1.0f); V4* d = &self->f80; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&t) : "memory"); }
        { V4 t = V4(0.0f, 5.0f, -2.0f, 1.0f); V4* d = &self->f90; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&t) : "memory"); }
        { V4 t = V4(2.8f, 5.0f, -2.0f, 1.0f); V4* d = &self->fA0; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&t) : "memory"); }
        GuiWidget_OffsetRecursive(slots[0], Vec2(81.5f, 0.0f));
        GuiWidget_OffsetRecursive(slots[1], Vec2(81.5f, 0.0f));
        GuiWidget_OffsetRecursive(slots[2], Vec2(81.5f, 0.0f));
        break;
    }
    }
    t = nGlobalization_GetString_charP(D_004AB200);
    w = FIND(D_004AB210, D_004A7520);
    if (t && w) {
        GuiTextWidget_SetText(w, t, 0);
        w->flags |= 2;
    }
    t = nGlobalization_GetString_charP(D_004AB220);
    w = FIND(D_004AB230, D_004A7520);
    if (t && w) {
        GuiTextWidget_SetText(w, t, 0);
        w->flags |= 2;
    }
    self->fD0 = FIND(D_004AB240, D_004A7520);
    if (!D_00506508)
        self->fD0->flags &= ~2;
    {
    W_002A3BF0* w2 = (W_002A3BF0*)GuiWidget_FindChild_charP(self, D_004AB120);
    if (w2) {
        unsigned char b = !D_004FFC04->b251;
        if (b)
            w2->flags |= 4;
        else
            w2->flags &= ~4;
    }
    }
    self->fD4 = nGlobalization_GetString_charP(D_004AB250);
    if (!self->fD4)
        self->fD4 = D_0048BA80;
}
#undef g_LocalPlayer /* merge_units */
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_002A3BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A3BF0 */

/* merge_units: begin func_002A45A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
void cMemMan_Deallocate(int, void*, char*, int);


#pragma cplusplus on
struct V002A45A0 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); char pad4[0x2420 - 4]; short h2420; char pad2422[0x2C74 - 0x2422]; int x2C74; };
struct O002A45A0 { void* vt; char pad[0x44]; V002A45A0* items[4]; V002A45A0* p58; };
extern "C" {

#if 0 /* merge_units */
extern char monster[];
#endif /* merge_units */
#define monster (*(char (*)[])&monster) /* merge_units */

extern char D_004DD7C0[];
extern char GuiSaveAgentWidget_vtable[];
void Monster_RestoreLockedPartsTex(void* p);
void cMotionManager_FlushUpdateList(void);
void GuiEquipmentModify_EmptyQue(void* p);
void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);



}
static inline void Del002A45A0(V002A45A0* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, "GuiEquipmentSetup.cc", line);
}
extern "C" O002A45A0* GuiEquipmentSetup_dtor(O002A45A0* self, short del)
{
    if (self) {
        int i;
        self->vt = D_004DD7C0;
        Del002A45A0(self->p58, REGION_KSEL(REGION_SEL(0x108, 0x113), 0x113));
        for (i = 0; i < 4; i++) {
            self->items[i]->h2420 = 0;
            self->items[i]->x2C74 = 0;
            self->items[i]->v22(1);
            Del002A45A0(self->items[i], REGION_KSEL(REGION_SEL(0x10E, 0x119), 0x119));
        }
        D_00506500 = 0;
        GuiWidget_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef monster /* merge_units */
static inline void merge_flush_func_002A45A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A45A0 */

/* merge_units: begin cCAMERA_GOBJ_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor_3, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_cCAMERA_GOBJ_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_dtor_3 */

/* merge_units: begin func_002A47E0 */
#pragma push /* merge_units */
/* 002A47E0 GuiEquipmentSetup::GuiEquipmentSetup() (GuiEquipmentSetup.cc), rebuilt from the prototype
 * listing and the matched sibling GuiScoresEquip_ctor (0x35D430). */
#pragma cplusplus on
#include "SFOLobby_helpers.h"
/* Empty 'asm { .set reorder }' blocks below are scheduling barriers only (emit no instructions). */
#pragma inline_depth(10)
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_common_subs on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4T;
struct V4ET { float x, y, z, w; V4ET() {} } __attribute__((aligned(16)));
struct M4T { float m[4][4]; } __attribute__((aligned(16)));
struct M4QT { __int128 r[4]; };
/* 128-bit lq/sq quadword copies: C cannot express them */
static inline void QAsgB(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void M4Cp(M4QT* d0, const M4QT* s0) { M4QT* d = d0; __int128 qa, qb; const M4QT* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct Wd { int w; };
struct Hs { char pad[0xC]; int serial; };
struct BlkT { char d[0x440]; };

class XfT {
public:
    VPAD2(a) virtual void SetMtx(M4T* m);
};

struct AnimT {
    void* f0;
    char pad4;
    unsigned char b5;
    char pad6[2];
    char v8[0x10];
};

struct ManT {
    char pad0[0x40];
    char app[0x30];
    char name[0x10];
};

class ModelT {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetMtx(M4T* m);
    VPAD4(d) VPAD2(e) virtual void Init(int a);
    char pad4[0x4C];
    XfT* xf;
    char pad54[0xC];
    ManT man;
};

#define MAN(p) (&(p)->man)
static inline char* APP(ManT* m) { return m->app; }
static inline char* NAME(ManT* m) { return m->name; }
#define FLD(p, T, o) (*(T*)((char*)(p) + (o)))

struct HumanT {
    VPAD16(a) VPAD8(b) VPAD2(c)
    virtual int IsActive();             /* +0x70 */
    virtual void SetReady(int r);       /* +0x74 */
    char pad4[8];
    unsigned int team;                  /* 0x0C */
};
struct PlayerT { char pad[0x30]; HumanT* human; };

struct SelfT {
    void* vt;
    char pad4[0x14 - 4];
    unsigned short flags;
    char pad16[0x48 - 0x16];
    ModelT* people[4];
    void* cameraTarget;
    char pad5C[4];
    V4T obj_rot;
    V4T light_rot;
    V4ET manPos[4];
    int everyone;
    int everyoneOld;
    int readyActive;
    int disguiseLevel;
    void* countdownWidget;
    char* countdownString;
    unsigned char bD8;
    int fDC;
};

struct Arr7T { char d[0x38]; };
struct Yy { char d[0x10]; };
struct SelT { char b0; char pad[3]; Arr7T arr; Yy y; };
struct StrT { char s[0x30]; };
struct ReqT {
    char b0;
    char pad1[0xF];
    char mr[0x38];
    char b48;
    char pad49[3];
    SelT sel;
    float f98;
    float f9C;
};
struct ItT { int w; };
struct EvT { char d[0x40]; };
struct RateT { char d[0x10]; };

extern "C" {
extern char D_004DA470[];
extern signed char savedPlayerSex;
extern char D_004AB260[];
extern char D_004AB278[];
extern char D_004AB288[];
extern char femaleSkas[];
extern char maleSkas[];
extern char D_004AB2A0[];
extern char D_004FFBC0[];
extern char cMatrix_sUnitMatrix[];
extern BlkT savedPlayerSKLs[];
extern V4T D_0048BAC0;
extern unsigned char g_GameState;
extern int D_0055DE94;
#if 0 /* merge_units */
extern PlayerT* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(PlayerT **)&g_LocalPlayer) /* merge_units */

#if 0 /* merge_units */
extern int D_00506510;
#endif /* merge_units */
#define D_00506510 (*(int*)&D_00506510) /* merge_units */

void FrontEnd_GetCharacterData(void* p);
void GuiWidget_ctor(SelfT* self);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_002A47E0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_002A47E0::cMemMan_Allocate /* merge_units */


void cGOBJ_ctor(void* p, int* a, int b, int* c);
void cGOBJ_CreateXform(void* p, void* t, int a);
ModelT* cSKM_GOBJ_ctor_cObjectIdR(void* p, int* idx);
float SIN(float a);
float COS(float a);
#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M4T* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#endif /* merge_units */
namespace mu_func_002A47E0 { extern "C" void cMatrix_Set_ColumnMajorForm(M4T* m, float a, float b, float c, float d, float e, float f, float g, float h, float i); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_002A47E0::cMatrix_Set_ColumnMajorForm /* merge_units */

int SKL_FindSex(void* app);
void cMan_SortParts(ManT* m);
void cSKM_GOBJ_ResetSkeleton(ModelT* m, char* name);
void cAssocArray_cString_cSkaAnimationSetPtr_Find(ItT* it, void* tab, char* key);
void cAssocArray_cString_cSkaAnimationSetPtr_End(ItT* it, void* tab);
int cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opNe(ItT* a, ItT* b);
void** cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opMul(ItT* it);
void cSkaParams_HandleNewAnimationSet(void* a, void* b);
void cSkaSystem_SetInitialAnimation(void* a);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(Arr7T* a);
void cArray_cTimedEvent_ctor_void(Yy* y);
void cString16N_3_ctor_cString16NR(void* mr, StrT* s);
void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(SelT* d, SelT* s);
void* std_vector_deleter_cTimedEvent_dtor(void* y, short f);

void __destroy_array(void* a, void* dtor, int size, int n);


void* cSkaAnimEvent_dtor(void* p, short f);

void cSkaPlaybackGroupId_ctor_int(Wd* w, int a);
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(ReqT* r, int* sel, Wd* w, void* m);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
V4T* cSkaCrossFadeDuration_ctor_float(RateT* r, float f);
void cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(RateT* d, V4T* s);
void cSkaAnimEndedMessage_ctor_void(EvT* e);
int cSkaRequestStream_AnimationPacket_GetInstruction(ReqT* r);
int cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(ReqT* r);
float cSkaRequestStream_AnimationPacket_GetDuration(ReqT* r);
float GetFloat9C_18A2C0(ReqT* r);
void cSkaRequestStream_AddRequest(AnimT* a, int sel, int b, RateT* r, Wd* w, EvT* e0, EvT* e1, int c, float f0, float f1);
void cSkaAnimEndedMessage_dtor(EvT* e, int f);
void cMan_SetGunOffsets(ManT* m);
void cMan_GetTextureIDs(ManT* m);
void cMan_BuildMan(ManT* m, int flag);
void cMan_SetBoneSet(ManT* m, int a);
SelfT* GuiEquipmentSetup_ctor(SelfT* self);
}

static inline void QCopy(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    /* quadword copy loop (lq/sq) */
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
static inline void G(void* p, int a, int n, int b) { int* pa = &a; cGOBJ_ctor(p, pa, n, &b); }
struct V4CT { float x, y, z, w; V4CT() {} V4CT(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } V4CT(float a, float b, float c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
/* 128-bit copies through a quadword register; the light_rot copy starts from a zeroed temp (retail paddub) */
static inline void CpZ(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 q = 0; q = *(const __int128*)s; *(__int128*)d = q; }
static inline void CpN(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 q; q = *(const __int128*)s; *(__int128*)d = q; }
static inline void* Alloc(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004AB260, line); }

static inline void SelInit(SelT* s0) { SelT* s = s0; s->b0 = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(&s->arr); cArray_cTimedEvent_ctor_void(&s->y); }
static inline void ReqInit2(ReqT* r0, StrT* str0, SelT* sel) { StrT* str = str0; ReqT* r = r0; r->b0 = 0; cString16N_3_ctor_cString16NR(r->mr, str); r->b48 = 3; cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&r->sel, sel); r->f98 = -1.0f; FLD(r, int, 0x9C) = 0; }
static inline void Install(AnimT* an, int* selp, ReqT* rq, Wd* wp)
{
                RateT rate;
                RateT tmp;
                EvT e0;
                EvT e1;
                V4T* v;
                if (an->b5) v = (V4T*)an->v8;
                else { v = cSkaCrossFadeDuration_ctor_float(&tmp, cSkaAnimationSet_DefaultCrossFadeDuration(an->f0)); asm { .set reorder } }
                cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&rate, v);
                an->b5 = 0;
                cSkaAnimEndedMessage_ctor_void(&e0);
                cSkaAnimEndedMessage_ctor_void(&e1);
                cSkaRequestStream_AddRequest(an, *selp, cSkaRequestStream_AnimationPacket_GetInstruction(rq), &rate, wp, &e0, &e1, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(rq), cSkaRequestStream_AnimationPacket_GetDuration(rq), GetFloat9C_18A2C0(rq));
                cSkaAnimEndedMessage_dtor(&e1, -1);
                cSkaAnimEndedMessage_dtor(&e0, -1);
}
static inline void FindAnim(SelfT* self, int i, int kind)
{
            ItT it;
            ItT end;
            void* a;
            char* nm;
            if (kind == 1) nm = maleSkas; else { nm = femaleSkas; asm { .set reorder } }
            cAssocArray_cString_cSkaAnimationSetPtr_Find(&it, D_004FFBC0, nm);
            cAssocArray_cString_cSkaAnimationSetPtr_End(&end, D_004FFBC0);
            if (cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opNe(&it, &end)) a = *cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opMul(&it);
            else { a = 0; asm { .set reorder } }
            {
                void** an = (void**)((char*)self->people[i] + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            }
}

static inline void Motion(ModelT* md, ReqT* rq)
{
            char* c = (char*)md + 0x2EC0;
            AnimT* an = (AnimT*)(c + 0x34);
            int sel;
            Wd w[3];
            cSkaPlaybackGroupId_ctor_int(w, -1);
            cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(rq, &sel, w, an->f0);
            if (sel) {
                Install(an, &sel, rq, w);
            }
}

static inline int& Neg1(int& d) { d = -1; return d; }
static inline int& Ser(Hs* o, int& d) { return *(o ? &o->serial : &Neg1(d)); }

static inline void Else(SelfT* self, int i, int kind, V4T* tbl, ReqT* req)
{
                FindAnim(self, i, kind);
                {
                    { void* d = tbl; const void* s = &D_0048BAC0; *(__int128*)d = *(const __int128*)s; }
                    int k = i % 4;
                    StrT str;
                    SelT sel;
                    SelInit(&sel);
                    {
                        bool done;
                        int j;
                        char c;
                        const char* src;
                        done = false;
                        j = 0;
                        src = D_004AB2A0;
                        for (; j < 0x2F; j++) {
                            if (!src[j]) done = true;
                            if (done) c = 0; else c = src[j];
                            str.s[j] = c;
                        }
                        str.s[j] = 0;
                    }
                    ReqInit2(req, &str, &sel);
                    std_vector_deleter_cTimedEvent_dtor(&sel.y, 0);
                    __destroy_array(&sel.arr, (void*)cSkaAnimEvent_dtor, 8, 7);
                    { float v = (&tbl->x)[k]; float lo = 0.0f; float hi = 1.0f; asm { max.s lo, v, lo } asm { min.s lo, lo, hi } req->f9C = lo; }
                }
                Motion(self->people[i], req);
                {
                    Yy* y = &req->sel.y;
                    if (y) { if (y) { if (y) std_vector_deleter_cTimedEvent_dtor(y, 0); } }
                }
                {
                    Arr7T* a = &req->sel.arr;
                    if (a) __destroy_array(a, (void*)cSkaAnimEvent_dtor, 8, 7);
                }
}
static inline void Tail(SelfT* self, int i)
{
            { ModelT* mm = self->people[i]; FLD(mm, float, 0x2450) = 1.0f; }
            FLD(self->people[i], float, 0x2454) = 0.0f;
            cMan_SetGunOffsets(MAN(self->people[i]));
            {
                V4T v;
                ManT* m;
                v.x = 0.0f; v.y = 30.0f; v.z = 0.0f; v.w = 1.0f;
                { ModelT* md = self->people[i]; FLD(md, Hs*, 0x2DD0) = 0; m = MAN(md); }
                {
                    int d;
                    FLD(m, int, 0x2D74) = Ser(0, d);
                }
                { QAsgB(&FLD(m, V4T, 0x2D80), &v); FLD(m, float, 0x2D8C) = 1.0f; }
            }
            { ManT* mm = MAN(self->people[i]); FLD(mm, unsigned char, 0x2DA0) = 1; }
}
extern "C" SelfT* GuiEquipmentSetup_ctor(SelfT* p0)
{
    SelfT* self = p0;
    int kind;
    ModelT* p;
    int i;
    int x;
    GuiWidget_ctor(p0);
    self->vt = D_004DD7C0;
    { V4ET* p = self->manPos; V4ET* e = self->manPos + 4; do { p++; } while (p != e); }
    self->flags &= ~0x20;
    if (g_GameState == 2) FrontEnd_GetCharacterData(D_004FFC04);
    self->disguiseLevel = D_0055DE94;
    if (savedPlayerSex == -1) savedPlayerSex = 1;
    {
        void* p;
        p = Alloc(0x68, REGION_KSEL(REGION_SEL(0x8A, 0x95), 0x95));
        if (p) {
            G(p, 0, 9, 0);
            *(char**)p = D_004DA470;
            ((int*)p)[0x60 / 4] = 0;
            ((int*)p)[0x64 / 4] = 0;
            cGOBJ_CreateXform(p, cMatrix_sUnitMatrix, 0);
            ((int*)p)[0x30 / 4] = 0;
        }
        self->cameraTarget = p;
    }
    {
        M4T mtx;
        V4T tbl;
        ReqT req;
        SoundRequest fx;
        EffectMsg msg;
        {
            M4T t;
            float one = 1.0f; float tz = -3.25f;
            t.m[0][0] = one; t.m[0][1] = 0.0f; t.m[0][2] = 0.0f; t.m[0][3] = 0.0f;
            t.m[1][0] = 0.0f; t.m[1][1] = one; t.m[1][2] = 0.0f; t.m[1][3] = 0.0f;
            t.m[2][0] = 0.0f; t.m[2][1] = 0.0f; t.m[2][2] = one; t.m[2][3] = 0.0f;
            t.m[3][0] = 0.0f; t.m[3][1] = 0.0f; t.m[3][2] = tz; t.m[3][3] = one;
            M4Cp((M4QT*)&mtx, (M4QT*)&t);
        }
        float pa = 3.1415927f; float pb = 3.1415927f;
        {
            V4CT r1(0.0f, 0.0f, pa, 0.0f);
            CpN(&self->obj_rot, &r1);
            V4CT r; r.x = 0.0f; r.y = 0.0f; r.z = pb;
            CpZ(&self->light_rot, &r);
        }
        { V4CT v(-4.2f, 5.0f, -2.0f, 1.0f); QAsgB(&self->manPos[0], &v); }
        { V4CT v(-1.4f, 5.0f, -2.0f, 1.0f); QAsgB(&self->manPos[1], &v); }
        { V4CT v(1.4f, 5.0f, -2.0f, 1.0f); QAsgB(&self->manPos[2], &v); }
        { V4CT v(4.2f, 5.0f, -2.0f, 1.0f); QAsgB(&self->manPos[3], &v); }
        for (i = 0; i < 4; i++) {
            {
                p = (ModelT*)Alloc(0x3030, REGION_KSEL(REGION_SEL(0x97, 0xa2), 0xa2));
                if (p) {
                    x = i;
                    p = cSKM_GOBJ_ctor_cObjectIdR(p, &x);
                }
                self->people[i] = p;
            }
            {
                ModelT* m = self->people[i];
                { void* t = (char*)m + 0x2E50; FLD(m, void*, 0x2C64) = t; }
            }
            self->people[i]->SetMtx(&mtx);
            {
                XfT* xf = self->people[i]->xf;
                M4T rot;
                float s = SIN(0.0f);
                float c = COS(0.0f);
                { M4T* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm(pr, c, -s, z, s, c, z, z, z, 1.0f); }
                { M4T* pr = &rot; xf->SetMtx(pr); }
            }
            { int n = 0x44; int j = savedPlayerSex; ModelT* m = self->people[i]; ManT* mn = MAN(m); QCopy(APP(mn), (BlkT*)((int)savedPlayerSKLs + j * 0x440), n); }
            kind = SKL_FindSex(APP(MAN(self->people[i])));
            cMan_SortParts(MAN(self->people[i]));
            {
                char* nm; if (kind == 0) nm = D_004AB278; else { nm = D_004AB288; asm { .set reorder } }
                cSKM_GOBJ_ResetSkeleton(self->people[i], nm);
                Libc_Strcpy(NAME(MAN(self->people[i])), nm);
            }
            self->people[i]->Init(1);
            Else(self, i, kind, &tbl, &req);
            Tail(self, i);
            cMan_GetTextureIDs(MAN(self->people[i]));
            { ModelT* mm = self->people[i]; FLD(mm, int, 0x2C30) = 1; }
            cMan_BuildMan(MAN(self->people[i]), 1);
            cMan_SetBoneSet(MAN(self->people[i]), -1);
            { ModelT* m = self->people[i]; FLD(m, short, 0x2DF4) = 0; }
            FLD(self->people[i], unsigned char, 0x2C71) = 1;
            D_00506518[i] = 0;
            D_00506520[i] = 0;
        }
    {
        int commander = 22;
        int commanderTens = commander / 10;
        int commanderOnes = commander - commanderTens;
        int j;
        for (j = 0; j < 4; j++) {
            D_0048BAA0[j][0] = commanderTens;
            D_0048BAA0[j][1] = commanderOnes;
            D_0048BAA0[j][3] = '1';
        }
    }
    {
        HumanT* human = g_LocalPlayer->human;
        human->SetReady(1);
        int found = ((human->team & 0x7F000000) >> 24) - 1;
        cSndFx_ctor_int_charP_cGOBJP_int(&fx, 4, D_0048BAA0[found], 0, 0);
        cPlaySoundMsg_ctor_netPlaySoundMsgR(&msg, &fx, human);
        msg.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
        g_LocalPlayer->human->SetReady(1);
        self->everyone = 0;
        self->readyActive = 0;
        D_00506508 = 0;
        D_00506510 = 0;
        self->countdownWidget = 0;
        self->bD8 = 0;
        self->fDC = 0;
        {
            int j;
            for (j = 0; j < 4; j++) D_0048BAA0[j][3] = '2';
        }
        msg.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
        cFileMan_dtor(msg.partB, -1);
        cFileMan_dtor(msg.partA, -1);
        cMessage_dtor(&msg, 0);
        cFileMan_dtor(fx.partB, -1);
        cFileMan_dtor(fx.partA, -1);
    }
    }
    return self;
}
#undef g_LocalPlayer /* merge_units */
#undef D_00506510 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
static inline void merge_flush_func_002A47E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A47E0 */

/* merge_units: begin func_002A53A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define __destroy_array __destroy_array__mu_func_002A53A0 /* merge_units */
#include "vector_array_member_dtor.h"
#undef __destroy_array /* merge_units */
#define __destroy_array(a0, a1, a2, a3) (__destroy_array((a0), (a1), (int)(a2), (int)(a3))) /* merge_units */

/* Destructor: vector and array members, optionally delete. */
DEFINE_VECTOR_ARRAY_MEMBER_DTOR(GuiEquipmentSetup_VectorDtor_2A53A0)
#undef __destroy_array /* merge_units */
static inline void merge_flush_func_002A53A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A53A0 */

/* merge_units: begin func_002A5440 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int GuiEquipmentSetup_ManRender(void* p);
#endif /* merge_units */


void EquipSetupState_SetSlotValue_2A5440(EquipSetupState* self, int value) {
    EquipSlot* slot = self->slot;

    if (slot != 0) {
        slot->unk32 = value;
    }
}

int ES_ManRenderWrapper(void) { extern int GuiEquipmentSetup_ManRender(void* p); /* merge_units */
    return GuiEquipmentSetup_ManRender(D_00506550);
}
static inline void merge_flush_func_002A5440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A5440 */

/* merge_units: begin GuiWidget_OffsetRecursive */
#pragma push /* merge_units */
#pragma cplusplus on
struct Vec2_dget_OffsetRecursive { float x, y; Vec2_dget_OffsetRecursive() {} Vec2_dget_OffsetRecursive(float ax, float ay) { x = ax; y = ay; } Vec2_dget_OffsetRecursive& operator+=(const Vec2_dget_OffsetRecursive& o) { x += o.x; y += o.y; return *this; } };
typedef struct ListNode {
    struct ListNode* prev;
    struct ListNode* next;
    struct Widget* data;
} ListNode;
typedef struct ListIter { ListNode* node; } ListIter;
typedef struct NodeList { int unk0; } NodeList;
typedef struct Widget {
    char pad[0x28];
    NodeList children;
    char pad2C[0x34 - 0x2C];
    float x, y;
} Widget;
extern "C" void std_list_deleter_voidPtr_begin_void(ListIter* out, NodeList* list);
extern "C" void std_list_GuiWidgetPtr_generic_iterator_ctor(ListIter* out, ListIter* in);
extern "C" void std_list_GuiWidgetPtr_end(ListIter* out, NodeList* list);
extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(ListIter* out, ListIter* in);
extern "C" void GuiWidget_SetPosition(Widget* w, float x, float y);
static inline void SetPos(Widget* w, Vec2_dget_OffsetRecursive v) { GuiWidget_SetPosition(w, v.x, v.y); }
namespace mu_GuiWidget_OffsetRecursive { extern "C" /* merge_units */
void GuiWidget_OffsetRecursive(Widget* w, Vec2_dget_OffsetRecursive off)
{
    ListIter last;
    ListIter it;
    ListIter beginIt;
    ListIter endIt;
    NodeList* list;
    ListNode* node;
    if (w) {
        Vec2_dget_OffsetRecursive p(w->x, w->y);
        p += off;
        SetPos(w, p);
        list = &w->children;
        std_list_deleter_voidPtr_begin_void(&beginIt, list);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&it, &beginIt);
        node = it.node;
        std_list_GuiWidgetPtr_end(&endIt, list);
        cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endIt);
        if (node != last.node) {
            do {
                GuiWidget_OffsetRecursive(node->data, off);
                node = node->next;
                std_list_GuiWidgetPtr_end(&endIt, list);
                cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endIt);
            } while (node != last.node);
        }
    }
}
} /* merge_units */
#define GuiWidget_OffsetRecursive mu_GuiWidget_OffsetRecursive::GuiWidget_OffsetRecursive /* merge_units */
#undef GuiWidget_OffsetRecursive /* merge_units */
static inline void merge_flush_GuiWidget_OffsetRecursive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWidget_OffsetRecursive */

/* merge_units: begin func_002A5570 */
#pragma push /* merge_units */
/* Byte of per-slot flags; bit 0 is the "set" flag. */
typedef struct SlotFlags {
    unsigned char set : 1;
} SlotFlags;

extern unsigned char* cTeam_team; /* table of 16-byte rows of flag bytes */


/* Clears flag bit 0 of byte `col` in row `row` of the cTeam_team table. */
void TeamDelEnemy_int_int(int row, int col) {
    SlotFlags* flags = (SlotFlags*)(cTeam_team + row * 16 + col);
    flags->set = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002A5570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A5570 */

/* merge_units: begin func_002A55A0 */
#pragma push /* merge_units */
typedef struct CellFlags {
    unsigned char set : 1;
    unsigned char rest : 7;
} CellFlags;

typedef struct CellRow {
    CellFlags cells[16];
} CellRow;

#if 0 /* merge_units */
extern CellRow* cTeam_team;
#endif /* merge_units */
#define cTeam_team (*(CellRow **)&cTeam_team) /* merge_units */






/* Marks cell (row, col) in the cTeam_team grid. */
void TeamSetEnemy_int_int(int row, int col) {
    cTeam_team[row].cells[col].set = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_002A55A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A55A0 */

/* merge_units: begin func_002A55D0 */
#pragma push /* merge_units */
#include "grid16_flag_test.h"

DEFINE_GRID16_FLAG_TEST(TeamEnemy_int_int, cTeam_team)
static inline void merge_flush_func_002A55D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A55D0 */

/* merge_units: begin cCAMERA_GOBJ_Init_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiEquipmentSetup.cc. Functions are named by address
 * until real names are known.
 */


void cCAMERA_GOBJ_Init_3(void) {
}

void cCAMERA_GOBJ_Load_3(void) {
}
static inline void merge_flush_cCAMERA_GOBJ_Init_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_Init_3 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_3 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"
#pragma push
#pragma cplusplus on
#include "name_tree_find.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_init_range.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "tree_find.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_destroy_dtor.h"
#pragma pop
#include "short_string_compare.h"

#pragma cplusplus on
struct V2A5650 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q2A5650 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub2A5650 { char pad[0x10]; Q2A5650 pos; };
struct T2A5650 { V2A5650 v; char pad4[0xC]; Sub2A5650 sub; char pad40[0x20]; unsigned char b50; };
struct A2A5650 { char pad[0x50]; T2A5650* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A2A5650* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_3(A2A5650* a, float dt)
{
    T2A5650* t = a->t;
    Q2A5650 p;
    if (t->b50)
        t->v.v20();
    Sub2A5650* s = (Sub2A5650*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_cCAMERA_GOBJ_NextFrame_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_3 */

/* merge_units: begin std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find a name key in a tree; end() when absent. */
DEFINE_NAME_TREE_FIND(std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_3)
static inline void merge_flush_std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_3 */

/* merge_units: begin Array_CopyRange20_2A57F0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
extern "C" {
char D_004AB2C0[] = "vector length error\n";
}
DEFINE_VECTOR_INIT_RANGE(Array_CopyRange20_2A57F0, VRElem20, 0x4CCCCC, D_004AB2C0, D_0049ED58, 0x5C)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_Array_CopyRange20_2A57F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Array_CopyRange20_2A57F0 */

/* merge_units: begin std_tree_pair_cString_value_compare_find_cStringR_7 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_7, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_std_tree_pair_cString_value_compare_find_cStringR_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_cString_value_compare_find_cStringR_7 */

/* merge_units: begin std_vector_imp_cSkaSliderValue_resize_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSliderValue_resize_3, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSliderValue_resize_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSliderValue_resize_3 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_6 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_6, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_resize_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_6 */

/* merge_units: begin std_vector_deleter_cTimedEvent_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cTimedEvent_dtor_3, std_vector_deleter_cTimedEvent_clear, D_0049ED38)
static inline void merge_flush_std_vector_deleter_cTimedEvent_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cTimedEvent_dtor_3 */

/* merge_units: begin std_basic_string_char_char_traits_char_compare_basicstringR_3 */
#pragma push /* merge_units */
/* Compare two strings. */
DEFINE_SHORT_STRING_COMPARE(std_basic_string_char_char_traits_char_compare_basicstringR_3)
static inline void merge_flush_std_basic_string_char_char_traits_char_compare_basicstringR_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_compare_basicstringR_3 */

/* merge_units: begin std_vector_imp_cSkaSliderValue_erase_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
DEFINE_ERASE_ELEMENT(Elem60Erase, 60)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_6, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_std_vector_imp_cSkaSliderValue_erase_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSliderValue_erase_6 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */
struct Elem60_sl_copy_cSkaSliderValue_copy_6 { int words[15]; };
DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_6, Elem60_sl_copy_cSkaSliderValue_copy_6, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_msl_copy_cSkaSliderValue_copy_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_6 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_6 */
#pragma push /* merge_units */
typedef struct Obj39 {
    int unk0;
    float f[5];
    char sub18[0x18];
    char sub30[8];
    unsigned char flag;
} Obj39;

extern void cHermiteSplineWithScaledDuration_float_opAssign(void*, void*);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void*);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void*, void*, float);

/* Assignment: copies five floats, the sub-object at +0x18, derived data at +0x30 and the flag. */
Obj39* cSplinedMotion_Scalar0To1_opAssign_6(Obj39* self, Obj39* other) {
    self->f[0] = other->f[0];
    self->f[1] = other->f[1];
    self->f[2] = other->f[2];
    self->f[3] = other->f[3];
    self->f[4] = other->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(self->sub18, other->sub18);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(self->sub30, self->sub18, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(other->sub30));
    self->flag = other->flag;
    return self;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_opAssign_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_6 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_6 */
#pragma push /* merge_units */
typedef struct A5_002A5ED0_B { char pad[0x10]; float f10; } A5_002A5ED0_B;
typedef struct A5_002A5ED0_A { A5_002A5ED0_B* b; float f; } A5_002A5ED0_A;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_6(A5_002A5ED0_A* a, A5_002A5ED0_B* b, float f) {
    a->b = b;
    if (f < 0.0f) f = b->f10;
    a->f = f;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_6 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_3 */
#pragma push /* merge_units */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_3(char* self) {
    return *(float*)(self + 4);
}

Float6* cHermiteSplineWithScaledDuration_float_opAssign_6(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_3 */

/* merge_units: begin func_002A5F40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004AB2E0[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_2A5F40, 0x3C, 0x199999, 0xCCCCC, D_004AB2E0, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_002A5F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A5F40 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_64 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_64(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_64(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_64 */

/* merge_units: begin std_fill_n_cSkaSliderValue_int_fill_n_6 */
#pragma push /* merge_units */
typedef struct E2A64 { char pad[0x3C]; } E2A64;
struct Elem60_sl_copy_cSkaSliderValue_copy_6;
#if 0 /* merge_units */
extern struct Elem60_sl_copy_cSkaSliderValue_copy_6* cSplinedMotion_Scalar0To1_opAssign(struct Elem60_sl_copy_cSkaSliderValue_copy_6* e, const struct Elem60_sl_copy_cSkaSliderValue_copy_6* a);
#endif /* merge_units */

void std_fill_n_cSkaSliderValue_int_fill_n_6(E2A64* p, int n, int a)
{ extern struct Elem60_sl_copy_cSkaSliderValue_copy_6* cSplinedMotion_Scalar0To1_opAssign(struct Elem60_sl_copy_cSkaSliderValue_copy_6* e, const struct Elem60_sl_copy_cSkaSliderValue_copy_6* a); /* merge_units */
    while (n != 0) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60_sl_copy_cSkaSliderValue_copy_6*)p, (const struct Elem60_sl_copy_cSkaSliderValue_copy_6*)a);
        n--;
        p++;
    }
}
static inline void merge_flush_std_fill_n_cSkaSliderValue_int_fill_n_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cSkaSliderValue_int_fill_n_6 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */

DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward_6, Elem60_sl_copy_cSkaSliderValue_copy_6, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_copy_backward_cSkaSliderValue_copy_backward_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_6 */

/* merge_units: begin func_002A64D0 */
#pragma push /* merge_units */
extern AnimChannel* cSplinedMotion_float_ctor_cSplinedMotionR(AnimChannel* self, AnimChannel* src);
extern char cSplinedMotion_Scalar0To1_vtable[];   /* AnimChannel vtable */

/* AnimChannel copy constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_CopyCtor_2A64D0(AnimChannel* self, AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->base.vtable = cSplinedMotion_Scalar0To1_vtable;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_002A64D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A64D0 */

/* merge_units: begin cSplinedMotion_float_ctor_cSplinedMotionR_3 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int cSplinedMotion_float_vtable;

int cSplinedMotion_float_ctor_cSplinedMotionR_3(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&cSplinedMotion_float_vtable);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_cSplinedMotion_float_ctor_cSplinedMotionR_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_ctor_cSplinedMotionR_3 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_3 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_3)
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_erase_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_3 */

/* merge_units: begin func_002A6720 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_2A6720, D_004AB2E0, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_002A6720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A6720 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_65 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_65(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}

void Vector_Clear_2A6BA0(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_65(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_65 */

/* merge_units: begin func_002A6BB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AB300[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_2A6BB0, D_004AB300)
static inline void merge_flush_func_002A6BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A6BB0 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_6, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_dtor_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_6 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_3, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_opDelete_cSkaSliderValueP_int_bool_charP_etc_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_3 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_4, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_dtor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_4 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiEquipmentSetup.cc. Functions are named by address
 * until real names are known.
 */


void std_vector_deleter_cSkaSwitchValue_clear_3(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_clear_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_3 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_6 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "guarded_new.h"
#pragma pop

typedef struct g2E3C { char d[0x3C]; } g2E3C;
typedef struct g2Vec3C { int pad0; int size; g2E3C* data; } g2Vec3C;
#if 0 /* merge_units */
extern void cSkaSliderValue_dtor(g2E3C* e, int flag);
#endif /* merge_units */

void std_vector_deleter_cSkaSliderValue_clear_6(g2Vec3C* v) { extern void cSkaSliderValue_dtor(g2E3C* e, int flag); /* merge_units */
    g2E3C* b = v->data;
    g2E3C* e = b + v->size;
    while (b < e) {
        --e;
        cSkaSliderValue_dtor(e, -1);
    }
    v->size = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002A6F40(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_6 */

/* merge_units: begin func_002A6FC0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Factory: allocate and construct. */
extern "C" {
char D_004AB358[] = "guiWidget.hh";
}
namespace EquipmentFactory { extern "C" void* GuiEquipmentSetup_ctor(void* self); }
#define GuiEquipmentSetup_ctor EquipmentFactory::GuiEquipmentSetup_ctor
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiEquipmentSetup_Create, 0xE0, D_004AB358, GuiEquipmentSetup_ctor)
#undef GuiEquipmentSetup_ctor
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002A6FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A6FC0 */

/* merge_units: begin String_CtorCStr_2A7070 */
#pragma push /* merge_units */
typedef struct String3 {
    char* begin;
    char* end;
    char* cap;
} String3;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String3* str, int len);
extern void std_basic_string_char_char_traits_char_do_replace(String3* str, int a, int b, const char* first, const char* last, signed char tag);

/* String constructor from a C string. */
String3* String_CtorCStr_2A7070(String3* str, const char* s) {
    volatile signed char tag[4]; /* empty tag argument, never initialized */
    int len;
    str->begin = 0;
    str->end = 0;
    str->cap = 0;
    len = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, len);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + len, tag[0]);
    return str;
}
static inline void merge_flush_String_CtorCStr_2A7070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_CtorCStr_2A7070 */

/* merge_units: begin String_Replace_2A70F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004AB370[] = "basic_string: out_of_range"; }
extern "C" { char D_004AB390[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_2A70F0, D_004AB370, D_004AB390, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048BB48, D_0048BB50, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_2A70F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_2A70F0 */

/* merge_units: begin func_002A75E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004AB3B0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_2A75E0, D_004AB3B0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_002A75E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A75E0 */
