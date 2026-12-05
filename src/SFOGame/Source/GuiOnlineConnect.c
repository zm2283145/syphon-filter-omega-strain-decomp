/*
 * SFOGame/Source/GuiOnlineConnect: 6 files, 0029CAC0-0029CBB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0029CAC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiOnlineConnect_GetClassName();
#endif /* merge_units */
char* GuiOnlineConnect_GetClassName(void); /* merge_units */
#define GuiOnlineConnect_GetClassName() ((void)GuiOnlineConnect_GetClassName()) /* merge_units */

extern "C" void GuiSaveAgentWidget_SaveDone();
#if 0 /* merge_units */
extern "C" void GuiOnlineConnect_IsClass();
#endif /* merge_units */
int GuiOnlineConnect_IsClass(void* self, const char* name); /* merge_units */

extern "C" void GuiLobbyScreen_StartLobbyScreen();
extern "C" void GuiLobbyScreen_ExitLobbyScreen();
extern "C" void GuiOnlineConnect_Update();
extern "C" void GuiOnlineConnect_HandleEvent();
extern "C" void GuiOnlineConnect_onInput();
extern "C" void GuiOnlineConnect_onSleep();
extern "C" void GuiOnlineConnect_onWake();
extern "C" void GuiOnlineConnect_onRemove();
extern "C" void GuiOnlineConnect_onAdd();
extern "C" void GuiScreen_PollLobby();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_Load();
extern void * const GuiOnlineConnect_vtable[];
void* SFOLobbyList_dtor(void* self, short deleteFlag);
void* GuiLobbyScreen_dtor(void* self, short deleteFlag);
void operator_delete(void* allocation);
}
struct O0029CAC0 { void* vtable; char pad[0x94]; char m0[0x1C]; char m1[0x1C]; char m2[4]; };
extern "C" O0029CAC0* GuiOnlineConnect_dtor(O0029CAC0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiOnlineConnect_vtable);
        SFOLobbyList_dtor(self->m2, -1);
        SFOLobbyList_dtor(self->m1, -1);
        SFOLobbyList_dtor(self->m0, -1);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiOnlineConnect_vtable[28] = { (void*)0x0, (void*)0x0, (void*)GuiOnlineConnect_dtor, (void*)GuiOnlineConnect_onAdd, (void*)GuiOnlineConnect_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiOnlineConnect_onWake, (void*)GuiOnlineConnect_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiOnlineConnect_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiOnlineConnect_Update, (void*)GuiOnlineConnect_HandleEvent, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiOnlineConnect_GetClassName, (void*)GuiOnlineConnect_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiLobbyScreen_StartLobbyScreen, (void*)GuiLobbyScreen_ExitLobbyScreen, (void*)0x0 };
#undef GuiOnlineConnect_GetClassName /* merge_units */
static inline void merge_flush_func_0029CAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029CAC0 */

/* merge_units: begin func_0029CB50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004AADC0[] = "GuiOnlineConnect";   /* "GuiOnlineConnect" */

/* Class name getter: "GuiOnlineConnect". */
char* GuiOnlineConnect_GetClassName(void) {
    return D_004AADC0;
}
static inline void merge_flush_func_0029CB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029CB50 */

/* merge_units: begin func_0029CB60 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiOnlineConnect". */
int GuiOnlineConnect_IsClass(void* self, const char* name)
{
    return strcmp("GuiOnlineConnect", name) == 0;
}
static inline void merge_flush_func_0029CB60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029CB60 */

/* merge_units: begin func_0029CB90 */
#pragma push /* merge_units */
void GuiLobbyScreen_StartLobbyScreen(void) {
}

void GuiLobbyScreen_ExitLobbyScreen(void) {
}
static inline void merge_flush_func_0029CB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029CB90 */

/* merge_units: begin GuiOnlineConnect_29CBB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_0029CBB0 { int a; int b; int c; };
static inline void StrInit_0029CBB0(Str_0029CBB0* p) { int k; int* w = &p->a; for (k = 0; k < 3; k++) w[k] = 0; }
struct Name_0029CBB0 { char name[4]; };
struct Tab_0029CBB0 { char pad[0x14]; unsigned short flags; };
struct NameList_0029CBB0 { char pad[4]; int count; };
struct Ent_0029CBB0 { int id; char name[4]; };
struct Ui_0029CBB0 { char pad[0x2F0]; NameList_0029CBB0* l2F0; NameList_0029CBB0* l2F4; NameList_0029CBB0* l2F8; };
struct S_0029CBB0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual int v15();
    char pad4[0x88 - 4]; int f88; char pad8C[0xF0 - 0x8C]; void* pF0; void* pF4; char padF8[0x100 - 0xF8]; void* p100;
    char pad104[0x10C - 0x104]; Tab_0029CBB0* tabs[3]; int f118;
};
extern "C" {
extern Ui_0029CBB0* D_004FFC04;
extern char D_004AABF0[];
char* nGlobalization_GetString_charP(char* key);
void GuiTextWidget_SetText(void* w, char* s, int a);
void* Gui_Canvas(void);
void GuiCanvas_SetFocus(void* mgr, int a);
#if 0 /* merge_units */
int GuiLobbyScreen_GetLobbyString(S_0029CBB0* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
int GuiLobbyScreen_GetLobbyString(void*, int, int, int, int, int); /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */


#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, int c, S_0029CBB0* d, int e);
#endif /* merge_units */
int cGameFrontEnd_PushMessageBox(void*, int, char*, int, int, int); /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (int)(a4), (a5))) /* merge_units */


void GuiMLTextWidget_Clear(void* w);
void GuiMLTextWidget_AddText(void* w, char* s);
Ent_0029CBB0* SFOLobbyList_GetSlot(NameList_0029CBB0* l, int i);
void SFOLobbyList_DeleteSlot(NameList_0029CBB0* l, int i);
void SFOLobbyList_ClearList(NameList_0029CBB0* l);
void std_basic_string_char_char_traits_char_ctor_charP(Str_0029CBB0* s, const char* c);
void std_basic_string_char_char_traits_char_append_basicstringR(Str_0029CBB0* d, Str_0029CBB0* s);
void globalization_Utf8ToLocal_String(Str_0029CBB0* s);
char* std_basic_string_char_char_traits_char_c_str(Str_0029CBB0* s);
int cString_Length(Str_0029CBB0* s);
void* String_Dtor(void* s, short flags);
}
static inline void SetText_0029CBB0(S_0029CBB0* self, char* key)
{
    char* t = nGlobalization_GetString_charP(key);
    if (self->pF0 && t)
        GuiTextWidget_SetText(self->pF0, t, 0);
}
/* Selects one of the three tabs of the page and fills its list widget. */
extern "C" void GuiOnlineConnect_ShowGroup(S_0029CBB0* self, unsigned char sel)
{
    int i;
    Str_0029CBB0 list1;
    Str_0029CBB0 list2;
    for (i = 0; i < 3; i++) {
        if (self->tabs[i])
            self->tabs[i]->flags &= ~2;
    }
    if (sel == 4) {
        self->f118 = 4;
        return;
    }
    {
        if (self->tabs[sel]) {
            self->tabs[sel]->flags |= 2;
            self->tabs[sel]->flags |= 4;
        }
        {
            void* mgr = Gui_Canvas();
            GuiCanvas_SetFocus(mgr, self->v15());
        }
        if (sel == 1) {
            NameList_0029CBB0* l = 0;
            if (self->f88 == 8) {
                SetText_0029CBB0(self, "PolicyTitle1");
                l = D_004FFC04->l2F0;
            } else if (self->f88 == 9) {
                SetText_0029CBB0(self, "PolicyTitle2");
                l = D_004FFC04->l2F4;
            }
            if (!l) {
                void* ui = D_004FFC04;
                cGameFrontEnd_PushMessageBox(ui, 2, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 5, 0, 0, 0, 0), self, 0);
                self->f88 = 4;
                return;
            }
            if (self->pF4) {
                GuiMLTextWidget_Clear(self->pF4);
                Str_0029CBB0 all;
                StrInit_0029CBB0(&list1);
                for (i = 0; i < l->count; i++) {
                    Name_0029CBB0* e = (Name_0029CBB0*)SFOLobbyList_GetSlot(l, i);
                    if (e && e->name) {
                        Str_0029CBB0 s;
                        std_basic_string_char_char_traits_char_ctor_charP(&s, (char*)e);
                        std_basic_string_char_char_traits_char_append_basicstringR(&list1, &s);
                        String_Dtor(&s, 0);
                    }
                }
                globalization_Utf8ToLocal_String(&list1);
                GuiMLTextWidget_AddText(self->pF4, std_basic_string_char_char_traits_char_c_str(&list1));
                String_Dtor(&list1, 0);
            }
        } else if (sel == 2) {
            void* w = self->p100;
            NameList_0029CBB0* l = D_004FFC04->l2F8;
            if (w && l) {
                GuiMLTextWidget_Clear(w);
                Str_0029CBB0 all;
                StrInit_0029CBB0(&list2);
                if (l->count != 0) {
                    int id;
                    unsigned char found = 0;
                    for (i = 0; i < l->count; i++) {
                        Ent_0029CBB0* e = SFOLobbyList_GetSlot(l, i);
                        if (e && e->name && e->name[0]) {
                            if (!found) {
                                id = e->id;
                                found = 1;
                            }
                            if (e->id == id) {
                                Str_0029CBB0 s;
                                std_basic_string_char_char_traits_char_ctor_charP(&s, e->name);
                                std_basic_string_char_char_traits_char_append_basicstringR(&list2, &s);
                                String_Dtor(&s, 0);
                            }
                        }
                    }
                    if (found) {
                        unsigned char removed;
                        do {
                            removed = 0;
                            for (i = 0; i < l->count; i++) {
                                Ent_0029CBB0* e = SFOLobbyList_GetSlot(l, i);
                                if (!(e && e->name && e->name[0]) || e->id == id) {
                                    SFOLobbyList_DeleteSlot(l, i);
                                    removed = 1;
                                    break;
                                }
                            }
                        } while (removed);
                    } else {
                        SFOLobbyList_ClearList(l);
                    }
                }
                if (cString_Length(&list2)) {
                    globalization_Utf8ToLocal_String(&list2);
                    GuiMLTextWidget_AddText(self->p100, std_basic_string_char_char_traits_char_c_str(&list2));
                }
                String_Dtor(&list2, 0);
            }
        }
    }
    self->f118 = sel;
}
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
static inline void merge_flush_GuiOnlineConnect_29CBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineConnect_29CBB0 */

/* merge_units: begin GuiOnlineConnect_29D020 */
#pragma push /* merge_units */
typedef struct Self { char pad[0x120]; int handle; } Self;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */


extern void* cDME_GetLobby(Self*);
extern void GuiOnlineConnect_Back(Self*, int);
#if 0 /* merge_units */
extern int GuiLobbyScreen_GetLobbyString(Self*, int, int, int, int, int);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */


extern int cGameFrontEnd_PushMessageBox(void*, int, char*, int, int, int);
extern void cGameFrontEnd_PopMessageBox(void*, int);
extern void cGameFrontEnd_LobbyStartAccountScreen(void*);
extern void SFOLobby_GetAnnouncements(void*);
extern int SFOLobby_GetUsagePolicy(void*);
extern void SFOLobby_GetPrivacyPolicy(void*);
int GuiOnlineConnect_RetrieveServerNotices(Self* self)
{
    void* r = cDME_GetLobby(self);
    void* g;
    int h;
    if (r == 0) {
        GuiOnlineConnect_Back(self, 1);
        return 0;
    }
    g = D_004FFC04;
    h = cGameFrontEnd_PushMessageBox(g, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0xD, 0, 0, 0, 0), 0, 0);
    if (self->handle != -1) cGameFrontEnd_PopMessageBox(D_004FFC04, self->handle);
    cGameFrontEnd_LobbyStartAccountScreen(D_004FFC04);
    SFOLobby_GetAnnouncements(r);
    if (SFOLobby_GetUsagePolicy(r)) SFOLobby_GetPrivacyPolicy(r);
    cGameFrontEnd_PopMessageBox(D_004FFC04, h);
    return 1;
}
#undef D_004FFC04 /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
static inline void merge_flush_GuiOnlineConnect_29D020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineConnect_29D020 */
