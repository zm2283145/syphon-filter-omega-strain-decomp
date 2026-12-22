/*
 * SFOGame/Source/GuiAgentCreate: 1 file, 0028B380
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0028B380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentCreate.cc. Functions are named by address
 * until real names are known.
 */

#include "types.h"


static char dat_004A9BD0[] = "GuiAgentCreate";

int GuiAgentCreate_GetClassName(void) {
    return (int)dat_004A9BD0;
}
static inline void merge_flush_func_0028B380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028B380 */

/* merge_units: begin func_0028B390 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiAgentCreate")) returned 0. */
static char dat_004A9BE0[] = "GuiAgentCreate";

int GuiAgentCreate_IsClass(void* self, const char* name) {
    return strcmp(dat_004A9BE0, name) == 0;
}
static inline void merge_flush_func_0028B390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028B390 */

/* merge_units: begin func_0028B3C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
/* volatile type: retail re-reads ev->type in every check (no CSE across checks) */
struct Ev_0028B3C0 { volatile unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; };
struct W_0028B3C0 { char pad[0x14]; unsigned short flags; };
struct Npc_0028B3C0 { char pad[0x60]; char sub60[0x40]; char app[0x10]; };
struct Blk_0028B3C0 { char d[0x440]; };
struct Self_0028B3C0 {
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void v14();
    virtual void* GetFocus();
    char pad4[0x44]; void* f48; void* f4C; void* f50; W_0028B3C0* f54; char pad58[0x70 - 0x58];
    Npc_0028B3C0* f70; char pad74[0xCC - 0x74]; int fCC; int fD0; char padD4[4]; int fD8;
};
extern "C" {
extern signed char D_00493A60;
extern Blk_0028B3C0 D_0055D510[];
extern char g_Game[];
extern char D_004A98E0[];
extern char D_004A98F0[];
extern char D_004A9900[];
extern char D_004A9910[];
extern char D_004A9920[];
#if 0 /* merge_units */
void SKL_RemoveBlanks(Blk_0028B3C0* b);
#endif /* merge_units */
void SKL_RemoveBlanks(void*); /* merge_units */
namespace mu_func_0028B3C0 { extern "C" void SKL_RemoveBlanks(Blk_0028B3C0* b); } /* merge_units */
#define SKL_RemoveBlanks mu_func_0028B3C0::SKL_RemoveBlanks /* merge_units */


void* cGameSystem_GetAgentData(void* a, int b);
char* cAgentData_GetUserName(void* ag);
#if 0 /* merge_units */
void GuiAgentCreate_NextScreen(Self_0028B3C0* self);
#endif /* merge_units */
struct Screen; /* merge_units */
void GuiAgentCreate_NextScreen(Screen* self); /* merge_units */
namespace mu_func_0028B3C0 { extern "C" void GuiAgentCreate_NextScreen(Self_0028B3C0* self); } /* merge_units */
#define GuiAgentCreate_NextScreen mu_func_0028B3C0::GuiAgentCreate_NextScreen /* merge_units */


void* Gui_Manager(void);
void* GuiManager_OpenGui(void* a, char* b, char* c);
char* nGlobalization_GetString_charP(char* key);
void GuiKeyboard_Display(void* pg, char* title, char* text, Self_0028B3C0* self, int a REGION_KARG(int), int b REGION_PAL_ARG(int n), int c);
void* Gui_Canvas(void);
void GuiCanvas_Transition(void* a, void* b, void* c);
void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#if 0 /* merge_units */
void RecurseChildrenFocusable(void* p);
#endif /* merge_units */
class ChildWidget; /* merge_units */
void RecurseChildrenFocusable(ChildWidget* o); /* merge_units */
namespace mu_func_0028B3C0 { extern "C" void RecurseChildrenFocusable(void* p); } /* merge_units */
#define RecurseChildrenFocusable mu_func_0028B3C0::RecurseChildrenFocusable /* merge_units */

#if 0 /* merge_units */
void RecurseChildrenNotFocusable(void* p);
#endif /* merge_units */
class ChildWidget; /* merge_units */
void RecurseChildrenNotFocusable(ChildWidget* o); /* merge_units */
namespace mu_func_0028B3C0 { extern "C" void RecurseChildrenNotFocusable(void* p); } /* merge_units */
#define RecurseChildrenNotFocusable mu_func_0028B3C0::RecurseChildrenNotFocusable /* merge_units */


void GuiCanvas_SetFocus(void* ui, void* w);
struct S_C390;
void GuiAgentCreate_UserInterface(struct S_C390* self, int a, int b);
int GuiAgentCreate_onInput(Self_0028B3C0* self, Ev_0028B3C0* ev);
}

static inline void QCopy_0028B3C0(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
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
static inline void* App_0028B3C0(char* s) { return s + 0x40; }
static inline unsigned char Down_0028B3C0(Ev_0028B3C0* e) { unsigned char r = 0; if (e->type == 1 && !e->b2) r = 1; return r; }
static inline unsigned char Btn_0028B3C0(Ev_0028B3C0* e, int b) { unsigned char r = 0; if (Down_0028B3C0(e) != 0 && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_0028B3C0(Ev_0028B3C0* e, int b) { unsigned char r = 0; if (Btn_0028B3C0(e, b) != 0 && e->b6 == 0) r = 1; return r; }

extern "C" int GuiAgentCreate_onInput(Self_0028B3C0* self, Ev_0028B3C0* ev)
{
    if (Plain_0028B3C0(ev, REGION_KSEL(0x40, 0x20))) {
    }
    if (Plain_0028B3C0(ev, 0x80)) {
        void* ag;
        char* n;
        void* pg;
        if (D_00493A60 == -1)
            D_00493A60 = 0;
        QCopy_0028B3C0(&D_0055D510[D_00493A60], App_0028B3C0(self->f70->sub60), 0x44);
        SKL_RemoveBlanks(&D_0055D510[D_00493A60]);
        ag = cGameSystem_GetAgentData(g_Game, -1);
        n = cAgentData_GetUserName(ag);
        if (!n || !*n) {
            pg = GuiManager_OpenGui(Gui_Manager(), D_004A98E0, D_004A98F0);
            if (pg) {
                char* t = nGlobalization_GetString_charP(D_004A9900);
                GuiKeyboard_Display(pg, t, cAgentData_GetUserName(ag), self, 0xF REGION_PAL_ARG(0x20) REGION_KARG(0x20), 2, 1);
            }
            return 1;
        }
        GuiAgentCreate_NextScreen(self);
        return 1;
    }
    if (Plain_0028B3C0(ev, 0x10)) {
        void* pg = GuiManager_OpenGui(Gui_Manager(), D_004A9910, D_004A9920);
        GuiCanvas_Transition(Gui_Canvas(), self, pg);
        return 1;
    }
    if (Plain_0028B3C0(ev, 0x2000) && self->fD0) {
        if (self->fCC != 0 && self->fCC != 1)
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 0, 0);
        if (self->fCC == 2) {
            RecurseChildrenFocusable(self->f4C);
            RecurseChildrenNotFocusable(self->f48);
            GuiCanvas_SetFocus(Gui_Canvas(), self->GetFocus());
        } else if (self->fCC == 3) {
            RecurseChildrenFocusable(self->f50);
            RecurseChildrenNotFocusable(self->f48);
            if (!self->fD8 && self->f54)
                self->f54->flags &= ~2;
            GuiCanvas_SetFocus(Gui_Canvas(), self->GetFocus());
        } else if (self->fCC == 4) {
            void* ag = cGameSystem_GetAgentData(g_Game, -1);
            void* pg = GuiManager_OpenGui(Gui_Manager(), D_004A98E0, D_004A98F0);
            if (pg) {
                char* t = nGlobalization_GetString_charP(D_004A9900);
                GuiKeyboard_Display(pg, t, cAgentData_GetUserName(ag), self, 0xF REGION_PAL_ARG(0x20) REGION_KARG(0x20), 1, 1);
            }
        }
    }
    if (Plain_0028B3C0(ev, 0x8000) && !self->fD0) {
        GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 0, 0);
        RecurseChildrenFocusable(self->f48);
        if (self->fCC == 2) {
            RecurseChildrenNotFocusable(self->f4C);
            GuiCanvas_SetFocus(Gui_Canvas(), self->f4C);
        } else {
            RecurseChildrenNotFocusable(self->f50);
            GuiCanvas_SetFocus(Gui_Canvas(), self->f50);
        }
    }
    if (Plain_0028B3C0(ev, 4))
        GuiAgentCreate_UserInterface((struct S_C390*)self, 1, 0);
    if (Plain_0028B3C0(ev, 8))
        GuiAgentCreate_UserInterface((struct S_C390*)self, 0, 1);
    return 0;
}
#undef SKL_RemoveBlanks /* merge_units */
#undef GuiAgentCreate_NextScreen /* merge_units */
#undef RecurseChildrenFocusable /* merge_units */
#undef RecurseChildrenNotFocusable /* merge_units */
static inline void merge_flush_func_0028B3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028B3C0 */

/* merge_units: begin func_0028BA90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "child_list_iter.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */



#pragma cplusplus on
struct Look { char pad[0x440]; } __attribute__((aligned(16)));
struct Prof { char pad0[0x40]; Look look; };
/* quad copy loop idiom as in src\main\cLightMan_RemoveLight.c (retail uses a hand-written addi) */
static inline void QMoveP(void* d, Prof* p, int n) {
    void* ss = &p->look;
    int nn = n;
    void* dd = d;
    __int128 t;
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

struct Data { char pad0[0x60]; Prof prof; };
struct Screen { char pad0[0x70]; Data* data; };
struct Agent {
    char pad0[0x8DC]; unsigned char b8DC; char pad8DD[0x91C - 0x8DD];
    unsigned char b91C; char pad91D[0x95C - 0x91D];
    unsigned char b95C; char pad95D[0x99C - 0x95D];
    int i99C; int i9A0;
};
struct Cfg { char pad[REGION_KSEL(0x59D, 0x5A1)]; unsigned char b59D; };
struct Holder { Cfg* cfg; };
extern "C" {
#if REGION_KOR
struct CardString { int a, b, c; };
void std_basic_string_char_char_traits_char_ctor_charP(CardString*, const char*);
void KOR_002A55E0(CardString*, int);
char* std_basic_string_char_char_traits_char_c_str(void*);
void* String_Dtor(void*, short);
#endif
extern char D_004A9930[], D_004A9940[], D_004A9950[], D_004A9960[];
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */

extern Holder g_MemCard;
extern char g_AgentPartCache[];
#if 0 /* merge_units */
void SKL_RemoveBlanks(Look* l);
#endif /* merge_units */
namespace mu_func_0028BA90 { extern "C" void SKL_RemoveBlanks(Look* l); } /* merge_units */
#define SKL_RemoveBlanks mu_func_0028BA90::SKL_RemoveBlanks /* merge_units */


void Monster_RestoreLockedPartsTex(void* p);
#if 0 /* merge_units */
Agent* cGameSystem_GetAgentData(void* p, int i);
#endif /* merge_units */
namespace mu_func_0028BA90 { extern "C" Agent* cGameSystem_GetAgentData(void* p, int i); } /* merge_units */
#define cGameSystem_GetAgentData mu_func_0028BA90::cGameSystem_GetAgentData /* merge_units */


void cAgentData_SetSkl(Agent* a, Look* l);
#if 0 /* merge_units */
int Gui_Manager(void);
#endif /* merge_units */
namespace mu_func_0028BA90 { extern "C" int Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_func_0028BA90::Gui_Manager /* merge_units */


#if 0 /* merge_units */
int Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0028BA90 { extern "C" int Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0028BA90::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
int GuiManager_OpenGui(int list, char* a, char* b);
#endif /* merge_units */
namespace mu_func_0028BA90 { extern "C" int GuiManager_OpenGui(int list, char* a, char* b); } /* merge_units */
#define GuiManager_OpenGui mu_func_0028BA90::GuiManager_OpenGui /* merge_units */


#if 0 /* merge_units */
void GuiCanvas_Transition(int stack, Screen* s, int n);
#endif /* merge_units */
namespace mu_func_0028BA90 { extern "C" void GuiCanvas_Transition(int stack, Screen* s, int n); } /* merge_units */
#define GuiCanvas_Transition mu_func_0028BA90::GuiCanvas_Transition /* merge_units */


#if 0 /* merge_units */
int nGlobalization_GetString_charP(char* s);
#endif /* merge_units */
namespace mu_func_0028BA90 { extern "C" int nGlobalization_GetString_charP(char* s); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_0028BA90::nGlobalization_GetString_charP /* merge_units */


void cGameFrontEnd_PushMessageBox(int a, int b, int t1, int t2, Screen* s, int c REGION_PAL_ARG(int) REGION_KARG(int));
}
/* opt_propagation off + the Holder* local keep the lui/addiu/lw 0 form for g_MemCard. */
#pragma opt_propagation off
extern "C" void GuiAgentCreate_NextScreen(Screen* self)
{
    Look look;
    QMoveP(&look, &self->data->prof, 0x44);
    SKL_RemoveBlanks(&look);
    Monster_RestoreLockedPartsTex(g_AgentPartCache);
    {
        Agent* a = cGameSystem_GetAgentData(g_Game, -1);
        a->b8DC = 0;
        a->b91C = 0;
        a->i99C = -1;
        a->b95C = 0;
        a->i9A0 = -1;
    }
    cAgentData_SetSkl(cGameSystem_GetAgentData(g_Game, -1), &look);
    Holder* h = &g_MemCard;
    if (h->cfg->b59D) {
        int n = GuiManager_OpenGui(Gui_Manager(), D_004A9930, D_004A9940);
        GuiCanvas_Transition(Gui_Canvas(), self, n);
    } else {
#if REGION_KOR
        CardString text;
        char* msg = (char*)nGlobalization_GetString_charP(D_004A9960);
        CardString* ps = &text;
        if (msg) {
            asm { nop } /* Keep the argument move after the null fallback. */
        } else {
            msg = "";
        }
        std_basic_string_char_char_traits_char_ctor_charP(ps, msg);
        KOR_002A55E0(&text, -1);
        char* body = std_basic_string_char_char_traits_char_c_str(&text);
        int p = D_004FFC04;
        int t1 = nGlobalization_GetString_charP(D_004A9950);
        cGameFrontEnd_PushMessageBox(p, 4, t1, (int)body, self, 3, 0);
        String_Dtor(&text, 0);
#else
        int p = D_004FFC04;
        int t1 = nGlobalization_GetString_charP(D_004A9950);
        cGameFrontEnd_PushMessageBox(p, 4, t1, nGlobalization_GetString_charP(D_004A9960), self, 3 REGION_PAL_ARG(0) REGION_KARG(0));
#endif
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
#undef SKL_RemoveBlanks /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef Gui_Manager /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_0028BA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028BA90 */

/* merge_units: begin func_0028BBE0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_0028BBE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
    char pad4[0x10]; unsigned short flags;
};
struct Src_0028BBE0 { char pad[4]; char name[4]; };
struct Ui_0028BBE0 { char pad[0x2E]; unsigned char b2E; };
struct Self_0028BBE0 {
    char pad0[0x4C]; void* f4C; void* f50; W_0028BBE0* f54; char pad58[0xCC - 0x58]; int fCC; int fD0; char padD4[4]; int fD8;
};
extern "C" {
extern char D_004A7520[];
extern unsigned char D_004FFBB8;
extern int g_CardSlotId;
#if REGION_PAL || REGION_KOR
extern int D_pal_004F1C30;
#endif
#if 0 /* merge_units */
extern Ui_0028BBE0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui_0028BBE0 **)&D_004FFC04) /* merge_units */



char* std_basic_string_char_char_traits_char_c_str(void* s);
struct S_28D610;
void GuiAgentCreate_UserInterfaceNextButton(struct S_28D610* self, char* n);
struct Widget;
void RecurseChildrenHide(Widget* p);
struct GAC_CB20;
void GuiAgentCreate_UpdateClones(struct GAC_CB20* self, int a, int b);
struct Widget_0028C2A0;
void RecurseChildrenVisible(Widget_0028C2A0* w);

void AgentData_SetName(void* ag, char* text);
void* GuiWidget_FindChild_charP(Self_0028BBE0* self, char* name);
void GuiTextWidget_SetText(void* w, char* s, int a);
#if 0 /* merge_units */
void GuiAgentCreate_NextScreen(Self_0028BBE0* self);
#endif /* merge_units */
namespace mu_func_0028BBE0 { extern "C" void GuiAgentCreate_NextScreen(Self_0028BBE0* self); } /* merge_units */
#define GuiAgentCreate_NextScreen mu_func_0028BBE0::GuiAgentCreate_NextScreen /* merge_units */


void cAgentData_Create(void* ag, int a, int b);

#if 0 /* merge_units */
void GuiCanvas_Transition(void* ui, Self_0028BBE0* self, void* pg);
#endif /* merge_units */
namespace mu_func_0028BBE0 { extern "C" void GuiCanvas_Transition(void* ui, Self_0028BBE0* self, void* pg); } /* merge_units */
#define GuiCanvas_Transition mu_func_0028BBE0::GuiCanvas_Transition /* merge_units */



int GuiWidget_onMessage(Self_0028BBE0* self, Src_0028BBE0* w, int msg, int sub, char* text);
}
static inline W_0028BBE0* FindAs_0028BBE0(Self_0028BBE0* self, char* name, char* type)
{
    W_0028BBE0* w = (W_0028BBE0*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
extern "C" int GuiAgentCreate_onMessage(Self_0028BBE0* self, Src_0028BBE0* w, int msg, int sub, char* text)
{
    unsigned short m = msg;
    if (m == 0x10 && sub == 1)
        return 1;
    if (m == 0) {
        char* n;
        self->fD0 = 0;
        n = std_basic_string_char_char_traits_char_c_str(w->name);
        GuiAgentCreate_UserInterfaceNextButton((struct S_28D610*)self, n);
        if (!strcmp(n, "gender")) {
            self->fCC = 0;
            self->fD0 = 1;
        }
        if (!strcmp(n, "randomize")) {
            RecurseChildrenHide((Widget*)self->f4C);
            self->fCC = 1;
            self->fD0 = 1;
            GuiAgentCreate_UpdateClones((struct GAC_CB20*)self, 1, 0);
        }
        if (!strcmp(n, "body")) {
            RecurseChildrenVisible((Widget_0028C2A0*)w);
            RecurseChildrenHide((Widget*)self->f50);
            self->fCC = 2;
            self->fD0 = 1;
        }
        if (!strcmp(n, "head")) {
            RecurseChildrenVisible((Widget_0028C2A0*)w);
            RecurseChildrenHide((Widget*)self->f4C);
            if (!self->fD8 && self->f54)
                self->f54->flags &= ~2;
            self->fCC = 3;
            self->fD0 = 1;
        }
        if (!strcmp(n, "agentname")) {
            RecurseChildrenHide((Widget*)self->f50);
            self->fCC = 4;
            self->fD0 = 1;
        }
    }
    if (m == 0x1A) {
        if (sub == 1 || sub == 2) {
            W_0028BBE0* x;
            if (text && *text) {
                W_0028BBE0* t;
                AgentData_SetName(cGameSystem_GetAgentData(g_Game, -1), text);
                t = FindAs_0028BBE0(self, "value_agent_name", D_004A7520);
                if (t)
                    GuiTextWidget_SetText(t, text, 0);
            }
            if (sub == 2 && text && *text) {
                GuiAgentCreate_NextScreen(self);
                return 1;
            }
            x = (W_0028BBE0*)GuiWidget_FindChild_charP(self, "agentname");
            if (x)
                GuiCanvas_SetFocus(Gui_Canvas(), x);
            return 1;
        } else if (sub == 3) {
            void* pg;
            D_004FFBB8 = 0;
            g_CardSlotId = -1;
#if REGION_PAL || REGION_KOR
            D_pal_004F1C30 = *(int*)((char*)g_MemCard.cfg + REGION_KSEL(0x5A8, 0x5AC));
#endif
            cAgentData_Create(cGameSystem_GetAgentData(g_Game, -1), 0, 1);
            if (D_004FFC04->b2E)
                pg = GuiManager_OpenGui(Gui_Manager(), "GuiCommandCenter", "CMDCENTR");
            else
                pg = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "onoffsel");
            GuiCanvas_Transition(Gui_Canvas(), self, pg);
        }
    }
    return GuiWidget_onMessage(self, w, msg, sub, text);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
#undef GuiAgentCreate_NextScreen /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
static inline void merge_flush_func_0028BBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028BBE0 */

/* merge_units: begin func_0028BF90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Clear flag 0x80 on every other child of the given type. */
extern "C" {
extern char D_004A9870[];
void RecurseChildrenNotFocusable(ChildWidget* o);
}
static inline ChildWidget* cast28BF90(ChildWidget* w)
{
    return (w && w->IsA(D_004A9870)) ? w : 0;
}
void RecurseChildrenNotFocusable(ChildWidget* o)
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
            if (cast28BF90(c)) n->obj->flags &= ~0x80;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0028BF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028BF90 */

/* merge_units: begin func_0028C090 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentCreate.cc. Functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0028C090 { extern "C" /* merge_units */
Word* cLListIterator_GuiWidgetPtr_ctor_listR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR mu_func_0028C090::cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0028C090 { extern "C" /* merge_units */
void std_list_GuiWidgetPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_list_GuiWidgetPtr_end mu_func_0028C090::std_list_GuiWidgetPtr_end /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0028C090 { extern "C" /* merge_units */
Word* std_list_GuiWidgetPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_list_GuiWidgetPtr_generic_iterator_ctor mu_func_0028C090::std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */
static inline void merge_flush_func_0028C090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028C090 */

/* merge_units: begin func_0028C0C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Set flags 4 and 0x80 on every other child of the given type. */
extern "C" {
void RecurseChildrenFocusable(ChildWidget* o);
}
static inline ChildWidget* cast28C0C0(ChildWidget* w)
{
    return (w && w->IsA(D_004A9870)) ? w : 0;
}
void RecurseChildrenFocusable(ChildWidget* o)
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
            if (cast28C0C0(c)) {
                n->obj->flags |= 4;
                n->obj->flags |= 0x80;
            }
        }
    }
}
static inline void merge_flush_func_0028C0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028C0C0 */

/* headers shared by the blocks below */
#include "types.h"

/* merge_units: begin func_0028C1D0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Child {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void Method20(); /* +0x20 */
};

typedef struct ListNode {
    struct ListNode* prev;  /* +0x00 */
    struct ListNode* next;  /* +0x04 */
    struct Widget* data;    /* +0x08 */
} ListNode;
typedef struct ListIter { ListNode* node; } ListIter;
typedef struct NodeList { int unk0; } NodeList;
typedef struct Widget {
    char pad[0x14];
    unsigned short flags;   /* +0x14 */
    char pad16[0x28 - 0x16];
    NodeList children;          /* +0x28 */
    char pad2C[0x44 - 0x2C];
    Child* child;           /* +0x44 */
} Widget;
namespace AgentCreateVisibilityIterators { extern "C" void std_list_deleter_voidPtr_begin_void(ListIter* out, NodeList* list); }  /* list.begin() */
namespace AgentCreateVisibilityIterators { extern "C" void std_list_GuiWidgetPtr_generic_iterator_ctor(ListIter* out, ListIter* in); }    /* iterator -> const_iterator */
namespace AgentCreateVisibilityIterators { extern "C" void std_list_GuiWidgetPtr_end(ListIter* out, NodeList* list); }  /* list.end() */
namespace AgentCreateVisibilityIterators { extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(ListIter* out, ListIter* in); }    /* iterator -> const_iterator */

/* For every other widget in the +0x28 list: clears flag 0x2 and notifies its child (+0x44, virtual +0x20). */
extern "C" void RecurseChildrenHide(Widget* self)
{
    ListIter last;
    ListIter it;
    ListIter beginIt;
    ListIter endIt;
    NodeList* list;
    ListNode* node;
    if (self) {
    AgentCreateVisibilityIterators::std_list_deleter_voidPtr_begin_void(&beginIt, &self->children);
    AgentCreateVisibilityIterators::std_list_GuiWidgetPtr_generic_iterator_ctor(&it, &beginIt);
    node = it.node;
    list = &self->children;
    AgentCreateVisibilityIterators::std_list_GuiWidgetPtr_end(&endIt, list);
    AgentCreateVisibilityIterators::cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endIt);
    if (node != last.node) {
    do {
    Widget* w = node->data;
    if (w != self) {
    w->flags &= ~2;
    node->data->child->Method20();
    }
    node = node->next;
    AgentCreateVisibilityIterators::std_list_GuiWidgetPtr_end(&endIt, list);
    AgentCreateVisibilityIterators::cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endIt);
    } while (node != last.node);
    }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0028C1D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0028C1D0 */

/* merge_units: begin func_0028C2A0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Child_0028C2A0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void Method1C(); /* +0x1C */
};

typedef struct ListNode_0028C2A0 {
    struct ListNode_0028C2A0* prev;  /* +0x00 */
    struct ListNode_0028C2A0* next;  /* +0x04 */
    struct Widget_0028C2A0* data;    /* +0x08 */
} ListNode_0028C2A0;
typedef struct ListIter_0028C2A0 { ListNode_0028C2A0* node; } ListIter_0028C2A0;
typedef struct Widget_0028C2A0 {
    char pad[0x14];
    unsigned short flags;   /* +0x14 */
    char pad16[0x28 - 0x16];
    NodeList children;          /* +0x28 */
    char pad2C[0x44 - 0x2C];
    Child_0028C2A0* child;           /* +0x44 */
} Widget_0028C2A0;
#if 0 /* merge_units */
extern "C" void std_list_deleter_voidPtr_begin_void(ListIter_0028C2A0* out, NodeList* list);  /* list.begin() */
#endif /* merge_units */
#define std_list_deleter_voidPtr_begin_void(a0, a1) (AgentCreateVisibilityIterators::std_list_deleter_voidPtr_begin_void((ListIter *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void std_list_GuiWidgetPtr_generic_iterator_ctor(ListIter_0028C2A0* out, ListIter_0028C2A0* in);    /* iterator -> const_iterator */
#endif /* merge_units */
#define std_list_GuiWidgetPtr_generic_iterator_ctor(a0, a1) (AgentCreateVisibilityIterators::std_list_GuiWidgetPtr_generic_iterator_ctor((ListIter *)(a0), (ListIter *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void std_list_GuiWidgetPtr_end(ListIter_0028C2A0* out, NodeList* list);  /* list.end() */
#endif /* merge_units */
#define std_list_GuiWidgetPtr_end(a0, a1) (AgentCreateVisibilityIterators::std_list_GuiWidgetPtr_end((ListIter *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(ListIter_0028C2A0* out, ListIter_0028C2A0* in);    /* iterator -> const_iterator */
#endif /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR(a0, a1) (AgentCreateVisibilityIterators::cLListIterator_GuiWidgetPtr_ctor_listR((ListIter *)(a0), (ListIter *)(a1))) /* merge_units */


/* For every other widget in the +0x28 list: sets flag 0x2, notifies its child (+0x44, virtual +0x1C), sets 0x4 and clears 0x80. */
extern "C" void RecurseChildrenVisible(Widget_0028C2A0* self)
{
    ListIter_0028C2A0 last;
    ListIter_0028C2A0 it;
    ListIter_0028C2A0 beginIt;
    ListIter_0028C2A0 endIt;
    NodeList* list;
    ListNode_0028C2A0* node;
    if (self) {
    std_list_deleter_voidPtr_begin_void(&beginIt, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&it, &beginIt);
    node = it.node;
    list = &self->children;
    std_list_GuiWidgetPtr_end(&endIt, list);
    cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endIt);
    if (node != last.node) {
    do {
    Widget_0028C2A0* w = node->data;
    if (w != self) {
    w->flags |= 2;
    node->data->child->Method1C();
    node->data->flags |= 4;
    node->data->flags &= ~0x80;
    }
    node = node->next;
    std_list_GuiWidgetPtr_end(&endIt, list);
    cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endIt);
    } while (node != last.node);
    }
    }
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0028C2A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0028C2A0 */

/* merge_units: begin func_0028C390 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Ent_C390 { __int128 a; __int128 b; } Ent_C390;
typedef struct Skel_C390 {
    char pad0[0x40];
    char app[0x40];             /* +0x40 */
    Ent_C390 e[0xF2];           /* +0x80 */
    char x1EC0[0x500];          /* +0x1EC0 */
    unsigned short count;       /* +0x23C0 */
    char pad23C2[0x23F0 - 0x23C2];
    float f23F0;                /* +0x23F0 */
    int i23F4;                  /* +0x23F4 */
    char pad23F8[0x2C0C - 0x23F8];
    char body;                  /* +0x2C0C */
    char tone;                  /* +0x2C0D */
    char pad2C0E[2];
    signed char preset;         /* +0x2C10 */
} Skel_C390;
typedef struct Tbl_C390 { char pad[0x60]; Skel_C390 skel; } Tbl_C390;
typedef struct W_C390 { char pad[0x14]; unsigned short flags; } W_C390;
typedef struct Tab_C390 { unsigned char mode; unsigned char slot; short pos; } Tab_C390;
typedef union Key_C390 { __int128 q; char s[16]; } Key_C390;
typedef struct S_C390 {
    char pad0[0x58];
    W_C390* w58;            /* +0x58 */
    W_C390* w5C;            /* +0x5C */
    Tbl_C390* tblA;         /* +0x60 */
    Tbl_C390* tblB;         /* +0x64 */
    char pad68[8];
    Tbl_C390* tbl;          /* +0x70 */
    char pad74[0xC4 - 0x74];
    int count;              /* +0xC4 */
    int pos;                /* +0xC8 */
    char padCC[8];
    int toggle;             /* +0xD4 */
    int row;                /* +0xD8 */
    int tone;               /* +0xDC */
    int vE0;                /* +0xE0 */
    int vE4;                /* +0xE4 */
    int vE8;                /* +0xE8 */
    char idx;               /* +0xEC */
    signed char slot;       /* +0xED */
    signed char mode;       /* +0xEE */
    signed char cur;        /* +0xEF */
} S_C390;

extern char g_AgentPartCache[];
extern char D_004A9A28[];
extern char D_004A9A30[];
extern char D_004A9A38[];
extern __int128* D_0048B460;
extern Tab_C390 D_0048B500[][11];
extern unsigned int D_00571300;

extern int SKL_FindSex(void* a);
extern signed char SKL_FindRace(void* a);
extern char* Libc_Strcpy(void* dst, const void* src);
#if 0 /* merge_units */
extern void cMan_SetBoneSet(Skel_C390* s, int preset);
#endif /* merge_units */
void cMan_SetBoneSet(void*, int); /* merge_units */
#define cMan_SetBoneSet(a0, a1) (cMan_SetBoneSet((void *)(a0), (a1))) /* merge_units */

extern int sprintf(char* buf, const char* fmt, ...);
extern void* Gui_Canvas(void);
extern void GuiTextWidget_SetText(void* w, char* text, int flags);
extern void GuiWidget_SendMessage(void* o, void* w, int kind, int v, int f);
#if 0 /* merge_units */
extern void GuiAgentCreate_UpdateClones(S_C390* o, int dir, int b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct GAC_CB20; /* merge_units */
#pragma pop /* merge_units */
void GuiAgentCreate_UpdateClones(struct GAC_CB20* self, int dir, int newClones); /* merge_units */
#define GuiAgentCreate_UpdateClones(a0, a1, a2) (GuiAgentCreate_UpdateClones((struct GAC_CB20 *)(a0), (a1), (a2))) /* merge_units */

extern int Monster_FindNextPart(void* db, int dir, __int128 key, int cur, int slot, int body, int tone, void* app, void* x);
extern int Monster_FindNextSamePart(void* db, int dir, __int128 key, int cur, int slot, int body, int tone, void* app, void* x);
extern int FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(void* db, int dir, __int128 a, __int128 b, unsigned int cur, int slot, unsigned int body, unsigned int tone, void* app, void* x);
extern int AgentPacking_StepTexture(void* db, int dir, __int128 a, __int128 b, unsigned int cur, int slot, unsigned int body, int tone, void* app, void* x);
extern int FindTextureNumber__7MonsterF1(void* db, __int128 key);
extern int FindPartNumber__7MonsterF1(void* db, __int128 key);
extern int cMan_NextFaceShape(void* s, int dir, int idx, int body);

static inline int kc390eq(__int128 m, __int128 a, __int128 b) {
    __int128 r;
    asm {
        pand r, m, a
        pand b, m, b
        pceqw r, r, b
        ppach r, r, r
    }
    return (long)r == -1;
}
static inline __int128 kc390q(__int128 v) { __int128 r; asm { pcpyld r, $zero, v } return r; }

static inline void FindIdx_C390(S_C390* self) {
    __int128 mask = kc390q(0xFFFFFFFF00);
    Key_C390 key;
    int i;
    Libc_Strcpy(key.s, D_004A9A28);
    for (i = 0; i < self->tbl->skel.count; i++) {
        if (kc390eq(mask, key.q, self->tbl->skel.e[i].a)) {
            self->idx = i;
            return;
        }
    }
}

static inline void Slider_C390(S_C390* o, W_C390* w, int kind, int v, int f)
{
    if (w) GuiWidget_SendMessage(o, w, kind, v, f);
}

void GuiAgentCreate_UserInterface(S_C390* self, int back, int fwd)
{
    int dir = 1;
    self->row = SKL_FindSex(self->tbl->skel.app);
    self->tbl->skel.body = self->row;
    self->tone = SKL_FindRace(self->tbl->skel.app);
    self->tbl->skel.tone = self->tone;
    if ((back || fwd) && self->cur < 11 && self->count) {
        Skel_C390* s;
        int old;
        int v;
        char buf[0x10];
        if (back) dir = -1;
        if (self->mode == 0) {
            int r;
            s = &self->tbl->skel;
            r = Monster_FindNextPart(g_AgentPartCache, dir, s->e[self->slot].a, self->vE0, self->slot, self->row, self->tone, s->app, s->x1EC0);
            if (r != -1) {
                self->vE0 = r;
                self->vE4 = FindTextureNumber__7MonsterF1(g_AgentPartCache, self->tbl->skel.e[self->slot].b);
            }
        } else if (self->mode == 7) {
            Skel_C390* s = &self->tbl->skel;
            int r = Monster_FindNextSamePart(g_AgentPartCache, dir, s->e[self->slot].a, self->vE0, self->slot, self->row, self->tone, s->app, s->x1EC0);
            if (r != -1) {
                self->vE0 = r;
                self->vE4 = FindTextureNumber__7MonsterF1(g_AgentPartCache, self->tbl->skel.e[self->slot].b);
            }
        } else if (self->mode == 1 || self->mode == 2) {
            int slot = self->slot;
            int r;
            s = &self->tbl->skel;
            if (slot < self->tbl->skel.count)
                r = FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(g_AgentPartCache, dir, s->e[slot].a, s->e[slot].b, self->vE4, slot, self->row, self->tone, s->app, s->x1EC0);
            else
                r = FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(g_AgentPartCache, dir, *D_0048B460, s->e[slot].b, self->vE4, slot, self->row, self->tone, s->app, s->x1EC0);
            if (r != -1)
                self->vE4 = r;
        } else if (self->mode == 3) {
            GuiAgentCreate_UpdateClones(self, dir, 1);
        } else if (self->mode == 4) {
            self->toggle = ++self->toggle & 1;
            if (self->toggle == 0)
                self->tbl = self->tblA;
            else
                self->tbl = self->tblB;
            if (self->slot >= self->tbl->skel.count)
                self->slot = 0;
            self->tbl->skel.f23F0 = 1.0f;
            self->tbl->skel.i23F4 = 0;
            FindIdx_C390(self);
            cMan_SetBoneSet(&self->tbl->skel, -1);
            self->vE0 = FindPartNumber__7MonsterF1(g_AgentPartCache, self->tbl->skel.e[self->slot].a);
            self->vE4 = FindTextureNumber__7MonsterF1(g_AgentPartCache, self->tbl->skel.e[self->slot].b);
            self->tone = SKL_FindRace(self->tbl->skel.app);
            self->tbl->skel.tone = self->tone;
            self->row = SKL_FindSex(self->tbl->skel.app);
            self->tbl->skel.body = self->row;
        } else if (self->mode == 5) {
            Skel_C390* s = &self->tbl->skel;
            int p = dir + s->preset;
            if (p < 0) p = D_00571300 - 1;
            if ((unsigned int)p >= D_00571300) p = 0;
            cMan_SetBoneSet(s, p);
        } else if (self->mode == 6) {
            self->vE8 = cMan_NextFaceShape(&self->tbl->skel, dir, self->vE8, self->row);
        } else if (self->mode == 8) {
            Skel_C390* s = &self->tbl->skel;
            int r = AgentPacking_StepTexture(g_AgentPartCache, dir, s->e[self->slot].a, s->e[self->slot].b, self->vE4, self->slot, self->row, self->tone, s->app, s->x1EC0);
            if (r != -1)
                self->vE4 = r;
        }
        old = self->pos;
        self->pos += dir;
        if (self->pos < 0) self->pos = self->count - 1;
        if (self->pos >= self->count) self->pos = 0;
        D_0048B500[self->row][self->cur].pos = self->pos;
        v = (int)((100.0f / (float)(self->count - 1)) * (float)self->pos);
        if (self->pos != old)
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 6, 0);
        if (self->w5C) {
            if (self->count) {
                sprintf(buf, D_004A9A30, self->pos + 1, self->count);
                GuiTextWidget_SetText(self->w5C, buf, 0);
            } else {
                GuiTextWidget_SetText(self->w5C, D_004A9A38, 0);
            }
        }
        Slider_C390(self, self->w58, 10, v, 0);
    }
    self->row = SKL_FindSex(self->tbl->skel.app);
    self->tbl->skel.body = self->row;
    self->tone = SKL_FindRace(self->tbl->skel.app);
    self->tbl->skel.tone = self->tone;
}
#undef cMan_SetBoneSet /* merge_units */
#undef GuiAgentCreate_UpdateClones /* merge_units */
static inline void merge_flush_func_0028C390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028C390 */

/* merge_units: begin func_0028CA70 */
#pragma push /* merge_units */
typedef union KeyCA70 { __int128 q; char s[16]; } KeyCA70;
typedef struct EntCA70 { __int128 q; char pad[0x10]; } EntCA70;
typedef struct TblCA70 { char pad[0xE0]; EntCA70 e[(0x2420 - 0xE0) / 0x20]; unsigned short count; } TblCA70;
typedef struct ObjCA70 { char pad[0x70]; TblCA70* tbl; char pad74[0xEC - 0x74]; char idx; } ObjCA70;
static inline int kca70eq(__int128 m, __int128 a, __int128 b) {
    __int128 r;
    asm {
        pand r, m, a
        pand b, m, b
        pceqw r, r, b
        ppach r, r, r
    }
    return (long)r == -1;
}
static inline __int128 kca70q(__int128 v) { __int128 r; asm { pcpyld r, $zero, v } return r; }
void GuiAgentCreate_findFacePart(ObjCA70* self) {
    __int128 mask = kca70q(0xFFFFFFFF00);
    KeyCA70 key;
    int i;
    Libc_Strcpy(key.s, D_004A9A28);
    
    for (i = 0; i < self->tbl->count; i++) {
        if (kca70eq(mask, key.q, self->tbl->e[i].q)) {
            self->idx = i;
            return;
        }
    }
}
static inline void merge_flush_func_0028CA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028CA70 */

/* merge_units: begin func_0028CB20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_propagation on
#pragma opt_dead_assignments off
/* GuiAgentCreate::UpdateClones: refresh sex/race from the preview man, then clone the preview man into the
   neighbouring people slots (GuiAgentCreate::CloneMan inlined) and re-randomise the far one. */
typedef struct {
    char pad[0x40];
    char app[0x30];
    __int128 save70;
    char pad2[0x2C04 - 0x80];
    int keep;
    char pad3[0x2C10 - 0x2C08];
    signed char preset;
    char pad4[0x2DF0 - 0x2C11];
} __attribute__((aligned(16))) Man_CB20;
typedef struct Obj_CB20 { char pad[0x60]; Man_CB20 man; } Obj_CB20;
typedef struct GAC_CB20 {
    char pad0[0x60]; Obj_CB20* people01[2];
    Obj_CB20* people2;
    Obj_CB20* people3;
    Obj_CB20* man;
    void CloneMan(Man_CB20* s, Man_CB20* src);
    char pad74[0xD8 - 0x74];
    int sex;
    int race;
} GAC_CB20;
extern "C" {
#if 0 /* merge_units */
void cMan_SetBoneSet(Man_CB20* s, int preset);
#endif /* merge_units */
#define cMan_SetBoneSet(a0, a1) (cMan_SetBoneSet((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
int SKL_FindSex(void* app);
#endif /* merge_units */
#define SKL_FindSex(a0) (SKL_FindSex((a0))) /* merge_units */

#if 0 /* merge_units */
signed char SKL_FindRace(void* app);
#endif /* merge_units */
#define SKL_FindRace(a0) (SKL_FindRace((a0))) /* merge_units */

struct S_CDE0;
struct Skel_CDE0;
void GuiAgentCreate_Randomize_2(S_CDE0* self, Skel_CDE0* skel, int dir);
void GuiAgentCreate_UpdateClones(GAC_CB20* self, int dir, int newClones);
}
static inline char* App_CB20(Man_CB20* m) { return m->app; }

static inline void QCopy_CB20(void* d0, void* s0, int nn) { int n = nn; void* s = s0; void* d = d0;
    asm {
        .set noreorder
            lp:
        lq $v1, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $v1, -0x10(d)
        .set reorder
    }
}
inline void GAC_CB20::CloneMan(Man_CB20* s, Man_CB20* src)
{
    __int128 q = s->save70;
    int k = s->keep;
    QCopy_CB20(s, src, 0x2DF0 / 16);
    s->keep = k;
    cMan_SetBoneSet(s, s->preset);
    s->save70 = q;
}
void GuiAgentCreate_UpdateClones(GAC_CB20* self, int dir, int newClones)
{
    self->sex = SKL_FindSex(App_CB20(&self->man->man));
    self->race = SKL_FindRace(App_CB20(&self->man->man));
    if (newClones) {
        if (dir == 1) {
            self->CloneMan(&self->people2->man, &self->man->man);
            { Man_CB20* src = &self->people3->man; self->CloneMan(&self->man->man, src); }
            GuiAgentCreate_Randomize_2((S_CDE0*)self, (Skel_CDE0*)&self->people3->man, dir);
        } else {
            self->CloneMan(&self->people3->man, &self->man->man);
            { Man_CB20* m = &self->man->man; self->CloneMan(m, &self->people2->man); }
            GuiAgentCreate_Randomize_2((S_CDE0*)self, (Skel_CDE0*)&self->people2->man, dir);
        }
    } else {
        GuiAgentCreate_Randomize_2((S_CDE0*)self, (Skel_CDE0*)&self->people2->man, -1);
        GuiAgentCreate_Randomize_2((S_CDE0*)self, (Skel_CDE0*)&self->people3->man, 1);
    }
    self->sex = SKL_FindSex(App_CB20(&self->man->man));
    self->race = SKL_FindRace(App_CB20(&self->man->man));
}
#undef cMan_SetBoneSet /* merge_units */
#undef SKL_FindSex /* merge_units */
#undef SKL_FindRace /* merge_units */
static inline void merge_flush_func_0028CB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028CB20 */

/* merge_units: begin func_0028CD70 */
#pragma push /* merge_units */
#include "types.h"
typedef struct {
    char pad[0x70];
    __int128 save70;
    char pad2[0x2C04 - 0x80];
    int keep;
    char pad3[0x2C10 - 0x2C08];
    signed char preset;
    char pad4[0x2DF0 - 0x2C11];
} __attribute__((aligned(16))) S28C;
extern void cMan_SetBoneSet(void* s, int preset);
static inline void QCopy_28C(void* d0, void* s0) { int n = 0x2DF; void* s = s0; void* d = d0;
    asm {
        .set noreorder
        nop
    lp:
        lq $v1, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $v1, -0x10(d)
        .set reorder
    }
}
void GuiAgentCreate_CloneMan(void* unused, S28C* s, S28C* src)
{
    __int128 q = s->save70;
    int k = s->keep;
    QCopy_28C(s, src);
    s->keep = k;
    cMan_SetBoneSet(s, s->preset);
    s->save70 = q;
}
static inline void merge_flush_func_0028CD70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028CD70 */

/* merge_units: begin func_0028CDE0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* GuiAgentCreate_Randomize_2: reset the preview skeleton from the current agent table entry, then for
   each appearance row (2..10) step that row's part (mesh, colour, preset, morph or texture)
   a random 1..4 times in the given direction. */
typedef struct Ent_CDE0 { __int128 a; __int128 b; } Ent_CDE0;
typedef struct Skel_CDE0 {
    char pad0[0x40];
    char app[0x40];             /* +0x40 */
    Ent_CDE0 e[0xF2];           /* +0x80 */
    char x1EC0[0x500];          /* +0x1EC0 */
    unsigned short count;       /* +0x23C0 */
    char pad23C2[0x2C04 - 0x23C2];
    int keep;                   /* +0x2C04 */
    char pad2C08[4];
    unsigned char body;         /* +0x2C0C */
    signed char tone;           /* +0x2C0D */
    char pad2C0E[2];
    signed char preset;         /* +0x2C10 */
    char pad2C11[0x2DF0 - 0x2C11];
} Skel_CDE0;
typedef struct Tbl_CDE0 { char pad[0x60]; Skel_CDE0 skel; } Tbl_CDE0;
typedef Tab_C390 Tab_CDE0;
typedef struct S_CDE0 {
    char pad0[0x70];
    Tbl_CDE0* tbl;          /* +0x70 */
    char pad74[0xDC - 0x74];
    int tone;               /* +0xDC */
    char padE0[8];
    int vE8;                /* +0xE8 */
} S_CDE0;

extern "C" {
extern char g_AgentPartCache[];
extern __int128* D_0048B460;
extern Tab_CDE0 D_0048B500[][11];
extern unsigned int D_00571300;
void srand(int seed);
int Libc_Rand(void);
signed char SKL_FindRace(void* a);
#if 0 /* merge_units */
void cMan_SetBoneSet(Skel_CDE0* s, int preset);
#endif /* merge_units */
#define cMan_SetBoneSet(a0, a1) (cMan_SetBoneSet((S28C *)(a0), (a1))) /* merge_units */

int FindPart__7MonsterF1(char* cache, __int128 name);
int Monster_FindNextPart(void* db, int dir, __int128 key, int cur, int slot, int body, int tone, void* app, void* x);
int Monster_FindNextSamePart(void* db, int dir, __int128 key, int cur, int slot, int body, int tone, void* app, void* x);
int FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(void* db, int dir, __int128 a, __int128 b, unsigned int cur, int slot, unsigned int body, unsigned int tone, void* app, void* x);
int AgentPacking_StepTexture(void* db, int dir, __int128 a, __int128 b, unsigned int cur, int slot, unsigned int body, int tone, void* app, void* x);
int FindTextureNumber__7MonsterF1(void* db, __int128 key);
int cMan_NextFaceShape(void* s, int dir, int idx, int body);
void GuiAgentCreate_Randomize_2(S_CDE0* self, Skel_CDE0* skel, int dir);
}

/* quadword block copy loop (n quadwords), the retail struct copy */
static inline void QCopy(void* dd, void* ss, int nn) { int n = nn; __int128 q; void* s = ss; void* d = dd;
    __asm__ volatile(".set noreorder; 1: lq %0, 0(%2); addiu %1, %1, 0x10; addi %3, %3, -1; addiu %2, %2, 0x10; bgtz %3, 1b; sq %0, -0x10(%1); .set reorder" : "=&r"(q), "+r"(d), "+r"(s), "+r"(n) : : "memory");
}

static inline Tbl_CDE0* Tbl(S_CDE0* s) { Tbl_CDE0* p = s->tbl; return p; }
void GuiAgentCreate_Randomize_2(S_CDE0* self, Skel_CDE0* skel, int dir)
{
    int item; int partNumber; int texNumber; int bodyPart; int partTexMode; int sex; int found; int count; int j1; int j2; int j3; int bone; int j4; int j5;
    srand(*(unsigned int*)0x10000000);
    {
        Skel_CDE0* src = &Tbl(self)->skel;
        __int128 save = *(__int128*)&skel->app[0x30];
        int keep = skel->keep;
        QCopy(skel, src, 0x2DF0 / 16);
        skel->keep = keep;
        cMan_SetBoneSet(skel, skel->preset);
        *(__int128*)&skel->app[0x30] = save;
    }
    sex = skel->body;
    for (item = 2; item < 11; item++) {
        count = Libc_Rand() & 3;
        count++;
        bodyPart = D_0048B500[sex][item].slot;
        partTexMode = D_0048B500[sex][item].mode;
        self->tone = SKL_FindRace(skel->app);
        skel->tone = self->tone;
        if (partTexMode == 0) {
            partNumber = FindPart__7MonsterF1(g_AgentPartCache, skel->e[bodyPart].a);
            for (j1 = 0; j1 < count; j1++) {
                found = Monster_FindNextPart(g_AgentPartCache, dir, skel->e[bodyPart].a, partNumber, bodyPart, sex, skel->tone, skel->app, skel->x1EC0);
                if (found != -1) {
                    partNumber = found;
                    FindTextureNumber__7MonsterF1(g_AgentPartCache, skel->e[bodyPart].b);
                }
            }
        } else if (partTexMode == 7) {
            partNumber = FindPart__7MonsterF1(g_AgentPartCache, skel->e[bodyPart].a);
            for (j2 = 0; j2 < count; j2++) {
                found = Monster_FindNextSamePart(g_AgentPartCache, dir, skel->e[bodyPart].a, partNumber, bodyPart, sex, skel->tone, skel->app, skel->x1EC0);
                if (found != -1) {
                    partNumber = found;
                    FindTextureNumber__7MonsterF1(g_AgentPartCache, skel->e[bodyPart].b);
                }
            }
        } else if (partTexMode == 1 || partTexMode == 1) {
            texNumber = FindTextureNumber__7MonsterF1(g_AgentPartCache, skel->e[bodyPart].b);
            for (j3 = 0; j3 < count; j3++) {
                if (bodyPart < skel->count)
                    found = FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(g_AgentPartCache, dir, skel->e[bodyPart].a, skel->e[bodyPart].b, texNumber, bodyPart, sex, skel->tone, skel->app, skel->x1EC0);
                else
                    found = FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(g_AgentPartCache, dir, *D_0048B460, skel->e[bodyPart].b, texNumber, bodyPart, sex, skel->tone, skel->app, skel->x1EC0);
                if (found != -1)
                    texNumber = found;
            }
        } else if (partTexMode == 5) {
            bone = skel->preset + count * dir;
            if (bone < 0)
                bone = D_00571300 - bone;
            if (bone < 0)
                bone = 0;
            if ((unsigned int)bone >= D_00571300)
                bone -= D_00571300;
            if ((unsigned int)bone >= D_00571300)
                bone = 0;
            skel->preset = bone;
            cMan_SetBoneSet(skel, bone);
        } else if (partTexMode == 6) {
            for (j4 = 0; j4 < count; j4++)
                self->vE8 = cMan_NextFaceShape(skel, dir, self->vE8, sex);
        } else if (partTexMode == 8) {
            texNumber = FindTextureNumber__7MonsterF1(g_AgentPartCache, skel->e[bodyPart].b);
            for (j5 = 0; j5 < count; j5++) {
                found = AgentPacking_StepTexture(g_AgentPartCache, dir, skel->e[bodyPart].a, skel->e[bodyPart].b, texNumber, bodyPart, sex, skel->tone, skel->app, skel->x1EC0);
                if (found != -1)
                    texNumber = found;
            }
        }
    }
}
#undef cMan_SetBoneSet /* merge_units */
static inline void merge_flush_func_0028CDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028CDE0 */

/* merge_units: begin func_0028D300 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
void *memcpy(void*, const void*, unsigned int);
int strcmp(const char *, const char *);

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_D4E0;
typedef struct O_D4E0 { char pad[0x130]; V4_D4E0 v; } O_D4E0;
void cBone_SetScaleZ(O_D4E0* o, float z); /* gsynth: defined below */
typedef struct P_Name { char name[16]; } P_Name;
typedef struct P_Sc { float x, y, z, w; } P_Sc;
typedef struct P_Tbl { unsigned int count; P_Name e[24]; P_Sc* sc[1]; } P_Tbl;
typedef struct P_Skl { char pad0[4]; char bones[0x10]; unsigned char hasMorph; char pad15[3]; char morph[4]; } P_Skl;
typedef struct P_App { char pad0[0xA0]; char name[0x2BC4]; P_Skl* skel; } P_App;
typedef struct P_Obj { char pad0[0x70]; P_App* app; } P_Obj;
#if 0 /* merge_units */
extern P_Tbl D_00571300;
#endif /* merge_units */
#define D_00571300 (*(P_Tbl*)&D_00571300) /* merge_units */

#include "GuiAgentCreate_types.h"
extern Rec12* cArray_cBoneScale_opIndex(Rec12Vec*, int);
extern void* cArray_cBone_opIndex_int_2(void*, int);
extern void cBone_SetScaleX(char*, float);
extern void cBone_SetScaleY(char*, float);
#if 0 /* merge_units */
extern void cBone_SetScaleZ(void*, float);
#endif /* merge_units */
#define cBone_SetScaleZ(a0, a1) (cBone_SetScaleZ((O_D4E0 *)(a0), (a1))) /* merge_units */



void GuiAgentCreate_NextBoneSet(P_Obj* o) {
    unsigned int preset;
    int i;
    for (preset = 0; preset < D_00571300.count; preset++) {
        if (!strcmp(o->app->name, D_00571300.e[preset].name)) break;
    }
    preset++;
    if (preset >= D_00571300.count) preset = 0;
    memcpy(o->app->name, D_00571300.e[preset].name, 0xF);
    for (i = 0; i < 0x15; i++) {
        P_Skl* k;
        float v;
        v = D_00571300.sc[preset][i].x; k = o->app->skel;
        ((float*)cArray_cBoneScale_opIndex((Rec12Vec*)k->bones, i))[0] = v;
        if (k->hasMorph) cBone_SetScaleX((char*)cArray_cBone_opIndex_int_2(k->morph, i), v);
        v = D_00571300.sc[preset][i].y; k = o->app->skel;
        ((float*)cArray_cBoneScale_opIndex((Rec12Vec*)k->bones, i))[1] = v;
        if (k->hasMorph) cBone_SetScaleY((char*)cArray_cBone_opIndex_int_2(k->morph, i), v);
        v = D_00571300.sc[preset][i].z; k = o->app->skel;
        ((float*)cArray_cBoneScale_opIndex((Rec12Vec*)k->bones, i))[2] = v;
        if (k->hasMorph) cBone_SetScaleZ(cArray_cBone_opIndex_int_2(k->morph, i), v);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0028D300(void) {}
#undef D_00571300 /* merge_units */
#undef cBone_SetScaleZ /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028D300 */

/* merge_units: begin func_0028D4E0 */
#pragma push /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cBone_SetScaleZ(O_D4E0* o, float z) {
    V4_D4E0 r; V4_D4E0 t;
    V4_D4E0* d2;
    V4_D4E0* d3;
    V4_D4E0* d1;
    float b; float c; float d; float a;
    d1 = &t; *d1 = o->v; d2 = &t; d2->z = z; d3 = &r; *d3 = *d2;
    d = r.w; c = r.z; b = r.y; a = r.x;
    o->v.x = a; o->v.y = b; o->v.z = c; o->v.w = d;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0028D4E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0028D4E0 */

/* merge_units: begin func_0028D530 */
#pragma push /* merge_units */
#include "types.h"
#include "vec4_with_comp.h"

#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
VEC4_WITH_COMP_FUNC(cBone_SetScaleY, 0x120, y)
#pragma pop
static inline void merge_flush_func_0028D530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028D530 */

/* merge_units: begin func_0028D580 */
#pragma push /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
VEC4_WITH_COMP_FUNC(cBone_SetScaleX, 0x110, x)
#pragma pop
static inline void merge_flush_func_0028D580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028D580 */

/* merge_units: begin func_0028D5D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentCreate.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiAgentCreate_types.h"

AgentCreateEntry* AgentCreateEntryVec_At_28D5D0(AgentCreateEntryVec* v, int i) {
    return v->data + i;
}

Rec12* cArray_cBoneScale_opIndex(Rec12Vec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_0028D5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028D5D0 */

/* merge_units: begin func_0028D610 */
#pragma push /* merge_units */
typedef struct W_28D610 { char pad[0x14]; unsigned short flags; } W_28D610;
typedef struct Ent_28D610 { __int128 a; __int128 b; } Ent_28D610;
typedef struct Tbl_28D610 { char pad[0xE0]; Ent_28D610 e[1]; } Tbl_28D610;
typedef struct Tab_28D610 { unsigned char mode; signed char slot; short pos; } Tab_28D610;
typedef struct S_28D610 {
    char pad0[0x58]; W_28D610* w58; W_28D610* w5C; char pad60[0x10]; Tbl_28D610* items; char pad74[0x4C];
    int dirty; int count; int pos; char padCC[0xC]; int row; char padDC[4]; int vE0; int vE4; char padE8[5];
    signed char slot; unsigned char mode; signed char cur; signed char prev;
} S_28D610;

extern char D_0048B560[11][20];
extern Tab_CDE0 D_0048B500[][11];
extern unsigned char D_0048B501[][44];
extern char g_AgentPartCache[];
extern char D_004A9A30[];
extern char D_004A9A38[];
extern char D_004A9A40[];
extern int strcmp(const char* a, const char* b);
extern int sprintf(char* buf, const char* fmt, ...);
extern int FindPartNumber__7MonsterF1(void* db, __int128 key);
extern int FindTextureNumber__7MonsterF1(void* db, __int128 key);
extern void GuiAgentCreate_CountSelections(void* o);
extern void GuiTextWidget_SetText(void* w, char* text, int flags);
extern void GuiWidget_SendMessage(void* o, void* w, int kind, int v, int f);

static inline void Slider_28D610(S_28D610* o, W_28D610* w, int kind, int v, int f)
{
    if (w) GuiWidget_SendMessage(o, w, kind, v, f);
}

void GuiAgentCreate_UserInterfaceNextButton(S_28D610* o, char* name)
{
    char buf[0x10];
    int i;
    for (i = 0; i < 11; i++) {
        if (!strcmp(D_0048B560[i], name)) break;
    }
    if (i != o->cur) {
        o->prev = o->cur;
        o->cur = i;
        o->dirty = 1;
        if (i < 11) {
            o->slot = D_0048B501[o->row][o->cur * 4];
            o->mode = D_0048B500[o->row][o->cur].mode;
            o->vE0 = FindPartNumber__7MonsterF1(g_AgentPartCache, o->items->e[o->slot].a);
            o->vE4 = FindTextureNumber__7MonsterF1(g_AgentPartCache, o->items->e[o->slot].b);
            GuiAgentCreate_CountSelections(o);
            if (o->w58) o->w58->flags |= 2;
            Slider_28D610(o, o->w58, 10, (int)((100.0f / (float)(o->count - 1)) * (float)o->pos), 0);
            if (o->w5C) {
                if (o->count) {
                    sprintf(buf, D_004A9A30, o->pos + 1, o->count);
                    GuiTextWidget_SetText(o->w5C, buf, 0);
                } else {
                    GuiTextWidget_SetText(o->w5C, D_004A9A38, 0);
                }
            }
        } else {
            o->count = 0;
            o->pos = 0;
            if (o->w58) o->w58->flags &= ~2;
            if (o->w5C) GuiTextWidget_SetText(o->w5C, D_004A9A40, 0);
        }
    }
}
static inline void merge_flush_func_0028D610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028D610 */

/* merge_units: begin func_0028D870 */
#pragma push /* merge_units */
/* GuiAgentCreate_ManRender: agent-create preview draw (camera, four placed figure models, tick/render); sibling of GuiAgentModify_ManRender. */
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
    V(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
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
    char pad0[0x60];
    Mdl* m[4];              /* 0x60 */
    Mdl* mdl;               /* 0x70 */
    Obj* obj;               /* 0x74 */
    char pad78[0x94 - 0x78];
    float fov;
    float ex, ey, ez;
    float rx, ry, rz;
    float f70, f74, f78;
};

extern "C" {
extern char g_Video[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int g_DrawMode;
extern long long D_005392D8;
extern long long D_004BC1B0;
extern float D_00539170[4];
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
void* Gui_Canvas(void);
void cMan_ManNextFrame(void* p, float t);
void cMotionManager_NextFrame(float t);
void GuiAgentCreate_ManRender(Self* self); struct CamT;
void GuiAgentCreate_BlendMenOnOff(CamT* self);
}

#define SLOT(i) ((Slot*)(g_Video + (i) * 0x110))
#define STK(i) ((M*)(g_Video + 0xA80 + (i) * 0x40))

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


static inline void PlaceModel(Self* self, int idx, M& mm)
{
    char key[4];
    bool done = false;
    unsigned int k;
    for (k = 0; k < 4u; k++) {
        char c;
        if (!D_004A9A40[k]) done = true;
        if (done) c = 0; else c = D_004A9A40[k];
        key[k] = c;
    }
    Root2* rr = &self->m[idx]->r2EC0; Root* r = RootCollection_FindByKey(rr->coll, key);
    SetPl(r, Place(mm));
    r->x160 = 0;
}

extern "C" void GuiAgentCreate_ManRender(Self* self)
{
    V e(0.0f, 5.0f, 1.5f, 1.0f);
    M view;
    M r2;
    V p;
    M cm;
    int saved;
    int i;
    XLib_ClearZBuffer(g_Video);
    GuiAgentCreate_BlendMenOnOff((CamT*)self);
    saved = g_DrawMode;
    *STK(D_00538C64 + 1) = *STK(D_00538C64);
    g_DrawMode = 0x15;
    D_00538C64++;
    D_005392D8 = D_004BC1B0;
    {
        Cam* c = &SLOT(D_00538C60)->cam;
        c->fov = self->fov;
        c->f2E4 = 2.0f;
        c->f2EC = 15000.0f;
        c->b2F6 = 1;
        c->b2F4 = 0;
    }
    { float ey = self->f74; float ex = self->f70; float ez = self->f78; r2 = Euler(ey, ex, ez); }
    p = V(self->ex, -self->ey, self->ez, 1.0f);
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
        V pp(0.0f, 0.0f, -3.0f, 1.0f);
        UnitM(&mm);
        Rot(&mm, VA(1.0f, 0.0f, 0.0f, 0.0f), self->rx);
        Rot(&mm, V(0.0f, 1.0f, 0.0f, 0.0f), self->ry);
        Rot(&mm, V(0.0f, 0.0f, 1.0f, 0.0f), self->rz);
        mm.r(3) = pp;
        Mul33(&mm, &cm, &mm);
        if (i == 0) {
            PlaceModel(self, 0, mm);
            PlaceModel(self, 1, mm);
        } else {
            PlaceModel(self, i + 1, mm);
        }
    }
    {
        float t = ((Scr*)Gui_Canvas())->t;
        int j;
        for (j = 0; j < 4; j++) {
            self->m[j]->Tick(t);
            cMan_ManNextFrame((char*)self->m[j] + 0x60, t);
        }
        cMotionManager_NextFrame(t);
        { Mdl* m = self->mdl; m->x38 = 2.0f; }
        self->mdl->Draw();
    }
    XLib_Restore(g_Video);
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
static inline void merge_flush_func_0028D870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028D870 */

/* merge_units: begin func_0028E600 */
#pragma push /* merge_units */
extern char g_LightMgr[];
extern int cLightMan_BuildVisibleLightSubset(void* p);
extern int GuiWidget_onRender(void* self);

int GuiAgentCreate_onRender(void* self) {
    cLightMan_BuildVisibleLightSubset(g_LightMgr);
    return GuiWidget_onRender(self);
}
static inline void merge_flush_func_0028E600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028E600 */

#include "region.h"
/* merge_units: begin func_0028E640 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#pragma inline_depth(8)

/* Camera preset blend: eases the current camera preset toward the selected table entry. */

extern "C" {
float BlendFloat(float* p, float a, float b);
float BlendRot(float target, float cur, float* maxStep);
}
struct Fl { float v; Fl& operator=(const Fl& o) { v = o.v; return *this; } operator float() const { return v; } Fl& operator=(float x) { v = x; return *this; } };
struct CamE {
    char name[16];
    int id;
    Fl f0, f1, f2, f3, f4, f5, f6;
};
struct CamMgr { char pad[0x11C10]; CamE e[1]; };
extern "C" char g_AgentPartCache[];
struct CamOwner { char pad[0x2E10]; signed char sel[8]; };
struct CamT {
    char pad0[0x70];
    CamOwner* owner;
    char pad74[0x80 - 0x74];
    CamE cur;
    char padB0[0xC0 - 0xB0];
    int c0;
    char padC4[0xD0 - 0xC4];
    int d0;
    char padD4[0xED - 0xD4];
    signed char ed;
};
static inline void GetE(CamT* t, CamE& o) {
    if (t->d0 == 0) o = ((CamMgr*)g_AgentPartCache)->e[t->owner->sel[t->ed]];
    else o = ((CamMgr*)g_AgentPartCache)->e[0];
}

extern "C" void GuiAgentCreate_BlendMenOnOff(CamT* t)
{
    if (t->c0) {
        float acc = 0.0f;
        CamE e; GetE(t, e);
        t->cur.f0 = BlendFloat(&acc, e.f0, t->cur.f0);
        t->cur.f1 = BlendFloat(&acc, e.f1, t->cur.f1);
        t->cur.f2 = BlendFloat(&acc, e.f2, t->cur.f2);
        t->cur.f3 = BlendFloat(&acc, e.f3, t->cur.f3);
        t->cur.f4 = BlendRot(e.f4, t->cur.f4, &acc);
        t->cur.f5 = BlendRot(e.f5, t->cur.f5, &acc);
        t->cur.f6 = BlendRot(e.f6, t->cur.f6, &acc);
        t->c0++;
        if (acc < 0.0001f) {
            t->c0 = 0;
            GetE(t, t->cur);
        }
    }
}
static inline void merge_flush_func_0028E640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028E640 */

/* merge_units: begin func_0028EA40 */
#pragma push /* merge_units */
extern int g_Pad0HeldMask;
extern unsigned char D_004FFBB8;

typedef struct Game59D {
    char pad0[REGION_KSEL(0x59D, 0x5A1)];
    unsigned char flag;
} Game59D;

typedef struct RotateObject_28EA40 {
    char pad0[0xAC];
    float angle;
    char padD0[0xC0 - 0xB0];
    int locked;
} RotateObject_28EA40;

void GuiWidget_onAdvanceTime(RotateObject_28EA40 *o, float dt);

#pragma push
#pragma opt_propagation off
void GuiAgentCreate_onAdvanceTime(RotateObject_28EA40 *o, float dt)
{
    int flags;
    float step;
    GuiWidget_onAdvanceTime(o, dt);
    flags = g_Pad0HeldMask;
    step = 3.1415927f * (dt / 30.0f);
    if (o->locked == 0) {
        if (flags & 1) {
            o->angle += step;
            if (o->angle > 3.1415927f) {
                o->angle -= 6.2831855f;
            }
        }
        if (flags & 2) {
            o->angle -= step;
            if (o->angle < -3.1415927f) {
                o->angle += 6.2831855f;
            }
        }
    }
    D_004FFBB8 = (*(Game59D **)&g_MemCard)->flag != 0;
}
#pragma pop
static inline void merge_flush_func_0028EA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028EA40 */

/* merge_units: begin func_0028EB40 */
#pragma push /* merge_units */
#pragma push
#pragma opt_propagation off
void GuiAgentCreate_UserInterfaceRotate(RotateObject_28EA40 *o, float dt)
{
    int flags = g_Pad0HeldMask;
    float step = 3.1415927f * (dt / 30.0f);
    if (o->locked == 0) {
        if (flags & 1) {
            o->angle += step;
            if (o->angle > 3.1415927f) {
                o->angle -= 6.2831855f;
            }
        }
        if (flags & 2) {
            o->angle -= step;
            if (o->angle < -3.1415927f) {
                o->angle += 6.2831855f;
            }
        }
    }
}
#pragma pop
static inline void merge_flush_func_0028EB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028EB40 */

/* merge_units: begin func_0028EC00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentCreate.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiAgentCreate_types.h"

#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache ((char*)&g_AgentPartCache) /* merge_units */


extern void Monster_RestoreLockedPartsTex(void* p);
extern void cMotionManager_FlushUpdateList(void);
extern void* Gui_Canvas(void);
extern int GuiWidget_onSleep(void* self);
extern int GuiWidget_onRemove(void* self);

int GuiAgentCreate_onRemove(void* self) {
    Monster_RestoreLockedPartsTex(g_AgentPartCache);
    cMotionManager_FlushUpdateList();
    return GuiWidget_onRemove(self);
}

/* Calls the base handler, then clears bits 2-3 of the gui manager flags. */
GuiManagerState* GuiAgentCreate_onSleep(void* self) {
    GuiManagerState* gui;

    GuiWidget_onSleep(self);
    gui = (GuiManagerState*)Gui_Canvas();
    gui->flags &= ~12;
    return gui;
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_0028EC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028EC00 */

/* merge_units: begin func_0028EC80 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W28EC80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* type);
};
struct Mgr_28EC80 { char pad[0x2F]; unsigned char b2F; };
struct S_28EC80 { char pad0[0x58]; int f58; };
struct G_28EC80 { char pad[0x68]; unsigned int f68; };
extern "C" {
extern char D_004FFC04[];
extern char g_Game[];
extern char D_004A99B0[];
extern char D_004A7520[];
void GuiWidget_onWake(void);
void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
void* cGameSystem_GetAgentData(void* a, int b);
struct Self_0028BBE0;
void* GuiWidget_FindChild_charP(struct Self_0028BBE0* a, char* b);
char* cAgentData_GetUserName(void* a);
void GuiTextWidget_SetText(void* w, char* s, int a);
#if 0 /* merge_units */
G_28EC80* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((G_28EC80 *)Gui_Canvas()) /* merge_units */


}
extern "C" void GuiAgentCreate_onWake(S_28EC80* self)
{
    W28EC80* p;
    (*(Mgr_28EC80 **)D_004FFC04)->b2F = 1;
    GuiWidget_onWake();
    if (self->f58)
        GuiWidget_SendMessage(self, (void*)self->f58, 10, 0, 0);
    p = (W28EC80*)GuiWidget_FindChild_charP((struct Self_0028BBE0*)self, D_004A99B0);
    p = (p && p->IsA(D_004A7520)) ? p : 0;
    if (p)
        GuiTextWidget_SetText(p, cAgentData_GetUserName(cGameSystem_GetAgentData(g_Game, -1)), 0);
    Gui_Canvas()->f68 |= 0xC;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0028EC80(void) {}
#undef Gui_Canvas /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028EC80 */

/* merge_units: begin func_0028ED60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_0028ED60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
    char pad4[0x44]; void* f48;
};
struct Self_0028ED60 { char pad0[0x48]; void* f48; W_0028ED60* f4C; W_0028ED60* f50; W_0028ED60* f54; W_0028ED60* f58; W_0028ED60* f5C; };
struct Aw_0028ED60 { char pad[0xC]; unsigned char bC; char padD[3]; };
extern "C" {
extern char D_004A9BF0[];
extern Self_0028ED60* D_00506390;
extern char D_004A9988[];
extern char D_004A9870[];
extern char D_004A9990[];
extern char D_004A9C40[];
extern char D_004A9A40[];
#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache ((char*)&g_AgentPartCache) /* merge_units */


void GuiWidget_onAdd(Self_0028ED60* self);
#if 0 /* merge_units */
void* GuiWidget_FindChild_charP(Self_0028ED60* self, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((void *)GuiWidget_FindChild_charP((struct Self_0028BBE0 *)(a0), (a1))) /* merge_units */



int ManRenderWrapper(void);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W_0028ED60* w, char* s, int a);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (a1), (a2))) /* merge_units */



void std_vector_charPtr_ctor_void_2(Aw_0028ED60* a);
#if 0 /* merge_units */
void* cGameSystem_GetAgentData(void* a, int b);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((void *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */



void cAgentData_GetLockedParts_cArrayP(void* ag, Aw_0028ED60* a);
void Monster_HideLockedPartsTex(void* p, Aw_0028ED60* a);
void* std_vector_charPtr_dtor_void_2(void* a, short flags);
}
static inline W_0028ED60* FindAs_0028ED60(Self_0028ED60* self, char* name, char* type)
{
    W_0028ED60* w = (W_0028ED60*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
extern "C" void GuiAgentCreate_onAdd(Self_0028ED60* self)
{
    W_0028ED60* w;
    Aw_0028ED60 a;
    GuiWidget_onAdd(self);
    w = FindAs_0028ED60(self, "playercharacter", D_004A9BF0);
    if (w) {
        D_00506390 = self;
        w->f48 = (void*)ManRenderWrapper;
    }
    self->f48 = GuiWidget_FindChild_charP(self, "createagent_grp");
    self->f4C = FindAs_0028ED60(self, D_004A9988, D_004A9870);
    self->f50 = FindAs_0028ED60(self, D_004A9990, D_004A9870);
    self->f58 = FindAs_0028ED60(self, "selectindicator", D_004A9C40);
    self->f5C = FindAs_0028ED60(self, "value_slot", D_004A7520);
    self->f54 = FindAs_0028ED60(self, "beard", D_004A9870);
    if (self->f5C)
        GuiTextWidget_SetText(self->f5C, D_004A9A40, 0);
    std_vector_charPtr_ctor_void_2(&a);
    a.bC = 1;
    cAgentData_GetLockedParts_cArrayP(cGameSystem_GetAgentData(g_Game, -1), &a);
    Monster_HideLockedPartsTex(g_AgentPartCache, &a);
    std_vector_charPtr_dtor_void_2(&a, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0028ED60(void) {}
#undef g_AgentPartCache /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028ED60 */

/* merge_units: begin cArray_charPtr_dtor_void_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_charPtr_dtor_void_3, std_vector_imp_charPtr_1_dtor_void_2)
static inline void merge_flush_func_0028EFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_charPtr_dtor_void_3 */

/* merge_units: begin std_vector_imp_charPtr_1_dtor_void_28F020 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_charPtr_1_dtor_void_28F020)
static inline void merge_flush_func_0028F020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_charPtr_1_dtor_void_28F020 */

/* merge_units: begin std_vector_charPtr_dtor_void_28F110 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_charPtr_dtor_void_28F110)
static inline void merge_flush_func_0028F110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_charPtr_dtor_void_28F110 */

/* merge_units: begin PtrVector_Ctor_28F200 */
#pragma push /* merge_units */
Rel* PtrVector_Ctor_28F200(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0028F200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end PtrVector_Ctor_28F200 */

/* merge_units: begin func_0028F220 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef __int128 u_long128;

struct manAttribs {
    u_long128 partName;
    u_long128 texName;
};

struct SKL {
    u_long128 hdr[4];
    manAttribs manAttribsTable[32];
};

struct cMan {
    char bbox[0x20];
    char SKLName[0x20];
    SKL skl;
};

struct cSKM_GOBJ {
    char gobj[0x60];
    cMan mModel;
};

typedef struct tSelInfo {
    signed char menu;
    unsigned char part;
    short count;
} tSelInfo;

struct GuiAgentCreate {
    char widget[0x70];
    cSKM_GOBJ* man;
    char pad74[0xC4 - 0x74];
    int selectionCount;
    int selectionItem;
    char padCC[0xD8 - 0xCC];
    int sex;
    int race;
    char padE0[0xED - 0xE0];
    char bodyPart;
    char partTexMode;
    char menuOption;
};

struct Monster;

extern "C" {
#if 0 /* merge_units */
extern Monster g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(Monster*)&g_AgentPartCache) /* merge_units */

extern u_long128 D_0055DE00;
extern unsigned int D_00571300;
namespace CreateSelectionView { extern "C" tSelInfo D_0048B500[][11]; }
int SKL_FindSex(void*);
namespace CreateSkinView { extern "C" char SKL_FindRace(SKL*); }
int Monster_CountPartsByName(Monster*, u_long128, int*, int, int);
int Monster_CountTexByName(Monster*, u_long128, int*, int, int, int);
int cMan_CountFaceShapes(int);
}

/* MMI select: (part & mask) | (tex & ~mask); MW has no 128-bit C bitwise operators */
static inline u_long128 Blend(u_long128 p, u_long128 x, u_long128 mask)
{
    u_long128 r, t;
    asm {
        pnor t, mask, mask
        pand r, p, mask
        pand t, x, t
        por t, t, r
    }
    return t;
}

static inline u_long128 GetTexName(cMan* m, int i)
{
    u_long128 x, p, k;
    p = m->skl.manAttribsTable[i].partName;
    x = m->skl.manAttribsTable[i].texName;
    k = D_0055DE00;
    return Blend(p, x, k);
}

#pragma push
#pragma opt_propagation off
extern "C" void GuiAgentCreate_CountSelections(void* object)
{
    GuiAgentCreate* self = (GuiAgentCreate*)object;
    int command;
    int selection = -1;
    if (self->menuOption >= 11) {
        self->selectionItem = 0;
        return;
    }
    self->sex = SKL_FindSex(&self->man->mModel.skl);
    self->race = CreateSkinView::SKL_FindRace(&self->man->mModel.skl);
    self->bodyPart = CreateSelectionView::D_0048B500[self->sex][self->menuOption].part;
    command = (unsigned char)CreateSelectionView::D_0048B500[self->sex][self->menuOption].menu;
    if (command == 0) {
        self->selectionCount = Monster_CountPartsByName(&g_AgentPartCache, self->man->mModel.skl.manAttribsTable[self->bodyPart].partName, &selection, self->sex, 0);
    }
    if (command == 7) {
        self->selectionCount = Monster_CountPartsByName(&g_AgentPartCache, self->man->mModel.skl.manAttribsTable[self->bodyPart].partName, &selection, self->sex, 1);
    }
    if (command == 1) {
        self->selectionCount = Monster_CountTexByName(&g_AgentPartCache, GetTexName(&self->man->mModel, self->bodyPart), &selection, self->sex, self->race, 2);
    }
    if (command == 2) {
        self->selectionCount = Monster_CountTexByName(&g_AgentPartCache, self->man->mModel.skl.manAttribsTable[self->bodyPart].texName, &selection, self->sex, self->race, 0);
    }
    if (command == 3) {
        self->selectionCount = 100;
    }
    if (command == 4) {
        self->selectionCount = 2;
    }
    if (command == 5) {
        self->selectionCount = D_00571300;
    }
    if (command == 6) {
        self->selectionCount = cMan_CountFaceShapes(self->sex);
    }
    if (command == 8) {
        self->selectionCount = Monster_CountTexByName(&g_AgentPartCache, self->man->mModel.skl.manAttribsTable[self->bodyPart].texName, &selection, self->sex, self->race, 1);
    }
    if (selection != -1) {
        CreateSelectionView::D_0048B500[self->sex][self->menuOption].count = selection;
    }
    self->selectionItem = CreateSelectionView::D_0048B500[self->sex][self->menuOption].count;
}
#pragma pop
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_0028F220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028F220 */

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
        Monster_RestoreLockedPartsTex(((char*)&g_AgentPartCache));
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
extern char D_004FFC04[];
extern signed char D_00493A60;
extern char D_004A9AC0[];
extern char D_004A9AE0[];
extern char D_004A9AA0[];
extern char g_IdentityMatrix[];
extern char D_004A9B00[];
extern char D_004A9B10[];
extern char D_004A9A28[];
extern Blk_0028B3C0 D_0055D510[];
extern void* D_004F77A0;
extern char D_0048B470[2][11][6];
namespace CreateSelectionView { extern "C" tSelInfo D_0048B500[][11]; }
extern GDef_F760 D_0056F9B0;
void GuiWidget_ctor(Self_F760* self);
void FrontEnd_GetCharacterData(int a);
void Monster_LoadMenSKLs(void* a, char* b, char* c);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cGOBJ_ctor(void* p, int* a, int b, int* c);
void cGOBJ_CreateXform(void* p, void* t, int a);
Model_F760* cSKM_GOBJ_ctor_cObjectIdR(void* p, int* idx);
float SIN(float a);
float COS(float a);
void cMatrix_Set_ColumnMajorForm(M* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
unsigned short SKL_CountAttribs(void* app);
unsigned short SKL_AddBlankParts(void* app, unsigned short n);
void cMan_SortParts(Man_F760* m);
int SKL_FindSex(void* app);
namespace CreateSkinView { extern "C" char SKL_FindRace(SKL*); }
void cSKM_GOBJ_ResetSkeleton(Model_F760* m, char* name);
struct Word;
struct Word* cArrayCapacity_ctor(struct Word* w, int n);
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
void cMan_SetBoneSet(void* m, int a);
int FindPartNumber__7MonsterF1(void* db, __int128 key);
int FindTextureNumber__7MonsterF1(void* db, __int128 key);
void GuiAgentCreate_CountSelections(void* object);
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
                cArrayCapacity_ctor((struct Word*)&w, 0x15);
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
    FrontEnd_GetCharacterData((int)*(Mgr_28EC80 **)D_004FFC04);
    D_00493A60 = -1;
    Monster_LoadMenSKLs(((char*)&g_AgentPartCache), D_004A9AC0, D_004A9AE0);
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
                { M4_F760* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm((M*)pr, c, -s, z, s, c, z, z, z, 1.0f); }
                { M4_F760* pr = &rot; xf->SetMtx(pr); }
            }
            QCopy_F760(APP_F760(&self->models[i]->man), (Blk_F760*)&D_0055D510[i & 1], 0x44);
            {
                Man_F760* m = &self->models[i]->man;
                m->cnt = SKL_CountAttribs(m->app);
            }
            {
                Man_F760* m = &self->models[i]->man;
                m->cnt = SKL_AddBlankParts(m->app, m->cnt);
            }
            cMan_SortParts(&self->models[i]->man);
            self->fD8 = SKL_FindSex((SKL*)APP_F760(&self->models[i]->man));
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
    self->fD8 = SKL_FindSex((SKL*)APP_F760(&self->models[0]->man));
    self->fDC = (signed char)CreateSkinView::SKL_FindRace((SKL*)APP_F760(&self->models[0]->man));
    SKL_FindSex((SKL*)APP_F760(&self->models[1]->man));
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
                        CreateSelectionView::D_0048B500[0][j].part = k;
                        break;
                    }
                }
            }
            {
                str = D_0048B470[1][j];
                for (k = 0, n = self->models[0]->man.cnt; k <= n; k++) {
                    if (Eq4_F760(str, (char*)&MANP_F760(self->models[0])->e[k].b)) {
                        CreateSelectionView::D_0048B500[1][j].part = k;
                        break;
                    }
                }
            }
        }
    }
    {
        int j;
        for (j = 0; j < 11; j++) {
            CreateSelectionView::D_0048B500[0][j].count = 0;
            CreateSelectionView::D_0048B500[1][j].count = 0;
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
    self->fED = CreateSelectionView::D_0048B500[self->fD8][self->fEF].part;
    self->fEE = ((Tab_F760 (*)[11])CreateSelectionView::D_0048B500)[self->fD8][self->fEF].mode;
    self->fE0 = FindPartNumber__7MonsterF1(((char*)&g_AgentPartCache), MANP_F760(self->f70)->e[(signed char)self->fED].a);
    self->fE4 = FindTextureNumber__7MonsterF1(((char*)&g_AgentPartCache), MANP_F760(self->f70)->e[(signed char)self->fED].b);
    GuiAgentCreate_CountSelections((GuiAgentCreate*)self);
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


void* opNew_uint_voidP(unsigned int size, void* p);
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

#define ListNode CreateContribListNode
#define ListIter CreateContribListIter
#include "loose01_types.h"
#undef ListIter
#undef ListNode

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

/* merge_units: begin func_00290B90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

#pragma cplusplus on
extern "C" Self_0028ED60* D_00506390;
namespace AgentCreateLegacyRender { extern "C" int GuiAgentCreate_ManRender(int); }

namespace AgentCreateLegacyRender {
extern "C" Rel* std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

}
extern "C" Word* cArrayCapacity_ctor(Word* self, int value) {
    self->value = value;
    return self;
}

#pragma exceptions off
#pragma tailcall on
extern "C" int ManRenderWrapper(void) {
    return AgentCreateLegacyRender::GuiAgentCreate_ManRender((int)D_00506390);
}
static inline void merge_flush_func_00290B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290B90 */

/* merge_units: begin func_00290BD0 */
#pragma push /* merge_units */
int PartCompare(char* a, char* b) {
    int i;
    for (i = 0; i < 4; i++) {
        if (*++a != *++b) return 0;
    }
    return 1;
}
static inline void merge_flush_func_00290BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290BD0 */

/* merge_units: begin cCAMERA_GOBJ_Init_2 */
#pragma push /* merge_units */
void cCAMERA_GOBJ_Init_2(void) {
}

void cCAMERA_GOBJ_Load_2(void) {
}
static inline void merge_flush_cCAMERA_GOBJ_Init_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_Init_2 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
struct V290C30 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q290C30 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub290C30 { char pad[0x10]; Q290C30 pos; };
struct T290C30 { V290C30 v; char pad4[0xC]; Sub290C30 sub; char pad40[0x20]; unsigned char b50; };
struct A290C30 { char pad[0x50]; T290C30* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A290C30* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_2(A290C30* a, float dt)
{
    T290C30* t = a->t;
    Q290C30 p;
    if (t->b50)
        t->v.v20();
    Sub290C30* s = (Sub290C30*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
static inline void merge_flush_cCAMERA_GOBJ_NextFrame_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_2 */

/* merge_units: begin func_00290CB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004A9B20[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_290CB0, 0x1800000, 0xC00000, D_004A9B20, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00290CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290CB0 */

/* merge_units: begin func_00291180 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004A9B40[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_291180, 0x1800000, D_004A9B40, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00291180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00291180 */

/* merge_units: begin std_vector_imp_cSkaSliderValue_resize_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSliderValue_resize_2, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSliderValue_resize_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSliderValue_resize_2 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_2, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_resize_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_2 */

/* merge_units: begin GuiSaveAgentWidget_2914D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
struct Elem60Vector { int capacity ; int count ; Elem60 * data ; } ; /* merge_units */

DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_2, Elem60, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_GuiSaveAgentWidget_2914D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_2914D0 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */
struct Elem60_sl_copy_cSkaSliderValue_copy_2 { int words[15]; };
DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_2, Elem60_sl_copy_cSkaSliderValue_copy_2, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_msl_copy_cSkaSliderValue_copy_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_2 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_2 */
#pragma push /* merge_units */
typedef struct Obj291 {
    int unk0;
    float values[5];
    char sub18[0x18];
    char sub30[8];
    unsigned char flag;
} Obj291;

extern void cHermiteSplineWithScaledDuration_float_opAssign(void* dst, void* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, void* ref, float value);

/* Copy-assigns src into dst (all fields but the first word); returns dst. */
Obj291* cSplinedMotion_Scalar0To1_opAssign_2(Obj291* dst, Obj291* src) {
    dst->values[0] = src->values[0];
    dst->values[1] = src->values[1];
    dst->values[2] = src->values[2];
    dst->values[3] = src->values[3];
    dst->values[4] = src->values[4];
    cHermiteSplineWithScaledDuration_float_opAssign(dst->sub18, src->sub18);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->sub30, dst->sub18, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->sub30));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_opAssign_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_2 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_2 */
#pragma push /* merge_units */
typedef struct F291700_Src { char pad[0x10]; float def; } F291700_Src;
typedef struct F291700_t { F291700_Src* src; float t; } F291700_t;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_2(F291700_t* o, F291700_Src* s, float t) {
    o->src = s;
    if (t < 0.0f) t = s->def;
    o->t = t;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_2 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

/* Returns the float at +4 (second float of the record). */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_2(Float6* self) {
    return self->v[1];
}

/* Float6 copy (assignment). */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_2(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_2 */

/* merge_units: begin func_00291770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_291770, 0x3C, 0x199999, 0xCCCCC, D_004A9B20, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_00291770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00291770 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_55 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_55(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_55(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_55 */

/* merge_units: begin GuiSaveAgentWidget_291C30 */
#pragma push /* merge_units */
struct Elem60_sl_copy_cSkaSliderValue_copy_2;
#if 0 /* merge_units */
extern struct Elem60_sl_copy_cSkaSliderValue_copy_2* cSplinedMotion_Scalar0To1_opAssign(struct Elem60_sl_copy_cSkaSliderValue_copy_2* p, const struct Elem60_sl_copy_cSkaSliderValue_copy_2* x);
#endif /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60_sl_copy_cSkaSliderValue_copy_2 *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

void std_fill_n_cSkaSliderValue_int_fill_n_2(char* p, int n, int x)
{
    for (; n != 0; n--) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60_sl_copy_cSkaSliderValue_copy_2*)p, (const struct Elem60_sl_copy_cSkaSliderValue_copy_2*)x);
        p += 0x3C;
    }
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_GuiSaveAgentWidget_291C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_291C30 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */

DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward_2, Elem60_sl_copy_cSkaSliderValue_copy_2, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_copy_backward_cSkaSliderValue_copy_backward_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_2 */

/* merge_units: begin func_00291D00 */
#pragma push /* merge_units */
extern AnimChannel* cSplinedMotion_float_ctor_cSplinedMotionR(AnimChannel* self, AnimChannel* src);
extern char D_004DA840[];   /* AnimChannel vtable */

/* AnimChannel copy constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_CopyCtor_291D00(AnimChannel* self, AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->base.vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_00291D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00291D00 */

/* merge_units: begin cSplinedMotion_float_ctor_cSplinedMotionR_2 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int cSplinedMotion_float_ctor_cSplinedMotionR_2(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&D_004DA380);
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
static inline void merge_flush_cSplinedMotion_float_ctor_cSplinedMotionR_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_ctor_cSplinedMotionR_2 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_2 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_2)
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_erase_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_2 */

/* merge_units: begin func_00291F50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_291F50, D_004A9B20, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_00291F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00291F50 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_56 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_56(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_56(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_56 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_2, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_2 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_2, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_opDelete_cSkaSliderValueP_int_bool_charP_etc_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_2 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_3, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_3 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_2 */
#pragma push /* merge_units */
/* Vector clear (count = 0). */
void std_vector_deleter_cSkaSwitchValue_clear_2(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_clear_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_2 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_2 */
#pragma push /* merge_units */
typedef struct G1E { char b[0x3C]; } G1E;
typedef struct G1Arr { int cap; int count; G1E* data; } G1Arr;
#if 0 /* merge_units */
extern void cSkaSliderValue_dtor(G1E* e, int a);
#endif /* merge_units */
#define cSkaSliderValue_dtor(a0, a1) (cSkaSliderValue_dtor((void *)(a0), (a1))) /* merge_units */

void std_vector_deleter_cSkaSliderValue_clear_2(G1Arr* a)
{
    G1E* b = a->data;
    G1E* e = b + a->count;
    while (b < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    a->count = 0;
}
#undef cSkaSliderValue_dtor /* merge_units */
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_clear_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_2 */

/* merge_units: begin func_002926B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004A9B70[] = "guiWidget.hh"; }
namespace AgentCreateFactory {
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiAgentCreate_Create, 0x100, D_004A9B70, GuiAgentCreate_ctor)
}
static inline void merge_flush_func_002926B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002926B0 */
