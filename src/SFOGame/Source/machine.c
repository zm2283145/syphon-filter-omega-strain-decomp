/*
 * SFOGame/Source/machine: 21 files, 001653C0-00166F20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001653C0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

extern int g_InterfaceFont; /* current interface font */
extern int Global_SetInterfaceFont(int font);
extern FontOwner* GetMachine(void);

/* Script native: SetInterfaceFont(byte index). */
int Script_SetInterfaceFont(unsigned char* args) {
    unsigned char font;

    font = args[0];
    Global_SetInterfaceFont(font);
    return 0;
}

int Global_SetInterfaceFont(int font) {
    FontOwner* owner;
    int handle;

    owner = GetMachine();
    handle = owner->fonts[font & 255];
    g_InterfaceFont = handle;
    return (int)owner;
}
static inline void merge_flush_func_001653C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001653C0 */

/* merge_units: begin func_00165420 */
#pragma push /* merge_units */
typedef struct Disp_16 { char pad[0x250]; unsigned char mode; char pad2[3]; int width; int height; int pad3; int rate; } Disp_16;
typedef struct Cfg_16 { char pad[0x1C]; float scale; } Cfg_16;
extern char g_Video[];
#if 0 /* merge_units */
extern Cfg_16* g_OptionsRecord;
#endif /* merge_units */
extern char g_OptionsRecord []; /* merge_units */
#define g_OptionsRecord (*(Cfg_16 **)&g_OptionsRecord) /* merge_units */

const float D_004C1FC8[2] = { 191.25f, 0.0f };
extern int D_005383D4;
extern int D_005383C0;
extern void Renderer_Teardown(void* p);
extern void XLib_Init(void* p, int w, int h, int a, int b, int mode, int c, int d);
/* Selects display resolution and refresh settings for a video mode. */
void cMachine_SetVideoMode(Disp_16* d, unsigned char mode)
{
    switch (mode) {
    case 0:
        d->width = 0x280;
        d->height = 0x1C0;
        d->rate = 30;
        break;
    case 2:
        d->width = 0x280;
        d->height = 0x200;
        d->rate = 50;
        break;
    case 4:
        d->width = 0x280;
        d->height = 0x1E0;
        d->rate = 30;
        break;
    }
    d->mode = mode;
    Renderer_Teardown(g_Video);
    XLib_Init(g_Video, d->width, d->height, 0x20, 0x10, d->mode, 0xFA0, 0x1F4);
    D_005383D4 = d->rate;
    D_005383C0 = (unsigned char)(int)((*(float*)D_004C1FC8) * g_OptionsRecord->scale);
}
#undef g_OptionsRecord /* merge_units */
static inline void merge_flush_func_00165420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165420 */

/* merge_units: begin func_00165540 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Kb_165540 { char pad[0x98]; int active; unsigned short code; };
struct Tog_165540 { char a; unsigned char on; };
struct Obj_165540 { char pad[0x2C]; Tog_165540 tog; };
extern "C" {
int cUSBKeybd_Read(Kb_165540* k, int n);
int cUSBKeybd_GetAsciiKey(Kb_165540* k);
void cConsole_Activate(Tog_165540* t);
void cConsole_Deactivate(Tog_165540* t);
#if 0 /* merge_units */
extern Kb_165540 D_0055A700;
#endif /* merge_units */
extern char D_0055A700 []; /* merge_units */
#define D_0055A700 (*(Kb_165540*)&D_0055A700) /* merge_units */

extern signed char g_GameState;
extern signed char g_PrevGameState;
}
static inline bool IsKey(Kb_165540* k, unsigned char c) { return k->active ? (unsigned char)cUSBKeybd_GetAsciiKey(k) == c : false; }
static inline bool IsCode(Kb_165540* k, int c) { return k->active ? k->code == c : false; }
extern "C" void cMachine_KeyboardHandler(void* machine) {
    Obj_165540* o = (Obj_165540*)machine;
    Kb_165540* k = &D_0055A700;
    if (cUSBKeybd_Read(k, 1)) {
        if (IsKey(k, 0x60)) {
            if (!o->tog.on) cConsole_Activate(&o->tog); else cConsole_Deactivate(&o->tog);
        }
        if (IsCode(k, 0x402D)) {
            g_PrevGameState = g_GameState;
            g_GameState = 0x10;
        }
    }
}
#undef D_0055A700 /* merge_units */
static inline void merge_flush_func_00165540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165540 */

/* merge_units: begin func_00165610 */
#pragma push /* merge_units */
extern int g_FrameCounter;  /* counter */

void cMachine_CalcFrameTime(void) {
    g_FrameCounter = g_FrameCounter + 1;
}
static inline void merge_flush_func_00165610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165610 */

/* merge_units: begin func_00165630 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
int strlen(const char *);

typedef struct Game {
    char pad0[0x250];
    unsigned char videoMode;
    char pad251[3];
    int width;
    int height;
    float invFps;
    int fps;
} Game;

extern void cSFOini_Load(char* name);
extern void cGameOptions_LoadDefaults(int);
extern char* cSFOini_GetKeyValue(char* key);
extern void printf(char* fmt, ...);
extern int String_CompareNoCase(const char* a, const char* b);
extern int Libc_Strncmp(const char* a, const char* b, int n);
extern int atoi(const char*);
extern void Language_FromSystem(int);
extern char* nGlobalization_GetLanguageName_eLanguage(unsigned char id);
extern void Loc_SetLanguage(unsigned char id);
extern char* nGlobalization_GetLanguageName_void(void);
extern int strstr(char* a, char* b);

#if 0 /* merge_units */
extern int g_OptionsRecord;
#endif /* merge_units */
#define g_OptionsRecord (*(int*)&g_OptionsRecord) /* merge_units */


extern char D_004FFBB5;
extern char D_004FFBB1;
extern int D_00494188;

void cMachine_InitINI(Game* g) {
    char* s;
    char* v;
    int i;
    int ukEnglish;
    int j;

    cSFOini_Load("SFO_GAME.INI");
    cGameOptions_LoadDefaults(g_OptionsRecord);
    { char* mode = cSFOini_GetKeyValue("BOOT_VIDEOMODE"); printf("videomode: %s\n", mode); }
    { int pal = String_CompareNoCase(cSFOini_GetKeyValue("BOOT_VIDEOMODE"), "PAL") == 0; if (pal) {
        g->videoMode = 2;
        g->width = 0x280;
        g->height = 0x200;
        g->fps = 0x32;
    } else { int pro = String_CompareNoCase(cSFOini_GetKeyValue("BOOT_VIDEOMODE"), "PROSCAN") == 0; if (pro) {
        g->videoMode = 4;
        g->width = 0x280;
        g->height = 0x1E0;
        g->fps = 0x1E;
    } else {
        g->videoMode = 0;
        g->width = 0x280;
        g->height = 0x1C0;
        g->fps = 0x1E;
    } }}
#if !REGION_KOR /* Korean sets only the second flag here */
    D_004FFBB5 = 1;
#endif
    D_004FFBB1 = 1;
    g->invFps = 1.0f / g->fps;
    { char* net = cSFOini_GetKeyValue("NET_BUFFER_SIZE");
    if (strlen(net) != 0) {
        D_00494188 = atoi(net);
    } }
    /* retail "1" is an 8-byte, 8-aligned literal: a 4-byte wide string */
    ukEnglish = String_CompareNoCase(cSFOini_GetKeyValue("BOOT_USE_UK_ENGLISH"), (char*)L"1") == 0;
    s = cSFOini_GetKeyValue("BOOT_LANGUAGE");
    if (s && *s) {
        if (String_CompareNoCase(s, "PS2_SETTING") == 0) {
            Language_FromSystem(ukEnglish);
        } else {
            for (i = 0; i < REGION_KSEL(7, 8); i++) { /* Korean: eight languages */
                if (String_CompareNoCase(s, nGlobalization_GetLanguageName_eLanguage(i)) == 0) {
                    Loc_SetLanguage(i);
                    break;
                }
                if (i == REGION_KSEL(6, 7)) {
                    Language_FromSystem(ukEnglish);
                    break;
                }
            }
        }
    } else {
        Language_FromSystem(ukEnglish);
    }
    v = cSFOini_GetKeyValue("BOOT_VALID_LANGUAGES");
    if (v && *v) {
        if (strstr(v, nGlobalization_GetLanguageName_void()) == 0) {
            for (j = 0; j < REGION_KSEL(7, 8); j++) {
                char* name = nGlobalization_GetLanguageName_eLanguage(j);
                if (Libc_Strncmp(v, name, strlen(name)) == 0) {
                    Loc_SetLanguage(j);
                    return;
                }
                if (j == REGION_KSEL(6, 7)) {
#if REGION_PAL || REGION_KOR
                    if (ukEnglish) {
                        Loc_SetLanguage(1);
                    } else {
                        Loc_SetLanguage(0);
                    }
#else
                    Loc_SetLanguage(0);
#endif
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_OptionsRecord /* merge_units */
static inline void merge_flush_func_00165630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165630 */

/* merge_units: begin func_00165950 */
#pragma push /* merge_units */
typedef struct S165 { char s[0x80]; } S165;
typedef struct M165 { float f[9]; } M165;
typedef struct V165 { float f[3]; } V165;
typedef struct I165 { int v[3]; } I165;
typedef struct R165 {
    S165 name;
    int i80;
    M165 m;
    int iA8;
    int iAC;
    V165 v;
    int iBC;
    unsigned char bC0;
    S165 name2;
    char pad141[3];
    int i144;
    int i148;
    signed char b14C;
    char pad14D[3];
    int i150;
    int i154;
    int i158;
    int i15C;
    int i160;
    int i164;
    unsigned char b168;
} R165;
typedef struct O165 { char pad[0x248]; int i248; char p24C[0x280 - 0x24C]; int i280[3]; } O165;
#if 0 /* merge_units */
extern R165* cHogList_Open(void*, char*, int, int);
#endif /* merge_units */
int cHogList_Open(char*, int, int, int); /* merge_units */

extern void cFont_Load(int, R165*, int);
extern int* GetTextSystem(void);
extern I165 D_0048A060;
extern char D_0048B2F8[];
extern char D_0049C360[];
extern char D_004FFB8C[];
extern int D_00533868;
extern S165 D_0055C5D0;
extern int D_0055C650;
extern M165 D_0055C654;
extern int D_0055C678;
extern int D_0055C67C;
extern V165 D_0055C680;
extern int D_0055C68C;
extern unsigned char D_0055C690;
extern S165 D_0055C691;
extern int D_0055C714;
extern int D_0055C718;
extern signed char D_0055C71C;
extern int D_0055C720;
extern int D_0055C724;
extern int D_0055C728;
extern int D_0055C72C;
extern int D_0055C730;
extern int D_0055C734;
extern unsigned char D_0055C738;

void cMachine_InitFonts(void* machine) { extern R165* cHogList_Open(void*, char*, int, int); /* merge_units */
    O165* o = (O165*)machine;
    char buf[0x50];
    I165 I165 = D_0048A060;
    R165* r;
    int i;
    int x;
    sprintf(buf, D_0049C360, D_0048B2F8);
    r = cHogList_Open(D_004FFB8C, buf, 0, 0);
    for (i = 0; i < 3; i++) {
        cFont_Load(o->i280[i], r, I165.v[i]);
    }
    x = o->i280[0];
    *GetTextSystem() = x;
    o->i248 = x;
    D_00533868 = x;
    g_InterfaceFont = o->i280[1];
    D_0055C5D0 = r->name;
    D_0055C650 = r->i80;
    D_0055C654 = r->m;
    D_0055C678 = r->iA8;
    D_0055C67C = r->iAC;
    D_0055C680 = r->v;
    D_0055C68C = r->iBC;
    D_0055C690 = r->bC0;
    D_0055C691 = r->name2;
    D_0055C714 = r->i144;
    D_0055C718 = r->i148;
    D_0055C71C = r->b14C;
    D_0055C720 = r->i150;
    D_0055C724 = r->i154;
    D_0055C728 = r->i158;
    D_0055C72C = r->i15C;
    D_0055C730 = r->i160;
    D_0055C734 = r->i164;
    D_0055C738 = r->b168;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00165950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165950 */

/* merge_units: begin func_00165BC0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cNetObj_NetInit();                        
int cNetObjectiveMsg_InitNet();                             
int cTeam_InitNet();                                  
int cHotboxMsg_InitNet();                                  
int cEndLevelMsg_InitNet();                                  
int cStopSoundMsg_InitNet();                                  
int cPlaySoundMsg_InitNet_void();                                  
int SoundPosRequest_NetRegister();                                  
int tGimmeTheElevatorMenu_NetRegister();                                  
int cNetLockElevatorMsg_InitNet();                                  
int cGOBJTriggerEventMsg_InitNet();                                  
int cElevatorGOBJ_InitNet();                                  
int cPathedGOBJ_InitNet();                                  
int cGeneratorDataMessage_InitNet();                                  
int cGeneratorMessageBase_InitNet();                                  
int cRespawnMsg_InitNet();                                  
int cNotifyCheckpointMsg_InitNet();                                  
int cAddCheckpointMsg_InitNet();                                  
int cNICameraMsg_InitNet();                                  
int cNIShuttle_InitNet();                                  
int cRestoreBodyMsg_InitNet();                                  
int cSwitchBodiesMsg_InitNet();                                  
int cAIUnconsciousMsg_InitNet();                                  
int cAIDisguiseTakenMsg_InitNet();                                  
int cAIBodyMovedMsg_InitNet();                                  
int cAINewAwarenessMsg_InitNet();                                  
int cAIDestinationReachedMsg_InitNet();                                  
int cAIWaypointReachedMsg_InitNet();                                  
int cAIDeadMsg_InitNet();                                  
int cAIDeactivatedMsg_InitNet();                                  
int cAIActivatedMsg_InitNet();                                  
int cPlaySoundMsg_InitNet_void_2();                                  
int cNetCalloutMsg_InitNet();                                  
int cNetCopyMsg_InitNet();                                  
int cNetCreateBlastMsg_InitNet();                                  
void netCreateNPC_InitNet(void);
void netCreatePlayer_InitNet(void);
int tNetGenerator_InitNet();                                  
int cNetGeneratorCreateMsg_InitNet();                                  
int cNetGeneratorDeleteMsg_InitNet();                                  
int cNetHuman_InitNet();                                  
int cNetLabelMsg_InitNet();                                  
int cNetNPCMsgs_InitNet();                                  
int cNetPathMsg_InitNet();                                  
int cNetScoreMsg_InitNet();                                  
int cNetShatterMsg_InitNet();                                  
int cNetWeaponMsg_InitNet();                                  
int cNetRemoveHudObjectiveMsg_InitNet();                                  
int Iop_LoadNetModules(int);                                 
int cDME_Init();                                  
extern unsigned char D_004EE530;
extern signed char D_0051EEA0;
extern unsigned char D_0051EEA8;
extern unsigned char D_005723D0;

void cMachine_InitDME(void) {
    if (D_004EE530 == 0) {
        D_004EE530 = 1;
        Iop_LoadNetModules(1);
        if (D_0051EEA8 == 0) {
            D_0051EEA0 = 1;
            cDME_Init();
        }
    }
    if (D_005723D0 == 0) {
        cNetHuman_InitNet();
        tNetGenerator_InitNet();
        cNetPathMsg_InitNet();
        cNetGeneratorCreateMsg_InitNet();
        cNetGeneratorDeleteMsg_InitNet();
        cNetObjectiveMsg_InitNet();
        cNetWeaponMsg_InitNet();
        cSwitchBodiesMsg_InitNet();
        cRestoreBodyMsg_InitNet();
        cGeneratorMessageBase_InitNet();
        cGeneratorDataMessage_InitNet();
        cAIDeadMsg_InitNet();
        cAIDeactivatedMsg_InitNet();
        cAIActivatedMsg_InitNet();
        cAIWaypointReachedMsg_InitNet();
        cAIDestinationReachedMsg_InitNet();
        cAINewAwarenessMsg_InitNet();
        cAIBodyMovedMsg_InitNet();
        cAIUnconsciousMsg_InitNet();
        cAIDisguiseTakenMsg_InitNet();
        cEndLevelMsg_InitNet();
        SoundPosRequest_NetRegister();
        cPlaySoundMsg_InitNet_void();
        cStopSoundMsg_InitNet();
        cNetCreateBlastMsg_InitNet();
        cNetCalloutMsg_InitNet();
        cNetShatterMsg_InitNet();
        cNetRemoveHudObjectiveMsg_InitNet();
        cNIShuttle_InitNet();
        cNICameraMsg_InitNet();
        cNetNPCMsgs_InitNet();
        cNetCopyMsg_InitNet();
        cRespawnMsg_InitNet();
        cNotifyCheckpointMsg_InitNet();
        cAddCheckpointMsg_InitNet();
        cNetLabelMsg_InitNet();
        cHotboxMsg_InitNet();
        cGOBJTriggerEventMsg_InitNet();
        cNetLockElevatorMsg_InitNet();
        cElevatorGOBJ_InitNet();
        cPathedGOBJ_InitNet();
        cNetScoreMsg_InitNet();
        tGimmeTheElevatorMenu_NetRegister();
        cTeam_InitNet();
        netCreateNPC_InitNet();
        netCreatePlayer_InitNet();
        cPlaySoundMsg_InitNet_void_2();
        cNetObj_NetInit();
        D_005723D0 = 1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00165BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165BC0 */

/* merge_units: begin func_00165DC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern char D_0055A700[];
#endif /* merge_units */
#define D_0055A700 (*(char (*)[])&D_0055A700) /* merge_units */


extern int cUSBKeybd_Init(void* obj);

int cMachine_InitUSB(void) {
    return cUSBKeybd_Init(D_0055A700);
}
#undef D_0055A700 /* merge_units */
static inline void merge_flush_func_00165DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165DC0 */

/* merge_units: begin func_00165DD0 */
#pragma push /* merge_units */
extern char D_0055A300[];
void cJoystick_Init(void* p);
void cJoystick_AddPad(void* p, int a, int b, int c);
#pragma opt_propagation off
void cMachine_InitJoystick(void)
{
    float f;
    int v;
    cJoystick_Init(D_0055A300);
    f = 56.0f;
    v = (int)f;
    cJoystick_AddPad(D_0055A300, 0, 0, v);
    cJoystick_AddPad(D_0055A300, 1, 0, v);
}
#pragma opt_propagation reset
static inline void merge_flush_func_00165DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165DD0 */

/* merge_units: begin func_00165E40 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern long g_TickCounter64;
#endif /* merge_units */
extern char g_TickCounter64 []; /* merge_units */
#define g_TickCounter64 (*(long*)&g_TickCounter64) /* merge_units */

extern int g_TimerAccum;

/* Resets timer state and the EE timer 0 counter register. */
int cMachine_InitTimers(void)
{
    g_TickCounter64 = 0;
    g_TimerAccum = 0;
    *(volatile int*)0x10000800 = 0;
    return 1;
}
#undef g_TickCounter64 /* merge_units */
static inline void merge_flush_func_00165E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165E40 */

/* merge_units: begin func_00165E60 */
#pragma push /* merge_units */
/* cMachine::ShowLoadingScreen: draws a few frames of the loading screen (the hud loading bar,
   or the screen fader plus the level name and loading text) inside a pushed full-screen
   viewport and identity view matrix. Render-state idioms as in cMachine_ChooseNetworkServer. */
#pragma opt_rotateloops off
#pragma cplusplus on

typedef struct V4_00165E60 { float x, y, z, w; } V4_00165E60;
typedef struct Mtx_00165E60 { __int128 q[4]; } Mtx_00165E60;
typedef struct Slot_00165E60 {
    char pad[0x1F0];
    float r[4];
    char pad200[0x2E0 - 0x200];
    int f2E0;
    int pad2E4;
    float f2E8;
    char pad2EC[0x2F4 - 0x2EC];
    char f2F4;
    char f2F5;
    char f2F6;
} Slot_00165E60;
typedef struct Rs_00165E60 {
    char pad[0xA80];
    Mtx_00165E60 mtx[1];
} Rs_00165E60;
struct tRGBA { float r, g, b, a; tRGBA(float x, float y, float z, float w) { r = x; g = y; b = z; a = w; } };
struct cScreenFader { char pad[0xC]; unsigned char active; void Enable(unsigned char e) { active = e; } };
struct cMachine { char pad[0x274]; void* hudLoading; char pad278[0x280 - 0x278]; void* font; };

extern "C" {
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
#if 0 /* merge_units */
extern V4_00165E60 D_00539170;
#endif /* merge_units */
extern char D_00539170 []; /* merge_units */
#define D_00539170 (*(V4_00165E60*)&D_00539170) /* merge_units */

#if 0 /* merge_units */
extern long long D_004BC1B0;
#endif /* merge_units */
extern char D_004BC1B0 []; /* merge_units */
#define D_004BC1B0 (*(long long*)&D_004BC1B0) /* merge_units */

#if 0 /* merge_units */
extern long long D_005392D8;
#endif /* merge_units */
extern char D_005392D8 []; /* merge_units */
#define D_005392D8 (*(long long*)&D_005392D8) /* merge_units */

extern int g_DrawMode;
extern cScreenFader* g_Fader;
extern char g_LevelDirName[];
extern char D_0049C378[];
extern char D_0049C380[];
extern unsigned char D_004EE4E0;
extern unsigned char D_004EE4F0;
extern int D_0048A030;
extern int D_004EE4C8;
extern int D_004EE4D0;
int strcmp(const char* a, const char* b);
void cHudLoading_SetProgress(void* hud, float f);
void XLib_NextFrame(void* p);
void cHudLoading_Render(void* hud);
#if 0 /* merge_units */
int GetTextSystem(void);
#endif /* merge_units */
namespace mu_func_00165E60 { extern "C" int GetTextSystem(void); } /* merge_units */
#define GetTextSystem mu_func_00165E60::GetTextSystem /* merge_units */



void cTextSystem_Render(int a);
void cScreenFader_Render(cScreenFader* f);
void cFont_Display_charP_tRGBAR_int_int_etc(float scale, void* font, const char* s, const tRGBA& c, int x, int y);
void cMachine_ShowLoadingScreen(cMachine* self, const char* strLoading, unsigned char lastMessage);
}

#define RS_00165E60 ((Rs_00165E60*)g_Video)
#define SLOT_00165E60(i) ((Slot_00165E60*)(g_Video + (i) * 0x110))

/* identity-matrix store and 64-byte quad copy: VU0/128-bit moves have no C equivalent */
static inline void UM_00165E60(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void QR_00165E60(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }

extern "C" void cMachine_ShowLoadingScreen(cMachine* self, const char* strLoading, unsigned char lastMessage)
{
    int i;
    {
        int cmp = strcmp(D_0049C380, strLoading ? strLoading : D_0049C378);
        D_004EE4F0 = lastMessage;
        D_004EE4E0 = cmp == 0;
    }
    if (D_0048A030 != -1)
        return;
    {
        int vpi = (int)&D_00539170;
        if (self->hudLoading)
            cHudLoading_SetProgress(self->hudLoading, (float)D_004EE4C8 / (float)D_004EE4D0);
        {
            Slot_00165E60* s = SLOT_00165E60(D_00538C60);
            V4_00165E60* vp = (V4_00165E60*)vpi;
            s->r[0] = vp->x;
            s->r[1] = vp->y;
            s->r[2] = vp->z;
            s->r[3] = vp->w;
            s->f2F5 = 1;
            s->f2F6 = 1;
        }
    }
    {
        Slot_00165E60* s = SLOT_00165E60(D_00538C60);
        s->f2E0 = 0;
        *(int*)&s->f2E8 = 0x3F800000;
        s->f2F6 = 1;
        s->f2F4 = 1;
    }
    QR_00165E60(&RS_00165E60->mtx[D_00538C64 + 1], &RS_00165E60->mtx[D_00538C64]);
    D_00538C64++;
    UM_00165E60(&RS_00165E60->mtx[D_00538C64]);
    D_00538C68 = 1;
    D_005392D8 = D_004BC1B0;
    for (i = 0; i < 3; i++) {
        XLib_NextFrame(g_Video);
        if (self->hudLoading) {
            cHudLoading_Render(self->hudLoading);
            cTextSystem_Render(GetTextSystem());
        } else {
            g_Fader->Enable(1);
            cScreenFader_Render(g_Fader);
            {
                tRGBA kStrCol(1.0f, 1.0f, 1.0f, 1.0f);
                g_DrawMode = 1;
                cFont_Display_charP_tRGBAR_int_int_etc(0.001f, self->font, g_LevelDirName, kStrCol, -280, -160);
                cFont_Display_charP_tRGBAR_int_int_etc(0.001f, self->font, strLoading, kStrCol, -280, -184);
            }
        }
    }
    D_00538C68 = 1;
    D_00538C64--;
    {
        Slot_00165E60* s = SLOT_00165E60(D_00538C60);
        s->f2F6 = 1;
        s->f2F4 = 0;
    }
    g_Fader->active = 0;
    cScreenFader_Render(g_Fader);
}
#undef D_00539170 /* merge_units */
#undef D_004BC1B0 /* merge_units */
#undef D_005392D8 /* merge_units */
#undef GetTextSystem /* merge_units */
static inline void merge_flush_func_00165E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165E60 */

/* merge_units: begin func_00166190 */
#pragma push /* merge_units */
#pragma mpwc_relax on
/* library prototypes shared by the blocks below (C linkage) */
void cMemMan_Deallocate(int pool, void* block, char* file, int line);void Alloc_Lock(int);
void EnableIntc(int);
int cFileMan_EncodeFilename_charP_cHogFileR_bool(char *, int, char *, int);
int RemoveIntcHandler(int, int);
int DeleteThread(int);
int TerminateThread(int);
int ChangeThreadPriority(int, int);
int cHudLoading_Deactivate(int);
int cHudLoading_dtor(int, int);
int cHogFile_GetBlockName(char *, int);
int cFileMan_Open(char *);
void* cFileMan_dtor(void*, short);
int cFileMan_ctor_void(char *);
int cTexMan_RemoveTextureFromFile(int, char *);
int cHogList_Close(char *, char *);
extern int D_0048A038;
extern int D_0048A048;
extern int D_0048A058;
extern char D_0049C390[];
extern int D_004EE4E8;
#if 0 /* merge_units */
extern int D_004EE500;
#endif /* merge_units */
extern char D_004EE500 []; /* merge_units */
#define D_004EE500 (*(int*)&D_004EE500) /* merge_units */

extern int D_004EE508;
#if 0 /* merge_units */
extern char D_004FFB8C;
#endif /* merge_units */
extern char D_004FFB8C []; /* merge_units */
#define D_004FFB8C (*(char*)&D_004FFB8C) /* merge_units */

extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern int g_TextureMgr;

typedef struct M270_00166190 { char p0[0x148]; int *f148; unsigned char f14C; } M270_00166190;
typedef struct PS0_00166190 { char p0[624]; M270_00166190 *f270; int f274; } PS0_00166190;
void cMachine_UnloadLoadingScreen(void* machine) {
    PS0_00166190* arg0 = (PS0_00166190*)machine;
    int sp50[44];
    int n;
    int i;
    int h;

    if (arg0->f274 != 0) {
        if (D_0048A038 != -1) {
            Alloc_Lock(2);
            RemoveIntcHandler(2, D_0048A038);
            D_0048A038 = -1;
        }
        if (D_0048A030 != -1) {
            TerminateThread(D_0048A030);
            DeleteThread(D_0048A030);
            D_0048A030 = -1;
        }
        D_004EE500 = 0;
        D_004EE508 = 0;
        D_0048A058 = -1;
        h = D_004EE4E8;
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        cMemMan_Deallocate(0, (void*)h, D_0049C390, REGION_KSEL(REGION_SEL(0x7F3, 0x82d), 0x848));
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        D_004EE4E8 = 0;
        g_ProfileLockDepth -= 1;
        ChangeThreadPriority(D_0048A048, 5);
        if (arg0->f274 != 0) {
            cHudLoading_Deactivate(arg0->f274);
            h = arg0->f274;
            if (g_ProfileLockEnabled != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            cHudLoading_dtor(h, -1);
            cMemMan_Deallocate(0, (void*)h, D_0049C390, REGION_KSEL(REGION_SEL(0x7FD, 0x837), 0x852));
            if (g_ProfileLockEnabled != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            arg0->f274 = 0;
        }
        if (arg0->f270->f14C != 0) {
            cFileMan_ctor_void((char *)sp50);
            n = arg0->f270->f148[1];
            for (i = 0; i < n; i++) {
                M270_00166190 *m = arg0->f270;
                cFileMan_EncodeFilename_charP_cHogFileR_bool((char *)sp50, cHogFile_GetBlockName((char *)m, i), (char *)m, 0);
                cFileMan_Open((char *)sp50);
                cTexMan_RemoveTextureFromFile(g_TextureMgr, (char *)sp50);
            }
            cHogList_Close(&D_004FFB8C, (char *)arg0->f270);
            cFileMan_dtor((char *)sp50, -1);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004EE500 /* merge_units */
#undef D_004FFB8C /* merge_units */
static inline void merge_flush_func_00166190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166190 */

/* merge_units: begin func_00166430 */
#pragma push /* merge_units */
#define D_004EE500 (*(int*)&D_004EE500) /* merge_units */
#define D_004FFB8C (*(char*)&D_004FFB8C) /* merge_units */
#pragma mpwc_relax on
                                  
int cHogList_Open(char *, int, int, int);                     
int nGlobalization_GetString_charP(char *);                            
int cMemMan_Allocate(int, int, char *, int);                        
int atoi(const char*);                            
void RegisterVBLANKHandler(void);

#if 0 /* merge_units */
void RegisterVBLANKThread(void*);
#endif /* merge_units */
void RegisterVBLANKThread(); /* merge_units */


void cHudLoading_SetProgress(void*, float);
int cHudLoading_Activate(int);                               
int cHudLoading_ctor(int, int, char *);                            
int cFileMan_ctor_charP_cFileIOP_bool(char *, int, int, int);                    
#if 0 /* merge_units */
signed char *cSFOini_GetKeyValue(char *);
#endif /* merge_units */
                             
int cHogList_Get(char *, int);
extern signed char D_004EE4D8;
extern int D_004EE510;
extern int D_004EE518;
#if 0 /* merge_units */
extern char g_LevelDirName;
#endif /* merge_units */
extern char g_LevelDirName []; /* merge_units */
#define g_LevelDirName (*(char*)&g_LevelDirName) /* merge_units */

extern void loadingThread(void);

typedef struct PS0_00166430 { char p0[624]; int f270; int f274; char p278[8]; int f280; } PS0_00166430;
void cMachine_SetLoadingScreen(PS0_00166430 *arg0, int d1, int arg2) { extern signed char *cSFOini_GetKeyValue(char *); /* merge_units */
    int spC0[40];
    int sp40[32];
    int var_s2;
    signed char *temp_v0;

    if (arg2 != 0) {
        cFileMan_ctor_charP_cFileIOP_bool(spC0, arg2, 0, 0);
        if (!(cFileMan_Open(spC0) & 0xFF)) {
            cHogList_Open(&D_004FFB8C, arg2, 0, 1);
            arg0->f270 = cHogList_Get(&D_004FFB8C, arg2);
            if (g_ProfileLockEnabled != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            var_s2 = cMemMan_Allocate(0, 0x3C, D_0049C390, REGION_KSEL(REGION_SEL(0x7A9, 0x7e3), 0x7FE));
            if (g_ProfileLockEnabled != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            if (var_s2 != 0) {
                var_s2 = cHudLoading_ctor(var_s2, arg0->f270, "loading_screen");
            }
            arg0->f274 = var_s2;
            cHudLoading_Activate(arg0->f274);
            cHudLoading_SetProgress((void*)arg0->f274, 0.0f);
        }
        cFileMan_dtor(spC0, -1);
    }
    if (arg2 != 0) {
        D_004EE500 = arg0->f274;
        D_004EE508 = arg0->f280;
        D_004EE518 = nGlobalization_GetString_charP("LoadingText");
        D_004EE510 = nGlobalization_GetString_charP("Continue");
        RegisterVBLANKThread((void*)loadingThread);
    }
    RegisterVBLANKHandler();
    sprintf(sp40, "%s_LOADINGFRAMES", &g_LevelDirName);
    temp_v0 = cSFOini_GetKeyValue(sp40);
    if ((temp_v0 == NULL) || (*temp_v0 == 0)) {
        D_004EE4D8 = 0;
        D_004EE4D0 = 0x4B0;
    } else {
        D_004EE4D0 = atoi(temp_v0);
        D_004EE4D8 = 1;
    }
    D_004EE4C8 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004EE500 /* merge_units */
#undef D_004FFB8C /* merge_units */
#undef g_LevelDirName /* merge_units */
static inline void merge_flush_func_00166430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166430 */

/* merge_units: begin func_00166650 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int VBLANKInterruptHandler(int);
#endif /* merge_units */
int VBLANKInterruptHandler(); /* merge_units */


extern int AddIntcHandler(int id, int (*fn)(int), int arg);
extern void EnableIntc(int id);


/* Register handler 2 and start it. */
void RegisterVBLANKHandler(void)
{
    D_0048A038 = AddIntcHandler(2, VBLANKInterruptHandler, 0);
    EnableIntc(2);
}
static inline void merge_flush_func_00166650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166650 */

/* merge_units: begin func_00166690 */
#pragma push /* merge_units */
#pragma mpwc_relax on

int CreateThread(void *);
int StartThread(int, int);
int GetThreadId(void);
extern int D_0048A040;
extern char D_004E9B70;

typedef struct TP_00166690 {
    int status;
    void *func;
    void *stack;
    int stackSize;
    void *gpReg;
    int initPriority;
    int currentPriority;
    unsigned int attr;
    unsigned int option;
    int waitType;
    int waitId;
    int wakeupCount;
    int pad30[4];
} TP_00166690;

void RegisterVBLANKThread(void *fn) {
    TP_00166690 tp;
    int size;
    int mem;

    size = D_0048A040 + 0x10;
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    mem = cMemMan_Allocate(0, size, D_0049C390, REGION_KSEL(REGION_SEL(0x770, 0x7aa), 0x7c5));
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    D_004EE4E8 = mem;
    g_ProfileLockDepth -= 1;
    tp.status = 0x10;
    tp.func = fn;
    tp.stack = (void *)(mem & ~0xF);
    tp.stackSize = D_0048A040;
    tp.gpReg = &D_004E9B70;
    tp.initPriority = 5;
    tp.waitType = 0;
    tp.wakeupCount = 0;
    D_0048A048 = GetThreadId();
    ChangeThreadPriority(D_0048A048, 0xA);
    D_0048A030 = CreateThread(&tp);
    StartThread(D_0048A030, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00166690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166690 */

/* merge_units: begin func_001667C0 */
#pragma push /* merge_units */
extern int D_004EE4F8;
int iWakeupThread(int);

int VBLANKInterruptHandler(int cause) {
    D_004EE4C8 += 1;
    if (D_0048A030 != -1) {
        if (D_004EE4F8 == 0) {
            iWakeupThread(D_0048A030);
        } else {
            D_004EE4F8 -= 1;
        }
    }
    /* ExitHandler(): sync + ei cannot be expressed in C */
    asm { sync }
    asm { ei }
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001667C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001667C0 */

/* merge_units: begin func_00166840 */
#pragma push /* merge_units */
typedef unsigned long u64x;
typedef struct Col_66840 { float x, y, z, w; } Col_66840;
typedef struct { u64x a, b; } __attribute__((aligned(16))) Q_66840;
typedef struct Mtx_66840 { Q_66840 r[4]; } Mtx_66840;
typedef struct Slot_66840 {
    float vp[4];
    char p10[0xF0 - 0x10];
    float fF0;
    float fF4;
    float fF8;
    char pFC[0x104 - 0xFC];
    unsigned char b104;
    unsigned char b105;
    unsigned char b106;
    char p107[0x110 - 0x107];
} Slot_66840;
typedef struct Gs_66840 {
    char p0[0x1F0];
    Slot_66840 slot[8];
    char pad[0xA80 - 0x1F0 - 8 * 0x110];
    Mtx_66840 mtx[1];
} Gs_66840;
typedef struct Fx_66840 { char p0[0x24]; int f24; int f28; } Fx_66840;

#if 0 /* merge_units */
extern Gs_66840 g_Video;
#endif /* merge_units */
extern char g_Video []; /* merge_units */
#define g_Video (*(Gs_66840*)&g_Video) /* merge_units */

#if 0 /* merge_units */
extern Col_66840 D_00539170;
#endif /* merge_units */
#define D_00539170 (*(Col_66840*)&D_00539170) /* merge_units */

#if 0 /* merge_units */
extern long D_005392D8;
#endif /* merge_units */
#define D_005392D8 (*(long*)&D_005392D8) /* merge_units */

#if 0 /* merge_units */
extern long D_004BC1B0;
#endif /* merge_units */
#define D_004BC1B0 (*(long*)&D_004BC1B0) /* merge_units */

extern int D_0048A050;
#if 0 /* merge_units */
extern Fx_66840* D_004EE500;
#endif /* merge_units */
#define D_004EE500 (*(Fx_66840 **)&D_004EE500) /* merge_units */


extern u64x D_004EE520;
extern char D_004EE528;
#if 0 /* merge_units */
extern u64x g_TickCounter64;
#endif /* merge_units */
#define g_TickCounter64 (*(u64x*)&g_TickCounter64) /* merge_units */

#if 0 /* merge_units */
extern float _f_ulltof(u64x);
#endif /* merge_units */
float _f_ulltof(unsigned long long t); /* merge_units */

extern void SleepThread(void);
extern void SuspendThread_2(int);
extern void ResumeThread(int);
extern void cHudLoading_SetProgress(void*, float);
extern void cHudLoading_NextFrame(float, Fx_66840*);
#if 0 /* merge_units */
extern void cHudLoading_Render(Fx_66840*);
#endif /* merge_units */

extern void cHudLoading_ActivatePressX(Fx_66840*, unsigned char);
extern void cHudLoading_ActivateHost(Fx_66840*, unsigned char);
#if 0 /* merge_units */
extern void cFont_Display_charP_tRGBAR_int_int_etc(float, int, int, Col_66840*, int, int);
#endif /* merge_units */

#if 0 /* merge_units */
extern void XLib_NextFrame(Gs_66840*);
#endif /* merge_units */

extern void cTextSystem_Render(int);
#if 0 /* merge_units */
extern int GetTextSystem(void);
#endif /* merge_units */


static inline u64x Now_66840(void) {
    return g_TickCounter64 + (unsigned int)(int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
}

static inline void SetVp_66840(Slot_66840* s, Col_66840* r) {
    float hh = 0.5f * r->w;
    float hw = 0.5f * r->z;
    s->vp[0] = r->x;
    s->vp[1] = r->y;
    s->vp[2] = r->z;
    s->vp[3] = r->w;
    s->b105 = 1;
    s->b106 = 1;
}
static inline void Push_66840(void) {
    Mtx_66840* dst;
    Mtx_66840* src;
    src = &g_Video.mtx[D_00538C64];
    dst = &g_Video.mtx[D_00538C64 + 1];
    { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(qa), "=&r"(qb) : "r"(src), "r"(dst) : "memory"); }
    D_00538C64++;
}
static inline void UnitMtx_66840(void* m) {
    int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory");
}

static inline void Depth_66840(Slot_66840* s, float n, float f) {
    s->fF0 = n;
    s->fF8 = f;
    s->b106 = 1;
    s->b104 = 1;
}
static inline void ZOff_66840(Slot_66840* s) {
    s->b106 = 1;
    s->b104 = 0;
}
static inline void Dirty_66840(void) { D_00538C68 = 1; }
/* Built in the same compiler invocation as Node_4.c (config/same_invocation.json; docs/MATCHING_TECHNIQUES.md,
 * "Compiler state between source files"): retail compiled machine.cc after Node.cc, whose implicit double compare
 * leaves a1 marked in mwccps2's helper-call argument masks, so the values live across the implicit
 * (float)(unsigned long) conversions below avoid a1. Compiled alone, loadingThread differs in 7 words from 0x30C. */
void loadingThread(void) { extern void cHudLoading_Render(Fx_66840*); extern void cFont_Display_charP_tRGBAR_int_int_etc(float, int, int, Col_66840*, int, int); extern void XLib_NextFrame(Gs_66840*); extern int GetTextSystem(void); /* merge_units */
    Q_66840 spr[1032];
    Col_66840 base;
    Col_66840 col;
    int i;
    for (;;) {
        if (!D_004EE528) {
            D_004EE520 = Now_66840();
            D_004EE528 = 1;
        }
        SuspendThread_2(D_0048A048);
        while (*(volatile int*)0x1000D000 & 0x100)
            ;
        while (*(volatile int*)0x1000D400 & 0x100)
            ;
        *(volatile int*)0x1000D020 = 0x400;
        *(volatile int*)0x1000D080 = 0x70000000;
        *(volatile int*)0x1000D010 = (unsigned int)&spr[4] & 0x0FFFFFFF;
        *(volatile int*)0x1000D000 = 0x100;
        __asm__ volatile ("sync");
        {
            Col_66840* fullScreen = &D_00539170;
            float halfWidth = 0.5f * fullScreen->z;
            float halfHeight = 0.5f * fullScreen->w;
            Slot_66840* s = &g_Video.slot[D_00538C60];
            s->vp[0] = fullScreen->x;
            s->vp[1] = fullScreen->y;
            s->vp[2] = fullScreen->z;
            s->vp[3] = fullScreen->w;
            s->b105 = 1;
            s->b106 = 1;
        }
        Depth_66840(&g_Video.slot[D_00538C60], 0.0f, 1.0f);
        Push_66840();
        UnitMtx_66840(&g_Video.mtx[D_00538C64]);
        D_00538C68 = 1;
        D_005392D8 = D_004BC1B0;
        while (*(volatile int*)0x1000D400 & 0x100)
            ;
        for (i = 0; i < 1; i++) {
            unsigned char show;
            short on;
            int h;
            D_004EE4F8 = D_0048A050 + 1;
            XLib_NextFrame(&g_Video);
            g_DrawMode = 0;
            base.x = 1.0f;
            base.y = 1.0f;
            base.z = 1.0f;
            base.w = 1.0f;
            show = 1;
            if (D_004EE4F0 && D_004EE500) {
                if (D_004EE4E0) {
                    if (D_004EE500->f28) {
                        cHudLoading_ActivateHost(D_004EE500, 1);
                        show = 0;
                    }
                } else if (D_004EE500->f24) {
                    cHudLoading_ActivatePressX(D_004EE500, 1);
                    show = 0;
                }
            }
            if (show) {
                h = D_004EE4F0 ? D_004EE518 : D_004EE518;
                if (h) {
                    float t = (float)(u64x)((int)Now_66840() % 100000) / 100000.0f;
                    col.x = base.x;
                    col.y = base.y;
                    col.z = base.z;
                    col.w = base.w;
                    if (!D_004EE4F0)
                        col.w = (t > 0.5f) ? 2.0f * (1.0f - t) : 2.0f * t;
                    cFont_Display_charP_tRGBAR_int_int_etc(0.001f, D_004EE508, h, &col, -0x10E, -0xBE);
                }
            }
            if (D_004EE500) {
                u64x now = Now_66840();
                cHudLoading_NextFrame((float)(now - D_004EE520) / 100000.0f, D_004EE500);
                D_004EE520 = now;
                cHudLoading_SetProgress(D_004EE500, (float)D_004EE4C8 / (float)D_004EE4D0);
                cHudLoading_Render(D_004EE500);
                cTextSystem_Render(GetTextSystem());
            }
        }
        D_00538C68 = 1;
        D_00538C64--;
        {
            ZOff_66840(&g_Video.slot[D_00538C60]);
            *(volatile int*)0x1000D420 = 0x400;
            *(volatile int*)0x1000D480 = 0x70000000;
            *(volatile int*)0x1000D410 = (int)&spr[4];
            *(volatile int*)0x1000D400 = 0x100;
            __asm__ volatile ("sync");
            while (*(volatile int*)0x1000D400 & 0x100)
                ;
            ResumeThread(D_0048A048);
        }
        SleepThread();
    }
}
#undef g_Video /* merge_units */
#undef D_00539170 /* merge_units */
#undef D_005392D8 /* merge_units */
#undef D_004BC1B0 /* merge_units */
#undef D_004EE500 /* merge_units */
#undef g_TickCounter64 /* merge_units */
static inline void merge_flush_func_00166840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166840 */

/* merge_units: begin func_00166F20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" { void cMemMan_Deallocate(int pool, void* p, char* file, int line); void* cHudNetLobby_dtor(void* p, short flags); }
struct O_166F20 { char pad[0x27C]; void* m; };
extern "C" void cMachine_DestroyNetworkLobbyScreen(O_166F20* self)
{
    void* m = self->m;
    if (m) {
        {
            AllocGuard g;
            cHudNetLobby_dtor(m, -1);
            cMemMan_Deallocate(0, m, D_0049C390, REGION_KSEL(REGION_SEL(0x607, 0x641), 0x65c));
        }
        self->m = 0;
    }
}
static inline void merge_flush_func_00166F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166F20 */

/* merge_units: begin func_00166FE0 */
#pragma push /* merge_units */
/* cMachine_UpdateNetworkLobbyScreen (machine): loading-screen progress tick (sibling of cMachine_ChooseNetworkServer). The quad copy and
   identity-matrix store are GCC-style __asm__ volatile: MW does no CSE across them, so the base address
   and constant are rematerialised as in retail. */
#pragma opt_rotateloops off
#pragma cplusplus on

typedef struct V4_00166FE0 { float x, y, z, w; } V4_00166FE0;
typedef struct Mtx_00166FE0 { __int128 q[4]; } Mtx_00166FE0;
typedef struct Slot_00166FE0 {
    char pad[0x1F0];
    float r[4];
    char pad200[0x2E0 - 0x200];
    int f2E0;
    int pad2E4;
    float f2E8;
    char pad2EC[0x2F4 - 0x2EC];
    char f2F4;
    char f2F5;
    char f2F6;
} Slot_00166FE0;
typedef struct Rs_00166FE0 {
    char pad[0xA80];
    Mtx_00166FE0 mtx[1];
} Rs_00166FE0;
typedef struct Screen_00166FE0 {
    char pad[0x27C];
    void* anim;
    void* font;
} Screen_00166FE0;

extern "C" {
#if 0 /* merge_units */
extern V4_00166FE0 D_00539170;
#endif /* merge_units */
#define D_00539170 (*(V4_00166FE0*)&D_00539170) /* merge_units */

#if 0 /* merge_units */
extern long long D_004BC1B0;
#endif /* merge_units */
#define D_004BC1B0 (*(long long*)&D_004BC1B0) /* merge_units */

#if 0 /* merge_units */
extern long long D_005392D8;
#endif /* merge_units */
#define D_005392D8 (*(long long*)&D_005392D8) /* merge_units */

#if 0 /* merge_units */
extern unsigned long long g_TickCounter64;
#endif /* merge_units */
#define g_TickCounter64 (*(unsigned long long*)&g_TickCounter64) /* merge_units */

extern unsigned long long D_004EE4B8;
extern signed char D_004EE4C0;
extern char D_0049C3E8[];
extern char D_0049C3F0[];
extern char D_0049C400[];
extern float g_TextColourBlock;
extern float D_0055A284;
extern float D_0055A288;
extern float D_0055A28C;
#if 0 /* merge_units */
int sprintf(char* d, const char* f, ...);
#endif /* merge_units */
namespace mu_func_00166FE0 { extern "C" int sprintf(char* d, const char* f, ...); } /* merge_units */
#define sprintf mu_func_00166FE0::sprintf /* merge_units */

float _f_ulltof(unsigned long long t);
void cHudNetLobby_NextFrame(void* o, float dt);
void cHudNetLobby_Render(void* o);
#if 0 /* merge_units */
void cFont_Display_charP_tRGBAR_int_int_etc(void* font, char* s, V4_00166FE0* col, int x, int y, float scale);
#endif /* merge_units */
namespace mu_func_00166FE0 { extern "C" void cFont_Display_charP_tRGBAR_int_int_etc(void* font, char* s, V4_00166FE0* col, int x, int y, float scale); } /* merge_units */
#define cFont_Display_charP_tRGBAR_int_int_etc mu_func_00166FE0::cFont_Display_charP_tRGBAR_int_int_etc /* merge_units */

#if 0 /* merge_units */
int GetTextSystem(void);
#endif /* merge_units */
namespace mu_func_00166FE0 { extern "C" int GetTextSystem(void); } /* merge_units */
#define GetTextSystem mu_func_00166FE0::GetTextSystem /* merge_units */

}

#define RS_00166FE0 ((Rs_00166FE0*)g_Video)
#define SLOT_00166FE0(i) ((Slot_00166FE0*)(g_Video + (i) * 0x110))

static inline void UM_00166FE0(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void QR_00166FE0(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }

static inline unsigned long long Now_00166FE0(void)
{
    return g_TickCounter64 + (unsigned int)(int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
}

struct V4c_00166FE0 {
    float x, y, z, w;
    V4c_00166FE0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

static inline void SetCol_00166FE0(const V4c_00166FE0& c)
{
    g_TextColourBlock = c.x;
    D_0055A284 = c.y;
    D_0055A288 = c.z;
    D_0055A28C = c.w;
}

extern "C" void cMachine_UpdateNetworkLobbyScreen(Screen_00166FE0* self, int first, int last)
{
    int n;
    if (self->anim == 0) return;
    if (!D_004EE4C0) {
        D_004EE4B8 = Now_00166FE0();
        D_004EE4C0 = 1;
    }
    {
        int vpi = (int)&D_00539170;
        Slot_00166FE0* s = SLOT_00166FE0(D_00538C60);
        V4_00166FE0* vp = (V4_00166FE0*)vpi;
        s->r[0] = vp->x;
        s->r[1] = vp->y;
        s->r[2] = vp->z;
        s->r[3] = vp->w;
        s->f2F5 = 1;
        s->f2F6 = 1;
    }
    {
        Slot_00166FE0* s = SLOT_00166FE0(D_00538C60);
        s->f2E0 = 0;
        *(int*)&s->f2E8 = 0x3F800000;
        s->f2F6 = 1;
        s->f2F4 = 1;
    }
    QR_00166FE0(&RS_00166FE0->mtx[D_00538C64 + 1], &RS_00166FE0->mtx[D_00538C64]);
    D_00538C64++;
    UM_00166FE0(&RS_00166FE0->mtx[D_00538C64]);
    D_00538C68 = 1;
    D_005392D8 = D_004BC1B0;
    XLib_NextFrame(g_Video);
    {
        V4c_00166FE0 c(1.0f, 1.0f, 0.0f, 1.0f);
        SetCol_00166FE0(c);
    }
    {
        unsigned long long now = Now_00166FE0();
        cHudNetLobby_NextFrame(self->anim, _f_ulltof(now - D_004EE4B8) / 100000.0f);
        D_004EE4B8 = now;
    }
    cHudNetLobby_Render(self->anim);
    D_005392D8 = D_004BC1B0;
    n = last - first - 1;
    if (n != 0) {
        float t = _f_ulltof((int)Now_00166FE0() % 100000) / 100000.0f;
        V4c_00166FE0 c(1.0f, 1.0f, 1.0f, 1.0f);
        V4_00166FE0 col;
        char buf[0x80];
        col.x = c.x; col.y = c.y; col.z = c.z; col.w = c.w;
        col.w = (t > 0.5f) ? 2.0f * (1.0f - t) : 2.0f * t;
        sprintf(buf, D_0049C400, n, n > 1 ? D_0049C3E8 : D_0049C3F0);
        cFont_Display_charP_tRGBAR_int_int_etc(self->font, buf, &col, -220, -156, 0.001f);
    }
    cTextSystem_Render(GetTextSystem());
    D_00538C68 = 1;
    D_00538C64--;
    {
        Slot_00166FE0* s = SLOT_00166FE0(D_00538C60);
        s->f2F6 = 1;
        s->f2F4 = 0;
    }
}
#undef D_00539170 /* merge_units */
#undef D_004BC1B0 /* merge_units */
#undef D_005392D8 /* merge_units */
#undef g_TickCounter64 /* merge_units */
#undef sprintf /* merge_units */
#undef cFont_Display_charP_tRGBAR_int_int_etc /* merge_units */
#undef GetTextSystem /* merge_units */
static inline void merge_flush_func_00166FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166FE0 */

/* merge_units: begin func_001674E0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
/*fc*/

                                  
#if 0 /* merge_units */
int cHogList_Open();
#endif /* merge_units */
                   
#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
                      
int func_0027B680();                            
char * cHudNetLobby_ctor(char * , int, char *);              
#if 0 /* merge_units */
int cFileMan_Open();
#endif /* merge_units */
                             
void* cFileMan_dtor(void* self, short deleteFlag);                            
#if 0 /* merge_units */
int cFileMan_ctor_charP_cFileIOP_bool();
#endif /* merge_units */
                    
#if 0 /* merge_units */
int sprintf();
#endif /* merge_units */

                           
#if 0 /* merge_units */
extern char D_0048B2F8;
#endif /* merge_units */
extern char D_0048B2F8 []; /* merge_units */
#define D_0048B2F8 (*(char*)&D_0048B2F8) /* merge_units */


#if 0 /* merge_units */
extern char D_004FFB8C;
#endif /* merge_units */
#define D_004FFB8C (*(char*)&D_004FFB8C) /* merge_units */


#pragma opt_common_subs off
void cMachine_CreateNetworkLobbyScreen(char * arg0) { extern int cHogList_Open(); extern char * cMemMan_Allocate(int, int, char *, int); extern int cFileMan_Open(); extern int cFileMan_ctor_charP_cFileIOP_bool(); extern int sprintf(); /* merge_units */
    int spE0[36];
    int sp40[40];
    int temp_s0;
    char * var_s2;

    if (F_(arg0, 0x27C, int) == NULL) {
        sprintf(spE0, "%s\\COMMON\\IALOBBYN.HOG", &D_0048B2F8);
        cFileMan_ctor_charP_cFileIOP_bool(sp40, spE0, 0, 0);
        if (!(cFileMan_Open(sp40) & 0xFF)) {
            temp_s0 = cHogList_Open(&D_004FFB8C, spE0, 0, 0);
            if (g_ProfileLockEnabled != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            var_s2 = (char *)(cMemMan_Allocate(0, 0x58, D_0049C390, REGION_KSEL(REGION_SEL(0x5B7, 0x5f1), 0x60C)));
            if (g_ProfileLockEnabled != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            if (var_s2 != NULL) {
                var_s2 = (char *)(cHudNetLobby_ctor(var_s2, temp_s0, "IALOBBYN"));
            }
            F_(arg0, 0x27C, int) = (int)(var_s2);
            F_(F_(arg0, 0x27C, int), 0x56, signed char) = 1;
            func_0027B680(F_(arg0, 0x27C, int));
        }
        cFileMan_dtor(sp40, -1);
    }
}
#undef D_0048B2F8 /* merge_units */
#undef D_004FFB8C /* merge_units */
static inline void merge_flush_func_001674E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001674E0 */

/* merge_units: begin func_00167630 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00167630 { extern "C" int sprintf(char* d, const char* f, ...); } /* merge_units */
#pragma pop /* merge_units */
#define sprintf mu_func_00167630::sprintf /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00167630 { extern "C" int GetTextSystem(void); } /* merge_units */
#pragma pop /* merge_units */
#define GetTextSystem mu_func_00167630::GetTextSystem /* merge_units */
#define D_004BC1B0 (*(long long*)&D_004BC1B0) /* merge_units */
#define D_005392D8 (*(long long*)&D_005392D8) /* merge_units */
#define g_TickCounter64 (*(unsigned long long*)&g_TickCounter64) /* merge_units */
/* cMachine_ChooseNetworkServer (machine): lobby loading-screen tick. The quad copy and identity-matrix store are GCC-style __asm__ volatile: MW does no CSE across them, so the base address and constant are rematerialised as in retail. */
#pragma opt_rotateloops off
#pragma cplusplus on

typedef struct V4_00167630 { float x, y, z, w; } V4_00167630;
typedef struct Mtx_00167630 { __int128 q[4]; } Mtx_00167630;
typedef struct Slot_00167630 {
    char pad[0x1F0];
    float r[4];
    char pad200[0x2E0 - 0x200];
    int f2E0;
    int pad2E4;
    float f2E8;
    char pad2EC[0x2F4 - 0x2EC];
    char f2F4;
    char f2F5;
    char f2F6;
} Slot_00167630;
typedef struct Rs_00167630 {
    char pad[0xA80];
    Mtx_00167630 mtx[1];
} Rs_00167630;
typedef struct Name_00167630 { char c[16]; } Name_00167630;
typedef struct Obj_00167630 {
    char pad[0x40];
    Name_00167630 name;
    int f50;
    unsigned char f54;
    unsigned char f55;
} Obj_00167630;
typedef struct Sess_00167630 { Name_00167630 name; int id; } Sess_00167630;

extern "C" {
#if 0 /* merge_units */
extern V4_00167630 D_00539170;
#endif /* merge_units */
#define D_00539170 (*(V4_00167630*)&D_00539170) /* merge_units */


extern Obj_00167630* D_004EE498;
extern unsigned char D_004EE4A0;
extern unsigned long long D_004EE4A8;
extern signed char D_004EE4B0;

extern char D_0049C430[];
extern char D_0049C448[];
extern unsigned char D_005724B0;
#if 0 /* merge_units */
void cFileMan_ctor_charP_cFileIOP_bool(void* a, char* p, int b, int c);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" void cFileMan_ctor_charP_cFileIOP_bool(void* a, char* p, int b, int c); } /* merge_units */
#define cFileMan_ctor_charP_cFileIOP_bool mu_func_00167630::cFileMan_ctor_charP_cFileIOP_bool /* merge_units */


#if 0 /* merge_units */
int cFileMan_Open(void* a);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" int cFileMan_Open(void* a); } /* merge_units */
#define cFileMan_Open mu_func_00167630::cFileMan_Open /* merge_units */


void* cFileMan_dtor(void* a, short b);

#if 0 /* merge_units */
int cHogList_Open(void* a, char* p, int b, int c);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" int cHogList_Open(void* a, char* p, int b, int c); } /* merge_units */
#define cHogList_Open mu_func_00167630::cHogList_Open /* merge_units */


#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00167630::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
Obj_00167630* cHudNetLobby_ctor(void* p, int ar, char* name);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" Obj_00167630* cHudNetLobby_ctor(void* p, int ar, char* name); } /* merge_units */
#define cHudNetLobby_ctor mu_func_00167630::cHudNetLobby_ctor /* merge_units */


#if 0 /* merge_units */
void func_0027B680(Obj_00167630* o);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" void func_0027B680(Obj_00167630* o); } /* merge_units */
#define func_0027B680 mu_func_00167630::func_0027B680 /* merge_units */


void* cHudNetLobby_dtor(void* o, short flags);

void cMachine_InitDME(void);
void cHudNetLobby_HandleInput(Obj_00167630* o, void* pad);
#if 0 /* merge_units */
void cHudNetLobby_NextFrame(Obj_00167630* o, float dt);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" void cHudNetLobby_NextFrame(Obj_00167630* o, float dt); } /* merge_units */
#define cHudNetLobby_NextFrame mu_func_00167630::cHudNetLobby_NextFrame /* merge_units */


#if 0 /* merge_units */
void cHudNetLobby_Render(Obj_00167630* o);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" void cHudNetLobby_Render(Obj_00167630* o); } /* merge_units */
#define cHudNetLobby_Render mu_func_00167630::cHudNetLobby_Render /* merge_units */


void cDME_ConnectToGame(int a);
void Net_RetryConnect(void* session);
void cMachine_NetUpdate(void* p);
}

#define RS_00167630 ((Rs_00167630*)g_Video)
#define SLOT_00167630(i) ((Slot_00167630*)(g_Video + (i) * 0x110))

static inline void UM_00167630(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void QR_00167630(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }

static inline unsigned long long Now_00167630(void)
{
    return g_TickCounter64 + (unsigned int)(int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
}

struct V4c_00167630 {
    float x, y, z, w;
    V4c_00167630(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

static inline void SetCol_00167630(const V4c_00167630& c)
{
    g_TextColourBlock = c.x;
    D_0055A284 = c.y;
    D_0055A288 = c.z;
    D_0055A28C = c.w;
}

extern "C" void cMachine_ChooseNetworkServer(void* arg)
{
    if (!D_004EE4B0) {
        D_004EE4A8 = Now_00167630();
        D_004EE4B0 = 1;
    }
    if (!D_004EE4A0) {
        cMachine_InitDME();
        D_004EE4A0 = 1;
    }
    if (D_004EE498 == 0) {
        char path[0x90];
        char ar[0xA0];
        sprintf(path, D_0049C430, D_0048B2F8);
        cFileMan_ctor_charP_cFileIOP_bool(ar, path, 0, 0);
        if (!(cFileMan_Open(ar) & 0xFF)) {
            int h = cHogList_Open(D_004FFB8C, path, 0, 0);
            void* p;
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            p = cMemMan_Allocate(0, 0x58, D_0049C390, REGION_KSEL(REGION_SEL(0x567, 0x5a1), 0x5bc));
            if (g_ProfileLockEnabled) EnableIntc(9);
            g_ProfileLockDepth--;
            if (p) p = cHudNetLobby_ctor(p, h, D_0049C448);
            D_004EE498 = (Obj_00167630*)p;
            func_0027B680(D_004EE498);
        }
        cFileMan_dtor(ar, -1);
        return;
    }
    {
        int vpi = (int)&D_00539170;
        Slot_00167630* s = SLOT_00167630(D_00538C60);
        V4_00167630* vp = (V4_00167630*)vpi;
        s->r[0] = vp->x;
        s->r[1] = vp->y;
        s->r[2] = vp->z;
        s->r[3] = vp->w;
        s->f2F5 = 1;
        s->f2F6 = 1;
    }
    {
        Slot_00167630* s = SLOT_00167630(D_00538C60);
        s->f2E0 = 0;
        *(int*)&s->f2E8 = 0x3F800000;
        s->f2F6 = 1;
        s->f2F4 = 1;
    }
    QR_00167630(&RS_00167630->mtx[D_00538C64 + 1], &RS_00167630->mtx[D_00538C64]);
    D_00538C64++;
    UM_00167630(&RS_00167630->mtx[D_00538C64]);
    D_00538C68 = 1;
    D_005392D8 = D_004BC1B0;
    XLib_NextFrame(g_Video);
    {
        V4c_00167630 c(1.0f, 1.0f, 0.0f, 1.0f);
        SetCol_00167630(c);
    }
    cHudNetLobby_HandleInput(D_004EE498, D_0055A300);
    {
        unsigned long long now = Now_00167630();
        cHudNetLobby_NextFrame(D_004EE498, _f_ulltof(now - D_004EE4A8) / 100000.0f);
        D_004EE4A8 = now;
    }
    cHudNetLobby_Render(D_004EE498);
    D_005392D8 = D_004BC1B0;
    cTextSystem_Render(GetTextSystem());
    D_00538C68 = 1;
    D_00538C64--;
    {
        Slot_00167630* s = SLOT_00167630(D_00538C60);
        s->f2F6 = 1;
        s->f2F4 = 0;
    }
    {
        Obj_00167630* q = D_004EE498;
        if (q->f54) {
        if (q->f55) {
            cDME_ConnectToGame(0);
        } else {
            Sess_00167630 ss;
            ss.name = q->name;
            ss.id = q->f50;
            Net_RetryConnect(&ss);
            while (D_005724B0 == 5) cMachine_NetUpdate(arg);
        }
        {
            Obj_00167630* o;
            g_PrevGameState = g_GameState;
            o = D_004EE498;
            g_GameState = 0xE;
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            cHudNetLobby_dtor(o, -1);
            cMemMan_Deallocate(0, o, D_0049C390, REGION_KSEL(REGION_SEL(0x5A2, 0x5dc), 0x5f7));
            if (g_ProfileLockEnabled) EnableIntc(9);
            D_004EE498 = 0;
            g_ProfileLockDepth--;
        }
    }
}
}
#undef sprintf /* merge_units */
#undef GetTextSystem /* merge_units */
#undef D_004BC1B0 /* merge_units */
#undef D_005392D8 /* merge_units */
#undef g_TickCounter64 /* merge_units */
#undef D_00539170 /* merge_units */
#undef cFileMan_ctor_charP_cFileIOP_bool /* merge_units */
#undef cFileMan_Open /* merge_units */
#undef cHogList_Open /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cHudNetLobby_ctor /* merge_units */
#undef func_0027B680 /* merge_units */
#undef cHudNetLobby_NextFrame /* merge_units */
#undef cHudNetLobby_Render /* merge_units */
static inline void merge_flush_func_00167630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00167630 */
