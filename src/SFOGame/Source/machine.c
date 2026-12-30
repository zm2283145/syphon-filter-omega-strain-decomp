/*
 * SFOGame/Source/machine: 37 files, 001653C0-00169960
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

extern int cInterfaceElement_sDefaultFont; /* current interface font */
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
    cInterfaceElement_sDefaultFont = handle;
    return (int)owner;
}
static inline void merge_flush_func_001653C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001653C0 */

/* merge_units: begin func_00165420 */
#pragma push /* merge_units */
typedef struct Disp_16 { char pad[0x250]; unsigned char mode; char pad2[3]; int width; int height; int pad3; int rate; } Disp_16;
typedef struct Cfg_16 { char pad[0x1C]; float scale; } Cfg_16;
extern char gXLib[];
#if 0 /* merge_units */
extern Cfg_16* g_OptionsRecord;
#endif /* merge_units */
extern char g_OptionsRecord []; /* merge_units */
#define g_OptionsRecord (*(Cfg_16 **)&g_OptionsRecord) /* merge_units */

const float cGameOptions_kMaxGammaValue[2] = { 191.25f, 0.0f };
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
    Renderer_Teardown(gXLib);
    XLib_Init(gXLib, d->width, d->height, 0x20, 0x10, d->mode, 0xFA0, 0x1F4);
    D_005383D4 = d->rate;
    D_005383C0 = (unsigned char)(int)((*(float*)cGameOptions_kMaxGammaValue) * g_OptionsRecord->scale);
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
extern Kb_165540 nDevices_mKeyboard;
#endif /* merge_units */
extern char nDevices_mKeyboard []; /* merge_units */
#define nDevices_mKeyboard (*(Kb_165540*)&nDevices_mKeyboard) /* merge_units */

extern signed char g_GameState;
extern signed char g_PrevGameState;
}
static inline bool IsKey(Kb_165540* k, unsigned char c) { return k->active ? (unsigned char)cUSBKeybd_GetAsciiKey(k) == c : false; }
static inline bool IsCode(Kb_165540* k, int c) { return k->active ? k->code == c : false; }
extern "C" void cMachine_KeyboardHandler(void* machine) {
    Obj_165540* o = (Obj_165540*)machine;
    Kb_165540* k = &nDevices_mKeyboard;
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
#undef nDevices_mKeyboard /* merge_units */
static inline void merge_flush_func_00165540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165540 */

/* merge_units: begin func_00165610 */
#pragma push /* merge_units */
extern int nDevices_mFrameTicks;  /* counter */

void cMachine_CalcFrameTime(void) {
    nDevices_mFrameTicks = nDevices_mFrameTicks + 1;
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
extern char gDataPath[];
extern char D_0049C360[];
extern char D_004FFB8C[];
extern int D_00533868;
extern S165 cMoviePlayer_mFontHog;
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
    sprintf(buf, D_0049C360, gDataPath);
    r = cHogList_Open(D_004FFB8C, buf, 0, 0);
    for (i = 0; i < 3; i++) {
        cFont_Load(o->i280[i], r, I165.v[i]);
    }
    x = o->i280[0];
    *GetTextSystem() = x;
    o->i248 = x;
    D_00533868 = x;
    cInterfaceElement_sDefaultFont = o->i280[1];
    cMoviePlayer_mFontHog = r->name;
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
extern char nDevices_mKeyboard[];
#endif /* merge_units */
#define nDevices_mKeyboard (*(char (*)[])&nDevices_mKeyboard) /* merge_units */


extern int cUSBKeybd_Init(void* obj);

int cMachine_InitUSB() {
    return cUSBKeybd_Init(nDevices_mKeyboard);
}
#undef nDevices_mKeyboard /* merge_units */
static inline void merge_flush_func_00165DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00165DC0 */

/* merge_units: begin func_00165DD0 */
#pragma push /* merge_units */
extern char nDevices_mJoystick[];
void cJoystick_Init(void* p);
void cJoystick_AddPad(void* p, int a, int b, int c);
#pragma opt_propagation off
void cMachine_InitJoystick()
{
    float f;
    int v;
    cJoystick_Init(nDevices_mJoystick);
    f = 56.0f;
    v = (int)f;
    cJoystick_AddPad(nDevices_mJoystick, 0, 0, v);
    cJoystick_AddPad(nDevices_mJoystick, 1, 0, v);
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
int cMachine_InitTimers()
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
struct MachineLoadingView { char pad[0x274]; void* hudLoading; char pad278[0x280 - 0x278]; void* font; };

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
extern long long XLib_alphaBlendModes;
#endif /* merge_units */
extern char XLib_alphaBlendModes []; /* merge_units */
#define XLib_alphaBlendModes (*(long long*)&XLib_alphaBlendModes) /* merge_units */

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
extern unsigned char threadWaitHost;
extern unsigned char threadLoadingLastMessage;
extern int loadingThreadID;
extern int loadingFrameCounter;
extern int loadingFrameTotal;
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
void cMachine_ShowLoadingScreen(MachineLoadingView* self, const char* strLoading, unsigned char lastMessage);
}

#define RS_00165E60 ((Rs_00165E60*)gXLib)
#define SLOT_00165E60(i) ((Slot_00165E60*)(gXLib + (i) * 0x110))

/* identity-matrix store and 64-byte quad copy: VU0/128-bit moves have no C equivalent */
static inline void UM_00165E60(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void QR_00165E60(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }

extern "C" void cMachine_ShowLoadingScreen(MachineLoadingView* self, const char* strLoading, unsigned char lastMessage)
{
    int i;
    {
        int cmp = strcmp(D_0049C380, strLoading ? strLoading : D_0049C378);
        threadLoadingLastMessage = lastMessage;
        threadWaitHost = cmp == 0;
    }
    if (loadingThreadID != -1)
        return;
    {
        int vpi = (int)&D_00539170;
        if (self->hudLoading)
            cHudLoading_SetProgress(self->hudLoading, (float)loadingFrameCounter / (float)loadingFrameTotal);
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
    D_005392D8 = XLib_alphaBlendModes;
    for (i = 0; i < 3; i++) {
        XLib_NextFrame(gXLib);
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
#undef XLib_alphaBlendModes /* merge_units */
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

extern unsigned char cTimerDisable_m_bEnable;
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
        if (loadingThreadID != -1) {
            TerminateThread(loadingThreadID);
            DeleteThread(loadingThreadID);
            loadingThreadID = -1;
        }
        D_004EE500 = 0;
        D_004EE508 = 0;
        D_0048A058 = -1;
        h = D_004EE4E8;
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        cMemMan_Deallocate(0, (void*)h, D_0049C390, REGION_KSEL(REGION_SEL(0x7F3, 0x82d), 0x848));
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        D_004EE4E8 = 0;
        g_ProfileLockDepth -= 1;
        ChangeThreadPriority(D_0048A048, 5);
        if (arg0->f274 != 0) {
            cHudLoading_Deactivate(arg0->f274);
            h = arg0->f274;
            if (cTimerDisable_m_bEnable != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            cHudLoading_dtor(h, -1);
            cMemMan_Deallocate(0, (void*)h, D_0049C390, REGION_KSEL(REGION_SEL(0x7FD, 0x837), 0x852));
            if (cTimerDisable_m_bEnable != 0) {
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
char* nGlobalization_GetString_charP(const char*);
void* cMemMan_Allocate(int, unsigned int, char*, int);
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
            if (cTimerDisable_m_bEnable != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            var_s2 = (int)cMemMan_Allocate(0, 0x3C, D_0049C390, REGION_KSEL(REGION_SEL(0x7A9, 0x7e3), 0x7FE));
            if (cTimerDisable_m_bEnable != 0) {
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
        D_004EE518 = (int)nGlobalization_GetString_charP("LoadingText");
        D_004EE510 = (int)nGlobalization_GetString_charP("Continue");
        RegisterVBLANKThread((void*)loadingThread);
    }
    RegisterVBLANKHandler();
    sprintf(sp40, "%s_LOADINGFRAMES", &g_LevelDirName);
    temp_v0 = cSFOini_GetKeyValue(sp40);
    if ((temp_v0 == NULL) || (*temp_v0 == 0)) {
        D_004EE4D8 = 0;
        loadingFrameTotal = 0x4B0;
    } else {
        loadingFrameTotal = atoi(temp_v0);
        D_004EE4D8 = 1;
    }
    loadingFrameCounter = 0;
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
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    mem = (int)cMemMan_Allocate(0, size, D_0049C390, REGION_KSEL(REGION_SEL(0x770, 0x7aa), 0x7c5));
    if (cTimerDisable_m_bEnable != 0) {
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
    loadingThreadID = CreateThread(&tp);
    StartThread(loadingThreadID, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00166690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166690 */

/* merge_units: begin func_001667C0 */
#pragma push /* merge_units */
extern int threadSkipFrame;
int iWakeupThread(int);

int VBLANKInterruptHandler(int cause) {
    loadingFrameCounter += 1;
    if (loadingThreadID != -1) {
        if (threadSkipFrame == 0) {
            iWakeupThread(loadingThreadID);
        } else {
            threadSkipFrame -= 1;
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
extern Gs_66840 gXLib;
#endif /* merge_units */
extern char gXLib []; /* merge_units */
#define gXLib (*(Gs_66840*)&gXLib) /* merge_units */

#if 0 /* merge_units */
extern Col_66840 D_00539170;
#endif /* merge_units */
#define D_00539170 (*(Col_66840*)&D_00539170) /* merge_units */

#if 0 /* merge_units */
extern long D_005392D8;
#endif /* merge_units */
#define D_005392D8 (*(long*)&D_005392D8) /* merge_units */

#if 0 /* merge_units */
extern long XLib_alphaBlendModes;
#endif /* merge_units */
#define XLib_alphaBlendModes (*(long*)&XLib_alphaBlendModes) /* merge_units */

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
    src = &gXLib.mtx[D_00538C64];
    dst = &gXLib.mtx[D_00538C64 + 1];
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
            Slot_66840* s = &gXLib.slot[D_00538C60];
            s->vp[0] = fullScreen->x;
            s->vp[1] = fullScreen->y;
            s->vp[2] = fullScreen->z;
            s->vp[3] = fullScreen->w;
            s->b105 = 1;
            s->b106 = 1;
        }
        Depth_66840(&gXLib.slot[D_00538C60], 0.0f, 1.0f);
        Push_66840();
        UnitMtx_66840(&gXLib.mtx[D_00538C64]);
        D_00538C68 = 1;
        D_005392D8 = XLib_alphaBlendModes;
        while (*(volatile int*)0x1000D400 & 0x100)
            ;
        for (i = 0; i < 1; i++) {
            unsigned char show;
            short on;
            int h;
            threadSkipFrame = D_0048A050 + 1;
            XLib_NextFrame(&gXLib);
            g_DrawMode = 0;
            base.x = 1.0f;
            base.y = 1.0f;
            base.z = 1.0f;
            base.w = 1.0f;
            show = 1;
            if (threadLoadingLastMessage && D_004EE500) {
                if (threadWaitHost) {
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
                h = threadLoadingLastMessage ? D_004EE518 : D_004EE518;
                if (h) {
                    float t = (float)(u64x)((int)Now_66840() % 100000) / 100000.0f;
                    col.x = base.x;
                    col.y = base.y;
                    col.z = base.z;
                    col.w = base.w;
                    if (!threadLoadingLastMessage)
                        col.w = (t > 0.5f) ? 2.0f * (1.0f - t) : 2.0f * t;
                    cFont_Display_charP_tRGBAR_int_int_etc(0.001f, D_004EE508, h, &col, -0x10E, -0xBE);
                }
            }
            if (D_004EE500) {
                u64x now = Now_66840();
                cHudLoading_NextFrame((float)(now - D_004EE520) / 100000.0f, D_004EE500);
                D_004EE520 = now;
                cHudLoading_SetProgress(D_004EE500, (float)loadingFrameCounter / (float)loadingFrameTotal);
                cHudLoading_Render(D_004EE500);
                cTextSystem_Render(GetTextSystem());
            }
        }
        D_00538C68 = 1;
        D_00538C64--;
        {
            ZOff_66840(&gXLib.slot[D_00538C60]);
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
#undef gXLib /* merge_units */
#undef D_00539170 /* merge_units */
#undef D_005392D8 /* merge_units */
#undef XLib_alphaBlendModes /* merge_units */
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
extern long long XLib_alphaBlendModes;
#endif /* merge_units */
#define XLib_alphaBlendModes (*(long long*)&XLib_alphaBlendModes) /* merge_units */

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
extern float cInterfaceElement_sGlobalTextColor;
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

#define RS_00166FE0 ((Rs_00166FE0*)gXLib)
#define SLOT_00166FE0(i) ((Slot_00166FE0*)(gXLib + (i) * 0x110))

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
    cInterfaceElement_sGlobalTextColor = c.x;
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
    D_005392D8 = XLib_alphaBlendModes;
    XLib_NextFrame(gXLib);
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
    D_005392D8 = XLib_alphaBlendModes;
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
#undef XLib_alphaBlendModes /* merge_units */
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
                      
int cHudNetLobby_Activate();                            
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
extern char gDataPath;
#endif /* merge_units */
extern char gDataPath []; /* merge_units */
#define gDataPath (*(char*)&gDataPath) /* merge_units */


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
        sprintf(spE0, "%s\\COMMON\\IALOBBYN.HOG", &gDataPath);
        cFileMan_ctor_charP_cFileIOP_bool(sp40, spE0, 0, 0);
        if (!(cFileMan_Open(sp40) & 0xFF)) {
            temp_s0 = cHogList_Open(&D_004FFB8C, spE0, 0, 0);
            if (cTimerDisable_m_bEnable != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            var_s2 = (char *)(cMemMan_Allocate(0, 0x58, D_0049C390, REGION_KSEL(REGION_SEL(0x5B7, 0x5f1), 0x60C)));
            if (cTimerDisable_m_bEnable != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            if (var_s2 != NULL) {
                var_s2 = (char *)(cHudNetLobby_ctor(var_s2, temp_s0, "IALOBBYN"));
            }
            F_(arg0, 0x27C, int) = (int)(var_s2);
            F_(F_(arg0, 0x27C, int), 0x56, signed char) = 1;
            cHudNetLobby_Activate(F_(arg0, 0x27C, int));
        }
        cFileMan_dtor(sp40, -1);
    }
}
#undef gDataPath /* merge_units */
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
#define XLib_alphaBlendModes (*(long long*)&XLib_alphaBlendModes) /* merge_units */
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
extern unsigned char cDME_m_CurrState;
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
void cHudNetLobby_Activate(Obj_00167630* o);
#endif /* merge_units */
namespace mu_func_00167630 { extern "C" void cHudNetLobby_Activate(Obj_00167630* o); } /* merge_units */
#define cHudNetLobby_Activate mu_func_00167630::cHudNetLobby_Activate /* merge_units */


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
struct cMachine;
void cMachine_NetUpdate(cMachine* p);
}

#define RS_00167630 ((Rs_00167630*)gXLib)
#define SLOT_00167630(i) ((Slot_00167630*)(gXLib + (i) * 0x110))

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
    cInterfaceElement_sGlobalTextColor = c.x;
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
        sprintf(path, D_0049C430, gDataPath);
        cFileMan_ctor_charP_cFileIOP_bool(ar, path, 0, 0);
        if (!(cFileMan_Open(ar) & 0xFF)) {
            int h = cHogList_Open(D_004FFB8C, path, 0, 0);
            void* p;
            if (cTimerDisable_m_bEnable) Alloc_Lock(9);
            g_ProfileLockDepth++;
            p = cMemMan_Allocate(0, 0x58, D_0049C390, REGION_KSEL(REGION_SEL(0x567, 0x5a1), 0x5bc));
            if (cTimerDisable_m_bEnable) EnableIntc(9);
            g_ProfileLockDepth--;
            if (p) p = cHudNetLobby_ctor(p, h, D_0049C448);
            D_004EE498 = (Obj_00167630*)p;
            cHudNetLobby_Activate(D_004EE498);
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
    D_005392D8 = XLib_alphaBlendModes;
    XLib_NextFrame(gXLib);
    {
        V4c_00167630 c(1.0f, 1.0f, 0.0f, 1.0f);
        SetCol_00167630(c);
    }
    cHudNetLobby_HandleInput(D_004EE498, nDevices_mJoystick);
    {
        unsigned long long now = Now_00167630();
        cHudNetLobby_NextFrame(D_004EE498, _f_ulltof(now - D_004EE4A8) / 100000.0f);
        D_004EE4A8 = now;
    }
    cHudNetLobby_Render(D_004EE498);
    D_005392D8 = XLib_alphaBlendModes;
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
            while (cDME_m_CurrState == 5) cMachine_NetUpdate((cMachine*)arg);
        }
        {
            Obj_00167630* o;
            g_PrevGameState = g_GameState;
            o = D_004EE498;
            g_GameState = 0xE;
            if (cTimerDisable_m_bEnable) Alloc_Lock(9);
            g_ProfileLockDepth++;
            cHudNetLobby_dtor(o, -1);
            cMemMan_Deallocate(0, o, D_0049C390, REGION_KSEL(REGION_SEL(0x5A2, 0x5dc), 0x5f7));
            if (cTimerDisable_m_bEnable) EnableIntc(9);
            D_004EE498 = 0;
            g_ProfileLockDepth--;
        }
    }
}
}
#undef sprintf /* merge_units */
#undef GetTextSystem /* merge_units */
#undef XLib_alphaBlendModes /* merge_units */
#undef D_005392D8 /* merge_units */
#undef g_TickCounter64 /* merge_units */
#undef D_00539170 /* merge_units */
#undef cFileMan_ctor_charP_cFileIOP_bool /* merge_units */
#undef cFileMan_Open /* merge_units */
#undef cHogList_Open /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cHudNetLobby_ctor /* merge_units */
#undef cHudNetLobby_Activate /* merge_units */
#undef cHudNetLobby_NextFrame /* merge_units */
#undef cHudNetLobby_Render /* merge_units */
static inline void merge_flush_func_00167630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00167630 */

#include "region.h"
/* merge_units: begin func_00167C40 */
#pragma push /* merge_units */
/*
 * cMachine::NextFrame() - SFOGame/Source/machine.cc, 0x00167C40 (5572 bytes, matched, byte-identical with retail).
 *
 * CodeWarrior PS2 3.0b38, default flags; pragmas cplusplus on, RTTI off. Asm callers use the config name
 * cMachine_NextFrame, which config/extra.ld points at this unit's NextFrame__8cMachineFv.
 *
 * Built in the same compiler invocation as earlier units (config/same_invocation.json; docs/MATCHING_TECHNIQUES.md,
 * "Compiler state between source files"): mwccps2 keeps the argument-register masks of its runtime-helper calls in
 * process statics that are never cleared, and the original build compiled many sources per compiler run. Retail
 * compiled machine.cc after npc.cc, Node.cc and path.cc; Node.cc, the last of them to call a two-argument double
 * helper, compares (double)angle >= 6.2 in cNode::cNode, so the implicit (float)(unsigned long) conversion helper
 * call at the first viewport reset is emitted with a1 marked as used and the viewport index and rect pointer avoid
 * a1 (retail: a2/a3). The build compiles this file after Node_4.c, the part of Node.cc with that compare (path.cc
 * calls no such helper). Compiled alone it differs in 9 words at 0xA40-0xA84.
 *
 * Idioms kept (work2_gameclean review, each judged below; none emits extra code):
 * - QuitBox holds the quit-message getter in the function-pointer local `pf`, declared before `fe` (register
 *   order of the callee-saved values; see the comment at QuitBox). The same body now serves both call sites
 *   (QuitBoxB removed), which is what one original inline expanded twice looks like.
 * - `((T(*)())f)()` calls of the cDME getters: mwcc b38 emits lui/addiu/jalr for ANY explicitly cast function
 *   designator (identity cast or static_cast, also inside an inline helper) and folds every uncast or propagated
 *   form to jal; `#pragma far_call` loads the address gp-relative instead. So retail's source called these three
 *   functions through a cast or pointer expression; the cast is the smallest spelling of that.
 * - `i < sh + 1` in DivTime: retail keeps the shift count in a register (li v1,30; sllv; dsllv) and computes
 *   sh + 1 into it once before the loop (addiu v1,v1,1; slt i,v1). b38 calls __udivdi3 for a 64-bit / 100, so
 *   the shift/subtract loop is hand-written in the original and `sh + 1` iterations is its literal bound
 *   (`i <= sh` compiles to different code). Judged original, not a device.
 * - GCC-style asm for the VU0 identity-matrix store (sqc2/qmfc2/pcpyud/pexcw).
 * Removed earlier: the Metrowerks asm register tie (`move a2, i / move a3, r`) with its merged VPTicks inline, and
 * `#pragma opt_rotateloops off`. No register-tying asm remains in the US build.
 * PAL only (SCES_520.33, #if REGION_PAL): ONE FIXED REGISTER (ladder step 4). The PAL-only local `box` is
 * initialised through `int none = -2; asm { move v0, none } int box = none;`. The asm statement emits no
 * instruction; it ties the temporary `none` to $v0, so the copy into the callee-saved `box` cannot be
 * coalesced and the compiler emits retail's `addiu v0,zero,-2 ... daddu s4,v0` (the Korean build has the same
 * pair). Why: mwcc emits every constant assignment as temporary + move and the allocator coalesces the move
 * unless temporary and target interfere; about 135 natural forms (types, casts, inline/enum/struct sources,
 * chained and dead assignments, shared constants, function-level optimisation pragmas) all coalesce.
 *
 * Integration: the message destructors (cStartLevelMsg 0x169210 and cPauseMusicMsg 0x169270, owned by machine_9;
 * cNextFrameMsg 0x133900, owned elsewhere) are user-declared weak and placed in .dtors_drop, so only NextFrame lands
 * in .text; the calls resolve to the retail routines through config/extra.ld. The unit owns the 24-byte switch table
 * at 0x0049C500 (its .rodata). All other data stays extern.
 */#pragma cplusplus on
#pragma RTTI off
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
#if __option(RTTI)
#error native game RTTI policy must remain off
#endif
#include "types.h"
typedef unsigned long long U64;
/* Actual native static-member interface; no class allocation or body here. */
struct cDME { static unsigned char Quit(); };
typedef unsigned int u32;
typedef char MachineClockInt32[sizeof(int)==4?1:-1];
typedef char MachineClockLong64[sizeof(long)==8?1:-1];
typedef char MachineClockUnsigned64[sizeof(U64)==8?1:-1];

struct cJoystick { char pad[0x14C]; u32 buttons; };
struct FrontEnd { char pad[0x30]; unsigned char multi; char p31; unsigned char x32; unsigned char x33; unsigned char x34; unsigned char done; char p36[3]; char name[1]; };
struct VObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Render();                          /* 0x5C */
    virtual void NextFrame(float);                  /* 0x60 */
    virtual void AddWidget(void*, int);             /* 0x64 */
    virtual void RemoveWidget(void*);               /* 0x68 */
    virtual void v1B(); virtual void v1C();
    virtual void SetState(int);                     /* 0x74 */
};
struct cSKM_GOBJ { char pad[0x2C3B]; signed char loading; };
struct Player { char pad[0x30]; cSKM_GOBJ* man; };
struct cScene { char pad[8]; void* activation; };
struct Fader { int pad; float level; };
struct Opts { char pad[0x1C]; float scale; };
struct EOLFlags { unsigned char quitLevel; unsigned char skipStats; unsigned char skipEOL; unsigned char restartLevel; };
struct Msg { void* vt; char pad[0x2C]; };
struct tServer { char pad[0x10]; int port; char pad14[0xC]; };
struct cString { char pad[0x10]; };
struct tRECT { float x0, y0, x1, y1; };
struct Viewport { tRECT win; char pad10[0xF0 - 0x10]; int ominz; int pminz; float omaxz; float pmaxz; float fov; unsigned char isOrtho; unsigned char isOnScreen; unsigned char isDirty; char pad107[0x110 - 0x107]; };
struct XLibT { char pad[0x1F0]; Viewport vp[8]; char padA70[0xA80 - 0xA70]; __int128 view[16][4]; };
// Only the proven retail frontend pointer is exposed; prefix remains opaque.
struct GameSystemInterface { char opaque[REGION_KSEL(REGION_SEL(0xB4, 0xBC), 0xBC)]; FrontEnd* mFrontEnd; }; /* PAL: the front end pointer sits 8 bytes later */
struct cMachine {
    unsigned char NextFrame();
    char pad0[0x2C];
    char mConsole[0x250 - 0x2C];
    unsigned char mVideoMode;   /* 0x250 */
    int mScrResX;               /* 0x254 */
    int mScrResY;               /* 0x258 */
    float mTimeStep;            /* 0x25C */
    int mFrameRateCap;          /* 0x260 */
    char pad264[0x278 - 0x264];
    unsigned char mKeyboardHandlerEnabled; /* 0x278 */
};

extern "C" {
#define nDevices_mJoystick (*(cJoystick*)nDevices_mJoystick)
extern signed char g_GameState;
extern signed char g_PrevGameState;
extern unsigned char cDME_m_bIsMultiplayer;
extern signed char g_LoadoutPending;
extern Player* g_LocalPlayer;
extern void* g_Hud;
#define g_Fader ((Fader*)g_Fader)
extern GameSystemInterface gGameSystem;
#define gXLib (*(XLibT*)gXLib)
#define g_OptionsRecord (*(Opts**)&g_OptionsRecord)
#define g_TickCounter64 (*(long*)&g_TickCounter64)
extern int g_TimerAccum;

extern int D_004FFC00;
extern unsigned char D_004FFBB7;
extern unsigned char D_004FFBB2;
extern int D_0048A018;
extern unsigned char D_0048A008;
extern unsigned char D_0048A020;
extern int D_0048A028;
extern int D_005383D4;
extern int D_005383C0;
extern const float cGameOptions_kMaxGammaValue[];
extern unsigned char D_004EE480;
extern int D_004EE470;
extern U64 D_004EE478;
extern unsigned char D_004EE488;
extern unsigned char D_004EE490;
extern unsigned char D_005721B8;
extern unsigned char cDME_m_bIsHost;
extern unsigned char D_005723B0;
extern unsigned char D_005723B8;
extern int D_005723F0;
extern unsigned char cDME_m_bPlayGame;
extern int D_00533CA0;
extern char D_00533CB0[];
extern char D_004FFB8C[];
extern EOLFlags D_004FFD14;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
#define D_00539170 (*(tRECT*)&D_00539170)
extern char cGameSound_mSystemName[];
extern char nMSGLIB_cNextFrameMsg_mName[];
extern char D_004F5380[];
extern char gScriptInterpreter[];
#define XLib_alphaBlendModes (*(U64*)&XLib_alphaBlendModes)
#define D_005392D8 (*(U64*)&D_005392D8)
extern char nMSGGAME_cPauseMusicMsg_vtable[];
extern char nMSGLIB_cNextFrameMsg_vtable[];
extern char D_004DADD0[];
extern char D_0049C458[], D_0049C460[], D_0049C468[], D_0049C470[], D_0049C488[], D_0049C490[], D_0049C4A8[];
extern char D_0049C4B8[], D_0049C4C8[], D_0049C4D8[], D_0049C4E8[];

void cJoystick_Poll(cJoystick*);
void cJoystick_Debounce(cJoystick*);
void nGobjManager_PurgeRemovals(void);
void nCallback_Process(int, int);
void* GetFileStreamMan(void);
int cFileStreamMan_Process(void*);
void cPauseMusicMsg_ctor(Msg*, int);
}
extern "C" {
void QueueMessage_cMessageR_cSystemP_int(Msg*, void*, int);
void* cMessage_dtor(void*, short);
void cMessage_ctor_cMessageNameR(Msg*, void*);
void App_BindIopRpc(cMachine*);
void FrontEnd_CreateCanvas(FrontEnd*, int);
void FrontEnd_SetLoadingScreen(FrontEnd*, int, void*, int);
void cGameFrontEnd_DisplayLocalizedImage(char*, int);
int FrontEnd_UpdateLoadingScreen_2C7CB0(FrontEnd*);
void cGameSystem_InitFrontEnd(void*);
void cGameSystem_UpdateFrontEnd(void*);
int cGameSystem_FrontEndRunning(void*);
void cGameSystem_ShutdownFrontEnd(void*);
void cGameFrontEnd_LobbyUpdate(FrontEnd*);
int String_CompareNoCase(const char*, const char*);
void cGameFrontEnd_BuildFinalMovie(FrontEnd*);
void cGameFrontEnd_Suspend(FrontEnd*, int);
void cGameSystem_PlayMovie_void(void*);
void cGameSystem_EndMovie(void*);
void cGameSystem_UpdateMovie(void*);
void cHogList_CloseAll(void*);
U64 cMemBin_GetTotalFreeMem(void*);
void cMemMan_Init_int_uint_uint(int, u32, u32);
void cMachine_NetInit(cMachine*);
void cMachine_NetUpdate(cMachine*);
void cMan_CheckLoading(void*);
VObj* Gui_Manager(void);
VObj* Gui_Canvas(void);
void* GuiManager_OpenGui(VObj*, const char*, const char*);
void* GuiManager_FindOpenGui(VObj*, const char*);
void GuiManager_DestroyWidget(VObj*, void*, int);
void GuiManager_NextFrame(VObj*, float);
void GuiCanvas_ProcessInput_void(VObj*);
void DequeueMessages(void);
void cMotionManager_NextFrame(float);
void* cSystemContainer_GetSystem(void*, void*);
void cHeadSet_NextFrame(int);
unsigned char cGameFrontEnd_PopMessageBox(FrontEnd*, int);

char* cDME_GetQuitTitle(void);
char* cDME_GetQuitMessage(void);
int cGameFrontEnd_PushMessageBox(FrontEnd*, int, const char*, const char*, VObj*, int REGION_PAL_ARG(int) REGION_KARG(int));
void cGameFrontEnd_LobbyDestroy(FrontEnd*, int);
void std_basic_string_char_char_traits_char_ctor_charP(cString*, const char*);
const char* std_basic_string_char_char_traits_char_c_str(cString*);
void* String_Dtor(void*, short);
void* GetSceneManager(void);
cScene* cSceneManager_GetSceneBelongingTo(void*, cSKM_GOBJ*);
int nActivation_IsActivationLoaded(void*);
void cHud_LoadScopes(void*);
void cScreenFader_StartFade(Fader*, float, int);
void cScriptInterpreter_StartLevel(void*);
void Game_ClearOtherAgentsB70(void*);
void cBackpack_SaveCratesInfo(void);
void cMachine_InitDME(void);
char* cSFOini_GetKeyValue(char*);
int atoi(const char*);
void cDME_ConnectToGame(int);
void cDME_CreateServerList(void);
int cDME_GetServerFromList(tServer*);
void cNetObj_NextFrame(void);
int cGameSystem_AllAgentDataReceived(void*);
void cGameSystem_Render(void*);
void cGameSystem_Reset(void*);
void DELETE_DELAYS(void);
void cMemMan_ReleaseBin(int);
}
namespace MachineFrameAbi { extern "C" void cMachine_CalcFrameTime(cMachine*, int); }

enum eGS { GS_0 = 0, GS_FF = 0xFF };
#define STATE ((unsigned char)g_GameState)
static inline void SetGameState(int s) { g_PrevGameState = g_GameState; g_GameState = s; }
static inline int DivTime(void)
{
    int bit;
    long d;
    int q;
    int i;
    long n;
    int sh;
    int c = (int)((float)((unsigned int)*(volatile int*)0x10000800 + (unsigned int)g_TimerAccum) / 5.76f);
    /* The native DADDU/DSUBU path wraps machine words; perform arithmetic
     * in the matching unsigned width before the target signed-word view. */
    /* Divisor >4 and unsigned32 input imply0 <= c <2^30. Convert the
     * actual int value directly to U64; the extra unsigned32 narrowing
     * provided no value information and is not part of the clock operation. */
    n = (long)((U64)g_TickCounter64 + c);
    sh = 30;
    d = 100;
    bit = 1 << sh;
    d <<= sh;
    q = 0;
    for (i = 0; i < sh + 1; i++) {
        long r = (long)((U64)n - (U64)d);
        if (r >= 0) {
            n = r;
            q += bit;
        }
        d >>= 1;
        bit >>= 1;
    }
    return q;
}
static inline U64 GetTicks(void) { return (U64)g_TickCounter64 + (unsigned int)(int)((float)((unsigned int)*(volatile int*)0x10000800 + (unsigned int)g_TimerAccum) / 5.76f); }
static inline void InitVideo(cMachine* self, int flags, int a, int b, int c)
{
    XLib_Init(&gXLib, self->mScrResX, self->mScrResY, 0x20, a, flags, b, c);
}
static inline void SetFontScale(void) { D_005383C0 = (unsigned char)(int)(cGameOptions_kMaxGammaValue[0] * g_OptionsRecord->scale); }

#pragma push
#pragma enumsalwaysint off
enum eDestinationType { eLOCAL=1,eSM=2,eREMOTE=4,eOWNER=8,eALL=5,eALLREGARDLESS=21,eDESTINATIONONLY=32 };
#pragma pop
struct cMessageName { char* m_text; };
struct cMessage {
 virtual ~cMessage();
 cMessageName& mName;int mValidatorID,mSendTime,mUseTime,mNetObjectID,mPriority,mTransportFlags;eDestinationType mDestinationType;
 cMessage(const cMessageName&);
 virtual cMessage* Clone()const=0;
 virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
 virtual int getSOBJClassId()const;
};
namespace nMSGLIB {
struct cNextFrameMsg:public cMessage { static cMessageName mName;cNextFrameMsg():cMessage(mName){} __declspec(weak) __declspec(DROPDTOR) ~cNextFrameMsg() {} virtual cMessage* Clone()const; };
}
namespace nMSGGAME {
struct cPauseMusicMsg:public cMessage { unsigned char mPauseFlag;static cMessageName mName;cPauseMusicMsg(bool);__declspec(weak) __declspec(DROPDTOR) ~cPauseMusicMsg() {} virtual cMessage* Clone()const; };
struct cStartLevelMsg:public cMessage { static cMessageName mName;cStartLevelMsg():cMessage(mName){}__declspec(weak) __declspec(DROPDTOR) ~cStartLevelMsg() {} virtual cMessage* Clone()const;virtual int getSOBJClassId()const; };
}
typedef char CheckMessage24[sizeof(cMessage)==0x24?1:-1];
typedef char CheckPause28[sizeof(nMSGGAME::cPauseMusicMsg)==0x28?1:-1];

static inline void ResetViewport(void)
{
    const tRECT& r = D_00539170; Viewport* v = &gXLib.vp[D_00538C60]; v->win = r;
    v->isOnScreen = 1;
    v->isDirty = 1;
}
static inline bool TestAndClear(unsigned char& f) { if (f) { f = 0; return true; } return false; }
static inline unsigned char B3() { if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost; return 1; }
static inline unsigned short B4() { if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost; return 1; }
static inline int B5() { if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost; return 1; }
static inline unsigned char B6() { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline bool B1() { if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost; return true; }
static inline bool B2() { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : true; }
static inline unsigned short R1() { if (D_005723B0 == 1) return 0x668; return 0x667; }
static inline unsigned short R2() { return D_005723B0 == 1 ? 0x668 : 0x667; }
static inline int R3() { if (D_005723B0 == 1) return 0x668; return 0x667; }
static inline unsigned short R4() { unsigned short r; if (D_005723B0 == 1) r = 0x668; else r = 0x667; return r; }
typedef char* (*QMF)();
#if REGION_PAL || REGION_KOR
/* PAL: the quit request (cDME::DoQuit, see GuiGameOptions_11.c) is latched once; NextFrame expands it inline. */
extern "C" {
extern unsigned char D_pal_0057D440; /* quit already requested */
extern unsigned char D_pal_004F6380; /* quit box shown */
extern int D_pal_0057D660;
extern unsigned char cDME_m_bQuit;
extern char cDME_m_ErrStr[];
extern char cDME_m_ErrMsg[];
extern char D_pal_004A3EC8[]; /* "MC_ALERT" */
extern char D_pal_004A3ED8[]; /* "HOST_LOST_NET" */
extern char D_pal_004A3EF0[]; /* "GAME_DISCONNECT" */
extern char D_pal_004A3F10[]; /* "HOST_ABORT_M" */
extern char D_pal_004A3F20[]; /* "HOST_ABORT_T" */
char* strncpy(char*, const char*, unsigned int);
}
static inline void DoQuit(unsigned char mode, const char* title, const char* msg)
{
    if (!D_pal_0057D440) {
        D_005723B0 = mode;
        cDME_m_bQuit = 1;
        strncpy(cDME_m_ErrStr, title, 0x10);
        if (msg) strncpy(cDME_m_ErrMsg, msg, 0x80);
        else cDME_m_ErrMsg[0] = 0;
        D_pal_0057D440 = 1;
    }
}
#endif
/* Quit message box, used at both quit tests of NextFrame (one helper; the earlier unit had two bodies).
 * The quit-message getter is held in the function-pointer local `pf`, declared before `fe`: the callee
 * address is then a low-numbered virtual register, removed by the colourer's first simplify scan before
 * `fe` is examined, so `fe` (24 neighbours instead of 25) is coloured after the message (retail: message
 * s4, front end s5 at the first site; s2/s3 at the second). No instruction is added. */
static inline void QuitBox(void)
{
 char* title; int resetID; QMF pf; FrontEnd* fe; title = ((char*(*)())cDME_GetQuitTitle)() ? ((char*(*)())cDME_GetQuitTitle)() : nGlobalization_GetString_charP(REGION_KSEL(REGION_SEL(D_0049C4B8, D_pal_004A3EC8), D_pal_004A3EC8)); resetID = R1(); fe = gGameSystem.mFrontEnd; pf = (char*(*)())cDME_GetQuitMessage; cGameFrontEnd_PushMessageBox(fe, 2, title, pf(), Gui_Canvas(), resetID REGION_PAL_ARG(0) REGION_KARG(0));
}
unsigned char cMachine::NextFrame()
{
    int currentTime;
    int step;

    cJoystick_Poll(&nDevices_mJoystick);
    nGobjManager_PurgeRemovals();
    currentTime = DivTime();
    if (D_0048A018 == -1) D_0048A018 = currentTime;
    step = (int)((u32)currentTime - (u32)D_0048A018);
    step = (0 > step) ? 0 : step;
    nCallback_Process(step, D_004FFBB7 ? 0 : step);
    D_0048A018 = currentTime;
    nGobjManager_PurgeRemovals();
    if (this->mKeyboardHandlerEnabled) cMachine_KeyboardHandler(this);
    {
        int streamProcessCnt = cFileStreamMan_Process(GetFileStreamMan());
        if (streamProcessCnt > 40) {
            QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGGAME::cPauseMusicMsg(true), (&gGameSystem), 1);
        } else if (streamProcessCnt == 0) {
            QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGGAME::cPauseMusicMsg(false), (&gGameSystem), 1);
        }
    }
    if (STATE == 1) {
        App_BindIopRpc(this);
        InitVideo(this, this->mVideoMode, 0x10, 0xFA0, 0x1F4);
        D_005383D4 = this->mFrameRateCap;
        SetFontScale();
        cMachine_InitFonts(this);
        if (D_004FFBB2) {
            FrontEnd_CreateCanvas(gGameSystem.mFrontEnd, 0);
            FrontEnd_SetLoadingScreen(gGameSystem.mFrontEnd, 1, 0, 0);
#if REGION_KOR /* Korean: wait for the loading screen (memory-card check) before the front end starts */
            while (!FrontEnd_UpdateLoadingScreen_2C7CB0(gGameSystem.mFrontEnd)) ;
#endif
        } else {
            cGameFrontEnd_DisplayLocalizedImage(D_0049C458, 3000);
        }
        cGameSystem_InitFrontEnd((&gGameSystem));
        SetGameState(2);
    }
    if (STATE == 2) {
        cGameSystem_UpdateFrontEnd((&gGameSystem));
        if (!cGameSystem_FrontEndRunning((&gGameSystem))) {
            Renderer_Teardown(&gXLib);
            SetGameState(11);
        }
    }
    if (STATE == 3) {
        cGameSystem_ShutdownFrontEnd((&gGameSystem));
        if (gGameSystem.mFrontEnd->done) {
            if (gGameSystem.mFrontEnd->multi) {
                cDME_m_bIsMultiplayer = 1;
                if (gGameSystem.mFrontEnd->x32 && !gGameSystem.mFrontEnd->x33) {
                    D_0048A008 = 1;
                    SetGameState(5);
                } else {
                    SetGameState(14);
                }
            } else {
                if (gGameSystem.mFrontEnd->x34) SetGameState(14);
                else SetGameState(11);
                cDME_m_bIsMultiplayer = 0;
                D_005721B8 = 0;
            }
        }
    } else {
        cGameFrontEnd_LobbyUpdate(gGameSystem.mFrontEnd);
    }
    if (STATE == 4) {
        if (!String_CompareNoCase(gGameSystem.mFrontEnd->name, D_0049C460)) {
            SetGameState(7);
        } else {
            if (!String_CompareNoCase(gGameSystem.mFrontEnd->name, D_0049C468)) cGameFrontEnd_BuildFinalMovie(gGameSystem.mFrontEnd);
            SetGameState(8);
        }
        cGameFrontEnd_Suspend(gGameSystem.mFrontEnd, 0);
    }
    {
        if (STATE == 9 || STATE == 10 || STATE == 11 || STATE == 12 || STATE == 8 || STATE == 7) {
            u32 movieXInitFlags;
            if (STATE == 9) {
                while (!FrontEnd_UpdateLoadingScreen_2C7CB0(gGameSystem.mFrontEnd)) ;
                FrontEnd_SetLoadingScreen(gGameSystem.mFrontEnd, 0, 0, 0);
            }
            movieXInitFlags = this->mVideoMode | 8;
            if (!(this->mVideoMode & 4)) movieXInitFlags |= 1;
            InitVideo(this, movieXInitFlags, 0, -1, -1);
            D_005383D4 = this->mFrameRateCap;
            SetFontScale();
            cMachine_InitFonts(this);
            {
                cJoystick& js = nDevices_mJoystick;
                D_004EE480 = (js.buttons & REGION_KSEL(0x40, 0x20)) == 0;
            }
            cGameSystem_PlayMovie_void((&gGameSystem));
            SetGameState(13);
        }
    }
    if (STATE == 13) {
        if (D_004FFC00) {
            cJoystick& js = nDevices_mJoystick;
            if (!D_004EE480) {
                D_004EE480 = (js.buttons & REGION_KSEL(0x40, 0x20)) == 0;
            } else if (js.buttons & REGION_KSEL(0x40, 0x20)) {
                cGameSystem_EndMovie((&gGameSystem));
                cJoystick_Debounce(&js);
            }
        }
        cGameSystem_UpdateMovie((&gGameSystem));
        if (!D_004FFC00) {
#if REGION_KOR /* Korean: switch on the raw state (addi) */
            switch ((unsigned char)g_PrevGameState) {
            case 7:
            case 8:
            case 9:
                SetGameState(1);
                break;
            case 11:
                SetGameState(14);
                break;
            case 12:
                SetGameState(1);
                break;
            case 10:
                SetGameState(2);
                break;
#else
            switch ((unsigned char)g_PrevGameState - 7) { /* states 7..12 */
            case 0:
            case 1:
            case 2:
                SetGameState(1);
                break;
            case 4:
                SetGameState(14);
                break;
            case 5:
                SetGameState(1);
                break;
            case 3:
                SetGameState(2);
                break;
#endif
            default:
                SetGameState(14);
                break;
            }
            Renderer_Teardown(&gXLib);
        }
    }
    if (STATE == 14) {
        App_BindIopRpc(this);
        cHogList_CloseAll(D_004FFB8C);
        Renderer_Teardown(&gXLib);
        InitVideo(this, this->mVideoMode, 0x10, REGION_KSEL(0x157C, 0xDAC), -1);
        D_005383D4 = this->mFrameRateCap;
#if REGION_KOR /* Korean: the fonts are loaded before the level bin is created */
        cMachine_InitFonts(this);
#endif
        cMemMan_Init_int_uint_uint(3, cMemBin_GetTotalFreeMem(D_00533CB0) - 0x1000, 0x10); { Opts* o = g_OptionsRecord; D_00533CA0 = 3; D_005383C0 = (unsigned char)(int)(cGameOptions_kMaxGammaValue[0] * o->scale); }
#if !REGION_KOR
        cMachine_InitFonts(this);
#endif
        cMachine_NetInit((cMachine*)GetMachine());
        SetGameState(18);
        D_004EE470 = 1;
    }
    cMachine_NetUpdate(this);
    if (STATE == 18) {
        cSKM_GOBJ* man = g_LocalPlayer->man;
        if (man) {
            if (D_004EE470 && man->loading) {
                cMan_CheckLoading((char*)man + 0x60);
                if (!man->loading) {
                    void* gui;
                    cMachine_UnloadLoadingScreen(this);
                    D_004EE470 = 0;
                    g_LoadoutPending = 1;
                    D_004EE478 = 0;
                    cJoystick_Poll(&nDevices_mJoystick);
                    if (cDME_m_bIsMultiplayer) {
                        gui = GuiManager_OpenGui(Gui_Manager(), D_0049C470, D_0049C488);
                    } else {
                        gui = GuiManager_OpenGui(Gui_Manager(), D_0049C490, D_0049C4A8);
                    }
                    Gui_Canvas()->AddWidget(gui, 0);
                }
            } else if ((unsigned char)g_LoadoutPending == 1) {
                U64 time;
                float fstep;
                XLib_NextFrame(&gXLib);
                ResetViewport();
                time = GetTicks();
                fstep = (float)(time - D_004EE478) / 100000.0f;
                DequeueMessages();
                nGobjManager_PurgeRemovals();
                cMotionManager_NextFrame(fstep);
                GuiManager_NextFrame(Gui_Manager(), fstep);
                GuiCanvas_ProcessInput_void(Gui_Canvas());
                Gui_Canvas()->NextFrame(fstep);
                {
                    void* gameSound = cSystemContainer_GetSystem((&gGameSystem), cGameSound_mSystemName);
                    QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGLIB::cNextFrameMsg(), gameSound, 1);
                }
#if REGION_PAL || REGION_KOR
                /* Retail initialises this local through a temporary and a copy (`addiu v0,zero,-2 ...
                 * daddu s4,v0`). FIXED REGISTER (see the file header): the asm emits nothing and ties
                 * `none` to $v0 so that the copy survives register allocation. */
                int none = -2;
                asm { move v0, none }
                int box = none;
#endif
                if (cDME_m_bIsMultiplayer) {
                    cHeadSet_NextFrame(0);
                    if (cDME_m_bPlayGame) {
                        void* gui;
                        g_LoadoutPending = 0;
                        gui = GuiManager_FindOpenGui(Gui_Manager(), D_0049C470);
                        if (gui) {
                            Gui_Canvas()->RemoveWidget(gui);
                            GuiManager_DestroyWidget(Gui_Manager(), gui, 1);
                        }
                        gui = GuiManager_FindOpenGui(Gui_Manager(), D_0049C490);
                        if (gui) Gui_Canvas()->RemoveWidget(gui);
                        while (cGameFrontEnd_PopMessageBox(gGameSystem.mFrontEnd, -1)) ;
                        ((VObj*)g_LocalPlayer->man)->SetState(4);
                    }
#if REGION_PAL || REGION_KOR
                    if (((unsigned char(*)())cDME::Quit)() && !D_pal_004F6380) {
                        QuitBox();
                        if (box != -2) cGameFrontEnd_PopMessageBox(gGameSystem.mFrontEnd, box);
                        D_pal_004F6380 = 1;
                    }
                    if (TestAndClear(D_005723B8)) {
                        cGameFrontEnd_LobbyDestroy(gGameSystem.mFrontEnd, 0);
                        DoQuit(0, D_pal_004A3EF0, nGlobalization_GetString_charP(D_pal_004A3ED8));
                    }
#else
                    if (((unsigned char(*)())cDME::Quit)()) QuitBox();
                    if (TestAndClear(D_005723B8)) {
                        cGameFrontEnd_LobbyDestroy(gGameSystem.mFrontEnd, 0);
                        if (B3()) {
                            cString title;
                            cString message;
                            std_basic_string_char_char_traits_char_ctor_charP(&title, nGlobalization_GetString_charP(D_0049C4C8));
                            std_basic_string_char_char_traits_char_ctor_charP(&message, nGlobalization_GetString_charP(D_0049C4D8));
                            {
                                const char* m = std_basic_string_char_char_traits_char_c_str(&message);
                                cGameFrontEnd_PushMessageBox(gGameSystem.mFrontEnd, 2, std_basic_string_char_char_traits_char_c_str(&title), m, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                            }
                            String_Dtor(&message, 0);
                            String_Dtor(&title, 0);
                        }
                    }
#endif
                }
                Gui_Canvas()->Render();
                D_004EE478 = time;
            } else {
                cSKM_GOBJ* m = g_LocalPlayer->man;
                cScene* scene = cSceneManager_GetSceneBelongingTo(GetSceneManager(), m);
                if (nActivation_IsActivationLoaded(scene->activation)) {
                    cHud_LoadScopes(g_Hud);
                    cJoystick_Debounce(&nDevices_mJoystick);
                    SetGameState(15);
                    QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGGAME::cStartLevelMsg(), (&gGameSystem), 1);
                    cScreenFader_StartFade(g_Fader, 2.0f, 1);
                    cScriptInterpreter_StartLevel(gScriptInterpreter);
                    Game_ClearOtherAgentsB70((&gGameSystem));
                    cBackpack_SaveCratesInfo();
                }
            }
        }
    }
    if (STATE == 5) {
        if (D_0048A008) {
            InitVideo(this, this->mVideoMode, 0x10, -1, -1);
            D_005383D4 = this->mFrameRateCap;
            SetFontScale();
            cMachine_InitFonts(this);
            D_0048A008 = 0;
        }
        cMachine_ChooseNetworkServer(this);
    }
    if (STATE == 6) {
        if (D_0048A020) {
            char* value;
            cMachine_InitDME();
            value = cSFOini_GetKeyValue(D_0049C4E8);
            D_004EE488 = value && atoi(value) == 1;
            if (D_004EE488) cDME_ConnectToGame(0);
            cMachine_CreateNetworkLobbyScreen((char*)this);
            D_0048A020 = 0;
        }
        if (!D_004EE488 && !D_004EE490) {
            tServer server;
            cDME_CreateServerList();
            server.port = 0xE4A;
            if (cDME_GetServerFromList(&server)) {
                Net_RetryConnect(&server);
                D_004EE490 = 1;
            }
        }
        cMachine_UpdateNetworkLobbyScreen((Screen_00166FE0*)this, D_005723F0, D_0048A028);
        if (D_004EE488 || D_004EE490) {
            int n = D_005723F0;
            if (D_0048A028 - 1 == n) {
                cMachine_DestroyNetworkLobbyScreen((O_166F20*)this);
                Renderer_Teardown(&gXLib);
                SetGameState(9);
            }
        }
    }
    {
        if (STATE == 15 || STATE == 19) {
            if (cDME_m_bIsMultiplayer) {
                cNetObj_NextFrame();
#if REGION_PAL || REGION_KOR
                if (B3() && D_pal_0057D660 == 0) DoQuit(0, D_pal_004A3F20, nGlobalization_GetString_charP(D_pal_004A3F10));
#endif
                if (STATE != 19 && ((unsigned char(*)())cDME::Quit)()) QuitBox();
                if (TestAndClear(D_005723B8)) cGameFrontEnd_LobbyDestroy(gGameSystem.mFrontEnd, 0);
            }
            if (STATE == 19 && g_Fader->level == 0.0f && cGameSystem_AllAgentDataReceived((&gGameSystem))) SetGameState(20);
            XLib_NextFrame(&gXLib);
            ResetViewport();
            DequeueMessages();
            nGobjManager_PurgeRemovals();
            QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGLIB::cNextFrameMsg(), (&gGameSystem), 1);
            /* Access through the corresponding unsigned type is permitted for int
     * storage. Keep the actual compound update and avoid a narrowing signed
     * conversion on the stored result; no new object, volatility or barrier. */
    ((u32&)g_TimerAccum) += (u32)*(volatile int*)0x10000800;
            *(volatile int*)0x10000800 = 0;
            cGameSystem_Render((&gGameSystem));
            D_005392D8 = XLib_alphaBlendModes;
            {
                Viewport* v = &gXLib.vp[D_00538C60];
                v->ominz = 0;
                v->omaxz = 1.0f;
                v->isDirty = 1;
                v->isOrtho = 1;
            }
            {
                void* m = &gXLib.view[D_00538C64];
                __int128 t;
                __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $0; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $0; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory");
                D_00538C68 = 1;
            }
            cTextSystem_Render((int)GetTextSystem());
            MachineFrameAbi::cMachine_CalcFrameTime(this, 1);
        }
    }
    if (STATE == 20) {
        EOLFlags* eolFlags;
        cConsole_Deactivate((Tog_165540*)this->mConsole);
        cMachine_UnloadLoadingScreen(this);
        cGameSystem_Reset((&gGameSystem));
        DELETE_DELAYS();
        cHogList_CloseAll(D_004FFB8C);
        Renderer_Teardown(&gXLib);
        cMemMan_ReleaseBin(1);
        D_00533CA0 = 0;
        cMemMan_ReleaseBin(3);
        eolFlags = &D_004FFD14;
#if REGION_KOR /* Korean: a restart goes straight back to loading the level */
        if (eolFlags->restartLevel == 1) SetGameState(14);
        else
#endif
        if (eolFlags->skipEOL) SetGameState(1);
        else SetGameState(12);
    }
    if (*(unsigned char*)&g_GameState == 16) {
        signed char t = g_PrevGameState; g_PrevGameState = g_GameState; g_GameState = t;
    }
    return 1;
}

#if __option(RTTI)
#error native game RTTI policy must remain off through EOF
#endif
static inline void merge_flush_func_00167C40(void) {} /* merge_units */
#undef gXLib
#undef g_Fader
#undef nDevices_mJoystick
#undef g_OptionsRecord
#undef g_TickCounter64
#undef D_00539170
#undef XLib_alphaBlendModes
#undef D_005392D8
#pragma pop /* merge_units */
/* merge_units: end func_00167C40 */

#include "region.h"
/* merge_units: begin func_00169210 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop
#include "types.h"
#include "short_string_data.h"

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cStartLevelMsg_dtor, D_004DADD0, cMessage_dtor)
static inline void merge_flush_func_00169210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169210 */

/* merge_units: begin func_00169270 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: restore vtable, run cMessage base, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cPauseMusicMsg_dtor, nMSGGAME_cPauseMusicMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00169270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169270 */

/* merge_units: begin func_001692D0 */
#pragma push /* merge_units */
/* String character data. */
const char* std_basic_string_char_char_traits_char_c_str(struct cString* self)
{
    ShortStrData* s = (ShortStrData*)self;
    if (s->word & 1)
        return s->data;
    return (char*)s + 1;
}
static inline void merge_flush_func_001692D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001692D0 */

/* merge_units: begin func_001692F0 */
#pragma push /* merge_units */
extern char cDME_m_ErrMsg[];
extern char cDME_m_ErrStr[];

/* Lazy singleton: returns the instance if set up, else initializes it. */
char* cDME_GetQuitMessage(void) {
    if (cDME_m_ErrMsg[0]) {
        return cDME_m_ErrMsg;
    }
    return nGlobalization_GetString_charP(cDME_m_ErrStr);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001692F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001692F0 */

/* merge_units: begin func_00169330 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern signed char cDME_m_ErrMsg;
#endif /* merge_units */
#define cDME_m_ErrMsg (*(signed char*)&cDME_m_ErrMsg) /* merge_units */




#if 0 /* merge_units */
extern int cDME_m_ErrStr;
#endif /* merge_units */
#define cDME_m_ErrStr (*(int*)&cDME_m_ErrStr) /* merge_units */




#if 0 /* merge_units */
extern int nGlobalization_GetString_charP(void*);
#endif /* merge_units */
#define nGlobalization_GetString_charP(a0) ((int)nGlobalization_GetString_charP((const char*)(a0))) /* merge_units */





/* Returns nGlobalization_GetString_charP(&cDME_m_ErrStr) when the cDME_m_ErrMsg flag is set, else 0. */
char* cDME_GetQuitTitle(void) {
    int r = cDME_m_ErrMsg;
    if (r != 0) r = nGlobalization_GetString_charP(&cDME_m_ErrStr);
    else r = 0;
    return (char*)r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_ErrMsg /* merge_units */
#undef cDME_m_ErrStr /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_00169330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169330 */

/* merge_units: begin func_00169360 */
#pragma push /* merge_units */
extern unsigned char cDME_m_bQuit;

int cDME_Quit(void) {
    int v0;
    int cond;

    v0 = cDME_m_bQuit;
    cond = v0 == 0;
    if (cond) goto L00169380;
    v0 = 0 + 1;
    cDME_m_bQuit = 0;
    goto L00169388;
L00169380:;
    v0 = 0;
L00169388:;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_00169360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169360 */

/* merge_units: begin func_00169390 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void* D_004FFC04;
extern unsigned char cDME_m_bIsMultiplayer;    /* nonzero in a multiplayer game */
extern int cNetMsgThrottle_NextFrame(void);
extern int cDME_GetLobby(void);
extern int DME_Update(void);

/* Per-frame service: flush network messages in multiplayer, then update D_004FFC04. */
void cMachine_NetUpdate(struct cMachine* self) {
    (void)self;
    if (cDME_m_bIsMultiplayer != 0) {
        cNetMsgThrottle_NextFrame();
        DME_Update();
    }
    if (D_004FFC04 != 0 && cDME_GetLobby() != 0) {
        cGameFrontEnd_LobbyUpdate((struct FrontEnd*)D_004FFC04);
    }
}
static inline void merge_flush_func_00169390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169390 */

/* merge_units: begin func_001693F0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
extern unsigned char cDME_m_bIsHost;
extern void cDME_StartUpdateThread(void);
extern void cTeam_Init(void);
extern void cGameSystem_Init(void* w);
extern void cDME_JoinGame(void);
extern void cDME_SetNetReady(void);
extern void cHuman_LoadNetworkData(void);
extern void cNetObj_LoadNetworkData(void);
#if 0 /* merge_units */
extern void DME_Update(void);
#endif /* merge_units */
#define DME_Update() ((void)DME_Update()) /* merge_units */



static inline int IsHostGR(void)
{
    if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost;
    return 1;
}
void cMachine_NetInit(struct cMachine* self)
{
    (void)self;
    if (cDME_m_bIsMultiplayer) cDME_StartUpdateThread();
    cTeam_Init();
    cGameSystem_Init(&gGameSystem);
    if (cDME_m_bIsMultiplayer) {
        cDME_JoinGame();
        cDME_SetNetReady();
        if (!IsHostGR()) {
            cHuman_LoadNetworkData();
            cNetObj_LoadNetworkData();
        } else {
            cTeam_Init();
        }
    }
    if (cDME_m_bIsMultiplayer) DME_Update();
}
/* merge_units: generate this block's code under its own pragmas */
#undef DME_Update /* merge_units */
static inline void merge_flush_func_001693F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001693F0 */

/* merge_units: begin func_001694B0 */
#pragma push /* merge_units */
typedef struct O169 { char pad[0x278]; unsigned char b278; } O169;
extern unsigned char D_0048A010;
extern char gScriptInterpreter[];
extern char gDataPath[];
extern char g_LevelDirName[];
extern char D_004FFB8C[];
extern char monster[];
extern void Iop_LoadMcUsbModules(void);
extern int cScriptInterpreter_Init(char*, char*, char*);
extern void cScriptInterpreter_SetHog(char*, int);
extern void cScriptInterpreter_ExecClientScripts(char*);
extern void cAgentData_LoadPartData(int);
extern void Monster_MonsterInit(char*);
extern void cMemMan_Init_int_uint_uint(int, unsigned int, unsigned int);
extern void cNellyMoser_nmsCreate(void);
#pragma opt_propagation off
void App_BindIopRpc(struct cMachine* self) {
    O169* o = (O169*)self;
    char buf[0x40];
    if (!D_0048A010) return;
    D_0048A010 = 0;
    Iop_LoadMcUsbModules();
    cMachine_InitUSB(o);
    if (cScriptInterpreter_Init(gScriptInterpreter, gDataPath, g_LevelDirName)) {
        char* arc;
        int h;
        sprintf(buf, "%s\\COMMON\\SCRIPTS.HOG", gDataPath);
        arc = D_004FFB8C;
        h = cHogList_Open(arc, (int)buf, 0, 0);
        cScriptInterpreter_SetHog(gScriptInterpreter, h);
        cScriptInterpreter_ExecClientScripts(gScriptInterpreter);
        cAgentData_LoadPartData(h);
        cHogList_Close(arc, buf);
    }
    Monster_MonsterInit(monster);
    cMemMan_Init_int_uint_uint(2, 0xC1C00, 16);
    cNellyMoser_nmsCreate();
    o->b278 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001694B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001694B0 */

/* merge_units: begin func_001695C0 */
#pragma push /* merge_units */
typedef struct F1Game1695 { char pad0[0x250]; unsigned char b250; char pad251[3]; int x254; int x258; int pad25C; int x260; } F1Game1695;
extern int D_005383D4;
extern int D_005383C0;
extern void SFOLibInit(int n);
extern void nGlobalization_LoadCommonStrings(char* name);
extern void Iop_LoadPadSoundModules(void);
#if REGION_PAL
extern int Loc_GetLanguage(void);
extern char* Loc_GetLanguageSuffix_eLanguage(int lang);
#elif REGION_KOR
extern unsigned char Loc_GetLanguage(void);
extern char* Loc_GetLanguageSuffix_eLanguage(unsigned char lang);
#endif
void StringPool_Load(F1Game1695* g)
{
    ChangeThreadPriority(GetThreadId(), 10);
    SFOLibInit(1);
    cMachine_InitTimers(g);
    cMachine_InitINI((Game*)g);
    nGlobalization_LoadCommonStrings(gDataPath);
    Iop_LoadPadSoundModules();
    cMachine_InitJoystick(g);
    if ((unsigned char)g_GameState == 9) {
        XLib_Init((struct XLibT*)gXLib, g->x254, g->x258, 0x20, 0x10, g->b250, 4000, 500);
        D_005383D4 = g->x260;
        D_005383C0 = (unsigned char)(int)(cGameOptions_kMaxGammaValue[0] * (*(struct Opts**)&g_OptionsRecord)->scale);
        cMachine_InitFonts((struct cMachine*)g);
        FrontEnd_CreateCanvas((struct FrontEnd*)D_004FFC04, 0);
#if REGION_PAL || REGION_KOR
        {
            char buf[0x20];
            sprintf(buf, "ROOT%s", Loc_GetLanguageSuffix_eLanguage(Loc_GetLanguage()));
            FrontEnd_SetLoadingScreen((struct FrontEnd*)D_004FFC04, 1, buf, 0);
        }
#else
        FrontEnd_SetLoadingScreen((struct FrontEnd*)D_004FFC04, 1, "ROOT", 0);
#endif
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001695C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001695C0 */

/* merge_units: begin func_001696D0 */
#pragma push /* merge_units */
typedef struct S_96D0 { void* vt; char pad[0x28]; char sub[0x18]; char a44[0x108]; char a14C[0x12D]; char m279[4]; } S_96D0;
extern void cSystem_ScriptGetObjectId();
extern void cSystem_ScriptGetRealObj();
extern void cSystem_SendCreated();
extern void cSystem_NetActivate();
extern void cSystem_NetDeactivate();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cSystem_IsNetworked();
extern void cSystemContainer_HandleMessage();
extern void cSystem_getSOBJClassId();
extern void cSystem_ScriptHandleMessage();
extern void * const D_004D97B0[];
void cDME_dtor(void* p, int f);
void* String_Dtor_138350(void* p, short f);
void __destroy_array(void* arr, void* dtor, int size, int n);
void cSystemContainer_dtor(S_96D0* p, int f);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


S_96D0* cMachine_dtor(S_96D0* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004D97B0);
        cDME_dtor(self->m279, -1);
        if (self->sub) {
            __destroy_array(self->a14C, String_Dtor_138350, 0xC, 0x14);
            __destroy_array(self->a44, String_Dtor_138350, 0xC, 0x16);
        }
        cSystemContainer_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004D97B0[16] = { (void*)0x0, (void*)0x0, (void*)cMachine_dtor, (void*)cSystemContainer_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
#undef operator_delete /* merge_units */
static inline void merge_flush_func_001696D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001696D0 */

/* merge_units: begin func_00169780 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


namespace mu_func_00169780 { extern "C" void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); }
#define cMemMan_Allocate(a0, a1, a2, a3) ((int)mu_func_00169780::cMemMan_Allocate((int)(a0), (unsigned int)(a1), (char *)(a2), (int)(a3))) /* merge_units */
extern "C" {
/*fc*/
#if 0 /* merge_units */
int cMemMan_Allocate(...);
#endif /* merge_units */

int cFont_ctor(...);
int cSystemContainer_ctor_void(...);
int cConsole_ctor(...);
int cDME_ctor(...);
#if 0 /* merge_units */
extern char D_004D97B0;
#endif /* merge_units */
#define D_004D97B0 (*(char*)&D_004D97B0) /* merge_units */


extern unsigned char cTimerDisable_m_bEnable;
extern int nDevices_mFrameTicks;
}
extern "C" char * cMachine_ctor(char * arg0) {
    int var_s2;
    int var_s1;
    int var_s0;

    cSystemContainer_ctor_void();
    F_(arg0, 0x0, int) = (int)(&D_004D97B0);
    cConsole_ctor(arg0 + 0x2C, "1.0", nDevices_mKeyboard);
    cDME_ctor(arg0 + 0x279);
    F_(arg0, 0x268, int) = 0;
    F_(arg0, 0x264, int) = 0;
    var_s2 = 0;
    nDevices_mFrameTicks = 0;
    var_s0 = 0;
    F_(arg0, 0x270, int) = 0;
    F_(arg0, 0x274, int) = 0;
    F_(arg0, 0x27C, int) = 0;
    F_(arg0, 0x278, signed char) = 0;
    do {
        {
            AllocGuard g;
        var_s1 = cMemMan_Allocate(0, REGION_KSEL(REGION_SEL(0x8A80, 0xa300), 0xCF0), D_0049C390, REGION_KSEL(REGION_SEL(0x97, 0x9b), 0x9b));
        }
        if (var_s1 != 0) {
            var_s1 = cFont_ctor(var_s1);
        }
        F_((arg0 + var_s0), 0x280, int) = var_s1;
        var_s2 += 1;
        var_s0 += 4;
    } while (var_s2 < 3);
    return arg0;
}
#undef cMemMan_Allocate /* merge_units */
#undef D_004D97B0 /* merge_units */
static inline void merge_flush_func_00169780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169780 */

/* merge_units: begin func_001698C0 */
#pragma push /* merge_units */
extern signed char D_004EE1C0;
extern char D_004EE1C8[];
extern char D_004EE1E0[];
#if 0 /* merge_units */
void cMachine_ctor(void* p);
#endif /* merge_units */
#define cMachine_ctor(a0) ((void)cMachine_ctor((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cMachine_dtor(void* p, int flags);
#endif /* merge_units */
#define cMachine_dtor(a0, a1) ((void)cMachine_dtor((void *)(a0), (short)(a1))) /* merge_units */


void __register_global_object(void* obj, void* dtor, void* link);
struct FontOwner* GetMachine(void)
{
    if (!D_004EE1C0) {
        cMachine_ctor(D_004EE1E0);
        __register_global_object(D_004EE1E0, cMachine_dtor, D_004EE1C8);
        D_004EE1C0 = 1;
    }
    return (struct FontOwner*)D_004EE1E0;
}
#undef cMachine_ctor /* merge_units */
#undef cMachine_dtor /* merge_units */
static inline void merge_flush_func_001698C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001698C0 */

/* merge_units: begin cMachine_IsIdleOrDone */
#pragma push /* merge_units */
typedef struct S_9920 { char pad[0x250]; unsigned char state; } S_9920;
#if 0 /* merge_units */
extern S_9920* GetMachine(void);
#endif /* merge_units */
#define GetMachine() ((S_9920 *)GetMachine()) /* merge_units */



unsigned char cMachine_IsIdleOrDone(void)
{
    unsigned char s = GetMachine()->state;
    unsigned char r = 1;
    if (s != 0 && s != 4)
        r = 0;
    return r;
}
#undef GetMachine /* merge_units */
static inline void merge_flush_func_00169920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cMachine_IsIdleOrDone */

/* merge_units: begin func_00169960 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char nMSGGAME_cPauseMusicMsg_vtable[];
extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cPauseMusicMsg_Clone, 0x28, "gameSound_msg.hh", 0x9C)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cPauseMusicMsg_vtable;
    F(unsigned char, 0x24) = S(unsigned char, 0x24);
MSG_CLONE_END
static inline void merge_flush_func_00169960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169960 */
