/*
 * SFOGame/Source/GuiOnlineConnect: 7 files, 0029CAC0-0029D120
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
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
#define GuiOnlineConnect_IsClass(a0, a1) ((void)GuiOnlineConnect_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */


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
#if REGION_PAL
void std_vector_deleter_cString_dtor(void* p, int f);
#endif
}
#if REGION_KOR
struct O0029CAC0 { void* vtable; char pad[0x94]; char kv[0x10]; char m0[0x1C]; char m1[0x1C]; char m2[4]; };
extern "C" void std_vector_deleter_cString_dtor(void* p, int f);
static inline void KV3_29CAC0(void* p) { if (p) std_vector_deleter_cString_dtor(p, 0); }
static inline void KV2_29CAC0(void* p) { if (p) KV3_29CAC0(p); }
static inline void KV1_29CAC0(void* p) { if (p) KV2_29CAC0(p); }
#else
#if REGION_PAL
static inline void VecDel_0029CAC0(void* p) { if (p) std_vector_deleter_cString_dtor(p, 0); }
static inline void VecImp_0029CAC0(void* p) { if (p) VecDel_0029CAC0(p); }
static inline void Vec_0029CAC0(void* p) { if (p) VecImp_0029CAC0(p); }
struct O0029CAC0 { void* vtable; char pad[0x94]; char vec[0x10]; char m0[0x1C]; char m1[0x1C]; char m2[4]; };
#else
struct O0029CAC0 { void* vtable; char pad[0x94]; char m0[0x1C]; char m1[0x1C]; char m2[4]; };
#endif
#endif
extern "C" O0029CAC0* GuiOnlineConnect_dtor(O0029CAC0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiOnlineConnect_vtable);
        SFOLobbyList_dtor(self->m2, -1);
        SFOLobbyList_dtor(self->m1, -1);
        SFOLobbyList_dtor(self->m0, -1);
#if REGION_KOR
        KV1_29CAC0(self->kv);
#endif
#if REGION_PAL
        Vec_0029CAC0(self->vec);
#endif
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiOnlineConnect_vtable[28] = { (void*)0x0, (void*)0x0, (void*)GuiOnlineConnect_dtor, (void*)GuiOnlineConnect_onAdd, (void*)GuiOnlineConnect_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiOnlineConnect_onWake, (void*)GuiOnlineConnect_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiOnlineConnect_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiOnlineConnect_Update, (void*)GuiOnlineConnect_HandleEvent, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiOnlineConnect_GetClassName, (void*)GuiOnlineConnect_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiLobbyScreen_StartLobbyScreen, (void*)GuiLobbyScreen_ExitLobbyScreen, (void*)0x0 };
#undef GuiOnlineConnect_GetClassName /* merge_units */
#undef GuiOnlineConnect_IsClass /* merge_units */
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
    char pad4[0x88 - 4]; int f88; char pad8C[0xF0 - 0x8C + REGION_KSEL(REGION_SEL(0, 0x10), 0x10)]; void* pF0; void* pF4; char padF8[0x100 - 0xF8]; void* p100;
    char pad104[0x10C - 0x104 + REGION_KSEL(REGION_SEL(0, 8), 8)]; Tab_0029CBB0* tabs[3]; int f118;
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
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, int c, S_0029CBB0* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
int cGameFrontEnd_PushMessageBox(void*, int, char*, int, int, int REGION_PAL_ARG(int) REGION_KARG(int)); /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */



void GuiMLTextWidget_Clear(void* w);
void GuiMLTextWidget_AddText(void* w, char* s);
#if 0 /* merge_units */
Ent_0029CBB0* SFOLobbyList_GetSlot(NameList_0029CBB0* l, int i);
#endif /* merge_units */
void* SFOLobbyList_GetSlot(void*, int); /* merge_units */
#define SFOLobbyList_GetSlot(a0, a1) ((Ent_0029CBB0 *)SFOLobbyList_GetSlot((void *)(a0), (a1))) /* merge_units */

void SFOLobbyList_DeleteSlot(NameList_0029CBB0* l, int i);
void SFOLobbyList_ClearList(NameList_0029CBB0* l);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_0029CBB0* s, const char* c);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, const char*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */

void std_basic_string_char_char_traits_char_append_basicstringR(Str_0029CBB0* d, Str_0029CBB0* s);
void globalization_Utf8ToLocal_String(Str_0029CBB0* s);
#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_0029CBB0* s);
#endif /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(void*); /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */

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
#if REGION_KOR
extern "C" void* GuiWidget_FindChild_charP(void* self, char* name);
#endif
extern "C" void GuiOnlineConnect_ShowGroup(S_0029CBB0* self, unsigned char sel)
{
    int i;
    Str_0029CBB0 list1;
    Str_0029CBB0 list2;
    for (i = 0; i < 3; i++) {
        if (self->tabs[i])
            self->tabs[i]->flags &= ~2;
    }
#if REGION_KOR
    /* Korean: the launch label, its background and the hardware widgets are only shown on group 0 */
    {
        Tab_0029CBB0* w = (Tab_0029CBB0*)GuiWidget_FindChild_charP(self, "label_launch_netgui_");
        if (w) {
            if (sel == 0) w->flags |= 2;
            else w->flags &= ~2;
        }
        w = (Tab_0029CBB0*)GuiWidget_FindChild_charP(self, "textbackground7");
        if (w) {
            if (sel == 0) w->flags |= 2;
            else w->flags &= ~2;
        }
        w = (Tab_0029CBB0*)GuiWidget_FindChild_charP(self, "label_hardware");
        if (w) {
            if (sel != 0) w->flags &= ~2;
        }
        w = (Tab_0029CBB0*)GuiWidget_FindChild_charP(self, "hardwareconfig");
        if (w) {
            if (sel == 0) w->flags |= 2;
            else w->flags &= ~2;
        }
    }
#endif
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
#undef SFOLobbyList_GetSlot /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_GuiOnlineConnect_29CBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineConnect_29CBB0 */

/* merge_units: begin GuiOnlineConnect_29D020 */
#pragma push /* merge_units */
#if REGION_PAL || REGION_KOR
#pragma cplusplus on
extern "C" unsigned char D_pal_0057D638;
struct Busy_0029D020 {
    Busy_0029D020() { if (!D_pal_0057D638) D_pal_0057D638 = 1; }
    ~Busy_0029D020() { D_pal_0057D638 = 0; }
};
extern "C" {
#endif
typedef struct Self { char pad[REGION_KSEL(REGION_SEL(0x120, 0x138), 0x138)]; int handle; } Self;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */



#if 0 /* merge_units */
extern void* cDME_GetLobby(Self*);
#endif /* merge_units */
void* cDME_GetLobby(...); /* merge_units */
#define cDME_GetLobby(a0) (cDME_GetLobby((Self *)(a0))) /* merge_units */

extern void GuiOnlineConnect_Back(Self*, int REGION_PAL_ARG(int) REGION_KARG(int));
#if 0 /* merge_units */
extern int GuiLobbyScreen_GetLobbyString(Self*, int, int, int, int, int);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



extern int cGameFrontEnd_PushMessageBox(void*, int, char*, int, int, int REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameFrontEnd_PopMessageBox(void*, int);
extern void cGameFrontEnd_LobbyStartAccountScreen(void*);
#if REGION_PAL || REGION_KOR
extern int SFOLobby_GetAnnouncements(void*);
extern int SFOLobby_GetUsagePolicy(void*);
extern int SFOLobby_GetPrivacyPolicy(void*);
extern void FrontEnd_StartSplashThread(void* ui);
extern void FrontEnd_StopSplashThread(void* ui);
#else
extern void SFOLobby_GetAnnouncements(void*);
extern int SFOLobby_GetUsagePolicy(void*);
extern void SFOLobby_GetPrivacyPolicy(void*);
#endif
int GuiOnlineConnect_RetrieveServerNotices(Self* self)
{
    void* r = cDME_GetLobby(self);
    void* g;
    int h;
    if (r == 0) {
        GuiOnlineConnect_Back(self, REGION_KSEL(REGION_SEL(1, 2), 2) REGION_PAL_ARG(0) REGION_KARG(0));
        return 0;
    }
    g = D_004FFC04;
    h = cGameFrontEnd_PushMessageBox(g, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0xD, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    if (self->handle != -1) cGameFrontEnd_PopMessageBox(D_004FFC04, self->handle);
    cGameFrontEnd_LobbyStartAccountScreen(D_004FFC04);
#if REGION_PAL || REGION_KOR
    if (!SFOLobby_GetAnnouncements(r) || !SFOLobby_GetUsagePolicy(r) || !SFOLobby_GetPrivacyPolicy(r)) {
        Busy_0029D020 busy;
        FrontEnd_StartSplashThread(D_004FFC04);
        GuiOnlineConnect_Back(self, 2, 0);
        FrontEnd_StopSplashThread(D_004FFC04);
        cGameFrontEnd_PopMessageBox(D_004FFC04, h);
        return 0;
    }
#else
    SFOLobby_GetAnnouncements(r);
    if (SFOLobby_GetUsagePolicy(r)) SFOLobby_GetPrivacyPolicy(r);
#endif
    cGameFrontEnd_PopMessageBox(D_004FFC04, h);
    return 1;
}
#undef D_004FFC04 /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#if REGION_PAL || REGION_KOR
}
#endif
static inline void merge_flush_GuiOnlineConnect_29D020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineConnect_29D020 */

/* merge_units: begin GuiOnlineConnect_29D120 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_0029D120 { char d[0x10]; };
struct E_0029D120 { unsigned char b0; char pad1[0x33]; char name[4]; };
struct L_0029D120;
struct S_0029D120 {
    char pad0[0x88]; int f88; char pad8C[8]; unsigned char b94; char pad95[3]; char f98[4]; int f9C; char padA0[0x14];
    char fB4[0x1C]; char fD0[0x1C]; L_0029D120* pEC;
};
extern "C" {
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
void* cDME_GetLobby(void);
#endif /* merge_units */

void cGameFrontEnd_LobbyCallback(void);
int SFOLobby_ConfigScreenStart(void* g, void* cb, void* a, void* b, void* c);
void GuiTextListWidget_Clear(L_0029D120* l);
#if 0 /* merge_units */
E_0029D120* SFOLobbyList_GetSlot(void* v, int i);
#endif /* merge_units */
#define SFOLobbyList_GetSlot(a0, a1) ((E_0029D120 *)SFOLobbyList_GetSlot((a0), (a1))) /* merge_units */

void GuiTextListWidget_AddItem(L_0029D120* l, char* s, int i, int a);
void GuiArrayWidget_SetSelected(L_0029D120* l, int a, int b);
#if 0 /* merge_units */
void GuiOnlineConnect_ShowGroup(S_0029D120* self, int a);
#endif /* merge_units */
#define GuiOnlineConnect_ShowGroup(a0, a1) (GuiOnlineConnect_ShowGroup((S_0029CBB0 *)(a0), (unsigned char)(a1))) /* merge_units */

void SFOLobby_ConfigScreenExit(void* g);
#if REGION_PAL || REGION_KOR
int SFOLobby_GetErrorDetails(void* g, int a); /* PAL keeps the full register and narrows it at the first test */
#else
unsigned char SFOLobby_GetErrorDetails(void* g, int a);
#endif
void cGameFrontEnd_LobbyDestroy(void* ui, int a);
#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_0029D120* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) ((char *)GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_0029D120* s, const char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_0029D120* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, S_0029D120* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (int)(a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

}
#if REGION_PAL || REGION_KOR
/* PAL: wait box, network interface enumeration (hardware names), per-entry text and state. */
struct PStr_0029D120;
struct PV_0029D120;
struct PMC_0029D120;
extern "C" {
extern char D_pal_004B1EC8[]; /* "MC_ALERT" */
extern char D_pal_004B1ED8[]; /* "MC_NOREMOVECHK" */
extern char D_pal_004B1EE8[]; /* "%s/%s" */
extern char D_pal_004B1EF0[]; /* "%d) " */
extern char D_pal_004B1EF8[];
extern char D_pal_004B1F08[]; /* "aolnet" */
extern char D_pal_004B1F10[]; /* ".userid." */
extern char D_pal_0050D800[];
extern PMC_0029D120* D_pal_00565970;
extern char g_MemCard[];
char* nGlobalization_GetString_charP(char*);
void std_vector_deleter_cString_clear(void*);
void std_vector_cString_ctor(void*);
void std_vector_imp_cString_insert(void*, void*, int, const void*);
int sceLibnetInitialize(void*, int, int, int);
int sceLibnetRegisterHandler(void*, void*);
int sceInetGetInterfaceList(void*, void*, int*, int);
int sceInetInterfaceControl(void*, void*, int, int, void*, int);
int sceLibnetTerminate(void*);
int sprintf(char*, const char*, ...);
void std_basic_string_char_char_traits_char_assign_basicstringR(void*, const void*);
int String_CompareNoCase(const char*, const char*);
char* Libc_Strcpy(char*, const char*);
void func_pal_00129630(char*);
unsigned int strlen(const char*);
int Libc_Strncmp(const char*, const char*, unsigned int);
char* strstr(const char*, const char*);
void cMemCard_FullCheck(void*);
void cGameFrontEnd_PopMessageBox(void*, int);
void FrontEnd_StartSplashThread(void*);
void FrontEnd_StopSplashThread(void*);
}
#define PUSHBOX(a, b, c, d, e, f, g) cGameFrontEnd_PushMessageBox(a, b, c, d, e, f)
#define SCTOR(s, c) std_basic_string_char_char_traits_char_ctor_charP(s, c)
#define SCSTR(s) std_basic_string_char_char_traits_char_c_str(s)
#define SAPP(d, s) std_basic_string_char_char_traits_char_append_basicstringR((Str_0029CBB0*)(d), (Str_0029CBB0*)(s))
#define SU8(s) globalization_Utf8ToLocal_String((Str_0029CBB0*)(s))
#define SASG(d, s) std_basic_string_char_char_traits_char_assign_basicstringR(d, s)
struct PStr_0029D120 {
    int v[3];
    PStr_0029D120() { int* q = (int*)this; q[0] = 0; q[1] = 0; q[2] = 0; }
    PStr_0029D120(const char* s) { SCTOR(this, s); }
    ~PStr_0029D120() { String_Dtor(this, 0); }
    PStr_0029D120& operator=(const PStr_0029D120& o) { SASG(this, &o); return *this; }
    PStr_0029D120& operator+=(const PStr_0029D120& o) { SAPP(this, &o); return *this; }
    char* c_str() { return SCSTR(this); }
};
struct PV_0029D120 {
    int a; int count; PStr_0029D120* data; unsigned char own;
    PV_0029D120() { std_vector_cString_ctor(this); own = 1; }
    ~PV_0029D120() { std_vector_deleter_cString_dtor(this, 0); }
    struct It { PStr_0029D120* p; It(PStr_0029D120* q) : p(q) {} It operator+(int n) const { return It(p + n); } };
#if REGION_KOR
    /* Korean build: the element array is read through an accessor (hoisted data-pointer address) */
    PStr_0029D120*& Data() { return data; }
    void push_back(const PStr_0029D120& s) { std_vector_imp_cString_insert(this, (It(Data()) + count).p, 1, &s); }
#else
    void push_back(const PStr_0029D120& s) { std_vector_imp_cString_insert(this, (It(data) + count).p, 1, &s); }
#endif
    int size() { return count; }
    PStr_0029D120& operator[](unsigned int i) { return data[i]; }
    void clear() { std_vector_deleter_cString_clear(this); }
};
struct PE_0029D120 { unsigned char b0; char pad1[0xB]; int fC; char pad10[0x44]; char name54[0x40]; char name94[0xC00 - 0x94]; char fC00[0x100]; };
struct PS_0029D120 {
    char pad0[0x88]; int f88; char pad8C[8]; unsigned char b94; char pad95[3]; PV_0029D120 v98; char fA8[4]; int fAC; char padB0[0x14];
    char fC4[0x1C]; char fE0[0x1C]; L_0029D120* pFC; char pad100[0x3C]; int f13C;
};
struct PFE_0029D120 { char pad[0x310]; unsigned char b310; };
struct PMC_0029D120 { char pad[REGION_KSEL(0x59D, 0x5A1)]; unsigned char b59D; }; /* Korean: card state bytes 4 higher */
enum PIcon_0029D120 { PI0, PI1, PI2 };
#if REGION_KOR
extern "C" unsigned char KOR_005446D8; /* reconnect answer of the online/offline select screen */
#endif
extern "C" void GuiOnlineConnect_ListConfigs(PS_0029D120* self)
{
    void* g = cDME_GetLobby();
    if (!g)
        return;
#if REGION_KOR
    /* Korean: after an accepted reconnect prompt the configuration screen is only restarted (state 0xB) */
    if (KOR_005446D8) {
        if (SFOLobby_ConfigScreenStart(g, (void*)cGameFrontEnd_LobbyCallback, self->fA8, self->fC4, self->fE0)) {
            self->f88 = 0xB;
        } else {
            self->f88 = 5;
            GuiOnlineConnect_Back((Self*)self, 0, 0);
        }
        return;
    }
#endif
    PStr_0029D120 title(nGlobalization_GetString_charP(D_pal_004B1EC8));
    PStr_0029D120 msg(nGlobalization_GetString_charP(D_pal_004B1ED8));
    self->f13C = PUSHBOX(D_004FFC04, 0, title.c_str(), msg.c_str(), 0, 0, 0);
    self->v98.clear();
    PV_0029D120 ifaces;
    char cd[0x40];
    if (sceLibnetInitialize(cd, 0x800, 0x2000, 0x20) == 0) {
        if (sceLibnetRegisterHandler(cd, D_pal_0050D800) >= 0) {
            int list[16];
            int n = sceInetGetInterfaceList(cd, D_pal_0050D800, list, 16);
            if (n > 0) {
                for (int i = 0; i < n; i++) {
                    char vendor[0x78] = {0};
                    char product[0x78] = {0};
                    if (sceInetInterfaceControl(cd, D_pal_0050D800, list[i], 2, vendor, 0x78) == 0 &&
                        sceInetInterfaceControl(cd, D_pal_0050D800, list[i], 3, product, 0x78) == 0) {
                        char path[0x100];
                        sprintf(path, D_pal_004B1EE8, vendor, product);
                        ifaces.push_back(PStr_0029D120(path));
                    }
                }
            }
        }
        sceLibnetTerminate(cd);
    }
    if (SFOLobby_ConfigScreenStart(g, (void*)cGameFrontEnd_LobbyCallback, self->fA8, self->fC4, self->fE0)) {
        int sel;
        int i;
        self->b94 = 1;
        self->f88 = 5;
        GuiTextListWidget_Clear(self->pFC);
        sel = -1;
        for (i = 0; i < self->fAC; i++) {
            PE_0029D120* e = (PE_0029D120*)SFOLobbyList_GetSlot(self->fA8, i);
            PStr_0029D120 text;
            bool special = false;
            char num[8];
            int state;
            sprintf(num, D_pal_004B1EF0, i + 1);
            text = PStr_0029D120(num);
            PStr_0029D120 hw;
            if (e->fC == -8 || (e->name54[0] == 0 && e->name94[0] == 0)) {
                text += PStr_0029D120(nGlobalization_GetString_charP(D_pal_004B1EF8));
                special = true;
            } else {
                text += PStr_0029D120(e->name54);
                bool found = false;
                if (ifaces.size() != 0) {
                    for (int j = 0; j < ifaces.size(); j++) {
                        if (String_CompareNoCase(e->name94, ifaces[j].c_str()) == 0) {
                            found = true;
                            break;
                        }
                    }
                } else {
                    found = true;
                }
                if (!found)
                    e->fC = -1;
                hw = PStr_0029D120(e->name94);
            }
            SU8(&hw);
#if REGION_KOR
            if (!special) /* Korean: the placeholder text is not converted */
#endif
            SU8(&text);
            self->v98.push_back(hw);
            if (e->fC >= 0) {
                char tmp[0x100];
                Libc_Strcpy(tmp, e->fC00);
                func_pal_00129630(tmp);
                const char* k1 = "aolnet";
                const char* k2 = ".userid.";
                if (Libc_Strncmp(tmp, k1, strlen(k1)) == 0 && strstr(tmp, k2))
                    e->fC = -1;
            }
            state = special ? PI2 : (e->fC >= 0 ? PI0 : PI1);
            GuiTextListWidget_AddItem(self->pFC, text.c_str(), i, state);
            if (e->b0)
                sel = i;
        }
        if (sel != -1)
            GuiArrayWidget_SetSelected(self->pFC, 0, sel);
        GuiOnlineConnect_ShowGroup(self, 0);
    } else {
        int err = SFOLobby_GetErrorDetails(g, 0);
        SFOLobby_ConfigScreenExit(g);
        cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
        self->b94 = 0;
        cMemCard_FullCheck(g_MemCard);
        bool shown = false;
        if (!D_pal_00565970->b59D) {
            self->f88 = 4;
            PStr_0029D120 t(nGlobalization_GetString_charP(D_pal_004B1EC8));
            PStr_0029D120 m(GuiLobbyScreen_GetLobbyString(self, 0x92, 0, 0, 0, 0));
            PUSHBOX(D_004FFC04, 2, t.c_str(), m.c_str(), self, 0, 0);
            shown = true;
        }
        if ((unsigned char)shown == 0) {
            unsigned char r = err;
            if (r == 0x2F || r == 0x31 || r == 0x30) {
                self->f88 = 3;
                cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
                PStr_0029D120 a(GuiLobbyScreen_GetLobbyString(self, 6, 0, 0, 0, 0));
                if (r == 0x30) {
                    PFE_0029D120* fe = (PFE_0029D120*)D_004FFC04;
                    unsigned char was = fe->b310;
                    if (was)
                        FrontEnd_StopSplashThread(fe);
                    if (was)
                        FrontEnd_StartSplashThread(D_004FFC04);
                }
                PStr_0029D120 b;
                switch (r) {
                case 0x2F:
                    a = PStr_0029D120(GuiLobbyScreen_GetLobbyString(self, 0x9B, 0, 0, 0, 0));
                    nGlobalization_GetString_charP(D_pal_004B1EC8);
                    b = PStr_0029D120(GuiLobbyScreen_GetLobbyString(self, 0x8F, 0, 0, 0, 0));
                    break;
                case 0x31:
                    a = PStr_0029D120(nGlobalization_GetString_charP(D_pal_004B1EC8));
                    b = PStr_0029D120(GuiLobbyScreen_GetLobbyString(self, 0x83, 0, 0, 0, 0));
                    break;
                case 0x30:
                    b = PStr_0029D120(GuiLobbyScreen_GetLobbyString(self, 8, 0, 0, 0, 0));
                    break;
                }
                PUSHBOX(D_004FFC04, 5, a.c_str(), b.c_str(), self, 0, 0);
            } else {
                self->f88 = 4;
                PStr_0029D120 t(nGlobalization_GetString_charP(D_pal_004B1EC8));
                PStr_0029D120 m(GuiLobbyScreen_GetLobbyString(self, 0x84, 0, 0, 0, 0));
                PUSHBOX(D_004FFC04, 2, t.c_str(), m.c_str(), self, 0, 0);
            }
        }
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, self->f13C);
}
#undef PUSHBOX
#undef SCTOR
#undef SCSTR
#undef SAPP
#undef SU8
#undef SASG
#else
extern "C" void GuiOnlineConnect_ListConfigs(S_0029D120* self)
{
    void* g = cDME_GetLobby();
    if (!g)
        return;
    if (SFOLobby_ConfigScreenStart(g, (void*)cGameFrontEnd_LobbyCallback, self->f98, self->fB4, self->fD0)) {
        int sel;
        int i;
        self->b94 = 1;
        self->f88 = 5;
        GuiTextListWidget_Clear(self->pEC);
        sel = -1;
        for (i = 0; i < self->f9C; i++) {
            E_0029D120* e = SFOLobbyList_GetSlot(self->f98, i);
            GuiTextListWidget_AddItem(self->pEC, e->name, i, 0);
            if (e->b0)
                sel = i;
        }
        if (sel != -1)
            GuiArrayWidget_SetSelected(self->pEC, 0, sel);
        GuiOnlineConnect_ShowGroup(self, 0);
    } else {
        unsigned char r;
        SFOLobby_ConfigScreenExit(g);
        self->b94 = 0;
        r = SFOLobby_GetErrorDetails(g, 0);
        if (r == 0x2F || r == 0x30) {
            Str_0029D120 a;
            Str_0029D120 b;
            self->f88 = 3;
            cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
            std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 6, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, r == 0x2F ? 8 : 0x83, 0, 0, 0, 0));
            {
                char* tb = std_basic_string_char_char_traits_char_c_str(&b);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&a), tb, self, 0);
            }
            String_Dtor(&b, 0);
            String_Dtor(&a, 0);
        } else {
            void* ui;
            self->f88 = 4;
            ui = D_004FFC04;
            cGameFrontEnd_PushMessageBox(ui, 2, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 5, 0, 0, 0, 0), self, 0);
        }
    }
}
#endif
#undef D_004FFC04 /* merge_units */
#undef SFOLobbyList_GetSlot /* merge_units */
#undef GuiOnlineConnect_ShowGroup /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
static inline void merge_flush_GuiOnlineConnect_29D120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineConnect_29D120 */
