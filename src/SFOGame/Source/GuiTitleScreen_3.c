/*
 * SFOGame/Source/GuiTitleScreen: 5 files, 00287DD0-00288060
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00287DD0 */
#pragma push /* merge_units */
#include "types.h"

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
typedef struct { char pad[0x260]; int f260; } Ui287E00;
typedef struct { char pad[0x4C]; float t; int h; } Obj287E00;
typedef struct { int m0; char str[4]; } Msg287E00;
extern int nGlobalization_GetString_charP(char*);
extern int std_basic_string_char_char_traits_char_compare_charP(void*, const char*);
extern float _f_ulltof(int);
#if 0 /* merge_units */
extern void GuiTitleScreen_VerifyMemCard(Obj287E00*, int);
#endif /* merge_units */
int GuiTitleScreen_VerifyMemCard(void*, int); /* merge_units */
#define GuiTitleScreen_VerifyMemCard(a0, a1) ((void)GuiTitleScreen_VerifyMemCard((void *)(a0), (a1))) /* merge_units */

extern void FrontEnd_StopSplashThread(Ui287E00*);
extern void FrontEnd_StartSplashThread(Ui287E00*);
extern void cGameFrontEnd_PopMessageBox(Ui287E00*, int);
extern int cGameFrontEnd_PushMessageBox(Ui287E00*, int, char*, int, int, int);
extern int cTimer_GetMillisecondTime(void);
extern int Gui_Manager(void);
extern int Gui_Canvas(void);
extern void GuiCanvas_Transition(int, Obj287E00*, int);
extern int GuiManager_OpenGui(int, char*, char*);
extern int GuiWidget_onMessage(Obj287E00*, Msg287E00*, unsigned short, int, int);
extern char* D_0048B3E8;
extern char* D_0048B3F0;
extern char* D_0048B3F8;
extern char D_004A9578[];
extern char D_004A9580[];
extern char D_004A9590[];
extern char D_004A95A0[];
extern char D_004A95B0[];
extern char D_004A95C0[];
extern char D_004A95D0[];
extern char D_004A95E0[];
extern char D_004FFBB8;
extern Ui287E00* D_004FFC04;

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
                tok = cGameFrontEnd_PushMessageBox(ui, 0, D_004A9578, nGlobalization_GetString_charP(D_004A9580), 0, 0);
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
#undef GuiTitleScreen_VerifyMemCard /* merge_units */
static inline void merge_flush_func_00287E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00287E00 */

/* merge_units: begin func_00288060 */
#pragma push /* merge_units */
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

typedef struct {
    char pad[0x14];
    unsigned short x14;
    char pad16[0xE];
    VObj288060* x24;
} Ent288060;

typedef struct {
    char pad[0x48];
    unsigned char x48;
    char pad49[3];
    float x4C;
} Self288060;

typedef struct {
    char pad[8];
    Self288060* x8;
} Cam288060;

typedef struct {
    char pad[0x20];
    Ent288060* x20;
    char pad24[8];
    Cam288060* x2C;
} Game288060;

typedef struct {
    char pad[0x59D];
    unsigned char x59D;
} Cfg288060;

typedef struct {
    char pad[0x39];
    char name[0x103];
    int x13C;
} Ui288060;

#if 0 /* merge_units */
extern "C" int D_0048B3F0;
#endif /* merge_units */
#define D_0048B3F0 (*(int*)&D_0048B3F0) /* merge_units */

extern "C" Cfg288060* g_MemCard;
#if 0 /* merge_units */
extern "C" unsigned char D_004FFBB8;
#endif /* merge_units */
#define D_004FFBB8 (*(unsigned char*)&D_004FFBB8) /* merge_units */

extern "C" unsigned char D_004FFBB1;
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
    unsigned char flag = g_MemCard->x59D != 0;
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
#undef D_004FFBB8 /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef _f_ulltof /* merge_units */
static inline void merge_flush_func_00288060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288060 */

/* merge_units: begin func_00288260 */
#pragma push /* merge_units */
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
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern int cGameSystem_GetAgentData(void*, int);
extern void* g_Game;
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */


#if 0 /* merge_units */
extern int GuiTitleScreen_VerifyMemCard(Unk288A80*, int);
#endif /* merge_units */
#define GuiTitleScreen_VerifyMemCard(a0, a1) (GuiTitleScreen_VerifyMemCard((void *)(a0), (a1))) /* merge_units */

extern int cGameFrontEnd_PlayMusic(int, int);
extern int cAgentData_Clear(int);
extern int GuiWidget_onWake(Unk288A80*);

int GuiTitleScreen_onWake(Unk288A80* self) {
    GuiWidget_onWake(self);
    cAgentData_Clear(cGameSystem_GetAgentData(&g_Game, -1));
    cGameFrontEnd_PlayMusic(D_004FFC04, 0);
    return GuiTitleScreen_VerifyMemCard(self, 0);
}
#undef D_004FFC04 /* merge_units */
#undef GuiTitleScreen_VerifyMemCard /* merge_units */
static inline void merge_flush_func_002882B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002882B0 */
