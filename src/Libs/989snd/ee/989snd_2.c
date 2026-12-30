/*
 * Libs/989snd/ee/989snd: 9 files, 003A7990-003A8070
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003A7990 */
#pragma push /* merge_units */
#include "types.h"
#include "989snd.h"

extern void SyncDCache(void*, void*);
extern void printf(char* fmt, ...);
extern int sceSifCheckStatRpc(void* cd);
extern void FlushCache(int);
extern int sceSifCallRpc(void* cd, int fn, int mode, void* send, int ssize, void* recv, int rsize, int a, int b);
#if 0 /* merge_units */
extern void snd_FlushSoundCommands(void);
#endif /* merge_units */
int snd_FlushSoundCommands(void); /* merge_units */

extern void* memcpy(void*, void*, int);

extern char gSLClientData[];
extern int* gCommBusy;
extern int gAwaitingInts;
extern int gSyncBuffer;
extern int D_0053DC44;
extern int D_0053DC48;
extern char gSyncSendBuffer[];
extern char D_0053DC8C[];
extern int gCommandFillBuffer;
extern int gCaching;
extern int* gSndCommandBuffePtr[];
extern int gCommandBuffeBytesAvail[];
extern int* gReturnValuesPtr[];
extern char D_004BCB10[];
extern char D_004BCB60[];

static inline int snd_GotReturns(void) {
    FlushCache(0);
    if (!gCommBusy) return 1;
    if (sceSifCheckStatRpc(gSLClientData)) return 0;
    if (gCommBusy[0] == -1 && gCommBusy[gAwaitingInts + 1] == -1) {
        gCommBusy = 0;
        return 1;
    }
    if (!snd_quiet) printf(D_004BCB60);
    return 0;
}

static inline void snd_SendCurrentBatch(void) {
    int* r;
    int n;
    if ((n = *gSndCommandBuffePtr[gCommandFillBuffer]) == 0 || gCaching) return;
    r = gReturnValuesPtr[gCommandFillBuffer];
    gAwaitingInts = n;
    gCommBusy = r;
    r[n + 1] = 0;
    r[0] = 0;
    SyncDCache(r, (char*)r + 3);
    SyncDCache(&r[n + 1], (char*)&r[n + 1] + 3);
    while (sceSifCheckStatRpc(gSLClientData)) {
        if (!snd_quiet) printf(snd_rpcCollisionMsg);
        FlushCache(0);
    }
    sceSifCallRpc(gSLClientData, 0x4D, 1, gSndCommandBuffePtr[gCommandFillBuffer], 0x1000 - gCommandBuffeBytesAvail[gCommandFillBuffer],
                  gReturnValuesPtr[gCommandFillBuffer], *gSndCommandBuffePtr[gCommandFillBuffer] * 4 + 8, 0, 0);
    {
        int t = gCommandFillBuffer != 1;
        gCommandFillBuffer = t;
        *gSndCommandBuffePtr[t] = 0;
    }
    gCommandBuffeBytesAvail[gCommandFillBuffer] = 0xFFC;
}

int snd_SendIOPCommandAndWait(int command, int data_size, char* in_data) { extern void snd_FlushSoundCommands(void); /* merge_units */
    int x;
    int ret;
    if (command != 0x68) {
        for (x = 0; x < data_size; x++) gSyncSendBuffer[x] = in_data[x];
    } else {
        if (*(unsigned int*)(in_data + 8) + 12 > 0x200) {
            printf(D_004BCB10);
            while (1) {}
        }
        for (x = 0; x < 12; x++) gSyncSendBuffer[x] = in_data[x];
        memcpy(D_0053DC8C, *(void**)(in_data + 12), *(int*)(in_data + 8));
    }
    while (gCommBusy) {
        snd_FlushSoundCommands();
        FlushCache(0);
    }
    D_0053DC48 = 0;
    gAwaitingInts = 1;
    gCommBusy = &gSyncBuffer;
    gSyncBuffer = 0;
    SyncDCache(&gSyncBuffer, (char*)&gSyncBuffer + 3);
    SyncDCache(&D_0053DC48, (char*)&D_0053DC48 + 3);
    while (sceSifCheckStatRpc(gSLClientData)) {
        if (!snd_quiet) printf(snd_rpcCollisionMsg);
        snd_FlushSoundCommands();
        FlushCache(0);
    }
    if (data_size)
        sceSifCallRpc(gSLClientData, command, 1, gSyncSendBuffer, data_size, &gSyncBuffer, 12, 0, 0);
    else
        sceSifCallRpc(gSLClientData, command, 1, 0, 0, &gSyncBuffer, 12, 0, 0);
    while (!snd_GotReturns()) {}
    ret = D_0053DC44;
    snd_SendCurrentBatch();
    return ret;
}
static inline void merge_flush_func_003A7990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A7990 */

/* merge_units: begin func_003A7EC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int snd_SendIOPCommandNoWait(int, int, int, int, int);

/*
 * The one-to-four word wrappers below keep the register-level shape of the
 * target (arguments reloaded into a0..t0 by hand, then goto ret) because that
 * is what reproduces the scheduling; read `aN = 0 + K` as "argument N = K".
 */

/* Fades sound `a0` (handle) to volume a1 over a2 ms; a3 = direction/mode. */
void snd_AutoVol(int a0, int a1, int a2, int a3) {
    int loc[4];
    int t0, v0;

    t0 = 0;
    *(int*)(char*)loc = a0;
    *(int*)((char*)loc + 4) = a1;
    a0 = 0 + SND_CMD_AUTO_VOL;
    *(int*)((char*)loc + 8) = a2;
    a1 = 0 + 16;
    *(int*)((char*)loc + 12) = a3;
    a2 = (int)loc;
    a3 = 0;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}

/* Command 0x21 with six words; t2/t3 are the callback and its user data. */
void snd_SetSoundParams_CB(int a0, int a1, int a2, int a3, int t0, int t1, int t2, int t3) {
    int loc[8];
    int v0;

    *(int*)(char*)loc = a0;
    *(int*)((char*)loc + 4) = a1;
    a0 = 0 + 33;
    *(int*)((char*)loc + 8) = a2;
    a1 = 0 + 24;
    *(int*)((char*)loc + 12) = a3;
    a2 = (int)loc;
    *(int*)((char*)loc + 16) = t0;
    a3 = t2;
    *(int*)((char*)loc + 20) = t1;
    t0 = t3;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}

/* Command 0x61 with one word (role unknown). */
void snd_StopAllSoundsInGroup(int a0) {
    int loc[1];
    int a1, a2, a3, t0, v0;

    a1 = 0 + 4;
    a2 = (int)loc;
    *(int*)(char*)loc = a0;
    a3 = 0;
    a0 = 0 + 97;
    t0 = 0;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}

/* Resumes the sound groups in mask a0 (paused by snd_PauseAllSoundsInGroup). */
void snd_ContinueAllSoundsInGroup(int a0) {
    int loc[1];
    int a1, a2, a3, t0, v0;

    a1 = 0 + 4;
    a2 = (int)loc;
    *(int*)(char*)loc = a0;
    a3 = 0;
    a0 = 0 + SND_CMD_CONTINUE_GROUPS;
    t0 = 0;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}

/* Pauses the sound groups in mask a0 (2, or -1 for every group). */
void snd_PauseAllSoundsInGroup(int a0) {
    int loc[1];
    int a1, a2, a3, t0, v0;

    a1 = 0 + 4;
    a2 = (int)loc;
    *(int*)(char*)loc = a0;
    a3 = 0;
    a0 = 0 + SND_CMD_PAUSE_GROUPS;
    t0 = 0;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}

/* Command 0x18, no arguments; sent when the game shuts sound down. */
int snd_StopAllSounds(void) {
    return snd_SendIOPCommandNoWait(24, 0, 0, 0, 0);
}
static inline void merge_flush_func_003A7EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A7EC0 */

/* merge_units: begin func_003A8000 */
#pragma push /* merge_units */
/* 0x30-byte argument block of command 0x56 (role unknown) */
typedef struct P3A8000 { int a; int c; long long b; __int128 d; int e; char pad[0xC]; } P3A8000;
#if 0 /* merge_units */
extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, int y);
#endif /* merge_units */



int snd_GetSoundUserData_CB(int a, long long b, int c, __int128 d, int e, int x, int y)
{ extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, int y); /* merge_units */
    P3A8000 p;
    p.a = a;
    p.b = b;
    p.c = c;
    p.d = d;
    p.e = e;
    return snd_SendIOPCommandNoWait(0x56, 0x30, &p, x, y);
}
static inline void merge_flush_func_003A8000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A8000 */

/* merge_units: begin func_003A8040 */
#pragma push /* merge_units */
/* Stops the sound with handle a0. */
void snd_StopSound(int a0) {
    int loc[1];
    int a1, a2, a3, t0, v0;

    a1 = 0 + 4;
    a2 = (int)loc;
    *(int*)(char*)loc = a0;
    a3 = 0;
    a0 = 0 + SND_CMD_STOP_SOUND;
    t0 = 0;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}
static inline void merge_flush_func_003A8040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A8040 */

/* merge_units: begin func_003A8070 */
#pragma push /* merge_units */
/* 0x30-byte argument block of command 0x5C (role unknown); `flags` says which fields are valid */
typedef struct P3A8070 { union { int i; long long l; } u; int d; int e; __int128 c; short f1; short f2; char p24[4]; int flags; char p2C[4]; } P3A8070;
#if 0 /* merge_units */
extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, long long y);
#endif /* merge_units */

int snd_PlaySoundByNameVolPanPMPB_CB(int a, long long b, __int128 c, int d, int e, short f1, short f2, int x, long long y)
{ extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, long long y); /* merge_units */
    P3A8070 p;
    int* fl = &p.flags;
    *fl = 0;
    if (!a) p.u.l = b; else { p.u.i = a; *fl |= 1; }
    p.c = c;
p.d = d;
p.f1 = f1;
p.f2 = f2;
p.e = e;
    *fl |= 0x3C;
    return snd_SendIOPCommandNoWait(0x5C, 0x30, &p, x, y);
}
static inline void merge_flush_func_003A8070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A8070 */

/* merge_units: begin func_003A80F0 */
#pragma push /* merge_units */
/* Command 0xB with one word (role unknown). */
void snd_SetPlaybackMode(int a0) {
    int loc[1];
    int a1, a2, a3, t0, v0;

    a1 = 0 + 4;
    a2 = (int)loc;
    *(int*)(char*)loc = a0;
    a3 = 0;
    a0 = 0 + 11;
    t0 = 0;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}
static inline void merge_flush_func_003A80F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A80F0 */

/* merge_units: begin func_003A8120 */
#pragma push /* merge_units */
/* Command 0x60: a word plus an optional six-word block (v[0] = -1 when absent). */
typedef struct S3A8120 { int v[6]; } S3A8120;
typedef struct P3A8120 { int a; S3A8120 s; } P3A8120;
#if 0 /* merge_units */
extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, int y);
#endif /* merge_units */


int snd_SetMasterVolumeDucker(int a, S3A8120* s)
{ extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, int y); /* merge_units */
    P3A8120 p;
    S3A8120* d = &p.s;
    p.a = a;
    if (s) { d->v[0] = s->v[0]; d->v[1] = s->v[1]; d->v[2] = s->v[2]; d->v[3] = s->v[3]; d->v[4] = s->v[4]; d->v[5] = s->v[5]; } else d->v[0] = -1;
    return snd_SendIOPCommandNoWait(0x60, 0x1C, &p, 0, 0);
}
static inline void merge_flush_func_003A8120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A8120 */

/* merge_units: begin func_003A81A0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int snd_SendIOPCommandAndWait(int cmd, int size, int data);
#endif /* merge_units */



/* Reads master volume a0 (blocking); the IOP reply is left in v0 as the
 * real return value (declared void here because that is what matches). */
void snd_GetMasterVolume(int a0) { extern int snd_SendIOPCommandAndWait(int cmd, int size, int data); /* merge_units */
    int loc[1];
    int a1, a2, v0;

    a1 = 0 + 4;
    a2 = (int)loc;
    *(int*)(char*)loc = a0;
    a0 = 0 + SND_CMD_GET_MASTER_VOLUME;
    v0 = snd_SendIOPCommandAndWait(a0, a1, a2);
    goto ret;
ret:;
}

/* Sets master volume a0 (which) to a1. */
void snd_SetMasterVolume(int a0, int a1) {
    int loc[2];
    int a2, a3, t0, v0;

    a3 = 0;
    a2 = (int)loc;
    *(int*)(char*)loc = a0;
    t0 = 0;
    *(int*)((char*)loc + 4) = a1;
    a0 = 0 + SND_CMD_SET_MASTER_VOLUME;
    a1 = 0 + 8;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}

/* Unloads the bank whose handle snd_BankLoad/snd_BankLoadByLoc returned. */
void snd_UnloadBank(int a0) {
    int loc[1];
    int a1, a2, a3, t0, v0;

    a1 = 0 + 4;
    a2 = (int)loc;
    *(int*)(char*)loc = a0;
    a3 = 0;
    a0 = 0 + SND_CMD_UNLOAD_BANK;
    t0 = 0;
    v0 = snd_SendIOPCommandNoWait(a0, a1, a2, a3, t0);
    goto ret;
ret:;
}

/* Command 8, no arguments (role unknown). */
int snd_ResolveBankXREFS(void) {
    return snd_SendIOPCommandNoWait(8, 0, 0, 0, 0);
}
static inline void merge_flush_func_003A81A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A81A0 */

/* merge_units: begin func_003A8260 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void SyncDCache(int*, char*);
#endif /* merge_units */

extern void InvalidDCache(int*, char*);
extern int sceCdSync(int);
extern int snd_FlushSoundCommands(void); /* pushes queued commands to the IOP while waiting */
extern int sceSifCheckStatRpc(void* sema);
extern int gStreamingInited;
extern int gSSReadDone;
extern int gStats;
extern char D_0054283F;
extern char D_005428C4;
extern int gLoadParams;
extern int D_00542904;
/*
 * CD-busy check: without gStreamingInited set this is sceCdSync(w); otherwise it
 * polls the busy word gStats (invalidating the cached copy first) and
 * records the result in gSSReadDone. Same helpers as snd_CloseVAGStreaming.
 */
static inline unsigned char Done3A8260(void) { return !gStats; }
static inline int Poll3A8260(char* k) {
    int t;
    InvalidDCache(&gStats, k);
    t = Done3A8260();
    gSSReadDone = t;
    return t;
}
static inline int Check3A8260(int w) {
    if (gStreamingInited == 0) return sceCdSync(w);
    if (Poll3A8260(&D_0054283F) == 1) return 0;
    return 1;
}
#pragma push
#pragma bool off
int snd_BankLoadByLoc(int loc, int size)
{ extern void SyncDCache(int*, char*); /* merge_units */
    snd_lastError = 0;
    if (snd_loadInProgress) {
        if (!snd_quiet) printf("snd_BankLoadByLoc: Load already in progress!\n");
        return 0;
    }
    if (Check3A8260(1) == 1) {
        if (!snd_quiet) printf("snd_BankLoadByLoc: CD BUSY!\n");
        return 0;
    }
    snd_rpcResult = -1;
    SyncDCache(&snd_rpcResult, &D_005428C4);
    gLoadParams = loc;
    D_00542904 = size;
    while (sceSifCheckStatRpc(snd_bankCd)) {
        if (!snd_quiet) printf(snd_rpcCollisionMsg);
        snd_FlushSoundCommands();
        FlushCache(0);
    }
    if (sceSifCallRpc(snd_bankCd, SND_BANK_RPC_LOAD_BY_LOC, 1, &gLoadParams, 8, &snd_rpcResult, 4, 0, 0) < 0) {
        if (!snd_quiet) printf("989snd.c: RPC call has failed inside snd_BankLoadByLoc\n");
        snd_lastError = SND_ERR_RPC_FAILED;
        return 0;
    }
    while (snd_rpcResult == -1) FlushCache(0);
    return snd_rpcResult;
}
#pragma pop
static inline void merge_flush_func_003A8260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A8260 */
