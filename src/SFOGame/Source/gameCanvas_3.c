/*
 * SFOGame/Source/gameCanvas: 15 files, 00465870-00465E90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00465870 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
typedef struct S465 { int a[4]; } S465;
typedef struct W465 { char pad[0x14]; unsigned short flags; } W465;
typedef struct G465 { char pad[0x6A8]; unsigned char b6a8; } G465;
typedef struct X465 { char pad[REGION_KSEL(REGION_SEL(0x1EC, 0x1F0), 0x1F0)]; int f1ec; } X465;
#if REGION_PAL || REGION_KOR
#define g_Pad0State D_pal_00565630
#endif
extern int g_Pad0State;
extern X465 D_0055A300;
extern int D_00587B20;
extern int D_00497BE8;
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_0053E990;
extern int D_pal_0049F038;
#endif
extern int D_004FFC04;
extern G465* g_Hud;
extern char g_Game[];
extern int cGameFrontEnd_FindMessageBox(int, int);
extern char* nGlobalization_GetString_charP(char*);
extern void std_basic_string_char_char_traits_char_ctor_charP(S465*, char*);
extern char* std_basic_string_char_char_traits_char_c_str(S465*);
extern int cGameFrontEnd_PushMessageBox(int, int, char*, char*, int, int REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameSystem_PauseGame(char*, int);
extern void* String_Dtor(void*, short);
extern void cGameFrontEnd_PopMessageBox(int, int);
extern void GuiCanvas_NextFrame(W465*, float);
static inline int st465(X465* x) { return x->f1ec; }
void GuiCommonCanvas_NextFrame(W465* w, float t) {
    if (w->flags & 4) {
        X465* x = &D_0055A300;
        int ok = g_Pad0State == 0 || x->f1ec == 3;
        if (ok) D_00587B20++;
        else D_00587B20 = 0;
        if (D_00587B20 >= 3) {
            if (D_00497BE8 == -1 || !cGameFrontEnd_FindMessageBox(D_004FFC04, D_00497BE8)) {
                S465 a;
                S465 b;
                std_basic_string_char_char_traits_char_ctor_charP(&a, nGlobalization_GetString_charP("NoCtrlTitle"));
                std_basic_string_char_char_traits_char_ctor_charP(&b, nGlobalization_GetString_charP("NoCtrlMessage"));
                {
                    char* tb = std_basic_string_char_char_traits_char_c_str(&b);
                    D_00497BE8 = cGameFrontEnd_PushMessageBox(D_004FFC04, 1, std_basic_string_char_char_traits_char_c_str(&a), tb, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                }
                cGameSystem_PauseGame(g_Game, 1);
                String_Dtor(&b, 0);
                String_Dtor(&a, 0);
            }
        } else if (D_00497BE8 != -1) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, D_00497BE8);
            D_00497BE8 = -1;
            if (!g_Hud || !g_Hud->b6a8) cGameSystem_PauseGame(g_Game, 0);
        }
#if REGION_PAL || REGION_KOR
        if (D_pal_0053E990) {
            if (D_pal_0049F038 == -1 || !cGameFrontEnd_FindMessageBox(D_004FFC04, D_pal_0049F038)) {
                S465 a;
                S465 b;
                std_basic_string_char_char_traits_char_ctor_charP(&a, nGlobalization_GetString_charP("MC_ALERT"));
                std_basic_string_char_char_traits_char_ctor_charP(&b, nGlobalization_GetString_charP("CdError"));
                {
                    char* tb = std_basic_string_char_char_traits_char_c_str(&b);
                    D_pal_0049F038 = cGameFrontEnd_PushMessageBox(D_004FFC04, 1, std_basic_string_char_char_traits_char_c_str(&a), tb, 0, 0, 0);
                }
                cGameSystem_PauseGame(g_Game, 1);
                String_Dtor(&b, 0);
                String_Dtor(&a, 0);
            }
        } else if (D_pal_0049F038 != -1) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, D_pal_0049F038);
            D_pal_0049F038 = -1;
            if (!g_Hud || !g_Hud->b6a8) cGameSystem_PauseGame(g_Game, 0);
        }
#endif
    }
    GuiCanvas_NextFrame(w, t);
}
static inline void merge_flush_func_00465870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465870 */

/* merge_units: begin func_00465A40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */


extern int GuiCanvas_ProcessInputEvent(int, int);

int GuiCommonCanvas_ProcessInputEvent(int a0, int a1) {
    return GuiCanvas_ProcessInputEvent(a0, a1);
}
static inline void merge_flush_func_00465A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465A40 */

/* merge_units: begin func_00465A50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern char D_00586610[]; extern char D_005867B0[]; extern char D_005862D0[]; extern char D_00586470[]; extern char D_00586950[];
#if 0 /* merge_units */
extern int PlayGuiSound(void*, void*);
#endif /* merge_units */
int PlayGuiSound(); /* merge_units */



#if 0 /* merge_units */
extern int StopGuiSound(void*, void*);
#endif /* merge_units */
int StopGuiSound(); /* merge_units */




extern int GuiCanvas_onMessage(void*, void*, unsigned short, int, int);
int GuiCommonCanvas_onMessage(void* self, void* b, unsigned short type, int idx, int e)
{
    if (type == 0x10 || type == 0x11) {
        void* t = 0;
        switch (idx) {
        case 0: t = D_00586610; break;
        case 1: t = D_005867B0; break;
        case 2: t = D_005862D0; break;
        case 3: t = D_00586470; break;
        case 4: t = D_00586950; break;
        }
        if (t) {
            int r;
            if (type == 0x10) r = PlayGuiSound(b, t);
            else r = StopGuiSound(b, t);
            return r;
        }
    }
    return GuiCanvas_onMessage(self, b, type, idx, e);
}
static inline void merge_flush_func_00465A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465A50 */

/* merge_units: begin GuiSound_465B50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct SoundPart { char b[0x9C]; } SoundPart;
typedef struct SoundEvent {
    void* vtable;
    char base[0x1C];
    unsigned char local;
    char pad[0x57];
    SoundPart a;
    SoundPart b;
    char pad2[0x20];
} SoundEvent;
extern char D_004DADF0[];
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEvent* ev, int id, int flags);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(SoundEvent* ev, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



extern void* cFileMan_dtor(void* p, short flags);


extern void* cMessage_dtor(void* ev, short flags);



/* Builds a local sound event for id and sends it to the sound system; returns 1. */
int StopGuiSound(void* self, int id)
{
    SoundEvent ev;
    cStopSoundMsg_ctor_cSndFxR_bool(&ev, id, 0);
    ev.local = 1;
    QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 1);
    ev.vtable = D_004DADF0;
    cFileMan_dtor(&ev.b, -1);
    cFileMan_dtor(&ev.a, -1);
    cMessage_dtor(&ev, 0);
    return 1;
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_GuiSound_465B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSound_465B50 */

/* merge_units: begin cStopSoundMsg_dtor_6 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "message_two_member_dtor.h"

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_6, D_004DADF0)
static inline void merge_flush_func_00465BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopSoundMsg_dtor_6 */

/* merge_units: begin func_00465C50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Msg00239780 {
    void* vtable;
    char pad04[0x1C];
    char b20;
    char pad21[0x57];
    char memberA[0x9C];
    char memberB[0xAC];
} Msg00239780;
extern char D_004DAE30[];
extern void EffectMsg_WrapRequest(Msg00239780* m, void* a, void* b);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg00239780* m, void* target, int a);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern void* cFileMan_dtor(void* member, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */





#if REGION_KOR
extern unsigned char KOR_005A2C08;
#endif
int PlayGuiSound(char* self, void* a, void* b)
{
    Msg00239780 m;
#if REGION_KOR
    if (KOR_005A2C08) return 1;
#endif
    EffectMsg_WrapRequest(&m, a, b);
    m.b20 = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, g_Game, 1);
    m.vtable = D_004DAE30;
    cFileMan_dtor(m.memberB, -1);
    cFileMan_dtor(m.memberA, -1);
    cMessage_dtor(&m, 0);
    return 1;
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00465C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465C50 */

/* merge_units: begin func_00465CC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void_2, D_004DAE30)
static inline void merge_flush_func_00465CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465CC0 */

/* merge_units: begin TeamDelEnemy_int_int_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Bits00465D50 { unsigned char flag : 1; unsigned char rest : 7; } Bits00465D50;
typedef struct Row00465D50 { Bits00465D50 slots[16]; } Row00465D50;
#if 0 /* merge_units */
extern Row00465D50* D_004EE620;
#endif /* merge_units */
extern unsigned char* D_004EE620; /* merge_units */
#define D_004EE620 (*(Row00465D50 **)&D_004EE620) /* merge_units */


/* Clear the low flag bit of slot (row, col). */
void TeamDelEnemy_int_int_4(int row, int col)
{
    D_004EE620[row].slots[col].flag = 0;
}
#undef D_004EE620 /* merge_units */
static inline void merge_flush_func_00465D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end TeamDelEnemy_int_int_4 */

/* merge_units: begin func_00465D80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct FlagByte {
    unsigned char set : 1;
    unsigned char rest : 7;
} FlagByte;

typedef FlagByte FlagRow[16];

#if 0 /* merge_units */
extern FlagRow* D_004EE620;
#endif /* merge_units */
#define D_004EE620 (*(FlagRow **)&D_004EE620) /* merge_units */





/* Sets bit 0 of entry [row][col] in the 16-column flag table. */
void TeamTable_SetBit0_465D80(int row, int col) {
    D_004EE620[row][col].set = 1;
}
#undef D_004EE620 /* merge_units */
static inline void merge_flush_func_00465D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465D80 */

/* merge_units: begin TeamEnemy_int_int_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "grid16_flag_test.h"

DEFINE_GRID16_FLAG_TEST(TeamEnemy_int_int_4, D_004EE620)
static inline void merge_flush_func_00465DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end TeamEnemy_int_int_4 */

/* merge_units: begin func_00465E10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
#if 0 /* merge_units */
extern "C" void GuiFrontendCanvas_IsClass();
#endif /* merge_units */
int GuiFrontendCanvas_IsClass(void* self, const char* name); /* merge_units */
#define GuiFrontendCanvas_IsClass(a0, a1) ((void)GuiFrontendCanvas_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern "C" void GuiCanvas_PopGui();
extern "C" void GuiCanvas_Render();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onWake();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern "C" void GuiFrontendCanvas_NextFrame();
extern "C" void GuiFrontendCanvas_PushGui();
extern "C" void GuiFrontendCanvas_HandleInput();
extern "C" void GuiFrontendCanvas_onMessage();
extern "C" void GuiFrontendCanvas_ProcessInputEvent();
#if 0 /* merge_units */
extern "C" void GuiFrontendCanvas_GetClassName();
#endif /* merge_units */
char* GuiFrontendCanvas_GetClassName(void); /* merge_units */
#define GuiFrontendCanvas_GetClassName() ((void)GuiFrontendCanvas_GetClassName()) /* merge_units */


extern void * const D_004E19B0[];
extern char D_004E1A20[];
void* GuiCanvas_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* GuiFrontendCanvas_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E19B0);
        if (self) {
            self->vtable = D_004E1A20;
            GuiCanvas_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E19B0[28] = { (void*)0x0, (void*)0x0, (void*)GuiFrontendCanvas_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiFrontendCanvas_HandleInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiFrontendCanvas_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiFrontendCanvas_GetClassName, (void*)GuiFrontendCanvas_IsClass, (void*)GuiCanvas_Render, (void*)GuiFrontendCanvas_NextFrame, (void*)GuiFrontendCanvas_PushGui, (void*)GuiCanvas_PopGui, (void*)GuiFrontendCanvas_ProcessInputEvent };
#undef GuiFrontendCanvas_IsClass /* merge_units */
#undef GuiFrontendCanvas_GetClassName /* merge_units */
static inline void merge_flush_func_00465E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465E10 */

/* merge_units: begin func_00465E80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
char* GuiFrontendCanvas_GetClassName(void) {
    return "GuiFrontendCanvas";
}
static inline void merge_flush_func_00465E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465E80 */

/* merge_units: begin func_00465E90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* strcmp */
extern int strcmp(const char* a, const char* b);
/* "GuiFrontendCanvas" */

/* GuiFrontendCanvas type check: true when name equals the class name "GuiFrontendCanvas". */
int GuiFrontendCanvas_IsClass(void* self, const char* name) {
    return strcmp("GuiFrontendCanvas", name) == 0;
}
static inline void merge_flush_func_00465E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465E90 */

/* merge_units: begin func_00465EC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(GuiCommonCanvas_dtor, D_004E1A20, GuiCanvas_dtor)
static inline void merge_flush_func_00465EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465EC0 */

/* merge_units: begin func_00465F20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Alloc { char tag; } Alloc;
typedef struct String { char* begin; char* end; char* cap; } String;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String* self, int n);
extern void std_basic_string_char_char_traits_char_do_replace(String* self, char* at, int unused, const char* first, const char* last, Alloc alloc);

/* Constructs a string from a C string; returns self. */
String* String_CtorCStr_465F20(String* self, const char* s)
{
    int len;
    Alloc alloc;
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    len = strlen(s);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, s, s + len, alloc);
    return self;
}
static inline void merge_flush_func_00465F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465F20 */
