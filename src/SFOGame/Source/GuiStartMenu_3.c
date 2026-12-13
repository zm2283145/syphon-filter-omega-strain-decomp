/*
 * SFOGame/Source/GuiStartMenu: 19 files, 00455A20-00456830
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00455A20 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
char *nGlobalization_GetString_charP(char *);
#endif /* merge_units */
int nGlobalization_GetString_charP(...); /* merge_units */
                             
int GuiTextArrayWidget_SetText(int, int, int, char *);                  
#if 0 /* merge_units */
int sprintf(char *, char *, int);
#endif /* merge_units */
int sprintf(char*, const char*, ...); /* merge_units */
                             
#if 0 /* merge_units */
extern char D_004C1A38;
#endif /* merge_units */
extern char D_004C1A38 []; /* merge_units */
#define D_004C1A38 (*(char*)&D_004C1A38) /* merge_units */

extern char D_004C1A40;
extern char D_004C1A50;

void GuiWeaponStats_SetItemStats(int arg0, int arg1) { extern char *nGlobalization_GetString_charP(char *); extern int sprintf(char *, char *, int); /* merge_units */
    int sp40[4];
    int var_s0;

    var_s0 = 0;
    do {
        GuiTextArrayWidget_SetText(arg0, 0, var_s0, &D_004C1A38);
        GuiTextArrayWidget_SetText(arg0, 1, var_s0, &D_004C1A38);
        var_s0 += 1;
    } while (var_s0 < 3);
    GuiTextArrayWidget_SetText(arg0, 0, 2, nGlobalization_GetString_charP(&D_004C1A40));
    sprintf(sp40, &D_004C1A50, arg1);
    GuiTextArrayWidget_SetText(arg0, 1, 2, sp40);
}
#undef D_004C1A38 /* merge_units */
static inline void merge_flush_func_00455A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455A20 */

/* merge_units: begin func_00455AE0 */
#pragma push /* merge_units */
extern char D_00587D50[];
extern char D_00587D60[];
extern void GuiTextArrayWidget_SetTextColor(void* self, const char* name);
extern void GuiTextArrayWidget_onElementRender(void* self, void* data, int a, int b);
/* Sets the name (depending on whether data is given), then initialises with data. */
void GuiWeaponStats_onElementRender(void* self, void* data, int a, int b)
{
    GuiTextArrayWidget_SetTextColor(self, data == 0 ? D_00587D50 : D_00587D60);
    GuiTextArrayWidget_onElementRender(self, data, a, b);
}
static inline void merge_flush_func_00455AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455AE0 */

/* merge_units: begin func_00455B60 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Menu: only the slots used here are named (vtable offset in comments). */
struct Menu {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(int a, int b); /* +0x5C */
};

extern "C" void GuiTextArrayWidget_onAdd(Menu* self);
extern "C" void GuiArrayWidget_SetColumnWidth(Menu* self, int column, int width);
extern "C" void GuiTextArrayWidget_SetFont(Menu* self, const char* name);
extern "C" void GuiTextArrayWidget_SetTextFormat(Menu* self, int value);
extern "C" void GuiWeaponStats_SetWeaponStats(Menu* self, int index);
#if REGION_PAL || REGION_KOR
extern "C" unsigned char Loc_GetLanguage(void);
#endif

/* Menu setup: base init, virtual +0x5C(2, 4), two column widths, the "callout" name, then GuiWeaponStats_SetWeaponStats(-1). */
extern "C" void GuiWeaponStats_onAdd(Menu* self)
{
    GuiTextArrayWidget_onAdd(self);
    self->Method5C(2, 4);
#if REGION_PAL || REGION_KOR
    if (Loc_GetLanguage() == 2)
        GuiArrayWidget_SetColumnWidth(self, 0, 0xAA);
    else
#endif
    GuiArrayWidget_SetColumnWidth(self, 0, 0x73);
    GuiArrayWidget_SetColumnWidth(self, 1, 10);
    GuiTextArrayWidget_SetFont(self, "callout");
    GuiTextArrayWidget_SetTextFormat(self, 0);
    GuiWeaponStats_SetWeaponStats(self, -1);
}
static inline void merge_flush_func_00455B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455B60 */

/* merge_units: begin func_00455BF0 */
#pragma push /* merge_units */
typedef struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; } FlagByte;
typedef struct FlagRow { FlagByte b[16]; } FlagRow;
#if 0 /* merge_units */
extern FlagRow* D_004EE620;
#endif /* merge_units */
extern unsigned char* D_004EE620; /* merge_units */
#define D_004EE620 (*(FlagRow **)&D_004EE620) /* merge_units */





/* Clears flag bit 0 of byte [col] in row [row] of the global flag table. */
void TeamDelEnemy_int_int_3(int row, int col)
{
    D_004EE620[row].b[col].flag = 0;
}
#undef D_004EE620 /* merge_units */
static inline void merge_flush_func_00455BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455BF0 */

/* merge_units: begin func_00455C20 */
#pragma push /* merge_units */
/* Byte of per-slot flags; bit 0 is the "set" flag. */
typedef struct SlotFlags {
    unsigned char set : 1;
} SlotFlags;

#if 0 /* merge_units */
extern char* D_004EE620; /* table of 16-byte rows of flag bytes */
#endif /* merge_units */
#define D_004EE620 (*(char **)&D_004EE620) /* merge_units */






/* Sets flag bit 0 of byte `col` in row `row` of the D_004EE620 table. */
void TeamSetEnemy_int_int_3(int row, int col) {
    SlotFlags* flags = (SlotFlags*)(D_004EE620 + row * 16 + col);
    flags->set = 1;
}
#undef D_004EE620 /* merge_units */
static inline void merge_flush_func_00455C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455C20 */

/* merge_units: begin func_00455C50 */
#pragma push /* merge_units */
#include "grid16_flag_test.h"

DEFINE_GRID16_FLAG_TEST(TeamEnemy_int_int_3, D_004EE620)
static inline void merge_flush_func_00455C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455C50 */

/* merge_units: begin func_00455CB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V455 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(char*); };
typedef struct W455 { char pad[0x48]; void* f48; } W455;
extern "C" {
extern void GuiWidget_onWake(W455*);
#if 0 /* merge_units */
extern char* nGlobalization_GetString_charP(char*);
#endif /* merge_units */
namespace mu_func_00455CB0 { extern "C" char* nGlobalization_GetString_charP(char*); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_00455CB0::nGlobalization_GetString_charP /* merge_units */

extern void GuiMLTextWidget_Clear(void*);
extern void GuiMLTextWidget_AddText(void*, char*);
#if 0 /* merge_units */
extern V455* GuiWidget_FindChild_charP(W455*, char*);
#endif /* merge_units */
void** GuiWidget_FindChild_charP(...); /* merge_units */
namespace mu_func_00455CB0 { extern "C" V455* GuiWidget_FindChild_charP(W455*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00455CB0::GuiWidget_FindChild_charP /* merge_units */



extern char D_004A7520[];
#if 0 /* merge_units */
extern char D_004C1A38[];
#endif /* merge_units */
#define D_004C1A38 ((char*)&D_004C1A38) /* merge_units */




extern char g_LevelDirName[];
#if 0 /* merge_units */
extern void GuiTextWidget_SetText(V455*, char*, int);
#endif /* merge_units */
int GuiTextWidget_SetText(...); /* merge_units */
namespace mu_func_00455CB0 { extern "C" void GuiTextWidget_SetText(V455*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00455CB0::GuiTextWidget_SetText /* merge_units */

}
extern "C" void GuiBriefingPane_onWake(W455* w) {
    V455* p;
    GuiWidget_onWake(w);
    if (w->f48) {
        char* t = nGlobalization_GetString_charP("level_briefing");
        void* x = w->f48;
        GuiMLTextWidget_Clear(x);
        GuiMLTextWidget_AddText(x, t ? t : D_004C1A38);
    }
    p = GuiWidget_FindChild_charP(w, "label_briefingheader");
    p = (p && p->v20(D_004A7520)) ? p : 0;
    if (p) {
        char* t = nGlobalization_GetString_charP(g_LevelDirName);
        GuiTextWidget_SetText(p, t ? t : g_LevelDirName, 0);
    }
}
#undef nGlobalization_GetString_charP /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef D_004C1A38 /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_00455CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455CB0 */

/* merge_units: begin func_00455DB0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int GuiWidget_onRender(char * );                            
int GuiMLTextWidget_SetTextColor(int, char *);                          
extern char D_00587D20;
extern char D_00587D30;

void GuiBriefingPane_onRender(char * arg0) {
    char *var_a1;
    int temp_a0;

    temp_a0 = F_(arg0, 0x48, int);
    if (temp_a0 != 0) {
        if (F_(arg0, 0x14, unsigned short) & 4) {
            var_a1 = &D_00587D20;
        } else {
            var_a1 = &D_00587D30;
        }
        GuiMLTextWidget_SetTextColor(temp_a0, var_a1);
    }
    GuiWidget_onRender(arg0);
}
static inline void merge_flush_func_00455DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455DB0 */

/* merge_units: begin func_00455E10 */
#pragma push /* merge_units */
#pragma cplusplus on
struct M_455E10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(void* o);
};
typedef struct Ev_455E10 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_455E10;
typedef struct O_455E10 { char pad[0x48]; void* f48; } O_455E10;
extern "C" {
#if 0 /* merge_units */
extern void* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */

extern char g_Game[];
void GuiMLTextWidget_ScrollUp(void* p, int v);
void GuiMLTextWidget_ScrollDown(void* p, int v);
#if 0 /* merge_units */
M_455E10* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */
namespace mu_func_00455E10 { extern "C" M_455E10* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00455E10::Gui_Canvas /* merge_units */



#if 0 /* merge_units */
void GuiStartMenu_ReturnToMenu(O_455E10* o);
#endif /* merge_units */
struct W4561; /* merge_units */
void GuiStartMenu_ReturnToMenu(W4561* g); /* merge_units */
namespace mu_func_00455E10 { extern "C" void GuiStartMenu_ReturnToMenu(O_455E10* o); } /* merge_units */
#define GuiStartMenu_ReturnToMenu mu_func_00455E10::GuiStartMenu_ReturnToMenu /* merge_units */


void cHud_DeactivateObjectiveMenu(void* p);
void cGameSystem_PauseGame(void* p, int v);
int GuiBriefingPane_onInput(O_455E10* o, Ev_455E10* ev);
}
static inline unsigned char Down_455E10(Ev_455E10* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_455E10(Ev_455E10* e, int b) { unsigned char r = 0; if (Down_455E10(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_455E10(Ev_455E10* e, int b) { unsigned char r = 0; if (Btn_455E10(e, b) && e->b6 == 0) r = 1; return r; }
static inline bool Down2_455E10(Ev_455E10* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_455E10(Ev_455E10* e, int b) { return Down2_455E10(e) && e->btn == b; }
static inline bool Plain2_455E10(Ev_455E10* e, int b) { return Btn2_455E10(e, b) && e->b6 == 0; }

int GuiBriefingPane_onInput(O_455E10* o, Ev_455E10* ev)
{
    if (Plain_455E10(ev, 0x1000) && o->f48) {
        GuiMLTextWidget_ScrollUp(o->f48, 0);
        return 1;
    }
    if (Plain2_455E10(ev, 0x4000) && o->f48) {
        GuiMLTextWidget_ScrollDown(o->f48, 0);
        return 1;
    }
    if (Plain2_455E10(ev, 0x10)) {
        GuiStartMenu_ReturnToMenu(o);
        return 1;
    }
    if (Plain2_455E10(ev, 0x800)) {
        Gui_Canvas()->v24(o);
        cHud_DeactivateObjectiveMenu(g_Hud);
        cGameSystem_PauseGame(g_Game, 0);
        return 1;
    }
    return 0;
}
#undef g_Hud /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiStartMenu_ReturnToMenu /* merge_units */
static inline void merge_flush_func_00455E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455E10 */

/* merge_units: begin func_00456020 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Widget_456020 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(void* type); /* +0x58 */
};
typedef struct Panel_456020 {
    char pad0[0x14];
    unsigned short flags;      /* +0x14 */
    char pad16[0x60 - 0x16];
    int m60;                   /* +0x60 */
    char pad64[0x7C - 0x64];
    Widget_456020* m7C;        /* +0x7C */
} Panel_456020;
typedef struct Screen_456020 {
    char pad[0x48];
    Panel_456020* panel;       /* +0x48 */
} Screen_456020;
extern "C" char D_004C19A0[];
extern "C" char D_004C19B0[];
extern "C" char D_004C19C0[];
static void * const dat_00497980[1] = { (void*)D_004C19A0 };
static void * const dat_00497988[3] = { (void*)D_004C19B0, (void*)0x0, (void*)D_004C19C0 };
extern "C" char D_004AAE20[];
extern "C" char D_004AAE00[];
extern "C" void GuiWidget_onAdd(Screen_456020* self);
#if 0 /* merge_units */
extern "C" Widget_456020* GuiWidget_FindChild_charP(Screen_456020* self, int id);
#endif /* merge_units */
namespace mu_func_00456020 { extern "C" Widget_456020* GuiWidget_FindChild_charP(Screen_456020* self, int id); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456020::GuiWidget_FindChild_charP /* merge_units */




extern "C" void GuiBriefingPane_onAdd(Screen_456020* self)
{
    Widget_456020* child;
    GuiWidget_onAdd(self);
    child = GuiWidget_FindChild_charP(self, (*(int*)dat_00497980));
    child = (child && child->IsA(D_004AAE20)) ? child : 0;
    self->panel = (Panel_456020*)child;
    if (self->panel) {
        self->panel->m60 = 0;
        child = GuiWidget_FindChild_charP(self, (*(int*)dat_00497988));
        child = (child && child->IsA(D_004AAE00)) ? child : 0;
        self->panel->m7C = child;
        self->panel->flags |= 0x80;
    }
}
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_00456020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456020 */

/* merge_units: begin func_00456100 */
#pragma push /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Manager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Method68(void* obj); /* +0x68 */
};
#if 0 /* merge_units */
extern "C" Manager* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00456100 { extern "C" Manager* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00456100::Gui_Canvas /* merge_units */



extern "C" void cHud_DeactivateObjectiveMenu(void* p);
extern "C" void cGameSystem_PauseGame(void* p, int n);



/* Hands self to the manager (virtual +0x68), then cHud_DeactivateObjectiveMenu(g_Hud) and cGameSystem_PauseGame(g_Game, 0). */
extern "C" void GuiStartMenu_PopStartMenu(void* self)
{
    Gui_Canvas()->Method68(self);
    cHud_DeactivateObjectiveMenu(g_Hud);
    cGameSystem_PauseGame(g_Game, 0);
}
#undef g_Hud /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00456100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456100 */

/* merge_units: begin func_00456160 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4561 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual void v23(void*, int); virtual void v24(void*); };
typedef struct W4561 { char pad[0x10]; int f10; unsigned short flags; short h16; } W4561;
extern "C" {
extern int Gui_Manager(void);
#if 0 /* merge_units */
extern W4561* GuiManager_OpenGui(int, char*, char*);
#endif /* merge_units */
void* GuiManager_OpenGui(int, char*, char*); /* merge_units */
namespace mu_func_00456160 { extern "C" W4561* GuiManager_OpenGui(int, char*, char*); } /* merge_units */
#define GuiManager_OpenGui mu_func_00456160::GuiManager_OpenGui /* merge_units */


extern void* GuiManager_FindOpenGui(int, char*);
#if 0 /* merge_units */
extern W4561* GuiWidget_FindChild_charP(void*, char*);
#endif /* merge_units */
namespace mu_func_00456160 { extern "C" W4561* GuiWidget_FindChild_charP(void*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456160::GuiWidget_FindChild_charP /* merge_units */


#if 0 /* merge_units */
extern V4561* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00456160 { extern "C" V4561* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00456160::Gui_Canvas /* merge_units */


extern char D_004C1AD8[];
extern char D_004C1B00[];
extern char D_004C1B18[];
extern char D_004C1B20[];
extern char D_004C1B28[];
extern char D_004C1B38[];
}
extern "C" void GuiStartMenu_ReturnToMenu(W4561* g) {
    W4561* w = GuiManager_OpenGui(Gui_Manager(), D_004C1AD8, "INGAMENU");
    void* p;
    if (!w) return;
    w->f10 = g->f10;
    {
        int z = g->h16;
        Gui_Canvas()->v24(g);
        Gui_Canvas()->v23(w, z);
    }
    p = GuiManager_FindOpenGui(Gui_Manager(), D_004C1B00);
    if (p) {
        W4561* a = GuiWidget_FindChild_charP(p, D_004C1B18);
        W4561* b = GuiWidget_FindChild_charP(p, D_004C1B20);
        if (a) a->flags |= 2;
        if (b) b->flags |= 2;
    }
    p = GuiManager_FindOpenGui(Gui_Manager(), D_004C1B00);
    if (p) {
        W4561* a = GuiWidget_FindChild_charP(p, D_004C1B28);
        W4561* b = GuiWidget_FindChild_charP(p, D_004C1B38);
        if (a) a->flags |= 2;
        if (b) b->flags |= 2;
    }
}
#undef GuiManager_OpenGui /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00456160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456160 */

/* merge_units: begin func_004562E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Pg_4562E0 { char pad[0x10]; int f10; unsigned short flags; };
struct Self_4562E0 { char pad[0x16]; short f16; };
struct Ui_4562E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Show(Pg_4562E0* p, int a); virtual void Hide(Self_4562E0* p);
};
extern "C" {
extern void* D_004FFC04;
extern unsigned char g_GameState;
extern unsigned char g_IsMultiplayer;
#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char* key);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" char* nGlobalization_GetString_charP(char* key); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_004562E0::nGlobalization_GetString_charP /* merge_units */


int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, Self_4562E0* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" void* Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_func_004562E0::Gui_Manager /* merge_units */



#if 0 /* merge_units */
Pg_4562E0* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" Pg_4562E0* GuiManager_OpenGui(void* a, char* b, char* c); } /* merge_units */
#define GuiManager_OpenGui mu_func_004562E0::GuiManager_OpenGui /* merge_units */



#if 0 /* merge_units */
Pg_4562E0* GuiManager_FindOpenGui(void* a, char* b);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" Pg_4562E0* GuiManager_FindOpenGui(void* a, char* b); } /* merge_units */
#define GuiManager_FindOpenGui mu_func_004562E0::GuiManager_FindOpenGui /* merge_units */



#if 0 /* merge_units */
Pg_4562E0* GuiWidget_FindChild_charP(Pg_4562E0* a, char* b);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" Pg_4562E0* GuiWidget_FindChild_charP(Pg_4562E0* a, char* b); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_004562E0::GuiWidget_FindChild_charP /* merge_units */



#if 0 /* merge_units */
Ui_4562E0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" Ui_4562E0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_004562E0::Gui_Canvas /* merge_units */



}

extern "C" {
char D_004C1B00[] = "GuiStartMenuBackdrop";
char D_004C1B18[] = REGION_KSEL("buttonx", "buttoncircle");
char D_004C1B20[] = "select";
char D_004C1B28[] = "buttondpad";
char D_004C1B38[] = "navigate";
char D_004C1B48[] = "GuiObjectives";
char D_004C1B58[] = "OBJECTIV";
char D_004C1B68[] = "GuiRadioLog";
char D_004C1B78[] = "RADIOLOG";
char D_004C1B90[] = "GuiBriefingPane";
char D_004C1BA0[] = "BRIEFING";
char D_004C1BB0[] = "GuiEquipmentPane";
char D_004C1BC8[] = "EQUIPNT";
char D_004C1BD0[] = "GuiScoresEquip";
char D_004C1BE0[] = "SCORES";
char D_004C1BE8[] = "SCOREONE";
char D_004C1BF8[] = "GuiGameOptions";
char D_004C1C08[] = "GAMEOPT2";
char D_004C1C18[] = "QuitTitle";
char D_004C1C28[] = "QuitMessage";
}
static inline void ShowButtons(char* a, char* b)
{
    Pg_4562E0* bd = GuiManager_FindOpenGui(Gui_Manager(), D_004C1B00);
    if (bd) {
        Pg_4562E0* x = GuiWidget_FindChild_charP(bd, a);
        Pg_4562E0* y = GuiWidget_FindChild_charP(bd, b);
        if (x) {
            x->flags &= ~2;
        }
        if (y) {
            y->flags &= ~2;
        }
    }
}

extern "C" void GuiStartMenu_ActivateOption(Self_4562E0* self, int which)
{
    Pg_4562E0* pg = 0;
    switch (which) {
    case 0:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1B48, D_004C1B58);
        break;
    case 1:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1B68, D_004C1B78);
        break;
    case 2:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1B90, D_004C1BA0);
        ShowButtons(D_004C1B18, D_004C1B20);
        break;
    case 3:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1BB0, D_004C1BC8);
        break;
    case 4:
        if (g_IsMultiplayer) {
            pg = GuiManager_OpenGui(Gui_Manager(), D_004C1BD0, D_004C1BE0);
        } else {
            pg = GuiManager_OpenGui(Gui_Manager(), D_004C1BD0, D_004C1BE8);
        }
        ShowButtons(D_004C1B28, D_004C1B38);
        break;
    case 5:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1BF8, D_004C1C08);
        break;
#if REGION_KOR
    case 6: /* Korean: "restart" entry (box id 1); quit moves to 7 */
        if (g_GameState != 0x13 && g_GameState != 0x14) {
            char* t = nGlobalization_GetString_charP("RestartTitle");
            char* m = nGlobalization_GetString_charP("RestartMessage");
            if (t && m) {
                cGameFrontEnd_PushMessageBox(D_004FFC04, 5, t, m, self, 1, 0);
            }
        }
        break;
#endif
    case REGION_KSEL(6, 7):
        if (g_GameState != 0x13 && g_GameState != 0x14) {
            char* t = nGlobalization_GetString_charP(D_004C1C18);
            char* m = nGlobalization_GetString_charP(D_004C1C28);
            if (t && m) {
                cGameFrontEnd_PushMessageBox(D_004FFC04, 5, t, m, self, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            }
        }
        break;
    }
    if (pg) {
        int prev;
        pg->f10 = which;
        pg->flags |= 0x80;
        prev = self->f16;
        Gui_Canvas()->Hide(self);
        Gui_Canvas()->Show(pg, prev);
    }
}
#undef nGlobalization_GetString_charP /* merge_units */
#undef Gui_Manager /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiManager_FindOpenGui /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_004562E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004562E0 */

/* merge_units: begin func_00456600 */
#pragma push /* merge_units */
#pragma cplusplus on
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00456600 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(...); };
extern "C" {
int nGlobalization_GetString_charP(...);                             
int GuiTextWidget_SetText(...);                   
void **GuiWidget_FindChild_charP(...);                          
#if 0 /* merge_units */
int sprintf(...);
#endif /* merge_units */
namespace mu_func_00456600 { extern "C" int sprintf(...); } /* merge_units */
#define sprintf mu_func_00456600::sprintf /* merge_units */
                           
#if 0 /* merge_units */
extern int D_004A7520;
#endif /* merge_units */
extern char D_004A7520 []; /* merge_units */
#define D_004A7520 (*(int*)&D_004A7520) /* merge_units */

#if 0 /* merge_units */
extern int D_004C1A38;
#endif /* merge_units */
#define D_004C1A38 (*(int*)&D_004C1A38) /* merge_units */

}
extern "C" void GuiStartMenu_SetCurrentOption(int arg0, int arg1) {
    int sp30[4];
    int temp_v0;
    void **var_s0;

    F_(arg0, REGION_KSEL(0xB0, 0xB4), int) = arg1;
    var_s0 = GuiWidget_FindChild_charP(arg0, ((int*)"label_to_map"));
    var_s0 = ((var_s0 != NULL) && (((VC00456600 *)(var_s0))->v20(&D_004A7520) != 0)) ? var_s0 : NULL;
    if (var_s0 != NULL) {
        sprintf(sp30, ((int*)"StartMenuOpt%d"), arg1);
        temp_v0 = nGlobalization_GetString_charP(sp30);
        if (temp_v0 != NULL) {
            GuiTextWidget_SetText(var_s0, temp_v0, 0);
            return;
        }
        GuiTextWidget_SetText(var_s0, &D_004C1A38, 0);
    }
}
#undef sprintf /* merge_units */
#undef D_004A7520 /* merge_units */
#undef D_004C1A38 /* merge_units */
static inline void merge_flush_func_00456600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456600 */

/* merge_units: begin func_004566D0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Ev_4566D0 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_4566D0;
typedef struct Sel_4566D0 { char pad[0x1C]; void* f1C; } Sel_4566D0;
typedef struct Mgr_4566D0 { char pad[0x20]; Sel_4566D0* sel; } Mgr_4566D0;
typedef struct O_4566D0 { char pad[REGION_KSEL(0xAC, 0xB0)]; void* fAC; } O_4566D0;
extern "C" {
#if 0 /* merge_units */
extern void* g_Hud;
#endif /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */

extern unsigned char D_004FFBB7;
#if 0 /* merge_units */
Mgr_4566D0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_004566D0 { extern "C" Mgr_4566D0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_004566D0::Gui_Canvas /* merge_units */

int GuiObjectives_onInput(O_4566D0* o, Ev_4566D0* ev);
int GuiStartMenu_onInput(O_4566D0* o, Ev_4566D0* ev);
}
static inline bool Down2_4566D0(Ev_4566D0* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_4566D0(Ev_4566D0* e, int b) { return Down2_4566D0(e) && e->btn == b; }
static inline bool Plain2_4566D0(Ev_4566D0* e, int b) { return Btn2_4566D0(e, b) && e->b6 == 0; }

int GuiStartMenu_onInput(O_4566D0* o, Ev_4566D0* ev)
{
    if (Plain2_4566D0(ev, 0x10) && Gui_Canvas()->sel->f1C == o->fAC) {
        cHud_DeactivateObjectiveMenu(g_Hud);
        if (D_004FFBB7)
            cGameSystem_PauseGame(g_Game, 0);
        return 1;
    }
    if (Plain2_4566D0(ev, 0x800)) {
        cHud_DeactivateObjectiveMenu(g_Hud);
        if (D_004FFBB7)
            cGameSystem_PauseGame(g_Game, 0);
        return 1;
    }
    return GuiObjectives_onInput(o, ev);
}
#undef g_Hud /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_004566D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004566D0 */

/* merge_units: begin func_00456830 */
#pragma push /* merge_units */
#pragma cplusplus on
struct VObj45 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(void*); };
struct Ev45 { char p[0x10]; int id; };
struct Mgr45 { char p[0x20]; Ev45* sel; };
struct W456830 { char p[REGION_KSEL(0xB0, 0xB4)]; int id; };
extern "C" {
extern char D_004C1C60[];
extern char D_004C1C70[];
#if 0 /* merge_units */
extern char D_004C1A38[];
#endif /* merge_units */
#define D_004C1A38 ((char*)&D_004C1A38) /* merge_units */

#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */

#if 0 /* merge_units */
VObj45* GuiWidget_FindChild_charP(W456830*, char*);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" VObj45* GuiWidget_FindChild_charP(W456830*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456830::GuiWidget_FindChild_charP /* merge_units */

int sprintf(char*, const char*, ...);
#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char*);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" char* nGlobalization_GetString_charP(char*); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_00456830::nGlobalization_GetString_charP /* merge_units */

#if 0 /* merge_units */
void GuiTextWidget_SetText(VObj45*, char*, int);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" void GuiTextWidget_SetText(VObj45*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00456830::GuiTextWidget_SetText /* merge_units */

#if 0 /* merge_units */
Mgr45* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" Mgr45* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00456830::Gui_Canvas /* merge_units */

#if 0 /* merge_units */
void GuiStartMenu_ActivateOption(W456830*, int);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" void GuiStartMenu_ActivateOption(W456830*, int); } /* merge_units */
#define GuiStartMenu_ActivateOption mu_func_00456830::GuiStartMenu_ActivateOption /* merge_units */

#if 0 /* merge_units */
void cHud_DeactivateObjectiveMenu(int);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" void cHud_DeactivateObjectiveMenu(int); } /* merge_units */
#define cHud_DeactivateObjectiveMenu mu_func_00456830::cHud_DeactivateObjectiveMenu /* merge_units */

void cGameSystem_Restart(void*, int);
void cGameSystem_PauseGame(void*, int);
int GuiObjectives_onMessage(W456830*, Ev45*, int, int, int);
}

extern "C" int GuiStartMenu_onMessage(W456830* self, Ev45* ev, int code, int a3, int a4)
{
    unsigned short c = code;
    if (c == 0) {
        int id = ev->id;
        if (id != -1) {
            VObj45* o;
            char buf[16];
            self->id = id;
            o = GuiWidget_FindChild_charP(self, D_004C1C60);
            o = (o != 0 && o->v20(D_004A7520) != 0) ? o : 0;
            if (o) {
                char* s;
                sprintf(buf, D_004C1C70, id);
                s = nGlobalization_GetString_charP(buf);
                if (s) GuiTextWidget_SetText(o, s, 0);
                else GuiTextWidget_SetText(o, D_004C1A38, 0);
            }
            return 1;
        }
    }
    if (c == 2) {
        int x; if (Gui_Canvas()->sel) x = Gui_Canvas()->sel->id; else {
            asm { .set reorder } /* barrier: keeps the else block out of the beqz delay slot */
            x = -1;
        }
        if (x != -1) {
            GuiStartMenu_ActivateOption(self, x);
            return 1;
        }
    }
    /* Korean: answer 1 restarts too (restart kind 1 instead of 2) */
    if (c == 0x1A && REGION_KSEL(a3 == 0, (a3 == 0 || a3 == 1))) {
        if (g_GameState != 0x13 && g_GameState != 0x14) {
            cHud_DeactivateObjectiveMenu(g_Hud);
            cGameSystem_Restart(g_Game, REGION_KSEL(2, a3 == 0 ? 2 : 1));
            cGameSystem_PauseGame(g_Game, 0);
        }
        return 1;
    }
    return GuiObjectives_onMessage(self, ev, code, a3, a4);
}
#undef D_004C1A38 /* merge_units */
#undef g_Hud /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiStartMenu_ActivateOption /* merge_units */
#undef cHud_DeactivateObjectiveMenu /* merge_units */
static inline void merge_flush_func_00456830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456830 */

/* merge_units: begin func_00456A30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */

#include "loose05_types.h"

extern int GuiWidget_onSleep(void* self);

/* Shutdown: base shutdown, then clears the handle at +0x10. */
int GuiStartMenu_onSleep(GuiWidget* self) {
    int ret;

    ret = GuiWidget_onSleep(self);
    self->unk10 = -1;
    return ret;
}
static inline void merge_flush_func_00456A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456A30 */

/* merge_units: begin func_00456A60 */
#pragma push /* merge_units */
int GuiWidget_FindFirstFocus(void);
typedef struct S456 { char pad[0x10]; int idx; char pad2[0x7C]; int tab[1]; } S456;
int GuiStartMenu_FindFirstFocus(S456 *p) {
    int i = p->idx;
    if (i != -1) {
        int r = p->tab[i];
        p->idx = -1;
        return r;
    }
    return GuiWidget_FindFirstFocus();
}
static inline void merge_flush_func_00456A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456A60 */

/* merge_units: begin func_00456AB0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00456AB0 { extern "C" char* nGlobalization_GetString_charP(char*); } /* merge_units */
#pragma pop /* merge_units */
#define nGlobalization_GetString_charP mu_func_00456AB0::nGlobalization_GetString_charP /* merge_units */
#define D_004C1A38 ((char*)&D_004C1A38) /* merge_units */
#pragma cplusplus on
struct VObj_456AB0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(void*); };
struct C_456AB0 { char p[0x14]; unsigned short flags; };
struct W_456AB0 { char p[0x10]; int focus; char p14[0x8C - 0x14]; C_456AB0* f8C; void* items[REGION_KSEL(8, 9)]; int id; };
extern "C" {
#if REGION_KOR

}
static inline void KSetGrey_456AB0(C_456AB0* w, bool on) { if (on) w->flags |= 4; else w->flags &= ~4; }
extern "C" {
#endif
void GuiObjectives_onWake(W_456AB0*);
#if 0 /* merge_units */
VObj_456AB0* GuiWidget_FindChild_charP(W_456AB0*, char*);
#endif /* merge_units */
namespace mu_func_00456AB0 { extern "C" VObj_456AB0* GuiWidget_FindChild_charP(W_456AB0*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456AB0::GuiWidget_FindChild_charP /* merge_units */


#if 0 /* merge_units */
void GuiTextWidget_SetText(VObj_456AB0*, char*, int);
#endif /* merge_units */
namespace mu_func_00456AB0 { extern "C" void GuiTextWidget_SetText(VObj_456AB0*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00456AB0::GuiTextWidget_SetText /* merge_units */


void* Gui_Canvas(void);

void GuiCanvas_SetFocus(void*, void*);
}

extern "C" void GuiStartMenu_onWake(W_456AB0* self)
{
    VObj_456AB0* o;
    char buf[16];
    GuiObjectives_onWake(self);
    self->id = 0;
    o = GuiWidget_FindChild_charP(self, D_004C1C60);
    o = (o != 0 && o->v20(D_004A7520) != 0) ? o : 0;
    if (o) {
        char* s;
        sprintf(buf, D_004C1C70, 0);
        s = nGlobalization_GetString_charP(buf);
        if (s) GuiTextWidget_SetText(o, s, 0);
        else GuiTextWidget_SetText(o, D_004C1A38, 0);
    }
    if (self->focus != -1)
        GuiCanvas_SetFocus(Gui_Canvas(), self->items[self->focus]);
    if (self->f8C) {
        if (D_004FFBB7) self->f8C->flags |= 2;
        else self->f8C->flags &= ~2;
    }
#if REGION_KOR
    /* Korean: the press label is shown, and item 6 is greyed out outside multiplayer */
    {
        C_456AB0* w;
        if ((w = (C_456AB0*)GuiWidget_FindChild_charP(self, "label_press")) != 0) w->flags &= ~2;
    }
    if (self->items[6]) KSetGrey_456AB0((C_456AB0*)self->items[6], !g_IsMultiplayer);
#endif
}
#undef nGlobalization_GetString_charP /* merge_units */
#undef D_004C1A38 /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_00456AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456AB0 */
