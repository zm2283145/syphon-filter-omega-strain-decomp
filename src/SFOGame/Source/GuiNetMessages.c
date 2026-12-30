/*
 * SFOGame/Source/GuiNetMessages: 32 files, 00346CC0-00346FB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00346CC0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void GuiSaveAgentWidget_SaveDone();
extern "C" void GuiScreen_PollLobby();
extern "C" void GuiLobbyScreen_onAdvanceTime();
extern "C" void GuiScreen_Sleep();
#if 0 /* merge_units */
extern "C" void GuiNetMessages_GetClassName();
#endif /* merge_units */
int GuiNetMessages_GetClassName(void); /* merge_units */
namespace mu_func_00346CC0 { extern "C" void GuiNetMessages_GetClassName(); } /* merge_units */
#define GuiNetMessages_GetClassName mu_func_00346CC0::GuiNetMessages_GetClassName /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiNetMessages_IsClass();
#endif /* merge_units */
int GuiNetMessages_IsClass(void* self, const char* name); /* merge_units */
namespace mu_func_00346CC0 { extern "C" void GuiNetMessages_IsClass(); } /* merge_units */
#define GuiNetMessages_IsClass mu_func_00346CC0::GuiNetMessages_IsClass /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiNetMessages_onMessage();
#endif /* merge_units */
struct S_46D60; /* merge_units */
int GuiNetMessages_onMessage(S_46D60* self, void* from, unsigned short ev, int kind, int data); /* merge_units */
namespace mu_func_00346CC0 { extern "C" void GuiNetMessages_onMessage(); } /* merge_units */
#define GuiNetMessages_onMessage mu_func_00346CC0::GuiNetMessages_onMessage /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiNetMessages_onInput();
#endif /* merge_units */
struct S_3473E0; /* merge_units */
struct Ev_3473E0; /* merge_units */
int GuiNetMessages_onInput(S_3473E0* o, Ev_3473E0* ev); /* merge_units */
namespace mu_func_00346CC0 { extern "C" void GuiNetMessages_onInput(); } /* merge_units */
#define GuiNetMessages_onInput mu_func_00346CC0::GuiNetMessages_onInput /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiNetMessages_ExitLobbyScreen();
#endif /* merge_units */
struct FlagByteObj; /* merge_units */
void GuiNetMessages_ExitLobbyScreen(FlagByteObj* obj); /* merge_units */
namespace mu_func_00346CC0 { extern "C" void GuiNetMessages_ExitLobbyScreen(); } /* merge_units */
#define GuiNetMessages_ExitLobbyScreen mu_func_00346CC0::GuiNetMessages_ExitLobbyScreen /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiNetMessages_StartLobbyScreen();
#endif /* merge_units */
struct S3476B0; /* merge_units */
void GuiNetMessages_StartLobbyScreen(S3476B0* o); /* merge_units */
namespace mu_func_00346CC0 { extern "C" void GuiNetMessages_StartLobbyScreen(); } /* merge_units */
#define GuiNetMessages_StartLobbyScreen mu_func_00346CC0::GuiNetMessages_StartLobbyScreen /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiNetMessages_onWake();
#endif /* merge_units */
struct Screen; /* merge_units */
void GuiNetMessages_onWake(Screen* s); /* merge_units */
namespace mu_func_00346CC0 { extern "C" void GuiNetMessages_onWake(); } /* merge_units */
#define GuiNetMessages_onWake mu_func_00346CC0::GuiNetMessages_onWake /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiNetMessages_Init();
#endif /* merge_units */
struct Screen47820; /* merge_units */
void GuiNetMessages_Init(Screen47820* self); /* merge_units */
namespace mu_func_00346CC0 { extern "C" void GuiNetMessages_Init(); } /* merge_units */
#define GuiNetMessages_Init mu_func_00346CC0::GuiNetMessages_Init /* merge_units */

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
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DEB10[];
void* GuiLobbyScreen_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiNetMessages_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DEB10);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DEB10[28] = { (void*)0x0, (void*)0x0, (void*)GuiNetMessages_dtor, (void*)GuiNetMessages_Init, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiNetMessages_onWake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiNetMessages_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiLobbyScreen_onAdvanceTime, (void*)GuiNetMessages_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiNetMessages_GetClassName, (void*)GuiNetMessages_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiNetMessages_StartLobbyScreen, (void*)GuiNetMessages_ExitLobbyScreen, (void*)0x0 };
#undef GuiNetMessages_GetClassName /* merge_units */
#undef GuiNetMessages_IsClass /* merge_units */
#undef GuiNetMessages_onMessage /* merge_units */
#undef GuiNetMessages_onInput /* merge_units */
#undef GuiNetMessages_ExitLobbyScreen /* merge_units */
#undef GuiNetMessages_StartLobbyScreen /* merge_units */
#undef GuiNetMessages_onWake /* merge_units */
#undef GuiNetMessages_Init /* merge_units */
static inline void merge_flush_func_00346CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346CC0 */

/* merge_units: begin func_00346D20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiNetMessages.cc. Functions are named by address
 * until real names are known.
 */



int GuiNetMessages_GetClassName(void) {
    return (int)"GuiNetMessages";
}
static inline void merge_flush_func_00346D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346D20 */

/* merge_units: begin func_00346D30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiNetMessages" yields null. */
int GuiNetMessages_IsClass(void* self, const char* name) {
    return strcmp("GuiNetMessages", name) == 0;
}
static inline void merge_flush_func_00346D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346D30 */

/* merge_units: begin func_00346D60 */
#pragma push /* merge_units */
typedef struct W_46D60 { char pad[0x14]; unsigned short flags; } W_46D60;
typedef struct S_46D60 { char pad[0x8C]; void* x8C; W_46D60* x90; void* x94; int x98; int x9C; } S_46D60;
extern char D_004BA310[];
extern char D_004BA328[];
extern char D_004BA338[];
extern void* D_004FFC04;
extern int Gui_Manager(void);
extern int Gui_Canvas(void);
extern void* GuiManager_OpenGui(int, char*, char*);
extern void* cDME_GetLobby(void);
#if 0 /* merge_units */
extern int GuiLobbyScreen_GetLobbyString(S_46D60*, int, int, int, int, int);
#endif /* merge_units */
int GuiLobbyScreen_GetLobbyString(void*, int, int, int, int, int); /* merge_units */

extern int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, int c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameFrontEnd_PopMessageBox(void* ui, int p);
extern void cGameFrontEnd_LobbyDestroy(void* ui, int a);
extern void GuiCanvas_Transition(int, S_46D60*, void*);
extern int SFOLobby_MessageGet(void* l, int id);
#if 0 /* merge_units */
extern void GuiNetMessages_MessageSelected(S_46D60* s, int x);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O346; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct I346; /* merge_units */
#pragma pop /* merge_units */
void GuiNetMessages_MessageSelected(struct O346* self, struct I346* info); /* merge_units */

extern void SFOLobby_MessageAck(void* l, int id, int ok);
extern void SFOLobbyList_SetUpdateFlag(void* l, int a);
extern int GuiLobbyScreen_onMessage(S_46D60* s, void* from, unsigned short ev, int kind, int data);
int GuiNetMessages_onMessage(S_46D60* self, void* from, unsigned short ev, int kind, int data)
{ extern int GuiLobbyScreen_GetLobbyString(S_46D60*, int, int, int, int, int); extern void GuiNetMessages_MessageSelected(S_46D60* s, int x); /* merge_units */
    if (kind == REGION_KSEL(REGION_SEL(0x19, 0x1A), 0x1A) && ev == 0x1A) {
        void* scr = GuiManager_OpenGui(Gui_Manager(), D_004BA310, D_004BA328);
        if (cDME_GetLobby()) {
            void* ui = D_004FFC04;
            int p = cGameFrontEnd_PushMessageBox(ui, 0, D_004BA338, GuiLobbyScreen_GetLobbyString(self, 0x77, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
            cGameFrontEnd_PopMessageBox(D_004FFC04, p);
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->x9C);
        GuiCanvas_Transition(Gui_Canvas(), self, scr);
        return 1;
    }
    if (ev == 0x14) {
        void* l = cDME_GetLobby();
        if (l) {
            self->x98 = data;
            GuiNetMessages_MessageSelected(self, SFOLobby_MessageGet(l, self->x98));
        }
        return 1;
    }
    if (ev == 2) {
        void* l = cDME_GetLobby();
        if (l && SFOLobby_MessageGet(l, self->x98)) {
            if (from == self->x8C || from == self->x94) {
                SFOLobby_MessageAck(l, self->x98, !(self->x90->flags & 2));
                SFOLobbyList_SetUpdateFlag((char*)l + 0x1C, 1);
                return 1;
            }
            if (from == self->x90) {
                SFOLobby_MessageAck(l, self->x98, 1);
                SFOLobbyList_SetUpdateFlag((char*)l + 0x1C, 1);
                return 1;
            }
        }
    }
    return GuiLobbyScreen_onMessage(self, from, ev, kind, data);
}
static inline void merge_flush_func_00346D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346D60 */

/* merge_units: begin func_00346FB0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

#pragma cplusplus on
struct V346 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); };
extern "C" {
typedef struct W346 { char pad[0x14]; unsigned short flags; } W346;
typedef struct VT346 { void* fn[32]; } VT346;
typedef struct O346 { VT346* vt; char pad[0x88]; W346* w8c; W346* w90; W346* w94; int p98; int p9c; W346* wa0; W346* wa4; } O346;
typedef struct I346 { int type; char pad[8]; char name[0x20]; char text[0x20]; } I346;
typedef struct S346 { int a[4]; } S346;
#if 0 /* merge_units */
extern int cDME_GetLobby(void);
#endif /* merge_units */
namespace mu_func_00346FB0 { extern "C" int cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_00346FB0::cDME_GetLobby /* merge_units */

#if 0 /* merge_units */
extern void GuiTextWidget_SetText(W346*, char*, int);
#endif /* merge_units */
void GuiTextWidget_SetText(void*, char*, int); /* merge_units */
namespace mu_func_00346FB0 { extern "C" void GuiTextWidget_SetText(W346*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00346FB0::GuiTextWidget_SetText /* merge_units */


extern char* nGlobalization_GetString_charP(char*);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(S346*, char*);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, char*); /* merge_units */
namespace mu_func_00346FB0 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(S346*, char*); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_00346FB0::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */


extern void globalization_Utf8ToLocal_String(S346*);
#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(S346*);
#endif /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(void* s); /* merge_units */
namespace mu_func_00346FB0 { extern "C" char* std_basic_string_char_char_traits_char_c_str(S346*); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_00346FB0::std_basic_string_char_char_traits_char_c_str /* merge_units */


extern void* String_Dtor(void*, short);

#if 0 /* merge_units */
extern char* GuiLobbyScreen_GetLobbyString(O346*, int, char*, char*, int, int);
#endif /* merge_units */
namespace mu_func_00346FB0 { extern "C" char* GuiLobbyScreen_GetLobbyString(O346*, int, char*, char*, int, int); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_func_00346FB0::GuiLobbyScreen_GetLobbyString /* merge_units */

extern void GuiCanvas_SetFocus(int, int);
}
extern "C" void GuiWidget_SendMessage(O346*, W346*, int, int, int);
extern "C" void GuiNetMessages_MessageSelected(O346* self, I346* info) {
#if REGION_PAL || REGION_KOR
    S346 n9;
    S346 t9;
#endif
    S346 s;
#if REGION_PAL || REGION_KOR
    S346 n;
    S346 t;
#endif
    char buf[0x80];
#if REGION_PAL || REGION_KOR
    char* tt;
    int c;
#endif
    int b0, b1, b2;
#if !REGION_PAL && !REGION_KOR
    unsigned short mask;
#endif
    if (!self->w8c || !self->w90 || !self->w94) return;
    if (!cDME_GetLobby()) return;
    b0 = (self->w8c->flags & 2) != 0;
    b1 = (self->w90->flags & 2) != 0;
    b2 = (self->w94->flags & 2) != 0;
    if (info) {
        switch (info->type) {
        case 0: case 1:
            GuiTextWidget_SetText(self->w8c, nGlobalization_GetString_charP("MB_Decline"), 0);
            GuiTextWidget_SetText(self->w90, nGlobalization_GetString_charP("MB_Accept"), 0);
#if !REGION_PAL && !REGION_KOR
            mask = ~2;
#endif
            self->w8c->flags |= 2;
            self->w90->flags |= 2;
            self->w94->flags &= ~2;
            break;
        default:
            GuiTextWidget_SetText(self->w94, nGlobalization_GetString_charP("MB_OK"), 0);
#if !REGION_PAL && !REGION_KOR
            mask = ~2;
#endif
            self->w8c->flags &= ~2;
            self->w90->flags &= ~2;
            self->w94->flags |= 2;
            break;
        }
        if (info->type == 9) {
#if REGION_PAL || REGION_KOR
            std_basic_string_char_char_traits_char_ctor_charP(&n9, info->name);
            std_basic_string_char_char_traits_char_ctor_charP(&t9, info->text);
            globalization_Utf8ToLocal_String(&n9);
            globalization_Utf8ToLocal_String(&t9);
            tt = std_basic_string_char_char_traits_char_c_str(&t9);
            sprintf(buf, "[%c%s%c] - %s", 0x11, std_basic_string_char_char_traits_char_c_str(&n9), 0x10, tt);
            GuiTextWidget_SetText(self->wa0, buf, 0);
            String_Dtor(&t9, 0);
            String_Dtor(&n9, 0);
#else
            sprintf(buf, "[%c%s%c] - %s", 0x11, info->name, 0x10, info->text);
            GuiTextWidget_SetText(self->wa0, buf, 0);
#endif
        } else if (info->type == 10) {
            std_basic_string_char_char_traits_char_ctor_charP(&s, info->text);
            globalization_Utf8ToLocal_String(&s);
            GuiTextWidget_SetText(self->wa0, std_basic_string_char_char_traits_char_c_str(&s), 0);
            String_Dtor(&s, 0);
        } else {
#if REGION_PAL || REGION_KOR
            char* tx;
            c = -1;
#else
            int c = -1;
            char* t;
#endif
            switch (info->type) {
            case 0: c = 0x2D; break;
            case 2: c = 0x2F; break;
            case 6: c = 0x7F; break;
            case 4: c = 0x31; break;
            case 5: c = 0x32; break;
            case 1: c = 0x2E; break;
            case 3: c = 0x30; break;
            case 7: c = 0x33; break;
            case 8: c = 0x34; break;
            case 11: c = 0x87; break;
            }
#if REGION_PAL || REGION_KOR
            std_basic_string_char_char_traits_char_ctor_charP(&n, info->name);
            std_basic_string_char_char_traits_char_ctor_charP(&t, info->text);
            globalization_Utf8ToLocal_String(&n);
            globalization_Utf8ToLocal_String(&t);
            if (c == -1) tx = D_004BA338;
            else { tt = std_basic_string_char_char_traits_char_c_str(&t); tx = GuiLobbyScreen_GetLobbyString(self, (unsigned char)c, std_basic_string_char_char_traits_char_c_str(&n), tt, 0, 0); }
            GuiTextWidget_SetText(self->wa0, tx, 0);
            String_Dtor(&t, 0);
            String_Dtor(&n, 0);
#else
            if (c == -1) t = D_004BA338;
            else t = GuiLobbyScreen_GetLobbyString(self, (unsigned char)c, info->name, info->text, 0, 0);
            GuiTextWidget_SetText(self->wa0, t, 0);
#endif
        }
#if !REGION_PAL && !REGION_KOR
        self->wa4->flags &= mask;
#endif
    } else {
        self->w8c->flags &= ~2;
        self->w90->flags &= ~2;
        self->w94->flags &= ~2;
        GuiTextWidget_SetText(self->wa0, D_004BA338, 0);
#if !REGION_PAL && !REGION_KOR
        self->wa4->flags |= 2;
#endif
    }
    if ((self->w8c->flags & 2) && !b0) GuiWidget_SendMessage(self, self->w8c, 6, (int)"onWake", 0);
    if ((self->w90->flags & 2) && !b1) GuiWidget_SendMessage(self, self->w90, 6, (int)"onWake", 0);
    if ((self->w94->flags & 2) && !b2) GuiWidget_SendMessage(self, self->w94, 6, (int)"onWake", 0);
    GuiCanvas_SetFocus(Gui_Canvas(), 0);
    {
        int r = Gui_Canvas();
        GuiCanvas_SetFocus(r, ((V346*)self)->v15());
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_GetLobby /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
static inline void merge_flush_func_00346FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346FB0 */

/* merge_units: begin func_003473E0 */
#pragma push /* merge_units */
#pragma cplusplus on
class V_3473E0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int Activate();
};
struct P_3473E0 { char pad[0x44]; V_3473E0* obj; };
struct S_3473E0 { char pad[0x88]; P_3473E0* p88; };
struct Ev_3473E0 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; };
extern "C" {
extern int D_00532FD0;
int GuiLobbyScreen_PushLobbyScreen(S_3473E0* o, int v);
int GuiLobbyScreen_onInput(S_3473E0* o);
int GuiNetMessages_onInput(S_3473E0* o, Ev_3473E0* ev);
}
static inline unsigned char Down_3473E0(Ev_3473E0* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_3473E0(Ev_3473E0* e, int b) { unsigned char r = 0; if (Down_3473E0(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_3473E0(Ev_3473E0* e, int b) { unsigned char r = 0; if (Btn_3473E0(e, b) && e->b6 == 0) r = 1; return r; }
static inline bool Down2_3473E0(Ev_3473E0* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_3473E0(Ev_3473E0* e, int b) { return Down2_3473E0(e) && e->btn == b; }
static inline bool Plain2_3473E0(Ev_3473E0* e, int b) { return Btn2_3473E0(e, b) && e->b6 == 0; }

int GuiNetMessages_onInput(S_3473E0* o, Ev_3473E0* ev)
{
    if (Plain_3473E0(ev, 0x10)) {
        if (!GuiLobbyScreen_PushLobbyScreen(o, D_00532FD0)) GuiLobbyScreen_PushLobbyScreen(o, 1);
        return 1;
    }
    if (Plain2_3473E0(ev, 0x1000) && o->p88) return o->p88->obj->Activate();
    if (Plain2_3473E0(ev, 0x4000) && o->p88) return o->p88->obj->Activate();
    if (Plain2_3473E0(ev, 0x2000)) ev->btn = 0x1000;
    else if (Plain2_3473E0(ev, 0x8000)) ev->btn = 0x4000;
    return (ev->type == 1 && ev->b2 == 0 && ev->btn == 0x800 && ev->b6 == 0) ? 1 : GuiLobbyScreen_onInput(o);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003473E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003473E0 */

/* merge_units: begin func_00347690 */
#pragma push /* merge_units */
typedef struct FlagByteObj {
    char pad00[0x80];
    unsigned char flag; /* 0x80 */
} FlagByteObj;

/* Clears the flag byte at +0x80 if it is set. */
void GuiNetMessages_ExitLobbyScreen(FlagByteObj* obj) {
    if (obj->flag) {
        obj->flag = 0;
    }
}
static inline void merge_flush_func_00347690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00347690 */

/* merge_units: begin func_003476B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class W3476B0 {
public:
    VPAD16(a) VPAD4(b)
    virtual bool IsA(void* type);
};
struct S3476B0 { char pad[0x78]; unsigned char a78; char pad79[7]; unsigned char a80; };
extern "C" {
extern "C" char D_004BA2D8[];
extern "C" char D_004BA2E8[];
static void * const dat_00492B88[2] = { (void*)D_004BA2D8, (void*)0x0 };
static void * const dat_00492B90[2] = { (void*)D_004BA2E8, (void*)0x0 };
extern char D_004A7520[];
extern char gGameSystem[];
#if 0 /* merge_units */
W3476B0* GuiWidget_FindChild_charP(void* self, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, void*); /* merge_units */
namespace mu_func_003476B0 { extern "C" W3476B0* GuiWidget_FindChild_charP(void* self, char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_003476B0::GuiWidget_FindChild_charP /* merge_units */


void* cGameSystem_GetAgentData(void* list, int idx);
char* cAgentData_GetUserName(void* ag);
char* AgentData_GetRankText(void* ag);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W3476B0* w, char* text, int flags);
#endif /* merge_units */
namespace mu_func_003476B0 { extern "C" void GuiTextWidget_SetText(W3476B0* w, char* text, int flags); } /* merge_units */
#define GuiTextWidget_SetText mu_func_003476B0::GuiTextWidget_SetText /* merge_units */


void GuiNetMessages_StartLobbyScreen(S3476B0* o);
}
static inline W3476B0* cast3476B0(W3476B0* w)
{
    return (w && w->IsA(D_004A7520)) ? w : 0;
}
void GuiNetMessages_StartLobbyScreen(S3476B0* o)
{
    W3476B0* w;
    if (o->a80) return;
    w = cast3476B0(GuiWidget_FindChild_charP(o, (*(char**)dat_00492B88)));
    if (w) GuiTextWidget_SetText(w, cAgentData_GetUserName(cGameSystem_GetAgentData(gGameSystem, -1)), 0);
    w = cast3476B0(GuiWidget_FindChild_charP(o, (*(char**)dat_00492B90)));
    if (w) GuiTextWidget_SetText(w, AgentData_GetRankText(cGameSystem_GetAgentData(gGameSystem, -1)), 0);
    o->a78 = 1;
    o->a80 = 1;
}
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_003476B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003476B0 */

/* merge_units: begin func_003477D0 */
#pragma push /* merge_units */
typedef struct Widget { char pad[0x14]; unsigned short flags; } Widget;
typedef struct Screen { char pad[0x8C]; Widget* a; Widget* b; Widget* c; char pad2[0xC]; Widget* d; } Screen;
extern void GuiScreen_Wake(Screen* s);
/* Hides three widgets, shows the fourth, then refreshes. */
#pragma opt_common_subs off
void GuiNetMessages_onWake(Screen* s)
{
    s->a->flags &= ~2;
    s->b->flags &= ~2;
    s->c->flags &= ~2;
#if REGION_PAL || REGION_KOR
    s->d->flags &= ~2;
#else
    s->d->flags |= 2;
#endif
    GuiScreen_Wake(s);
}
#pragma opt_common_subs reset
static inline void merge_flush_func_003477D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003477D0 */

/* merge_units: begin func_00347820 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Obj47820 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(const char* type); /* +0x58 */
};
struct List47820 { char pad[0x60]; int f60; char pad64[0x18]; Obj47820* f7C; };

struct V47820 { float x, y, z, w; } __attribute__((aligned(16)));
struct Sp47820 { char pad[0x10]; V47820 c0; V47820 c1; };
static inline void SetA47820(Sp47820* p, V47820 a) { p->c0 = a; }
static inline void SetB47820(Sp47820* p, V47820 b) { p->c1 = b; }
typedef struct Screen47820 {
    char pad[0x88];
    Obj47820* f88;
    Obj47820* f8C;
    Obj47820* f90;
    Obj47820* f94;
    char pad98[8];
    Obj47820* fA0;
    Obj47820* fA4;
} Screen47820;

extern "C" {
extern char D_004BA2A0[];
static void * const dat_00492B60[2] = { (void*)D_004BA2A0, (void*)0x0 };
extern char D_004BA2B0[];
static void * const dat_00492B68[2] = { (void*)D_004BA2B0, (void*)0x0 };
extern char D_004BA2B8[];
static void * const dat_00492B70[2] = { (void*)D_004BA2B8, (void*)0x0 };
extern char D_004BA2C0[];
static void * const dat_00492B78[2] = { (void*)D_004BA2C0, (void*)0x0 };
extern char D_004BA2C8[];
static void * const dat_00492B80[2] = { (void*)D_004BA2C8, (void*)0x0 };
extern char D_004BA540[];
extern char D_004A9870[];
extern char D_004BA3B0[];
extern V47820 D_00587B50;
extern V47820 D_00587B60;
extern const char* D_00492B98;
void GuiLobbyScreen_onAdd(Screen47820* self);
#if 0 /* merge_units */
Obj47820* GuiWidget_FindChild_charP(Screen47820* self, const char* name);
#endif /* merge_units */
namespace mu_func_00347820 { extern "C" Obj47820* GuiWidget_FindChild_charP(Screen47820* self, const char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00347820::GuiWidget_FindChild_charP /* merge_units */


int Gui_Manager(void);
#if 0 /* merge_units */
Sp47820* GuiManager_GetFont(int mgr, char* name);
#endif /* merge_units */
int GuiManager_GetFont(int, char*); /* merge_units */
namespace mu_func_00347820 { extern "C" Sp47820* GuiManager_GetFont(int mgr, char* name); } /* merge_units */
#define GuiManager_GetFont mu_func_00347820::GuiManager_GetFont /* merge_units */


}

static inline Obj47820* As47820(Obj47820* obj, const char* type)
{
    return (obj && obj->IsA(type)) ? obj : 0;
}

/* Screen init: base init, child widget lookups, then sets the two colours of a named sprite. */
extern "C" void GuiNetMessages_Init(Screen47820* self)
{
    Sp47820* sp;
    GuiLobbyScreen_onAdd(self);
    self->f88 = As47820(GuiWidget_FindChild_charP(self, *(const char**)dat_00492B60), D_004BA540);
    self->f8C = As47820(GuiWidget_FindChild_charP(self, *(const char**)dat_00492B68), D_004A9870);
    self->f90 = As47820(GuiWidget_FindChild_charP(self, *(const char**)dat_00492B70), D_004A9870);
    self->f94 = As47820(GuiWidget_FindChild_charP(self, *(const char**)dat_00492B78), D_004A9870);
    self->fA0 = As47820(GuiWidget_FindChild_charP(self, *(const char**)dat_00492B80), D_004A7520);
    self->fA4 = GuiWidget_FindChild_charP(self, D_00492B98);
    sp = GuiManager_GetFont(Gui_Manager(), D_004BA3B0);
    if (sp) { SetA47820(sp, D_00587B50); SetB47820(sp, D_00587B60); }
}
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiManager_GetFont /* merge_units */
static inline void merge_flush_func_00347820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00347820 */

/* merge_units: begin func_00347A40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiNetMessages.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiNetMessages_types.h"

extern void* GuiLobbyScreen_ctor(void* self);

/* Constructor. */
GuiNetMessages* GuiNetMessages_ctor(GuiNetMessages* self) {
    GuiLobbyScreen_ctor(self);
    self->vtable = ((char*)D_004DEB10);
    self->unk84 = 9;
    self->unk88 = 0;
    self->unk9C = -1;
    return self;
}
static inline void merge_flush_func_00347A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00347A40 */

/* merge_units: begin func_00347A90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C347A90 { int pad0; int a4; };
class S347A90 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void f5C(int, int);
    char pad[0x48]; unsigned int a4C; int pad50; int a54; char pad2[0x4C]; C347A90* aA4;
};
extern "C" {
#if 0 /* merge_units */
extern void GuiArrayWidget_GetSelected(S347A90*, int*, unsigned int*);
#endif /* merge_units */
void GuiArrayWidget_GetSelected(void*, int*, unsigned int*); /* merge_units */
namespace mu_func_00347A90 { extern "C" void GuiArrayWidget_GetSelected(S347A90*, int*, unsigned int*); } /* merge_units */
#define GuiArrayWidget_GetSelected mu_func_00347A90::GuiArrayWidget_GetSelected /* merge_units */


#if 0 /* merge_units */
extern void GuiArrayWidget_SetSelected(S347A90*, int, unsigned int);
#endif /* merge_units */
void GuiArrayWidget_SetSelected(void*, int, unsigned int); /* merge_units */
namespace mu_func_00347A90 { extern "C" void GuiArrayWidget_SetSelected(S347A90*, int, unsigned int); } /* merge_units */
#define GuiArrayWidget_SetSelected mu_func_00347A90::GuiArrayWidget_SetSelected /* merge_units */


void GuiNetMessageArray_UpdateSize(S347A90* o);
}
void GuiNetMessageArray_UpdateSize(S347A90* o)
{
    int a;
    unsigned int b;
    if (o->aA4) o->f5C(4, o->aA4->a4);
    GuiArrayWidget_GetSelected(o, &a, &b);
    if (b >= o->a4C && o->a4C != 0) b = o->a4C - 1;
    else if (b >= o->a4C) b = 0;
    o->a54 = 100000;
    GuiArrayWidget_SetSelected(o, a, b);
}
#undef GuiArrayWidget_GetSelected /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_00347A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00347A90 */

/* merge_units: begin func_00347B40 */
#pragma push /* merge_units */
/* GuiNetMessageArray::onRowRender (GuiNetMessages.cc). cMatrix/cVector operator= are quad-copy asm (proto __as__7cMatrix / __as__7cVector use u_long128 regs). */
#pragma cplusplus on

typedef struct V4_00347B40 { float x, y, z, w; } V4_00347B40;
typedef struct Mtx_00347B40 { __int128 q[4]; } Mtx_00347B40;
typedef struct Ent_00347B40 {
    char pad[0x28];
    V4_00347B40* pos;
    V4_00347B40* c2C;
    V4_00347B40* c30;
    V4_00347B40* c34;
} Ent_00347B40;
typedef struct Slot_00347B40 {
    float r[4];
    char pad10[0x105 - 0x10];
    char b105;
    char b106;
} Slot_00347B40;
typedef struct Rs_00347B40 {
    char pad[0xA80];
    Mtx_00347B40 mtx[1];
    char padAC0[0xFB0 - 0xAC0];
    Ent_00347B40 ents[1];
} Rs_00347B40;
typedef struct Self_00347B40 { char pad[0x4C]; unsigned int count; char pad50[4]; unsigned int sel; } Self_00347B40;

union Q_00347B40 {
    V4_00347B40 v;
    __int128 q;
};

extern "C" {
typedef struct G_00347B40 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_00347B40;
extern G_00347B40 D_00539210;
extern char gXLib[];
extern long long D_005381F8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern V4_00347B40 D_00539170;
extern V4_00347B40 D_00587C30;
void GuiArrayWidget_onRowRender(Self_00347B40*, unsigned int, const V4_00347B40&);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
V4_00347B40& cVector_opAssign(V4_00347B40* d, const V4_00347B40& s);
V4_00347B40& tIRGBA_opAssign_tRGBAR(V4_00347B40* d, const V4_00347B40& s);
void XLib_DrawStrip(void* s);
void XLib_DrawLines(void* s);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_DrawMode (D_00539210.fD0)

#define RS_00347B40 ((Rs_00347B40*)gXLib)
#define SLOT_00347B40(i) ((Slot_00347B40*)(gXLib + 0x1F0 + (i) * 0x110))

static inline void UM_00347B40(void* m) { __asm__ volatile("sqc2 vf0, 0x30(%0); qmfc2.ni v0, vf0; pcpyud v0, v0, zero; sq v0, 0x10(%0); pexcw v0, v0; sq v0, 0x20(%0); pcpyud v0, v0, zero; sq v0, 0(%0)" : : "r"(m) : "v0", "memory"); }
static inline void QR_00347B40(void* dd, void* ss) { __int128 reg0, reg1; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(reg0), "=&r"(reg1) : "r"(ss), "r"(dd) : "memory"); }

struct V4c_00347B40 {
    union { float f[4]; __int128 q; } u;
    V4c_00347B40() {}
    V4c_00347B40(float a, float b, float c, float d) { u.f[0] = a; u.f[1] = b; u.f[2] = c; u.f[3] = d; }
    V4c_00347B40& operator=(const V4c_00347B40& s) { V4c_00347B40* d = this; const V4c_00347B40* p = &s; __int128 reg; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=r"(reg) : "r"(p), "r"(d) : "memory"); return *this; }
};
static inline void Emit_00347B40(V4c_00347B40* pos, V4_00347B40* col)
{
    Ent_00347B40* e;
    XLib_NextBatchVert(gXLib);
    e = &RS_00347B40->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], *(V4_00347B40*)pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], *col);
    D_005381F8 = 2LL << 32;
}
static inline unsigned char Prim_00347B40(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_00347B40(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }
static inline void Begin_00347B40(void)
{
    Ent_00347B40* e;
    D_00539238 = Prim_00347B40();
    D_0053923C = Mode_00347B40();
    D_00539228 = 0;
    D_0053923C &= ~1;
    e = &RS_00347B40->ents[D_00539210.f10];
    e->pos += D_00539224;
    e->c2C += D_00539224;
    e->c30 += D_00539224;
    e->c34 += D_00539224;
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
}

static inline void SetVp_00347B40(V4_00347B40* v)
{
    Slot_00347B40* s = SLOT_00347B40(D_00538C60);
    s->r[0] = v->x;
    s->r[1] = v->y;
    s->r[2] = v->z;
    s->r[3] = v->w;
    s->b105 = 1;
    s->b106 = 1;
}

extern "C" void GuiNetMessageArray_onRowRender(Self_00347B40* self, unsigned int idx, V4_00347B40* rect)
{
    V4_00347B40* col;
    int saved;
    unsigned char strip;
    int vp;
    V4_00347B40 r;
    V4c_00347B40 p[4];
    GuiArrayWidget_onRowRender(self, idx, *rect);
    if (idx != self->sel || idx >= self->count) return;
    saved = g_DrawMode;
    strip = 1;
    col = &D_00587C30;
    QR_00347B40(&RS_00347B40->mtx[D_00538C64 + 1], &RS_00347B40->mtx[D_00538C64]);
    D_00538C64++;
    UM_00347B40(&RS_00347B40->mtx[D_00538C64]);
    D_00538C68 = 1;
    g_DrawMode = 0;
    vp = (int)&D_00539170;
    SetVp_00347B40((V4_00347B40*)vp);
    r = *rect;
    r.x += 1.0f;
    r.y -= 1.0f;
    r.z -= 2.0f;
    r.w -= 2.0f;
    p[0] = V4c_00347B40(r.x, r.y, 1.0f, 0.0f);
    p[1] = V4c_00347B40(r.x + r.z, r.y, 1.0f, 0.0f);
    p[2] = V4c_00347B40(r.x, r.y - r.w, 1.0f, 0.0f);
    p[3] = V4c_00347B40(r.x + r.z, r.y - r.w, 1.0f, 0.0f);
    if (strip) {
        Begin_00347B40();
        Emit_00347B40(&p[0], col);
        Emit_00347B40(&p[1], col);
        Emit_00347B40(&p[2], col);
        Emit_00347B40(&p[3], col);
        XLib_DrawStrip(gXLib);
    } else {
        Begin_00347B40();
        Emit_00347B40(&p[0], col);
        Emit_00347B40(&p[2], col);
        Emit_00347B40(&p[3], col);
        Emit_00347B40(&p[1], col);
        Emit_00347B40(&p[0], col);
        XLib_DrawLines(gXLib);
    }
    g_DrawMode = saved;
    D_00538C64--;
    D_00538C68 = 1;
}
static inline void merge_flush_func_00347B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00347B40 */

/* merge_units: begin Quad_opAssign_348500 */
#pragma push /* merge_units */
Quad* Quad_opAssign_348500(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
static inline void merge_flush_Quad_opAssign_348500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Quad_opAssign_348500 */

/* merge_units: begin func_00348530 */
#pragma push /* merge_units */
#pragma cplusplus on
/* GuiNetMessageArray_onElementRender: GuiNetMessages list cell draw: column 0 places the type
 * icon widget, columns 1/3 draw the message text / localised type name in
 * the type colour. The helpers are the inlined GuiNetMessageArray_GetMessageDescription (type name),
 * GuiNetMessageArray_GetMessageIcon (icon widget) and GuiNetMessageArray_GetMessageColor (colour) of
 * GuiNetMessages_3488E0.c. */
#pragma opt_rebuildconditionals off

typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
struct Icon { VPAD8(a) VPAD2(b) virtual void Show(); };
struct IconW { char pad0[0x3C]; float w; float h; Icon* icon; };
struct Text { int x, y, w, h; unsigned char f10; char pad11[0x58 - 0x11]; unsigned char f58; char pad59[2]; unsigned char f5B; };
struct Msg { int type; char pad4[8]; char text[1]; };
struct Arr { int pad0; unsigned int count; };
struct Self { char pad0[0x94]; IconW* iconDef; IconW* iconSys; IconW* iconChat; Text* text; Arr* msgs; char name[0xC]; };

extern "C" {
extern char D_004BA3B8[];
extern char D_00587BF0[];
extern char D_00587C00[];
extern char D_00587C10[];
char* nGlobalization_GetString_charP(char* key);

void GuiArrayWidget_onElementRender(Self* self, int col, unsigned int row, float* r);
Msg* SFOLobbyList_GetSlot(Arr* a, unsigned int i);
void GuiWidget_SetPosition(IconW* w, float x, float y);
void cTextArea_SetColor(Text* c, void* p);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void cTextArea_SetText(Text* c, char* text);
void TextObj_Draw(Text* c);
#if REGION_KOR
void std_basic_string_char_char_traits_char_ctor_charP(void* s, char* text);
void* String_Dtor(void* self, short flags);
int KOR_00423440(void* s);
#endif
void GuiNetMessageArray_onElementRender(Self* self, int col, unsigned int row, float* r);
}

static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

static inline void SetPos(Text* c, int x, int y) { c->x = x; c->y = y; }
static inline void SetSize(Text* c, int w, int h) { c->w = w; c->h = h; }
static inline void SetF58(Text* c, unsigned char v) { c->f58 = v; }
static inline void SetF10(Text* c, unsigned char v) { c->f10 = v; }
static inline void SetF5B(Text* c, unsigned char v) { c->f5B = v; }
static inline char* TypeName(Self* self, int n)
{
    char buf[16];
    char* t;
    if (n < 0 || (unsigned int)n >= 12) return 0;
    sprintf(buf, D_004BA3B8, n);
    t = nGlobalization_GetString_charP(buf);
    if (!t) return D_004BA338;
    return t;
}
static inline IconW* TypeIcon(Self* o, int k)
{
    switch (k) {
    case 9:
        return o->iconSys;
    case 0:
    case 1:
        return o->iconChat;
    default:
        return o->iconDef;
    }
}
static inline char* TypeColour(Self* self, int k)
{
    switch (k) {
    case 9:
        return D_00587BF0;
    case 0:
    case 1:
        return D_00587C10;
    default:
        return D_00587C00;
    }
}

extern "C" void GuiNetMessageArray_onElementRender(Self* self, int col, unsigned int row, float* r)
{
    Msg* m;
    GuiArrayWidget_onElementRender(self, col, row, r);
    if (!self->text || !self->msgs || row >= self->msgs->count || col == 2)
        return;
    m = SFOLobbyList_GetSlot(self->msgs, row);
    if (!m)
        return;
    if (col == 0) {
        IconW* w = TypeIcon(self, m->type);
        if (w) {
            GuiWidget_SetPosition(w, r[0] + (r[2] / 2.0f - w->w / 2.0f), r[1] - (r[3] / 2.0f - w->h / 2.0f));
            w->icon->Show();
        }
        return;
    }
    { int i = D_00538C64; GQR(MtxAt(i + 1), MtxAt(i)); }
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    D_00538C68 = 1;
    SetPos(self->text, (int)r[0], (int)r[1]);
    SetSize(self->text, (int)r[2], (int)r[3]);
    SetF58(self->text, 1);
    if (col == 1) {
        if (m->type == 10)
            cTextArea_SetText(self->text, std_basic_string_char_char_traits_char_c_str(self->name));
        else {
#if REGION_PAL
            S346 s;
            std_basic_string_char_char_traits_char_ctor_charP(&s, m->text);
            globalization_Utf8ToLocal_String(&s);
            cTextArea_SetText(self->text, std_basic_string_char_char_traits_char_c_str(&s));
            String_Dtor(&s, 0);
#elif REGION_KOR
            char tmp[0xC];
            std_basic_string_char_char_traits_char_ctor_charP(tmp, m->text);
            KOR_00423440(tmp);
            cTextArea_SetText(self->text, std_basic_string_char_char_traits_char_c_str(tmp));
            String_Dtor(tmp, 0);
#else
            cTextArea_SetText(self->text, m->text);
#endif
        }
        SetF10(self->text, 2);
        SetF5B(self->text, 1);
    } else if (col == 3) {
        cTextArea_SetText(self->text, TypeName(self, m->type));
        SetF10(self->text, 0);
        SetF5B(self->text, 0);
    }
    cTextArea_SetColor(self->text, TypeColour(self, m->type));
    TextObj_Draw(self->text);
    D_00538C64--;
    D_00538C68 = 1;
}
static inline void merge_flush_func_00348530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00348530 */

/* merge_units: begin func_003488E0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */


extern char* nGlobalization_GetString_charP(char* key);

char* GuiNetMessageArray_GetMessageDescription(void* self, int n)
{
    char buf[16];
    char* t;
    if (n < 0 || (unsigned int)n >= 12) return 0;
    sprintf(buf, D_004BA3B8, n);
    t = nGlobalization_GetString_charP(buf);
    if (t) return t;
    return D_004BA338;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003488E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003488E0 */

/* merge_units: begin func_00348950 */
#pragma push /* merge_units */
typedef struct S348950 { char pad[0x94]; int a94; int a98; int a9C; } S348950;
int GuiNetMessageArray_GetMessageIcon(S348950* o, int k)
{
    switch (k) {
    case 9:
        return o->a98;
    case 0:
    case 1:
        return o->a9C;
    default:
        return o->a94;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00348950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00348950 */

/* merge_units: begin func_003489A0 */
#pragma push /* merge_units */
char* GuiNetMessageArray_GetMessageColor(void* self, int k)
{
    switch (k) {
    case 9:
        return D_00587BF0;
    case 0:
    case 1:
        return D_00587C10;
    default:
        return D_00587C00;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003489A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003489A0 */

/* merge_units: begin func_00348A00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C348A00 { int pad0; int a4; char pad8[0x10]; unsigned char a18; };
class S348A00 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void f5C(int, int);
    char pad[0x48]; unsigned int a4C; int pad50; int a54; char pad2[0x4C]; C348A00* aA4;
};
extern "C" {
extern void GuiWidget_onAdvanceTime(S348A00*);
#if 0 /* merge_units */
extern void GuiArrayWidget_GetSelected(S348A00*, int*, unsigned int*);
#endif /* merge_units */
namespace mu_func_00348A00 { extern "C" void GuiArrayWidget_GetSelected(S348A00*, int*, unsigned int*); } /* merge_units */
#define GuiArrayWidget_GetSelected mu_func_00348A00::GuiArrayWidget_GetSelected /* merge_units */



#if 0 /* merge_units */
extern void GuiArrayWidget_SetSelected(S348A00*, int, unsigned int);
#endif /* merge_units */
namespace mu_func_00348A00 { extern "C" void GuiArrayWidget_SetSelected(S348A00*, int, unsigned int); } /* merge_units */
#define GuiArrayWidget_SetSelected mu_func_00348A00::GuiArrayWidget_SetSelected /* merge_units */



#if 0 /* merge_units */
extern void SFOLobbyList_SetUpdateFlag(C348A00*, int);
#endif /* merge_units */
namespace mu_func_00348A00 { extern "C" void SFOLobbyList_SetUpdateFlag(C348A00*, int); } /* merge_units */
#define SFOLobbyList_SetUpdateFlag mu_func_00348A00::SFOLobbyList_SetUpdateFlag /* merge_units */

void GuiNetMessageArray_onAdvanceTime(S348A00* o);
}
static inline void inl_348A00(S348A00* o)
{
    int a;
    unsigned int b;
    if (o->aA4) o->f5C(4, o->aA4->a4);
    GuiArrayWidget_GetSelected(o, &a, &b);
    if (b >= o->a4C && o->a4C != 0) b = o->a4C - 1;
    else if (b >= o->a4C) b = 0;
    o->a54 = 100000;
    GuiArrayWidget_SetSelected(o, a, b);
}
void GuiNetMessageArray_onAdvanceTime(S348A00* o)
{
    GuiWidget_onAdvanceTime(o);
    if (o->aA4 && o->aA4->a18) {
        inl_348A00(o);
        SFOLobbyList_SetUpdateFlag(o->aA4, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiArrayWidget_GetSelected /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
#undef SFOLobbyList_SetUpdateFlag /* merge_units */
static inline void merge_flush_func_00348A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00348A00 */

/* merge_units: begin func_00348AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Release the owned record at +0xA0 (string member at +0x14) under the allocator guard, clear +0xA0/+0xA4. */
extern "C" {
void GuiArrayWidget_onSleep(void* self);
}
struct O348AD0 { char pad[0xA0]; char* aA0; int aA4; };
extern "C" void GuiNetMessageArray_onSleep(O348AD0* o)
{
    char* p;
    GuiArrayWidget_onSleep(o);
    p = o->aA0;
    {
        AllocGuard guard;
        if (p) {
            char* s = p + 0x14;
            if (s)
                String_Dtor(s, 0);
        }
        cMemMan_Deallocate(0, p, "GuiNetMessages.cc", 0xC1);
    }
    o->aA0 = 0;
    o->aA4 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00348AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00348AD0 */

/* merge_units: begin func_00348B90 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct C48B90 { char pad[0x10]; unsigned char b10; unsigned char b11; unsigned char b12; char pad2[0x45]; unsigned char b58; } C48B90;
typedef struct B48B90 { char pad[0x90]; C48B90* f90; } B48B90;
typedef struct L48B90 { int f0; int f4; } L48B90;
class W48B90 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void SetCount(int kind, int n); /* +0x5C */
    char pad4[0x38]; float f3c; float f40; char p44[8]; unsigned int f4C; char p50[4]; int f54; char p58[0x38];
    B48B90* f90; char p94[0xC]; C48B90* fa0; L48B90* fa4;
};
extern "C" {
extern void GuiArrayWidget_onWake(W48B90*);
#if 0 /* merge_units */
extern void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00348B90 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_00348B90::cMemMan_Allocate /* merge_units */



extern char D_004BA3D0[];
extern char D_00587C20[];
extern int GuiManager_GetFont(int, char*);
extern C48B90* cTextArea_ctor(void*, int, int, int, int, int, char*);
#if 0 /* merge_units */
extern char* cDME_GetLobby(void);
#endif /* merge_units */
namespace mu_func_00348B90 { extern "C" char* cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_00348B90::cDME_GetLobby /* merge_units */


#if 0 /* merge_units */
extern void GuiArrayWidget_GetSelected(W48B90*, int*, unsigned int*);
#endif /* merge_units */
namespace mu_func_00348B90 { extern "C" void GuiArrayWidget_GetSelected(W48B90*, int*, unsigned int*); } /* merge_units */
#define GuiArrayWidget_GetSelected mu_func_00348B90::GuiArrayWidget_GetSelected /* merge_units */





#if 0 /* merge_units */
extern void GuiArrayWidget_SetSelected(W48B90*, int, unsigned int);
#endif /* merge_units */
namespace mu_func_00348B90 { extern "C" void GuiArrayWidget_SetSelected(W48B90*, int, unsigned int); } /* merge_units */
#define GuiArrayWidget_SetSelected mu_func_00348B90::GuiArrayWidget_SetSelected /* merge_units */





}
/* List screen init: creates the callout, binds the lobby list and clamps the restored selection. */
extern "C" void GuiNetMessageArray_onWake(W48B90* w) {
    C48B90* c;
    GuiArrayWidget_onWake(w);
    {
        AllocGuard g;
        c = (C48B90*)cMemMan_Allocate(0, 0x60, D_004BA3D0, 0x89);
    }
    if (c) {
        int x = (int)w->f3c;
        int y = (int)w->f40;
        c = cTextArea_ctor(c, 0, 0, x, y, GuiManager_GetFont(Gui_Manager(), "callout"), D_00587C20);
    }
    w->fa0 = c;
    w->fa0->b12 = 1;
    w->fa0->b10 = 2;
    if (cDME_GetLobby()) w->fa4 = (L48B90*)(cDME_GetLobby() + 0x1C);
    w->f54 = 0;
    if (w->fa4) w->SetCount(4, w->fa4->f4);
    {
        int top[1];
unsigned int sel[1];
        GuiArrayWidget_GetSelected(w, top, sel);
        if (sel[0] >= w->f4C && w->f4C != 0) sel[0] = w->f4C - 1;
        else if (sel[0] >= w->f4C) sel[0] = 0;
        w->f54 = 100000;
        GuiArrayWidget_SetSelected(w, top[0], sel[0]);
    }
    if (w->f90 && w->f90->f90) {
        C48B90* x = w->f90->f90;
        x->b11 = 1;
        x->b58 = 1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef GuiArrayWidget_GetSelected /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_00348B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00348B90 */

/* merge_units: begin func_00348D90 */
#pragma push /* merge_units */
#pragma cplusplus on
class W_48D90 {
public:
    VPAD16(a) VPAD4(b)
    virtual bool IsA(void* type);
    virtual void Set(int a, int b);
};
struct Arr_48D90 : W_48D90 {
    char pad4[0x8C];
    W_48D90* c90;
    W_48D90* c94;
    W_48D90* c98;
    W_48D90* c9C;
};
extern "C" {
extern char* D_00492B40;
extern char* D_00492B48;
extern char* D_00492B50;
extern char* D_00492B58;
extern char D_004ABAB0[];
extern char D_004A9C40[];
extern int D_004BA290[];
extern char D_004BA3F0[];
void GuiArrayWidget_onAdd(Arr_48D90* a);
#if 0 /* merge_units */
W_48D90* GuiWidget_FindChild_charP(void* self, char* name);
#endif /* merge_units */
namespace mu_func_00348D90 { extern "C" W_48D90* GuiWidget_FindChild_charP(void* self, char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00348D90::GuiWidget_FindChild_charP /* merge_units */


void GuiArrayWidget_SetColumnWidth(void* a, int col, int w);
#if 0 /* merge_units */
int sprintf(char*, const char*, ...);
#endif /* merge_units */
namespace mu_func_00348D90 { extern "C" int sprintf(char*, const char*, ...); } /* merge_units */
#define sprintf mu_func_00348D90::sprintf /* merge_units */



void GuiTextArrayWidget_SetText(W_48D90* a, int col, int row, char* text);
void GuiNetMessageArray_onAdd(Arr_48D90* self);
}
static inline W_48D90* cast_48D90(W_48D90* w, char* type) { return (w && w->IsA(type)) ? w : 0; }
void GuiNetMessageArray_onAdd(Arr_48D90* self)
{
    int i;
    int j;
    GuiArrayWidget_onAdd(self);
    self->c90 = cast_48D90(GuiWidget_FindChild_charP(self, D_00492B40), D_004ABAB0);
    self->c94 = cast_48D90(GuiWidget_FindChild_charP(self, D_00492B48), D_004A9C40);
    self->c98 = cast_48D90(GuiWidget_FindChild_charP(self, D_00492B50), D_004A9C40);
    self->c9C = cast_48D90(GuiWidget_FindChild_charP(self, D_00492B58), D_004A9C40);
    self->Set(4, 0);
    for (i = 0; i < 4; i++) GuiArrayWidget_SetColumnWidth(self, i, D_004BA290[i]);
    if (self->c90) {
        self->c90->Set(4, 1);
        for (j = 0; j < 4; j++) {
            /* volatile read: retail loads the width before self->c90 */
            GuiArrayWidget_SetColumnWidth(self->c90, j, ((volatile int*)D_004BA290)[j]);
            if (j != 2) {
                char buf[32];
                char* t;
                sprintf(buf, D_004BA3F0, j == 3 ? 2 : j);
                t = nGlobalization_GetString_charP(buf);
                if (t) GuiTextArrayWidget_SetText(self->c90, j, 0, t);
            }
        }
    }
}
#undef GuiWidget_FindChild_charP /* merge_units */
#undef sprintf /* merge_units */
static inline void merge_flush_func_00348D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00348D90 */

/* merge_units: begin func_00348FC0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_member_base_dtor.h"
#pragma pop

typedef struct Str348FC0 { int a; int b; int c; } Str348FC0;
typedef struct S348FC0 {
    void* vtable; char pad4[0x54]; unsigned char a58; char pad59[0x37];
    int a90; int a94; int a98; int a9C; int padA0; int aA4; Str348FC0 sA8;
} S348FC0;
extern char D_004DEB80[];
extern void GuiArrayWidget_ctor(S348FC0* self);

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str348FC0* s, char* text);
#endif /* merge_units */


extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str348FC0* dst, Str348FC0* src);
extern void* String_Dtor(void* s, short flags);

S348FC0* GuiNetMessageArray_ctor(S348FC0* self)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str348FC0* s, char* text); /* merge_units */
    Str348FC0 tmp;
    char* t;
    GuiArrayWidget_ctor(self);
    self->vtable = D_004DEB80;
    self->sA8.a = 0;
    self->sA8.b = 0;
    self->sA8.c = 0;
    self->a90 = 0;
    self->a94 = 0;
    self->a98 = 0;
    self->a9C = 0;
    self->a58 = 2;
    self->aA4 = 0;
    t = nGlobalization_GetString_charP("TOSSystem");
    { Str348FC0* p = &tmp; std_basic_string_char_char_traits_char_ctor_charP(p, t ? t : D_004BA338); }
    std_basic_string_char_char_traits_char_assign_basicstringR(&self->sA8, &tmp);
    String_Dtor(&tmp, 0);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00348FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00348FC0 */

/* merge_units: begin func_00349070 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: member, then base, optionally delete. */
DEFINE_VTABLE_MEMBER_BASE_DTOR(GuiNetMessageArray_dtor_void, GuiArrayWidget_vtable, 0x60, std_vector_imp_dtor_13A040, GuiWidget_dtor)
static inline void merge_flush_func_00349070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349070 */

/* merge_units: begin func_003490F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: string member at +0xA8, middle class with a member at +0x60, base GuiWidget_dtor. */
extern "C" {
extern char GuiArrayWidget_vtable[];
void operator_delete(void* allocation);

void* String_Dtor(void* self, short deleteFlag);


void* cArray_int_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
void* GuiWidget_dtor(void* self, short deleteFlag);
#endif /* merge_units */
namespace mu_func_003490F0 { extern "C" void* GuiWidget_dtor(void* self, short deleteFlag); } /* merge_units */
#define GuiWidget_dtor mu_func_003490F0::GuiWidget_dtor /* merge_units */

}
struct O3490F0 { void* vtable; };
extern "C" O3490F0* GuiNetMessageArray_dtor_void_2(O3490F0* self, short deleteFlag)
{
    if (self) {
        self->vtable = D_004DEB80;
        char* m = (char*)self + 0xA8;
        if (m)
            String_Dtor(m, 0);
        if (self) {
            self->vtable = GuiArrayWidget_vtable;
            cArray_int_dtor((char*)self + 0x60, -1);
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiWidget_dtor /* merge_units */
static inline void merge_flush_func_003490F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003490F0 */

/* merge_units: begin func_00349180 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */

int strlen(const char *);

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiNetMessages.cc. Functions are named by address
 * until real names are known.
 */



int GuiNetMessageArray_GetClassName(void) {
    return (int)"GuiNetMessageArray";
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00349180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349180 */

/* merge_units: begin func_00349190 */
#pragma push /* merge_units */
char D_004BA520[] = "GuiNetMessageArray"; /* "GuiNetMessageArray" */

/* GuiNetMessageArray::IsA: returns 1 if the given class name is "GuiNetMessageArray". */
int GuiNetMessageArray_IsClass(void* self, const char* name)
{ extern int strcmp(const void *, const void *); /* merge_units */
    return strcmp(D_004BA520, name) == 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00349190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349190 */

/* merge_units: begin func_003491C0 */
#pragma push /* merge_units */
typedef struct Alloc003491C0 { char unused; } Alloc003491C0; /* empty allocator object passed by value */
typedef struct Str003491C0 { int w0, w4, w8; } Str003491C0;
extern void std_basic_string_char_char_traits_char_reserve(Str003491C0* str, int n);
extern void std_basic_string_char_char_traits_char_do_replace(Str003491C0* str, int pos, int count, const char* first, const char* last, Alloc003491C0 alloc);
/* Construct a string from a C string. */
Str003491C0* String_CtorCStr_3491C0(Str003491C0* str, const char* s)
{
    Alloc003491C0 alloc;
    int n;
    str->w0 = 0;
    str->w4 = 0;
    str->w8 = 0;
    n = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, n);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + n, alloc);
    return str;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003491C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003491C0 */

/* merge_units: begin String_Replace_349240 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BA410[] = "basic_string: out_of_range"; }
extern "C" { char D_004BA430[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_349240, D_004BA410, D_004BA430, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492BA0, D_00492BA8, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_349240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_349240 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_349730 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "short_string_assign.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "string_reserve.h"
#pragma pop

#pragma cplusplus on

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_349730)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_349730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_349730 */

/* merge_units: begin func_003497C0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004BA450[] = "basic_string::reserve length_error";
}
DEFINE_STRING_RESERVE(String_Reserve_3497C0, D_004BA450, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003497C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003497C0 */

/* merge_units: begin func_00349B00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_349B00)
static inline void merge_flush_func_00349B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349B00 */
