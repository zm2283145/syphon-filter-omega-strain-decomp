/*
 * SFOGame/Source/gameSound: 8 files, 001C6C50-001C7180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001C6C50 */
#pragma push /* merge_units */
#include "types.h"

/* Sound command payload built on the stack. */
typedef struct SndCmd {
    char pad00[0x48];
    char partA[0x9C];           /* 0x48 */
    char partB[0xAC];           /* 0xE4, size 0x190 */
} SndCmd;

/* Event message built on the stack (C++ object with inlined destructor). */
typedef struct EventMsg {
    void* vtable;
    char pad04[0x1C];
    unsigned char immediate;    /* 0x20 */
    char pad21[0x57];
    char partA[0x9C];           /* 0x78 */
    char partB[0xBC];           /* 0x114 */
} EventMsg;

#if 0 /* merge_units */
extern int g_Game;
#endif /* merge_units */
extern char g_Game []; /* merge_units */
#define g_Game (*(int*)&g_Game) /* merge_units */

extern int D_004DADF0;
#if 0 /* merge_units */
extern void cSndFx_ctor_int_charP_cGOBJP_int(SndCmd*, signed char, int, int, int);
#endif /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(void*, signed char, int, int, int); /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) (cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cFileMan_dtor(void*, short);
extern void* cMessage_dtor(void*, short);

/* Global: StopSnd(channel, id) - broadcasts a stop-sound event. */
int nGameSound_StopSnd_eSndBank_charP(int channel, int id) {
    EventMsg msg;
    SndCmd cmd;
    cSndFx_ctor_int_charP_cGOBJP_int(&cmd, (signed char)channel, id, 0, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, &cmd, 0);
    cFileMan_dtor(cmd.partB, -1);
    cFileMan_dtor(cmd.partA, -1);
    msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &g_Game, 0);
    msg.vtable = &D_004DADF0;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
#undef g_Game /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_001C6C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6C50 */

/* merge_units: begin func_001C6D00 */
#pragma push /* merge_units */
typedef struct SndReq {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SndReq;

typedef struct SndMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char immediate;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
} __attribute__((aligned(16))) SndMsg;

#if 0 /* merge_units */
extern char g_Game[];
#endif /* merge_units */
#define g_Game ((char*)&g_Game) /* merge_units */

extern char D_004DAE10[];
extern char D_004DAE30[];
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
#if 0 /* merge_units */
extern void cSndFx_ctor_int_charP_cGOBJP_int(SndReq* req, signed char kind, int a, int b, int c);
#endif /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) (cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

extern void SoundMsg_WrapAction(SndMsg* msg, SndReq* req);
extern void EffectMsg_WrapRequest(SndMsg* msg, SndReq* req);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(SndMsg* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


static inline int Snd_Allowed(void) { return g_IsMultiplayer ? D_005721C0 : 1; }

int Global_PlaySnd_2(int channel, int a, int b) {
    SndMsg msg1;
    SndMsg msg2;
    SndReq req1;
    SndReq req2;
    if ((signed char)channel == 4) {
        cSndFx_ctor_int_charP_cGOBJP_int(&req1, (signed char)channel, a, b, 0);
        SoundMsg_WrapAction(&msg1, &req1);
        cFileMan_dtor(req1.partB, -1);
        cFileMan_dtor(req1.partA, -1);
        if (!g_IsMultiplayer || !Snd_Allowed()) msg1.immediate = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg1, g_Game, 0);
        msg1.vtbl = D_004DAE10;
        cFileMan_dtor(msg1.partB, -1);
        cFileMan_dtor(msg1.partA, -1);
        cMessage_dtor(&msg1, 0);
    } else {
        cSndFx_ctor_int_charP_cGOBJP_int(&req2, (signed char)channel, a, b, 0);
        EffectMsg_WrapRequest(&msg2, &req2);
        cFileMan_dtor(req2.partB, -1);
        cFileMan_dtor(req2.partA, -1);
        if (!g_IsMultiplayer || !Snd_Allowed()) msg2.immediate = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg2, g_Game, 0);
        msg2.vtbl = D_004DAE30;
        cFileMan_dtor(msg2.partB, -1);
        cFileMan_dtor(msg2.partA, -1);
        cMessage_dtor(&msg2, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Game /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001C6D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6D00 */

/* merge_units: begin func_001C6EA0 */
#pragma push /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) (cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
#define g_Game ((char*)&g_Game) /* merge_units */
int Global_PlaySnd(int chan, int a) {
    signed char channel = chan;
    SndMsg msg1;
    SndMsg msg3;
    SndReq req1;
    SndReq req2;
    SndMsg msg2;
    SndReq req3;
    SndReq req4;
    SndMsg msg4;
    if (channel == 4) {
        cSndFx_ctor_int_charP_cGOBJP_int(&req1, channel, a, 0, 0);
        SoundMsg_WrapAction(&msg1, &req1);
        cFileMan_dtor(req1.partB, -1);
        cFileMan_dtor(req1.partA, -1);
        msg1.immediate = 1;
        cSndFx_ctor_int_charP_cGOBJP_int(&req2, channel, a, 0, 0);
        SoundMsg_WrapAction(&msg2, &req2);
        QueueMessage_cMessageR_cSystemP_int(&msg2, g_Game, 0);
        msg2.vtbl = D_004DAE10;
        cFileMan_dtor(msg2.partB, -1);
        cFileMan_dtor(msg2.partA, -1);
        cMessage_dtor(&msg2, 0);
        cFileMan_dtor(req2.partB, -1);
        cFileMan_dtor(req2.partA, -1);
        msg1.vtbl = D_004DAE10;
        cFileMan_dtor(msg1.partB, -1);
        cFileMan_dtor(msg1.partA, -1);
        cMessage_dtor(&msg1, 0);
    } else {
        cSndFx_ctor_int_charP_cGOBJP_int(&req3, channel, a, 0, 0);
        EffectMsg_WrapRequest(&msg3, &req3);
        cFileMan_dtor(req3.partB, -1);
        cFileMan_dtor(req3.partA, -1);
        msg3.immediate = 1;
        cSndFx_ctor_int_charP_cGOBJP_int(&req4, channel, a, 0, 0);
        EffectMsg_WrapRequest(&msg4, &req4);
        QueueMessage_cMessageR_cSystemP_int(&msg4, g_Game, 0);
        msg4.vtbl = D_004DAE30;
        cFileMan_dtor(msg4.partB, -1);
        cFileMan_dtor(msg4.partA, -1);
        cMessage_dtor(&msg4, 0);
        cFileMan_dtor(req4.partB, -1);
        cFileMan_dtor(req4.partA, -1);
        msg3.vtbl = D_004DAE30;
        cFileMan_dtor(msg3.partB, -1);
        cFileMan_dtor(msg3.partA, -1);
        cMessage_dtor(&msg3, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef g_Game /* merge_units */
static inline void merge_flush_func_001C6EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6EA0 */

/* merge_units: begin func_001C70D0 */
#pragma push /* merge_units */
#include "gameSound_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * SetReverb script native.
 */


extern void snd_SetReverbDepth(int unk0, int level1, int level2);

/* SetReverb(level): passes the level in both value slots. */
int Script_SetReverb(SoundScriptArg* args) {
    volatile int arg = args[0].i; /* original stack temporary */
    int level = arg;
    snd_SetReverbDepth(1, level, level);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C70D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C70D0 */

/* merge_units: begin func_001C7100 */
#pragma push /* merge_units */
extern void nGameSound_StopAllQuips(int);

/* Script native: stops all quips. */
int Script_StopAllQuips(void) {
    nGameSound_StopAllQuips(0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7100 */

/* merge_units: begin func_001C7120 */
#pragma push /* merge_units */
#pragma global_optimizer off
extern int cGOBJ_SOBJ_convert(void* p);
extern void nGameSound_PlayQuip_charP_cGOBJP_int(int a, int b, int c);
static inline void d6_quip(int c, void* o, int a) { int id = cGOBJ_SOBJ_convert(o); nGameSound_PlayQuip_charP_cGOBJP_int(a, id, c); }
int Script_PlayQuip_2(int* args)
{
    int a[1];
    int c[1];
    c[0] = args[2];
    a[0] = args[0];
    d6_quip(*(int*)c, (void*)args[1], *(int*)a);
    return 0;
}
static inline void merge_flush_func_001C7120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7120 */

/* merge_units: begin func_001C7180 */
#pragma push /* merge_units */
#include "scriptUtils_types.h"

extern void Voice_PlayQuip(int speaker, int quip, int flags);

/* Script native: PlayQuip(speaker, quip).
 * volatile mirrors the original stack temporaries. */
int Script_PlayQuip(ScriptArg* args) {
    volatile int speakerSlot;
    volatile int quipSlot;
    int speaker;
    int quip;

    quipSlot = args[1].i;
    speaker = args[0].i;
    quip = quipSlot;
    speakerSlot = speaker;
    Voice_PlayQuip(speakerSlot, quip, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7180 */

/* merge_units: begin func_001C71C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Music and sound-effect script natives. The first sound argument is a
 * signed byte (group) whose meaning is not known yet.
 */


#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) (cGOBJ_SOBJ_convert((void *)(a0))) /* merge_units */

extern int nGameSound_PlayMusic(int music, int object);
#if 0 /* merge_units */
extern int Global_PlaySnd(int group, int sound);
#endif /* merge_units */
#define Global_PlaySnd(a0, a1) (Global_PlaySnd((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int Global_PlaySnd_2(int group, int sound, int object);
#endif /* merge_units */
#define Global_PlaySnd_2(a0, a1, a2) (Global_PlaySnd_2((a0), (a1), (a2))) /* merge_units */

extern int nGameSound_StopMusic(int music, int object);
#if 0 /* merge_units */
extern int nGameSound_StopSnd_eSndBank_charP(int group, int sound);
#endif /* merge_units */
#define nGameSound_StopSnd_eSndBank_charP(a0, a1) (nGameSound_StopSnd_eSndBank_charP((a0), (a1))) /* merge_units */

extern int nGameSound_StopSnd_eSndBank_charP_cGOBJP(int group, int sound, int object);

/* StopMusic(music, object) */
int Script_StopMusic(SoundScriptArg* args) {
    volatile int arg = args[0].i; /* original stack temporary */
    int music = arg;
    nGameSound_StopMusic(music, cGOBJ_SOBJ_convert(args[1].i));
    return 0;
}

/* PlayMusic(music, object) */
int Script_PlayMusic(SoundScriptArg* args) {
    volatile int arg = args[0].i; /* original stack temporary */
    int music = arg;
    nGameSound_PlayMusic(music, cGOBJ_SOBJ_convert(args[1].i));
    return 0;
}

/* StopSnd(group, sound, object) */
int Script_StopSnd(SoundScriptArg* args) {
    volatile int arg = args[1].i; /* original stack temporary */
    int sound = arg;
    int group = args[0].s8;
    nGameSound_StopSnd_eSndBank_charP_cGOBJP(group, sound, cGOBJ_SOBJ_convert(args[2].i));
    return 0;
}

/* PlaySnd(group, sound, object) */
int Script_PlaySnd(SoundScriptArg* args) {
    volatile int arg = args[1].i; /* original stack temporary */
    int sound = arg;
    int group = args[0].s8;
    Global_PlaySnd_2(group, sound, cGOBJ_SOBJ_convert(args[2].i));
    return 0;
}

/* StopSnd(group, sound) without an object */
int Script_StopSnd_2(SoundScriptArg* args) {
    volatile int sound = args[1].i; /* original stack temporary */
    nGameSound_StopSnd_eSndBank_charP(args[0].s8, sound);
    return 0;
}

/* PlaySnd(group, sound) without an object */
int Script_PlaySnd_2(SoundScriptArg* args) {
    volatile int sound = args[1].i; /* original stack temporary */
    Global_PlaySnd(args[0].s8, sound);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef Global_PlaySnd /* merge_units */
#undef Global_PlaySnd_2 /* merge_units */
#undef nGameSound_StopSnd_eSndBank_charP /* merge_units */
static inline void merge_flush_func_001C71C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C71C0 */
