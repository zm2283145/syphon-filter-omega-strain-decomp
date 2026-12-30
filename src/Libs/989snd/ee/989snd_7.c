/*
 * Libs/989snd/ee/989snd: 3 files, 003A8460-003A8A90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003A8460 */
#pragma push /* merge_units */
#include "types.h"
#include "989snd.h"
/* snd_BankLoad request: {int arg; char name[];} sent with strlen(name) + 5 bytes */
extern int gSyncStringBuffer;
extern char D_0053DE84[];
extern char D_005428C4[]; /* end of snd_rpcResult, for SyncDCache */
#if 0 /* merge_units */
extern void printf(char*);
#endif /* merge_units */
int printf(const char*, ...); /* merge_units */

extern void Libc_Strcpy(char*, const char*);
extern void SyncDCache(int*, char*);
extern int sceSifCheckStatRpc(char*);
#if 0 /* merge_units */
extern void snd_FlushSoundCommands(void);
#endif /* merge_units */
unsigned char snd_FlushSoundCommands(); /* merge_units */

extern void FlushCache(int);
extern int strlen(const char*);
extern int sceSifCallRpc(char*, int, int, int*, int, int*, int, int, int);
int snd_BankLoad(char* name, int arg) {
    int r;
    snd_lastError = 0;
    if (snd_loadInProgress) {
        if (!snd_quiet) printf("snd_BankLoad: Load already in progress!\n");
        return 0;
    }
    gSyncStringBuffer = arg;
    Libc_Strcpy(D_0053DE84, name);
    snd_rpcResult = -1;
    SyncDCache(&snd_rpcResult, D_005428C4);
    while (sceSifCheckStatRpc(snd_bankCd)) {
        if (!snd_quiet) printf(snd_rpcCollisionMsg);
        snd_FlushSoundCommands();
        FlushCache(0);
    }
    if (sceSifCallRpc(snd_bankCd, SND_BANK_RPC_LOAD, 1, &gSyncStringBuffer, strlen(name) + 5, &snd_rpcResult, 4, 0, 0) < 0) {
        if (!snd_quiet) printf("989snd.c: RPC call has failed inside snd_BankLoad\n");
        snd_lastError = SND_ERR_RPC_FAILED;
        return 0;
    }
    while ((r = snd_rpcResult) == -1) FlushCache(0);
    return r;
}
static inline void merge_flush_func_003A8460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A8460 */

/* merge_units: begin func_003A85E0 */
#pragma push /* merge_units */
/* snd_FlushSoundCommands: run the callbacks of the command batch the IOP has finished, complete a
 * pending bank load, send the next queued batch, poll the CD stream; returns whether work is pending. */

#if 0 /* merge_units */
extern void SyncDCache(void*, void*);
#endif /* merge_units */
#define SyncDCache(a0, a1) (SyncDCache((int *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void printf(char* fmt, ...);
#endif /* merge_units */

#if 0 /* merge_units */
extern int sceSifCheckStatRpc(void* cd);
#endif /* merge_units */
#define sceSifCheckStatRpc(a0) (sceSifCheckStatRpc((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int sceSifCallRpc(void* cd, int fn, int mode, void* send, int ssize, void* recv, int rsize, int a, int b);
#endif /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((char *)(a0), (a1), (a2), (int *)(a3), (a4), (int *)(a5), (a6), (a7), (a8))) /* merge_units */

extern void InvalidDCache(void*, void*);
extern int sceCdSync(int);

extern char gSLClientData[];
extern int* gCommBusy;
extern int gAwaitingInts;
typedef void (*SndCb)(int, unsigned long);
typedef struct SndCbEnt { SndCb func; int pad; unsigned long data; } SndCbEnt;
extern int gStreamingInited;
extern void (*gCdCallback)(int);
extern int gSSRead;
extern int gSSReadDone;
extern int gLoadingFromFS;
extern int gSyncBuffer;
extern int D_0053DC44;
extern int D_0053DC48;
extern char gSyncSendBuffer[];
extern char D_0053DC8C[];
extern int gCommandFillBuffer;
extern int gCaching;
extern int gStats;
extern char D_0054283F[];
extern SndCb gLoadReturnDef;
extern unsigned long D_00542888;
extern SndCb gLoadCB;
extern unsigned long D_00542988;
extern SndCbEnt* gSndCommandReturnDefPtr[];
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

unsigned char snd_FlushSoundCommands(void) {
    if (gCommBusy && snd_GotReturns()) {
        if (gLoadingFromFS) {
            if (gLoadCB) gLoadCB(D_0053DC44, D_00542988);
            gLoadCB = 0;
            gLoadingFromFS = 0;
        } else {
            int b = gCommandFillBuffer != 1;
            int x;
            for (x = 0; x < *gSndCommandBuffePtr[b]; x++) {
                if (gSndCommandReturnDefPtr[b][x].func) gSndCommandReturnDefPtr[b][x].func(gReturnValuesPtr[b][x + 1], gSndCommandReturnDefPtr[b][x].data);
            }
        }
    }
    if (snd_loadInProgress) {
        FlushCache(0);
        if (snd_rpcResult != -1) {
            if (gLoadReturnDef) {
                SndCb f = gLoadReturnDef;
                unsigned long d;
                gLoadReturnDef = 0;
                d = D_00542888;
                D_00542888 = 0;
                f(snd_rpcResult, d);
            }
            snd_rpcResult = 0;
            snd_loadInProgress = 0;
        }
    }
    if (!gCommBusy) snd_SendCurrentBatch();
    if (gSSRead) {
        if (!gStreamingInited) {
            sceCdSync(1);
        } else {
            InvalidDCache(&gStats, D_0054283F);
            gSSReadDone = (unsigned char)!gStats;
        }
        if (gSSReadDone) {
            gSSRead = 0;
            gSSReadDone = 0;
            if (gCdCallback) gCdCallback(1);
        }
    }
    return gCommBusy || snd_loadInProgress;
}
#undef SyncDCache /* merge_units */
#undef sceSifCheckStatRpc /* merge_units */
#undef sceSifCallRpc /* merge_units */
static inline void merge_flush_func_003A85E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A85E0 */

/* merge_units: begin func_003A8A90 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int* gSndCommandBuffePtr;
#endif /* merge_units */
#define gSndCommandBuffePtr (*(int **)&gSndCommandBuffePtr) /* merge_units */

extern int* D_004934E4;
#if 0 /* merge_units */
extern int gCommandBuffeBytesAvail;
#endif /* merge_units */
#define gCommandBuffeBytesAvail (*(int*)&gCommandBuffeBytesAvail) /* merge_units */

extern int D_004934EC;
#if 0 /* merge_units */
extern int* gSndCommandReturnDefPtr;
#endif /* merge_units */
#define gSndCommandReturnDefPtr (*(int **)&gSndCommandReturnDefPtr) /* merge_units */

extern int* D_004934F4;
#if 0 /* merge_units */
extern int* gReturnValuesPtr;
#endif /* merge_units */
#define gReturnValuesPtr (*(int **)&gReturnValuesPtr) /* merge_units */

extern int* D_004934FC;
extern char D_004BCCC0[];
extern char D_004BCCE8[];
#if 0 /* merge_units */
extern int gSLClientData[];
#endif /* merge_units */
#define gSLClientData ((int*)&gSLClientData) /* merge_units */

extern int D_0053DBE4;
extern int gSndCommandBuffer1[];
extern int gSndCommandBuffer2[];
extern int D_0053FF80[];
extern int D_00540F80[];
extern int D_00541F80[];
extern int D_005423C0[];
#if 0 /* merge_units */
extern int gStats[];
#endif /* merge_units */
#define gStats ((int*)&gStats) /* merge_units */

extern int D_00542810;
#if 0 /* merge_units */
extern int gSLClientLoaderData[];
#endif /* merge_units */
#define gSLClientLoaderData ((int*)&gSLClientLoaderData) /* merge_units */

extern int D_00542874;
extern int gLoadBusy;
#if 0 /* merge_units */
extern int gLoadReturnDef;
#endif /* merge_units */
#define gLoadReturnDef (*(int*)&gLoadReturnDef) /* merge_units */

#if 0 /* merge_units */
extern long long D_00542888;
#endif /* merge_units */
#define D_00542888 (*(long long*)&D_00542888) /* merge_units */

extern int gLoadReturnValue;
extern int gPrefs_Silent;
void sceSifInitRpc(int);
int printf(const char*, ...);
int sceSifBindRpc(void*, unsigned int, int);
void snd_SendIOPCommandAndWait(int, int, void*);

void snd_StartSoundSystemEx(unsigned int flags)
{
    int* args[2];

    gSndCommandBuffePtr = gSndCommandBuffer1;
    D_004934E4 = gSndCommandBuffer2;
    gReturnValuesPtr = D_00541F80;
    D_004934FC = D_005423C0;
    gSndCommandReturnDefPtr = D_0053FF80;
    D_004934F4 = D_00540F80;
    if ((unsigned long long)flags & 2)
        gPrefs_Silent = 1;
    else
        gPrefs_Silent = 0;
    sceSifInitRpc(0);
    for (;;) {
        if (sceSifBindRpc(gSLClientData, 0x123456, 0) < 0) {
            printf(D_004BCCC0, D_004BCCE8, 0xB5);
            for (;;) ;
        }
        if (D_0053DBE4)
            break;
    }
    gLoadBusy = 0;
    gLoadReturnDef = 0;
    D_00542888 = 0;
    gLoadReturnValue = 0;
    for (;;) {
        if (sceSifBindRpc(gSLClientLoaderData, 0x123457, 0) < 0) {
            printf(D_004BCCC0, D_004BCCE8, 0xCA);
            for (;;) ;
        }
        if (D_00542874)
            break;
    }
    gStats[0] = 0;
    D_00542810 = 0;
    gSndCommandBuffer1[0] = 0;
    gSndCommandBuffer2[0] = 0;
    gCommandBuffeBytesAvail = 0xFFC;
    D_004934EC = 0xFFC;
    args[0] = gStats;
    args[1] = (int*)flags;
    snd_SendIOPCommandAndWait(0, 8, args);
}
#undef gSndCommandBuffePtr /* merge_units */
#undef gCommandBuffeBytesAvail /* merge_units */
#undef gSndCommandReturnDefPtr /* merge_units */
#undef gReturnValuesPtr /* merge_units */
#undef gSLClientData /* merge_units */
#undef gStats /* merge_units */
#undef gSLClientLoaderData /* merge_units */
#undef gLoadReturnDef /* merge_units */
#undef D_00542888 /* merge_units */
static inline void merge_flush_func_003A8A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A8A90 */
