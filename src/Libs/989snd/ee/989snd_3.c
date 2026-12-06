/*
 * Libs/989snd/ee/989snd: 8 files, 003A6AD0-003A7060
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003A6AD0 */
#pragma push /* merge_units */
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
extern char D_0053DC00[];
extern char D_0053DC08[];
extern int sceCdCallback(int);

int snd_StreamSafeCdCallback(int a0) {
    int v0;
    int cond;

    v0 = *(int*)(char*)D_0053DC00;
    cond = v0 != 0;
    if (cond) goto L003A6D78;
    v0 = sceCdCallback(a0);
    goto L003A6D88;
L003A6D78:;
    v0 = *(int*)(char*)D_0053DC08;
    *(int*)(char*)D_0053DC08 = a0;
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
static Buf3A6DA0* D_00493500 = &D_00542940;
#if 0 /* merge_units */
extern int D_0053DC00;
#endif /* merge_units */
#define D_0053DC00 (*(int*)&D_0053DC00) /* merge_units */


extern int sceCdSearchFile_2(Info3A6DA0* out, char* name);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern void SyncDCache(void* p, char* k);
extern void InvalidDCache(void* p, char* k);
#if 0 /* merge_units */
extern int snd_SendIOPCommandAndWait(int cmd, int size, void* req);
#endif /* merge_units */
#define snd_SendIOPCommandAndWait(a0, a1, a2) (snd_SendIOPCommandAndWait((a0), (a1), (int *)(a2))) /* merge_units */


}
#pragma push
#pragma opt_unroll_count 2
extern "C" int snd_StreamSafeCdSearchFile(Info3A6DA0* out, char* name)
{
    struct { Buf3A6DA0* buf; char path[0xFC]; } req;
    int r;
    char* k;
    if (D_0053DC00 == 0) return sceCdSearchFile_2(out, name);
    req.buf = D_00493500;
    strncpy(req.path, name, 0xFC);
    req.path[0xFB] = 0;
    k = D_00493500->sync;
    SyncDCache(D_00493500, k);
    r = snd_SendIOPCommandAndWait(0x69, 0x100, &req);
    if (r == 1) {
        InvalidDCache(D_00493500, k);
        *out = D_00493500->info;
    }
    return r;
}
#pragma pop
#undef D_0053DC00 /* merge_units */
#undef snd_SendIOPCommandAndWait /* merge_units */
static inline void merge_flush_func_003A6DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6DA0 */

/* merge_units: begin func_003A6ED0 */
#pragma push /* merge_units */
#define D_0053DC00 (*(int*)&D_0053DC00) /* merge_units */
extern int D_00542810;
extern int sceCdGetError(void);
/* Return the cached value when enabled, otherwise query it. */
int snd_StreamSafeCdGetError(void)
{
    if (D_0053DC00) {
        return D_00542810;
    }
    return sceCdGetError();
}
#undef D_0053DC00 /* merge_units */
static inline void merge_flush_func_003A6ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6ED0 */

/* merge_units: begin func_003A6F10 */
#pragma push /* merge_units */
#define D_0053DC00 (*(int*)&D_0053DC00) /* merge_units */
/* Send IOP command 0x37 when the sound IOP is up, else fall back. */

extern int sceCdBreak(void);
#if 0 /* merge_units */
extern void snd_SendIOPCommandNoWait(int cmd, int size, void* data, int a3, int t0);
#endif /* merge_units */
#define snd_SendIOPCommandNoWait(a0, a1, a2, a3, a4) ((void)snd_SendIOPCommandNoWait((a0), (a1), (int *)(a2), (a3), (a4))) /* merge_units */



int snd_StreamSafeCdBreak(void)
{
    if (D_0053DC00 == 0)
        return sceCdBreak();
    snd_SendIOPCommandNoWait(0x37, 0, 0, 0, 0);
    return 1;
}
#undef D_0053DC00 /* merge_units */
#undef snd_SendIOPCommandNoWait /* merge_units */
static inline void merge_flush_func_003A6F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6F10 */

/* merge_units: begin func_003A6F70 */
#pragma push /* merge_units */
#define D_0053DC00 (*(int*)&D_0053DC00) /* merge_units */
#if 0 /* merge_units */
extern void InvalidDCache(int*, char*);
#endif /* merge_units */
#define InvalidDCache(a0, a1) (InvalidDCache((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern int sceCdSync(void);
#endif /* merge_units */
int sceCdSync(...); /* merge_units */

extern void snd_FlushSoundCommands(void);
extern int D_0053DC18;
extern int D_00542800;
extern char D_0054283F;
static inline unsigned char Done3A6F70(void) { return !D_00542800; }
static inline int Poll3A6F70(char* k) {
    int t;
    InvalidDCache(&D_00542800, k);
    t = Done3A6F70();
    D_0053DC18 = t;
    return t;
}
#pragma push
#pragma bool off
int snd_StreamSafeCdSync(int wait)
{
    char* k;
    if (D_0053DC00 == 0) return sceCdSync();
    k = &D_0054283F;
    if (Poll3A6F70(k) == 1) return 0;
    if (wait == 1) return 1;
    while (D_0053DC18 == 0) {
        snd_FlushSoundCommands();
        Poll3A6F70(k);
    }
    return 0;
}
#pragma pop
#undef D_0053DC00 /* merge_units */
#undef InvalidDCache /* merge_units */
static inline void merge_flush_func_003A6F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6F70 */

/* merge_units: begin particle_3A7060 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void SyncDCache(int*, char*);
#endif /* merge_units */
#define SyncDCache(a0, a1) (SyncDCache((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void InvalidDCache(int*, char*);
#endif /* merge_units */
#define InvalidDCache(a0, a1) (InvalidDCache((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int sceCdSync(int);
#endif /* merge_units */
#define sceCdSync(a0) (sceCdSync((int)(a0))) /* merge_units */

extern int sceCdRead(int, int, int);
#if 0 /* merge_units */
extern int snd_SendIOPCommandNoWait(int, int, int*, int, int);
#endif /* merge_units */
#define snd_SendIOPCommandNoWait(a0, a1, a2, a3, a4) (snd_SendIOPCommandNoWait((a0), (a1), (a2), (a3), (a4))) /* merge_units */

#if 0 /* merge_units */
extern int D_0053DC00;
#endif /* merge_units */
#define D_0053DC00 (*(int*)&D_0053DC00) /* merge_units */

extern int D_0053DC10;
static inline unsigned char Done3A7060(void) { return !D_00542800; }
static inline int Poll3A7060(char* k) {
    int t;
    InvalidDCache(&D_00542800, k);
    t = Done3A7060();
    D_0053DC18 = t;
    return t;
}
static inline int Check3A7060(int w) {
    if (D_0053DC00 == 0) return sceCdSync(w);
    if (Poll3A7060(&D_0054283F) == 1) return 0;
    return 1;
}
#pragma push
#pragma bool off
int snd_StreamSafeCdRead(int a, int b, int c)
{
    int buf[3];
    if (D_0053DC00 == 0) return sceCdRead(a, b, c);
    if (Check3A7060(1) == 1) return 0;
    D_00542800 = 1;
    D_00542810 = 0;
    SyncDCache(&D_00542800, &D_0054283F);
    D_0053DC10 = 1;
    buf[0] = a;
    buf[1] = b;
    buf[2] = c;
    D_0053DC18 = 0;
    snd_SendIOPCommandNoWait(0x38, 0xC, buf, 0, 0);
    return 1;
}
#pragma pop
#undef SyncDCache /* merge_units */
#undef InvalidDCache /* merge_units */
#undef sceCdSync /* merge_units */
#undef snd_SendIOPCommandNoWait /* merge_units */
#undef D_0053DC00 /* merge_units */
static inline void merge_flush_particle_3A7060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end particle_3A7060 */
