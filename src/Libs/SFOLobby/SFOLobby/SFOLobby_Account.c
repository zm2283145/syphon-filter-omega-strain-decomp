/*
 * Libs/SFOLobby/SFOLobby/SFOLobby_Account: 14 files, 004452D0-00445F40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin SFOLobby_Account_4452D0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Address lies just before SFOLobby_Account.cc (starts 0x004452F0).
 */

#include "types.h"

extern int D_004976D8;

/* Returns the Medius world id. */
int SFOMGCL_Get_MediusWorldID(void) {
    return D_004976D8;
}

/* Sets the Medius world id. */
void SFOMGCL_Set_MediusWorldID(int value) {
    D_004976D8 = value;
}
static inline void merge_flush_SFOLobby_Account_4452D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Account_4452D0 */

/* merge_units: begin func_004452F0 */
#pragma push /* merge_units */
extern char D_004C0B50[]; extern char D_004C0B60[];
extern int D_00497890;
extern void SFOLobby_Callback_AccountLogout(void);
extern int MediusAccountLogout(void*, void*);
typedef struct Msg_4452F0 {
    char a[0x15];
    char b[0x11];
} Msg_4452F0;
/* Sends a Medius account logout request and waits for the reply. */
int SFOLobby_AccountLogoutRequest(char* s)
{
    Msg_4452F0 m;
    SFOLobby_GuiCallback(s, 2, 1);
    memset(&m, 0, sizeof(m));
    Libc_Strcpy(m.a, D_004C0B50);
    Libc_Strcpy(m.b, s + 0x2418);
    *(int*)(s + 0x190) = 0;
    *(int*)(s + 0x2410) = SFOLobby_GetMillisecs();
    *(int*)(s + 0x24C) = MediusAccountLogout(&m, SFOLobby_Callback_AccountLogout);
    if (*(int*)(s + 0x24C)) {
        SFOLobby_SetError(s, 9, D_004C0B60, REGION_KSEL(REGION_SEL(0x2F9, 0x2f1), 0x2f1));
        return 0;
    }
    while (*(int*)(s + 0x190) == 0) {
        SFOLobby_GuiCallback(s, 0, 0);
        if (*(int*)(s + 0x24C)) {
            SFOLobby_SetError(s, 9, D_004C0B60, REGION_KSEL(REGION_SEL(0x303, 0x2fb), 0x2fb));
            return 0;
        }
        if (!SFOLobby_Poll(s, *(int*)(s + 0x2410), D_00497890, 0)) {
            SFOLobby_SetError(s, 2, D_004C0B60, REGION_KSEL(REGION_SEL(0x30A, 0x302), 0x302));
            return 0;
        }
    }
    return *(int*)(s + 0x34C) == 0;
}
static inline void merge_flush_func_004452F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004452F0 */

/* merge_units: begin func_00445420 */
#pragma push /* merge_units */
extern void SFOLobby_Callback_AccountLogin(void);
extern int MediusAccountLogin(void*, void*);
typedef struct Msg_445420 {
    char a[0x15];
    char b[0x11];
    char c[0x20];
    char d[0x20];
} Msg_445420;
/* Sends a Medius account login request and waits for the reply. */
int SFOLobby_AccountLoginRequest(char* s)
{
    Msg_445420 m;
    SFOLobby_GuiCallback(s, 2, 1);
    memset(&m, 0, sizeof(m));
    Libc_Strcpy(m.a, D_004C0B50);
    Libc_Strcpy(m.b, s + 0x2418);
    Libc_Strcpy(m.c, s + 0x243D);
    Libc_Strcpy(m.d, s + 0x245D);
    *(int*)(s + 0x18C) = 0;
    *(int*)(s + 0x2410) = SFOLobby_GetMillisecs();
    *(int*)(s + 0x24C) = MediusAccountLogin(&m, SFOLobby_Callback_AccountLogin);
    if (*(int*)(s + 0x24C)) {
        SFOLobby_SetError(s, 10, D_004C0B60, REGION_KSEL(REGION_SEL(0x2B0, 0x2a8), 0x2a8));
        return 0;
    }
    while (*(int*)(s + 0x18C) == 0) {
        SFOLobby_GuiCallback(s, 0, 0);
        if (*(int*)(s + 0x24C)) {
            SFOLobby_SetError(s, 10, D_004C0B60, REGION_KSEL(REGION_SEL(0x2BA, 0x2b2), 0x2b2));
            return 0;
        }
        if (!SFOLobby_Poll(s, *(int*)(s + 0x2410), D_00497890, 0)) {
            SFOLobby_SetError(s, 2, D_004C0B60, REGION_KSEL(REGION_SEL(0x2C1, 0x2b9), 0x2b9));
            return 0;
        }
    }
    return *(int*)(s + 0x268) == 0;
}
static inline void merge_flush_func_00445420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445420 */

/* merge_units: begin func_00445570 */
#pragma push /* merge_units */
extern int KM_GetSoftwareID(void);
extern void SFOLobby_OnSettings(void);
extern int MediusGetAnnouncements(void*, void*);
typedef struct Msg_445570 {
    char a[0x15];
    char b[0x11];
    int t;
} Msg_445570;
/* Requests the server announcements and waits for the reply. */
int SFOLobby_GetAnnouncements(char* s)
{
    Msg_445570 m;
    SFOLobby_GuiCallback(s, 2, REGION_KSEL(REGION_SEL(6, 0x9), 0x9));
    memset(&m, 0, sizeof(m));
    memset(s + 0x5A4, 0, 0x40C);
    Libc_Strcpy(m.a, D_004C0B50);
    Libc_Strcpy(m.b, s + 0x2418);
    m.t = KM_GetSoftwareID();
    *(int*)(s + 0x1BC) = 0;
    *(int*)(s + 0x2410) = SFOLobby_GetMillisecs();
    *(int*)(s + 0x24C) = MediusGetAnnouncements(&m, SFOLobby_OnSettings);
    while (*(signed char*)(s + 0x9AC) != 1) {
        SFOLobby_GuiCallback(s, 0, 0);
        if (*(int*)(s + 0x24C) != 0) {
            SFOLobby_SetError(s, 0x29, D_004C0B60, REGION_KSEL(REGION_SEL(0x273, 0x26b), 0x26b));
            return 0;
        }
        if (!SFOLobby_Poll(s, *(int*)(s + 0x2410), D_00497890, 0)) {
            SFOLobby_SetError(s, 2, D_004C0B60, REGION_KSEL(REGION_SEL(0x27A, 0x272), 0x272));
            return 0;
        }
    }
    SFOLobby_SetError(s, 0, D_004C0B60, REGION_KSEL(REGION_SEL(0x27E, 0x276), 0x276));
    return 1;
}
static inline void merge_flush_func_00445570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445570 */

/* merge_units: begin func_004456C0 */
#pragma push /* merge_units */
typedef struct O445 { char pad[0x1B8]; int f1b8; char pad2[0x90]; int f24c; char pad3[0x234]; char f484[0x11C]; signed char c5a0; char pad4[0x1E6F]; int f2410; char p2414[4]; char f2418[0x20]; } O445;
#if 0 /* merge_units */
int SFOLobby_GetPolicy(O445* o, int mode);
#endif /* merge_units */
int SFOLobby_GetPolicy(); /* merge_units */



#if 0 /* merge_units */
extern int SFOLobby_GetPolicy(void* self, int enable);
#endif /* merge_units */
int SFOLobby_GetPolicy(); /* merge_units */





/* SFOLobby_GetPolicy(self, 1). */
int SFOLobby_GetPrivacyPolicy(void* self) {
    return SFOLobby_GetPolicy(self, 1);
}

/* SFOLobby_GetPolicy(self, 0). */
int SFOLobby_GetUsagePolicy(void* self) {
    return SFOLobby_GetPolicy(self, 0);
}
static inline void merge_flush_func_004456C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004456C0 */

/* merge_units: begin func_004456E0 */
#pragma push /* merge_units */
typedef struct R445 { char name[0x15]; char id[0x13]; int mode; } R445;

extern int MediusGetPolicy(R445*, void*);
extern void SFOLobby_Callback_GetPolicy();
/* Requests the usage or privacy policy text and waits for the reply. */
int SFOLobby_GetPolicy(O445* o, int mode) {
    R445 rec;
    char* s;
    SFOLobby_GuiCallback(o, 2, REGION_KSEL(REGION_SEL(5, 0x8), 0x8));
    memset(&rec, 0, 0x2C);
    memset(o->f484, 0, 0x120);
    if (mode == 0) s = "USAGE";
    else s = "PRIVACY";
    Libc_Strcpy(rec.name, s);
    Libc_Strcpy(rec.id, o->f2418);
    rec.mode = mode;
    o->f1b8 = 0;
    o->f2410 = SFOLobby_GetMillisecs();
    o->f24c = MediusGetPolicy(&rec, SFOLobby_Callback_GetPolicy);
    while (o->c5a0 != 1) {
        SFOLobby_GuiCallback(o, 0, 0);
        if (o->f24c != 0) {
            SFOLobby_SetError(o, 0x15, D_004C0B60, REGION_KSEL(REGION_SEL(0x22C, 0x224), 0x224));
            return 0;
        }
        if (!SFOLobby_Poll(o, o->f2410, D_00497890, 0)) {
            SFOLobby_SetError(o, 2, D_004C0B60, REGION_KSEL(REGION_SEL(0x233, 0x22b), 0x22b));
            return 0;
        }
    }
    SFOLobby_SetError(o, 0, D_004C0B60, REGION_KSEL(REGION_SEL(0x237, 0x22f), 0x22f));
    return 1;
}
static inline void merge_flush_func_004456E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004456E0 */

/* merge_units: begin func_00445850 */
#pragma push /* merge_units */
extern void SFOLobby_Callback_SessionEnd(void);
extern int MediusSessionEnd(void*, void*);
extern int SFOLobby_MediusDisconnectMLS(void*);
extern void SFOLobby_ResetConnectionFlags(void*);
typedef struct Msg_445850 {
    char a[0x15];
    char b[0x11];
} Msg_445850;
/* Ends the Medius session if one is open, disconnects from the lobby server and resets the connection flags. */
int SFOLobby_AccountLogOut(char* s)
{
    Msg_445850 m;
    SFOLobby_GuiCallback(s, 2, 1);
    if (*(int*)(s + 0x1A4) == 1) {
        memset(&m, 0, sizeof(m));
        Libc_Strcpy(m.a, D_004C0B50);
        Libc_Strcpy(m.b, s + 0x2418);
        *(int*)(s + 0x2410) = SFOLobby_GetMillisecs();
        *(int*)(s + 0x24C) = MediusSessionEnd(&m, SFOLobby_Callback_SessionEnd);
        if (*(int*)(s + 0x24C) != 0) {
            SFOLobby_SetError(s, 9, D_004C0B60, REGION_KSEL(REGION_SEL(0x1E8, 0x1e0), 0x1e0));
            return 0;
        }
        while (*(int*)(s + 0x1A8) == 0) {
            SFOLobby_GuiCallback(s, 0, 0);
            if (!SFOLobby_Poll(s, *(int*)(s + 0x2410), D_00497890, 0)) {
                SFOLobby_SetError(s, 2, D_004C0B60, REGION_KSEL(REGION_SEL(0x1F2, 0x1ea), 0x1ea));
                return 0;
            }
        }
        if (*(int*)(s + 0x398) != 0) {
            SFOLobby_SetError(s, 9, D_004C0B60, REGION_KSEL(REGION_SEL(0x1FE, 0x1f6), 0x1f6));
            return 0;
        }
    }
    if (!SFOLobby_MediusDisconnectMLS(s)) return 0;
    SFOLobby_ResetConnectionFlags(s);
    SFOLobby_SetError(s, 0, D_004C0B60, REGION_KSEL(REGION_SEL(0x208, 0x200), 0x200));
    return 1;
}
static inline void merge_flush_func_00445850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445850 */

/* merge_units: begin SFOLobby_AccountLoginValid */
#pragma push /* merge_units */
#include "SFOLobby_Account_types.h"

#if 0 /* merge_units */
extern int SFOLobby_AccountLoginRequest(LobbyAccount* self);
#endif /* merge_units */




#if 0 /* merge_units */
extern int SFOLobby_AccountLogoutRequest(LobbyAccount* self);
#endif /* merge_units */





/* Submit the two account fields, then clear their first bytes after use. */
unsigned char SFOLobby_AccountLoginValid(LobbyAccount* self, const char* first, const char* second)
{ extern int SFOLobby_AccountLoginRequest(LobbyAccount* self); extern int SFOLobby_AccountLogoutRequest(LobbyAccount* self); /* merge_units */
    unsigned char result;
    strncpy(self->first, first, 32);
    strncpy(self->second, second, 32);
    result = SFOLobby_AccountLoginRequest(self);
    if (result)
        SFOLobby_AccountLogoutRequest(self);
    self->first[0] = 0;
    self->second[0] = 0;
    return result;
}
static inline void merge_flush_SFOLobby_AccountLoginValid(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_AccountLoginValid */

/* merge_units: begin SFOLobby_AccountLogIn */
#pragma push /* merge_units */
extern int SFOLobby_AccountLoginRequest(char*);



extern int SFOLobby_AccountLogoutRequest(char*);



extern int SFOLobby_MediusDisconnectMAS(void*);
extern int SFOLobby_MediusConnectMLS(void*);
/* Logs in with the given name and password, retrying after a forced logout if needed, then moves to the lobby server. */
int SFOLobby_AccountLogIn(char* s, const char* a, const char* b)
{
    strncpy(s + 0x243D, a, 0x20);
    strncpy(s + 0x245D, b, 0x20);
    if (!SFOLobby_AccountLoginRequest(s)) {
        if (*(int*)(s + 0x268) == -0x3DF) {
            SFOLobby_AccountLogoutRequest(s);
            SFOLobby_SetError(s, 1, D_004C0B60, REGION_KSEL(REGION_SEL(0x187, 0x17f), 0x17f));
            return 0;
        } else if (*(int*)(s + 0x268) == -0x3E5) {
            if (SFOLobby_AccountLogoutRequest(s)) {
                if (!SFOLobby_AccountLoginRequest(s)) return 0;
            } else {
                SFOLobby_SetError(s, 1, D_004C0B60, REGION_KSEL(REGION_SEL(0x194, 0x18c), 0x18c));
                return 0;
            }
        } else {
            return 0;
        }
    }
    if (!SFOLobby_MediusDisconnectMAS(s)) return 0;
    if (!SFOLobby_MediusConnectMLS(s)) return 0;
    SFOLobby_SetError(s, 0, D_004C0B60, REGION_KSEL(REGION_SEL(0x1AB, 0x1a3), 0x1a3));
    return 1;
}
static inline void merge_flush_SFOLobby_AccountLogIn(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_AccountLogIn */

/* merge_units: begin func_00445B90 */
#pragma push /* merge_units */
typedef struct S445B90 { char p0[0x198]; int done; char p19C[0xB0]; int f24C; char p250[0xDC]; int f32C; char p330[0x20E0]; int f2410; char p2414[4]; char name[0x14C]; } S445B90;
extern int SFOLobby_ServerTextFilter(S445B90*, char*, int);
extern int MediusAccountRegistration(void*, void*);
extern char SFOLobby_Callback_AccountRegistration[];
/* Filters the name and registers a new Medius account, waiting for the reply. */
int SFOLobby_AccountCreate(S445B90* s, char* arg1, char* arg2)
{
    struct { char f40[0x15]; char f55[0x13]; int f68; char f6C[0x20]; char f8C[0x20]; } req;

    SFOLobby_GuiCallback(s, 2, 1);
    if (SFOLobby_ServerTextFilter(s, arg1, 0) == 0) {
#if !REGION_PAL && !REGION_KOR
        SFOLobby_SetError(s, 3, D_004C0B60, 0xD5);
#endif
        return 0;
    }
    if (SFOLobby_ServerTextFilter(s, arg2, 0) == 0) {
#if !REGION_PAL && !REGION_KOR
        SFOLobby_SetError(s, 3, D_004C0B60, 0xDA);
#endif
        return 0;
    }
    memset(&req, 0, sizeof(req));
    Libc_Strcpy(req.f40, D_004C0B50);
    Libc_Strcpy(req.f55, s->name);
    req.f68 = 1;
    strncpy(req.f6C, arg1, 0x20);
    strncpy(req.f8C, arg2, 0x20);
    s->done = 0;
    s->f2410 = SFOLobby_GetMillisecs();
    s->f24C = MediusAccountRegistration(&req, SFOLobby_Callback_AccountRegistration);
    while (s->done == 0) {
        SFOLobby_GuiCallback(s, 0, 0);
        if (s->f24C != 0) {
            SFOLobby_SetError(s, 0xB, D_004C0B60, REGION_KSEL(REGION_SEL(0xF5, 0xF0), 0xF0));
            return 0;
        }
        if (SFOLobby_Poll(s, s->f2410, D_00497890, 0) == 0) {
            SFOLobby_SetError(s, 2, D_004C0B60, REGION_KSEL(REGION_SEL(0xFC, 0xF7), 0xF7));
            return 0;
        }
    }
    if (s->f32C != 0) {
        if (s->f32C == -0x3E7) {
            SFOLobby_SetError(s, REGION_KSEL(REGION_SEL(0x3D, 0x3E), 0x3E), D_004C0B60, REGION_KSEL(REGION_SEL(0x105, 0x100), 0x100));
        } else {
            SFOLobby_SetError(s, 0xB, D_004C0B60, REGION_KSEL(REGION_SEL(0x109, 0x104), 0x104));
        }
        return 0;
    }
    SFOLobby_SetError(s, 0, D_004C0B60, REGION_KSEL(REGION_SEL(0x10E, 0x109), 0x109));
    return 1;
}
static inline void merge_flush_func_00445B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445B90 */

/* merge_units: begin func_00445DC0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
void SFOLobbyList_ClearAndCompactList(int);
int SFOLobby_SetCallback(char*, int);

#pragma opt_common_subs off
/* Leaves the account screen: frees its list and clears the callback. */
void SFOLobby_AccountScreenExit(char* arg0) {
    int s = F_(arg0, 0x255C, int);
    int p;
    if (s == 9) return;
    if (s != 3 && s != 0) return;
    F_(arg0, 0x255C, int) = 9;
    p = F_(arg0, 0x23F8, int);
    if (p != 0) SFOLobbyList_ClearAndCompactList(p);
    F_(arg0, 0x23F8, int) = 0;
    p = F_(arg0, 0x23FC, int);
    if (p != 0) SFOLobbyList_ClearAndCompactList(p);
    F_(arg0, 0x23FC, int) = 0;
    p = F_(arg0, 0x2400, int);
    if (p != 0) SFOLobbyList_ClearAndCompactList(p);
    F_(arg0, 0x2400, int) = 0;
    SFOLobby_SetCallback(arg0, 0);
}
static inline void merge_flush_func_00445DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445DC0 */

/* merge_units: begin func_00445E60 */
#pragma push /* merge_units */
/* Reads byte +0x2409 when state +0x255C is 3 (result unused). */
typedef struct Obj_00445E60 { char pad00[0x2409]; volatile unsigned char flag; char pad[0x255C - 0x240A]; int state; } Obj_00445E60;
/* Account screen intel hook; does nothing. */
void SFOLobby_AccountScreenIntel(Obj_00445E60 *obj) {
    if (obj->state == 3) obj->flag;
}
static inline void merge_flush_func_00445E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445E60 */

/* merge_units: begin func_00445E80 */
#pragma push /* merge_units */
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int SFOLobbyList_AllocList(int, int, int, int);                      
#if 0 /* merge_units */
int SFOLobby_SetCallback();
#endif /* merge_units */
                                  

typedef struct PS0_00445E80 { char p0[9208]; int f23F8; int f23FC; int f2400; char p2404[344]; int f255C; } PS0_00445E80;
/* Enters the account screen and allocates its list. */
int SFOLobby_AccountScreenStart(PS0_00445E80 *arg0, int arg1, int arg2, int arg3, char * arg4) { extern int SFOLobby_SetCallback(); /* merge_units */
    if (arg0->f255C != 9) {
        return 0;
    }
    arg0->f255C = 3;
    SFOLobby_SetCallback();
    arg0->f23F8 = arg2;
    SFOLobbyList_AllocList(arg0->f23F8, 2, 2, 0x100);
    arg0->f23FC = arg3;
    SFOLobbyList_AllocList(arg0->f23FC, 2, 2, 0x100);
    arg0->f2400 = (int) arg4;
    SFOLobbyList_AllocList(arg0->f2400, 4, 4, 0x3EC);
    return 1;
}
static inline void merge_flush_func_00445E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445E80 */

/* merge_units: begin func_00445F40 */
#pragma push /* merge_units */
typedef struct S445 { char c[21]; } S445;
typedef struct N445 { S445 name; int x; } N445;
extern char *SFOLobby_g_ThisLobby;
void SFOLobby_Callback_SetLocalizationParams(int d0, int d1, int d2, N445 *src) {
    N445 *d;
    *(int *)(SFOLobby_g_ThisLobby + 0x188) = 1;
    d = (N445 *)(SFOLobby_g_ThisLobby + 0x334);
    d->name = src->name;
    d->x = src->x;
}
static inline void merge_flush_func_00445F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445F40 */
