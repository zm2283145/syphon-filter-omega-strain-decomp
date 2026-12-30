/*
 * SFOGame/Source/GuiAccountLogin: 23 files, 00288DA0-00288DB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00288DA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"


static char dat_004A98B0[] = "GuiAccountLogin";
int GuiAccountLogin_GetClassName(void) {
    return (int)dat_004A98B0;
}
static inline void merge_flush_func_00288DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288DA0 */

/* merge_units: begin GuiAccountLogin_288DB0 */
#pragma push /* merge_units */
#include "region.h"

/* strcmp */
extern int strcmp(const char* a, const char* b);
/* "GuiAccountLogin" */

/* GuiAccountLogin type check: true when name equals the class name "GuiAccountLogin". */
static char dat_004A98C0[] = "GuiAccountLogin";
int GuiAccountLogin_IsClass(void* self, const char* name) {
    return strcmp(dat_004A98C0, name) == 0;
}
static inline void merge_flush_GuiAccountLogin_288DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAccountLogin_288DB0 */

/* merge_units: begin func_00288DE0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct SelfDE0 { char pad[0x98]; void* w98; char pad9C[4]; void* wA0; char padA4[9]; char flagAD; } SelfDE0;
extern "C" char* nGlobalization_GetString_charP(const char*);
extern "C" void GuiTextWidget_SetText(void*, char*, int);
/* Switches the screen between login and create account modes, updating its title and button text. */
extern "C" void GuiAccountLogin_SetMode(SelfDE0* self, char flag)
{
    if (self->wA0)
        GuiTextWidget_SetText(self->wA0, nGlobalization_GetString_charP((unsigned char)flag == 0 ? "LoginAccount" : "CreateAccount"), 0);
    if (self->w98)
        GuiTextWidget_SetText(self->w98, nGlobalization_GetString_charP((unsigned char)flag == 0 ? "Login" : "Register"), 0);
    self->flagAD = flag;
}
static inline void merge_flush_func_00288DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288DE0 */

/* merge_units: begin func_00288E90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_00288E90 { char d[0x10]; };
struct Txt_00288E90 { char pad[0x48]; char s48[4]; };
struct S_00288E90 { char pad0[0x8C]; Txt_00288E90* p8C; char pad90[4]; Txt_00288E90* p94; char pad98[0x10]; int fA8; };
extern "C" {
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

const unsigned int D_004A9730[REGION_KSEL(REGION_SEL(4, 2), 2)] = { 0x0, 0x0 }; /* PAL: 8 bytes, followed by other rodata */
void* cDME_GetLobby(void);
char* std_basic_string_char_char_traits_char_c_str(void* s);
int strlen(const char* s);
#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_00288E90* self, unsigned char a, char* b, int c, int d, int e);
#endif /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void*, unsigned char, char*, int, int, int); /* merge_units */
namespace mu_func_00288E90 { extern "C" char* GuiLobbyScreen_GetLobbyString(S_00288E90* self, unsigned char a, char* b, int c, int d, int e); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_func_00288E90::GuiLobbyScreen_GetLobbyString /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_00288E90* s, const char* c);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, const char*); /* merge_units */
namespace mu_func_00288E90 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str_00288E90* s, const char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_00288E90::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */



int cGameFrontEnd_PushMessageBox(void* ui, int kind, const char* title, const char* text, int recipient, int command REGION_PAL_ARG(int) REGION_KARG(int));


void* String_Dtor(void* s, short flags);

int SFOLobby_AccountCreate(void* g, char* a, char* b);
unsigned char SFOLobby_GetErrorDetails(void* g, int a);
int SFOLobby_AccountLoginValid(void* g, char* a, char* b);
void cGameFrontEnd_PopMessageBox(void* ui, int id);
#if REGION_PAL || REGION_KOR
void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_00288E90* s, void* src);
int func_pal_0041ED90(Str_00288E90* s);
#endif
}
/* Creates a lobby account from the entered name and password, showing a result or error message box. */
extern "C" void GuiAccountLogin_RegisterAccount(S_00288E90* self)
{
    void* g = cDME_GetLobby();
    char* pw;
    if (!std_basic_string_char_char_traits_char_c_str(self->p94->s48) || !strlen(std_basic_string_char_char_traits_char_c_str(self->p94->s48))) {
        Str_00288E90 a;
        Str_00288E90 b;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x20, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x8C, 0, 0, 0, 0));
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), 2, (const char*)(std_basic_string_char_char_traits_char_c_str(&a)), (const char*)(tb), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        }
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
        return;
    }
    {
        void* ui = D_004FFC04;
        self->fA8 = cGameFrontEnd_PushMessageBox((void*)(ui), 0, (const char*)(((char*)D_004A9730)), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x26, 0, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    }
#if REGION_PAL || REGION_KOR
    {
        Str_00288E90 u;
        Str_00288E90 p;
#if !REGION_KOR
        unsigned char created = 0;
        bool valid;
#endif
        std_basic_string_char_char_traits_char_ctor_basicstringR(&u, self->p8C->s48);
        std_basic_string_char_char_traits_char_ctor_basicstringR(&p, self->p94->s48);
#if REGION_KOR
        /* Korean: no text conversion check of the two strings */
        pw = std_basic_string_char_char_traits_char_c_str(&p);
        if ((unsigned char)SFOLobby_AccountCreate(g, std_basic_string_char_char_traits_char_c_str(&u), pw)) {
#else
        valid = func_pal_0041ED90(&u) && func_pal_0041ED90(&p);
        if (valid) {
            pw = std_basic_string_char_char_traits_char_c_str(&p);
            created = SFOLobby_AccountCreate(g, std_basic_string_char_char_traits_char_c_str(&u), pw);
        }
        if (created) {
#endif
            void* ui = D_004FFC04;
            cGameFrontEnd_PushMessageBox((void*)(ui), 2, (const char*)(((char*)D_004A9730)), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x25, 0, 0, 0, 0)), (int)(self), 0x24 REGION_PAL_ARG(0) REGION_KARG(0));
        } else {
            int cb;
            int code;
            int r;
#if REGION_KOR
            r = SFOLobby_GetErrorDetails(g, 0);
#else
            if (valid)
                r = SFOLobby_GetErrorDetails(g, 0);
            else
                r = -1;
#endif
            cb = -1;
            if (r == 0x3E) {
                char* pw2 = std_basic_string_char_char_traits_char_c_str(&p);
                if (SFOLobby_AccountLoginValid(g, std_basic_string_char_char_traits_char_c_str(&u), pw2)) {
                    code = 0x24;
                    cb = 0x25;
                } else {
                    code = 0x23;
                }
            } else if (r == 3) {
                code = 0x21;
            } else {
                code = 0x22;
            }
            if (code != -1) {
                Str_00288E90 c;
                Str_00288E90 d;
                S_00288E90* tgt;
                std_basic_string_char_char_traits_char_ctor_charP(&c, GuiLobbyScreen_GetLobbyString(self, 0x20, 0, 0, 0, 0));
                std_basic_string_char_char_traits_char_ctor_charP(&d, GuiLobbyScreen_GetLobbyString(self, code, std_basic_string_char_char_traits_char_c_str(self->p8C->s48), 0, 0, 0));
                tgt = cb == -1 ? 0 : self;
                {
                    pw = std_basic_string_char_char_traits_char_c_str(&d);
                    cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), 2, (const char*)(std_basic_string_char_char_traits_char_c_str(&c)), (const char*)(pw), (int)(tgt), cb REGION_PAL_ARG(0) REGION_KARG(0));
                }
                String_Dtor(&d, 0);
                String_Dtor(&c, 0);
            }
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->fA8);
        String_Dtor(&p, 0);
        String_Dtor(&u, 0);
    }
#else
    pw = std_basic_string_char_char_traits_char_c_str(self->p94->s48);
    if ((unsigned char)SFOLobby_AccountCreate(g, std_basic_string_char_char_traits_char_c_str(self->p8C->s48), pw)) {
        void* ui = D_004FFC04;
        cGameFrontEnd_PushMessageBox((void*)(ui), 2, (const char*)(((char*)D_004A9730)), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x25, 0, 0, 0, 0)), (int)(self), 0x23 REGION_PAL_ARG(0) REGION_KARG(0));
    } else {
        int cb;
        int code;
        unsigned char r = SFOLobby_GetErrorDetails(g, 0);
        cb = -1;
        if (r == 0x3D) {
            char* pw2 = std_basic_string_char_char_traits_char_c_str(self->p94->s48);
            if (SFOLobby_AccountLoginValid(g, std_basic_string_char_char_traits_char_c_str(self->p8C->s48), pw2)) {
                code = 0x24;
                cb = code;
            } else {
                code = 0x23;
            }
        } else if (r == 3) {
            code = 0x21;
        } else {
            code = 0x22;
        }
        if (code != -1) {
            Str_00288E90 c;
            Str_00288E90 d;
            S_00288E90* tgt;
            std_basic_string_char_char_traits_char_ctor_charP(&c, GuiLobbyScreen_GetLobbyString(self, 0x20, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&d, GuiLobbyScreen_GetLobbyString(self, code, std_basic_string_char_char_traits_char_c_str(self->p8C->s48), 0, 0, 0));
            tgt = cb == -1 ? 0 : self;
            {
                pw = std_basic_string_char_char_traits_char_c_str(&d);
                cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), 2, (const char*)(std_basic_string_char_char_traits_char_c_str(&c)), (const char*)(pw), (int)(tgt), cb REGION_PAL_ARG(0) REGION_KARG(0));
            }
            String_Dtor(&d, 0);
            String_Dtor(&c, 0);
        }
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, self->fA8);
#endif
}
#undef D_004FFC04 /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
static inline void merge_flush_func_00288E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288E90 */

/* merge_units: begin GuiAccountLogin_SaveDone */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_002891D0 { char d[0x10]; };
struct Pg_002891D0 { char pad[0x10]; int f10; unsigned short flags; };
struct Ui_002891D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Show(void* p, int a); virtual void Hide(void* p);
};
struct Mgr_002891D0 { char pad[0x264]; unsigned char b264; };
struct S_002891D0 { char pad0[0x98]; void* p98; char pad9C[4]; void* pA0; char padA4[4]; int fA8; unsigned char bAC; unsigned char bAD; };
extern "C" {
#if 0 /* merge_units */
extern Mgr_002891D0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_002891D0 **)&D_004FFC04) /* merge_units */




extern char D_004A96F8[];
extern char D_004A9718[];
#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char* key);
#endif /* merge_units */
namespace mu_GuiAccountLogin_SaveDone { extern "C" char* nGlobalization_GetString_charP(char* key); } /* merge_units */
#define nGlobalization_GetString_charP mu_GuiAccountLogin_SaveDone::nGlobalization_GetString_charP /* merge_units */




void GuiTextWidget_SetText(void* w, char* s, int a);



#if 0 /* merge_units */
void cGameFrontEnd_LobbyStopAccountScreen(void* ui);
#endif /* merge_units */
int cGameFrontEnd_LobbyStopAccountScreen(int); /* merge_units */
namespace mu_GuiAccountLogin_SaveDone { extern "C" void cGameFrontEnd_LobbyStopAccountScreen(void* ui); } /* merge_units */
#define cGameFrontEnd_LobbyStopAccountScreen mu_GuiAccountLogin_SaveDone::cGameFrontEnd_LobbyStopAccountScreen /* merge_units */


void cGameFrontEnd_LobbyCallback(void);
int SFOLobby_ReturnToLobby(void* g, void* cb);
#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_002891D0* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
namespace mu_GuiAccountLogin_SaveDone { extern "C" char* GuiLobbyScreen_GetLobbyString(S_002891D0* self, int a, int b, int c, int d, int e); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_GuiAccountLogin_SaveDone::GuiLobbyScreen_GetLobbyString /* merge_units */




#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_002891D0* s, const char* c);
#endif /* merge_units */
namespace mu_GuiAccountLogin_SaveDone { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str_002891D0* s, const char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_GuiAccountLogin_SaveDone::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */




#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_002891D0* s);
#endif /* merge_units */
namespace mu_GuiAccountLogin_SaveDone { extern "C" char* std_basic_string_char_char_traits_char_c_str(Str_002891D0* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_GuiAccountLogin_SaveDone::std_basic_string_char_char_traits_char_c_str /* merge_units */




void* Gui_Manager(void);
#if 0 /* merge_units */
Pg_002891D0* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
void* GuiManager_OpenGui(void* a, char* b, char* c); /* merge_units */
namespace mu_GuiAccountLogin_SaveDone { extern "C" Pg_002891D0* GuiManager_OpenGui(void* a, char* b, char* c); } /* merge_units */
#define GuiManager_OpenGui mu_GuiAccountLogin_SaveDone::GuiManager_OpenGui /* merge_units */


Pg_002891D0* GuiManager_FindOpenGui(void* a, char* b);
#if 0 /* merge_units */
Ui_002891D0* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */
namespace mu_GuiAccountLogin_SaveDone { extern "C" Ui_002891D0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_GuiAccountLogin_SaveDone::Gui_Canvas /* merge_units */


void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
}
/* After the agent is saved, returns to the lobby or opens the command center, or resets the screen text. */
extern "C" void GuiAccountLogin_SaveDone(S_002891D0* self)
{
    void* g;
    unsigned char ok;
    if (self->bAC) {
        if (self->pA0)
            GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP(D_004A96F8), 0);
        if (self->p98)
            GuiTextWidget_SetText(self->p98, nGlobalization_GetString_charP(D_004A9718), 0);
        self->bAD = 0;
        return;
    }
    g = cDME_GetLobby();
    if (!g)
        return;
    ok = 1;
    cGameFrontEnd_LobbyStopAccountScreen(D_004FFC04);
    if (!SFOLobby_ReturnToLobby(g, (void*)cGameFrontEnd_LobbyCallback)) {
        Str_002891D0 a;
        Str_002891D0 b;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x1F, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x88, 0, 0, 0, 0));
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), 2, (const char*)(std_basic_string_char_char_traits_char_c_str(&a)), (const char*)(tb), (int)(self), REGION_KSEL(REGION_SEL(0x1E, 0x1F), 0x1f) REGION_PAL_ARG(0) REGION_KARG(0));
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->fA8);
        ok = 0;
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    } else {
        Pg_002891D0* p = GuiManager_OpenGui(Gui_Manager(), "GuiCommandCenter", "CMDCENTR");
        if (p) {
            p->f10 = 1;
            p->flags &= ~2;
            Gui_Canvas()->Show(p, 0);
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->fA8);
    }
    D_004FFC04->b264 = ok;
    if (ok) {
        Pg_002891D0* q;
        Gui_Canvas()->Hide(self);
        q = GuiManager_FindOpenGui(Gui_Manager(), "GuiCommandCenter");
        if (q) {
            q->flags |= 2;
            GuiWidget_SendMessage(q, Gui_Canvas(), 0x10, 2, 0);
        }
    }
}
#undef D_004FFC04 /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
#undef cGameFrontEnd_LobbyStopAccountScreen /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_GuiAccountLogin_SaveDone(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAccountLogin_SaveDone */

/* merge_units: begin func_00289440 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_00289440 { char d[0x10]; };
struct Txt_00289440 { char pad[0x48]; char s48[4]; };
struct Ag_00289440 { char pad[0x8CC]; char name[4]; };
struct Mgr_00289440 { char pad[0x264]; unsigned char b264; unsigned char b265; };
struct S_00289440 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void Refresh(int a);
    char pad4[0x48]; unsigned char b4C; char pad4D[0x3F]; Txt_00289440* p8C; char pad90[4]; Txt_00289440* p94; char pad98[4];
    Ag_00289440* p9C; char padA0[8]; int fA8; unsigned char bAC;
};
extern "C" {
#if 0 /* merge_units */
extern Mgr_00289440* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_00289440 **)&D_004FFC04) /* merge_units */


extern const unsigned int D_004A9730[];

#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_00289440* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
namespace mu_func_00289440 { extern "C" char* GuiLobbyScreen_GetLobbyString(S_00289440* self, int a, int b, int c, int d, int e); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_func_00289440::GuiLobbyScreen_GetLobbyString /* merge_units */


int SFOLobby_AccountLogIn(void* g, char* a, char* b);
int strcmp(const char* a, const char* b);
void Libc_Strcpy(char* d, const char* s);
#if 0 /* merge_units */
char* cAgentData_GetUserName(Ag_00289440* ag);
#endif /* merge_units */
char* cAgentData_GetUserName(char* a); /* merge_units */
namespace mu_func_00289440 { extern "C" char* cAgentData_GetUserName(Ag_00289440* ag); } /* merge_units */
#define cAgentData_GetUserName mu_func_00289440::cAgentData_GetUserName /* merge_units */




#if 0 /* merge_units */
void SaveAgentWidget_Rename(S_00289440* self, char* n);
#endif /* merge_units */
void SaveAgentWidget_Rename(void*, char*); /* merge_units */
namespace mu_func_00289440 { extern "C" void SaveAgentWidget_Rename(S_00289440* self, char* n); } /* merge_units */
#define SaveAgentWidget_Rename mu_func_00289440::SaveAgentWidget_Rename /* merge_units */




#if 0 /* merge_units */
void GuiSaveAgentWidget_HandleEvent(S_00289440* self);
#endif /* merge_units */
void GuiSaveAgentWidget_HandleEvent(void*); /* merge_units */
namespace mu_func_00289440 { extern "C" void GuiSaveAgentWidget_HandleEvent(S_00289440* self); } /* merge_units */
#define GuiSaveAgentWidget_HandleEvent mu_func_00289440::GuiSaveAgentWidget_HandleEvent /* merge_units */




#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_00289440* s, const char* c);
#endif /* merge_units */
namespace mu_func_00289440 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str_00289440* s, const char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_00289440::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */




void std_basic_string_char_char_traits_char_assign_basicstringR(Str_00289440* d, Str_00289440* s);

#if 0 /* merge_units */
int SFOLobby_GetErrorDetails(void* g, int a);
#endif /* merge_units */
namespace mu_func_00289440 { extern "C" int SFOLobby_GetErrorDetails(void* g, int a); } /* merge_units */
#define SFOLobby_GetErrorDetails mu_func_00289440::SFOLobby_GetErrorDetails /* merge_units */


int FrontEnd_IsRegisterEnabled(void* ui);
}
/* Compares two strings. */
static inline int StrNe_00289440(const char* a, const char* b) { return strcmp(a, b); }
/* Assigns a lobby string to a string object. */
static inline void Assign_00289440(S_00289440* self, Str_00289440* d, int id)
{
    Str_00289440 t;
    std_basic_string_char_char_traits_char_ctor_charP(&t, GuiLobbyScreen_GetLobbyString(self, id, 0, 0, 0, 0));
    std_basic_string_char_char_traits_char_assign_basicstringR(d, &t);
    String_Dtor(&t, 0);
}
#if REGION_PAL || REGION_KOR
extern "C" void GuiAccountLogin_LoginAccount(S_00289440* self)
{
    void* g = cDME_GetLobby();
#if REGION_KOR
    unsigned char ok;
#else
    unsigned char ok;
    unsigned char valid;
#endif
    char* pw;
    if (!g)
        return;
    {
        void* ui = D_004FFC04;
        Str_00288E90 u;
        Str_00288E90 p;
        self->fA8 = cGameFrontEnd_PushMessageBox((void*)(ui), 0, (const char*)(D_004A9730), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x1B, 0, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
#if REGION_KOR
        /* Korean: no text conversion check of the two strings */
        std_basic_string_char_char_traits_char_ctor_basicstringR(&u, self->p8C->s48);
        std_basic_string_char_char_traits_char_ctor_basicstringR(&p, self->p94->s48);
        pw = std_basic_string_char_char_traits_char_c_str(&p);
        ok = SFOLobby_AccountLogIn(g, std_basic_string_char_char_traits_char_c_str(&u), pw);
        if (ok) {
#else
        ok = 0;
        std_basic_string_char_char_traits_char_ctor_basicstringR(&u, self->p8C->s48);
        std_basic_string_char_char_traits_char_ctor_basicstringR(&p, self->p94->s48);
        valid = func_pal_0041ED90(&u) && func_pal_0041ED90(&p);
        if (valid) {
            pw = std_basic_string_char_char_traits_char_c_str(&p);
            ok = SFOLobby_AccountLogIn(g, std_basic_string_char_char_traits_char_c_str(&u), pw);
        }
        if (ok) {
#endif
            unsigned char changed;
            char* cur;
            char* n;
            self->bAC = 0;
            changed = 0;
            cur = self->p9C->name;
            if (StrNe_00289440(std_basic_string_char_char_traits_char_c_str(self->p94->s48), cur)) {
                Libc_Strcpy(self->p9C->name, std_basic_string_char_char_traits_char_c_str(self->p94->s48));
                changed = 1;
            }
            n = std_basic_string_char_char_traits_char_c_str(self->p8C->s48);
            if (strcmp(n, cAgentData_GetUserName(self->p9C))) {
                SaveAgentWidget_Rename(self, std_basic_string_char_char_traits_char_c_str(self->p8C->s48));
            } else {
                if (D_004FFC04->b265)
                    changed = 1;
                if (changed) {
                    self->b4C = 1;
                    GuiSaveAgentWidget_HandleEvent(self);
                } else {
                    self->Refresh(1);
                }
            }
            String_Dtor(&p, 0);
            String_Dtor(&u, 0);
            return;
        }
        {
            Str_00289440 a;
            Str_00289440 b;
            int kind;
            int cb;
            int err;
            std_basic_string_char_char_traits_char_ctor_charP(&a, (char*)D_004A9730);
            std_basic_string_char_char_traits_char_ctor_charP(&b, (char*)D_004A9730);
#if REGION_KOR
            err = (unsigned char)SFOLobby_GetErrorDetails(g, 0);
#else
            err = -1;
            if (valid) err = (unsigned char)SFOLobby_GetErrorDetails(g, 0);
#endif
            switch (err) {
            case 0x3D:
                Assign_00289440(self, &a, 0x1E);
                Assign_00289440(self, &b, 0x80);
                kind = 2;
                break;
            case 0x3C:
                if (FrontEnd_IsRegisterEnabled(D_004FFC04)) {
                    Assign_00289440(self, &a, 0x1D);
                    Assign_00289440(self, &b, 0x1C);
                    kind = 4;
                } else {
                    Assign_00289440(self, &a, 0x1D);
                    Assign_00289440(self, &b, 0x8B);
                    kind = 2;
                }
                break;
            case 0x3B:
                Assign_00289440(self, &a, 0x75);
                Assign_00289440(self, &b, 0x81);
                kind = 2;
                break;
            default:
                Assign_00289440(self, &a, 0x1F);
                Assign_00289440(self, &b, 0x88);
                kind = 2;
                break;
            }
            cb = kind == 4 ? 0x20 : -1;
            {
                pw = std_basic_string_char_char_traits_char_c_str(&b);
                cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), kind, (const char*)(std_basic_string_char_char_traits_char_c_str(&a)), (const char*)(pw), (int)(self), cb REGION_PAL_ARG(0) REGION_KARG(0));
            }
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->fA8);
            String_Dtor(&b, 0);
            String_Dtor(&a, 0);
            D_004FFC04->b264 = ok;
        }
        String_Dtor(&p, 0);
        String_Dtor(&u, 0);
    }
}
#else
/* Logs in to the lobby account, renaming the local agent to match on success, or shows an error message box. */
extern "C" void GuiAccountLogin_LoginAccount(S_00289440* self)
{
    void* g = cDME_GetLobby();
    unsigned char ok;
    char* pw;
    if (!g)
        return;
    {
        void* ui = D_004FFC04;
        self->fA8 = cGameFrontEnd_PushMessageBox((void*)(ui), 0, (const char*)(D_004A9730), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x1B, 0, 0, 0, 0)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        pw = std_basic_string_char_char_traits_char_c_str(self->p94->s48);
        ok = SFOLobby_AccountLogIn(g, std_basic_string_char_char_traits_char_c_str(self->p8C->s48), pw);
    }
    if (ok) {
        unsigned char changed;
        char* cur;
        char* n;
        self->bAC = 0;
        changed = 0;
        cur = self->p9C->name;
        if (StrNe_00289440(std_basic_string_char_char_traits_char_c_str(self->p94->s48), cur)) {
            Libc_Strcpy(self->p9C->name, std_basic_string_char_char_traits_char_c_str(self->p94->s48));
            changed = 1;
        }
        n = std_basic_string_char_char_traits_char_c_str(self->p8C->s48);
        if (strcmp(n, cAgentData_GetUserName(self->p9C))) {
            SaveAgentWidget_Rename(self, std_basic_string_char_char_traits_char_c_str(self->p8C->s48));
        } else {
            if (D_004FFC04->b265)
                changed = 1;
            if (changed) {
                self->b4C = 1;
                GuiSaveAgentWidget_HandleEvent(self);
            } else {
                self->Refresh(1);
            }
        }
        return;
    }
    {
        Str_00289440 a;
        Str_00289440 b;
        int kind;
        int cb;
        std_basic_string_char_char_traits_char_ctor_charP(&a, (char*)D_004A9730);
        std_basic_string_char_char_traits_char_ctor_charP(&b, (char*)D_004A9730);
        switch ((unsigned char)SFOLobby_GetErrorDetails(g, 0)) {
        case 0x3C:
            Assign_00289440(self, &a, 0x1E);
            Assign_00289440(self, &b, 0x80);
            kind = 2;
            break;
        case 0x3B:
            if (FrontEnd_IsRegisterEnabled(D_004FFC04)) {
                Assign_00289440(self, &a, 0x1D);
                Assign_00289440(self, &b, 0x1C);
                kind = 4;
            } else {
                Assign_00289440(self, &a, 0x1D);
                Assign_00289440(self, &b, 0x8B);
                kind = 2;
            }
            break;
        case 0x3A:
            Assign_00289440(self, &a, 0x75);
            Assign_00289440(self, &b, 0x81);
            kind = 2;
            break;
        default:
            Assign_00289440(self, &a, 0x1F);
            Assign_00289440(self, &b, 0x88);
            kind = 2;
            break;
        }
        cb = kind == 4 ? 0x1F : -1;
        {
            pw = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), kind, (const char*)(std_basic_string_char_char_traits_char_c_str(&a)), (const char*)(pw), (int)(self), cb REGION_PAL_ARG(0) REGION_KARG(0));
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->fA8);
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
        D_004FFC04->b264 = ok;
    }
}
#endif
#undef D_004FFC04 /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cAgentData_GetUserName /* merge_units */
#undef SaveAgentWidget_Rename /* merge_units */
#undef GuiSaveAgentWidget_HandleEvent /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef SFOLobby_GetErrorDetails /* merge_units */
static inline void merge_flush_func_00289440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00289440 */

/* merge_units: begin func_00289990 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ev_00289990 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct Txt_00289990 { char pad[0x48]; char s48[4]; };
struct Ui_00289990 { char pad[0x20]; void* f20; };
struct Mgr_00289990 { char pad[0x268]; int f268; };
struct S_00289990 { char pad0[0x88]; void* p88; Txt_00289990* p8C; void* p90; Txt_00289990* p94; char pad98[0xC]; unsigned char bA4; char padA5[8]; unsigned char bAD; };
extern "C" {
#if 0 /* merge_units */
extern Mgr_00289990* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_00289990 **)&D_004FFC04) /* merge_units */





extern char D_00506340[];
extern char D_00506350[];
extern unsigned char D_00506360;
#if 0 /* merge_units */
int GuiLobbyScreen_GetLobbyString(S_00289990* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
namespace mu_func_00289990 { extern "C" int GuiLobbyScreen_GetLobbyString(S_00289990* self, int a, int b, int c, int d, int e); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_func_00289990::GuiLobbyScreen_GetLobbyString /* merge_units */





#if 0 /* merge_units */
void GuiAccountLogin_LoginAccount(S_00289990* self);
#endif /* merge_units */
namespace mu_func_00289990 { extern "C" void GuiAccountLogin_LoginAccount(S_00289990* self); } /* merge_units */
#define GuiAccountLogin_LoginAccount mu_func_00289990::GuiAccountLogin_LoginAccount /* merge_units */





#if 0 /* merge_units */
void GuiAccountLogin_RegisterAccount(S_00289990* self);
#endif /* merge_units */
namespace mu_func_00289990 { extern "C" void GuiAccountLogin_RegisterAccount(S_00289990* self); } /* merge_units */
#define GuiAccountLogin_RegisterAccount mu_func_00289990::GuiAccountLogin_RegisterAccount /* merge_units */




#if 0 /* merge_units */
Ui_00289990* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00289990 { extern "C" Ui_00289990* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00289990::Gui_Canvas /* merge_units */




#if 0 /* merge_units */
void GuiAccountLogin_EditUserName(S_00289990* self);
#endif /* merge_units */
struct S_0028A230; /* merge_units */
void GuiAccountLogin_EditUserName(S_0028A230* self); /* merge_units */
namespace mu_func_00289990 { extern "C" void GuiAccountLogin_EditUserName(S_00289990* self); } /* merge_units */
#define GuiAccountLogin_EditUserName mu_func_00289990::GuiAccountLogin_EditUserName /* merge_units */




#if 0 /* merge_units */
void GuiAccountLogin_EditPassword(S_00289990* self);
#endif /* merge_units */
struct S_0028A180; /* merge_units */
void GuiAccountLogin_EditPassword(S_0028A180* self); /* merge_units */
namespace mu_func_00289990 { extern "C" void GuiAccountLogin_EditPassword(S_00289990* self); } /* merge_units */
#define GuiAccountLogin_EditPassword mu_func_00289990::GuiAccountLogin_EditPassword /* merge_units */




char* strncpy(char* d, const char* s, unsigned int n);
void GuiLobbyScreen_PushLobbyScreen(S_00289990* self, int a);
int GuiLobbyScreen_onInput(S_00289990* self, Ev_00289990* ev);
}
/* Returns whether the input event is a button down. */
static inline unsigned char Down_00289990(Ev_00289990* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->f2 == 0)
        r = 1;
    return r;
}
/* Returns whether the input event is a down press of the given button. */
static inline unsigned char Btn_00289990(Ev_00289990* e, unsigned int b)
{
    unsigned char r = 0;
    if (Down_00289990(e) && e->btn == b)
        r = 1;
    return r;
}
/* Returns whether the input event is a fresh press of the given button. */
static inline unsigned char Press_00289990(Ev_00289990* e, unsigned int b)
{
    unsigned char r = 0;
    if (Btn_00289990(e, b) && e->f6 == 0)
        r = 1;
    return r;
}
/* Input handler: login, register, edit name or password, or go back. */
extern "C" int GuiAccountLogin_onInput(S_00289990* self, Ev_00289990* ev)
{
    if (Press_00289990(ev, 0x10)) {
        void* ui = D_004FFC04;
        cGameFrontEnd_PushMessageBox((void*)(ui), 5, (const char*)(D_004A9730), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0)), (int)(self), REGION_KSEL(REGION_SEL(0x1E, 0x1F), 0x1F) REGION_PAL_ARG(0) REGION_KARG(0));
        return 1;
    } else {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x80 && ev->f6 == 0;
        if (b) {
            if (!self->bAD)
                GuiAccountLogin_LoginAccount(self);
            else
                GuiAccountLogin_RegisterAccount(self);
            return 1;
        } else {
            bool c = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x2000 && ev->f6 == 0;
            if (c) {
                if (Gui_Canvas()->f20 == self->p88) {
                    GuiAccountLogin_EditUserName(self);
                    return 1;
                }
                if (Gui_Canvas()->f20 == self->p90) {
                    GuiAccountLogin_EditPassword(self);
                    return 1;
                }
            }
        }
    }
#if !REGION_KOR /* Korean: no shortcut to the network configuration screen */
    {
        bool d = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x20 && ev->f6 == 0;
        if (d) {
            D_00506350[0] = 0;
            D_00506340[0] = 0;
            D_00506360 = self->bA4;
            if (self->p8C && self->p94) {
                strncpy(D_00506340, std_basic_string_char_char_traits_char_c_str(self->p94->s48), 0xF);
                strncpy(D_00506350, std_basic_string_char_char_traits_char_c_str(self->p8C->s48), 0xF);
            }
            D_004FFC04->f268 = 7;
            GuiLobbyScreen_PushLobbyScreen(self, 5);
            return 1;
        }
    }
#endif
    return GuiLobbyScreen_onInput(self, ev);
}
#undef D_004FFC04 /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef GuiAccountLogin_LoginAccount /* merge_units */
#undef GuiAccountLogin_RegisterAccount /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiAccountLogin_EditUserName /* merge_units */
#undef GuiAccountLogin_EditPassword /* merge_units */
static inline void merge_flush_func_00289990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00289990 */

/* merge_units: begin func_00289C80 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Fl_00289C80 { char pad[0x14]; unsigned short flags; };
struct Txt_00289C80 { char pad[0x14]; unsigned short flags; char pad16[0x32]; char s48[4]; };
struct Ag_00289C80 { char pad[0x8CC]; char name[4]; };
struct Mgr_00289C80 { char pad[0x265]; unsigned char b265; };
struct S_00289C80 {
    char pad0[0x4C]; unsigned char b4C; char pad4D[0x3B]; Txt_00289C80* p88; Txt_00289C80* p8C; Txt_00289C80* p90; Txt_00289C80* p94; Txt_00289C80* p98;
    Ag_00289C80* p9C; void* pA0; unsigned char bA4; char padA5[7]; unsigned char bAC; unsigned char bAD;
};
extern "C" {
extern unsigned char D_00506378;
#if 0 /* merge_units */
extern Mgr_00289C80* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_00289C80 **)&D_004FFC04) /* merge_units */


extern char D_004A9708[];
extern char D_004A9720[];
int GuiLobbyScreen_onMessage(S_00289C80* self, void* w, int msg, int sub);
#if 0 /* merge_units */
void GuiAccountLogin_EditUserName(S_00289C80* self);
#endif /* merge_units */
struct S_0028A230; /* merge_units */
namespace mu_func_00289C80 { extern "C" void GuiAccountLogin_EditUserName(S_00289C80* self); } /* merge_units */
#define GuiAccountLogin_EditUserName mu_func_00289C80::GuiAccountLogin_EditUserName /* merge_units */





#if 0 /* merge_units */
void GuiAccountLogin_EditPassword(S_00289C80* self);
#endif /* merge_units */
struct S_0028A180; /* merge_units */
namespace mu_func_00289C80 { extern "C" void GuiAccountLogin_EditPassword(S_00289C80* self); } /* merge_units */
#define GuiAccountLogin_EditPassword mu_func_00289C80::GuiAccountLogin_EditPassword /* merge_units */





#if 0 /* merge_units */
void GuiAccountLogin_LoginAccount(S_00289C80* self);
#endif /* merge_units */
namespace mu_func_00289C80 { extern "C" void GuiAccountLogin_LoginAccount(S_00289C80* self); } /* merge_units */
#define GuiAccountLogin_LoginAccount mu_func_00289C80::GuiAccountLogin_LoginAccount /* merge_units */





#if 0 /* merge_units */
void GuiAccountLogin_RegisterAccount(S_00289C80* self);
#endif /* merge_units */
namespace mu_func_00289C80 { extern "C" void GuiAccountLogin_RegisterAccount(S_00289C80* self); } /* merge_units */
#define GuiAccountLogin_RegisterAccount mu_func_00289C80::GuiAccountLogin_RegisterAccount /* merge_units */





void* Gui_Canvas(void);

void GuiCanvas_SetFocus(void* ui, void* w);
#if 0 /* merge_units */
char* cAgentData_GetUserName(Ag_00289C80* ag);
#endif /* merge_units */
namespace mu_func_00289C80 { extern "C" char* cAgentData_GetUserName(Ag_00289C80* ag); } /* merge_units */
#define cAgentData_GetUserName mu_func_00289C80::cAgentData_GetUserName /* merge_units */





#if 0 /* merge_units */
void SaveAgentWidget_Rename(S_00289C80* self, char* n);
#endif /* merge_units */
namespace mu_func_00289C80 { extern "C" void SaveAgentWidget_Rename(S_00289C80* self, char* n); } /* merge_units */
#define SaveAgentWidget_Rename mu_func_00289C80::SaveAgentWidget_Rename /* merge_units */





#if 0 /* merge_units */
void GuiSaveAgentWidget_HandleEvent(S_00289C80* self);
#endif /* merge_units */
namespace mu_func_00289C80 { extern "C" void GuiSaveAgentWidget_HandleEvent(S_00289C80* self); } /* merge_units */
#define GuiSaveAgentWidget_HandleEvent mu_func_00289C80::GuiSaveAgentWidget_HandleEvent /* merge_units */





#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char* key);
#endif /* merge_units */
namespace mu_func_00289C80 { extern "C" char* nGlobalization_GetString_charP(char* key); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_00289C80::nGlobalization_GetString_charP /* merge_units */


void cGameFrontEnd_LobbyDestroy(void* ui, int a);
void* GuiManager_OpenGui(void* a, char* b, char* c);
void GuiCanvas_Transition(void* ui, S_00289C80* self, void* pg);
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_0057D638;
void FrontEnd_StartSplashThread(void* ui);
void FrontEnd_StopSplashThread(void* ui);
struct Busy_00289C80 {
    Busy_00289C80() { if (!D_pal_0057D638) D_pal_0057D638 = 1; }
    ~Busy_00289C80() { D_pal_0057D638 = 0; }
};
#endif
}
/* Compares two strings. */
static inline int StrNe_00289C80(const char* a, const char* b) { return strcmp(a, b); }
/* Message handler: handles keyboard text entry and message box results for the login screen. */
extern "C" int GuiAccountLogin_onMessage(S_00289C80* self, void* w, int msg, int sub, char* text)
{
    unsigned short m;
    if (D_00506378)
        return GuiLobbyScreen_onMessage(self, w, msg, sub);
    m = msg;
    if (m == 2) {
        Txt_00289C80* a = self->p88;
        if (w == a && self->p8C) {
            GuiAccountLogin_EditUserName(self);
        } else if (w == self->p90 && self->p94) {
            GuiAccountLogin_EditPassword(self);
        } else if (w == self->p98) {
            D_00506378 = 1;
            if (!self->bAD)
                GuiAccountLogin_LoginAccount(self);
            else
                GuiAccountLogin_RegisterAccount(self);
            D_00506378 = 0;
        } else if (w == self->p8C) {
            if (a)
                a->flags |= 4;
            if (self->p90)
                self->p90->flags |= 4;
            if (self->p98)
                self->p98->flags |= 4;
            self->p8C->flags &= ~4;
            GuiCanvas_SetFocus(Gui_Canvas(), self->p88);
        } else if (w == self->p94) {
            if (a)
                a->flags |= 4;
            if (self->p90)
                self->p90->flags |= 4;
            if (self->p98)
                self->p98->flags |= 4;
            self->p94->flags &= ~4;
            GuiCanvas_SetFocus(Gui_Canvas(), self->p90);
        } else {
            return GuiLobbyScreen_onMessage(self, w, msg, sub);
        }
        return 1;
    }
    if (m == 0x1A || m == 0x1B) {
        if (m == 0x1A) {
            if (sub == REGION_KSEL(REGION_SEL(0x23, 0x24), 0x24) || sub == REGION_KSEL(REGION_SEL(0x24, 0x25), 0x25)) {
                unsigned char changed;
                char* cur;
                char* n;
                self->bAC = 1;
                changed = 0;
                cur = self->p9C->name;
                if (StrNe_00289C80(std_basic_string_char_char_traits_char_c_str(self->p94->s48), cur)) {
                    Libc_Strcpy(self->p9C->name, std_basic_string_char_char_traits_char_c_str(self->p94->s48));
                    changed = 1;
                }
                n = std_basic_string_char_char_traits_char_c_str(self->p8C->s48);
                if (strcmp(n, cAgentData_GetUserName(self->p9C))) {
                    SaveAgentWidget_Rename(self, std_basic_string_char_char_traits_char_c_str(self->p8C->s48));
                } else {
                    unsigned char* f = &D_004FFC04->b265;
                    if (*f)
                        changed = 1;
                    if (changed) {
                        *f = 0;
                        self->b4C = 1;
                        GuiSaveAgentWidget_HandleEvent(self);
                    } else {
                        if (self->pA0)
                            GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP(D_004A96F8), 0);
                        if (self->p98)
                            GuiTextWidget_SetText(self->p98, nGlobalization_GetString_charP(D_004A9718), 0);
                        self->bAD = 0;
                    }
                }
                return 1;
            }
            if (sub == REGION_KSEL(REGION_SEL(0x1F, 0x20), 0x20)) {
                if (self->pA0)
                    GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP(D_004A9708), 0);
                if (self->p98)
                    GuiTextWidget_SetText(self->p98, nGlobalization_GetString_charP(D_004A9720), 0);
                self->bAD = 1;
                return 1;
            }
#if REGION_PAL || REGION_KOR
            if (sub == 0x1F) {
                {
                    Busy_00289C80 busy;
                    int h;
                    void* pg;
                    {
                        void* ui = D_004FFC04;
                        h = cGameFrontEnd_PushMessageBox((void*)(ui), 0, (const char*)(D_004A9730), (const char*)(GuiLobbyScreen_GetLobbyString(self, 0x77, 0, 0, 0, 0)), 0, 0, 0);
                    }
                    FrontEnd_StartSplashThread(D_004FFC04);
                    cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
                    pg = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
                    GuiCanvas_Transition(Gui_Canvas(), self, pg);
                    FrontEnd_StopSplashThread(D_004FFC04);
                    cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                }
                return 1;
            }
#else
            if (sub == 0x1E) {
                void* pg;
                cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
                pg = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
                GuiCanvas_Transition(Gui_Canvas(), self, pg);
                return 1;
            }
#endif
            if (sub == REGION_KSEL(REGION_SEL(0x21, 0x22), 0x22)) {
                if (self->p8C) {
                    GuiTextWidget_SetText(self->p8C, text ? text : (char*)D_004A9730, 0);
                }
                return 1;
            }
            if (sub == REGION_KSEL(REGION_SEL(0x22, 0x23), 0x23)) {
                if (self->p94) {
                    GuiTextWidget_SetText(self->p94, text ? text : (char*)D_004A9730, 0);
                }
                return 1;
            }
            if (sub == REGION_KSEL(REGION_SEL(0x25, 0x26), 0x26)) {
                self->bA4 = 1;
                GuiAccountLogin_EditUserName(self);
                return 1;
            }
        }
    }
    return GuiLobbyScreen_onMessage(self, w, msg, sub);
}
#undef D_004FFC04 /* merge_units */
#undef GuiAccountLogin_EditUserName /* merge_units */
#undef GuiAccountLogin_EditPassword /* merge_units */
#undef GuiAccountLogin_LoginAccount /* merge_units */
#undef GuiAccountLogin_RegisterAccount /* merge_units */
#undef cAgentData_GetUserName /* merge_units */
#undef SaveAgentWidget_Rename /* merge_units */
#undef GuiSaveAgentWidget_HandleEvent /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_00289C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00289C80 */

/* merge_units: begin func_0028A180 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_0028A180 { char d[0x10]; };
struct Obj94_0028A180 { char pad[0x48]; Str_0028A180 name; };
struct S_0028A180 { char pad[0x94]; Obj94_0028A180* p94; };
extern "C" {
extern char D_004A9798[];
extern char D_004A97A8[];
#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_0028A180* s);
#endif /* merge_units */
namespace mu_func_0028A180 { extern "C" char* std_basic_string_char_char_traits_char_c_str(Str_0028A180* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_0028A180::std_basic_string_char_char_traits_char_c_str /* merge_units */




#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_0028A180* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
namespace mu_func_0028A180 { extern "C" char* GuiLobbyScreen_GetLobbyString(S_0028A180* self, int a, int b, int c, int d, int e); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_func_0028A180::GuiLobbyScreen_GetLobbyString /* merge_units */




#if 0 /* merge_units */
void GuiKeyboard_Display(void* kb, char* title, char* text, S_0028A180* self, int a REGION_KARG(int), int b, int c REGION_PAL_ARG(int));
#endif /* merge_units */
void GuiKeyboard_Display(void*, char*, char*, void*, int REGION_KARG(int), int, int REGION_PAL_ARG(int)); /* merge_units */
namespace mu_func_0028A180 { extern "C" void GuiKeyboard_Display(void* kb, char* title, char* text, S_0028A180* self, int a REGION_KARG(int), int b, int c REGION_PAL_ARG(int)); } /* merge_units */
#define GuiKeyboard_Display mu_func_0028A180::GuiKeyboard_Display /* merge_units */




}
/* Opens the on-screen keyboard to edit the password. */
extern "C" void GuiAccountLogin_EditPassword(S_0028A180* self)
{
    void* kb = GuiManager_OpenGui(Gui_Manager(), D_004A9798, D_004A97A8);
    if (kb) {
        char* text = std_basic_string_char_char_traits_char_c_str(&self->p94->name);
#if REGION_PAL
        (GuiKeyboard_Display)(kb, GuiLobbyScreen_GetLobbyString(self, 0x28, 0, 0, 0, 0), text, self, 0xF, 0x20, 0x23, 1);
#else
        GuiKeyboard_Display(kb, GuiLobbyScreen_GetLobbyString(self, 0x28, 0, 0, 0, 0), text, self, 0xF REGION_KARG(0x20), REGION_KSEL(0x22, 0x23), 1);
#endif
    }
}
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef GuiKeyboard_Display /* merge_units */
static inline void merge_flush_func_0028A180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028A180 */

/* merge_units: begin func_0028A230 */
#pragma push /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */
#pragma cplusplus on
struct Str_0028A230 { char d[0x10]; };
struct Obj8C_0028A230 { char pad[0x48]; Str_0028A230 name; };
struct S_0028A230 { char pad[0x8C]; Obj8C_0028A230* p8C; char pad90[0x14]; unsigned char bA4; };
extern "C" {


#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_0028A230* s);
#endif /* merge_units */
namespace mu_func_0028A230 { extern "C" char* std_basic_string_char_char_traits_char_c_str(Str_0028A230* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_0028A230::std_basic_string_char_char_traits_char_c_str /* merge_units */





#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_0028A230* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
namespace mu_func_0028A230 { extern "C" char* GuiLobbyScreen_GetLobbyString(S_0028A230* self, int a, int b, int c, int d, int e); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_func_0028A230::GuiLobbyScreen_GetLobbyString /* merge_units */





#if 0 /* merge_units */
void GuiKeyboard_Display(void* kb, char* title, char* text, S_0028A230* self, int a REGION_KARG(int), int b, int c REGION_PAL_ARG(int));
#endif /* merge_units */
namespace mu_func_0028A230 { extern "C" void GuiKeyboard_Display(void* kb, char* title, char* text, S_0028A230* self, int a REGION_KARG(int), int b, int c REGION_PAL_ARG(int)); } /* merge_units */
#define GuiKeyboard_Display mu_func_0028A230::GuiKeyboard_Display /* merge_units */





#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_0028A230* s, const char* c);
#endif /* merge_units */
namespace mu_func_0028A230 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str_0028A230* s, const char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_0028A230::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */




}
/* Opens the on-screen keyboard to edit the user name. */
extern "C" void GuiAccountLogin_EditUserName(S_0028A230* self)
{
    if (self->bA4) {
        void* kb = GuiManager_OpenGui(Gui_Manager(), D_004A9798, D_004A97A8);
        if (kb) {
            char* text = std_basic_string_char_char_traits_char_c_str(&self->p8C->name);
#if REGION_PAL
            (GuiKeyboard_Display)(kb, GuiLobbyScreen_GetLobbyString(self, 0x27, 0, 0, 0, 0), text, self, 0xF, 0x20, 0x22, 1);
#else
            GuiKeyboard_Display(kb, GuiLobbyScreen_GetLobbyString(self, 0x27, 0, 0, 0, 0), text, self, 0xF REGION_KARG(0x20), REGION_KSEL(0x21, 0x22), 1);
#endif
        }
    } else {
        Str_0028A230 a;
        Str_0028A230 b;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x29, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x2A, 0, 0, 0, 0));
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), 2, (const char*)(std_basic_string_char_char_traits_char_c_str(&a)), (const char*)(tb), (int)(self), REGION_KSEL(REGION_SEL(0x25, 0x26), 0x26) REGION_PAL_ARG(0) REGION_KARG(0));
        }
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    }
}
#undef D_004FFC04 /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef GuiKeyboard_Display /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
static inline void merge_flush_func_0028A230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028A230 */

/* merge_units: begin func_0028A380 */
#pragma push /* merge_units */
/* Enables or disables the screen's two buttons. */
void GuiAccountLogin_ActivateButtons(int a0, int a1) {
    int a2, v1;
    int cond;

    a2 = *(int*)((char*)a0 + 136);
    cond = a2 == 0;
    if (cond) goto L0028A3B8;
    cond = a1 == 0;
    if (cond) goto L0028A3A8;
    v1 = *(unsigned short*)((char*)a2 + 20);
    v1 = v1 | 4;
    *(short*)((char*)a2 + 20) = v1;
    goto L0028A3B8;
L0028A3A8:;
    v1 = *(unsigned short*)((char*)a2 + 20);
    v1 = v1 & 65531;
    *(short*)((char*)a2 + 20) = v1;
L0028A3B8:;
    a2 = *(int*)((char*)a0 + 144);
    cond = a2 == 0;
    if (cond) goto L0028A3F0;
    cond = a1 == 0;
    if (cond) goto L0028A3E0;
    v1 = *(unsigned short*)((char*)a2 + 20);
    v1 = v1 | 4;
    *(short*)((char*)a2 + 20) = v1;
    goto L0028A3F0;
L0028A3E0:;
    v1 = *(unsigned short*)((char*)a2 + 20);
    v1 = v1 & 65531;
    *(short*)((char*)a2 + 20) = v1;
L0028A3F0:;
    a0 = *(int*)((char*)a0 + 152);
    cond = a0 == 0;
    if (cond) goto L0028A428;
    cond = a1 == 0;
    if (cond) goto L0028A418;
    v1 = *(unsigned short*)((char*)a0 + 20);
    v1 = v1 | 4;
    *(short*)((char*)a0 + 20) = v1;
    goto L0028A428;
L0028A418:;
    v1 = *(unsigned short*)((char*)a0 + 20);
    v1 = v1 & 65531;
    *(short*)((char*)a0 + 20) = v1;
L0028A428:;
    goto ret;
ret:;
}
static inline void merge_flush_func_0028A380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028A380 */

/* merge_units: begin func_0028A430 */
#pragma push /* merge_units */
#include "loose01_types.h"

#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */





extern int cGameFrontEnd_LobbyStopAccountScreen(int);

/* If the pending flag is set, call cGameFrontEnd_LobbyStopAccountScreen on the global at D_004FFC04 and clear it. */
void GuiAccountLogin_Deactivate(Unk28A430* self) {
    if (self->pending != 0) {
        cGameFrontEnd_LobbyStopAccountScreen(D_004FFC04);
        self->pending = 0;
    }
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_0028A430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028A430 */

/* merge_units: begin func_0028A470 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int cGameFrontEnd_LobbyStartAccountScreen(int);                               
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */






#pragma opt_common_subs off
/* Starts the lobby account screen on first activation. */
void GuiAccountLogin_Activate(int arg0) {
    if (F_(arg0, 0x80, unsigned char) == 0) {
        cGameFrontEnd_LobbyStartAccountScreen(D_004FFC04);
        F_(arg0, 0x80, unsigned char) = 1U;
    }
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_0028A470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028A470 */

/* merge_units: begin func_0028A4B0 */
#pragma push /* merge_units */
typedef struct W { char pad[0x14]; unsigned short flags; } W;
typedef struct S { char pad0[0x10]; int state; char pad14[0x8C - 0x14]; W* p8C; int pad90; W* p94; int pad98; char* p9C; char padA0[4]; unsigned char bA4; } S;
char* cAgentData_GetUserName(char* a);
void GuiScreen_Wake(S* s);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W* w, char* s, int a);
#endif /* merge_units */




/* Wakes the screen, filling the name and password fields from the saved values or the agent data. */
void GuiAccountLogin_Wake(S* self)
{ extern void GuiTextWidget_SetText(W* w, char* s, int a); /* merge_units */
    if (self->state == 1) {
        if (self->p8C) {
            self->p8C->flags &= ~4;
            GuiTextWidget_SetText(self->p8C, D_00506350, 0);
        }
        if (self->p94) {
            self->p94->flags &= ~4;
            GuiTextWidget_SetText(self->p94, D_00506340, 0);
        }
        self->bA4 = D_00506360;
        self->state = -1;
    } else {
        if (self->p8C) {
            self->p8C->flags &= ~4;
            GuiTextWidget_SetText(self->p8C, cAgentData_GetUserName(self->p9C), 0);
        }
        if (self->p94) {
            self->p94->flags &= ~4;
            GuiTextWidget_SetText(self->p94, self->p9C + 0x8CC, 0);
        }
        self->bA4 = 0;
    }
    GuiScreen_Wake(self);
}
static inline void merge_flush_func_0028A4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028A4B0 */

/* merge_units: begin func_0028A5C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W28A5C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* type);
    char pad[0x80];
    int f84;
};
struct Mgr_28A5C0 { char pad[0x265]; unsigned char b265; };
struct S_28A5C0 {
    char pad0[0x20]; W28A5C0* p20; char pad24[0x88 - 0x24];
    W28A5C0* p88; W28A5C0* p8C; W28A5C0* p90; W28A5C0* p94; W28A5C0* p98; int f9C; W28A5C0* pA0;
    char padA4[4]; int fA8; unsigned char bAC; unsigned char bAD;
};
extern "C" {
#if 0 /* merge_units */
extern Mgr_28A5C0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_28A5C0 **)&D_004FFC04) /* merge_units */





extern char gGameSystem[];
extern char D_004A9880[];
extern char D_004A9870[];
extern char D_004A7520[];
extern int D_0048B400;
extern int D_0048B408;
extern int D_0048B410;
extern int D_0048B418;
extern int D_0048B420;
extern int D_0048B428;
void GuiLobbyScreen_onAdd(void);
int cGameSystem_GetAgentData(void* a, int b);
#if REGION_KOR
/* Korean passes a string literal too, so the name parameter is a pointer there */
W28A5C0* GuiWidget_FindChild_charP(S_28A5C0* a, const char* b);
#define FC_NAME_28A5C0(x) ((const char*)(x))
#else
#if 0 /* merge_units */
W28A5C0* GuiWidget_FindChild_charP(S_28A5C0* a, int b);
#endif /* merge_units */
namespace mu_func_0028A5C0 { extern "C" W28A5C0* GuiWidget_FindChild_charP(S_28A5C0* a, int b); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_0028A5C0::GuiWidget_FindChild_charP /* merge_units */

#undef FC_NAME_28A5C0 /* merge_units */
#define FC_NAME_28A5C0(x) (x)
#endif

}
/* Finds the screen's child widgets and sets their initial text when added. */
extern "C" void GuiAccountLogin_onAdd(S_28A5C0* self)
{
    W28A5C0* p;
    GuiLobbyScreen_onAdd();
    self->f9C = cGameSystem_GetAgentData(gGameSystem, -1);
    self->p88 = GuiWidget_FindChild_charP(self, FC_NAME_28A5C0(D_0048B400));
    p = GuiWidget_FindChild_charP(self, FC_NAME_28A5C0(D_0048B408));
    p = (p && p->IsA(D_004A9880)) ? p : 0;
    self->p8C = p;
    if (self->p8C)
        self->p8C->f84 = 15;
    self->p90 = GuiWidget_FindChild_charP(self, FC_NAME_28A5C0(D_0048B410));
    p = GuiWidget_FindChild_charP(self, FC_NAME_28A5C0(D_0048B418));
    p = (p && p->IsA(D_004A9880)) ? p : 0;
    self->p94 = p;
    if (self->p94)
        self->p94->f84 = 15;
    p = GuiWidget_FindChild_charP(self, FC_NAME_28A5C0(D_0048B420));
    p = (p && p->IsA(D_004A9870)) ? p : 0;
    self->p98 = p;
    p = GuiWidget_FindChild_charP(self, FC_NAME_28A5C0(D_0048B428));
    p = (p && p->IsA(D_004A7520)) ? p : 0;
    self->pA0 = p;
    if (self->pA0)
        GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP(D_004A96F8), 0);
    if (self->p98)
        GuiTextWidget_SetText(self->p98, nGlobalization_GetString_charP(D_004A9718), 0);
    self->bAD = 0;
    if (!D_004FFC04->b265)
        self->p20 = self->p98;
#if REGION_KOR
    /* Korean: the circle button prompt is shown */
    {
        void* w;
        if ((w = GuiWidget_FindChild_charP(self, "buttoncircle")) != 0) *(unsigned short*)((char*)w + 0x14) &= ~2;
    }
#endif
    self->fA8 = -1;
}
#undef D_004FFC04 /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_0028A5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028A5C0 */

/* merge_units: begin func_0028A7E0 */
#pragma push /* merge_units */
typedef struct SsoString { int words[3]; } SsoString;
typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */
extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(SsoString* s, int capacity);
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* s, int pos, int count, const char* first, const char* last, Allocator alloc);

/* String constructor from a C string. */
SsoString* String_CtorCStr(SsoString* self, const char* text)
{
    Allocator alloc;
    int len;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, alloc);
    return self;
}
static inline void merge_flush_func_0028A7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028A7E0 */

/* merge_units: begin String_Replace_28A860 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004A97C0[] = "basic_string: out_of_range"; }
extern "C" { char D_004A97E0[] = "basic_string: length_error"; }
/* Replaces a range of a string. */
DEFINE_STRING_REPLACE_RANGE(String_Replace_28A860, D_004A97C0, D_004A97E0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048B430, D_0048B438, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_28A860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_28A860 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_7)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_7 */

/* merge_units: begin func_0028ADE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004A9800[] = "basic_string::reserve length_error"; }
/* Reserves capacity in a string. */
DEFINE_STRING_RESERVE(String_Reserve_28ADE0, D_004A9800, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_0028ADE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028ADE0 */

/* merge_units: begin String_Dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_3)
static inline void merge_flush_String_Dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_3 */

/* merge_units: begin GuiAccountLogin_28B210 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_GuiAccountLogin_28B210 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_8)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_GuiAccountLogin_28B210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAccountLogin_28B210 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_2 */
#pragma push /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */
#pragma cplusplus on

/* Assigns the range [first, last) to the string, replacing its whole contents. */
extern "C" void std_basic_string_char_char_traits_char_assign_charP_charP_intP_2(ShortStr* str, const char* first, const char* last) {
    volatile signed char tag[4]; /* empty tag argument, never initialized */
    int len;
    if (str->u.l.word & 1) {
        len = str->u.l.length;
    } else {
        len = (unsigned char)str->u.s.len;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, *(ShortStrIterTag*)&tag[0]);
}
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_2 */

/* merge_units: begin func_0028B2C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate, run the base constructor, set the vtable and mode. */
extern "C" { char D_004A9840[] = "guiWidget.hh"; }
/* Widget factory for GuiAccountLogin. */
DEFINE_GUARDED_NEW_VT_INT(ConcreteWidgetClassRep_GuiAccountLogin_Create, 0xB0, D_004A9840, GuiLobbyScreen_ctor, D_004DD120, 0x84, 7)
static inline void merge_flush_func_0028B2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028B2C0 */
