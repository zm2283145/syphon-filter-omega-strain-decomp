/*
 * SFOGame/Source/GuiNetAgencyCell: 8 files, 002AEF10-002AF010
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiChatWindow_2AEF10 */
#pragma push /* merge_units */
#include "types.h"

extern int strcmp(const char* a, const char* b); /* strcmp */
char D_004ABC70[] = "GuiChatWindow"; /* "GuiChatWindow" */

/* GuiChatWindow type check: true when name equals the class name "GuiChatWindow". */
int GuiChatWindow_IsClass(void* self, const char* name) {
    return strcmp(D_004ABC70, name) == 0;
}
static inline void merge_flush_GuiChatWindow_2AEF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiChatWindow_2AEF10 */

/* merge_units: begin func_002AEF40 */
#pragma push /* merge_units */
typedef struct O2AEF40 { void* vt; char pad[0xA8]; char mAC[0x1C]; char mC8[0x1C]; char mE4[0x20]; char m104[0x70]; char m174[4]; } O2AEF40;
extern void GuiSaveAgentWidget_SaveDone();
#if 0 /* merge_units */
extern void GuiNetAgencyCell_GetClassName();
#endif /* merge_units */
char * GuiNetAgencyCell_GetClassName(); /* merge_units */


#if 0 /* merge_units */
extern void GuiNetAgencyCell_IsClass();
#endif /* merge_units */
int GuiNetAgencyCell_IsClass(); /* merge_units */

#if 0 /* merge_units */
extern void GuiNetAgencyCell_PollLobby();
#endif /* merge_units */
void GuiNetAgencyCell_PollLobby(); /* merge_units */

#if 0 /* merge_units */
extern void GuiNetAgencyCell_SelectAgentRemove();
#endif /* merge_units */
void GuiNetAgencyCell_SelectAgentRemove(); /* merge_units */

#if 0 /* merge_units */
extern void GuiNetAgencyCell_onAdvanceTime();
#endif /* merge_units */
#if REGION_KOR
void GuiNetAgencyCell_onAdvanceTime(struct Obj2AF* o, float dt);
#else
#if REGION_PAL
struct Obj2AF;
void GuiNetAgencyCell_onAdvanceTime(struct Obj2AF* o, float dt);
#else
void GuiNetAgencyCell_onAdvanceTime(); /* merge_units */
#endif
#endif

extern void GuiNetAgencyCell_onMessage();
extern void GuiNetAgencyCell_Deactivate();
extern void GuiNetAgencyCell_Activate();
extern void GuiNetAgencyCell_onAdd();
extern void GuiMissionLobbyScreen_onInput();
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
extern void * const D_004DDD40[];
extern char D_004DE8A0[];
extern void* String_Dtor(void* p, short f);
extern void* SFOLobbyList_dtor(void* p, short f);
extern void* GuiLobbyScreen_dtor(void* p, short f);
extern void operator_delete(void* p);
static inline void Base2AEF40(O2AEF40* p)
{
    if (p) {
        p->vt = D_004DE8A0;
        if (p->m104)
            String_Dtor(p->m104, 0);
        SFOLobbyList_dtor(p->mE4, -1);
        SFOLobbyList_dtor(p->mC8, -1);
        SFOLobbyList_dtor(p->mAC, -1);
        GuiLobbyScreen_dtor(p, 0);
    }
}
O2AEF40* GuiNetAgencyCell_dtor(O2AEF40* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004DDD40);
        if (self->m174)
            String_Dtor(self->m174, 0);
        Base2AEF40(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DDD40[32] = { (void*)0x0, (void*)0x0, (void*)GuiNetAgencyCell_dtor, (void*)GuiNetAgencyCell_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMissionLobbyScreen_onWake, (void*)GuiMissionLobbyScreen_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMissionLobbyScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiNetAgencyCell_onAdvanceTime, (void*)GuiNetAgencyCell_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiNetAgencyCell_GetClassName, (void*)GuiNetAgencyCell_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiNetAgencyCell_PollLobby, (void*)GuiNetAgencyCell_Activate, (void*)GuiNetAgencyCell_Deactivate, (void*)GuiMissionLobbyScreen_SelectAgentChat, (void*)GuiMissionLobbyScreen_SelectAgentInfo, (void*)GuiMenuScreen_JoinGame, (void*)GuiNetAgencyCell_SelectAgentRemove, (void*)0x0 };
static inline void merge_flush_func_002AEF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AEF40 */

/* merge_units: begin func_002AF000 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004ABDE0[] = "GuiNetAgencyCell";   /* "GuiNetAgencyCell" */

/* Class name getter: "GuiNetAgencyCell". */
char* GuiNetAgencyCell_GetClassName(void) {
    return D_004ABDE0;
}
static inline void merge_flush_func_002AF000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AF000 */

/* merge_units: begin func_002AF010 */
#pragma push /* merge_units */
int D_004ABE00 = 0x4E697547;
#if 0 /* merge_units */
extern int strcmp(const char*, const char*);
#endif /* merge_units */
#define strcmp(a0, a1) (strcmp((a0), (a1))) /* merge_units */


/* Returns whether strcmp(&D_004ABE00) returned 0. */
int GuiNetAgencyCell_IsClass(void* self, const char* name) {
    return strcmp((const char*)&D_004ABE00, name) == 0;
}
#undef strcmp /* merge_units */
static inline void merge_flush_func_002AF010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AF010 */

/* merge_units: begin func_002AF040 */
#pragma push /* merge_units */
typedef struct String { int w[3]; } String;
typedef struct L_002AF040 { int f0; int count; } L_002AF040;
typedef struct G_002AF040 { char pad0[0x1C]; L_002AF040 list; } G_002AF040;
typedef struct E_002AF040 { int id; int f4; char pad8[0xC - 8]; String fC; char pad18[0x2C - 0x18]; String name; } E_002AF040;
typedef struct S_002AF040 { char pad0[0x78]; unsigned char b78; char pad79[0x174 - 0x79]; String s174; } S_002AF040;
extern void* D_004FFC04;
extern char D_004ABCD0[];
#if 0 /* merge_units */
extern G_002AF040* cDME_GetLobby(void);
#endif /* merge_units */
void* cDME_GetLobby(void); /* merge_units */
#define cDME_GetLobby() ((G_002AF040 *)cDME_GetLobby()) /* merge_units */

extern E_002AF040* SFOLobbyList_GetSlot(L_002AF040* l, int i);
extern char* std_basic_string_char_char_traits_char_c_str(String* s);
extern int String_CompareNoCase(String* a, char* b);
extern int GuiLobbyScreen_GetLobbyString(S_002AF040* it, int id, String* a, String* b, int c, int d);
#if 0 /* merge_units */
extern void cGameFrontEnd_PushMessageBox(void* mgr, int a, char* fmt, int v, S_002AF040* it, int b REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
void cGameFrontEnd_PushMessageBox(void*, int, char*, int, void*, int REGION_PAL_ARG(int) REGION_KARG(int)); /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

extern void GuiScreen_PollLobby(S_002AF040* self);
#if REGION_PAL || REGION_KOR
#if REGION_KOR /* Korean links these under other names */
#define globalization_Utf8ToLocal_String KOR_00423440
#endif
extern int globalization_Utf8ToLocal_String(String* s);
extern void std_basic_string_char_char_traits_char_ctor_charP(String* dst, String* src);
#endif
#if REGION_PAL || REGION_KOR
static inline int PollLobby_MsgId(E_002AF040* e)
{
    return e->id == 2 ? 0x2F : 0x7F;
}
#endif
void GuiNetAgencyCell_PollLobby(S_002AF040* self)
{
    G_002AF040* g;
    int i;
    E_002AF040* e;
    L_002AF040* list;
    int n;
#if REGION_PAL || REGION_KOR
    char* pb;
#endif
    if (!self->b78)
        return;
    g = cDME_GetLobby();
    if (!g)
        return;
    list = &g->list;
    n = list ? list->count : 0;
    for (i = 0; i < n; i++) {
        e = SFOLobbyList_GetSlot(list, i);
        if (e && (e->id == 2 || e->id == 6) && !e->f4) {
            e->f4 = 1;
#if REGION_PAL || REGION_KOR
            pb = std_basic_string_char_char_traits_char_c_str(&self->s174);
            if (!String_CompareNoCase(&e->name, pb)) {
#else
            if (!String_CompareNoCase(&e->name, std_basic_string_char_char_traits_char_c_str(&self->s174))) {
#endif
#if REGION_PAL || REGION_KOR
                String a;
                String b;
                                char* pa;
                void* mgr;
                int k;
                self->b78 = 0;
                std_basic_string_char_char_traits_char_ctor_charP(&a, &e->fC);
                std_basic_string_char_char_traits_char_ctor_charP(&b, &e->name);
                globalization_Utf8ToLocal_String(&a);
                globalization_Utf8ToLocal_String(&b);
                k = PollLobby_MsgId(e);
                pb = std_basic_string_char_char_traits_char_c_str(&b);
                pa = std_basic_string_char_char_traits_char_c_str(&a);
                mgr = D_004FFC04;
                cGameFrontEnd_PushMessageBox(mgr, 2, D_004ABCD0, GuiLobbyScreen_GetLobbyString(self, k, (String*)pa, (String*)pb, 0, 0), self, 0x18);
                String_Dtor(&b, 0);
                String_Dtor(&a, 0);
                return;
#else
                void* mgr;
                int k;
                self->b78 = 0;
                k = e->id == 2 ? 0x2F : 0x7F;
                mgr = D_004FFC04;
                cGameFrontEnd_PushMessageBox(mgr, 2, D_004ABCD0, GuiLobbyScreen_GetLobbyString(self, k, &e->fC, &e->name, 0, 0), self, 0x17);
                return;
#endif
            }
        }
    }
    GuiScreen_PollLobby(self);
}
#undef cDME_GetLobby /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
static inline void merge_flush_func_002AF040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AF040 */

/* merge_units: begin func_002AF190 */
#pragma push /* merge_units */
typedef struct Src { int kind; String name; } Src;
typedef struct Item { char pad[0x100]; int kind; String name; } Item;
extern void std_basic_string_char_char_traits_char_ctor_charP(String* dst, String* src);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
#if REGION_KOR
extern int KOR_00423440(String* s);
#endif
#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int GuiLobbyScreen_GetLobbyString(Item* it, int id, String* name, int a, int b, int c);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (void *)(a3), (a4), (a5))) /* merge_units */


#if 0 /* merge_units */
extern void cGameFrontEnd_PushMessageBox(void* mgr, int a, char* fmt, int v, Item* it, int b REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */


#if REGION_PAL
extern int globalization_Utf8ToLocal_String(String* s);
#endif
/* Copies kind and name from src, then registers the item. */
void GuiNetAgencyCell_SelectAgentRemove(Item* it, Src* src)
{
    String tmp;
    void* mgr;
    it->kind = src->kind;
    std_basic_string_char_char_traits_char_ctor_charP(&tmp, &src->name);
    std_basic_string_char_char_traits_char_assign_basicstringR(&it->name, &tmp);
    String_Dtor(&tmp, 0);
#if REGION_PAL
    globalization_Utf8ToLocal_String(&it->name);
    {
    String* h = (String*)std_basic_string_char_char_traits_char_c_str(&it->name);
    mgr = D_004FFC04;
    cGameFrontEnd_PushMessageBox(mgr, 5, D_004ABCD0, GuiLobbyScreen_GetLobbyString(it, 0x51, h, 0, 0, 0), it, 0x13);
    }
#elif REGION_KOR
    KOR_00423440(&it->name);
    {
        String* h = (String*)std_basic_string_char_char_traits_char_c_str(&it->name);
        mgr = D_004FFC04;
        cGameFrontEnd_PushMessageBox(mgr, 5, D_004ABCD0, GuiLobbyScreen_GetLobbyString(it, 0x51, h, 0, 0, 0), it, 0x13);
    }
#else
    mgr = D_004FFC04;
    cGameFrontEnd_PushMessageBox(mgr, 5, D_004ABCD0, GuiLobbyScreen_GetLobbyString(it, 0x51, &src->name, 0, 0, 0), it, 0x12);
#endif
}
#undef String_Dtor /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
static inline void merge_flush_func_002AF190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AF190 */

/* merge_units: begin func_002AF230 */
#pragma push /* merge_units */
typedef struct Obj2AF230 { char pad[0x160]; void* target; } Obj2AF230;
extern void* cDME_GetLobby(void);

extern char* SFOLobby_CellGetMessage(void* p);
extern void GuiTextWidget_SetText(void* target, const char* text, int zero);

/* Forwards the current text (or a default) to the object's target. */
void GuiNetAgencyCell_UpdateCellMessage(Obj2AF230* o)
{
    void* p;
    p = cDME_GetLobby();
    if (p) {
        char* text = SFOLobby_CellGetMessage(p);
#if REGION_KOR
        String s;
        String* ps = &s;
        std_basic_string_char_char_traits_char_ctor_charP(ps, (String*)(text ? text : D_004ABCD0));
        if (o->target) {
            KOR_00423440(&s);
            GuiTextWidget_SetText(o->target, (const char*)std_basic_string_char_char_traits_char_c_str(&s), 0);
        }
        String_Dtor(&s, 0);
#else
#if REGION_PAL
        String tmp;
        String* tp = &tmp;
        std_basic_string_char_char_traits_char_ctor_charP(tp, (String*)(text ? text : D_004ABCD0));
        if (o->target) {
            globalization_Utf8ToLocal_String(&tmp);
            GuiTextWidget_SetText(o->target, std_basic_string_char_char_traits_char_c_str(&tmp), 0);
        }
        String_Dtor(&tmp, 0);
#else
        if (o->target)
            GuiTextWidget_SetText(o->target, text ? text : D_004ABCD0, 0);
#endif
#endif
    }
}
static inline void merge_flush_func_002AF230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AF230 */

/* merge_units: begin func_002AF2A0 */
#pragma push /* merge_units */
typedef struct Obj2AF { char pad[0x160]; void* target; } Obj2AF;
#if REGION_KOR
extern void GuiMissionLobbyScreen_onAdvanceTime(Obj2AF* o, float dt);
#else
#if REGION_PAL
extern void GuiMissionLobbyScreen_onAdvanceTime(Obj2AF* o, float dt);
#else
extern void GuiMissionLobbyScreen_onAdvanceTime(Obj2AF* o);
#endif
#endif


/* Refreshes the object and forwards the current text (or a default) to its target. */
#if REGION_KOR
void GuiNetAgencyCell_onAdvanceTime(Obj2AF* o, float dt)
{
    GuiNetAgencyCell_UpdateCellMessage((Obj2AF230*)o);
    GuiMissionLobbyScreen_onAdvanceTime(o, dt);
}
#else
#if REGION_PAL
/* PAL: the message update moved into GuiNetAgencyCell_UpdateCellMessage. */
void GuiNetAgencyCell_onAdvanceTime(Obj2AF* o, float dt)
{
    GuiNetAgencyCell_UpdateCellMessage((Obj2AF230*)o);
    GuiMissionLobbyScreen_onAdvanceTime(o, dt);
}
#else
void GuiNetAgencyCell_onAdvanceTime(Obj2AF* o)
{
    void* p;
    GuiMissionLobbyScreen_onAdvanceTime(o);
    p = cDME_GetLobby();
    if (p) {
        char* text = SFOLobby_CellGetMessage(p);
        if (o->target)
            GuiTextWidget_SetText(o->target, text ? text : D_004ABCD0, 0);
    }
}
#endif
#endif
static inline void merge_flush_func_002AF2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AF2A0 */
