/*
 * Libs/989snd/ee/989snd: 5 files, 003A7190-003A74E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003A7190 */
#pragma push /* merge_units */
#include "types.h"
typedef struct P3A7190 { int a; int b; int c; int d; int e; int f; int g; int h; } P3A7190;
extern int snd_SendIOPCommandNoWait(int cmd, int size, void* data, int x, long long y);
int snd_PlayVAGStreamByLocEx_CB(int a, int b, unsigned short c, unsigned short d, int ch, int dh, int e, int f, int g, int h, int x, long long y)
{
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
extern void InvalidDCache(int*, char*);
extern int sceCdSync(int);
extern int snd_FlushSoundCommands(void);
extern int snd_SendIOPCommandAndWait(int, int, void*);
extern int D_0053DC00;
extern int D_0053DC18;
extern int D_00542800;
extern int D_00542878;
extern char D_0054283F;
static inline unsigned char Done3A7200(void) { return !D_00542800; }
static inline int Poll3A7200(char* k) {
    int t;
    InvalidDCache(&D_00542800, k);
    t = Done3A7200();
    D_0053DC18 = t;
    return t;
}
static inline int Sync3A7200(int wait)
{
    char* k;
    int t;
    if (D_0053DC00 == 0) return sceCdSync(wait);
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
{
    if (D_0053DC00) {
        if (D_00542878) {
            while (snd_FlushSoundCommands()) { }
        }
        Sync3A7200(0);
        snd_SendIOPCommandAndWait(0x35, 0, 0);
        D_0053DC00 = 0;
    }
}
#pragma pop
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

#if 0 /* merge_units */
extern int snd_SendIOPCommandNoWait(int cmd, int size, int* args, int a3, int t0);
#endif /* merge_units */




int snd_StopAllStreams(void) { extern int snd_SendIOPCommandNoWait(int cmd, int size, int* args, int a3, int t0); /* merge_units */
    return snd_SendIOPCommandNoWait(52, 0, 0, 0, 0);
}

void snd_SetVAGStreamChannelRange(int a0, int a1, int a2) { extern int snd_SendIOPCommandNoWait(int cmd, int size, int* args, int a3, int t0); /* merge_units */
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
static inline unsigned char Done3A7370(void) { return !D_00542800; }
static inline int Poll3A7370(char* k) {
    int t;
    InvalidDCache(&D_00542800, k);
    t = Done3A7370();
    D_0053DC18 = t;
    return t;
}
static inline int Sync3A7370(int wait)
{
    char* k;
    int t;
    if (D_0053DC00 == 0) return sceCdSync(wait);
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
{
    int buf[4];
    if (D_0053DC00 == 1) return 0;
    if (D_00542878) {
        while (snd_FlushSoundCommands()) { }
    }
    Sync3A7370(0);
    buf[0] = a;
    buf[1] = b;
    buf[2] = c;
    buf[3] = d;
    D_0053DC00 = snd_SendIOPCommandAndWait(0x2A, 0x10, buf);
    return D_0053DC00;
}
#pragma pop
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

extern void SyncDCache(void*, void*);
extern void printf(char* fmt, ...);
extern int sceSifCheckStatRpc(void* cd);
extern void FlushCache(int);
extern int sceSifCallRpc(void* cd, int fn, int mode, void* send, int ssize, void* recv, int rsize, int a, int b);
#if 0 /* merge_units */
extern void snd_FlushSoundCommands(void);
#endif /* merge_units */

extern void* memcpy(void*, void*, int);

extern char D_0053DBC0[];
extern int* D_0053DBE8;
extern int D_0053DBF0;
extern int D_0053DC40;
extern int D_0053DC48;
extern int D_00542840;
extern int D_00542848;
extern SndCommandBuffer* D_004934E0[2];
extern int D_004934E8[2];
extern SndCommandReturnDef* D_004934F0[2];
extern char D_004BCA50[];
extern char D_004BCA80[];
extern char D_004BCAE0[];

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003A74E0 { extern "C" /* merge_units */
void snd_SendIOPCommandNoWait(int command, int data_size, char* data, void (*done)(unsigned int, unsigned long), unsigned long long u_data)
{ extern void snd_FlushSoundCommands(void); /* merge_units */
    int x;
    int was_caching = 0;
    int y;
    char* msg;
    int msg_size;
    unsigned int* data_hold;

    if (!D_00542848 && !D_0053DBE8 && !data_size && !done) {
        D_0053DC48 = 0;
        D_0053DBF0 = 1;
        D_0053DBE8 = &D_0053DC40;
        D_0053DC40 = 0;
        SyncDCache(&D_0053DC40, (char*)&D_0053DC40 + 3);
        SyncDCache(&D_0053DC48, (char*)&D_0053DC48 + 3);
        while (sceSifCheckStatRpc(D_0053DBC0)) {
            if (!snd_quiet) printf(snd_rpcCollisionMsg);
            snd_FlushSoundCommands();
            FlushCache(0);
        }
        sceSifCallRpc(D_0053DBC0, command, 1, 0, 0, &D_0053DC40, 12, 0, 0);
        return;
    }

    msg_size = data_size + 4;
    y = 0;
    if (msg_size % 4) msg_size += 4 - msg_size % 4;
    if (msg_size > 512) {
        printf(D_004BCA50);
        while (1) {}
    }
    while (D_004934E0[D_00542840]->num_commands == 256 || D_004934E8[D_00542840] < msg_size) {
        if (D_00542848) {
            was_caching = 1;
            D_00542848 = 0;
        }
        snd_FlushSoundCommands();
        if (y == 1 && !snd_quiet)
            printf(D_004BCA80, D_00542840, D_004934E0[D_00542840]->num_commands);
        y++;
    }
    if (y && !snd_quiet) printf(D_004BCAE0, y);
    if (was_caching) D_00542848 = 1;

    msg = &D_004934E0[D_00542840]->buffer[0xFFC - D_004934E8[D_00542840]];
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
    D_004934E8[D_00542840] -= msg_size;
    D_004934F0[D_00542840][D_004934E0[D_00542840]->num_commands].done = done;
    D_004934F0[D_00542840][D_004934E0[D_00542840]->num_commands].u_data = u_data;
    D_004934E0[D_00542840]->num_commands++;
    snd_FlushSoundCommands();
}
} /* merge_units */
#pragma pop /* merge_units */
#define snd_SendIOPCommandNoWait mu_func_003A74E0::snd_SendIOPCommandNoWait /* merge_units */
#undef snd_SendIOPCommandNoWait /* merge_units */
static inline void merge_flush_func_003A74E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A74E0 */
