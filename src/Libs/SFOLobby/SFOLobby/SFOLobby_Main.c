/*
 * Libs/SFOLobby/SFOLobby/SFOLobby_Main: 7 files, 00451BE0-004526D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00451BE0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
typedef struct S451BE0 {
    char p0[0x1B38]; int f1B38; char p1B3C[0x1B80 - 0x1B3C]; int f1B80;
    char p1B84[0x1BE8 - 0x1B84]; char f1BE8[0x40];
    int f1C28; int f1C2C; char p1C30[0x1EB4 - 0x1C30]; int f1EB4; char f1EB8[0x40];
} S451BE0;
extern int D_00497770;
extern char D_004C0FA0[];
extern char D_004C0FA8[];
#if 0 /* merge_units */
extern void Libc_Strcpy(char*, const char*);
#endif /* merge_units */
int Libc_Strcpy(char*, char*); /* merge_units */


extern char* strrchr(const char*, int);
extern int sprintf(char*, const char*, ...);
#if 0 /* merge_units */
extern int SFOLobby_ChannelInfoRequest(S451BE0*, int);
#endif /* merge_units */
int SFOLobby_ChannelInfoRequest(); /* merge_units */


#if 0 /* merge_units */
extern int SFOLobby_FindChannel(S451BE0*, char*);
#endif /* merge_units */
int SFOLobby_FindChannel(); /* merge_units */


#if 0 /* merge_units */
extern int SFOLobby_CreateChannel(S451BE0*, char*, char*);
#endif /* merge_units */
int SFOLobby_CreateChannel(); /* merge_units */


#if 0 /* merge_units */
extern int SFOLobby_JoinChannel(S451BE0*, int, int);
#endif /* merge_units */
int SFOLobby_JoinChannel(); /* merge_units */



int SFOLobby_HandleOverflowJoinChannel(S451BE0* s, int id)
{ extern void Libc_Strcpy(char*, const char*); /* merge_units */
    char buf[0x40];
    int i;
    char* p;

    for (i = 1; i < D_00497770; ) {
        if (!SFOLobby_ChannelInfoRequest(s, id))
            return 0;
        if (s->f1C2C - s->f1C28 > 0) {
            if (!SFOLobby_JoinChannel(s, id, 0))
                return 0;
            s->f1EB4 = id;
            Libc_Strcpy(s->f1EB8, s->f1BE8);
            return 1;
        }
        Libc_Strcpy(buf, s->f1BE8);
        p = strrchr(buf, '_');
        if (!p)
            return 0;
        sprintf(p, D_004C0FA0, i++);
        if (!SFOLobby_FindChannel(s, buf)) {
            if (!SFOLobby_CreateChannel(s, buf, D_004C0FA8))
                return 0;
            if (!SFOLobby_JoinChannel(s, s->f1B38, 0))
                return 0;
            s->f1EB4 = s->f1B38;
            Libc_Strcpy(s->f1EB8, buf);
            return 1;
        }
        id = s->f1B80;
    }
    return 0;
}
static inline void merge_flush_func_00451BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00451BE0 */

/* merge_units: begin func_00451D70 */
#pragma push /* merge_units */
int Libc_Strcpy(char*, char*);
int SFOLobby_GetMillisecs(void);
int MediusGetChannelInfo(void*, void*);
void* memset(void*, int, unsigned int);
extern int D_00497890;
extern char D_004C0FB0[];
extern char SFOLobby_Callback_ChannelInfo;

typedef struct Ip_451D70 { char c[0x11]; } Ip_451D70;
typedef void (*CbFn_451D70)(int, int);
typedef struct Lobby_451D70 {
    char pad0[0x200];
    int f200;
    char pad204[0x24C - 0x204];
    int f24C;
    char pad250[0x2409 - 0x250];
    char f2409;
    char pad240A[0x2410 - 0x240A];
    int f2410;
    char pad2414[4];
    Ip_451D70 ip;
    char pad2429[0x2550 - 0x2429];
    CbFn_451D70 cb;
    char pad2554[0x2564 - 0x2554];
    unsigned char err;
    char pad2565[3];
    char* errFile;
    int errLine;
} Lobby_451D70;
#if 0 /* merge_units */
int SFOLobby_Poll(Lobby_451D70*, int, int, int);
#endif /* merge_units */
int SFOLobby_Poll(void*, int, int, int); /* merge_units */



static inline void SetErr_451D70(Lobby_451D70* self, unsigned char code, char* file, int line)
{
    if (self->err != 5) {
        self->err = code;
        self->errFile = file;
        self->errLine = line;
    }
}

int SFOLobby_ChannelInfoRequest(Lobby_451D70* self, int id)
{ extern int SFOLobby_Poll(Lobby_451D70*, int, int, int); /* merge_units */
    struct { char name[0x15]; char ip[0x13]; int f28; } req;

    memset(&req, 0, sizeof(req));
    Libc_Strcpy(req.name, D_004C0FA8);
    Libc_Strcpy(req.ip, self->ip.c);
    req.f28 = id;
    self->f200 = 0;
    self->f2410 = SFOLobby_GetMillisecs();
    self->f24C = MediusGetChannelInfo(&req, &SFOLobby_Callback_ChannelInfo);
    while (self->f200 == 0) {
        self->f2409 = 1;
        if (self->cb)
            self->cb(0, 0);
        self->f2409 = 0;
        if (self->f24C) {
            SetErr_451D70(self, 0x18, D_004C0FB0, REGION_KSEL(REGION_SEL(0x629, 0x639), 0x641));
            return 0;
        }
        if (!SFOLobby_Poll(self, self->f2410, D_00497890, 0)) {
            SetErr_451D70(self, 2, D_004C0FB0, REGION_KSEL(REGION_SEL(0x62F, 0x63f), 0x647));
            return 0;
        }
    }
    return 1;
}
static inline void merge_flush_func_00451D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00451D70 */

/* merge_units: begin func_00451ED0 */
#pragma push /* merge_units */
int MediusFindWorldByName(void*, void*);
extern char SFOLobby_Callback_FindChannel;

typedef struct Ip_451ED0 { char c[0x11]; } Ip_451ED0;
typedef void (*CbFn_451ED0)(int, int);
typedef struct Lobby_451ED0 {
    char pad0[0x1FC];
    int f1FC;
    char pad200[0x24C - 0x200];
    int f24C;
    char pad250[0x1B3C - 0x250];
    char f1B3C[0x18];
    int f1B54;
    char pad1B58[0x1BC8 - 0x1B58];
    signed char f1BC8;
    char pad1BC9[0x2409 - 0x1BC9];
    char f2409;
    char pad240A[0x2410 - 0x240A];
    int f2410;
    char pad2414[4];
    Ip_451ED0 ip;
    char pad2429[0x2550 - 0x2429];
    CbFn_451ED0 cb;
    char pad2554[0x2564 - 0x2554];
    unsigned char err;
    char pad2565[3];
    char* errFile;
    int errLine;
} Lobby_451ED0;
#if 0 /* merge_units */
int SFOLobby_Poll(Lobby_451ED0*, int, int, int);
#endif /* merge_units */




static inline void SetErr_451ED0(Lobby_451ED0* self, unsigned char code, char* file, int line)
{
    if (self->err != 5) {
        self->err = code;
        self->errFile = file;
        self->errLine = line;
    }
}

int SFOLobby_FindChannel(Lobby_451ED0* self, char* room)
{ extern int SFOLobby_Poll(Lobby_451ED0*, int, int, int); /* merge_units */
    struct { char name[0x15]; Ip_451ED0 ip; char room[0x42]; int f68; } req;

    memset(&req, 0, sizeof(req));
    memset(self->f1B3C, 0, 0x90);
    Libc_Strcpy(req.name, D_004C0FA8);
    Libc_Strcpy(req.ip.c, self->ip.c);
    Libc_Strcpy(req.room, room);
    req.f68 = 1;
    self->f1FC = 0;
    self->f2410 = SFOLobby_GetMillisecs();
    self->f24C = MediusFindWorldByName(&req, &SFOLobby_Callback_FindChannel);
    while (self->f1BC8 != 1) {
        self->f2409 = 1;
        if (self->cb)
            self->cb(0, 0);
        self->f2409 = 0;
        if (self->f24C) {
            SetErr_451ED0(self, 0x18, D_004C0FB0, REGION_KSEL(REGION_SEL(0x5FD, 0x60d), 0x615));
            return 0;
        }
        if (!SFOLobby_Poll(self, self->f2410, D_00497890, 0)) {
            SetErr_451ED0(self, 2, D_004C0FB0, REGION_KSEL(REGION_SEL(0x603, 0x613), 0x61b));
            return 0;
        }
    }
    return self->f1B54 != 1;
}
static inline void merge_flush_func_00451ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00451ED0 */

/* merge_units: begin func_00452050 */
#pragma push /* merge_units */
int MediusJoinChannel(void*, void*);
int MediusConnect(void*, void*);
void* memcpy(void*, const void*, unsigned int);
extern int D_00497728;
extern int D_00497740;
extern int D_00497910;
extern char D_004C0FC8[];
extern char SFOLobby_Callback_JoinChannel;
extern char SFOLobby_Callback_MediusConnect[];
extern char SFOLobby_Callback_RemoteClientConnect[];
extern char SFOLobby_Callback_RemoteClientDisconnect[];

typedef struct Ip_452050 { char c[0x11]; } Ip_452050;
typedef void (*CbFn_452050)(int, int);
typedef struct Lobby_452050 {
    char pad0[0x180];
    int f180;
    int f184;
    char pad188[0x1C0 - 0x188];
    int f1C0;
    char pad1C4[0x24C - 0x1C4];
    int f24C;
    char pad250[0x9C8 - 0x250];
    int f9C8;
    char f9CC[0x9C];
    char padA68[0x1EAC - 0xA68];
    int f1EAC;
    char pad1EB0[0x2409 - 0x1EB0];
    char f2409;
    char pad240A[0x2410 - 0x240A];
    int f2410;
    char pad2414[4];
    Ip_452050 ip;
    char pad2429[0x2550 - 0x2429];
    CbFn_452050 cb;
    char pad2554[0x2564 - 0x2554];
    unsigned char err;
    char pad2565[3];
    char* errFile;
    int errLine;
} Lobby_452050;
#if 0 /* merge_units */
int SFOLobby_Poll(Lobby_452050*, int, int, int);
#endif /* merge_units */



int SFOLobby_MediusDisconnectMAS(Lobby_452050*);
int SFOLobby_UpdateClientState(Lobby_452050*, int);
#if 0 /* merge_units */
int SFOLobby_ChannelInfoRequest(Lobby_452050*, int);
#endif /* merge_units */




static inline void SetErr_452050(Lobby_452050* self, unsigned char code, char* file, int line)
{
    if (self->err != 5) {
        self->err = code;
        self->errFile = file;
        self->errLine = line;
    }
}

static inline void Pump_452050(Lobby_452050* self)
{
    self->f2409 = 1;
    if (self->cb)
        self->cb(0, 0);
    self->f2409 = 0;
}

int SFOLobby_JoinChannel(Lobby_452050* self, int id, int unused)
{ extern int SFOLobby_Poll(Lobby_452050*, int, int, int); extern int SFOLobby_ChannelInfoRequest(Lobby_452050*, int); /* merge_units */
    char tail[8];
    struct { char p0[0xA0]; int fA0; char pA4[0xF0 - 0xA4]; int fF0; char* fF4; char* fF8; char* fFC; } buf;
    struct { char name[0x15]; Ip_452050 ip; char p26[2]; int f28; char name2[0x20]; } req;
    int i;
    int j;

    i = 0;
    memset(&buf, 0, sizeof(buf));
    memset(tail, 0, 8);
    memset(&req, 0, sizeof(req));
    Libc_Strcpy(req.name, D_004C0FC8);
    req.ip = self->ip;
    req.f28 = id;
    Libc_Strcpy(req.name2, D_004C0FA8);
    self->f1C0 = 0;
    self->f2410 = SFOLobby_GetMillisecs();
    for (j = 0; j < D_00497910 && self->f1C0 == 0; ) {
        j++;
        self->f24C = MediusJoinChannel(&req, &SFOLobby_Callback_JoinChannel);
        while (self->f1C0 == 0) {
            Pump_452050(self);
            if (self->f24C) {
                SetErr_452050(self, 0x16, D_004C0FB0, REGION_KSEL(REGION_SEL(0x57E, 0x58e), 0x596));
                return 0;
            }
            if (!SFOLobby_Poll(self, self->f2410, D_00497890, 0))
                break;
        }
    }
    if (self->f1C0 == 0) {
        SetErr_452050(self, 2, D_004C0FB0, REGION_KSEL(REGION_SEL(0x58D, 0x59d), 0x5a5));
        return 0;
    }
    if (self->f9C8) {
        SetErr_452050(self, 0x16, D_004C0FB0, REGION_KSEL(REGION_SEL(0x594, 0x5a4), 0x5ac));
        return 0;
    }
    if (!SFOLobby_MediusDisconnectMAS(self))
        return 0;
    memcpy(&buf, self->f9CC, 0x9C);
    buf.fA0 = 0;
    buf.fF4 = SFOLobby_Callback_MediusConnect;
    buf.fF8 = SFOLobby_Callback_RemoteClientConnect;
    buf.fFC = SFOLobby_Callback_RemoteClientDisconnect;
    buf.fF0 = D_00497728;
    for (; i < D_00497740 && self->f180 == -1; ) {
        Pump_452050(self);
        i++;
        self->f24C = MediusConnect(&buf, tail);
        if (self->f24C) {
            SetErr_452050(self, 0xC, D_004C0FB0, REGION_KSEL(REGION_SEL(0x5B6, 0x5c6), 0x5ce));
            continue;
        }
        self->f184 = 0;
        self->f2410 = SFOLobby_GetMillisecs();
        while (self->f184 == 0) {
            Pump_452050(self);
            if (!SFOLobby_Poll(self, self->f2410, D_00497890, 0)) {
                SetErr_452050(self, 2, D_004C0FB0, REGION_KSEL(REGION_SEL(0x5C2, 0x5d2), 0x5da));
                return 0;
            }
        }
    }
    if (self->f180 == -1) {
        SetErr_452050(self, 0xC, D_004C0FB0, REGION_KSEL(REGION_SEL(0x5CC, 0x5dc), 0x5e4));
        return 0;
    }
    self->f1EAC = id;
    if (!SFOLobby_UpdateClientState(self, 1))
        return 0;
    if (!SFOLobby_ChannelInfoRequest(self, self->f1EAC))
        return 0;
    if (self->err != 5)
        self->err = 0;
    return 1;
}
static inline void merge_flush_func_00452050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00452050 */

/* merge_units: begin func_004524C0 */
#pragma push /* merge_units */
int KM_GetSoftwareID(void);
int MediusCreateChannel(void*, void*);
extern int D_00497758;
extern char SFOLobby_Callback_CreateChannel;

typedef struct Ip_4524C0 { char c[0x11]; } Ip_4524C0;
typedef void (*CbFn_4524C0)(int, int);
typedef struct Lobby_4524C0 {
    char pad0[0x1F8];
    int f1F8;
    char pad1FC[0x24C - 0x1FC];
    int f24C;
    char pad250[0x1B34 - 0x250];
    int f1B34;
    char pad1B38[0x2409 - 0x1B38];
    char f2409;
    char pad240A[0x2410 - 0x240A];
    int f2410;
    char pad2414[4];
    Ip_4524C0 ip;
    char pad2429[0x2550 - 0x2429];
    CbFn_4524C0 cb;
    char pad2554[0x2564 - 0x2554];
    unsigned char err;
    char pad2565[3];
    char* errFile;
    int errLine;
} Lobby_4524C0;
#if 0 /* merge_units */
int SFOLobby_Poll(Lobby_4524C0*, int, int, int);
#endif /* merge_units */




static inline void SetErr_4524C0(Lobby_4524C0* self, unsigned char code, char* file, int line)
{
    if (self->err != 5) {
        self->err = code;
        self->errFile = file;
        self->errLine = line;
    }
}

int SFOLobby_CreateChannel(Lobby_4524C0* self, char* user, char* pass)
{ extern int SFOLobby_Poll(Lobby_4524C0*, int, int, int); /* merge_units */
    char tail[8];
    char buf[0x100];
    struct { char name[0x15]; Ip_4524C0 ip; int f68; int f6C; char user[0x40]; char pass[0x24]; } sl;

    memset(buf, 0, 0x100);
    memset(tail, 0, 8);
    memset(&sl, 0, 0x94);
    Libc_Strcpy(sl.name, D_004C0FC8);
    sl.ip = self->ip;
    sl.f68 = KM_GetSoftwareID();
    sl.f6C = D_00497758;
    Libc_Strcpy(sl.user, user);
    Libc_Strcpy(sl.pass, pass);
    self->f1F8 = 0;
    self->f2410 = SFOLobby_GetMillisecs();
    self->f24C = MediusCreateChannel(&sl, &SFOLobby_Callback_CreateChannel);
    while (self->f1F8 == 0) {
        self->f2409 = 1;
        if (self->cb)
            self->cb(0, 0);
        self->f2409 = 0;
        if (self->f24C) {
            SetErr_4524C0(self, 0x17, D_004C0FB0, REGION_KSEL(REGION_SEL(0x53F, 0x54f), 0x557));
            return 0;
        }
        if (!SFOLobby_Poll(self, self->f2410, D_00497890, 0)) {
            SetErr_4524C0(self, 2, D_004C0FB0, REGION_KSEL(REGION_SEL(0x545, 0x555), 0x55d));
            return 0;
        }
    }
    if (self->f1B34) {
        SetErr_4524C0(self, 0x17, D_004C0FB0, REGION_KSEL(REGION_SEL(0x54D, 0x55d), 0x565));
        return 0;
    }
    return 1;
}
static inline void merge_flush_func_004524C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004524C0 */

/* merge_units: begin SFOLobby_FindAndJoinChannel */
#pragma push /* merge_units */
int* SFOLobby_MemAlloc(int);
void SFOLobby_MemFree(int*);
void SFOLobby_InitHeadsetAudioParams(char*);
int sprintf(char*, const char*, ...);
extern int D_00585F90;
extern char D_004C0FD0[];
extern char SFOLobby_Callback_FindWorldByName;

typedef struct Ip_4526D0 { char c[0x11]; } Ip_4526D0;
typedef void (*CbFn_4526D0)(int, int);
typedef struct Lobby_4526D0 {
    char pad0[0x244];
    unsigned char f244;
    char pad245[3];
    int* f248;
    int f24C;
    char pad250[0x1B38 - 0x250];
    int f1B38;
    char pad1B3C[0x1EB4 - 0x1B3C];
    int f1EB4;
    char f1EB8[0x40];
    char pad1EF8[0x2409 - 0x1EF8];
    char f2409;
    char pad240A[0x2410 - 0x240A];
    int f2410;
    char pad2414[4];
    Ip_4526D0 ip;
    char pad2429[0x2550 - 0x2429];
    CbFn_4526D0 cb;
    char pad2554[0x2564 - 0x2554];
    unsigned char err;
    char pad2565[3];
    char* errFile;
    int errLine;
} Lobby_4526D0;
#if 0 /* merge_units */
int SFOLobby_Poll(Lobby_4526D0*, int, int, int);
#endif /* merge_units */

#if 0 /* merge_units */
int SFOLobby_JoinChannel(Lobby_4526D0*, int, char*);
#endif /* merge_units */

#if 0 /* merge_units */
int SFOLobby_CreateChannel(Lobby_4526D0*, char*, char*);
#endif /* merge_units */


static inline void SetErr_4526D0(Lobby_4526D0* self, unsigned char code, char* file, int line)
{
    if (self->err != 5) {
        self->err = code;
        self->errFile = file;
        self->errLine = line;
    }
}

static inline void Free_4526D0(Lobby_4526D0* self)
{
    SFOLobby_MemFree(self->f248);
    self->f248 = 0;
}

int SFOLobby_FindAndJoinChannel(Lobby_4526D0* self, char* room)
{ extern int SFOLobby_Poll(Lobby_4526D0*, int, int, int); extern int SFOLobby_JoinChannel(Lobby_4526D0*, int, char*); extern int SFOLobby_CreateChannel(Lobby_4526D0*, char*, char*); /* merge_units */
    struct { char name[0x15]; Ip_4526D0 ip; char room[0x42]; int f68; } req;
    char info[0x60];
    char pass[0x100];
    char name[0x40];
    int j;
    int i;
    int id;

    memset(&req, 0, sizeof(req));
    Libc_Strcpy(req.name, D_004C0FA8);
    Libc_Strcpy(req.ip.c, self->ip.c);
    Libc_Strcpy(req.room, room);
    req.f68 = 1;
    self->f244 = 0;
    self->f2410 = SFOLobby_GetMillisecs();
    self->f248 = SFOLobby_MemAlloc(D_00585F90 * 4);
    for (i = 0; i < D_00585F90; i++)
        self->f248[i] = -1;
    self->f24C = MediusFindWorldByName(&req, &SFOLobby_Callback_FindWorldByName);
    while (self->f244 == 0) {
        self->f2409 = 1;
        if (self->cb)
            self->cb(0, 0);
        self->f2409 = 0;
        if (self->f24C) {
            SetErr_4526D0(self, 0x18, D_004C0FB0, REGION_KSEL(REGION_SEL(0x4C1, 0x4d1), 0x4d9));
            Free_4526D0(self);
            return 0;
        }
        if (!SFOLobby_Poll(self, self->f2410, D_00497890, 0)) {
            SetErr_4526D0(self, 2, D_004C0FB0, REGION_KSEL(REGION_SEL(0x4CC, 0x4dc), 0x4e4));
            Free_4526D0(self);
            return 0;
        }
    }
    SFOLobby_InitHeadsetAudioParams(info);
    Libc_Strcpy(pass, D_004C0FA8);
    for (j = 0; j < D_00585F90; j++) {
        id = self->f248[j];
        if (id != -1) {
            if (SFOLobby_JoinChannel(self, id, info)) {
                self->f1EB4 = id;
                sprintf(self->f1EB8, D_004C0FD0, room, j);
                Free_4526D0(self);
                return 1;
            }
        } else {
            sprintf(name, D_004C0FD0, room, j);
            if (!SFOLobby_CreateChannel(self, name, pass)) {
                SetErr_4526D0(self, 0x17, D_004C0FB0, REGION_KSEL(REGION_SEL(0x4F6, 0x506), 0x50e));
                Free_4526D0(self);
                return 0;
            }
            if (!SFOLobby_JoinChannel(self, self->f1B38, info)) {
                SetErr_4526D0(self, 0x16, D_004C0FB0, REGION_KSEL(REGION_SEL(0x4FF, 0x50f), 0x517));
                Free_4526D0(self);
                return 0;
            }
            self->f1EB4 = self->f1B38;
            Libc_Strcpy(self->f1EB8, name);
            Free_4526D0(self);
            return 1;
        }
    }
    Free_4526D0(self);
    return 0;
}
static inline void merge_flush_SFOLobby_FindAndJoinChannel(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_FindAndJoinChannel */

/* merge_units: begin SFOLobby_UsesNumberedChannels */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



/* True when D_00585F90 is nonzero. */
int SFOLobby_UsesNumberedChannels(void) {
    return D_00585F90 != 0;
}
static inline void merge_flush_SFOLobby_UsesNumberedChannels(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_UsesNumberedChannels */
