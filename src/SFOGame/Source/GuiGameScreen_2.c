/*
 * SFOGame/Source/GuiGameScreen: 15 files, 0045D8D0-0045E540
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0045D8D0 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
int GuiWidget_onRender();                            
int GuiGameScreen_DrawWeaponPanelText();                            
int GuiGameScreen_WeaponRestoreTransparency();                            
int GuiGameScreen_WeaponSaveTransparency();                                  
#if 0 /* merge_units */
extern char * g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(char **)&g_Hud) /* merge_units */


void GuiGameScreen_onRender(char * arg0) {
    if (F_(g_Hud, 0x6A8, unsigned char) == 0) {
        if (F_(F_(arg0, 0x6C, int), 0x14, unsigned short) & 2) {
            GuiGameScreen_WeaponSaveTransparency();
            GuiWidget_onRender(arg0);
            GuiGameScreen_WeaponRestoreTransparency(arg0);
            if (F_(arg0, 0xD4, int) == 1) {
                GuiGameScreen_DrawWeaponPanelText(arg0);
            }
        } else {
            GuiWidget_onRender();
        }
    }
}
#undef g_Hud /* merge_units */
static inline void merge_flush_func_0045D8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045D8D0 */

/* merge_units: begin func_0045D960 */
#pragma push /* merge_units */
/* GuiGameScreen_onAdvanceTime (proto GuiGameScreen::onAdvanceTime): hides finished subtitles, shows who is
 * talking on the headset, and animates the weapon-select panel (open/close state and per-panel fade). */
#pragma cplusplus on
#pragma opt_pulloutconstants off
struct GuiWidget { char pad0[0x14]; unsigned short mFlags; char pad16[0x54 - 0x16]; float f54; };
struct GuiGameScreen : GuiWidget {
    char pad58[0x68 - 0x58];
    GuiWidget* mSubTitles;
    GuiWidget* mWeaponSelect;
    char pad70[0xA0 - 0x70];
    GuiWidget* mWeaponSelectActivePanel;
    GuiWidget* mWeaponSelectAnimWidget;
    GuiWidget* mWeaponSelectWeaponPanels[5];
    float mWeaponSelectWeaponFade[5];
    int mWeaponSelectCurrentState;
    int mWeaponSelectTargetState;
    char padD8[0xDC - 0xD8];
    int mWeaponSelectNumOpen;
    char padE0[0x120 - 0xE0];
    GuiWidget* mHeadset;
    GuiWidget* mHeadsetTalking;
};
extern "C" {
extern unsigned char D_00582B88;
extern int cHeadSet_m_HeadSetSemaphore;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
extern int cDME_m_nClientIndex;
extern char gGameSystem[];
extern char D_004C2268[];
extern char D_004C2270[];
extern char D_004C2278[];
extern int D_00497ACC[];
extern int D_00497AEC[];
void GuiWidget_onAdvanceTime(GuiGameScreen* self);
int GuiSubTitleDisplay_IsFinishedPlaying(GuiWidget* w);
int HeadsetSemaphore_GetOwner(int a);
#if 0 /* merge_units */
void NetGetMyClientIndex(int* slot, int session);
#endif /* merge_units */
int NetGetMyClientIndex(int*, int); /* merge_units */
namespace mu_func_0045D960 { extern "C" void NetGetMyClientIndex(int* slot, int session); } /* merge_units */
#define NetGetMyClientIndex mu_func_0045D960::NetGetMyClientIndex /* merge_units */


char* cGameSystem_GetClientPlayerName(void* game, int slot);
int sprintf(char* buf, const char* fmt, ...);
#if 0 /* merge_units */
void GuiTextWidget_SetText(GuiWidget* w, const char* text, int f);
#endif /* merge_units */
void GuiTextWidget_SetText(void*, void*, int); /* merge_units */
namespace mu_func_0045D960 { extern "C" void GuiTextWidget_SetText(GuiWidget* w, const char* text, int f); } /* merge_units */
#define GuiTextWidget_SetText mu_func_0045D960::GuiTextWidget_SetText /* merge_units */


#if 0 /* merge_units */
void GuiWidget_SendMessage(void* self, void* w, int msg, int a, int b);
#endif /* merge_units */
int GuiWidget_SendMessage(int, int, int, int, int); /* merge_units */
namespace mu_func_0045D960 { extern "C" void GuiWidget_SendMessage(void* self, void* w, int msg, int a, int b); } /* merge_units */
#define GuiWidget_SendMessage mu_func_0045D960::GuiWidget_SendMessage /* merge_units */


void GuiGameScreen_onAdvanceTime(GuiGameScreen* self, float timeStep);
}
static inline int LocalSlot(void)
{
    int session = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, session);
        return cDME_m_nClientIndex;
    }
    return 0;
}
/* max.s/min.s: C has no expression that emits these. */
static inline float Max(float a, float b)
{
    float r;
    asm { max.s r, a, b }
    return r;
}
static inline float Min(float a, float b)
{
    float r;
    asm { min.s r, a, b }
    return r;
}
void GuiGameScreen_onAdvanceTime(GuiGameScreen* self, float timeStep)
{
    int owner;
    char* name;
    char nameBuf[64];
    float curFrame;
    float step;
    int i;
    float min;
    float fade;
    GuiWidget_onAdvanceTime(self);
    if (self->mSubTitles && (self->mSubTitles->mFlags & 2) && GuiSubTitleDisplay_IsFinishedPlaying(self->mSubTitles))
        self->mSubTitles->mFlags &= ~2;
    if (D_00582B88) {
        self->mHeadset->mFlags |= 2;
        owner = HeadsetSemaphore_GetOwner(cHeadSet_m_HeadSetSemaphore);
        if (owner >= 0 && owner < 4) {
            if (owner == LocalSlot()) {
                self->mHeadsetTalking->mFlags &= ~2;
                GuiTextWidget_SetText(self->mHeadset, D_004C2268, 0);
                GuiWidget_SendMessage(self, self->mHeadset, 0xA, 1, 0);
            } else {
                self->mHeadsetTalking->mFlags |= 2;
                name = cGameSystem_GetClientPlayerName(gGameSystem, owner);
                sprintf(nameBuf, D_004C2270, 0x11, name);
                GuiTextWidget_SetText(self->mHeadset, nameBuf, 0);
                GuiWidget_SendMessage(self, self->mHeadset, 0xA, 2, 0);
            }
        } else {
            self->mHeadsetTalking->mFlags &= ~2;
            GuiTextWidget_SetText(self->mHeadset, D_004C2268, 0);
            GuiWidget_SendMessage(self, self->mHeadset, 0xA, 0, 0);
        }
    } else {
        self->mHeadset->mFlags &= ~2;
    }
    if (self->mWeaponSelect) {
    *(int*)&curFrame = 0;
    GuiWidget_SendMessage(self, self->mWeaponSelectAnimWidget, 9, (int)&curFrame, 0);
    curFrame = Min((float)D_00497AEC[self->mWeaponSelectNumOpen], curFrame);
    if (self->mWeaponSelectTargetState != self->mWeaponSelectCurrentState) {
        if (self->mWeaponSelectTargetState == 1) {
            if (curFrame == (float)D_00497AEC[self->mWeaponSelectNumOpen]) {
                self->mWeaponSelectCurrentState = 1;
                GuiWidget_SendMessage(self, self->mWeaponSelectActivePanel, 6, (int)D_004C2278, 0);
            }
        } else if (curFrame == (float)D_00497ACC[self->mWeaponSelectNumOpen]) {
            self->mWeaponSelectCurrentState = 0;
            self->mWeaponSelect->mFlags &= ~2;
        }
    }
    if (self->mWeaponSelect->mFlags & 2) {
    {
        int s = D_00497ACC[self->mWeaponSelectNumOpen];
        int e = D_00497AEC[self->mWeaponSelectNumOpen];
        curFrame -= (float)s;
        step = (float)(e - s) / (float)self->mWeaponSelectNumOpen;
    }
    for (i = 0; i < self->mWeaponSelectNumOpen; i++) {
        min = (float)i * step;
        if (curFrame >= min + step)
            fade = 0.0f;
        else if (curFrame < min)
            fade = 1.0f;
        else
            fade = 1.0f - (curFrame - min) / step;
        self->mWeaponSelectWeaponPanels[i]->f54 = Min(Max(fade, 0.0f), 1.0f);
        self->mWeaponSelectWeaponFade[i] = fade;
    }
    }
    }
}
#undef NetGetMyClientIndex /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0045D960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045D960 */

/* merge_units: begin func_0045DD90 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int GuiQuickChat_Reset(int );                            
int Gui_Canvas();                                
int GuiCanvas_SetFocus(int, int );                       
int GuiWidget_SendMessage(int , int, int, int, int);                 
#if 0 /* merge_units */
int GuiGameScreen_ReleaseInput(int );
#endif /* merge_units */
int GuiGameScreen_ReleaseInput(); /* merge_units */


                            

#pragma opt_common_subs off
void GuiGameScreen_ActivateQuickChat(int arg0, int arg1) {
    int temp_v1;
    int temp_v1_2;

    temp_v1 = F_(arg0, 0x4C, int);
    if (temp_v1 != NULL) {
        if (arg1 != 0) {
            F_(temp_v1, 0x14, unsigned short) = (unsigned short) (F_(temp_v1, 0x14, unsigned short) | 2);
        } else {
            F_(temp_v1, 0x14, unsigned short) = (unsigned short) (F_(temp_v1, 0x14, unsigned short) & 0xFFFD);
        }
        if (arg1 != 0) {
            GuiQuickChat_Reset(F_(arg0, 0x4C, int));
            temp_v1_2 = F_(arg0, 0x4C, int);
            F_(temp_v1_2, 0x14, unsigned short) = (unsigned short) (F_(temp_v1_2, 0x14, unsigned short) | 0x80);
            GuiCanvas_SetFocus(Gui_Canvas(), F_(arg0, 0x4C, int));
            GuiWidget_SendMessage(F_(arg0, 0x4C, int), Gui_Canvas(), 0x10, 2, 0);
            return;
        }
        GuiGameScreen_ReleaseInput(arg0);
    }
}
static inline void merge_flush_func_0045DD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045DD90 */

/* merge_units: begin func_0045DE40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */

/* The header's plain-C GuiGameScreen clashes with the C++ class in an
 * earlier part when the module is merged. This part does not use the
 * struct, so the header's name is kept apart. */
#define GuiGameScreen GuiGameScreen_types_h
#include "GuiGameScreen_types.h"
#undef GuiGameScreen

extern char nDevices_mJoystick[];
extern void cJoystick_Debounce(void* p);
#if 0 /* merge_units */
extern void* Gui_Canvas(void);
#endif /* merge_units */



#if 0 /* merge_units */
extern void GuiCanvas_SetFocus(void* gui, int a1);
#endif /* merge_units */




int GuiGameScreen_ReleaseInput(int a0) { extern void* Gui_Canvas(void); extern void GuiCanvas_SetFocus(void* gui, int a1); /* merge_units */
    GuiCanvas_SetFocus(Gui_Canvas(), a0);
    cJoystick_Debounce(nDevices_mJoystick);
}
static inline void merge_flush_func_0045DE40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045DE40 */

/* merge_units: begin func_0045DE80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#include "net_local_id.h"

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
#pragma mpwc_relax on

#pragma opt_common_subs off

extern "C" {
int String_Dtor(int, int);                            
int ActorModel_Release(int);                               
int GuiWidget_onRemove();                                  
extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" void GuiGameScreen_onRemove(char * arg0) {
    int temp_a0;
    int temp_a0_2;
    int temp_s1;
    int temp_s1_2;

    GuiWidget_onRemove();
    temp_s1 = F_(arg0, 0x48, int);
    {
        AllocGuard g;
    if (temp_s1 != 0) {
        temp_a0 = temp_s1 + 0x14;
        if (temp_a0 != 0) {
            String_Dtor(temp_a0, 0);
        }
    }
    cMemMan_Deallocate(0, temp_s1, "GuiGameScreen.cc", 0x152);
    }
    temp_a0_2 = F_(arg0, 0xD8, int);
    if (temp_a0_2 != 0) {
        ActorModel_Release(temp_a0_2);
        temp_s1_2 = F_(arg0, 0xD8, int);
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s1_2, "GuiGameScreen.cc", 0x157);
        }
        F_(arg0, 0xD8, int) = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045DE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045DE80 */

/* merge_units: begin func_0045DFD0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {}
#pragma inline_depth(10)
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_45DFD0;
struct W_45DFD0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* t);
    char pad4[0x10];
    unsigned short flags;
    char pad16[0xB0 - 0x16];
    V4_45DFD0 cB0;
    char padC0[0x20];
    V4_45DFD0 cE0;
    unsigned char bF0;
};
typedef struct T_45DFD0 { char pad[0x10]; unsigned char b10; unsigned char b11; } T_45DFD0;
typedef struct O_45DFD0 {
    char pad[0x48]; T_45DFD0* f48; W_45DFD0* f4C; W_45DFD0* f50; char pad54[0x14]; W_45DFD0* f68; W_45DFD0* f6C;
    char pad70[0x30]; W_45DFD0* fA0; W_45DFD0* fA4; char padA8[0x38]; W_45DFD0* fE0; W_45DFD0* fE4; W_45DFD0* fE8;
    char padEC[0x28]; W_45DFD0* f114; W_45DFD0* f118; W_45DFD0* f11C; W_45DFD0* f120; W_45DFD0* f124;
} O_45DFD0;
extern "C" {
extern char D_004C2290[];extern char D_00587D80[];
extern char D_004C2430[]; extern char D_004A7520[]; extern char D_004C1D10[]; extern char D_004AA640[];
extern V4_45DFD0 D_00587CA0; extern V4_45DFD0 D_00587CB0;
void GuiWidget_onAdd(O_45DFD0* o);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void* Gui_Manager(void);
void* GuiManager_GetFont(void* mgr, char* name);
T_45DFD0* cTextArea_ctor(void* p, int a, int b, int c, int d, void* e, char* f);
W_45DFD0* GuiWidget_FindChild_charP(void* o, char* name);
void GuiTextWidget_SetDisableWrap(W_45DFD0* w, int v);
char* cGameSystem_GetClientPlayerName(void* p, int id);

#if 0 /* merge_units */
void GuiTextWidget_SetText(W_45DFD0* w, char* s, int f);
#endif /* merge_units */
namespace mu_func_0045DFD0 { extern "C" void GuiTextWidget_SetText(W_45DFD0* w, char* s, int f); } /* merge_units */
#define GuiTextWidget_SetText mu_func_0045DFD0::GuiTextWidget_SetText /* merge_units */


void GuiGameScreen_InitWeaponSelect(O_45DFD0* o);
void GuiGameScreen_onAdd(O_45DFD0* o);
}
static inline void* Alloc_45DFD0(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004C2290, line); }
static inline W_45DFD0* Cast_45DFD0(W_45DFD0* w, void* t) { return w && w->IsA(t) ? w : 0; }
static inline void SetB0_45DFD0(W_45DFD0* w, V4_45DFD0 c) { w->cB0.x = c.x; w->cB0.y = c.y; w->cB0.z = c.z; w->cB0.w = c.w; }
static inline void SetE0_45DFD0(W_45DFD0* w, V4_45DFD0 c) { w->cE0.x = c.x; w->cE0.y = c.y; w->cE0.z = c.z; w->cE0.w = c.w; }

void GuiGameScreen_onAdd(O_45DFD0* o)
{
    T_45DFD0* t;
    GuiWidget_onAdd(o);
    t = (T_45DFD0*)Alloc_45DFD0(0x60, 0x107);
    if (t) t = cTextArea_ctor(t, 0, 0, 10, 10, GuiManager_GetFont(Gui_Manager(), "callout"), D_00587D80);
    o->f48 = t;
    o->f48->b10 = 2;
    o->f48->b11 = 1;
    o->f4C = Cast_45DFD0(GuiWidget_FindChild_charP(o, "quickchat"), D_004C2430);
    o->f50 = Cast_45DFD0(GuiWidget_FindChild_charP(o, "interact"), D_004A7520);
    o->f68 = Cast_45DFD0(GuiWidget_FindChild_charP(o, "subtitles"), D_004C1D10);
    o->fE0 = GuiWidget_FindChild_charP(o, "choosemenu");
    if (o->fE0) {
        o->fE4 = Cast_45DFD0(GuiWidget_FindChild_charP(o->fE0, "title"), D_004A7520);
        GuiTextWidget_SetDisableWrap(o->fE4, 1);
        o->fE8 = Cast_45DFD0(GuiWidget_FindChild_charP(o->fE0, "choices"), D_004AA640);
        SetB0_45DFD0(o->fE8, D_00587CA0);
        SetE0_45DFD0(o->fE8, D_00587CB0);
        o->fE8->bF0 = 1;
    }
    if (!o->fE0 || !o->fE4 || !o->fE8) o->fE0 = 0;
    o->f114 = Cast_45DFD0(GuiWidget_FindChild_charP(o, "value_codename"), D_004A7520);
    if (o->f114) {
        if (cDME_m_bIsMultiplayer) {
            char* s = cGameSystem_GetClientPlayerName(gGameSystem, NetLocalId());
            GuiTextWidget_SetText(o->f114, s ? s : D_004C2268, 0);
            o->f114->flags |= 2;
        } else {
            o->f114->flags &= ~2;
        }
    }
    o->f118 = Cast_45DFD0(GuiWidget_FindChild_charP(o, "value_timer_description"), D_004A7520);
    o->f11C = Cast_45DFD0(GuiWidget_FindChild_charP(o, "value_timer"), D_004A7520);
    o->f118->flags &= ~2;
    o->f11C->flags &= ~2;
    o->f120 = Cast_45DFD0(GuiWidget_FindChild_charP(o, "headset_playing"), D_004A7520);
    o->f124 = GuiWidget_FindChild_charP(o, "label_talking");
    o->f6C = GuiWidget_FindChild_charP(o, "weaponselect");
    o->fA4 = GuiWidget_FindChild_charP(o, "lines_arrows");
    o->fA0 = GuiWidget_FindChild_charP(o, "brackets");
    GuiGameScreen_InitWeaponSelect(o);
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0045DFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045DFD0 */

/* merge_units: begin func_0045E540 */
#pragma push /* merge_units */
typedef struct List0045E540 { char pad[0xC]; unsigned char flag; char padD[3]; } List0045E540;
typedef struct Widget0045E540 {
    void* vtable;
    char pad4[0x50];
    unsigned char b54, b55;
    char pad56[2];
    int unk58, unk5C, unk60;
    unsigned char b64;
    char pad65[0xB];
    List0045E540 listA;
    List0045E540 listB;
    char pad90[0x48];
    int unkD8;
    int padDC;
    int unkE0, unkE4, unkE8, unkEC;
} Widget0045E540;
extern char D_004E1620[];
extern void GuiWidget_ctor(Widget0045E540* w);
extern void std_vector_int_ctor_void(List0045E540* list);
extern void std_vector_pod_int_reserve(List0045E540* list, int n);
/* Constructor. */
Widget0045E540* GuiGameScreen_ctor(Widget0045E540* w)
{
    List0045E540* a;
    List0045E540* b;
    GuiWidget_ctor(w);
    w->vtable = D_004E1620;
    w->unk58 = 0;
    w->unk5C = 0;
    w->unk60 = 0;
    a = &w->listA;
    std_vector_int_ctor_void(a);
    a->flag = 1;
    b = &w->listB;
    std_vector_int_ctor_void(b);
    b->flag = 1;
    w->b55 = 0;
    w->b54 = 0;
    w->b64 = 1;
    w->unkE0 = 0;
    w->unkE4 = 0;
    w->unkE8 = 0;
    w->unkEC = 0;
    std_vector_pod_int_reserve(b, 8);
    std_vector_pod_int_reserve(a, 8);
    w->unkD8 = 0;
    return w;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045E540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E540 */

/* merge_units: begin func_0045E5F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */


extern void* cGOBJ_SOBJ_convert(void* obj);
#if 0 /* merge_units */
extern int ClearInteract_cGOBJP(void* obj);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Ent_E730; /* merge_units */
#pragma pop /* merge_units */
int ClearInteract_cGOBJP(struct Ent_E730* e); /* merge_units */


extern void DisplayInteract_charP_eJoystickButton(int text, int flag);
#if 0 /* merge_units */
extern int DisplayInteract_cGOBJP_charP_eJoystickButton(void* obj, int text, int flag);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Ent_E930; /* merge_units */
#pragma pop /* merge_units */
int DisplayInteract_cGOBJP_charP_eJoystickButton(struct Ent_E930* e, char* text, unsigned char flag); /* merge_units */


extern void ClearInteract_void(void);

/* Script native: ClearInteract(obj). */
int Script_ClearInteract_2(ScriptArg* args) { extern int ClearInteract_cGOBJP(void* obj); /* merge_units */
    ClearInteract_cGOBJP(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

/* Script native: ClearInteract(). */
int Script_ClearInteract(void) {
    ClearInteract_void();
    return 0;
}

/* Script native: DisplayInteract(obj, text, flag). */
int Script_DisplayInteract_4(ScriptArg* args) { extern int DisplayInteract_cGOBJP_charP_eJoystickButton(void* obj, int text, int flag); /* merge_units */
    int text[1];
    int flag = (unsigned char)args[2].i;

    text[0] = args[1].i;
    DisplayInteract_cGOBJP_charP_eJoystickButton(cGOBJ_SOBJ_convert(args[0].p), STACK_COPY(text), flag);
    return 0;
}

/* Script native: DisplayInteract(obj, text). */
int Script_DisplayInteract_3(ScriptArg* args) { extern int DisplayInteract_cGOBJP_charP_eJoystickButton(void* obj, int text, int flag); /* merge_units */
    int text[1];

    text[0] = args[1].i;
    DisplayInteract_cGOBJP_charP_eJoystickButton(cGOBJ_SOBJ_convert(args[0].p), STACK_COPY(text), 1);
    return 0;
}

/* Script native: DisplayInteract(text, flag). */
int Script_DisplayInteract_2(ScriptArg* args) {
    int text[1];
    int flag = (unsigned char)args[1].i;

    text[0] = args[0].i;
    DisplayInteract_charP_eJoystickButton(STACK_COPY(text), flag);
    return 0;
}

/* Script native: DisplayInteract(text). */
int Script_DisplayInteract(ScriptArg* args) {
    int text[1];

    text[0] = args[0].i;
    DisplayInteract_charP_eJoystickButton(STACK_COPY(text), 1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045E5F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E5F0 */

/* merge_units: begin func_0045E730 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#pragma inline_depth(10)
extern "C" {}
struct Ctl_E730 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int isNet(); };
struct Ent_E730 { char pad[0xC]; unsigned int h; char pad10[0x48]; Ctl_E730* ctl; };
typedef struct Msg_E730 { char* vt; char pad[0x18]; int f1C; signed char f20; char pad21[0xF]; } Msg_E730;
extern "C" {
extern char D_00586170[];
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cClearClientInteractMsg_dtor();
#endif /* merge_units */
void* cClearClientInteractMsg_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0045E730 { extern "C" void cClearClientInteractMsg_dtor(); } /* merge_units */
#define cClearClientInteractMsg_dtor mu_func_0045E730::cClearClientInteractMsg_dtor /* merge_units */



extern "C" void cClearClientInteractMsg_Clone();
extern "C" void cClearClientInteractMsg_v04();
extern "C" void cClearClientInteractMsg_v05();
extern "C" void cNetMsg_Pack();
void * const D_004E16A0[8] = { (void*)0x0, (void*)0x0, (void*)cClearClientInteractMsg_dtor, (void*)cClearClientInteractMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cClearClientInteractMsg_v04, (void*)cClearClientInteractMsg_v05 };
extern char cNetMsg_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_E730* m, void* type);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
namespace mu_func_0045E730 { extern "C" void cMessage_ctor_cMessageNameR(Msg_E730* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0045E730::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int to, Msg_E730* m, int a, int b);
#endif /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int, void*, int, int); /* merge_units */
namespace mu_func_0045E730 { extern "C" void cNetObj_SendMessage_int_cMessageR_int_int(int to, Msg_E730* m, int a, int b); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_0045E730::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */



void* cMessage_dtor(void* m, short flags);
void ClearInteract_void(void);
}
static inline int OwnerOf_E730(Ent_E730* e)
{
    if (cDME_m_bIsMultiplayer) {
        unsigned char ok = 0;
        Ctl_E730* c = e->ctl;
        if (c && c->isNet()) ok = 1;
        if (ok) return ((e->h & 0x7F000000) >> 24) - 1;
        return -1;
    }
    return 0;
}
extern "C" int ClearInteract_cGOBJP(Ent_E730* e)
{
    Msg_E730 m;
    if (cDME_m_bIsMultiplayer) {
        cMessage_ctor_cMessageNameR(&m, D_00586170);
        m.vt = ((char*)D_004E16A0);
        m.f1C = 0x40;
        if (!e) {
            m.f20 = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            ClearInteract_void();
        } else {
            int own = OwnerOf_E730(e);
            if (own != NetLocalId()) cNetObj_SendMessage_int_cMessageR_int_int(0, &m, 0, own);
            else ClearInteract_void();
        }
        m.vt = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    } else {
        ClearInteract_void();
    }
}
#undef cClearClientInteractMsg_dtor /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_0045E730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E730 */

/* merge_units: begin func_0045E8C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

DEFINE_VTABLE2_BASE_DTOR_PV(cClearClientInteractMsg_dtor, D_004E16A0, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0045E8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E8C0 */

/* merge_units: begin func_0045E930 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Ctl_E930 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int isNet(); };
struct Ent_E930 { char pad[0xC]; unsigned int h; char pad10[0x48]; Ctl_E930* ctl; };
typedef struct Msg_E930 { char* vt; char pad[0x18]; int f1C; signed char f20; char pad21[3]; int key; int flag; char pad2C[4]; } Msg_E930;
extern "C" {
extern char D_00586158[];
extern char D_004E1680[];
int nGlobalization_GetStringIndex(const char* s);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_E930* m, void* type);
#endif /* merge_units */
namespace mu_func_0045E930 { extern "C" void cMessage_ctor_cMessageNameR(Msg_E930* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0045E930::cMessage_ctor_cMessageNameR /* merge_units */




#if 0 /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int to, Msg_E930* m, int a, int b);
#endif /* merge_units */
namespace mu_func_0045E930 { extern "C" void cNetObj_SendMessage_int_cMessageR_int_int(int to, Msg_E930* m, int a, int b); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_0045E930::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */




#if 0 /* merge_units */
void DisplayInteractLabel(char* text, unsigned char flag);
#endif /* merge_units */
int DisplayInteractLabel(int, unsigned char); /* merge_units */
namespace mu_func_0045E930 { extern "C" void DisplayInteractLabel(char* text, unsigned char flag); } /* merge_units */
#define DisplayInteractLabel mu_func_0045E930::DisplayInteractLabel /* merge_units */




}
static inline int OwnerOf_E930(Ent_E930* e)
{
    if (cDME_m_bIsMultiplayer) {
        unsigned char ok = 0;
        Ctl_E930* c = e->ctl;
        if (c && c->isNet()) ok = 1;
        if (ok) return ((e->h & 0x7F000000) >> 24) - 1;
        return -1;
    }
    return 0;
}
static inline void Msg_Init_E930(Msg_E930* p, char* text, unsigned char flag)
{
    p->key = nGlobalization_GetStringIndex(text);
    p->flag = flag;
}
#pragma opt_propagation off
extern "C" int DisplayInteract_cGOBJP_charP_eJoystickButton(Ent_E930* e, char* text, unsigned char flag)
{
    Msg_E930 m;
    if (cDME_m_bIsMultiplayer) {
        Msg_E930* p = &m;
        cMessage_ctor_cMessageNameR(p, D_00586158);
        m.vt = D_004E1680;
        Msg_Init_E930(p, text, flag);
        m.f1C = 0x40;
        if (!e) {
            m.f20 = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            DisplayInteractLabel(text, flag);
        } else {
            int own = OwnerOf_E930(e);
            if (own != NetLocalId()) cNetObj_SendMessage_int_cMessageR_int_int(0, &m, 0, own);
            else DisplayInteractLabel(text, flag);
        }
        m.vt = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    } else {
        DisplayInteractLabel(text, flag);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
#undef DisplayInteractLabel /* merge_units */
static inline void merge_flush_func_0045E930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E930 */

/* merge_units: begin func_0045EB00 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cDisplayClientInteractMsg_dtor, D_004E1680, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0045EB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045EB00 */

/* merge_units: begin cClearClientInteractMsg_NetReceive */
#pragma push /* merge_units */
typedef struct EventMsg {
    void* vtbl;
    char pad[0x2C];
} EventMsg;
extern void* const D_004E16A0[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(EventMsg* msg, void* type);
#endif /* merge_units */


extern void* cMessage_dtor(void* msg, short flags);



/* Constructs a temporary event message around a call to ClearInteract_void. */
void cClearClientInteractMsg_NetReceive(void) { extern void cMessage_ctor_cMessageNameR(EventMsg* msg, void* type); /* merge_units */
    EventMsg msg;
    cMessage_ctor_cMessageNameR(&msg, D_00586170);
    msg.vtbl = ((char*)D_004E16A0);
    ClearInteract_void();
    msg.vtbl = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
static inline void merge_flush_cClearClientInteractMsg_NetReceive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cClearClientInteractMsg_NetReceive */

/* merge_units: begin cDisplayClientInteractMsg_NetReceive */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);                       
int cNetMsg_GetInt(int *);                            
void* cMessage_dtor(void*, short);

                           
int nGlobalization_GetStringTag(int);                             
int DisplayInteractLabel(int, unsigned char);                           
#if 0 /* merge_units */
extern char cNetMsg_vtable;
#endif /* merge_units */
#define cNetMsg_vtable (*(char*)&cNetMsg_vtable) /* merge_units */




#if 0 /* merge_units */
extern char D_004E1680;
#endif /* merge_units */
#define D_004E1680 (*(char*)&D_004E1680) /* merge_units */




#if 0 /* merge_units */
extern char D_00586158;
#endif /* merge_units */
extern char D_00586158 []; /* merge_units */
#define D_00586158 (*(char*)&D_00586158) /* merge_units */





void cDisplayClientInteractMsg_NetReceive(void) {
    struct { char * f30[9]; int f54; int f58[2]; } sl;
    int temp_a0;

    cMessage_ctor_cMessageNameR(sl.f30, &D_00586158);
    sl.f30[0] = &D_004E1680;
    cNetMsg_GetInt(&sl.f54);
    cNetMsg_GetInt(sl.f58);
    temp_a0 = sl.f54;
    if (temp_a0 != -1) {
        DisplayInteractLabel(nGlobalization_GetStringTag(temp_a0), sl.f58[0]);
    }
    sl.f30[0] = &cNetMsg_vtable;
    cMessage_dtor(sl.f30, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetMsg_vtable /* merge_units */
#undef D_004E1680 /* merge_units */
#undef D_00586158 /* merge_units */
static inline void merge_flush_cDisplayClientInteractMsg_NetReceive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cDisplayClientInteractMsg_NetReceive */

/* merge_units: begin func_0045EC60 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern GameHudOwner* g_Hud;
#endif /* merge_units */
#define g_Hud (*(GameHudOwner **)&g_Hud) /* merge_units */

extern void GuiGameScreen_ClearInteract(void* hud, int enable);

/* Enable the interaction prompt when both the owner and its HUD are present. */
void ClearInteract_void(void)
{
    if (g_Hud && g_Hud->hud)
        GuiGameScreen_ClearInteract(g_Hud->hud, 1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_0045EC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045EC60 */
