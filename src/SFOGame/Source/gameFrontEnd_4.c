/*
 * SFOGame/Source/gameFrontEnd: 11 files, 002CC0B0-002CC480
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002CC0B0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "member_dtor_chain.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "base_dtor_chain.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tAchievementInfo_dtor_void_2, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_002CC0B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC0B0 */

/* merge_units: begin func_002CC120 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_void_2, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_002CC120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC120 */

/* merge_units: begin std_vector_tAchievementInfo_ctor_void_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_tAchievementInfo_ctor_void_2(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_002CC180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_ctor_void_2 */

/* merge_units: begin func_002CC1A0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
char *strncpy(void *, const void *, int);

#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tAchievementInfo_dtor_void_2, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_002CC1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC1A0 */

/* merge_units: begin func_002CC200 */
#pragma push /* merge_units */
extern void* D_004FFC04;
extern void cGameFrontEnd_LobbySetAgentStats(void* p);
void cGameFrontEnd_LobbyStatsCallback(int mode)
{
    switch (mode) {
    case 0:
    case 1:
    case 2:
    case 3:
        cGameFrontEnd_LobbySetAgentStats(D_004FFC04);
        break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CC200(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002CC200 */

/* merge_units: begin func_002CC260 */
#pragma push /* merge_units */
struct ObjCC260 { char pad[0x310]; unsigned char b310; };
#if 0 /* merge_units */
extern struct ObjCC260* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(struct ObjCC260 **)&D_004FFC04) /* merge_units */



extern unsigned char g_DebugTriangle;
extern char D_0055A300[];
void cGameFrontEnd_Render(struct ObjCC260*);
void cGameFrontEnd_NextFrame(struct ObjCC260*);
void cJoystick_Poll(void*);
void* Gui_Canvas(void);
void GuiCanvas_ProcessInput_void(void*);
void GuiWidget_SendChildrenMessage(void*, int, int, int);
#if REGION_PAL || REGION_KOR
char* nGlobalization_GetString_charP(char*);
void func_pal_002A8630(struct ObjCC260*, char*);
#endif

void cGameFrontEnd_LobbyCallback(int arg0, int arg1)
{
    int i;

    if (g_DebugTriangle != 0) {
        return;
    }
    g_DebugTriangle = 1;
    if (arg0 == 0) {
        if (D_004FFC04->b310 == 0 || arg1 == 0x3039) {
            cGameFrontEnd_NextFrame(D_004FFC04);
            cGameFrontEnd_Render(D_004FFC04);
        }
    } else if (arg0 == 1) {
        cJoystick_Poll(D_0055A300);
        GuiCanvas_ProcessInput_void(Gui_Canvas());
#if REGION_PAL || REGION_KOR
        if (arg1) {
            char* s = nGlobalization_GetString_charP((char*)arg1);
            if (s) func_pal_002A8630(D_004FFC04, s);
        }
#endif
        if (D_004FFC04->b310 == 0) {
            cGameFrontEnd_NextFrame(D_004FFC04);
            cGameFrontEnd_Render(D_004FFC04);
        }
    } else if (arg0 == 2) {
#if REGION_PAL || REGION_KOR
        if (arg1 == 2 || arg1 == 3) {
            GuiWidget_SendChildrenMessage(Gui_Canvas(), arg1 == 2 ? 0x2001 : 0x2002, 0, 0);
#else
        if (arg1 == 2) {
            GuiWidget_SendChildrenMessage(Gui_Canvas(), 0x2001, 0, 0);
#endif
            if (D_004FFC04->b310 == 0) {
                for (i = 0; i < 3; i++) {
                    cGameFrontEnd_NextFrame(D_004FFC04);
                    cGameFrontEnd_Render(D_004FFC04);
                }
            }
        }
#if REGION_PAL || REGION_KOR
        else if (arg1 == 5) {
            GuiWidget_SendChildrenMessage(Gui_Canvas(), 0x2003, 0, 0);
        } else if (arg1 == 4) {
            GuiWidget_SendChildrenMessage(Gui_Canvas(), 0x2005, 0, 0);
        }
#endif
    } else if (arg0 == 3) {
        GuiWidget_SendChildrenMessage(Gui_Canvas(), REGION_KSEL(REGION_SEL(0x2002, 0x2004), 0x2004), arg1, 0);
    }
    g_DebugTriangle = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CC260(void) {}
#undef D_004FFC04 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC260 */

/* merge_units: begin func_002CC3E0 */
#pragma push /* merge_units */
typedef struct ObjC3E0 { char pad[0x2C]; unsigned char b2C; char pad2[0x2AC - 0x2D]; char name[0x40]; } ObjC3E0;
typedef struct HudC3E0 { char pad[0x250]; unsigned char mode; } HudC3E0;
static unsigned int dat_0048C248[2] = { 0x1, 0x0 };
extern void* g_OptionsRecord;
extern char D_004ACFA8[];
extern int D_005383D4;
extern void cGameOptions_Load(void* p);
extern void SFOLevels_SetupMissionInfo(void);
extern char* cSFOini_GetKeyValue(char* key);
extern void cGameFrontEnd_InitGui(ObjC3E0* o, int a);
extern HudC3E0* GetMachine(void);
#if REGION_KOR
typedef struct KStr_2CC3E0 { char pad[0x10]; } KStr_2CC3E0;
extern void std_basic_string_char_char_traits_char_ctor_charP(KStr_2CC3E0* s, char* text);
extern char* std_basic_string_char_char_traits_char_c_str(KStr_2CC3E0* s);
extern void String_Dtor(KStr_2CC3E0* s, int flags);
extern void KOR_004229E0(KStr_2CC3E0* s);
#endif
#if REGION_PAL
typedef struct StrC3E0 { int a[4]; } StrC3E0;
extern void std_basic_string_char_char_traits_char_ctor_charP(StrC3E0*, char*);
extern char* std_basic_string_char_char_traits_char_c_str(StrC3E0*);
extern void String_Dtor(StrC3E0*, int);
extern void func_pal_0041ED90(StrC3E0*);
#endif
void cGameFrontEnd_Init(ObjC3E0* o)
{
    if ((*(unsigned char*)dat_0048C248)) {
        char* s;
#if REGION_KOR
        o->b2C = 0;
        SFOLevels_SetupMissionInfo();
        s = cSFOini_GetKeyValue(D_004ACFA8);
        if (s) {
            KStr_2CC3E0 str;
            std_basic_string_char_char_traits_char_ctor_charP(&str, s);
            KOR_004229E0(&str);
            strncpy(o->name, std_basic_string_char_char_traits_char_c_str(&str), 0x40);
            String_Dtor(&str, 0);
        }
#else
#if REGION_PAL
        o->b2C = 0;
        SFOLevels_SetupMissionInfo();
        s = cSFOini_GetKeyValue(D_004ACFA8);
        if (s) {
            StrC3E0 t;
            std_basic_string_char_char_traits_char_ctor_charP(&t, s);
            func_pal_0041ED90(&t);
            strncpy(o->name, std_basic_string_char_char_traits_char_c_str(&t), 0x40);
            String_Dtor(&t, 0);
        }
#else
        cGameOptions_Load(g_OptionsRecord);
        o->b2C = 0;
        SFOLevels_SetupMissionInfo();
        s = cSFOini_GetKeyValue(D_004ACFA8);
        if (s)
            strncpy(o->name, s, 0x40);
#endif
#endif
        (*(unsigned char*)dat_0048C248) = 0;
    }
    cGameFrontEnd_InitGui(o, 0);
    D_005383D4 = (GetMachine()->mode == 2) ? 0x32 : 0x3C;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CC3E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002CC3E0 */

/* merge_units: begin func_002CC480 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

typedef struct ListC520 { int size; char hdr[4]; void* first; } ListC520;
ListC520* std_list_MessageBoxEntry_dtor(ListC520* self, short deleteFlag); /* gsynth: defined below */
#pragma cplusplus on
extern "C" {
extern "C" void Event_PackHeader();
extern "C" void cMessage_getSOBJClassId();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cNextFrameMsg_dtor();
extern "C" void cSystem_IsNetworked();
extern "C" void cNextFrameMsg_Clone();
extern "C" void cPauseMusicMsg_dtor();
extern "C" void cPauseMusicMsg_Clone();
extern "C" void cGameFrontEnd_HandleMessage();
extern "C" void cSystem_getSOBJClassId();
extern "C" void cSystem_ScriptHandleMessage();
extern void * const D_004DE180[];
void cGameFrontEnd_DestroyGui(void* self);
#if 0 /* merge_units */
void std_list_MessageBoxEntry_dtor(void* m, int flags);
#endif /* merge_units */
ListC520* std_list_MessageBoxEntry_dtor(ListC520* self, short deleteFlag); /* merge_units */
#define std_list_MessageBoxEntry_dtor(a0, a1) ((void)std_list_MessageBoxEntry_dtor((ListC520 *)(a0), (short)(a1))) /* merge_units */


void* cSystem_dtor(void* self, short flags);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


}
struct ObjC480 { void* vtable; char pad[0x24]; unsigned char active; char pad2[0x2FC - 0x29]; char member[4]; };
extern "C" ObjC480* cGameFrontEnd_dtor(ObjC480* self, short deleteFlag)
{
    if (self) {
        void* m;
        self->vtable = ((char*)((char*)D_004DE180));
        if (self->active)
            cGameFrontEnd_DestroyGui(self);
        m = self->member;
        if (m)
            std_list_MessageBoxEntry_dtor(m, 0);
        cSystem_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DE180[32] = { (void*)0x0, (void*)0x0, (void*)cGameFrontEnd_dtor, (void*)cGameFrontEnd_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0, (void*)0x0, (void*)0x0, (void*)cNextFrameMsg_dtor, (void*)cNextFrameMsg_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)cPauseMusicMsg_dtor, (void*)cPauseMusicMsg_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CC480(void) {}
#undef std_list_MessageBoxEntry_dtor /* merge_units */
#undef operator_delete /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC480 */

/* merge_units: begin func_002CC520 */
#pragma push /* merge_units */
extern void std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(void** res, ListC520* l, void** first, void** last);
#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


ListC520* std_list_MessageBoxEntry_dtor(ListC520* self, short deleteFlag)
{
    if (self) {
        if (self) {
            if (self) {
                void* res;
                void* first;
                void* last;
                last = self->hdr;
                first = self->first;
                std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(&res, self, &first, &last);
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CC520(void) {}
#undef operator_delete /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC520 */

/* merge_units: begin func_002CC5A0 */
#pragma push /* merge_units */
typedef struct ObjC5A0 {
    void* vtable;
    char p004[0x1C];
    long long t20;
    unsigned char b28, b29, b2A, b2B, b2C, b2D, b2E, b2F;
    unsigned char b30, b31, b32, b33, b34, b35, b36, b37;
    unsigned char b38;
    char names[8][32];
    char p139[3];
    int count13C;
    unsigned char b140;
    char p141[0x3F];
    int i180;
    unsigned char b184, b185;
    char p186[2];
    unsigned char b188;
    char p189[0x3F];
    unsigned char b1C8;
    char p1C9[0x7F];
    int i248, i24C;
    unsigned char b250;
    char p251[3];
    int i254, i258, i25C, i260;
    unsigned char b264, b265;
    char p266[2];
    int i268;
    char name26C[0x40];
    char name2AC[0x40];
    unsigned char b2EC;
#if REGION_PAL
    unsigned char b2ED, b2EE;
    char p2EF[1];
#else
    char p2ED[3];
#endif
    int i2F0, i2F4, i2F8;
    char list2FC[0xC];
    int i308, i30C;
    unsigned char b310;
} ObjC5A0;
extern char D_0051EE98[];
#if 0 /* merge_units */
extern void* const D_004DE180[];
#endif /* merge_units */
#define D_004DE180 ((char*)&D_004DE180) /* merge_units */


extern void cSystem_ctor(void* self, void* id);
extern void std_list_deleter_MessageBoxEntry_ctor(void* list);
extern void cDME_CreateLobby(void);
extern void cDME_ActivateLobby(int a);
ObjC5A0* cGameFrontEnd_ctor(ObjC5A0* o)
{
    cSystem_ctor(o, D_0051EE98);
    o->vtable = ((char*)D_004DE180);
    o->i180 = 4;
    o->b184 = 0;
    o->b185 = 0;
    o->b140 = 0;
    o->b188 = 0;
    o->b1C8 = 0;
    o->i248 = -1;
    o->i24C = -1;
    o->b250 = 0;
    std_list_deleter_MessageBoxEntry_ctor(o->list2FC);
    o->t20 = 0;
    o->b28 = 0;
    o->b29 = 0;
    o->b2B = 0;
    o->b2C = 0;
    o->b310 = 0;
    o->b2D = 0;
    o->b2F = 0;
    o->b30 = 0;
    o->b32 = 0;
    o->b33 = 0;
    o->b34 = 0;
    o->b31 = 0;
    o->b36 = 0;
    o->b35 = 0;
    o->i260 = 0;
    o->i25C = 0;
    o->i30C = -1;
    o->i308 = 0;
    o->b264 = 0;
    o->b265 = 0;
    o->i268 = 0;
    o->b2EC = 0;
#if REGION_KOR
    ((unsigned char*)o->p2ED)[0] = 0;
    ((unsigned char*)o->p2ED)[1] = 1;
#endif
#if REGION_PAL
    o->b2ED = 0;
    o->b2EE = 1;
#endif
    o->i2F0 = 0;
    o->i2F4 = 0;
    o->i2F8 = 0;
    o->b2E = 0;
    o->i258 = 0;
    o->b37 = 0;
    o->names[0][0] = 0;
    o->names[1][0] = 0;
    o->names[2][0] = 0;
    o->names[3][0] = 0;
    o->names[4][0] = 0;
    o->names[5][0] = 0;
    o->names[6][0] = 0;
    o->names[7][0] = 0;
    o->count13C = 0;
    cDME_CreateLobby();
    cDME_ActivateLobby(0);
    o->name2AC[0] = 0;
    o->name26C[0] = 0;
    o->i254 = 4;
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CC5A0(void) {}
#undef D_004DE180 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC5A0 */

/* merge_units: begin func_002CC6D0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_MessageBoxEntry_dtor, std_list_imp_MessageBoxEntry_dtor)
static inline void merge_flush_func_002CC6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC6D0 */
