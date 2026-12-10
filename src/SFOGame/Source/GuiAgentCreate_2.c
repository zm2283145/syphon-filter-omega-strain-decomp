/*
 * SFOGame/Source/GuiAgentCreate: 7 files, 0028B390-0028C0C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0028B390 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiAgentCreate")) returned 0. */
int GuiAgentCreate_IsClass(void* self, const char* name) {
    return strcmp("GuiAgentCreate", name) == 0;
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
void GuiAgentCreate_UserInterface(Self_0028B3C0* self, int a, int b);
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
        GuiAgentCreate_UserInterface(self, 1, 0);
    if (Plain_0028B3C0(ev, 8))
        GuiAgentCreate_UserInterface(self, 0, 1);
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
struct Cfg { char pad[0x59D]; unsigned char b59D; };
struct Holder { Cfg* cfg; };
extern "C" {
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
        int p = D_004FFC04;
        int t1 = nGlobalization_GetString_charP(D_004A9950);
        cGameFrontEnd_PushMessageBox(p, 4, t1, nGlobalization_GetString_charP(D_004A9960), self, 3 REGION_PAL_ARG(0) REGION_KARG(0));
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
void GuiAgentCreate_UserInterfaceNextButton(Self_0028BBE0* self, char* n);
void RecurseChildrenHide(void* p);
void GuiAgentCreate_UpdateClones(Self_0028BBE0* self, int a, int b);
void RecurseChildrenVisible(Src_0028BBE0* w);

void AgentData_SetName(void* ag, char* text);
void* GuiWidget_FindChild_charP(Self_0028BBE0* self, char* name);
void GuiTextWidget_SetText(W_0028BBE0* w, char* s, int a);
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
        GuiAgentCreate_UserInterfaceNextButton(self, n);
        if (!strcmp(n, "gender")) {
            self->fCC = 0;
            self->fD0 = 1;
        }
        if (!strcmp(n, "randomize")) {
            RecurseChildrenHide(self->f4C);
            self->fCC = 1;
            self->fD0 = 1;
            GuiAgentCreate_UpdateClones(self, 1, 0);
        }
        if (!strcmp(n, "body")) {
            RecurseChildrenVisible(w);
            RecurseChildrenHide(self->f50);
            self->fCC = 2;
            self->fD0 = 1;
        }
        if (!strcmp(n, "head")) {
            RecurseChildrenVisible(w);
            RecurseChildrenHide(self->f4C);
            if (!self->fD8 && self->f54)
                self->f54->flags &= ~2;
            self->fCC = 3;
            self->fD0 = 1;
        }
        if (!strcmp(n, "agentname")) {
            RecurseChildrenHide(self->f50);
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
