/*
 * SFOGame/Source/GuiObjectives: 11 files, 00367AE0-00367AF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiObjectives_367AE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiObjectives class-name getter (vtable D_004DF5C0 slot 19).
 */

#include "loose03_types.h"

char D_004BBDB0[] = "GuiObjectives";       /* "GuiObjectives" */

/* Returns the class name string "GuiObjectives". */
const char* GuiObjectives_GetClassName(void) {
    return D_004BBDB0;
}
static inline void merge_flush_GuiObjectives_367AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiObjectives_367AE0 */

/* merge_units: begin func_00367AF0 */
#pragma push /* merge_units */
#include "types.h"
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiObjectives". */
int GuiObjectives_IsClass(void* self, const char* name)
{
    return strcmp("GuiObjectives", name) == 0;
}
static inline void merge_flush_func_00367AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367AF0 */

/* merge_units: begin func_00367B20 */
#pragma push /* merge_units */
// GuiObjectives::SetActiveTab(int,bool). SendMessage arg as (int)D_004BBC58 (hoisted invariant); w48->Sub()->F2(!quiet&&x94)
// via inline Sub() accessor fixes a0/a1 (this vs bool) coloring.
#pragma cplusplus on
typedef struct W {
    char pad0[0x14];
    unsigned short flags;
    char pad16[0x88 - 0x16];
    struct W* sub;
    char pad8C[0x94 - 0x8C];
    int x94;
    void F4(bool on) { if (on) flags |= 4; else flags &= ~4; }
    void F2(bool on) { if (on) flags |= 2; else flags &= ~2; }
    W* Sub() { return sub; }
} W;
typedef struct P {
    char pad0[0x48];
    W* w48;
    char pad4C[0x58 - 0x4C];
    int sel;
    char pad5C[0x60 - 0x5C];
    W* tab[2];
    W* lbl[2];
    char pad70[0x88 - 0x70];
    unsigned char x88;
} P;
extern "C" {
extern char D_004BBC58[];
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(P* p, W* l, int a, int s, int b);
#endif /* merge_units */
void GuiWidget_SendMessage(void* w, void* m, int kind, int v, int f); /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (void *)(a1), (a2), (a3), (a4))) /* merge_units */


#if 0 /* merge_units */
extern void GuiArrayWidget_SetSelected(W* w, int a, int b);
#endif /* merge_units */
void GuiArrayWidget_SetSelected(void* list, int a, int b); /* merge_units */
#define GuiArrayWidget_SetSelected(a0, a1, a2) (GuiArrayWidget_SetSelected((void *)(a0), (a1), (a2))) /* merge_units */


extern void* Gui_Canvas(void);
extern void GuiCanvas_SetFocus(void* s, W* w);
}

#include "region.h"
#if REGION_KOR
extern "C" void GuiWidget_onRender(void* self);

typedef struct ObjectiveLabel {
    char pad[0xF0];
    bool focused;
} ObjectiveLabel;

typedef struct ObjectiveScreen {
    char pad[0x48];
    ObjectiveLabel* labels[4];
} ObjectiveScreen;

extern "C" void GuiObjectives_onRender(ObjectiveScreen* self)
{
    int i;
    i = 0;
    do {
        if (self->labels[i]) {
            void* canvas = Gui_Canvas();
            self->labels[i]->focused = *(void**)((char*)canvas + 0x20) == self->labels[i];
        }
        ++i;
    } while (i < 4);
    GuiWidget_onRender(self);
}
#endif

/* Sets or clears widget flag 4. */
static inline void SetF4(W* w, bool on) { if (on) w->flags |= 4; else w->flags &= ~4; }
/* Sets or clears widget flag 2. */
static inline void SetF2(W* w, bool on) { if (on) w->flags |= 2; else w->flags &= ~2; }
/* Sets or clears widget flag 2. */
static inline void SetF2b(W* w, bool on) { if (on) w->flags |= 2; else w->flags &= ~2; }

/* Switches to tab idx: highlights its tab and label, and moves focus to its list unless quiet. */
extern "C" void GuiObjectives_SetActiveTab(P* p, int idx, int quiet)
{
    int i;
    if (p->tab[idx] == 0) return;
    for (i = 0; i < 2; i++) {
        if (p->tab[i]) {
            p->tab[i]->F4(i == idx);
            p->tab[i]->F2(i == idx);
        }
        if (p->lbl[i]) {
            if (idx == i) GuiWidget_SendMessage(p, p->lbl[i], 6, (int)D_004BBC58, 0);
            else GuiWidget_SendMessage(p, p->lbl[i], 0xB, 0, 0);
        }
    }
    if (p->w48 && p->w48->sub) {
        if (quiet) {
            GuiArrayWidget_SetSelected(p->w48, 0, 0);
            p->w48->flags &= ~0x80;
        } else {
            p->w48->flags |= 0x80;
            GuiCanvas_SetFocus(Gui_Canvas(), p->w48);
        }
        p->w48->Sub()->F2(!quiet && p->w48->x94);
    }
    if (!p->x88 && p->lbl[1]) {
        if (idx == 1) {
            p->lbl[1]->flags |= 0x80;
            GuiCanvas_SetFocus(Gui_Canvas(), p->lbl[1]);
        } else {
            p->lbl[1]->flags &= ~0x80;
        }
    }
    p->sel = idx;
}
#undef GuiWidget_SendMessage /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_00367B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367B20 */

/* merge_units: begin func_00367D60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "label_text_refresh.h"

struct L367D60 {
    char pad[0x34];
    float x;
    char pad38[0x3C - 0x38];
    float w;
    float h;
    char pad44[0x5C - 0x44];
    unsigned int rowH;
    char pad60[0x94 - 0x60];
    int count;
};
struct O367D60 { char pad[0x20]; int a20; char pad24[0x60 - 0x24]; int a60; };
struct S367D60 {
    char pad[0x48];
    void* lists[3];
    L367D60* list;
    char pad58[0x5C - 0x58];
    int sel;
    char pad60[0x78 - 0x60];
    int top;
    int minH;
    L367D60* w80;
    int a84;
    unsigned char b88;
};

extern "C" {
extern char D_004BBC70[];
extern char D_004BBC80[];
void* ObjMan_GetService(void);
int cObjectiveMan_GetObjectiveCount(void* mgr);
int cObjectiveMan_GetFailedObjectives(void* mgr, O367D60** out, int max);
int cObjectiveMan_GetSucceededObjectives(void* mgr, O367D60** out, int max, unsigned char flag);
int cObjectiveMan_GetParameters(void* mgr, O367D60** out, int max);
int cObjectiveMan_GetCurrentObjectives(void* mgr, O367D60** out, int max);
void GuiTextListWidget_Clear(void* list);
void GuiTextListWidget_AddItem(void* list, int a, int b, int c);
int GuiTextListWidget_FindItem_int(void* list, int sel);
void GuiArrayWidget_SetSelected(void* list, int a, int b);

void GuiWidget_SetPosition(L367D60* w, float x, float y);
void GuiArrayWidget_SetVisibleSize(L367D60* w, int a, int b);
int sprintf(char* buf, const char* fmt, ...);
}

/* Sets the widget size. */
static inline void SetSize(L367D60* w, float ww, float hh)
{
    w->w = ww;
    w->h = hh;
}

/* Refresh the object list tabs and resize the list widget to its rows. */
extern "C" void GuiObjectives_UpdateObjectives(S367D60* self)
{
    void* mgr;
    char buf[0x20];
    O367D60* tmp[0x14];
    O367D60* objs[0x20];
    int sel;
    int i;

    mgr = ObjMan_GetService();
    if (mgr == 0) return;
    {
        LtrWidget* w = Ltr_Cast(GuiWidget_FindChild_charP(self, D_004BBC70));
        if (w) {
            int n = cObjectiveMan_GetSucceededObjectives(mgr, tmp, 0x14, 1);
            sprintf(buf, D_004BBC80, n, cObjectiveMan_GetObjectiveCount(mgr));
            GuiTextWidget_SetText(w, buf, 0);
        }
    }
    sel = self->sel;
    for (i = 0; i < 4; i++) {
        if (self->lists[i] != 0) {
            int n;
            int j;
            switch (i) {
            case 0: n = cObjectiveMan_GetCurrentObjectives(mgr, objs, 0x20); break;
            case 1: n = cObjectiveMan_GetParameters(mgr, objs, 0x20); break;
            case 2: n = cObjectiveMan_GetSucceededObjectives(mgr, objs, 0x20, self->b88); break;
            case 3: n = cObjectiveMan_GetFailedObjectives(mgr, objs, 0x20); break;
            default: return;
            }
            GuiTextListWidget_Clear(self->lists[i]);
            for (j = 0; j < n; j++) {
                if (objs[j]->a60 != 0)
                    GuiTextListWidget_AddItem(self->lists[i], objs[j]->a60, objs[j]->a20, 0);
            }
        }
    }
    if (self->lists[0] != 0 && sel != -1) {
        int idx = GuiTextListWidget_FindItem_int(self->lists[0], sel);
        if (idx != -1) GuiArrayWidget_SetSelected(self->lists[0], 0, idx);
    }
    {
        L367D60* l = self->list;
        if (l != 0) {
            int count;
            unsigned int rowH;
            int rows;
            rowH = l->rowH;
            count = l->count;
            rows = l->h / (float)rowH;
            if (rows != count) {
                int total = count * rowH;
                int y = self->top + (total - self->minH);
                if (total < self->minH) {
                    total = self->minH;
                    y = self->top;
                }
                GuiWidget_SetPosition(l, l->x, (float)y);
                SetSize(self->list, self->list->w, (float)total);
                if (self->w80 != 0)
                    GuiWidget_SetPosition(self->w80, self->w80->x, (float)(y + self->a84));
            }
            GuiArrayWidget_SetVisibleSize(self->list, 1, self->list->count);
        }
    }
}
static inline void merge_flush_func_00367D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367D60 */

/* merge_units: begin func_003680A0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct T3680A0 { char pad[0xC]; int serial; };
struct H3680A0 {
    T3680A0* p;
    int serial;
    bool Valid() { return !p || p->serial == serial; }
    T3680A0* Get() { return Valid() ? p : 0; }
};
struct I3680A0 { char pad[0x14]; H3680A0 h; };
struct N3680A0 { int pad0; N3680A0* next; I3680A0* item; };
struct S3680A0 { char pad[0x48]; void* w48; char pad4C[0x5C - 0x4C]; int sel; };
struct Hud3680A0 { char pad[0x6A0]; int a6A0; };

extern "C" {
#if 0 /* merge_units */
extern Hud3680A0* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(Hud3680A0 **)&g_Hud) /* merge_units */

extern char D_00587C90[];
T3680A0* cObjectiveMan_GetObjective(void* mgr, int id);
void std_list_deleter_voidPtr_begin_void_2(void* out, void* list);
void std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(void* out, void* raw);
void std_list_cHudTargetInfoPtr_end_void(void* out, void* list);
void cConstLListIterator_cHudTargetInfoPtr_ctor(void* out, void* in);
void cHudTargetManager_SetObjectiveTarget(void* a, I3680A0* item);
void cMap_ObjectiveSelected(int a);
char* cHudTargetInfo_GetObjectiveLocationString(I3680A0* item, char* buf);
void cInfoBar_AddMessage(void* list, char* text, void* color, int a, int b);
int GuiTextListWidget_GetItemId(void* list, int a);
int GuiWidget_onMessage(void* self, void* sender, unsigned short msg, int a3, int a4);
}

/* Tab list message handler: on select (0x13) announce every tracked item bound to the chosen objective. */
extern "C" int GuiObjectives_onMessage(S3680A0* self, void* sender, unsigned short msg, int a3, int a4)
{
    if (msg == 0x10 && a3 == 1 && sender != self->w48) return 1;
    if (sender == self->w48) {
        int idx = GuiTextListWidget_GetItemId(self->w48, a4);
        if (msg == 0x14) {
            self->sel = idx;
            return 1;
        }
        if (msg == 0x13) {
            if (idx != -1) {
                T3680A0* obj = cObjectiveMan_GetObjective(ObjMan_GetService(), idx);
                if (obj) {
                    N3680A0* end[1];
                    N3680A0* it[1];
                    void* b[1];
                    int t[1];
                    char buf[0x100];
                    char* base = (char*)g_Hud + 0x90;
                    void* list = base + 0x24;
                    I3680A0* item;
                    N3680A0* n;
                    std_list_deleter_voidPtr_begin_void_2(b, list);
                    std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(it, b[0]);
                    for (n = it[0]; std_list_cHudTargetInfoPtr_end_void(t, list), cConstLListIterator_cHudTargetInfoPtr_ctor(end, t), n != end[0]; n = n->next) {
                        item = n->item;
                        if (item->h.Get() != 0 && item->h.Get() == obj) {
                            char* name;
                            cHudTargetManager_SetObjectiveTarget(base, item);
                            cMap_ObjectiveSelected(g_Hud->a6A0);
                            name = cHudTargetInfo_GetObjectiveLocationString(item, buf);
                            if (name)
                                cInfoBar_AddMessage((char*)g_Hud + 0x100, name, D_00587C90, 2, 1);
                        }
                    }
                }
            }
            return 1;
        }
    }
    return GuiWidget_onMessage(self, sender, msg, a3, a4);
}
#undef g_Hud /* merge_units */
static inline void merge_flush_func_003680A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003680A0 */

/* merge_units: begin func_00368300 */
#pragma push /* merge_units */
#pragma cplusplus on
struct M_368300 { char pad[0x20]; void* focus; };
struct S_368300 { char pad[0x58]; int page; char pad5C[4]; void* w60; void* w64; void* w68; void* w6C; };
struct Ev_368300 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; };
struct G_368300 { char pad[0x6A8]; unsigned char b6A8; };
extern "C" {
#if 0 /* merge_units */
extern G_368300* g_Hud;
#endif /* merge_units */
#define g_Hud (*(G_368300 **)&g_Hud) /* merge_units */





#if 0 /* merge_units */
void GuiObjectives_SetActiveTab(S_368300* o, int page, int f);
#endif /* merge_units */
#define GuiObjectives_SetActiveTab(a0, a1, a2) (GuiObjectives_SetActiveTab((P *)(a0), (a1), (a2))) /* merge_units */




#if 0 /* merge_units */
M_368300* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((M_368300 *)Gui_Canvas()) /* merge_units */


void GuiWidget_SendMessage(void* w, void* m, int kind, int v, int f);
void GuiStartMenu_ReturnToMenu(S_368300* o);
void GuiStartMenu_PopStartMenu(S_368300* o);
int GuiObjectives_onInput(S_368300* o, Ev_368300* ev);
}
/* Returns whether the event is a button press. */
static inline unsigned char Down_368300(Ev_368300* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
/* Returns whether the event is a press of button b. */
static inline unsigned char Btn_368300(Ev_368300* e, int b) { unsigned char r = 0; if (Down_368300(e) && e->btn == b) r = 1; return r; }
/* Returns whether the event is a press of button b without modifiers. */
static inline unsigned char Plain_368300(Ev_368300* e, int b) { unsigned char r = 0; if (Btn_368300(e, b) && e->b6 == 0) r = 1; return r; }
/* Returns whether the event is a button press. */
static inline bool Down2_368300(Ev_368300* e) { return e->type == 1 && e->b2 == 0; }
/* Returns whether the event is a press of button b. */
static inline bool Btn2_368300(Ev_368300* e, int b) { return Down2_368300(e) && e->btn == b; }
/* Returns whether the event is a press of button b without modifiers. */
static inline bool Plain2_368300(Ev_368300* e, int b) { return Btn2_368300(e, b) && e->b6 == 0; }

/* Input handler: switches tabs, returns to or pops the start menu. */
int GuiObjectives_onInput(S_368300* o, Ev_368300* ev)
{
    if (Plain_368300(ev, 0x2000)) {
        if (o->page == 0 && o->w64) {
            GuiObjectives_SetActiveTab(o, 1, 0);
            GuiWidget_SendMessage(o->w6C, Gui_Canvas(), 0x10, 0, 0);
        }
        return 1;
    }
    if (Plain2_368300(ev, 0x8000)) {
        if (o->page == 1 && o->w60) {
            GuiObjectives_SetActiveTab(o, 0, 0);
            GuiWidget_SendMessage(o->w68, Gui_Canvas(), 0x10, 0, 0);
        }
        return 1;
    }
    if (Plain2_368300(ev, 0x10)) {
        GuiStartMenu_ReturnToMenu(o);
        return 1;
    }
    if (Plain2_368300(ev, 0x800) && g_Hud->b6A8) {
        GuiStartMenu_PopStartMenu(o);
        return 1;
    }
    if ((Plain2_368300(ev, 0x4000) || Plain2_368300(ev, 0x1000))
        && (Gui_Canvas()->focus == o->w68 || Gui_Canvas()->focus == o->w6C)) return 1;
    return 0;
}
#undef g_Hud /* merge_units */
#undef GuiObjectives_SetActiveTab /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00368300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00368300 */

/* merge_units: begin func_00368620 */
#pragma push /* merge_units */
typedef struct AgentT { char pad[0xD4]; float time; char padD8[0xB71 - 0xD8]; unsigned char flagB71; } AgentT;
typedef struct S368620 { char pad[0x70]; void* text; void* text2; char pad78[0x89 - 0x78]; unsigned char useTimer; } S368620;
extern AgentT* cGameSystem_GetAgentData(void* list, int idx);
extern float cHud_GetMissionTime(int id);
#if 0 /* merge_units */
extern void GuiObjectives_UpdateObjectives(S368620* self);
#endif /* merge_units */
#define GuiObjectives_UpdateObjectives(a0) (GuiObjectives_UpdateObjectives((void *)(a0))) /* merge_units */




#if 0 /* merge_units */
extern void GuiTextWidget_SetText(void* text, char* str, int flag);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (a1), (a2))) /* merge_units */


extern void GuiTextWidget_SetTextColor(void* text, void* color);
extern void GuiWidget_onAdvanceTime(S368620* self, float dt);
extern int sprintf(char* buf, const char* fmt, ...);
extern char D_004BBC48[];
extern char gGameSystem[];
#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */





extern char D_00587D00[];
extern char D_00587D10[];

/* Updates the objectives and the mission or par time display. */
void GuiObjectives_onAdvanceTime(S368620* self, float dt) {
    char buf[32];
    float f;

    GuiWidget_onAdvanceTime(self, dt);
    GuiObjectives_UpdateObjectives(self);
    if (self->text != 0) {
        if (self->useTimer) {
            f = cHud_GetMissionTime(g_Hud);
        } else {
            f = cGameSystem_GetAgentData(gGameSystem, -1)->time;
            asm { .set reorder } /* scheduling barrier: keeps cvt at the join, not in the b delay slot */
        }
        { int t = f; int m = t / 60; sprintf(buf, D_004BBC48, m, t - m * 60); }
        if (!self->useTimer) {
            if (cGameSystem_GetAgentData(gGameSystem, -1)->flagB71) {
                GuiTextWidget_SetTextColor(self->text, D_00587D00);
                GuiTextWidget_SetTextColor(self->text2, D_00587D00);
            } else {
                GuiTextWidget_SetTextColor(self->text, D_00587D10);
                GuiTextWidget_SetTextColor(self->text2, D_00587D10);
            }
        }
        GuiTextWidget_SetText(self->text, buf, 0);
    }
}
#undef GuiObjectives_UpdateObjectives /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00368620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00368620 */

/* merge_units: begin func_00368760 */
#pragma push /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (a1), (a2))) /* merge_units */
typedef struct S368620_00368760 { char pad[0x64]; int a64; char pad68[0x70 - 0x68]; void* text; void* text2; char pad78[0x89 - 0x78]; unsigned char useTimer; } S368620_00368760;
#if 0 /* merge_units */
extern void GuiObjectives_UpdateObjectives(S368620_00368760* self);
#endif /* merge_units */
#define GuiObjectives_UpdateObjectives(a0) (GuiObjectives_UpdateObjectives((void *)(a0))) /* merge_units */




#if 0 /* merge_units */
extern void GuiWidget_onWake(S368620_00368760* self);
#endif /* merge_units */
#define GuiWidget_onWake(a0) (GuiWidget_onWake((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void GuiObjectives_SetActiveTab(S368620_00368760* self, int a, int b);
#endif /* merge_units */
#define GuiObjectives_SetActiveTab(a0, a1, a2) (GuiObjectives_SetActiveTab((void *)(a0), (a1), (a2))) /* merge_units */




#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */





/* Wakes the widget, shows the mission or par time, updates the objectives and selects the first tab. */
void GuiObjectives_onWake(S368620_00368760* self) {
    char buf[32];
    float f;

    GuiWidget_onWake(self);
    if (self->text != 0) {
        if (self->useTimer) {
            f = cHud_GetMissionTime(g_Hud);
        } else {
            f = cGameSystem_GetAgentData(gGameSystem, -1)->time;
            asm { .set reorder } /* scheduling barrier: keeps cvt at the join, not in the b delay slot */
        }
        { int t = f; int m = t / 60; sprintf(buf, D_004BBC48, m, t - m * 60); }
        if (!self->useTimer) {
            if (cGameSystem_GetAgentData(gGameSystem, -1)->flagB71) {
                GuiTextWidget_SetTextColor(self->text, D_00587D00);
                GuiTextWidget_SetTextColor(self->text2, D_00587D00);
            } else {
                GuiTextWidget_SetTextColor(self->text, D_00587D10);
                GuiTextWidget_SetTextColor(self->text2, D_00587D10);
            }
        }
        GuiTextWidget_SetText(self->text, buf, 0);
    }
    GuiObjectives_UpdateObjectives(self);
    GuiObjectives_SetActiveTab(self, 0, !self->a64);
}
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiObjectives_UpdateObjectives /* merge_units */
#undef GuiWidget_onWake /* merge_units */
#undef GuiObjectives_SetActiveTab /* merge_units */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00368760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00368760 */

/* merge_units: begin func_003688C0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_3688C0;
struct W_3688C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* t);
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x38 - 0x16];
    float f38;
    char pad3C[4];
    float f40;
    char pad44[0x5C - 0x44];
    int f5C;
    char pad60[0x88 - 0x60];
    W_3688C0* f88;
    char pad8C[0xB0 - 0x8C];
    V4_3688C0 cB0;
};
typedef struct O_3688C0 {
    char pad[0x48]; W_3688C0* slots[3]; W_3688C0* f54; char pad58[8]; W_3688C0* f60; W_3688C0* f64;
    W_3688C0* f68; W_3688C0* f6C; W_3688C0* f70; W_3688C0* f74; int f78; int f7C; W_3688C0* f80; int f84;
} O_3688C0;
extern "C" {
extern char D_004BBC90[]; extern char D_004BBCB0[]; extern char D_004BBCC8[]; extern char D_004BBCD0[]; extern char D_004BBCE0[];
extern char D_004BBD00[]; extern char D_004BBD18[]; extern char D_004BBD20[]; extern char D_004BBD38[]; extern char D_004BBD48[];
extern char D_004BBD58[]; extern char D_004BBD68[]; extern char D_004BBD70[]; extern char D_004BBD80[]; extern char D_004BBD88[];
extern char D_004A9870[]; extern char D_004AA640[]; extern char D_004A7520[];
extern char g_LevelDirName[];
extern unsigned char cDME_m_bIsMultiplayer;
static const unsigned int dat_00492F60[2] = { 0x3, 0x0 };
extern V4_3688C0 D_00587CE0; extern V4_3688C0 D_00587CC0;
void GuiWidget_onAdd(O_3688C0* o);
#if 0 /* merge_units */
W_3688C0* GuiWidget_FindChild_charP(void* o, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W_3688C0 *)GuiWidget_FindChild_charP((a0), (a1))) /* merge_units */


void GuiTextListWidget_SetFont(W_3688C0* w, char* s);
void GuiArrayWidget_SetRowHeight(W_3688C0* w, int v);
int cAgentData_GetParTime(void* p, unsigned char f);
void Libc_Strcpy(void* d, char* s);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W_3688C0* w, char* s, int f);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((LtrWidget *)(a0), (a1), (a2))) /* merge_units */





#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char* k);
#endif /* merge_units */
#define nGlobalization_GetString_charP(a0) (nGlobalization_GetString_charP((a0))) /* merge_units */


void GuiTextWidget_SetDisableWrap(W_3688C0* w, int v);
void GuiObjectives_onAdd(O_3688C0* o);
}
/* Returns the widget if it is of the given type, else null. */
static inline W_3688C0* Cast_3688C0(W_3688C0* w, void* t) { return w && w->IsA(t) ? w : 0; }
/* Sets the widget colour. */
static inline void SetC_3688C0(W_3688C0* w, V4_3688C0 c) { w->cB0.x = c.x; w->cB0.y = c.y; w->cB0.z = c.z; w->cB0.w = c.w; }

/* Finds the child widgets and sets up their fonts, colours, row heights, par time and labels. */
void GuiObjectives_onAdd(O_3688C0* o)
{
    int i;
    W_3688C0* t;
    GuiWidget_onAdd(o);
    o->f60 = GuiWidget_FindChild_charP(o, D_004BBC90);
    o->f64 = GuiWidget_FindChild_charP(o, D_004BBCB0);
    if (o->f64) {
        o->f68 = Cast_3688C0(GuiWidget_FindChild_charP(o, D_004BBCC8), D_004A9870);
        o->f6C = Cast_3688C0(GuiWidget_FindChild_charP(o, D_004BBCD0), D_004A9870);
        if (o->f68) o->f68->flags &= ~0x80;
        if (o->f6C) o->f6C->flags &= ~0x80;
    } else {
        o->f68 = 0;
        o->f6C = 0;
    }
    o->f80 = GuiWidget_FindChild_charP(o, D_004BBCE0);
    for (i = 0; i < 4; i++) {
        char name[32];
        sprintf(name, D_004BBD00, i);
        o->slots[i] = Cast_3688C0(GuiWidget_FindChild_charP(o, name), D_004AA640);
        if (o->slots[i]) {
            GuiTextListWidget_SetFont(o->slots[i], D_004BBD18);
            if (i == 0) {
                W_3688C0* w = GuiWidget_FindChild_charP(o, D_004BBD20);
                if (w) w->flags &= ~2;
                SetC_3688C0(o->slots[i], D_00587CE0);
                o->slots[i]->f88 = w;
            } else {
                SetC_3688C0(o->slots[i], D_00587CC0);
            }
            o->slots[i]->flags &= ~0x80;
            GuiArrayWidget_SetRowHeight(o->slots[i], o->slots[i]->f5C - (*(int*)dat_00492F60));
        }
    }
    if (o->f54) {
        o->f78 = (int)o->f54->f38;
        o->f7C = (int)o->f54->f40;
        if (o->f80) o->f84 = (int)(o->f80->f38 - (float)o->f78);
    }
    o->f70 = Cast_3688C0(GuiWidget_FindChild_charP(o, D_004BBD38), D_004A7520);
    o->f74 = Cast_3688C0(GuiWidget_FindChild_charP(o, D_004BBD48), D_004A7520);
    t = Cast_3688C0(GuiWidget_FindChild_charP(o, D_004BBD58), D_004A7520);
    if (t) {
        char buf[32];
        int r = cAgentData_GetParTime(g_LevelDirName, cDME_m_bIsMultiplayer);
        if (r < 0) Libc_Strcpy(buf, D_004BBD68);
        else {
            int m = r / 60;
            r -= m * 60;
            sprintf(buf, D_004BBC48, m, r);
        }
        GuiTextWidget_SetText(t, buf, 0);
    }
    t = Cast_3688C0(GuiWidget_FindChild_charP(o, D_004BBD70), D_004A7520);
    if (t) {
        char* s = nGlobalization_GetString_charP(cDME_m_bIsMultiplayer ? D_004BBD80 : D_004BBD88);
        if (s) {
            GuiTextWidget_SetText(t, s, 0);
            GuiTextWidget_SetDisableWrap(t, 1);
        }
    }
}
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_003688C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003688C0 */

/* merge_units: begin func_00368E10 */
#pragma push /* merge_units */
/*
 * GuiObjectives constructor (vtable D_004DF5C0).
 */


extern char D_004DF5C0[];       /* GuiObjectives vtable */
#if 0 /* merge_units */
extern void GuiWidget_ctor(GuiObjectives*);
#endif /* merge_units */
void GuiWidget_ctor(void* self); /* merge_units */
#define GuiWidget_ctor(a0) (GuiWidget_ctor((void *)(a0))) /* merge_units */




/* GuiObjectives constructor. */
GuiObjectives* GuiObjectives_ctor(GuiObjectives* self, int a1, int a2) {
    GuiWidget_ctor(self);
    self->base.vtable = D_004DF5C0;
    self->unk5C = -1;
    self->unk58 = 0;
    self->unk78 = 0;
    self->unk7C = 0;
    self->unk84 = 0;
    self->unk88 = a1;
    self->unk89 = a2;
    return self;
}
#undef GuiWidget_ctor /* merge_units */
static inline void merge_flush_func_00368E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00368E10 */

/* merge_units: begin func_00368E80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Factory: allocate a 0x8C-byte GuiWidget-derived object and construct it inline. */
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void GuiWidget_ctor(void* self);
}
struct O368E80 {
    void* vtable; char pad4[0x54]; int a58; int a5C; char pad60[0x18];
    int a78; int a7C; int pad80; int a84; unsigned char a88; unsigned char a89;
};
/* Widget factory for GuiObjectives. */
extern "C" O368E80* ConcreteWidgetClassRep_GuiObjectives_Create(void)
{
    O368E80* p;
    {
        AllocGuard guard;
        p = (O368E80*)cMemMan_Allocate(0, 0x8C, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiWidget_ctor(p);
        p->vtable = D_004DF5C0;
        p->a5C = -1;
        p->a58 = 0;
        p->a78 = 0;
        p->a7C = 0;
        p->a84 = 0;
        p->a88 = 1;
        p->a89 = 1;
    }
    return p;
}
static inline void merge_flush_func_00368E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00368E80 */
