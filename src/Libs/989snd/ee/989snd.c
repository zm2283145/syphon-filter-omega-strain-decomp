/*
 * Libs/989snd/ee/989snd: 13 files, 003A6AD0-003A7190
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003A6AD0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
int sceSifLoadModule();                       
int sprintf();                      

#if REGION_PAL || REGION_KOR
/* PAL: retries until the module loads, without the attempt counter. */
int LibInit_LoadIrxModule(char *arg0, int arg1, int arg2, int arg3) {
    int sp90[20];
    int sp50[16];
    int temp_v0;

    sprintf(sp90, "cdrom0:\\IRX\\%s;1", arg0);
    do {
        temp_v0 = sceSifLoadModule(sp90, arg1, arg2);
    } while (temp_v0 < 0);
    if ((temp_v0 < 0) && (arg3 != 0)) {
        sprintf(sp50, "\nUnable to Load IRX Module: %s, err: 0x%x\n", sp90, -temp_v0);
    }
    return temp_v0;
}
#else
int LibInit_LoadIrxModule(char *arg0, int arg1, int arg2, int arg3) {
    int spF0[8];
    int spB0[16];
    int sp60[20];
    int temp_v0;
    int var_s0;

    sprintf(spF0, "cdrom0:\\IRX\\%s;1", arg0);
    var_s0 = 0;
loop_1:
    temp_v0 = sceSifLoadModule(spF0, arg1, arg2);
    if (temp_v0 < 0) {
        var_s0 += 1;
        if (var_s0 >= 0x32) {

        } else {
            goto loop_1;
        }
    }
    if ((temp_v0 < 0) && (arg3 != 0)) {
        sprintf(spB0, "\nUnable to Load IRX Module: %s, err: 0x%x\n", spF0, -temp_v0);
    }
    if (var_s0 != 0) {
        sprintf(sp60, "Failed to load module on first try.  %d attempts required!", (char *) var_s0);
    }
    return temp_v0;
}
#endif
static inline void merge_flush_func_003A6AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6AD0 */

/* merge_units: begin DME_GameHasRoom_Thunk */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Thin wrappers that pack their arguments into a stack buffer and send an
 * IOP sound command (989snd library interface, just before 989snd.c).
 */


/* Sends IOP sound command `cmd` with `size` bytes of arguments and waits. */
extern int snd_SendIOPCommandAndWait(int cmd, int size, int *args);
extern int DME_GameHasRoom(void);
extern int SFOLibInit_AllowPlayer(void);
extern int snd_SendIOPCommandNoWait(int cmd, int size, int *args, int a3, int t0);

int DME_GameHasRoom_Thunk(void) {
    return DME_GameHasRoom();
}

int SFOLibInit_AllowPlayer_Thunk(void) {
    return SFOLibInit_AllowPlayer();
}

int snd_GetMovieNAX(void) {
    return snd_SendIOPCommandAndWait(91, 0, 0);
}

void snd_UpdateMovieADPCM(int a0, int a1) {
    int args[2];

    args[0] = a0;
    args[1] = a1;
    snd_SendIOPCommandAndWait(90, 8, args);
}

int snd_GetTransStatus(void) {
    return snd_SendIOPCommandAndWait(64, 0, 0);
}

void snd_StartMovieSoundEx(int a0, int a1, int a2, int a3, int t0) {
    int args[8];

    args[0] = a0;
    args[1] = a1;
    args[2] = a2;
    args[3] = a3;
    args[4] = t0;
    snd_SendIOPCommandAndWait(62, 20, args);
}

int snd_CloseMovieSound(void) {
    return snd_SendIOPCommandAndWait(60, 0, 0);
}

int snd_PauseMovieSound(void) {
    return snd_SendIOPCommandAndWait(63, 0, 0);
}

int snd_ResetMovieSound(void) {
    return snd_SendIOPCommandAndWait(61, 0, 0);
}

void snd_InitMovieSoundEx(int a0, int a1, int a2, int a3, int t0, int t1) {
    int args[8];

    args[0] = a0;
    args[1] = a1;
    args[2] = a2;
    args[3] = a3;
    args[4] = t0;
    args[5] = t1;
    snd_SendIOPCommandAndWait(59, 24, args);
}

void snd_SetReverbDepth(int a0, int a1, int a2) {
    int args[4];

    args[0] = a0;
    args[1] = a1;
    args[2] = a2;
    snd_SendIOPCommandNoWait(15, 12, args, 0, 0);
}

void snd_SetReverbType(int a0, int a1) {
    int args[2];

    args[0] = a0;
    args[1] = a1;
    snd_SendIOPCommandNoWait(14, 8, args, 0, 0);
}
static inline void merge_flush_DME_GameHasRoom_Thunk(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end DME_GameHasRoom_Thunk */

/* merge_units: begin func_003A6D50 */
#pragma push /* merge_units */
extern char gStreamingInited[];
extern char gCdCallback[];
extern int sceCdCallback(int);

int snd_StreamSafeCdCallback(int a0) {
    int v0;
    int cond;

    v0 = *(int*)(char*)gStreamingInited;
    cond = v0 != 0;
    if (cond) goto L003A6D78;
    v0 = sceCdCallback(a0);
    goto L003A6D88;
L003A6D78:;
    v0 = *(int*)(char*)gCdCallback;
    *(int*)(char*)gCdCallback = a0;
L003A6D88:;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_003A6D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6D50 */

/* merge_units: begin func_003A6DA0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* a member with a user-defined assignment makes the implicit Info copy memberwise (char arrays copied two bytes per step) */
struct W3A6DA0 { int v; void operator=(const W3A6DA0& o) { v = o.v; } };
struct Info3A6DA0 { int a; int b; char name[16]; char ext[8]; W3A6DA0 size; };
struct Buf3A6DA0 { Info3A6DA0 info; char sync[4]; };
extern "C" {
extern Buf3A6DA0 D_00542940;
static Buf3A6DA0* gSFStructPtr = &D_00542940;
#if 0 /* merge_units */
extern int gStreamingInited;
#endif /* merge_units */
extern char gStreamingInited []; /* merge_units */
#define gStreamingInited (*(int*)&gStreamingInited) /* merge_units */



extern int sceCdSearchFile_2(Info3A6DA0* out, char* name);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern void SyncDCache(void* p, char* k);
extern void InvalidDCache(void* p, char* k);
#if 0 /* merge_units */
extern int snd_SendIOPCommandAndWait(int cmd, int size, void* req);
#endif /* merge_units */
namespace mu_func_003A6DA0 { extern "C" int snd_SendIOPCommandAndWait(int cmd, int size, void* req); } /* merge_units */
#define snd_SendIOPCommandAndWait mu_func_003A6DA0::snd_SendIOPCommandAndWait /* merge_units */



}
#pragma push
#pragma opt_unroll_count 2
extern "C" int snd_StreamSafeCdSearchFile(Info3A6DA0* out, char* name)
{
    struct { Buf3A6DA0* buf; char path[0xFC]; } req;
    int r;
    char* k;
    if (gStreamingInited == 0) return sceCdSearchFile_2(out, name);
    req.buf = gSFStructPtr;
    strncpy(req.path, name, 0xFC);
    req.path[0xFB] = 0;
    k = gSFStructPtr->sync;
    SyncDCache(gSFStructPtr, k);
    r = snd_SendIOPCommandAndWait(0x69, 0x100, &req);
    if (r == 1) {
        InvalidDCache(gSFStructPtr, k);
        *out = gSFStructPtr->info;
    }
    return r;
}
#pragma pop
#undef gStreamingInited /* merge_units */
#undef snd_SendIOPCommandAndWait /* merge_units */
static inline void merge_flush_func_003A6DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6DA0 */

/* merge_units: begin func_003A6ED0 */
#pragma push /* merge_units */
#define gStreamingInited (*(int*)&gStreamingInited) /* merge_units */
extern int D_00542810;
extern int sceCdGetError(void);
/* Return the cached value when enabled, otherwise query it. */
int snd_StreamSafeCdGetError(void)
{
    if (gStreamingInited) {
        return D_00542810;
    }
    return sceCdGetError();
}
#undef gStreamingInited /* merge_units */
static inline void merge_flush_func_003A6ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6ED0 */

/* merge_units: begin func_003A6F10 */
#pragma push /* merge_units */
#define gStreamingInited (*(int*)&gStreamingInited) /* merge_units */
/* Send IOP command 0x37 when the sound IOP is up, else fall back. */

extern int sceCdBreak(void);
#if 0 /* merge_units */
extern void snd_SendIOPCommandNoWait(int cmd, int size, void* data, int a3, int t0);
#endif /* merge_units */




int snd_StreamSafeCdBreak(void)
{ extern void snd_SendIOPCommandNoWait(int cmd, int size, void* data, int a3, int t0); /* merge_units */
    if (gStreamingInited == 0)
        return sceCdBreak();
    snd_SendIOPCommandNoWait(0x37, 0, 0, 0, 0);
    return 1;
}
#undef gStreamingInited /* merge_units */
static inline void merge_flush_func_003A6F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6F10 */

/* merge_units: begin func_003A6F70 */
#pragma push /* merge_units */
#define gStreamingInited (*(int*)&gStreamingInited) /* merge_units */
#if 0 /* merge_units */
extern void InvalidDCache(int*, char*);
#endif /* merge_units */




#if 0 /* merge_units */
extern int sceCdSync(void);
#endif /* merge_units */
int sceCdSync(...); /* merge_units */


#if 0 /* merge_units */
extern void snd_FlushSoundCommands(void);
#endif /* merge_units */
int snd_FlushSoundCommands(void); /* merge_units */

extern int gSSReadDone;
extern int gStats;
extern char D_0054283F;
static inline unsigned char Done3A6F70(void) { return !gStats; }
static inline int Poll3A6F70(char* k) { extern void InvalidDCache(int*, char*); /* merge_units */
    int t;
    InvalidDCache(&gStats, k);
    t = Done3A6F70();
    gSSReadDone = t;
    return t;
}
#pragma push
#pragma bool off
int snd_StreamSafeCdSync(int wait)
{ extern int sceCdSync(void); extern void snd_FlushSoundCommands(void); /* merge_units */
    char* k;
    if (gStreamingInited == 0) return sceCdSync();
    k = &D_0054283F;
    if (Poll3A6F70(k) == 1) return 0;
    if (wait == 1) return 1;
    while (gSSReadDone == 0) {
        snd_FlushSoundCommands();
        Poll3A6F70(k);
    }
    return 0;
}
#pragma pop
#undef gStreamingInited /* merge_units */
static inline void merge_flush_func_003A6F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6F70 */

/* merge_units: begin particle_3A7060 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void SyncDCache(int*, char*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void InvalidDCache(int*, char*);
#endif /* merge_units */


#if 0 /* merge_units */
extern int sceCdSync(int);
#endif /* merge_units */


extern int sceCdRead(int, int, int);
extern int snd_SendIOPCommandNoWait(int, int, int*, int, int);

#if 0 /* merge_units */
extern int gStreamingInited;
#endif /* merge_units */
#define gStreamingInited (*(int*)&gStreamingInited) /* merge_units */


extern int gSSRead;
static inline unsigned char Done3A7060(void) { return !gStats; }
static inline int Poll3A7060(char* k) { extern void InvalidDCache(int*, char*); /* merge_units */
    int t;
    InvalidDCache(&gStats, k);
    t = Done3A7060();
    gSSReadDone = t;
    return t;
}
static inline int Check3A7060(int w) { extern int sceCdSync(int); /* merge_units */
    if (gStreamingInited == 0) return sceCdSync(w);
    if (Poll3A7060(&D_0054283F) == 1) return 0;
    return 1;
}
#pragma push
#pragma bool off
int snd_StreamSafeCdRead(int a, int b, int c)
{ extern void SyncDCache(int*, char*); /* merge_units */
    int buf[3];
    if (gStreamingInited == 0) return sceCdRead(a, b, c);
    if (Check3A7060(1) == 1) return 0;
    gStats = 1;
    D_00542810 = 0;
    SyncDCache(&gStats, &D_0054283F);
    gSSRead = 1;
    buf[0] = a;
    buf[1] = b;
    buf[2] = c;
    gSSReadDone = 0;
    snd_SendIOPCommandNoWait(0x38, 0xC, buf, 0, 0);
    return 1;
}
#pragma pop
#undef gStreamingInited /* merge_units */
static inline void merge_flush_particle_3A7060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end particle_3A7060 */

/* merge_units: begin func_003A7190 */
#pragma push /* merge_units */
typedef struct P3A7190 { int a; int b; int c; int d; int e; int f; int g; int h; } P3A7190;
#if 0 /* merge_units */
extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, long long y);
#endif /* merge_units */

int snd_PlayVAGStreamByLocEx_CB(int a, int b, unsigned short c, unsigned short d, int ch, int dh, int e, int f, int g, int h, int x, long long y)
{ extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, long long y); /* merge_units */
    P3A7190 p;
    p.a = a;
    p.b = b;
    p.c = (ch << 16) | c;
    p.d = (dh << 16) | d;
    p.e = e;
    p.f = f;
    p.g = g;
    p.h = h;
    return snd_SendIOPCommandNoWait(0x2C, 0x20, &p, x, y);
}
static inline void merge_flush_func_003A7190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A7190 */

/* merge_units: begin func_003A7200 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void InvalidDCache(int*, char*);
#endif /* merge_units */

#if 0 /* merge_units */
extern int sceCdSync(int);
#endif /* merge_units */

extern int snd_FlushSoundCommands(void);
#if 0 /* merge_units */
extern int snd_SendIOPCommandAndWait(int, int, void*);
#endif /* merge_units */

#if 0 /* merge_units */
extern int gStreamingInited;
#endif /* merge_units */
#define gStreamingInited (*(int*)&gStreamingInited) /* merge_units */

extern int gLoadBusy;
static inline unsigned char Done3A7200(void) { return !gStats; }
static inline int Poll3A7200(char* k) { extern void InvalidDCache(int*, char*); /* merge_units */
    int t;
    InvalidDCache(&gStats, k);
    t = Done3A7200();
    gSSReadDone = t;
    return t;
}
static inline int Sync3A7200(int wait)
{ extern int sceCdSync(int); /* merge_units */
    char* k;
    int t;
    if (gStreamingInited == 0) return sceCdSync(wait);
    k = &D_0054283F;
    t = Poll3A7200(k);
    if (t == 1) return 0;
    if (wait == 1) return 1;
    while (t == 0) {
        snd_FlushSoundCommands();
        t = Poll3A7200(k);
    }
    return 0;
}
#pragma push
#pragma bool off
void snd_CloseVAGStreaming(void)
{ extern int snd_SendIOPCommandAndWait(int, int, void*); /* merge_units */
    if (gStreamingInited) {
        if (gLoadBusy) {
            while (snd_FlushSoundCommands()) { }
        }
        Sync3A7200(0);
        snd_SendIOPCommandAndWait(0x35, 0, 0);
        gStreamingInited = 0;
    }
}
#pragma pop
#undef gStreamingInited /* merge_units */
static inline void merge_flush_func_003A7200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A7200 */

/* merge_units: begin func_003A7310 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * IOP sound command wrappers (989snd library interface).
 */

#include "loose03_types.h"





int snd_StopAllStreams(void) {
    return snd_SendIOPCommandNoWait(52, 0, 0, 0, 0);
}

void snd_SetVAGStreamChannelRange(int a0, int a1, int a2) {
    int args[4];

    args[0] = a0;
    args[1] = a1;
    args[2] = a2;
    snd_SendIOPCommandNoWait(98, 12, args, 0, 0);
}
static inline void merge_flush_func_003A7310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A7310 */

/* merge_units: begin func_003A7370 */
#pragma push /* merge_units */
#define gStreamingInited (*(int*)&gStreamingInited) /* merge_units */
static inline unsigned char Done3A7370(void) { return !gStats; }
static inline int Poll3A7370(char* k) { extern void InvalidDCache(int*, char*); /* merge_units */
    int t;
    InvalidDCache(&gStats, k);
    t = Done3A7370();
    gSSReadDone = t;
    return t;
}
static inline int Sync3A7370(int wait)
{ extern int sceCdSync(int); /* merge_units */
    char* k;
    int t;
    if (gStreamingInited == 0) return sceCdSync(wait);
    k = &D_0054283F;
    t = Poll3A7370(k);
    if (t == 1) return 0;
    if (wait == 1) return 1;
    while (t == 0) {
        snd_FlushSoundCommands();
        t = Poll3A7370(k);
    }
    return 0;
}
#pragma push
#pragma bool off
int snd_InitVAGStreamingEx(int a, int b, int c, int d)
{ extern int snd_SendIOPCommandAndWait(int, int, void*); /* merge_units */
    int buf[4];
    if (gStreamingInited == 1) return 0;
    if (gLoadBusy) {
        while (snd_FlushSoundCommands()) { }
    }
    Sync3A7370(0);
    buf[0] = a;
    buf[1] = b;
    buf[2] = c;
    buf[3] = d;
    gStreamingInited = snd_SendIOPCommandAndWait(0x2A, 0x10, buf);
    return gStreamingInited;
}
#pragma pop
#undef gStreamingInited /* merge_units */
static inline void merge_flush_func_003A7370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A7370 */

/* merge_units: begin func_003A74E0 */
#pragma push /* merge_units */
#include "989snd.h"

typedef struct SndCommandBuffer {
    int num_commands;
    char buffer[4092];
} SndCommandBuffer;

typedef struct SndCommandReturnDef {
    void (*done)(unsigned int, unsigned long);
    unsigned long u_data;
} SndCommandReturnDef;

#if 0 /* merge_units */
extern void SyncDCache(void*, void*);
#endif /* merge_units */

extern void printf(char* fmt, ...);
extern int sceSifCheckStatRpc(void* cd);
extern void FlushCache(int);
extern int sceSifCallRpc(void* cd, int fn, int mode, void* send, int ssize, void* recv, int rsize, int a, int b);
#if 0 /* merge_units */
extern void snd_FlushSoundCommands(void);
#endif /* merge_units */


extern void* memcpy(void*, void*, int);

extern char gSLClientData[];
extern int* gCommBusy;
extern int gAwaitingInts;
extern int gSyncBuffer;
extern int D_0053DC48;
extern int gCommandFillBuffer;
extern int gCaching;
extern SndCommandBuffer* gSndCommandBuffePtr[2];
extern int gCommandBuffeBytesAvail[2];
extern SndCommandReturnDef* gSndCommandReturnDefPtr[2];
extern char D_004BCA50[];
extern char D_004BCA80[];
extern char D_004BCAE0[];

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003A74E0 { extern "C" /* merge_units */
void snd_SendIOPCommandNoWait(int command, int data_size, char* data, void (*done)(unsigned int, unsigned long), unsigned long long u_data)
{ extern void SyncDCache(void*, void*); extern void snd_FlushSoundCommands(void); /* merge_units */
    int x;
    int was_caching = 0;
    int y;
    char* msg;
    int msg_size;
    unsigned int* data_hold;

    if (!gCaching && !gCommBusy && !data_size && !done) {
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
        sceSifCallRpc(gSLClientData, command, 1, 0, 0, &gSyncBuffer, 12, 0, 0);
        return;
    }

    msg_size = data_size + 4;
    y = 0;
    if (msg_size % 4) msg_size += 4 - msg_size % 4;
    if (msg_size > 512) {
        printf(D_004BCA50);
        while (1) {}
    }
    while (gSndCommandBuffePtr[gCommandFillBuffer]->num_commands == 256 || gCommandBuffeBytesAvail[gCommandFillBuffer] < msg_size) {
        if (gCaching) {
            was_caching = 1;
            gCaching = 0;
        }
        snd_FlushSoundCommands();
        if (y == 1 && !snd_quiet)
            printf(D_004BCA80, gCommandFillBuffer, gSndCommandBuffePtr[gCommandFillBuffer]->num_commands);
        y++;
    }
    if (y && !snd_quiet) printf(D_004BCAE0, y);
    if (was_caching) gCaching = 1;

    msg = &gSndCommandBuffePtr[gCommandFillBuffer]->buffer[0xFFC - gCommandBuffeBytesAvail[gCommandFillBuffer]];
    ((short*)msg)[0] = command;
    ((short*)msg)[1] = data_size;
    msg += 4;
    if (command != 0x68) {
        for (x = 0; x < data_size; x++) msg[x] = data[x];
    } else {
        for (x = 0; x < 12; x++) msg[x] = data[x];
        data_hold = ((unsigned int**)data)[3];
        memcpy(msg + 12, data_hold, ((int*)data)[2]);
    }
    gCommandBuffeBytesAvail[gCommandFillBuffer] -= msg_size;
    gSndCommandReturnDefPtr[gCommandFillBuffer][gSndCommandBuffePtr[gCommandFillBuffer]->num_commands].done = done;
    gSndCommandReturnDefPtr[gCommandFillBuffer][gSndCommandBuffePtr[gCommandFillBuffer]->num_commands].u_data = u_data;
    gSndCommandBuffePtr[gCommandFillBuffer]->num_commands++;
    snd_FlushSoundCommands();
}
} /* merge_units */
#pragma pop /* merge_units */
#define snd_SendIOPCommandNoWait mu_func_003A74E0::snd_SendIOPCommandNoWait /* merge_units */
#undef snd_SendIOPCommandNoWait /* merge_units */
static inline void merge_flush_func_003A74E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A74E0 */
