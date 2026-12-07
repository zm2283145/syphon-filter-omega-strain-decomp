/*
 * SFOGame/Source/gameSound: 23 files, 001C9430-001C96D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_001C9430 */
#pragma push /* merge_units */
#include "types.h"

typedef struct S1C9430 { int type; char pad[0x3C]; int owner; unsigned char state; } S1C9430;
static inline unsigned char S1C9430_busy(S1C9430* p)
{
    unsigned char r = 1;
    if (p->state != 1 && p->state != 3) r = 0;
    return r;
}
static inline void S1C9430_release(S1C9430* p)
{
    if (p->type == 5 && S1C9430_busy(p)) p->state = 2;
    else p->state = 0;
}
void SoundMgr_OnStreamReply(int owner, long long pp)
{
    S1C9430* p = (S1C9430*)(int)pp;
    if (owner == 0) { S1C9430_release(p); return; }
        if (S1C9430_busy(p)) p->state = 6;
        p->owner = owner;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9430 */

/* merge_units: begin cGameSound_GetMasterVolume */
#pragma push /* merge_units */
extern int snd_GetMasterVolume(int);
int cGameSound_GetMasterVolume(void* self, unsigned char kind)
{
    int r = 0;
    switch (kind) {
    case 0: r = snd_GetMasterVolume(0); break;
    case 1: r = snd_GetMasterVolume(1); break;
    case 2: r = snd_GetMasterVolume(2); break;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C94D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGameSound_GetMasterVolume */

/* merge_units: begin func_001C9540 */
#pragma push /* merge_units */
extern void snd_SetMasterVolume(int, int);
void cGameSound_SetMasterVolume(void* self, unsigned char kind, int v)
{
    switch (kind) {
    case 0: snd_SetMasterVolume(0, v); snd_SetMasterVolume(3, v); break;
    case 1: snd_SetMasterVolume(1, v); break;
    case 2: snd_SetMasterVolume(2, v); snd_SetMasterVolume(14, v); break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9540 */

/* merge_units: begin func_001C95D0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E1C95D0 { int type; char pad4[0xC]; char name[0x34]; unsigned char active; char pad45[0x1B0 - 0x45]; };
struct S1C95D0 { char pad[0x50]; E1C95D0 slots[50]; };
extern "C" int String_CompareNoCase(const char* a, const char* b);
static inline bool B1C95D0_eq(unsigned char a, int b) { return a == b; }
extern "C" bool cGameSound_IsVAGPlaying(S1C95D0* s, const char* name)
{
    int i;
    for (i = 0; i < 50; i++) {
        E1C95D0* e = &s->slots[i];
        if (e->type == 4 && String_CompareNoCase(e->name, name) == 0)
            return !B1C95D0_eq(e->active, 0);
    }
    return false;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C95D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C95D0 */

/* merge_units: begin func_001C9670 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Thin wrappers around the low-level sound library.
 */

#include "gameSound_types.h"

extern void snd_StopAllStreams(void);
extern void snd_StopAllSounds(void);
#if 0 /* merge_units */
extern void snd_SetPlaybackMode(int a0);
#endif /* merge_units */
int snd_SetPlaybackMode(...); /* merge_units */
#define snd_SetPlaybackMode(a0) ((void)snd_SetPlaybackMode((int)(a0))) /* merge_units */

extern int snd_FlushSoundCommands(void);

void cGameSound_SetPlaybackMode(int unused, int a1) {
    snd_SetPlaybackMode(a1);
}

/* Calls two library routines, then polls snd_FlushSoundCommands until it returns 0. */
void cGameSound_StopAllSounds(void) {
    snd_StopAllSounds();
    snd_StopAllStreams();
    while (snd_FlushSoundCommands() != 0) {
    }
}
#undef snd_SetPlaybackMode /* merge_units */
static inline void merge_flush_func_001C9670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9670 */

/* merge_units: begin func_001C96D0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

extern void snd_ContinueAllSoundsInGroup(int);
extern void snd_PauseAllSoundsInGroup(int);

void SoundMgr_SetGroupsPaused(int a0, int a1) {
    int cond;

    cond = a1 == 0;
    if (cond) goto L001C96F0;
    a0 = 0 + -1;
    snd_PauseAllSoundsInGroup(a0);
    goto L001C96F8;
L001C96F0:;
    a0 = 0 + -1;
    snd_ContinueAllSoundsInGroup(a0);
L001C96F8:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C96D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C96D0 */

/* merge_units: begin func_001C9710 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
typedef struct E1C9710 { char pad[0x90]; void* ptr; unsigned char flag; char pad2[0x1B0 - 0x95]; } E1C9710;
extern void snd_CloseVAGStreaming(void);
extern void snd_UnloadBank(int);
extern void cHogList_Close(void* a, const char* name);
extern char D_0048B2F8[];
extern char D_004FFB8C[];
extern char g_LevelDirName[];
#if REGION_PAL
#define D_0049F550 D_pal_004A6730 /* PAL format has a language suffix */
#endif
extern char D_0049F550[];
extern char D_0049F570[];
extern char D_0049F590[];
#if REGION_PAL || REGION_KOR
extern char* Loc_GetLanguageSuffix(void);
#endif
#pragma opt_propagation off
void cGameSound_Unload(char* arg0) {
    int i;
    snd_StopAllSounds();
    snd_StopAllStreams();
    snd_CloseVAGStreaming();
    {
        E1C9710* e;
        i = 0;
        e = (E1C9710*)arg0;
        do {
            e[0].flag = 0; e[0].ptr = 0;
            i += 8;
            e[1].flag = 0; e[1].ptr = 0;
            e[2].flag = 0; e[2].ptr = 0;
            e[3].flag = 0; e[3].ptr = 0;
            e[4].flag = 0; e[4].ptr = 0;
            e[5].flag = 0; e[5].ptr = 0;
            e[6].flag = 0; e[6].ptr = 0;
            e[7].flag = 0; e[7].ptr = 0;
            e += 8;
        } while (i < 42);
        e = &((E1C9710*)arg0)[i];
        e[0].flag = 0; e[0].ptr = 0;
        e[1].flag = 0; e[1].ptr = 0;
    }
    if (F_(arg0, 0x5494, int)) snd_UnloadBank(F_(arg0, 0x5494, int));
    if (F_(arg0, 0x5490, int)) snd_UnloadBank(F_(arg0, 0x5490, int));
    if (F_(arg0, 0x5498, int)) snd_UnloadBank(F_(arg0, 0x5498, int));
    if (F_(arg0, 0x549C, int)) snd_UnloadBank(F_(arg0, 0x549C, int));
    while (snd_FlushSoundCommands()) {
    }
    {
    char a[0x80];
    char b[0x80];
    char c[0x80];
    char* fs = D_004FFB8C;
    /* Korean: both the voice and the second bank name carry the language suffix */
    sprintf(a, D_0049F550, D_0048B2F8, g_LevelDirName REGION_PAL_ARG(Loc_GetLanguageSuffix()) REGION_KARG(Loc_GetLanguageSuffix()));
    sprintf(b, D_0049F570 REGION_KARG(Loc_GetLanguageSuffix()));
    sprintf(c, D_0049F590, g_LevelDirName);
    cHogList_Close(fs, a);
    cHogList_Close(fs, b);
    cHogList_Close(fs, c);
    }
    F_(arg0, 0x54A8, int) = 0;
    F_(arg0, 0x54AC, int) = 0;
    F_(arg0, 0x54B0, int) = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9710 */

/* merge_units: begin func_001C98D0 */
#pragma push /* merge_units */
typedef struct Arc1C98D0 {
    char pad0[0x84];
    int f84;
    char pad88[0x148 - 0x88];
    char* f148;
    unsigned char f14C;
} Arc1C98D0;

extern Arc1C98D0* cHogList_Open(void* a, char* name, int b, int c);
extern char* Loc_GetLanguageSuffix(void);
extern int cHogFile_GetBlockIndex(Arc1C98D0* a, char* name, int c);
extern int cHogFile_GetBlockOffset(Arc1C98D0* a, int idx);
extern void snd_SetVAGStreamChannelRange(int, int, int);
extern void snd_InitVAGStreamingEx(int, int, int, int);
extern void snd_ResolveBankXREFS(void);
extern int cHogList_Get(void* a, char* name);
extern int snd_BankLoadByLoc(int loc, int size);
extern signed char D_0048A330;
#if REGION_PAL || REGION_KOR
extern unsigned char Loc_GetLanguage(void);
extern char* Loc_GetLanguageSuffix_eLanguage(unsigned char lang);
#endif

int cGameSound_Load(char* arg0) {
    char snd[0x80];
    char vag[0x80];
    char vagloc[0x80];
    char music[0x80];
    char* fs = D_004FFB8C;
    Arc1C98D0* arc;

    snd_InitVAGStreamingEx(4, 0xE000, 1, 1);
    D_0048A330 = 1;
    snd_SetVAGStreamChannelRange(1, 0, 1);
    snd_SetVAGStreamChannelRange(2, 2, 2);
    snd_SetVAGStreamChannelRange(0xE, 2, 2);
#if REGION_PAL || REGION_KOR
    {
        char* suf;
        if (Loc_GetLanguage() == 1)
            suf = Loc_GetLanguageSuffix_eLanguage(0);
        else
            suf = Loc_GetLanguageSuffix();
        sprintf(snd, "%s\\%s\\SND.HOG", D_0048B2F8, g_LevelDirName);
        sprintf(vag, "%s\\%s\\SNDVAG%s.HOG", D_0048B2F8, g_LevelDirName, suf);
        sprintf(vagloc, "ZMEDIA\\SNDVAG%s.HOG", suf);
    }
#else
    sprintf(snd, "%s\\%s\\SND.HOG", D_0048B2F8, g_LevelDirName);
    sprintf(vag, "%s\\%s\\SNDVAG.HOG%s", D_0048B2F8, g_LevelDirName, Loc_GetLanguageSuffix());
    sprintf(vagloc, "ZMEDIA\\SNDVAG%s.HOG", Loc_GetLanguageSuffix());
#endif
    sprintf(music, D_0049F590);
    arc = cHogList_Open(fs, snd, 1, 0);
    if (arc->f14C) {
        if (cHogFile_GetBlockIndex(arc, "WEPS.BNK", 0) != -1) {
            F_(arg0, 0x5494, int) = snd_BankLoadByLoc(arc->f84, F_(arc->f148, 0x10, int) + cHogFile_GetBlockOffset(arc, cHogFile_GetBlockIndex(arc, "WEPS.BNK", 0)));
        }
        if (cHogFile_GetBlockIndex(arc, "ENVIRON.BNK", 0) != -1) {
            F_(arg0, 0x5490, int) = snd_BankLoadByLoc(arc->f84, F_(arc->f148, 0x10, int) + cHogFile_GetBlockOffset(arc, cHogFile_GetBlockIndex(arc, "ENVIRON.BNK", 0)));
        }
        if (cHogFile_GetBlockIndex(arc, "VOX.BNK", 0) != -1) {
            F_(arg0, 0x5498, int) = snd_BankLoadByLoc(arc->f84, F_(arc->f148, 0x10, int) + cHogFile_GetBlockOffset(arc, cHogFile_GetBlockIndex(arc, "VOX.BNK", 0)));
        }
        if (cHogFile_GetBlockIndex(arc, "SHELL.BNK", 0) != -1) {
            F_(arg0, 0x549C, int) = snd_BankLoadByLoc(arc->f84, F_(arc->f148, 0x10, int) + cHogFile_GetBlockOffset(arc, cHogFile_GetBlockIndex(arc, "SHELL.BNK", 0)));
        }
        cHogList_Close(fs, snd);
        cHogList_Open(fs, vag, 1, 0);
        F_(arg0, 0x54A8, int) = cHogList_Get(fs, vag);
        cHogList_Open(fs, vagloc, 1, 0);
        F_(arg0, 0x54AC, int) = cHogList_Get(fs, vagloc);
        cHogList_Open(fs, music, 1, 0);
        F_(arg0, 0x54B0, int) = cHogList_Get(fs, music);
    }
    snd_ResolveBankXREFS();
    while (snd_FlushSoundCommands()) {
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C98D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C98D0 */

/* merge_units: begin func_001C9BF0 */
#pragma push /* merge_units */
#define NULL 0
#pragma mpwc_relax on
int snd_SetReverbDepth(int, int, int);                        
int snd_SetReverbType(int, int);                              
#if 0 /* merge_units */
int snd_SetPlaybackMode(int, int);
#endif /* merge_units */
#define snd_SetPlaybackMode(a0, a1) (snd_SetPlaybackMode((int)(a0), (int)(a1))) /* merge_units */
                          
int snd_SetMasterVolumeDucker(int, int *);                          
extern char * g_OptionsRecord;

void cGameSound_Init(char * arg0) {
    struct { int f10; int f14; int f18; int f1C; int f20; int f24[3]; } sl;
    int var_a1;
    char * temp_v0;
    char * var_v1;

    var_a1 = 0;
    var_v1 = arg0;
    F_(arg0, 0x5490, int) = 0;
    F_(arg0, 0x5494, int) = 0;
    F_(arg0, 0x5498, int) = 0;
    F_(arg0, 0x549C, int) = 0;
    F_(arg0, 0x54A0, int) = 0;
    F_(arg0, 0x54A4, int) = 0;
    do {
        F_(var_v1, 0x94, signed char) = 0;
        F_(var_v1, 0x90, int) = 0;
        var_a1 += 8;
        F_(var_v1, 0x244, signed char) = 0;
        F_(var_v1, 0x240, int) = 0;
        F_(var_v1, 0x3F4, signed char) = 0;
        F_(var_v1, 0x3F0, int) = 0;
        F_(var_v1, 0x5A4, signed char) = 0;
        F_(var_v1, 0x5A0, int) = 0;
        F_(var_v1, 0x754, signed char) = 0;
        F_(var_v1, 0x750, int) = 0;
        F_(var_v1, 0x904, signed char) = 0;
        F_(var_v1, 0x900, int) = 0;
        F_(var_v1, 0xAB4, signed char) = 0;
        F_(var_v1, 0xAB0, int) = 0;
        F_(var_v1, 0xC64, signed char) = 0;
        F_(var_v1, 0xC60, int) = 0;
        var_v1 += 0xD80;
    } while (var_a1 < 0x2A);
    temp_v0 = (char *)(var_a1 * 0x1B0) + (int)(arg0);
    F_(temp_v0, 0x94, signed char) = 0;
    F_(temp_v0, 0x90, int) = 0;
    F_(temp_v0, 0x244, signed char) = 0;
    F_(temp_v0, 0x240, int) = 0;
    snd_SetPlaybackMode(F_(g_OptionsRecord, 0x14, int), var_a1);
    snd_SetReverbType(1, 4);
    snd_SetReverbDepth(1, 0xB21, 0xB21);
    sl.f10 = 2;
    sl.f24[0] = 0;
    sl.f14 = -0xD;
    sl.f1C = 0x8000;
    sl.f18 = 0x8CCC;
    sl.f20 = 0x10000;
    snd_SetMasterVolumeDucker(0, &sl.f10);
}
/* merge_units: generate this block's code under its own pragmas */
#undef snd_SetPlaybackMode /* merge_units */
static inline void merge_flush_func_001C9BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9BF0 */

/* merge_units: begin func_001C9D00 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
int* cMessage_Name(void* msg);
extern int D_004F5370;
extern int D_004F5378;
extern int D_005436B0;
extern int g_PlaySndMsgClass;
extern int D_004F53C8;
extern int D_004F53D8;
extern int D_004F53E8;
#if 0 /* merge_units */
void cGameSound_Init(void*);
#endif /* merge_units */
#define cGameSound_Init(a0) (cGameSound_Init((char *)(a0))) /* merge_units */




#if 0 /* merge_units */
int cGameSound_Load(void*);
#endif /* merge_units */
#define cGameSound_Load(a0) (cGameSound_Load((char *)(a0))) /* merge_units */




void cGameSound_NextFrame(void*);
void cGameSound_PlaySound(void*, void*);
void cGameSound_StopSound(void*, void*);
void cGameSound_PauseMusic(void*, unsigned char);
int cSystem_HandleMessage(void*, void*);
}
struct Msg { char pad[0x24]; unsigned char b24; char pad2[0xB]; char data[1]; };
extern "C" unsigned char cGameSound_HandleMessage(void* self, Msg* msg)
{
    unsigned char r = 1;
    int t = *cMessage_Name(msg);
    if (t == D_004F5370) {
        cGameSound_Init(self);
    } else if (t = *cMessage_Name(msg), t == D_004F5378) {
        cGameSound_Load(self);
    } else if (t = *cMessage_Name(msg), t == D_005436B0) {
        cGameSound_NextFrame(self);
    } else if (t = *cMessage_Name(msg), t == g_PlaySndMsgClass) {
        cGameSound_PlaySound(self, msg->data);
    } else if (t = *cMessage_Name(msg), t == D_004F53C8) {
        cGameSound_PlaySound(self, msg->data);
    } else if (t = *cMessage_Name(msg), t == D_004F53D8) {
        cGameSound_StopSound(self, msg->data);
    } else if (t = *cMessage_Name(msg), t == D_004F53E8) {
        cGameSound_PauseMusic(self, msg->b24);
    } else {
        r = cSystem_HandleMessage(self, msg);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSound_Init /* merge_units */
#undef cGameSound_Load /* merge_units */
static inline void merge_flush_func_001C9D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9D00 */

/* merge_units: begin func_001C9EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Sound manager receiver constructor.
 */


/* SoundMgr vtable */
#if 0 /* merge_units */
extern void cGameSound_HandleMessage();
#endif /* merge_units */
#define cGameSound_HandleMessage(a0, a1) ((void)cGameSound_HandleMessage((void *)(a0), (void *)(a1))) /* merge_units */



extern void cSystem_ScriptGetObjectId();
extern void cSystem_ScriptGetRealObj();
extern void cSystem_SendCreated();
extern void cSystem_NetActivate();
extern void cSystem_NetDeactivate();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cSystem_IsNetworked();
#if 0 /* merge_units */
extern void cGameSound_dtor();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O1CA750; /* merge_units */
#pragma pop /* merge_units */
struct O1CA750* cGameSound_dtor(struct O1CA750* self, short deleteFlag); /* merge_units */


extern void cSystem_getSOBJClassId();
extern void cSystem_ScriptHandleMessage();
void * const D_004DACB0[16] = { (void*)0x0, (void*)0x0, (void*)cGameSound_dtor, (void*)cGameSound_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
/* receiver registration data */
extern char D_004F2CC0[];
extern void* cSystem_ctor(void* self, void* info);
extern void* __construct_array(void* array, void* ctor, void* dtor, int size, int count);
#if 0 /* merge_units */
extern void* cGameSound_tSndFxPlayList_dtor(void* channel, int flags);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct P1C9F10; /* merge_units */
#pragma pop /* merge_units */
struct P1C9F10* cGameSound_tSndFxPlayList_dtor(struct P1C9F10* self, short deleteFlag); /* merge_units */
#define cGameSound_tSndFxPlayList_dtor(a0, a1) ((void *)cGameSound_tSndFxPlayList_dtor((void *)(a0), (short)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cGameSound_tSndFxPlayList_ctor(void* channel);
#endif /* merge_units */
char* cGameSound_tSndFxPlayList_ctor(char* self); /* merge_units */
#define cGameSound_tSndFxPlayList_ctor(a0) ((void *)cGameSound_tSndFxPlayList_ctor((char *)(a0))) /* merge_units */



SoundMgr* cGameSound_ctor(SoundMgr* self) {
    cSystem_ctor(self, D_004F2CC0);
    self->vtable = ((char*)D_004DACB0);
    __construct_array(self->channels, cGameSound_tSndFxPlayList_ctor, cGameSound_tSndFxPlayList_dtor, sizeof(SoundChannel), 50);
    self->unk54A8 = 0;
    self->unk54AC = 0;
    self->unk54B0 = 0;
    self->unk20 = 0;
    return self;
}
#undef cGameSound_HandleMessage /* merge_units */
#undef cGameSound_tSndFxPlayList_dtor /* merge_units */
#undef cGameSound_tSndFxPlayList_ctor /* merge_units */
static inline void merge_flush_func_001C9EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9EA0 */

/* merge_units: begin func_001C9F10 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

#pragma cplusplus on
extern "C" {
void* cFileMan_dtor(void* member, short flags);
void operator_delete(void* p);
}
struct P1C9F10 { char pad[0x20]; char payload[0x48]; char memberA[0x9C]; char memberB[4]; };
extern "C" P1C9F10* cGameSound_tSndFxPlayList_dtor(P1C9F10* self, short deleteFlag)
{
    if (self) {
        if (self->payload) {
            cFileMan_dtor(self->memberB, -1);
            cFileMan_dtor(self->memberA, -1);
        }
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9F10 */

/* merge_units: begin func_001C9F80 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H1C9F80 { int v; };
struct P1C9F80 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H1C9F80 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
extern "C" void cFileMan_ctor_void(void* m);
/* constructor: reset two members, ids, mask, handle (copied through a stack temp) */
#pragma push
#pragma opt_propagation off
extern "C" char* cGameSound_tSndFxPlayList_ctor(char* self)
{
    P1C9F80* p;
    *(int*)(self + 0x44) = -2;
    *(int*)(self + 0x40) = 0;
    p = (P1C9F80*)(self + 0x20);
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H1C9F80 h; H1C9F80* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    return self;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9F80 */

/* merge_units: begin func_001CA010 */
#pragma push /* merge_units */
typedef struct VoiceA010 { char pad[0xC]; int id; } VoiceA010;
typedef struct SoundActionA010 {
    int type;
    char pad04[0xC];
    char name[0x10];
    VoiceA010* voice;
    int voiceId;
    char pad28[8];
    int x30;
    int x34;
    int x38;
    char pad3C[0x180 - 0x3C];
    int x180;
    short x184;
} SoundActionA010;
static inline void MemClearA010(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $v1, dst, 0xF
        andi $v0, n, 0xF
        or $v1, $v1, $v0
        nop
        bgtz $v1, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}
void cSndFx_SetSndFx(SoundActionA010* p, int type, const char* name, VoiceA010* voice, int x180) {
    int tmp;
    int* r;
    p->type = type;
    p->voice = voice;
    if (voice) {
        r = &voice->id;
    } else {
        tmp = -1;
        r = &tmp;
    }
    p->voiceId = *r;
    p->x30 = 0;
    p->x34 = 0;
    p->x38 = 0;
    p->x180 = x180;
    p->x184 = -1;
    MemClearA010(p->name, 0x10);
    Libc_Strcpy(p->name, name);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001CA010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA010 */

/* merge_units: begin func_001CA0E0 */
#pragma push /* merge_units */
#pragma opt_foldconstants off
#pragma cplusplus on
struct VecA0E0 {
    int v[4];
    VecA0E0& operator=(const VecA0E0& o) { VecA0E0* d = this; const VecA0E0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
typedef struct VoiceA0E0 { char pad[0xC]; int id; } VoiceA0E0;
typedef struct SoundActionA0E0 {
    int type;
    char pad04[0xC];
    char name[0x10];
    VoiceA0E0* voice;
    int voiceId;
    char pad28[8];
    VecA0E0 pos;
    char pad40[0x180 - 0x40];
    int x180;
    short x184;
    char x186;
} SoundActionA0E0;
#if 0 /* merge_units */
extern "C" void Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */



static inline void MemClearA0E0(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a0, dst, 0xF
        andi $v0, n, 0xF
        or $a0, $a0, $v0
        nop
        bgtz $a0, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}
#if 0 /* merge_units */
extern "C" void cFileMan_ctor_void(void* p);
#endif /* merge_units */
#define cFileMan_ctor_void(a0) (cFileMan_ctor_void((a0))) /* merge_units */



static inline void SetVoice(SoundActionA0E0* p, VoiceA0E0* voice) {
    int tmp;
    int* r;
    p->voice = voice;
    if (voice) {
        r = &voice->id;
    } else {
        tmp = -1;
        r = &tmp;
    }
    p->voiceId = *r;
}
extern "C" SoundActionA0E0* cSndFx_ctor_int_charP_cVectorR_int(SoundActionA0E0* p, int type, const char* name, VecA0E0* pos, int x180) {
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void((char*)p + 0x48);
    cFileMan_ctor_void((char*)p + 0xE4);
    p->type = type;
    SetVoice(p, 0);
    p->pos = *pos;
    p->x180 = x180;
    p->x184 = -1;
    MemClearA0E0(p->name, 0x10);
    Libc_Strcpy(p->name, name);
    p->x186 = 0;
    return p;
}
#undef Libc_Strcpy /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
static inline void merge_flush_func_001CA0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA0E0 */

/* merge_units: begin func_001CA210 */
#pragma push /* merge_units */
typedef struct VoiceA210 { char pad[0xC]; int id; } VoiceA210;
typedef struct SoundActionA210 {
    int type;
    char pad04[0xC];
    char name[0x10];
    VoiceA210* voice;
    int voiceId;
    char pad28[8];
    int x30;
    int x34;
    int x38;
    char pad3C[0x180 - 0x3C];
    int x180;
    short x184;
    char x186;
} SoundActionA210;
#if 0 /* merge_units */
extern void Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */



static inline void MemClearA210(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $v1, dst, 0xF
        andi $v0, n, 0xF
        or $v1, $v1, $v0
        nop
        bgtz $v1, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}
#if 0 /* merge_units */
extern void cFileMan_ctor_void(void* p);
#endif /* merge_units */
#define cFileMan_ctor_void(a0) (cFileMan_ctor_void((a0))) /* merge_units */



SoundActionA210* cSndFx_ctor_int_charP_cGOBJP_int(SoundActionA210* p, int type, const char* name, VoiceA210* voice, int x180) {
    int tmp;
    int* r;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void((char*)p + 0x48);
    cFileMan_ctor_void((char*)p + 0xE4);
    p->type = type;
    p->voice = voice;
    if (voice) {
        r = &voice->id;
    } else {
        tmp = -1;
        r = &tmp;
    }
    p->voiceId = *r;
    p->x184 = -1;
    p->x180 = x180;
    p->x30 = 0;
    p->x34 = 0;
    p->x38 = 0;
    MemClearA210(p->name, 0x10);
    Libc_Strcpy(p->name, name);
    p->x186 = 0;
    return p;
}
#undef Libc_Strcpy /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
static inline void merge_flush_func_001CA210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA210 */

/* merge_units: begin func_001CA340 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cStopAllQuipsMsg virtual slots.
 */


extern int D_004F2CF0; /* cStopAllQuipsMsg script type key */

void cStopAllQuipsMsg_v04(void) {
}

int cStopAllQuipsMsg_v05(void) {
    return D_004F2CF0;
}
static inline void merge_flush_func_001CA340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA340 */

/* merge_units: begin func_001CA360 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "net_msg_clone.h"
#pragma pop
#include "net_write_two_words.h"

#pragma cplusplus on
extern "C" {
char D_0049F708[] = "gameSound.cc";
}
DEFINE_NET_MSG_CLONE_PV(cPlayQuipMsg_Clone, 0x24, D_0049F708, REGION_KSEL(REGION_SEL(0x6D0, 0x6d6), 0x6d6), D_004DAC50, (void)0)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001CA360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA360 */

/* merge_units: begin func_001CA470 */
#pragma push /* merge_units */
/* Serialize the two 32-bit message fields. */
DEFINE_NET_WRITE_TWO_WORDS(cPlayQuipMsg_Pack)
static inline void merge_flush_func_001CA470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA470 */

/* merge_units: begin func_001CA5C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cPlayQuipMsg virtual slot.
 */


extern int D_004F2D08; /* cPlayQuipMsg script type key */

int cPlayQuipMsg_v05(void) {
    return D_004F2D08;
}
static inline void merge_flush_func_001CA5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA5C0 */

/* merge_units: begin func_001CA5D0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vt8_chain_dtor.h"
#pragma pop

#pragma cplusplus on

/* Clone a network message. */
extern "C" {
char D_0049F6F8[] = "gameSound.cc";
}
DEFINE_NET_MSG_CLONE(cStopAllQuipsMsg_Clone, 0x2C, D_0049F6F8, REGION_KSEL(REGION_SEL(0x6F0, 0x6f6), 0x6f6), D_004DAC70, NMC_W(0x24); NMC_W(0x28))
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001CA5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA5D0 */

/* merge_units: begin cStopVagCB_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_VT8_CHAIN_DTOR(cStopVagCB_dtor, D_004DAC90, D_004D9DE0)
static inline void merge_flush_cStopVagCB_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopVagCB_dtor */

/* merge_units: begin func_001CA750 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern void* const D_004DACB0[];
void __destroy_array(void* p, void* dtor, int size, int n);
#if 0 /* merge_units */
void* cGameSound_tSndFxPlayList_dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define cGameSound_tSndFxPlayList_dtor(a0, a1) ((void *)cGameSound_tSndFxPlayList_dtor((P1C9F10 *)(a0), (a1))) /* merge_units */


void* cSystem_dtor(void* self, short flags);

}
struct O1CA750 { void* vtable; char pad[0x2C]; char items[0x32][0x1B0]; };
extern "C" O1CA750* cGameSound_dtor(O1CA750* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DACB0);
        __destroy_array(self->items, (void*)cGameSound_tSndFxPlayList_dtor, 0x1B0, 0x32);
        cSystem_dtor(self, 0);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSound_tSndFxPlayList_dtor /* merge_units */
static inline void merge_flush_func_001CA750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA750 */
