/*
 * SFOGame/Source/GuiNetContacts: 20 files, 002AD730-002AEB40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002AD730 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_25(PtrVec* a, PtrVec* b) {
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

/* Vector clear (count = 0). */
void std_vector_deleter_SelectElem_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_002AD730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD730 */

/* merge_units: begin func_002AD780 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
DEFINE_CLEAR_BUFFER_DTOR(std_vector_deleter_SelectElem_dtor_void_2, D_004ABA60)
static inline void merge_flush_func_002AD780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD780 */

/* merge_units: begin func_002AD870 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004ABA50[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMissionList_Create, 0x124, D_004ABA50, GuiMissionList_ctor)
static inline void merge_flush_func_002AD870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD870 */

/* merge_units: begin GuiMissionList_2AD920 */
#pragma push /* merge_units */
typedef struct O2AD920 { void* vt; char pad[0xA8]; char mAC[0x1C]; char mC8[0x1C]; char mE4[0x20]; char m104[4]; } O2AD920;
extern void GuiSaveAgentWidget_SaveDone();
#if 0 /* merge_units */
extern void GuiNetContacts_GetClassName();
#endif /* merge_units */
char * GuiNetContacts_GetClassName(); /* merge_units */




#if 0 /* merge_units */
extern void GuiNetContacts_IsClass();
#endif /* merge_units */
int GuiNetContacts_IsClass(); /* merge_units */




#if 0 /* merge_units */
extern void GuiNetContacts_SelectAgentRemove();
#endif /* merge_units */
void GuiNetContacts_SelectAgentRemove(); /* merge_units */



#if 0 /* merge_units */
extern void GuiNetContacts_onMessage();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_002ADAB0; /* merge_units */
#pragma pop /* merge_units */
int GuiNetContacts_onMessage(struct S_002ADAB0* self, void* w, int msg, int sub, char* text); /* merge_units */



#if 0 /* merge_units */
extern void GuiNetContacts_Deactivate();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ActiveFlagObj; /* merge_units */
#pragma pop /* merge_units */
void GuiNetContacts_Deactivate(struct ActiveFlagObj* self); /* merge_units */



#if 0 /* merge_units */
extern void GuiNetContacts_Activate();
#endif /* merge_units */
void GuiNetContacts_Activate(); /* merge_units */



#if 0 /* merge_units */
extern void GuiNetContacts_onAdd();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Screen; /* merge_units */
#pragma pop /* merge_units */
void GuiNetContacts_onAdd(struct Screen* self); /* merge_units */


extern void GuiScreen_PollLobby();
extern void GuiMissionLobbyScreen_onInput();
extern void GuiMissionLobbyScreen_onAdvanceTime();
extern void GuiMissionLobbyScreen_SelectAgentInfo();
extern void GuiMenuScreen_JoinGame();
extern void GuiMissionLobbyScreen_SelectAgentChat();
extern void GuiMissionLobbyScreen_onSleep();
extern void GuiMissionLobbyScreen_onWake();
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
extern void GuiWidget_onRender();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
extern void * const GuiNetContacts_vtable[];
extern char GuiMissionLobbyScreen_vtable[];
extern void* String_Dtor(void* p, short f);
extern void* SFOLobbyList_dtor(void* p, short f);
extern void* GuiLobbyScreen_dtor(void* p, short f);
extern void operator_delete(void* p);



static inline void Base2AD920(O2AD920* p)
{
    if (p) {
        p->vt = GuiMissionLobbyScreen_vtable;
        if (p->m104)
            String_Dtor(p->m104, 0);
        SFOLobbyList_dtor(p->mE4, -1);
        SFOLobbyList_dtor(p->mC8, -1);
        SFOLobbyList_dtor(p->mAC, -1);
        GuiLobbyScreen_dtor(p, 0);
    }
}
O2AD920* GuiNetContacts_dtor(O2AD920* self, short del)
{
    if (self) {
        self->vt = ((char*)GuiNetContacts_vtable);
        Base2AD920(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiNetContacts_vtable[32] = { (void*)0x0, (void*)0x0, (void*)GuiNetContacts_dtor, (void*)GuiNetContacts_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMissionLobbyScreen_onWake, (void*)GuiMissionLobbyScreen_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMissionLobbyScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiMissionLobbyScreen_onAdvanceTime, (void*)GuiNetContacts_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiNetContacts_GetClassName, (void*)GuiNetContacts_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiNetContacts_Activate, (void*)GuiNetContacts_Deactivate, (void*)GuiMissionLobbyScreen_SelectAgentChat, (void*)GuiMissionLobbyScreen_SelectAgentInfo, (void*)GuiMenuScreen_JoinGame, (void*)GuiNetContacts_SelectAgentRemove, (void*)0x0 };
static inline void merge_flush_GuiMissionList_2AD920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMissionList_2AD920 */

/* merge_units: begin func_002AD9D0 */
#pragma push /* merge_units */
char D_004ABBD8[] = "GuiNetContacts";   /* "GuiNetContacts" */

/* Class name getter: "GuiNetContacts". */
char* GuiNetContacts_GetClassName(void) {
    return D_004ABBD8;
}
static inline void merge_flush_func_002AD9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD9D0 */

/* merge_units: begin func_002AD9E0 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiNetContacts". */
int GuiNetContacts_IsClass(void* self, const char* name)
{
    return strcmp("GuiNetContacts", name) == 0;
}
static inline void merge_flush_func_002AD9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD9E0 */

/* merge_units: begin GuiMissionList_2ADA10 */
#pragma push /* merge_units */
typedef struct String { char b[0xC]; } String;
typedef struct NameRec { int id; char name[1]; } NameRec;
typedef struct Obj2AD { char pad[0x100]; int id; String name; } Obj2AD;
extern void* D_004FFC04;
const unsigned int D_004ABB08[2] = { 0x0, 0x0 };
extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
#if REGION_PAL
#if REGION_KOR /* Korean links these under other names */
#define globalization_Utf8ToLocal_String KOR_00423440
#endif
extern int globalization_Utf8ToLocal_String(String* s);
#elif REGION_KOR
extern int KOR_00423440(String* s);
#endif
extern void* String_Dtor(void* s, short flag);


#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_c_str(String* s);
#endif /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(void* s); /* merge_units */




#if 0 /* merge_units */
extern int GuiLobbyScreen_GetLobbyString(Obj2AD* o, int type, int a, int b, int c, int d);
#endif /* merge_units */
int GuiLobbyScreen_GetLobbyString(void*, int, int, int, int, int); /* merge_units */




extern int cGameFrontEnd_PushMessageBox(void* ui, int kind, const char* title, const char* text, int recipient, int command REGION_PAL_ARG(int) REGION_KARG(int));



/* Sets the id and name from rec, then registers the object (event 0x35) with the manager. */
void GuiNetContacts_SelectAgentRemove(Obj2AD* o, NameRec* rec)
{ extern int std_basic_string_char_char_traits_char_c_str(String* s); extern int GuiLobbyScreen_GetLobbyString(Obj2AD* o, int type, int a, int b, int c, int d); /* merge_units */
    void* mgr;
    String tmp;
    int h;
    o->id = rec->id;
    std_basic_string_char_char_traits_char_ctor_charP(&tmp, rec->name);
    std_basic_string_char_char_traits_char_assign_basicstringR(&o->name, &tmp);
    String_Dtor(&tmp, 0);
#if REGION_PAL
    globalization_Utf8ToLocal_String(&o->name);
#elif REGION_KOR
    KOR_00423440(&o->name);
#endif
    h = std_basic_string_char_char_traits_char_c_str(&o->name);
    mgr = D_004FFC04;
    cGameFrontEnd_PushMessageBox((void*)(mgr), 5, (const char*)(((char*)D_004ABB08)), (const char*)(GuiLobbyScreen_GetLobbyString(o, 0x35, h, 0, 0, 0)), (int)(o), REGION_KSEL(REGION_SEL(0xD, 0xE), 0xE) REGION_PAL_ARG(0) REGION_KARG(0));
}
static inline void merge_flush_GuiMissionList_2ADA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMissionList_2ADA10 */

/* merge_units: begin func_002ADAB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct S_002ADAB0 {
    char pad0[0x88]; void* p88; char pad8C[0xC]; void* p98; char pad9C[0x64]; int f100; char s104[0x5C]; void* p160;
};
extern "C" {
#if 0 /* merge_units */
extern char D_004ABB08[];
#endif /* merge_units */
#define D_004ABB08 (*(char (*)[])&D_004ABB08) /* merge_units */




void* Gui_Manager(void);
void* GuiManager_OpenGui(void* a, char* b, char* c);
#if 0 /* merge_units */
int GuiLobbyScreen_GetLobbyString(S_002ADAB0* self, int a, char* b, int c, int d, int e);
#endif /* merge_units */
namespace mu_func_002ADAB0 { extern "C" int GuiLobbyScreen_GetLobbyString(S_002ADAB0* self, int a, char* b, int c, int d, int e); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_func_002ADAB0::GuiLobbyScreen_GetLobbyString /* merge_units */




void GuiKeyboard_Display(void* pg, int a, char* b, S_002ADAB0* c, int d REGION_KARG(int), int e REGION_PAL_ARG(int n), int f);
void* cDME_GetLobby(void);
char* std_basic_string_char_char_traits_char_c_str(void* s);
int cGameFrontEnd_PushMessageBox(void* ui, int kind, const char* title, const char* text, int recipient, int command REGION_PAL_ARG(int) REGION_KARG(int));


int SFOLobby_ContactRemoveAgent(void* g, int a);
void cGameFrontEnd_PopMessageBox(void* ui, int id);
int SFOLobby_GetAgentID(void* g, char* t);
int SFOLobby_GetErrorDetails(void* g, int a);
void GuiLobbyScreen_ContactInviteAgent(S_002ADAB0* self, int r, char* t);
void GuiMissionLobbyScreen_SetDisplayMode(S_002ADAB0* self, int a);
int GuiMissionLobbyScreen_onMessage(S_002ADAB0* self, void* w, int msg, int sub, char* text);
#if REGION_PAL
int func_pal_0041ED90(String* s);
#endif
}
extern "C" int GuiNetContacts_onMessage(S_002ADAB0* self, void* w, int msg, int sub, char* text)
{
    unsigned short m = msg;
    if (m == 2 && w == self->p160) {
        void* pg = GuiManager_OpenGui(Gui_Manager(), "GuiKeyboard", "KEYBOARD");
        if (pg)
            GuiKeyboard_Display(pg, GuiLobbyScreen_GetLobbyString(self, 0x40, 0, 0, 0, 0), D_004ABB08, self, 0xF REGION_PAL_ARG(0x20) REGION_KARG(0x20), REGION_KSEL(REGION_SEL(0xC, 0xD), 0xD), 0);
        return 1;
    }
    if (m == 0x1A) {
        if (sub == REGION_KSEL(REGION_SEL(0xD, 0xE), 0xE)) {
            void* g = cDME_GetLobby();
            if (g) {
                int h;
                char* nm = std_basic_string_char_char_traits_char_c_str(self->s104);
                void* ui = D_004FFC04;
                h = cGameFrontEnd_PushMessageBox((void*)(ui), 0, (const char*)(D_004ABB08), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x36, nm, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                if (SFOLobby_ContactRemoveAgent(g, self->f100)) {
                    char* nm2 = std_basic_string_char_char_traits_char_c_str(self->s104);
                    void* ui2 = D_004FFC04;
                    cGameFrontEnd_PushMessageBox((void*)(ui2), 2, (const char*)(D_004ABB08), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x37, nm2, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                } else {
                    char* nm3 = std_basic_string_char_char_traits_char_c_str(self->s104);
                    void* ui3 = D_004FFC04;
                    cGameFrontEnd_PushMessageBox((void*)(ui3), 2, (const char*)(D_004ABB08), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x38, nm3, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                }
                cGameFrontEnd_PopMessageBox(D_004FFC04, h);
            }
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(0xC, 0xD), 0xD)) {
            if (text && *text) {
                void* g = cDME_GetLobby();
#if REGION_PAL
                if (g) {
                    String s;
                    int r;
                    unsigned char err;
                    std_basic_string_char_char_traits_char_ctor_charP(&s, text);
                    r = -1;
                    if (func_pal_0041ED90(&s))
                        r = SFOLobby_GetAgentID(g, std_basic_string_char_char_traits_char_c_str(&s));
                    err = SFOLobby_GetErrorDetails(g, 0);
                    if (r < 0 || err) {
                        void* ui = D_004FFC04;
                        cGameFrontEnd_PushMessageBox((void*)(ui), 2, (const char*)(D_004ABB08), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x17, text, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                    } else {
                        GuiLobbyScreen_ContactInviteAgent(self, r, text);
                    }
                    String_Dtor(&s, 0);
                }
#elif REGION_KOR
                if (g) {
                    String tmp;
                    int r;
                    int e;
                    std_basic_string_char_char_traits_char_ctor_charP(&tmp, text);
                    r = SFOLobby_GetAgentID(g, std_basic_string_char_char_traits_char_c_str(&tmp));
                    e = (unsigned char)SFOLobby_GetErrorDetails(g, 0);
                    if (r < 0 || e) {
                        if (e == 0x1D) {
                            void* ui = D_004FFC04;
                            cGameFrontEnd_PushMessageBox((void*)(ui), 2, (const char*)(D_004ABB08), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x17, text, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                        } else {
                            void* ui = D_004FFC04;
                            cGameFrontEnd_PushMessageBox((void*)(ui), 2, (const char*)(D_004ABB08), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x95, text, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                        }
                    } else {
                        GuiLobbyScreen_ContactInviteAgent(self, r, text);
                    }
                    String_Dtor(&tmp, 0);
                }
#else
                if (g) {
                    int r = SFOLobby_GetAgentID(g, text);
                    if ((unsigned char)SFOLobby_GetErrorDetails(g, 0)) {
                        void* ui = D_004FFC04;
                        cGameFrontEnd_PushMessageBox((void*)(ui), 2, (const char*)(D_004ABB08), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x17, text, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                    } else {
                        GuiLobbyScreen_ContactInviteAgent(self, r, text);
                    }
                }
#endif
            }
            return 1;
        }
    }
    if (m == 0 && w != self->p88) {
        if (w == self->p98)
            GuiMissionLobbyScreen_SetDisplayMode(self, 3);
        else if (w == self->p160)
            GuiMissionLobbyScreen_SetDisplayMode(self, 4);
        else
            GuiMissionLobbyScreen_SetDisplayMode(self, 1);
    }
    return GuiMissionLobbyScreen_onMessage(self, w, msg, sub, text);
}
#undef D_004ABB08 /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
static inline void merge_flush_func_002ADAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ADAB0 */

/* merge_units: begin func_002ADE00 */
#pragma push /* merge_units */
#include "active_flag_release.h"

/* Stop and release when active. */
DEFINE_ACTIVE_FLAG_RELEASE(GuiNetContacts_Deactivate, SFOLobby_ContactScreenExit)
static inline void merge_flush_func_002ADE00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ADE00 */

/* merge_units: begin func_002ADE60 */
#pragma push /* merge_units */
typedef struct P2ADE60 { char pad[0xB4]; unsigned char bB4; unsigned char bB5; } P2ADE60;
typedef struct G2ADE60 { char pad[0x255C]; int mode; } G2ADE60;
typedef struct S2ADE60 { char pad0[0x80]; unsigned char shown; char pad81[7]; P2ADE60* p88; char pad8C[0xAC - 0x8C]; char mAC[0x1C]; char mC8[4]; } S2ADE60;
#if 0 /* merge_units */
extern G2ADE60* cDME_GetLobby(void);
#endif /* merge_units */





extern void SFOLobby_MissionScreenExit(G2ADE60* g);
extern void cGameFrontEnd_LobbyCallback(void);
extern void SFOLobby_ContactScreenStart(G2ADE60* g, void* cb, void* a, void* b);
void GuiNetContacts_Activate(S2ADE60* s)
{ extern G2ADE60* cDME_GetLobby(void); /* merge_units */
    if (!s->shown) {
        G2ADE60* g = cDME_GetLobby();
        if (g) {
            if (g->mode == 4)
                SFOLobby_MissionScreenExit(g);
            SFOLobby_ContactScreenStart(g, cGameFrontEnd_LobbyCallback, s->mAC, s->mC8);
        }
        if (s->p88) {
            s->p88->bB4 = 1;
            s->p88->bB5 = 1;
        }
        s->shown = 1;
    }
}
static inline void merge_flush_func_002ADE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ADE60 */

/* merge_units: begin func_002ADF00 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Widget {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(void* type); /* +0x58 */
};

typedef struct Screen {
    char pad[0x94];
    unsigned char unk94;  /* +0x94 */
    char pad95[0x160 - 0x95];
    Widget* first;        /* +0x160 */
    Widget* second;       /* +0x164 */
} Screen;
extern "C" char D_004ABAE8[];
extern "C" char D_004ABAF8[];
static void * const dat_0048BCB8[2] = { (void*)D_004ABAE8, (void*)0x0 };
static void * const dat_0048BCC0[2] = { (void*)D_004ABAF8, (void*)0x0 };
extern char D_004A9870[];
extern "C" void GuiMissionLobbyScreen_onAdd(Screen* self);
extern "C" Widget* GuiWidget_FindChild_charP(Screen* self, int id);

/* Base init (GuiMissionLobbyScreen_onAdd), then caches the (*(int*)dat_0048BCB8) / (*(int*)dat_0048BCC0) children (+0x160/+0x164) when they are of type D_004A9870, and clears +0x94. */
#pragma push
#pragma optimize_for_size on
extern "C" void GuiNetContacts_onAdd(Screen* self)
{
    Widget* child;
    GuiMissionLobbyScreen_onAdd(self);
    child = GuiWidget_FindChild_charP(self, (*(int*)dat_0048BCB8));
    if (!child || !child->IsA(D_004A9870))
    child = 0;
    self->first = child;
    child = GuiWidget_FindChild_charP(self, (*(int*)dat_0048BCC0));
    if (!child || !child->IsA(D_004A9870))
    child = 0;
    self->second = child;
    self->unk94 = 0;
}
#pragma pop
static inline void merge_flush_func_002ADF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ADF00 */

/* merge_units: begin GuiNetContacts_2ADFC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

extern GuiMenuScreen* GuiMissionLobbyScreen_ctor(GuiMenuScreen* self);

/* GuiNetContacts constructor. */
GuiNetListScreen* GuiNetContacts_ctor(GuiNetListScreen* self) {
    GuiMissionLobbyScreen_ctor(&self->base);
    self->base.base.base.base.vtable = ((char*)GuiNetContacts_vtable);
    self->base.base.screenId = 4;
    self->unk160 = 0;
    self->unk164 = 0;
    return self;
}
static inline void merge_flush_GuiNetContacts_2ADFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetContacts_2ADFC0 */

/* merge_units: begin func_002AE010 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "triple_member_dtor_de8a0.h"

/* Destructor: members, base, optionally delete. */
DEFINE_TRIPLE_MEMBER_DTOR_DE8A0(GuiMissionLobbyScreen_dtor_2)
static inline void merge_flush_func_002AE010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AE010 */

/* merge_units: begin func_002AE0B0 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */
extern unsigned int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(SsoString* str, int n);
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);

/* Constructs the string from a C string. */
SsoString* String_CtorCStr_2AE0B0(SsoString* str, const char* text)
{
    Allocator alloc;
    unsigned int len;
    str->h.flags = 0;
    str->longLen = 0;
    str->longData = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(str, len);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, text, text + len, alloc);
    return str;
}
static inline void merge_flush_func_002AE0B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AE0B0 */

/* merge_units: begin func_002AE130 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004ABB30[] = "basic_string: out_of_range"; }
extern "C" { char D_004ABB50[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_2AE130, D_004ABB30, D_004ABB50, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048BCC8, D_0048BCD0, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_002AE130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AE130 */

/* merge_units: begin func_002AE620 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_15)
static inline void merge_flush_func_002AE620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AE620 */

/* merge_units: begin func_002AE6B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004ABB70[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_2AE6B0, D_004ABB70, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_002AE6B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AE6B0 */

/* merge_units: begin func_002AE9F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_2AE9F0)
static inline void merge_flush_func_002AE9F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AE9F0 */

/* merge_units: begin func_002AEAE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_func_002AEAE0 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_16)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_func_002AEAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AEAE0 */

/* merge_units: begin func_002AEB40 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first word selects the long form. */
typedef union String_002AEB40 {
    struct {
        unsigned int cap;
        int size;
        char* data;
    } l;
    struct {
        unsigned char isLong : 1;
        unsigned char size : 7;
        char data[11];
    } s;
} String_002AEB40;

/* Empty tag object passed by value (an allocator in the original C++). */
typedef struct Tag {
    signed char unused;
} Tag;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(String_002AEB40*, int, int, int, int, Tag);
#endif /* merge_units */


/* Calls std_basic_string_char_char_traits_char_do_replace(str, 0, size(str), a, b, tag). */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_17(String_002AEB40* str, int a, int b) { extern void std_basic_string_char_char_traits_char_do_replace(String_002AEB40*, int, int, int, int, Tag); /* merge_units */
    Tag tag;
    int size;
    if (str->l.cap & 1) {
        size = str->l.size;
    } else {
        size = (unsigned char)str->s.size;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, size, a, b, tag);
}
static inline void merge_flush_func_002AEB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AEB40 */
