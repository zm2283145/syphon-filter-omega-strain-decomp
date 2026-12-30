/*
 * SFOGame/Source/GuiTitleScreen: 8 files, 00287D60-00288310
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin tank_287D60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
extern "C" int GuiTitleScreen_GetClassName(void);


extern "C" int GuiTitleScreen_IsClass(void* self, const char* name);

#if 0 /* merge_units */
extern "C" void GuiTitleScreen_onMessage();
#endif /* merge_units */
struct Obj287E00; /* merge_units */
struct Msg287E00; /* merge_units */
int GuiTitleScreen_onMessage(Obj287E00* self, Msg287E00* msg, unsigned short id, int a3, int a4); /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiTitleScreen_onAdvanceTime();
#endif /* merge_units */
struct Self288060; /* merge_units */
void GuiTitleScreen_onAdvanceTime(Self288060* self, float dt); /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiTitleScreen_onInput();
#endif /* merge_units */
int GuiTitleScreen_onInput(int arg0); /* merge_units */
#define GuiTitleScreen_onInput(a0) ((void)GuiTitleScreen_onInput((int)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiTitleScreen_onWake();
#endif /* merge_units */
struct Unk288A80; /* merge_units */
void GuiTitleScreen_onWake(Unk288A80* self); /* merge_units */
#define GuiTitleScreen_onWake(a0) (GuiTitleScreen_onWake((Unk288A80 *)(a0))) /* merge_units */


extern "C" void GuiTitleScreen_onAdd();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const GuiTitleScreen_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiTitleScreen_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiTitleScreen_vtable);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiTitleScreen_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiTitleScreen_dtor, (void*)GuiTitleScreen_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiTitleScreen_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiTitleScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiTitleScreen_onAdvanceTime, (void*)GuiTitleScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiTitleScreen_GetClassName, (void*)GuiTitleScreen_IsClass, (void*)0x0 };
#undef GuiTitleScreen_onInput /* merge_units */
#undef GuiTitleScreen_onWake /* merge_units */
static inline void merge_flush_tank_287D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tank_287D60 */

/* merge_units: begin tank_287DC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int GuiTitleScreen_GetClassName(void) {
    return (int)"GuiTitleScreen";
}
static inline void merge_flush_tank_287DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tank_287DC0 */

/* merge_units: begin func_00287DD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiTitleScreen". */
int GuiTitleScreen_IsClass(void* self, const char* name)
{
    return strcmp("GuiTitleScreen", name) == 0;
}
static inline void merge_flush_func_00287DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287DD0 */

/* merge_units: begin func_00287E00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Ui287E00 { char pad[0x260]; int f260; } Ui287E00;
typedef struct Obj287E00 { char pad[0x4C]; float t; int h; } Obj287E00;
typedef struct Msg287E00 { int m0; char str[4]; } Msg287E00;
extern int nGlobalization_GetString_charP(char*);
extern int std_basic_string_char_char_traits_char_compare_charP(void*, const char*);
extern float _f_ulltof(int);
#if 0 /* merge_units */
extern void GuiTitleScreen_VerifyMemCard(Obj287E00*, int);
#endif /* merge_units */
void GuiTitleScreen_VerifyMemCard(); /* merge_units */



extern void FrontEnd_StopSplashThread(Ui287E00*);
extern void FrontEnd_StartSplashThread(Ui287E00*);
extern void cGameFrontEnd_PopMessageBox(Ui287E00*, int);
extern int cGameFrontEnd_PushMessageBox(void* ui, int kind, const char* title, const char* text, int recipient, int command REGION_PAL_ARG(int) REGION_KARG(int));
extern int cTimer_GetMillisecondTime(void);
extern int Gui_Manager(void);
extern int Gui_Canvas(void);
extern void GuiCanvas_Transition(int, Obj287E00*, int);
extern int GuiManager_OpenGui(int, char*, char*);
extern int GuiWidget_onMessage(Obj287E00*, Msg287E00*, unsigned short, int, int);
extern char* D_0048B3E8;
#if 0 /* merge_units */
extern char* D_0048B3F0;
#endif /* merge_units */
extern char D_0048B3F0 []; /* merge_units */
#define D_0048B3F0 (*(char **)&D_0048B3F0) /* merge_units */

extern char* D_0048B3F8;
extern char D_004A9578[];
extern char D_004A9580[];
extern char D_004A9590[];
extern char D_004A95A0[];
extern char D_004A95B0[];
extern char D_004A95C0[];
extern char D_004A95D0[];
extern char D_004A95E0[];
#if 0 /* merge_units */
extern char D_004FFBB8;
#endif /* merge_units */
extern char D_004FFBB8 []; /* merge_units */
#define D_004FFBB8 (*(char*)&D_004FFBB8) /* merge_units */

#if 0 /* merge_units */
extern Ui287E00* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(Ui287E00 **)&D_004FFC04) /* merge_units */


int GuiTitleScreen_onMessage(Obj287E00* self, Msg287E00* msg, unsigned short id, int a3, int a4)
{
    self->t = _f_ulltof(cTimer_GetMillisecondTime()) / 1000.0f;
    if (id == 0x1A) {
        if (a3 == 1) {
            D_004FFBB8 = 0;
            return 1;
        }
    } else if (id == 0x1B) {
        if (a3 == 1) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->h);
            GuiTitleScreen_VerifyMemCard(self, 1);
            return 1;
        }
    }
    if (id == 2) {
        int r = 0;
        if (std_basic_string_char_char_traits_char_compare_charP(msg->str, D_0048B3E8) == 0) {
            unsigned char open = !D_004FFC04->f260;
            int tok = -2;
            if (open) {
                Ui287E00* ui;
                FrontEnd_StartSplashThread(D_004FFC04);
                ui = D_004FFC04;
                tok = cGameFrontEnd_PushMessageBox((void*)(ui), 0, (const char*)(D_004A9578), (const char*)(nGlobalization_GetString_charP(D_004A9580)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            }
            r = GuiManager_OpenGui(Gui_Manager(), D_004A9590, D_004A95A0);
            if (open) {
                cGameFrontEnd_PopMessageBox(D_004FFC04, tok);
                FrontEnd_StopSplashThread(D_004FFC04);
            }
        } else if (std_basic_string_char_char_traits_char_compare_charP(msg->str, D_0048B3F0) == 0) {
            r = GuiManager_OpenGui(Gui_Manager(), D_004A95B0, D_004A95C0);
        } else if (std_basic_string_char_char_traits_char_compare_charP(msg->str, D_0048B3F8) == 0) {
            r = GuiManager_OpenGui(Gui_Manager(), D_004A95D0, D_004A95E0);
        }
        if (r)
            GuiCanvas_Transition(Gui_Canvas(), self, r);
        return 1;
    }
    return GuiWidget_onMessage(self, msg, id, a3, a4);
}
#undef D_0048B3F0 /* merge_units */
#undef D_004FFBB8 /* merge_units */
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_00287E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287E00 */

/* merge_units: begin func_00288060 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

class VObj288060 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual int v17(void* who, int flag);
};

typedef struct Ent288060 {
    char pad[0x14];
    unsigned short x14;
    char pad16[0xE];
    VObj288060* x24;
} Ent288060;

typedef struct Self288060 {
    char pad[0x48];
    unsigned char x48;
    char pad49[3];
    float x4C;
} Self288060;

typedef struct Cam288060 {
    char pad[8];
    Self288060* x8;
} Cam288060;

typedef struct Game288060 {
    char pad[0x20];
    Ent288060* x20;
    char pad24[8];
    Cam288060* x2C;
} Game288060;

typedef struct Cfg288060 {
    char pad[REGION_KSEL(0x59D, 0x5A1)]; /* Korean: card state bytes 4 higher */
    unsigned char x59D;
} Cfg288060;

typedef struct Ui288060 {
    char pad[0x39];
    char name[0x103];
    int x13C;
} Ui288060;

#if 0 /* merge_units */
extern "C" int D_0048B3F0;
#endif /* merge_units */
#define D_0048B3F0 (*(int*)&D_0048B3F0) /* merge_units */



#if 0 /* merge_units */
extern "C" Cfg288060* nDevices_mMemCard;
#endif /* merge_units */
extern char nDevices_mMemCard []; /* merge_units */
#define nDevices_mMemCard (*(Cfg288060 **)&nDevices_mMemCard) /* merge_units */

#if 0 /* merge_units */
extern "C" unsigned char D_004FFBB8;
#endif /* merge_units */
#define D_004FFBB8 (*(unsigned char*)&D_004FFBB8) /* merge_units */



extern "C" unsigned char D_004FFBB1;
#if REGION_PAL || REGION_KOR
extern "C" int D_pal_004F1C30;
#endif
#if 0 /* merge_units */
extern "C" Ui288060* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui288060 **)&D_004FFC04) /* merge_units */



extern "C" char D_004A95E8[];
extern "C" signed char g_GameState;
extern "C" signed char g_PrevGameState;

extern "C" Ent288060* GuiWidget_FindChild_charP(Self288060* self, int id);
extern "C" unsigned char GuiTitleScreen_SavedAgentExists(void);
#if 0 /* merge_units */
extern "C" Game288060* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Game288060 *)Gui_Canvas()) /* merge_units */



extern "C" void GuiCanvas_SetFocus(Game288060* g, int v);
extern "C" int cTimer_GetMillisecondTime(void);
#if 0 /* merge_units */
extern "C" float _f_ulltof(int t);
#endif /* merge_units */
#define _f_ulltof(a0) (_f_ulltof((a0))) /* merge_units */



extern "C" void Libc_Strcpy(char* dst, const char* src);
extern "C" void GuiWidget_onAdvanceTime(Self288060* self, float dt);

extern "C" void GuiTitleScreen_onAdvanceTime(Self288060* self, float dt)
{
    Ent288060* e = GuiWidget_FindChild_charP(self, D_0048B3F0);
#if REGION_PAL || REGION_KOR
    Cfg288060** mc = &nDevices_mMemCard;
#endif
    unsigned char flag = nDevices_mMemCard->x59D != 0;
    if (e) {
        unsigned char s = GuiTitleScreen_SavedAgentExists();
        if (!s && Gui_Canvas()->x20 == e) {
            GuiCanvas_SetFocus(Gui_Canvas(), e->x24->v17(e, 1));
        }
        if (s) {
            e->x14 |= 4;
        } else {
            e->x14 &= ~4;
        }
    }
    D_004FFBB8 = flag;
#if REGION_PAL || REGION_KOR
    D_pal_004F1C30 = *(int*)((char*)*mc + REGION_KSEL(0x5A8, 0x5AC));
#endif
    if (self->x48) {
        if (Gui_Canvas()->x2C->x8 != self) {
            self->x4C = _f_ulltof(cTimer_GetMillisecondTime()) / 1000.0f;
        } else {
            float t = _f_ulltof(cTimer_GetMillisecondTime()) / 1000.0f;
            if (D_004FFBB1 && t - self->x4C > 30.0f) {
                D_004FFC04->x13C = 1;
                Libc_Strcpy(D_004FFC04->name, D_004A95E8);
                g_PrevGameState = g_GameState;
                g_GameState = 4;
            }
        }
    }
    GuiWidget_onAdvanceTime(self, dt);
}
#undef D_0048B3F0 /* merge_units */
#undef nDevices_mMemCard /* merge_units */
#undef D_004FFBB8 /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef _f_ulltof /* merge_units */
static inline void merge_flush_func_00288060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288060 */

/* merge_units: begin func_00288260 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
float _f_ulltof(int);
                             
#if 0 /* merge_units */
int cTimer_GetMillisecondTime();
#endif /* merge_units */
#define cTimer_GetMillisecondTime() (cTimer_GetMillisecondTime()) /* merge_units */



                                

int GuiTitleScreen_onInput(int arg0) {
    F_(arg0, 0x4C, float) = (float) (_f_ulltof(cTimer_GetMillisecondTime()) / 1000.0f);
    return 0;
}
#undef cTimer_GetMillisecondTime /* merge_units */
static inline void merge_flush_func_00288260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288260 */

/* merge_units: begin func_002882B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern int cGameSystem_GetAgentData(void*, int);
#if 0 /* merge_units */
extern void* gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(void **)&gGameSystem) /* merge_units */

#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */




#if 0 /* merge_units */
extern void GuiTitleScreen_VerifyMemCard(Unk288A80*, int);
#endif /* merge_units */
void GuiTitleScreen_VerifyMemCard(); /* merge_units */



extern int cGameFrontEnd_PlayMusic(int, int);
extern int cAgentData_Clear(int);
extern int GuiWidget_onWake(Unk288A80*);

#if REGION_KOR
typedef struct KorStr288A80 { int w[4]; } KorStr288A80;
extern unsigned char KOR_004979F8;
extern int KOR_004979F0;
extern unsigned char KOR_005134E0;
extern unsigned char D_004FFBB0;
void std_basic_string_char_char_traits_char_ctor_charP(KorStr288A80* s, char* text);
char* std_basic_string_char_char_traits_char_c_str(KorStr288A80* s);
void* String_Dtor(void* s, short flags);
#endif
#if REGION_PAL
typedef struct SPal287D60 { char d[0xC]; } SPal287D60;
void std_basic_string_char_char_traits_char_ctor_charP(void* s, const char* text);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void* String_Dtor(void* s, short flags);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(SPal287D60* dst, int src);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(SPal287D60* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void String_Dtor(SPal287D60* s, int f);
#endif /* merge_units */
#define String_Dtor(a0, a1) ((void)String_Dtor((void *)(a0), (short)(a1))) /* merge_units */

extern unsigned char D_pal_00492170;
extern char D_pal_004B06F0[];
extern char D_pal_004B0700[];
/* PAL: after the memory-card check, a pending autosave notice is shown once. */
void GuiTitleScreen_onWake(Unk288A80* self) {
    GuiWidget_onWake(self);
    cAgentData_Clear(cGameSystem_GetAgentData(&gGameSystem, -1));
    cGameFrontEnd_PlayMusic(D_004FFC04, 0);
    GuiTitleScreen_VerifyMemCard(self, 0);
    if (D_pal_00492170 && !((unsigned char*)&gGameSystem)[0x64]) {
        SPal287D60 title;
        SPal287D60 msg;
        char* m;
        char* t;
        std_basic_string_char_char_traits_char_ctor_charP(&title, nGlobalization_GetString_charP(D_pal_004B06F0));
        std_basic_string_char_char_traits_char_ctor_charP(&msg, nGlobalization_GetString_charP(D_pal_004B0700));
        m = std_basic_string_char_char_traits_char_c_str(&msg);
        t = std_basic_string_char_char_traits_char_c_str(&title);
        cGameFrontEnd_PushMessageBox((void*)((Ui287E00*)D_004FFC04), 2, (const char*)(t), (const char*)((int)m), 0, 0, 0);
        String_Dtor(&msg, 0);
        String_Dtor(&title, 0);
    }
    D_pal_00492170 = 0;
}
#else
void GuiTitleScreen_onWake(Unk288A80* self) {
    GuiWidget_onWake(self);
    cAgentData_Clear(cGameSystem_GetAgentData(&gGameSystem, -1));
    cGameFrontEnd_PlayMusic(D_004FFC04, 0);
#if REGION_KOR
    GuiTitleScreen_VerifyMemCard(self, 0);
    if (KOR_004979F8 && !D_004FFBB0) {
        KorStr288A80 t;
        KorStr288A80 s;
        std_basic_string_char_char_traits_char_ctor_charP(&t, (char*)nGlobalization_GetString_charP("MC_ALERT"));
        std_basic_string_char_char_traits_char_ctor_charP(&s, (char*)nGlobalization_GetString_charP("MC_ISAUTOSAVE"));
        { char* txt = std_basic_string_char_char_traits_char_c_str(&s); cGameFrontEnd_PushMessageBox((void*)((Ui287E00*)D_004FFC04), 2, (const char*)(std_basic_string_char_char_traits_char_c_str(&t)), (const char*)((int)txt), 0, 0 REGION_KARG(0)); }
        String_Dtor(&s, 0);
        String_Dtor(&t, 0);
    }
    KOR_004979F8 = 0;
    KOR_005134E0 = 0;
    KOR_004979F0 = -4;
#else
    GuiTitleScreen_VerifyMemCard(self, 0);
#endif
}
#endif
#undef gGameSystem /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_002882B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002882B0 */

/* merge_units: begin GuiTitleScreen_288310 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Cfg288310 {
#if REGION_KOR
    char pad[0x5A1];
    unsigned char x59D; /* Korean: 0x5A1 */
    unsigned char x59E; /* 0x5A2 */
    char pad5A3[5];
    int x5A4; /* 0x5A8 */
#else
    char pad[0x59D];
    unsigned char x59D;
    unsigned char x59E;
    char pad59F[5];
    int x5A4;
    int x5A8;
#endif
} Cfg288310;

typedef struct Mgr288310 {
    Cfg288310* cfg;
} Mgr288310;

typedef struct Self288310 {
    char pad[0x50];
    int x50;
} Self288310;

extern unsigned char D_00506330;
#if 0 /* merge_units */
extern Mgr288310 nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(Mgr288310*)&nDevices_mMemCard) /* merge_units */

#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

extern int g_CardSlotId;
#if 0 /* merge_units */
extern char gGameSystem[];
#endif /* merge_units */
#define gGameSystem (*(char (*)[])&gGameSystem) /* merge_units */

extern char D_004A95F0[];
extern char D_004A9600[];
extern char D_004A9610[];
extern char D_004A9618[];
extern char D_004A9628[];

extern void cMemCard_FullCheck(Mgr288310* m);
#if 0 /* merge_units */
extern int GuiTitleScreen_SavedAgentExists(void);
#endif /* merge_units */
#define GuiTitleScreen_SavedAgentExists() ((int)GuiTitleScreen_SavedAgentExists()) /* merge_units */

#if 0 /* merge_units */
extern char* nGlobalization_GetString_charP(const char* key);
#endif /* merge_units */
#define nGlobalization_GetString_charP(a0) ((char *)nGlobalization_GetString_charP((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int cGameSystem_GetAgentData(void* list, int idx);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) (cGameSystem_GetAgentData((a0), (a1))) /* merge_units */

extern int cAgentData_GetNumSavedBytes(int agent);
extern int cMemCard_GetClustersNeeded(Mgr288310* m, int v);
extern int sprintf(char* buf, const char* fmt, ...);
extern char* strstr(const char* s, const char* sub);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern void Libc_Strcat(char* d, const char* s);
#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((a0), (a1))) /* merge_units */


#if REGION_KOR
/* Korean: the messages are Strings whose space marker KOR_002A55E0 fills in (-1: computed there);
   the "checked" flag is set at the end and the no-card message needs the flag or `force`. */
typedef struct KStr288310 { char b[0x10]; } KStr288310;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(KStr288310* s, const char* t);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(KStr288310* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void String_Dtor(KStr288310* s, int f);
#endif /* merge_units */
#define String_Dtor(a0, a1) ((void)String_Dtor((void *)(a0), (short)(a1))) /* merge_units */

extern void KOR_002A55E0(KStr288310* s, int n);

void GuiTitleScreen_VerifyMemCard(Self288310* self, int force)
{
    Mgr288310* m;

    if (!D_00506330 || force) {
        m = &nDevices_mMemCard;
        cMemCard_FullCheck(m);
        if (!GuiTitleScreen_SavedAgentExists()) {
            if (!m->cfg->x59D) {
                if (D_00506330 || force) {
                    KStr288310 s;
                    char* t;
                    void* ui;
                    { char* q = nGlobalization_GetString_charP(D_004A9600); KStr288310* ps = &s; std_basic_string_char_char_traits_char_ctor_charP(ps, q ? q : ""); }
                    KOR_002A55E0(&s, -1);
                    t = std_basic_string_char_char_traits_char_c_str(&s);
                    ui = D_004FFC04;
                    self->x50 = cGameFrontEnd_PushMessageBox((void*)(ui), 5, (const char*)(nGlobalization_GetString_charP(D_004A95F0)), (const char*)(t), (int)(self), 1, 0);
                    String_Dtor(&s, 0);
                }
            } else if (m->cfg->x59E) {
                int have = m->cfg->x5A4;
                int need = cMemCard_GetClustersNeeded(m, cAgentData_GetNumSavedBytes(cGameSystem_GetAgentData(gGameSystem, -1)));
                if (have < need) {
                    KStr288310 s;
                    char* t;
                    void* ui;
                    { char* q = nGlobalization_GetString_charP(D_004A9618); KStr288310* ps = &s; std_basic_string_char_char_traits_char_ctor_charP(ps, q ? q : ""); }
                    KOR_002A55E0(&s, need);
                    t = std_basic_string_char_char_traits_char_c_str(&s);
                    ui = D_004FFC04;
                    self->x50 = cGameFrontEnd_PushMessageBox((void*)(ui), 5, (const char*)(nGlobalization_GetString_charP(D_004A95F0)), (const char*)(t), (int)(self), 1, 0);
                    String_Dtor(&s, 0);
                }
            }
        }
    }
    D_00506330 = 1;
}
#else
void GuiTitleScreen_VerifyMemCard(Self288310* self, int force)
{
    char buf[0x108];
    char num[8];
    Mgr288310* m;

    if (D_00506330 && !force)
        return;
    D_00506330 = 1;
    m = &nDevices_mMemCard;
    cMemCard_FullCheck(m);
    if (!GuiTitleScreen_SavedAgentExists()) {
        if (!m->cfg->x59D) {
            void* ui = D_004FFC04;
            char* a = nGlobalization_GetString_charP(D_004A95F0);
            self->x50 = cGameFrontEnd_PushMessageBox((void*)(ui), REGION_SEL(4, 5), (const char*)(a), (const char*)(nGlobalization_GetString_charP(D_004A9600)), (int)(self), 1 REGION_PAL_ARG(0) REGION_KARG(0));
        } else if (m->cfg->x59E) {
            int have = m->cfg->x5A4;
            int need = cMemCard_GetClustersNeeded(m, cAgentData_GetNumSavedBytes(cGameSystem_GetAgentData(gGameSystem, -1)));
            if (have < need) {
                char* text;
                char* p;
                void* ui;
                sprintf(num, D_004A9610, need);
                text = nGlobalization_GetString_charP(D_004A9618);
                p = strstr(text, D_004A9628);
                if (p) {
                    int n = p - text;
                    strncpy(buf, text, n);
                    buf[n] = 0;
                    Libc_Strcat(buf, num);
                    Libc_Strcat(buf, p + 4);
                } else {
                    Libc_Strcpy(buf, text);
                }
                ui = D_004FFC04;
                self->x50 = cGameFrontEnd_PushMessageBox((void*)(ui), REGION_SEL(4, 5), (const char*)(nGlobalization_GetString_charP(D_004A95F0)), (const char*)(buf), (int)(self), 1 REGION_PAL_ARG(0) REGION_KARG(0));
            }
#if !REGION_PAL
            else {
                g_CardSlotId = m->cfg->x5A8;
            }
#endif
        }
    }
#if !REGION_PAL
    g_CardSlotId = m->cfg->x5A8;
#endif
}
#endif
#undef nDevices_mMemCard /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef gGameSystem /* merge_units */
#undef GuiTitleScreen_SavedAgentExists /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_GuiTitleScreen_288310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiTitleScreen_288310 */
