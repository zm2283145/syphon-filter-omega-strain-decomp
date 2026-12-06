/*
 * SFOGame/Source/gameCanvas: 4 files, 004650C0-004651F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiGameScreen_4650C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
typedef struct Ev_4650C0 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; char padA[8]; unsigned short f12; } Ev_4650C0;
typedef struct O_4650C0 { char pad[0x6C]; unsigned char b6C; } O_4650C0;
extern "C" {
#if 0 /* merge_units */
unsigned char GuiGameCanvas_IsQuickChatAllowed(O_4650C0* o);
#endif /* merge_units */
struct O_4651F0; /* merge_units */
unsigned char GuiGameCanvas_IsQuickChatAllowed(O_4651F0* o); /* merge_units */
#define GuiGameCanvas_IsQuickChatAllowed(a0) (GuiGameCanvas_IsQuickChatAllowed((O_4651F0 *)(a0))) /* merge_units */

void GuiCommonCanvas_ProcessInputEvent(O_4650C0* o, Ev_4650C0* e);
void GuiGameCanvas_DispatchInput(O_4650C0* o, Ev_4650C0* e);
}
static inline unsigned char Down_4650C0(Ev_4650C0* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_4650C0(Ev_4650C0* e, int b) { unsigned char r = 0; if (Down_4650C0(e) && e->btn == b) r = 1; return r; }
static inline bool Down2_4650C0(Ev_4650C0* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Plain2_4650C0(Ev_4650C0* e) { return Down2_4650C0(e) && e->b6 == 0; }
static inline bool Btn2_4650C0(Ev_4650C0* e, int b) { return Down2_4650C0(e) && e->btn == b; }

#if REGION_PAL || REGION_KOR
struct G_4651F0;
struct P_4651F0;
typedef struct PalHud_4650C0 { char pad[0x6A4]; void* f6A4; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; } PalHud_4650C0;
typedef struct PalPlayer_4650C0 { char pad[0x178]; int f178; } PalPlayer_4650C0;
extern "C" {
extern unsigned char g_IsMultiplayer;
extern unsigned char g_LoadoutPending;
extern void* D_004FFC04;
extern G_4651F0* g_Hud;
extern P_4651F0* g_LocalPlayer;
int cGameFrontEnd_IsMessageBoxAwake_void_2(void* p);
int GuiGameScreen_IsChooseMenuActive(void* p);
void cHud_ActivateQuickChat(G_4651F0* h);
}
static inline bool Btn3_4650C0(Ev_4650C0* e, int b) { return Btn2_4650C0(e, b) && e->b6 == 0; }
#define PalHud_4650C0_g ((PalHud_4650C0*)g_Hud)
#endif

extern "C" void GuiGameCanvas_DispatchInput(O_4650C0* o, Ev_4650C0* e)
{
#if REGION_PAL || REGION_KOR
    /* PAL: in multiplayer the 0x1000 button opens quick chat directly; otherwise 0x200 arms it. */
    if (g_IsMultiplayer && Btn3_4650C0(e, 0x1000) && e->f12 == 0 && !g_LoadoutPending && !cGameFrontEnd_IsMessageBoxAwake_void_2(D_004FFC04)
        && !PalHud_4650C0_g->b6A9 && !PalHud_4650C0_g->b6A8 && !PalHud_4650C0_g->b6AA
        && !GuiGameScreen_IsChooseMenuActive(PalHud_4650C0_g->f6A4) && !((PalPlayer_4650C0*)g_LocalPlayer)->f178) {
        cHud_ActivateQuickChat(g_Hud);
        return;
    }
    if (Btn2_4650C0(e, 0x200) && GuiGameCanvas_IsQuickChatAllowed(o) && e->f12 == 0) {
        if (Plain2_4650C0(e)) o->b6C = 1;
        else o->b6C = 0;
    }
    GuiCommonCanvas_ProcessInputEvent(o, e);
#else
    if (!Btn_4650C0(e, 0x200)) {
        if (Btn2_4650C0(e, 0x1000) && GuiGameCanvas_IsQuickChatAllowed(o) && e->f12 == 0) {
            if (Plain2_4650C0(e)) o->b6C = 1;
            else o->b6C = 0;
        }
    }
    GuiCommonCanvas_ProcessInputEvent(o, e);
#endif
}
#undef GuiGameCanvas_IsQuickChatAllowed /* merge_units */
static inline void merge_flush_GuiGameScreen_4650C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_4650C0 */

/* merge_units: begin GuiGameCanvas_IsQuickChatAllowed */
#pragma push /* merge_units */
#pragma cplusplus on
struct VO_4651F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual char* Name();
};
typedef struct N_4651F0 { int prev; int next; VO_4651F0* obj; } N_4651F0;
typedef struct L_4651F0 { int n; N_4651F0* head; } L_4651F0;
typedef struct M_4651F0 { char pad[0x28]; L_4651F0 l; } M_4651F0;
typedef struct G_4651F0 { char pad[0x6A4]; void* f6A4; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; } G_4651F0;
typedef struct P_4651F0 { char pad[0x178]; int f178; } P_4651F0;
typedef struct O_4651F0 { char pad[0x6C]; unsigned char b6C; unsigned char b6D; char pad6E[2]; int f70; VO_4651F0* f74; } O_4651F0;
extern "C" {
extern unsigned int D_00497BF0[2];
extern unsigned char g_LoadoutPending;
extern void* D_004FFC04;
extern G_4651F0* g_Hud;
extern P_4651F0* g_LocalPlayer;
extern char D_004C2910[];
extern char D_004C2930[];
extern char D_004C2948[];
int String_CompareNoCase(const char* a, const char* b);
int cGameFrontEnd_IsMessageBoxAwake_void_2(void* p);
int GuiGameScreen_IsChooseMenuActive(void* p);
M_4651F0* Gui_Canvas(void);
}
static inline bool NotBusy(void) { return !g_Hud->b6AA && !GuiGameScreen_IsChooseMenuActive(g_Hud->f6A4); }
extern "C" unsigned char GuiGameCanvas_IsQuickChatAllowed(O_4651F0* o)
{
    unsigned char r;
    M_4651F0* m = Gui_Canvas();
    L_4651F0* l = &m->l;
    r = 0;
    if (l->n) {
        VO_4651F0* obj = l->head->obj;
        if (obj == o->f74) {
            if (g_LoadoutPending) {
                if (!String_CompareNoCase(obj->Name(), D_004C2910) || !String_CompareNoCase(l->head->obj->Name(), D_004C2930))
                    r = 1;
            } else if (!String_CompareNoCase(obj->Name(), D_004C2948)) {
                r = NotBusy() && !g_LocalPlayer->f178;
            } else if (!cGameFrontEnd_IsMessageBoxAwake_void_2(D_004FFC04)) {
                r = g_Hud->b6A9 || g_Hud->b6A8;
            }
        } else {
            *(int*)D_00497BF0 = -1;
            o->b6C = 0;
            o->f70 = 0;
            o->b6D = 0;
        }
    }
    return r;
}
static inline void merge_flush_func_004651F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameCanvas_IsQuickChatAllowed */

/* merge_units: begin func_004653B0 */
#pragma push /* merge_units */
extern char g_Game[];
extern unsigned char D_00572400;
extern char D_00587310[]; extern char D_005874B0[]; extern char D_00587650[]; extern char D_005877F0[]; extern char D_00587990[];
void cGameSystem_Restart(void*, int);
extern int PlayGuiSound(void*, void*);
extern int StopGuiSound(void*, void*);
extern int GuiCommonCanvas_onMessage(void*, void*, unsigned short, int, int);
#if REGION_PAL
extern unsigned char D_pal_004F6380;
#elif REGION_KOR
extern unsigned char KOR_004FC180; /* Korean address of the byte cleared before the restart (PAL 0x4F6380) */
#endif
int GuiGameCanvas_onMessage(void* self, void* b, unsigned short type, int idx, int e)
{
    if (type == 0x1A && idx == 0x667) {
#if REGION_PAL
        D_pal_004F6380 = 0;
#elif REGION_KOR
        KOR_004FC180 = 0;
#endif
        cGameSystem_Restart(g_Game, D_00572400 ? 2 : 3);
        return 1;
    }
    if (type == 0x1A && idx == 0x668) {
        cGameSystem_Restart(g_Game, 3);
        return 1;
    }
    if (type == 0x10 || type == 0x11) {
        void* t = 0;
        switch (idx) {
        case 5: t = D_00587310; break;
        case 2: case 3: case 6: t = D_005874B0; break;
        case 7: t = D_00587650; break;
        case 8: t = D_005877F0; break;
        case 9: t = D_00587990; break;
        }
        if (t) {
            int r;
            if (type == 0x10) r = PlayGuiSound(b, t);
            else r = StopGuiSound(b, t);
            return r;
        }
    }
    return GuiCommonCanvas_onMessage(self, b, type, idx, e);
}
static inline void merge_flush_func_004653B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004653B0 */

/* merge_units: begin func_00465500 */
#pragma push /* merge_units */
typedef struct T465500 { char pad[0x6C]; float t; } T465500;
extern void GuiCommonCanvas_NextFrame(T465500* p);
void GuiFrontendCanvas_NextFrame(T465500* p, float dt) {
    float v;
    GuiCommonCanvas_NextFrame(p);
    v = p->t + 30.0f * dt;
    p->t = v;
    if (v > 300.0f) p->t = v - 300.0f;
}
static inline void merge_flush_func_00465500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465500 */
