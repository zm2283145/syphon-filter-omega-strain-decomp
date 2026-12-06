/*
 * Libs/SFOLobby/SFOLobby/SFOLobby_Main: 16 files, 00452A70-004536B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin SFOLobby_Callback_FindWorldByName */
#pragma push /* merge_units */
#include "types.h"
typedef struct Lobby_452A70 { char pad0[0x244]; char flag; char pad245[3]; int* table; } Lobby_452A70;
typedef struct Msg_452A70 { char pad0[0x18]; int busy; char pad1C[0x44 - 0x1C]; int val; char name[0x8C - 0x48]; char kind; } Msg_452A70;
extern Lobby_452A70* D_00585E60;
extern int D_00585F90;
extern int SFOLobby_IgnoreCallbacks(int a, int b, int c, Msg_452A70* s);
#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
char* Libc_Strcpy(char* dst, const char* src); /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (a1))) /* merge_units */

extern char* strrchr(const char* s, int c);
extern int atoi(const char* s);
void SFOLobby_Callback_FindWorldByName(int a, int b, int c, Msg_452A70* s) {
    char buf[0x40];
    char* p;
    int n;
    if (SFOLobby_IgnoreCallbacks(a, b, c, s) || !D_00585E60->table) return;
    if (s->busy == 0) {
        Libc_Strcpy(buf, s->name);
        *strrchr(buf, ':') = 0;
        p = strrchr(buf, '_');
        if (p) {
            n = atoi(p + 1);
            if (n < D_00585F90) {
                D_00585E60->table[n] = s->val;
            }
        }
    }
    if (s->kind == 1) {
        D_00585E60->flag = 1;
    }
}
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_SFOLobby_Callback_FindWorldByName(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Callback_FindWorldByName */

/* merge_units: begin func_00452B40 */
#pragma push /* merge_units */
typedef struct S452B40 {
    char p0[0x1B38]; int f1B38; char p1B3C[0x1B80 - 0x1B3C]; int f1B80;
    char p1B84[0x1EB4 - 0x1B84]; int f1EB4; char f1EB8[0x40];
    char p1EF8[0x2564 - 0x1EF8];
    unsigned char err;
    char pad2565[3];
    char* errFile;
    int errLine;
} S452B40;
extern char D_004C0FA8[];
extern char D_004C0FB0[];
#if 0 /* merge_units */
extern void Libc_Strcpy(char*, const char*);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (a1))) /* merge_units */

extern void SFOLobby_InitHeadsetAudioParams(void*);
extern int SFOLobby_FindChannel(S452B40*, char*);
extern int SFOLobby_CreateChannel(S452B40*, char*, char*);
extern int SFOLobby_JoinChannel(S452B40*, int, void*);
extern int SFOLobby_HandleOverflowJoinChannel(S452B40*, int);

static inline void SetErr_452B40(S452B40* self, unsigned char code, char* file, int line)
{
    if (self->err != 5) {
        self->err = code;
        self->errFile = file;
        self->errLine = line;
    }
}

int SFOLobby_JoinMissionChannel(S452B40* s, char* name)
{
    char pass[0x100];
    char info[0x60];

    Libc_Strcpy(pass, D_004C0FA8);
    SFOLobby_InitHeadsetAudioParams(info);
    if (!SFOLobby_FindChannel(s, name)) {
        if (!SFOLobby_CreateChannel(s, name, pass)) {
            SetErr_452B40(s, 0x17, D_004C0FB0, REGION_KSEL(REGION_SEL(0x457, 0x467), 0x46f));
            return 0;
        }
        if (!SFOLobby_JoinChannel(s, s->f1B38, info)) {
            SetErr_452B40(s, 0x16, D_004C0FB0, REGION_KSEL(REGION_SEL(0x45C, 0x46c), 0x474));
            return 0;
        }
        s->f1EB4 = s->f1B38;
        Libc_Strcpy(s->f1EB8, name);
    } else if (!SFOLobby_HandleOverflowJoinChannel(s, s->f1B80)) {
        return 0;
    }
    return 1;
}
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_00452B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00452B40 */

/* merge_units: begin func_00452C70 */
#pragma push /* merge_units */
#include "SFOLobby_Main_types.h"

#if 0 /* merge_units */
extern void SFOLobby_MediusDisconnectMAS(void);
#endif /* merge_units */
void SFOLobby_MediusDisconnectMAS(...); /* merge_units */

extern void MediusCloseBare(void);
extern void NetClose(void);

/* Run the requested cleanup operations and clear the lobby's pending field. */
int SFOLobby_ShutdownMedius(LobbyMain* self, int notify)
{
    if (self->unk180 > 0)
        SFOLobby_MediusDisconnectMAS();
    if (notify) {
        MediusCloseBare();
        NetClose();
    }
    self->unk1EA8 = 0;
    return 1;
}
static inline void merge_flush_func_00452C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00452C70 */

/* merge_units: begin func_00452CD0 */
#pragma push /* merge_units */
typedef struct Req1C {
    int f0;
    int f4;
    void* f8;
    int fC;
    int f10;
    void* f14;
    int f18;
} Req1C;

typedef struct Res18 {
    int w[6];
} Res18;

typedef struct Buf80 {
    char a[0x40];
    char b[0x40];
} Buf80;

typedef struct Cb14 {
    void* f0;
    void* f4;
    void* f8;
    void* fC;
    int f10;
} Cb14;

typedef struct Net {
    char pad0[0x24C];
    int f24C;
    char pad250[0x1EA8 - 0x250];
    int f1EA8;
    char pad1EAC[0x1F3C - 0x1EAC];
    char buf1F3C[0x40];
    char pad1F7C[0x23D6 - 0x1F7C];
    unsigned char b23D6;
    char pad23D7[0x2409 - 0x23D7];
    unsigned char b2409;
    char pad240A[0x2550 - 0x240A];
    void (*cb2550)(int, int);
    char pad2554[0x2564 - 0x2554];
    unsigned char b2564;
    void* p2568;
    int f256C;
} Net;

extern void* memset(void*, int, unsigned int);
extern void cDME_Init_PreLobby(void);
extern void cDME_Init_PostLobby(void);
extern void NetSetDefaultInitializeParams(Req1C*);
extern void NetInitialize(Req1C*, Res18*);
extern void KM_GenerateRSAKeyPair(void*, void*);
extern int KM_GetSoftwareID(void);
extern void srand(int);
extern int Libc_Rand(void);
extern int MediusInitializeBare(Cb14*, int*);
extern void KM_GetMediusPublicKey(void*);
extern void SFOLobby_Callback_SystemMessage(void);
extern void SFOLobby_Callback_LobbyChat(void);
extern void SFOLobby_Callback_BuddyConfirmationRequest(void);
extern void SFOLobby_Callback_MediusErrorMessage(void);
extern void SFOLobby_Callback_ReassignGameMediusWorldID(void);
extern int D_00572538;
extern double SoftFloat_IntToDouble(int);
extern double SoftFloat_FloatToDouble(float);
extern double SoftFloat_DoubleMultiply(double, double);
extern double SoftFloat_DoubleSub(double, double);
extern int SoftFloat_DoubleToInt(double);

int SFOLobby_InitializeMediusBare(Net* s)
{
    Req1C req;
    Res18 res;
    Buf80 buf;
    Cb14 cb;
    int h;
    int x;

    cDME_Init_PreLobby();
    memset(&req, 0, sizeof(req));
    memset(&res, 0, sizeof(res));
    NetSetDefaultInitializeParams(&req);
    memset(&buf, 0, sizeof(buf));
    s->b2409 = 1;
    if (s->cb2550 != 0) {
        s->cb2550(0, 0);
    }
    s->b2409 = 0;
    if (!s->b23D6) {
        KM_GenerateRSAKeyPair(buf.a, buf.b);
    }
    req.f4 = KM_GetSoftwareID();
    req.f8 = s->b23D6 ? 0 : &buf;
    x = D_00572538;
    srand(SoftFloat_DoubleToInt(SoftFloat_DoubleSub(SoftFloat_IntToDouble(x), SoftFloat_DoubleMultiply(0.0625, SoftFloat_FloatToDouble((float)x)))));
    req.fC = Libc_Rand() % 1000 + 6000;
    req.f14 = SFOLobby_Callback_SystemMessage;
    req.f10 = 1;
    req.f18 = 0;
    NetInitialize(&req, &res);
    cDME_Init_PostLobby();
    memset(&cb, 0, sizeof(cb));
    memset(&h, 0, sizeof(h));
    cb.f0 = SFOLobby_Callback_LobbyChat;
    cb.f4 = SFOLobby_Callback_BuddyConfirmationRequest;
    cb.f8 = SFOLobby_Callback_MediusErrorMessage;
    cb.fC = SFOLobby_Callback_ReassignGameMediusWorldID;
    cb.f10 = 30000;
    s->f24C = MediusInitializeBare(&cb, &h);
    if (s->f24C == -0x13) {
        s->f24C = 0;
    }
    if (s->f24C != 0) {
        if (s->b2564 != 5) {
            s->b2564 = 0x10;
            s->p2568 = D_004C0FB0;
            s->f256C = REGION_KSEL(REGION_SEL(0x3AF, 0x3bf), 0x3c7);
        }
        return 0;
    }
    memset(s->buf1F3C, 0, sizeof(s->buf1F3C));
    if (!s->b23D6) {
        KM_GetMediusPublicKey(s->buf1F3C);
    }
    s->f1EA8 = KM_GetSoftwareID();
    return 1;
}
static inline void merge_flush_func_00452CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00452CD0 */

/* merge_units: begin func_00452F30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Invokes the registered callback, if any, with (a0, a1). */
void SFOLobby_StatsCallback(LobbyMain* self, int a0, int a1) {
    LobbyMainCallback cb = self->callback;
    if (cb != 0) {
        cb(a0, a1);
    }
}

/* Registers the callback used by SFOLobby_StatsCallback. */
void SFOLobby_SetStatsCallback(LobbyMain* self, LobbyMainCallback cb) {
    self->callback = cb;
}
static inline void merge_flush_func_00452F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00452F30 */

/* merge_units: begin func_00452F70 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#pragma push
#pragma opt_common_subs off
void SFOLobby_GuiCallback(char * arg0, int arg1, int arg2) {
    int (*temp_v1)(int, int);

    F_(arg0, 0x2409, signed char) = 1;
    temp_v1 = (int (*)(int, int))(F_(arg0, 0x2550, int));
    if (temp_v1 != NULL) {
        temp_v1(arg1, arg2);
    }
    F_(arg0, 0x2409, signed char) = 0;
}
#pragma pop
static inline void merge_flush_func_00452F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00452F70 */

/* merge_units: begin func_00452FC0 */
#pragma push /* merge_units */
void SFOLobby_SetCallback(LobbyMain* self, int value) {
    self->unk2550 = value;
}

/* True when the state byte equals 5. */
int SFOLobby_IsFatalError(LobbyMain* self) {
    return self->state == 5;
}

int SFOLobby_GetDNASError(LobbyMain* self) {
    return self->unk2570;
}
static inline void merge_flush_func_00452FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00452FC0 */

/* merge_units: begin func_00452FF0 */
#pragma push /* merge_units */
typedef struct E452 { char pad[0x2564]; signed char code; char pad2[3]; char* file; int line; } E452;
extern int sprintf(char*, const char*, ...);
signed char SFOLobby_GetErrorDetails(E452* e, char* buf) {
    signed char r = e->code;
    if (buf) {
        char* s;
        unsigned char c = *(volatile unsigned char*)&e->code;
        switch (c) {
    case 0: s = "ERROR_NONE"; break;
    case 1: s = "ERROR_GENERAL"; break;
    case 2: s = "ERROR_TIMEOUT"; break;
    case 3: s = "ERROR_VULGARITY"; break;
    case 4: s = "ERROR_CONFIGSELECT"; break;
    case 5: s = "ERROR_CATASTROPHIC"; break;
    case 6: s = "ERROR_DNAS_FAILED"; break;
    case 7: s = "ERROR_HARDWARE_NOT_SUPPORTED"; break;
    case 8: s = "ERROR_UPDATE_PASSWORD_FAILED"; break;
    case 9: s = "ERROR_LOGOUT_FAILED"; break;
    case 10: s = "ERROR_LOGIN_FAILED"; break;
    case 11: s = "ERROR_ACCOUNT_CREATE_FAILED"; break;
    case 12: s = "ERROR_CONNECTION_FAILED"; break;
    case 13: s = "ERROR_UPDATECLIENTSTATE_FAILED"; break;
    case 14: s = "ERROR_MODULE_LOAD_FAILED"; break;
    case 15: s = "ERROR_MEDIUS_NOT_INITIALIZED"; break;
    case 16: s = "ERROR_MEDIUS_INITIALIZATION_FAILED"; break;
    case 17: s = "ERROR_BEGIN_SESSION_FAILED"; break;
    case 18: s = "ERROR_END_SESSION_FAILED"; break;
    case 19: s = "ERROR_GET_SESSION_KEY_FAILED"; break;
    case 20: s = "ERROR_AUTHENTICATION_FAILED"; break;
    case 21: s = "ERROR_GET_POLICY_FAILED"; break;
    case 22: s = "ERROR_JOIN_CHANNEL_FAILED"; break;
    case 23: s = "ERROR_CREATE_CHANNEL_FAILED"; break;
    case 24: s = "ERROR_FIND_CHANNEL_FAILED"; break;
    case 25: s = "ERROR_FILTER_FAILED"; break;
    case 26: s = "ERROR_NAME_TAKEN"; break;
    case 27: s = "ERROR_NAME_TOO_LONG"; break;
    case 28: s = "ERROR_ALREADY_LEADER"; break;
    case 29: s = "ERROR_AGENT_NONEXISTENT"; break;
    case 30: s = "ERROR_AGENT_ALREADY_BELONGS"; break;
    case 31: s = "ERROR_NOT_LEADER"; break;
    case 32: s = "ERROR_INTERFACE_NOT_STARTED"; break;
    case 33: s = "ERROR_INTERFACE_CONNECTION_FAILED"; break;
    case 34: s = "ERROR_INVALID_NAME"; break;
    case 35: s = "ERROR_SCREEN_NOT_ALLOWED"; break;
    case 36: s = "ERROR_NO_CHAT_LINES"; break;
    case 38: s = "ERROR_CONTACTINVITE_OFFLINE"; break;
    case 39: s = "ERROR_CONTACTINVITE_NONLOBBY"; break;
    case 40: s = "ERROR_CONTACTINVITE_DECLINED"; break;
    case 37: s = "ERROR_CANTINVITESELF"; break;
    case 41: s = "ERROR_GENERAL_IGNORABLE"; break;
    case 42: s = "ERROR_AGENTLIST_FULL"; break;
    case 43: s = "ERROR_MLSDISCONNECTFAILED"; break;
    case 44: s = "ERROR_MASDISCONNECTFAILED"; break;
    case 45: s = "ERROR_DNSLOOKUP_FAILED"; break;
    case 46: s = "ERROR_REQUESTEZNET_FAILED"; break;
    case 47: s = "ERROR_CONFIGGETLIST_FAILED"; break;
#if REGION_PAL || REGION_KOR
    case 48: s = "ERROR_CONFIGGETLIST_EMPTY"; break;
#endif
    case REGION_KSEL(REGION_SEL(48, 49), 49): s = "ERROR_CONFIGGETLIST_INVALID_MEMCARD"; break;
    case REGION_KSEL(REGION_SEL(49, 50), 50): s = "ERROR_SFOMGCL_STARTUP_FAILED"; break;
    case REGION_KSEL(REGION_SEL(50, 51), 51): s = "ERROR_CREATE_GAME_FAILED"; break;
    case REGION_KSEL(REGION_SEL(51, 52), 52): s = "ERROR_GAME_NOTFOUND"; break;
    case REGION_KSEL(REGION_SEL(52, 53), 53): s = "ERROR_EMPTY_LIST_SLOT"; break;
    case REGION_KSEL(REGION_SEL(53, 54), 54): s = "ERROR_JOINGAME_FILTER_PING"; break;
    case REGION_KSEL(REGION_SEL(54, 55), 55): s = "ERROR_JOINGAME_FILTER_CELL"; break;
    case REGION_KSEL(REGION_SEL(55, 56), 56): s = "ERROR_JOINGAME_FILTER_CONTACT"; break;
    case REGION_KSEL(REGION_SEL(56, 57), 57): s = "ERROR_JOINGAME_GENERAL"; break;
    case REGION_KSEL(REGION_SEL(57, 58), 58): s = "ERROR_JOINGAME_CLOSED"; break;
    case REGION_KSEL(REGION_SEL(58, 59), 59): s = "ERROR_INCORRECTPASSWORD"; break;
    case REGION_KSEL(REGION_SEL(59, 60), 60): s = "ERROR_ACCOUNT_NOT_FOUND"; break;
    case REGION_KSEL(REGION_SEL(60, 61), 61): s = "ERROR_ACCOUNT_LOGGEDIN"; break;
    case REGION_KSEL(REGION_SEL(61, 62), 62): s = "ERROR_ACCOUNT_ALREADY_EXISTS"; break;
    case REGION_KSEL(REGION_SEL(62, 63), 63): s = "ERROR_USER_CANCEL"; break;
    case REGION_KSEL(REGION_SEL(63, 64), 64): s = "ERROR_CELL_FULL_BUT_REVOKABLE"; break;
        default: s = "ERROR_UNKNOWN"; break;
        }
        sprintf(buf, "Error: %d - %s, File: %s, Line: %d", c, s, e->file, e->line);
    }
    if ((unsigned char)e->code != 5) {
        e->code = 0;
        e->file = D_004C0FB0;
        e->line = REGION_KSEL(REGION_SEL(0x2EA, 0x2FA), 0x302);
    }
    return r;
}
static inline void merge_flush_func_00452FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00452FF0 */

/* merge_units: begin func_004534A0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
int NetGetNetUpdateErrors(int *);
int SFOLobby_GetMillisecs(void);
int MediusUpdate(void);
int MediusUpdateUniverseInformation(void);
int MediusUpdateBare(void);
extern int D_00497928;
extern unsigned char g_IsMultiplayer;
extern char D_005723B8;
extern unsigned char D_00585FC0;
}

typedef struct Dummy4534A0 {
    char pad0[0x180];
    int port;               /* 0x180 */
    char pad184[0x2564 - 0x184];
    unsigned char state;    /* 0x2564 */
    char pad2565[3];
    char* stateName;        /* 0x2568 */
    int stateLine;          /* 0x256C */
    char pad2570[0x255C - 0x2570 + 0x20];
} Dummy4534A0;

typedef struct Conn4534A0 {
    char pad0[0x180];
    int port;               /* 0x180 */
    char pad184[0x255C - 0x184];
    int mode;               /* 0x255C */
    char pad2560[4];
    unsigned char state;    /* 0x2564 */
    char pad2565[3];
    char* stateName;        /* 0x2568 */
    int stateLine;          /* 0x256C */
    char pad2570[8];
    int now;                /* 0x2578 */
    char pad257C[0x2660 - 0x257C];
    int deadline;           /* 0x2660 */
} Conn4534A0;

inline bool Port_IsReady(int arg0) {
    struct { int size; int st[4]; int pad[3]; } s;
    if ((arg0 < 0) || (arg0 >= 4)) {
        return false;
    }
    s.size = 0x18;
    NetGetNetUpdateErrors((int*)&s);
    if (s.st[arg0] == 2)
        return true;
    return false;
}

extern "C" int SFOLobby_Poll(Conn4534A0* self, int start, int timeout, int flag) {
    int now;
    int ok;
    bool fallback;
    if (self->mode == 0) {
        self->now = 0;
        return 0;
    }
    if (D_00585FC0 != 0) {
        return 1;
    }
    D_00585FC0 = 1;
    now = SFOLobby_GetMillisecs();
    fallback = false;
    self->now = now;
    if (flag != 0) {
        ok = MediusUpdateUniverseInformation();
    } else if (self->mode == 0xA && g_IsMultiplayer != 0) {
        ok = MediusUpdateBare();
    } else {
        fallback = true;
        ok = MediusUpdate();
    }
    if (self->deadline == 0) {
        self->deadline = now + D_00497928;
    }
    if (ok != 0) {
        if (!Port_IsReady(self->port) || self->deadline <= now) {
            if (fallback) {
                D_005723B8 = 1;
            }
            if (self->state != 5) {
                self->state = 5;
                self->stateName = D_004C0FB0;
                self->stateLine = REGION_KSEL(REGION_SEL(0x26C, 0x27b), 0x283);
            }
            D_00585FC0 = 0;
            return 0;
        }
    } else {
        self->deadline = now + D_00497928;
    }
    if (start != 0 && timeout > 0 && timeout < now - start) {
        D_00585FC0 = 0;
        return 0;
    }
    D_00585FC0 = 0;
    return 1;
}
static inline void merge_flush_func_004534A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004534A0 */

/* merge_units: begin func_004536B0 */
#pragma push /* merge_units */
typedef struct S4536B0 { char pad[0x255C]; int mode; } S4536B0;
extern unsigned char D_00585FB8;
#if 0 /* merge_units */
extern int SFOLobby_Poll(S4536B0*, int, int, int);
#endif /* merge_units */
#define SFOLobby_Poll(a0, a1, a2, a3) (SFOLobby_Poll((void *)(a0), (a1), (a2), (a3))) /* merge_units */

extern void SFOLobby_ConfigScreenIntel(S4536B0*);
extern void SFOLobby_ServerScreenIntel(S4536B0*);
extern void SFOLobby_AccountScreenIntel(S4536B0*);
extern void SFOLobby_LobbyScreenIntel(S4536B0*);
extern void SFOLobby_ContactScreenIntel(S4536B0*);
extern void SFOLobby_CellScreenIntel(S4536B0*);
extern void SFOLobby_MissionScreenIntel(S4536B0*);
extern void SFOLobby_GameIntel(S4536B0*);
void SFOLobby_Intel(S4536B0* s) {
    if (D_00585FB8) return;
    D_00585FB8 = 1;
    if (s->mode != 0 && s->mode != 1) {
        if (!SFOLobby_Poll(s, 0, 0, 0)) {
            D_00585FB8 = 0;
            return;
        }
    }
    switch (s->mode) {
    case 1: SFOLobby_ConfigScreenIntel(s); break;
    case 2: SFOLobby_ServerScreenIntel(s); break;
    case 3: SFOLobby_AccountScreenIntel(s); break;
    case 5: SFOLobby_LobbyScreenIntel(s); break;
    case 6: SFOLobby_ContactScreenIntel(s); break;
    case 7: SFOLobby_CellScreenIntel(s); break;
    case 4: SFOLobby_MissionScreenIntel(s); break;
    case 10: SFOLobby_GameIntel(s); break;
    }
    D_00585FB8 = 0;
}
#undef SFOLobby_Poll /* merge_units */
static inline void merge_flush_func_004536B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004536B0 */

/* merge_units: begin func_004537D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies between SFOLobby_Main.cc (ends 0x004534A0) and GuiSubTitleDisplay.cc;
 * probably part of SFOLobby_Main.cc.
 */

#include "loose05_types.h"

#if 0 /* merge_units */
extern int memset(void* dst, int value, int size); /* memset */
#endif /* merge_units */
#define memset(a0, a1, a2) ((int)memset((a0), (a1), (unsigned int)(a2))) /* merge_units */


/* Resets the lobby object: clears the session block and the handles. */
int SFOLobby_ResetConnectionFlags(SFOLobby* self) {
    int ret;

    ret = memset(self->sessionBlock, 0, REGION_KSEL(REGION_SEL(0x950, 0x990), 0x990));
    self->state = 0;
    self->connHandle = -1;
    self->gotConnect = 0;
    self->gotLogin = 0;
    self->gotReply194 = 0;
    self->gotReply198 = 0;
    self->gotReply19C = 0;
    self->gotReply1A0 = 0;
    self->gotReply1A4 = 0;
    self->gotReply1A8 = 0;
    self->gotReply1AC = 0;
    self->gotReply1B0 = 0;
    self->gotReply1B4 = 0;
    self->gotReply1B8 = 0;
    self->gotReply1BC = 0;
    self->gotReply1C0 = 0;
    self->gotAccountId = 0;
    self->gotAccountInfo = 0;
    self->gotReply1D0 = 0;
    self->gotReply1F8 = 0;
    self->gotReply1FC = 0;
    self->gotReply200 = 0;
    self->gotMyIp = 0;
    self->gotReply208 = 0;
    self->gotReply210 = 0;
    self->unk2660 = 0;
    self->list8CTime = 0;
    self->listA8Time = 0;
    self->accountName[0] = 0;
    self->accountId = -1;
    self->unk2484 = -1;
    self->busy = 0;
    self->unk2578 = 0;
    self->dnasArg = 0;
    self->dnasData[0] = 0;
    self->dnasDataLen = 0;
    self->loginReply.accountId = -1;
    self->reply314.id = -1;
    self->accountIdReply.accountId = -1;
    self->unkBEC = -1;
    self->buddyListReply.accountId = -1;
    self->unkD14 = -1;
    self->unkD3C = -1;
    self->unkE84 = -1;
    self->unkEAC = -1;
    self->unk126C = -1;
    self->unk13B0 = -1;
    self->unk13B4 = -1;
    self->unk14F8 = -1;
    return ret;
}
#undef memset /* merge_units */
static inline void merge_flush_func_004537D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004537D0 */

/* merge_units: begin func_004538D0 */
#pragma push /* merge_units */
typedef struct S4538D0 { char p0[0x23D8]; int h[11]; } S4538D0;
extern void SFOLobbyList_ClearAndCompactList(int h);
extern void SFOLobbyList_FreeList(void* p);
static inline void Release4538D0(int* h) { int t = *h; if (t != 0) SFOLobbyList_ClearAndCompactList(t); *h = 0; }
#pragma push
#pragma opt_common_subs off
void SFOLobby_FreeLists(S4538D0* s)
{
    char* b = (char*)s;
    Release4538D0(&s->h[0]); Release4538D0(&s->h[1]); Release4538D0(&s->h[2]); Release4538D0(&s->h[3]);
    Release4538D0(&s->h[4]); Release4538D0(&s->h[5]); Release4538D0(&s->h[6]); Release4538D0(&s->h[7]);
    Release4538D0(&s->h[8]); Release4538D0(&s->h[9]); Release4538D0(&s->h[10]);
    SFOLobbyList_FreeList(b + 0x70);
    SFOLobbyList_FreeList(b + 0xFC);
    SFOLobbyList_FreeList(b + 0x118);
    SFOLobbyList_FreeList(b + 0x8C);
    SFOLobbyList_FreeList(b + 0xA8);
    SFOLobbyList_FreeList(b + 0xC4);
    SFOLobbyList_FreeList(b + 0xE0);
    SFOLobbyList_FreeList(b + 0x134);
    SFOLobbyList_FreeList(b + 0x150);
    SFOLobbyList_FreeList(b);
}
#pragma pop
static inline void merge_flush_func_004538D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004538D0 */

/* merge_units: begin func_00453A50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after SFOLobby_Main.cc (ends 0x004534A0); probably part of it.
 */


#if 0 /* merge_units */
extern int SFOLobbyList_AllocList(LobbyRecord1C* pool, int count, int grow, int elemSize);
#endif /* merge_units */
int SFOLobbyList_AllocList(void*, int, int, int); /* merge_units */
#define SFOLobbyList_AllocList(a0, a1, a2, a3) (SFOLobbyList_AllocList((void *)(a0), (a1), (a2), (a3))) /* merge_units */



/* Sets up the lobby's record pools (count, growth, element size). */
int SFOLobby_InitLists(SFOLobby* self) {
    SFOLobbyList_AllocList(&self->pool70, 32, 32, 276);
    SFOLobbyList_AllocList(&self->accountCache, 512, 0, 320);
    SFOLobbyList_AllocList(&self->pool118, 1024, 512, 44);
    SFOLobbyList_AllocList(&self->poolC4, 64, 32, 80);
    SFOLobbyList_AllocList(&self->buddyList, 64, 32, 80);
    SFOLobbyList_AllocList(&self->pool134, 64, 32, 80);
    return SFOLobbyList_AllocList(&self->pool150, 64, 32, 80);
}
#undef SFOLobbyList_AllocList /* merge_units */
static inline void merge_flush_func_00453A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00453A50 */

/* merge_units: begin func_00453B00 */
#pragma push /* merge_units */
typedef struct S453B00 {
    char p0[0x1C]; char f1C[0x1C]; char f38[0x1C]; char f54[0x1C];
    char p70[0x180 - 0x70]; int f180;
    char p184[0x1EA8 - 0x184]; int f1EA8;
    char p1EAC[0x23DC - 0x1EAC]; void* f23DC;
    char p23E0[0x2404 - 0x23E0]; void* f2404;
    char p2408[0x255C - 0x2408]; int f255C;
    char p2560[4];
    unsigned char err;
} S453B00;
extern void SFOMGCL_Shutdown(int);
#if 0 /* merge_units */
extern void SFOLobby_MediusDisconnectMAS(S453B00*);
#endif /* merge_units */
#define SFOLobby_MediusDisconnectMAS(a0) (SFOLobby_MediusDisconnectMAS((S453B00 *)(a0))) /* merge_units */

extern void SFOMGCL_Close_API(void);
#if 0 /* merge_units */
extern void SFOLobbyList_ClearAndCompactList(void*);
#endif /* merge_units */
#define SFOLobbyList_ClearAndCompactList(a0) (SFOLobbyList_ClearAndCompactList((int)(a0))) /* merge_units */



extern void SFOLobby_DownCtl(S453B00*);
extern void SFOLibInit_RequestEzNetConfig(int);
#if 0 /* merge_units */
extern void SFOLobby_FreeLists(S453B00*);
#endif /* merge_units */
#define SFOLobby_FreeLists(a0) (SFOLobby_FreeLists((void *)(a0))) /* merge_units */



extern void SFOLobbyList_ClearList(void*);
#if REGION_KOR
extern unsigned char KOR_005446D8;
#endif

void SFOLobby_Reset(S453B00* s, int full)
{
    if (s->f1EA8 > 0) {
        SFOMGCL_Shutdown(0);
        if (s->f180 > 0)
            SFOLobby_MediusDisconnectMAS(s);
        if (s->f180 > 0)
            SFOLobby_MediusDisconnectMAS(s);
        if (full) {
            MediusCloseBare();
            NetClose();
        }
        s->f1EA8 = 0;
        if (full)
            SFOMGCL_Close_API();
        if (s->f2404)
            SFOLobbyList_ClearAndCompactList(s->f2404);
        s->f2404 = 0;
        if (s->f23DC)
            SFOLobbyList_ClearAndCompactList(s->f23DC);
        s->f23DC = 0;
        s->f1EA8 = full ? 1 : -1;
    }
    if (full) {
        if (s->f1EA8) {
            if (s->f1EA8 == -1) {
                MediusCloseBare();
                SFOMGCL_Close_API();
#if REGION_KOR
                if (!KOR_005446D8)
#endif
                NetClose();
            }
#if REGION_KOR
            if (!KOR_005446D8)
#endif
            SFOLobby_DownCtl(s);
            s->f1EA8 = 0;
        }
#if REGION_KOR
        if (!KOR_005446D8)
#endif
        SFOLibInit_RequestEzNetConfig(0);
    }
    s->f180 = -1;
    SFOLobby_FreeLists(s);
    if (full) {
        SFOLobbyList_ClearList(s->f1C);
        SFOLobbyList_ClearList(s->f38);
        SFOLobbyList_ClearList(s->f54);
    }
    s->f255C = 0;
    s->err = 0;
}
#undef SFOLobby_MediusDisconnectMAS /* merge_units */
#undef SFOLobbyList_ClearAndCompactList /* merge_units */
#undef SFOLobby_FreeLists /* merge_units */
static inline void merge_flush_func_00453B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00453B00 */

/* merge_units: begin SFOLobby_Main_453C70 */
#pragma push /* merge_units */
#define memset(a0, a1, a2) ((int)memset((a0), (a1), (unsigned int)(a2))) /* merge_units */
#define SFOLobbyList_AllocList(a0, a1, a2, a3) (SFOLobbyList_AllocList((void *)(a0), (a1), (a2), (a3))) /* merge_units */
#pragma mpwc_relax on
int SFOLobby_ParseConfigFile();
/* Existing preceding declaration is used. */
/* Existing preceding declaration is used. */
/* Existing preceding declaration is used. */
/* Existing preceding declaration is used. */
int memcpy(char * , int, int);
/* Existing preceding declaration is used. */
#if 0 /* merge_units */
extern char * D_00585E60;
#endif /* merge_units */
#define D_00585E60 (*(char **)&D_00585E60) /* merge_units */

extern signed char D_00585E68;
extern char D_00585E70;
extern char D_00585E90;

void SFOLobby_Init(char * arg0, int arg1, int arg2, int arg3, char * arg4, char * arg5) {
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0x70), 0x20, 0x20, 0x114);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0xFC), 0x200, 0, 0x140);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0x118), 0x400, 0x200, 0x2C);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0xC4), 0x40, 0x20, 0x50);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0xE0), 0x40, 0x20, 0x50);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0x134), 0x40, 0x20, 0x50);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0x150), 0x40, 0x20, 0x50);
    SFOLobbyList_ClearList(arg0 + 0x1C);
    SFOLobbyList_ClearList(arg0 + 0x38);
    SFOLobbyList_ClearList(arg0 + 0x54);
    SFOLobby_ResetConnectionFlags((SFOLobby*)arg0);
    F_(arg0, 0x240C, int) = 0;
    F_(arg0, 0x26A8, int) = 0;
    F_(arg0, 0x1EB0, int) = -1;
    F_(arg0, 0x2564, signed char) = 0;
    F_(arg0, 0x2660, int) = 0;
    SFOLobby_ParseConfigFile(arg0, arg3, arg4, 0);
    D_00585E60 = arg0;
    if (arg2 != 0) {
        memcpy(arg0 + 0x2488, arg2, 0xC4);
    }
    F_(arg0, 0x254C, int) = arg1;
    D_00585E68 = (signed char)(arg5);
    memset(&D_00585E90, 0, 0xFC);
    memset(&D_00585E70, 0, 0x18);
    if (F_(arg0, 0x1EA8, int) != 0) {
        SFOLobby_Reset((S453B00*)arg0, 1);
    }
    F_(arg0, 0x26A4, int) = 1;
}
#undef memset /* merge_units */
#undef SFOLobbyList_AllocList /* merge_units */
#undef D_00585E60 /* merge_units */
static inline void merge_flush_SFOLobby_Main_453C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Main_453C70 */

/* merge_units: begin SFOLobby_Main_453E20 */
#pragma push /* merge_units */
/* Confirmed Main.cc constructor; Init grouped with preceding Main functions. */

#if 0 /* merge_units */
int memset(char*, int, int);
#endif /* merge_units */
#define memset(a0, a1, a2) ((int)memset((void *)(a0), (a1), (unsigned int)(a2))) /* merge_units */


#if 0 /* merge_units */
int SFOLobbyList_AllocList();
#endif /* merge_units */
#define SFOLobbyList_AllocList(a0, a1, a2, a3) (SFOLobbyList_AllocList((void *)(a0), (int)(a1), (int)(a2), (int)(a3))) /* merge_units */



typedef struct Slot { char pad[0x1A]; unsigned char flag; char pad1B; } Slot;
typedef struct Game {
    Slot slots[13];
    char state[0x1EA4 - 0x16C];   /* cleared block starts here */
    int mode;
    char pad1EA8[0x23B5 - 0x1EA8];
    char name[0x20];
    unsigned char active;
    char pad23D6[0x2414 - 0x23D6];
    int unk2414;
    char pad2418[REGION_KSEL(REGION_SEL(0x26AC, 0x27AC), 0x27AC) - 0x2418];
} Game;
#if 0 /* merge_units */
extern Game* D_00585E60;
#endif /* merge_units */
#define D_00585E60 (*(Game **)&D_00585E60) /* merge_units */



extern void SFOLobbyList_ctor(Slot* slot);
#if 0 /* merge_units */
extern void* memset(void* p, int c, unsigned int n);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern void SFOLobbyList_AllocList(Slot* slot, int a, int b, int c);
#endif /* merge_units */
#define SFOLobbyList_AllocList(a0, a1, a2, a3) ((void)SFOLobbyList_AllocList((void *)(a0), (a1), (a2), (a3))) /* merge_units */



extern char* Libc_Strcpy(char* dst, const char* src);

/* Game state constructor: builds the slots, clears the data block and sets defaults. */
Game* SFOLobby_ctor(Game* self)
{
    SFOLobbyList_ctor(&self->slots[0]);
    SFOLobbyList_ctor(&self->slots[1]);
    SFOLobbyList_ctor(&self->slots[2]);
    SFOLobbyList_ctor(&self->slots[3]);
    SFOLobbyList_ctor(&self->slots[4]);
    SFOLobbyList_ctor(&self->slots[5]);
    SFOLobbyList_ctor(&self->slots[6]);
    SFOLobbyList_ctor(&self->slots[7]);
    SFOLobbyList_ctor(&self->slots[8]);
    SFOLobbyList_ctor(&self->slots[9]);
    SFOLobbyList_ctor(&self->slots[10]);
    SFOLobbyList_ctor(&self->slots[11]);
    SFOLobbyList_ctor(&self->slots[12]);
    D_00585E60 = self;
    memset(self->state, 0, (char*)(self + 1) - self->state);
    self->unk2414 = 0;
    self->mode = 8;
    self->active = 1;
#if REGION_KOR
    *(int*)((char*)self + 0x23B0) = 0;
#endif
    self->slots[1].flag = 1;
    SFOLobbyList_AllocList(&self->slots[1], 0x40, 0, 0xAC);
    SFOLobbyList_AllocList(&self->slots[2], 8, 0, 0x214);
    SFOLobbyList_AllocList(&self->slots[3], 0x10, 0, 9);
    Libc_Strcpy(self->name, "MediusLobby");
    return self;
}
#undef memset /* merge_units */
#undef SFOLobbyList_AllocList /* merge_units */
#undef D_00585E60 /* merge_units */
#undef memset /* merge_units */
#undef SFOLobbyList_AllocList /* merge_units */
static inline void merge_flush_SFOLobby_Main_453E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Main_453E20 */
