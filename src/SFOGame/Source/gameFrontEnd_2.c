/*
 * SFOGame/Source/gameFrontEnd: 21 files, 002C9AF0-002CA6F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002C9AF0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();
int sprintf(void *, const void *, ...);

typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SoundRequest;
typedef struct EffectMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
} EffectMsg;

extern char g_Game[];
extern char D_004F2CC0[];
extern char D_004DAE30[];
extern char* D_0048C148[];
extern int cSystemContainer_GetSystem(void*, void*);
extern void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b);
extern void EffectMsg_WrapRequest(EffectMsg* msg, SoundRequest* req);
extern void QueueMessage_cMessageR_cSystemP_int(EffectMsg* msg, int target, int flags);
#if 0 /* merge_units */
extern void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



void cGameFrontEnd_PlayMusic(char* self, unsigned char kind) {
    EffectMsg msg;
    SoundRequest req;
    int target;

    if (*(int*)(self + 0x30C) != kind) {
        target = cSystemContainer_GetSystem(g_Game, D_004F2CC0);
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 5, D_0048C148[kind], 0, 0);
        EffectMsg_WrapRequest(&msg, &req);
        cFileMan_dtor(req.partB, -1);
        cFileMan_dtor(req.partA, -1);
        msg.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
        *(int*)(self + 0x30C) = kind;
        msg.vtbl = D_004DAE30;
        cFileMan_dtor(msg.partB, -1);
        cFileMan_dtor(msg.partA, -1);
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_002C9AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9AF0 */

/* merge_units: begin cPlaySoundMsg_dtor_void_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void_4, D_004DAE30)
static inline void merge_flush_func_002C9BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_void_4 */

/* merge_units: begin func_002C9C80 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V2C9C80 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); };
struct S2C9C80 { char pad[0x260]; V2C9C80* p260; };
extern "C" {
extern char D_004ACF10[];
void cMotionManager_FlushUpdateList(void);
}
static inline void Del2C9C80(V2C9C80* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, D_004ACF10, line);
}
extern "C" void cGameFrontEnd_CloseCharacter(S2C9C80* s, int flag)
{
    V2C9C80* p = s->p260;
    if (p) {
        if (flag) {
            Del2C9C80(p, REGION_KSEL(REGION_SEL(0x653, 0x6ff), 0x727));
            s->p260 = 0;
        } else {
            cMotionManager_FlushUpdateList();
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9C80 */

/* merge_units: begin func_002C9D50 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void* cFrontendSystem_ctor(void* p);
void cFrontendSystem_Init(void* p);
}
struct Obj9D50 { char pad[0x260]; void* timer; };
extern "C" void FrontEnd_GetCharacterData(Obj9D50* o)
{
    if (!o->timer) {
        void* p;
        {
            AllocGuard guard;
            p = cMemMan_Allocate(0, 0x3C, D_004ACF10, REGION_KSEL(REGION_SEL(0x645, 0x6f1), 0x719));
        }
        if (p)
            p = cFrontendSystem_ctor(p);
        o->timer = p;
        cFrontendSystem_Init(o->timer);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9D50 */

/* merge_units: begin func_002C9E20 */
#pragma push /* merge_units */
#pragma cplusplus on
struct S2C9E20 { char pad[0x25C]; void* p25C; };
extern "C" {
void cHogFile_CloseHog(void* p);
void* cHogFile_dtor(void* p, short f);
}
extern "C" void cGameFrontEnd_CloseZeusHog(S2C9E20* s)
{
    if (s->p25C) {
        cHogFile_CloseHog(s->p25C);
        {
            void* p = s->p25C;
            AllocGuard g;
            cHogFile_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_004ACF10, REGION_KSEL(REGION_SEL(0x639, 0x6e5), 0x70d));
        }
        s->p25C = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9E20 */

/* merge_units: begin func_002C9EE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_0048B2F8[];
char* Loc_GetCurrentLanguageName_Thunk(void);
void* cHogFile_ctor(void* p);
#if 0 /* merge_units */
void* cHogFile_dtor(void* p, short flags);
#endif /* merge_units */
#define cHogFile_dtor(a0, a1) (cHogFile_dtor((a0), (a1))) /* merge_units */


int cHogFile_OpenHog(void* hog, char* path, int mode, int flags);
}
struct Obj9EE0 { char pad[0x25C]; void* hog; };
extern "C" bool cGameFrontEnd_OpenZeusHog(Obj9EE0* o)
{
    if (!o->hog) {
        char path[0x100];
        void* p;
        sprintf(path, "%s\\FRONTEND\\LANG\\%s\\ZEUS.HOG", D_0048B2F8, Loc_GetCurrentLanguageName_Thunk());
        {
            AllocGuard guard;
            p = cMemMan_Allocate(0, 0x16C, D_004ACF10, REGION_KSEL(REGION_SEL(0x628, 0x6d4), 0x6fc));
        }
        if (p)
            p = cHogFile_ctor(p);
        o->hog = p;
        if (cHogFile_OpenHog(o->hog, path, 2, 0)) {
            void* q = o->hog;
            {
                AllocGuard guard;
                cHogFile_dtor(q, -1);
                cMemMan_Deallocate(0, q, D_004ACF10, REGION_KSEL(REGION_SEL(0x62C, 0x6d8), 0x700));
            }
            o->hog = 0;
        }
    }
    return o->hog != 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHogFile_dtor /* merge_units */
static inline void merge_flush_func_002C9EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9EE0 */

/* merge_units: begin func_002CA070 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern signed char D_0051EF60;
extern bool D_0051EF58;
char* cSFOini_GetKeyValue(char* s);
int String_CompareNoCase(const char* a, const char* b);
}
extern "C" bool FrontEnd_IsRegisterEnabled(void)
{
    if (!D_0051EF60) {
        bool eq = String_CompareNoCase(cSFOini_GetKeyValue("LOBBY_DISABLE_REGISTER"), "1") == 0;
        D_0051EF60 = 1;
        D_0051EF58 = !eq;
    }
    return D_0051EF58;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA070 */

/* merge_units: begin cGameFrontEnd_LobbyGetUniverseName_void */
#pragma push /* merge_units */
char *strncpy(void *, const void *, int);extern char D_004AC9E0[];
static void * const dat_0048C138[2] = { (void*)D_004AC9E0, (void*)0x0 };
typedef struct NameObjA0E0 { char pad[0x2AC]; char name[0x40]; } NameObjA0E0;
char* cGameFrontEnd_LobbyGetUniverseName_void(NameObjA0E0* o)
{
    if (o->name[0])
        return o->name;
    return (*(char**)dat_0048C138);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_LobbyGetUniverseName_void */

/* merge_units: begin cGameFrontEnd_SetName */
#pragma push /* merge_units */
typedef struct NameObjA100 { char pad[0x26C]; char name[0x40]; } NameObjA100;
void cGameFrontEnd_SetName(NameObjA100* o, const char* s)
{
    if (s == 0)
        o->name[0] = 0;
    else
        strncpy(o->name, s, 0x40);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_SetName */

/* merge_units: begin func_002CA140 */
#pragma push /* merge_units */
extern char D_004ACA00[];
static void * const dat_0048C140[2] = { (void*)D_004ACA00, (void*)0x0 };
typedef struct NameObjA140 { char pad[0x26C]; char name[0x40]; } NameObjA140;
char* cGameFrontEnd_LobbyGetUniverseName_void_2(NameObjA140* o)
{
    if (o->name[0])
        return o->name;
    return (*(char**)dat_0048C140);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA140 */

/* merge_units: begin func_002CA160 */
#pragma push /* merge_units */
#pragma cplusplus on
struct S2CA160 { char pad[0x2EC]; unsigned char b2EC; char pad2ED[3]; void* p2F0; void* p2F4; void* p2F8; };
extern "C" {
void* cDME_GetLobby(void);
void SFOLobby_AccountScreenExit(void* p);
void* SFOLobbyList_dtor(void* p, short f);
}
static inline void Del2CA160(void* p, int line)
{
    AllocGuard g;
    SFOLobbyList_dtor(p, -1);
    cMemMan_Deallocate(0, p, D_004ACF10, line);
}
extern "C" int cGameFrontEnd_LobbyStopAccountScreen(S2CA160* s)
{
    if (!s->b2EC)
        return 0;
    if (cDME_GetLobby())
        SFOLobby_AccountScreenExit(cDME_GetLobby());
    Del2CA160(s->p2F0, REGION_KSEL(REGION_SEL(0x5F5, 0x6a1), 0x6ca));
    Del2CA160(s->p2F4, REGION_KSEL(REGION_SEL(0x5F6, 0x6a2), 0x6cb));
    Del2CA160(s->p2F8, REGION_KSEL(REGION_SEL(0x5F7, 0x6a3), 0x6cc));
    s->p2F0 = 0;
    s->p2F4 = 0;
    s->p2F8 = 0;
    s->b2EC = 0;
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA160 */

/* merge_units: begin func_002CA350 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
extern int cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((int)cDME_GetLobby()) /* merge_units */


extern void* SFOLobbyList_ctor(void* p);
extern int SFOLobby_AccountScreenStart(int a, void* fn, void* b, void* c, void* d);
extern void cGameFrontEnd_LobbyCallback(void);
}

struct ObjCA350 {
    char pad[0x2EC];
    unsigned char inited;
    char pad2[3];
    void* a;
    void* b;
    void* c;
};

extern "C" int cGameFrontEnd_LobbyStartAccountScreen(ObjCA350* self)
{
    void* p;

    if (self->inited || !cDME_GetLobby())
        return 0;
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, 0x1C, D_004ACF10, REGION_KSEL(REGION_SEL(0x5E1, 0x68d), 0x6b6));
    }
    if (p)
        p = SFOLobbyList_ctor(p);
    self->a = p;
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, 0x1C, D_004ACF10, REGION_KSEL(REGION_SEL(0x5E2, 0x68e), 0x6b7));
    }
    if (p)
        p = SFOLobbyList_ctor(p);
    self->b = p;
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, 0x1C, D_004ACF10, REGION_KSEL(REGION_SEL(0x5E3, 0x68f), 0x6b8));
    }
    if (p)
        p = SFOLobbyList_ctor(p);
    self->c = p;
    self->inited = 1;
    return SFOLobby_AccountScreenStart(cDME_GetLobby(), (void*)cGameFrontEnd_LobbyCallback, self->a, self->b, self->c);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_GetLobby /* merge_units */
static inline void merge_flush_func_002CA350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA350 */

/* merge_units: begin func_002CA580 */
#pragma push /* merge_units */
typedef struct S2CA640 { char pad[0x264]; unsigned char b264; } S2CA640;
#if 0 /* merge_units */
int cGameFrontEnd_LobbyDestroy(S2CA640* s, int a); /* gsynth: defined below */
#endif /* merge_units */
int cGameFrontEnd_LobbyDestroy(); /* merge_units */

typedef struct L2CA580 { char p0[0x255C]; int state; } L2CA580;
extern unsigned char g_DebugTriangle;
extern unsigned char D_005723B8;
#if 0 /* merge_units */
extern L2CA580* cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((L2CA580 *)cDME_GetLobby()) /* merge_units */


extern void SFOLobby_Intel(L2CA580* l);
extern int SFOLobby_IsFatalError(L2CA580* l);
extern int Gui_Manager(void);
extern void GuiManager_NextFrame(int mgr, float t);
#if 0 /* merge_units */
extern void cGameFrontEnd_SendLobbyShutdown(void* s);
#endif /* merge_units */
int cGameFrontEnd_SendLobbyShutdown(); /* merge_units */

#if 0 /* merge_units */
extern int cGameFrontEnd_LobbyDestroy(void* s, int v);
#endif /* merge_units */
int cGameFrontEnd_LobbyDestroy(); /* merge_units */


#if 0 /* merge_units */
extern void SFOLobby_Reset(L2CA580* l, int v);
#endif /* merge_units */
void SFOLobby_Reset(void*, int); /* merge_units */
#define SFOLobby_Reset(a0, a1) (SFOLobby_Reset((void *)(a0), (a1))) /* merge_units */

/* Lobby tick: when the session is ready either flags the pending state or starts the game screen. */
void cGameFrontEnd_LobbyUpdate(void* s)
{
    L2CA580* l;
    if (g_DebugTriangle) return;
    l = cDME_GetLobby();
    if (!l) return;
    SFOLobby_Intel(l);
    if (!SFOLobby_IsFatalError(l)) return;
    if (l->state == 10) {
        D_005723B8 = 1;
        return;
    }
    GuiManager_NextFrame(Gui_Manager(), 0.0f);
    cGameFrontEnd_SendLobbyShutdown(s);
    cGameFrontEnd_LobbyDestroy(s, 1);
    SFOLobby_Reset(l, 1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_GetLobby /* merge_units */
#undef SFOLobby_Reset /* merge_units */
static inline void merge_flush_func_002CA580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA580 */

/* merge_units: begin func_002CA640 */
#pragma push /* merge_units */
typedef struct G2CA640 { char pad[0x255C]; int mode; } G2CA640;

#if 0 /* merge_units */
extern int cGameFrontEnd_LobbyStopAccountScreen(S2CA640* s);
#endif /* merge_units */
#define cGameFrontEnd_LobbyStopAccountScreen(a0) (cGameFrontEnd_LobbyStopAccountScreen((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern G2CA640* cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((G2CA640 *)cDME_GetLobby()) /* merge_units */


extern void SFOLobby_AccountLogOut(G2CA640* g);
extern void FrontEnd_FlushMessages(S2CA640* s);
#if 0 /* merge_units */
extern void SFOLobby_Reset(G2CA640* g, int a);
#endif /* merge_units */
#define SFOLobby_Reset(a0, a1) (SFOLobby_Reset((void *)(a0), (a1))) /* merge_units */


extern void cDME_ActivateLobby(int a);
int cGameFrontEnd_LobbyDestroy(S2CA640* s, int a)
{
    cGameFrontEnd_LobbyStopAccountScreen(s);
    if (cDME_GetLobby()) {
        if (s->b264 && cDME_GetLobby()->mode != 10)
            SFOLobby_AccountLogOut(cDME_GetLobby());
        s->b264 = 0;
        FrontEnd_FlushMessages(s);
        SFOLobby_Reset(cDME_GetLobby(), a);
        cDME_ActivateLobby(0);
        return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameFrontEnd_LobbyStopAccountScreen /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef SFOLobby_Reset /* merge_units */
static inline void merge_flush_func_002CA640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA640 */

/* merge_units: begin cGameFrontEnd_SendLobbyShutdown */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char D_00532FE8;
extern int cGameFrontEnd_LobbySendShutdownMessage(int, int, int);

int cGameFrontEnd_SendLobbyShutdown(void) {
    D_00532FE8 = 1;
    return cGameFrontEnd_LobbySendShutdownMessage(8192, 0, 0);
}
static inline void merge_flush_func_002CA6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_SendLobbyShutdown */

/* merge_units: begin func_002CA710 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((int)cDME_GetLobby()) /* merge_units */

extern int Iop_LoadNetModules(int a);
extern void sceSifMInitRpc(int a);
extern void NetRegisterMallocFreeCallbacks(void* a, void* b);
extern void cDME_CreateLobby(void);
#if 0 /* merge_units */
extern char* cSFOini_GetKeyValue(int id);
#endif /* merge_units */
#define cSFOini_GetKeyValue(a0) (cSFOini_GetKeyValue((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */

extern char* Libc_Strcat(char* d, const char* s);
extern unsigned int strlen(const char* s);
extern char* cGameSystem_GetAgentData(void* a, int idx);
extern void Libc_Strcpy(char* d, const char* s);
extern void SFOLobby_Init(char* o, int a, void* info, char* text, int len, int flag);
extern void SFOLobby_AddMission(char* o, int v);
extern unsigned char Loc_GetLanguage(void);
extern void SFOLobby_SetStatsCallback(char* o, void* cb);
extern void cGameFrontEnd_FlushLobbyMessages(void* self);
#if 0 /* merge_units */
extern int Sfo_Malloc();
#endif /* merge_units */
void* Sfo_Malloc(void* p); /* merge_units */
#define Sfo_Malloc(a0) ((int)Sfo_Malloc((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int sfo_free();
#endif /* merge_units */
void sfo_free(void* p); /* merge_units */
#define sfo_free(a0) (sfo_free((void *)(a0))) /* merge_units */


extern int cGameFrontEnd_LobbyStatsCallback();

typedef struct Ids {
    int v[REGION_KSEL(REGION_SEL(10, 8), 8)];
} Ids;

typedef struct Info {
    int f0;
    char name[0x80];
    char name2[0x40];
} Info;

extern unsigned char D_0048C250;
extern int D_0048C160[];
extern Ids D_0048C260;
extern char D_004ACFA0[];
extern char D_004ACFA8[];
extern int g_OnlineMissionTable[];
extern unsigned char D_0051EEA8;

#if REGION_PAL || REGION_KOR
typedef struct Ids2 { int v[2]; } Ids2;
typedef struct StrCA710 { int a[4]; } StrCA710;
typedef struct Self2ED { char pad[0x2ED]; unsigned char b2ED; } Self2ED;
extern Ids2 D_pal_00492A20;
extern Ids2 D_pal_00492A28;
extern unsigned char D_pal_004929F8;
extern Ids D_pal_00492A00;
extern unsigned char D_pal_0050E030;
extern void std_basic_string_char_char_traits_char_ctor_charP(StrCA710*, char*);
extern char* std_basic_string_char_char_traits_char_c_str(StrCA710*);
extern void String_Dtor(StrCA710*, int);
extern void func_pal_0041ED90(StrCA710*);
extern void* memset(void*, int, unsigned int);

int cGameFrontEnd_LobbyCreate(Self2ED* self)
{
    Ids2 a;
    Ids2 b;
    StrCA710 t1;
    StrCA710 t2;
    Ids ids;
    char text[0x400];
    char line[0x80];
    char line2[0x80];
    Info info;
    char* o;
    unsigned int i;
    int* p;
    int* pa;
    unsigned int k;
    int* pb;
    int j;
    int len;
    char* ag;

    if (cDME_GetLobby()) {
        return 0;
    }
    if (D_pal_004929F8) {
        if (Iop_LoadNetModules(0)) {
            D_pal_0050E030 = 1;
            sceSifMInitRpc(0);
            D_pal_004929F8 = 0;
        } else {
            return 0;
        }
    }
    NetRegisterMallocFreeCallbacks(Sfo_Malloc, sfo_free);
    cDME_CreateLobby();
    o = (char*)cDME_GetLobby();
    p = ids.v;
    ids = D_pal_00492A00;
    text[0] = 0;
    for (i = 0; i < 8; i++, p++) {
        char* s = cSFOini_GetKeyValue(*p);
        if (s && *s) {
            sprintf(line, D_004ACFA0, *p, s);
            Libc_Strcat(text, line);
        }
    }
    p = a.v;
    a = D_pal_00492A20;
    pb = b.v;
    b = D_pal_00492A28;
    for (k = 0; k < 2; k++, pb++, p++) {
        char* s = cSFOini_GetKeyValue(self->b2ED ? *pb : *p);
        if (s && *s) {
            sprintf(line2, D_004ACFA0, *p, s);
            Libc_Strcat(text, line2);
        }
    }
    len = strlen(text);
    ag = cGameSystem_GetAgentData(g_Game, -1) + 0x8DC;
    __clear((char*)&info, 0xC4);

    {
        char* s = cSFOini_GetKeyValue((int)D_004ACFA8);
        if (s) {
            std_basic_string_char_char_traits_char_ctor_charP(&t1, s);
            func_pal_0041ED90(&t1);
            memset(info.name, 0, 0x80);
            strncpy(info.name, std_basic_string_char_char_traits_char_c_str(&t1), 0x7F);
            String_Dtor(&t1, 0);
        }
    }
    std_basic_string_char_char_traits_char_ctor_charP(&t2, ag + 0x80);
    func_pal_0041ED90(&t2);
    memset(info.name2, 0, 0x40);
    strncpy(info.name2, std_basic_string_char_char_traits_char_c_str(&t2), 0x3F);
    String_Dtor(&t2, 0);
    SFOLobby_Init(o, 0, &info, text, len, 1);
    {
        int* q = g_OnlineMissionTable;
        for (j = 0; j < 9; j++, q++) {
            SFOLobby_AddMission(o, D_0048C160[*q]);
        }
    }
    {
        int lang;
        switch (Loc_GetLanguage()) {
        case 0: lang = 1; break;
        case 1: lang = 2; break;
        case 2: lang = 8; break;
        case 3: lang = 5; break;
        case 4: lang = 7; break;
        case 5: lang = 6; break;
        case 6: lang = 3; break;
#if REGION_KOR
        case 7: lang = 4; break; /* Korean */
#endif
        default: lang = 1; break;
        }
        *(int*)(o + 0x26A4) = lang;
    }
    SFOLobby_SetStatsCallback(o, cGameFrontEnd_LobbyStatsCallback);
    cGameFrontEnd_FlushLobbyMessages(self);
    return 1;
}
#else
int cGameFrontEnd_LobbyCreate(void* self)
{
    Ids ids;
    char text[0x400];
    char line[0x80];
    Info info;
    char* o;
    unsigned int i;
    int* p;
    int j;
    int len;
    char* ag;

    if (cDME_GetLobby()) {
        return 0;
    }
    if (D_0048C250) {
        if (Iop_LoadNetModules(0)) {
            D_0051EEA8 = 1;
            sceSifMInitRpc(0);
            D_0048C250 = 0;
        } else {
            return 0;
        }
    }
    NetRegisterMallocFreeCallbacks(Sfo_Malloc, sfo_free);
    cDME_CreateLobby();
    o = (char*)cDME_GetLobby();
    p = ids.v;
    ids = D_0048C260;
    text[0] = 0;
    for (i = 0; i < 10; i++, p++) {
        char* s = cSFOini_GetKeyValue(*p);
        if (s && *s) {
            sprintf(line, D_004ACFA0, *p, s);
            Libc_Strcat(text, line);
        }
    }
    len = strlen(text);
    ag = cGameSystem_GetAgentData(g_Game, -1) + 0x8DC;
    __clear((char*)&info, 0xC4);

    {
        char* s = cSFOini_GetKeyValue((int)D_004ACFA8);
        if (s) {
            Libc_Strcpy(info.name, s);
        }
    }
    Libc_Strcpy(info.name2, ag + 0x80);
    SFOLobby_Init(o, 0, &info, text, len, 1);
    {
        int* q = g_OnlineMissionTable;
        for (j = 0; j < 9; j++, q++) {
            SFOLobby_AddMission(o, D_0048C160[*q]);
        }
    }
    {
        int lang;
        switch (Loc_GetLanguage()) {
        case 0: lang = 1; break;
        case 1: lang = 2; break;
        case 2: lang = 8; break;
        case 3: lang = 5; break;
        case 4: lang = 7; break;
        case 5: lang = 6; break;
        case 6: lang = 3; break;
        default: lang = 1; break;
        }
        *(int*)(o + 0x26A4) = lang;
    }
    SFOLobby_SetStatsCallback(o, cGameFrontEnd_LobbyStatsCallback);
    cGameFrontEnd_FlushLobbyMessages(self);
    return 1;
}
#endif
#undef cDME_GetLobby /* merge_units */
#undef cSFOini_GetKeyValue /* merge_units */
#undef Sfo_Malloc /* merge_units */
#undef sfo_free /* merge_units */
static inline void merge_flush_func_002CA710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA710 */

/* merge_units: begin func_002CA9B0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */

}
extern "C" void sfo_free(void* p)
{
    AllocGuard g;
    char f[] = "sfo_malloc: should only be used in rtime lib";
    cMemMan_Deallocate(2, p, f, 0);
}
static inline void merge_flush_func_002CA9B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA9B0 */

/* merge_units: begin func_002CAA70 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (int)(a1), (a2), (a3))) /* merge_units */

}
extern "C" void* Sfo_Malloc(void* p)
{
    AllocGuard g;
    char f[] = "sfo_malloc: should only be used in rtime lib";
    return cMemMan_Allocate(2, p, f, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_002CAA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAA70 */

/* merge_units: begin func_002CAB40 */
#pragma push /* merge_units */
extern void GuiMessageBox_SetEditBufferSize(int, int);

void cGameFrontEnd_SetMessageBoxBufSize(int a0) {
    int a1;
    int cond;

    a0 = *(int*)((char*)a0 + 600);
    cond = a0 == 0;
    if (cond) goto L002CAB60;
    GuiMessageBox_SetEditBufferSize(a0, a1);
L002CAB60:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CAB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAB40 */

/* merge_units: begin func_002CAB70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "gameFrontEnd_types.h"

/* True when the screen has a widget with flag bit 3 set. */
int cGameFrontEnd_IsMessageBoxAwake_void_2(FeScreen* screen) {
    FeWidget* w = screen->widget;

    if (w != 0) {
        return 0u < (unsigned int)(w->flags & 8);
    }
    return 0;
}
static inline void merge_flush_func_002CAB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAB70 */

/* merge_units: begin func_002CABA0 */
#pragma push /* merge_units */
typedef struct NodeABA0 { struct NodeABA0* prev; struct NodeABA0* next; int key; } NodeABA0;
typedef struct ObjABA0 { char pad[0x2FC]; char list[4]; char hdr[4]; } ObjABA0;
extern NodeABA0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(void* p);
extern NodeABA0* std_list_deleter_MessageBoxEntry_tail(void* p);
extern void std_list_deleter_MessageBoxEntry_generic_iterator_ctor(NodeABA0** it, NodeABA0* n);
int* cGameFrontEnd_FindMessageBox(ObjABA0* o, int key)
{
    NodeABA0* n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(o->hdr)->next;
    NodeABA0* e;
    std_list_deleter_MessageBoxEntry_generic_iterator_ctor(&e, std_list_deleter_MessageBoxEntry_tail(o->list));
    while (n != e) {
        if (key == n->key)
            return &n->key;
        n = n->next;
        std_list_deleter_MessageBoxEntry_generic_iterator_ctor(&e, std_list_deleter_MessageBoxEntry_tail(o->list));
    }
    return 0;
}
static inline void merge_flush_func_002CABA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CABA0 */
