/*
 * Libs/SFOLobby/SFOLobby/SFO_MGCL: 12 files, 004446A0-00445260
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_004446A0 */
#pragma push /* merge_units */
#include "SFOLobby_Callback_types.h"

extern int D_0058423C;
unsigned int D_004976D8[2] = { 0xFFFFFFFF, 0x0 };

/* Publish the callback's value on success, or mark the operation as failed. */
void Callback_MGCLCreateGameOnMeRequest(int unused0, int unused1, int unused2, LobbyStatusResult* result)
{
    if (!result->status) {
        (*(int*)D_004976D8) = result->value;
        D_0058423C = 1;
    } else {
        D_0058423C = -1;
    }
}
static inline void merge_flush_func_004446A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004446A0 */

/* merge_units: begin func_004446E0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg46A9 { char name[0x14]; int ver; char data[0xFC]; char pad[0x118 - 0x114]; } Msg46A9;
typedef struct Mgr6E0 { char pad[0x26A0]; unsigned char dirty; } Mgr6E0;
#if 0 /* merge_units */
extern int D_004976D8;
#endif /* merge_units */
#define D_004976D8 (*(int*)&D_004976D8) /* merge_units */


extern char D_005723B8;
extern char D_00584220[];
extern unsigned char D_00584231;
extern unsigned char D_00584240;
extern unsigned char D_005842C8;
extern int D_005842CC;
extern int D_005842D0;
extern int D_005842D4;
extern int D_005842D8;
extern char D_00584378[];
extern short D_0058438E;
extern short D_00584390;
extern char D_00584398[];
extern int D_005843AC;
extern int D_005843B0;
extern char D_005843F4[];
extern int D_00584508;
extern int D_00584514;
extern int D_00584520;
extern Mgr6E0* SFOLobby_g_ThisLobby;
extern char D_00585E70[];
extern int D_00585E80;
extern char D_00585E90[];
int MGCLUpdate(void);
#if REGION_PAL
extern int D_00497928;
#endif
#if 0 /* merge_units */
void Libc_Strcpy(char*, const char*);
#endif /* merge_units */
int Libc_Strcpy(char*, char*); /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (a1))) /* merge_units */

int MGCLSendServerReport(char*);
void NetGetLocalTime(int*);
void NetGetTime(int*);
int NetGetValidClientCount(int*, int);
int SFOLibInit_AllowPlayer_Thunk(void);
void SFOLobby_Intel(Mgr6E0*);
int SFOLobby_Headset_PortStatus2_453F30(int);
void MediusSendPlayerReport(Msg46A9*);
void MediusSendWorldReport(char*);
void* memcpy(void*, const void*, unsigned int);
void* memset(void*, int, unsigned int);

#if REGION_KOR
extern int D_00497928;
extern int KOR_00542800;
#endif

int SFOMGCL_Update(int update)
{
    int status;
    int now;
    int tmp;
    Msg46A9 msg;
    int ret;

    now = 0;
    NetGetLocalTime(&now);
    if (D_005842C8) {
        D_00585E80 = (now - D_005842CC) / 1000;
    }
    if (update && now >= D_005842D4 + 15000) {
        D_005842D4 = now;
        memset(&msg, 0, sizeof(msg));
        Libc_Strcpy(msg.name, D_00584220);
        msg.ver = D_004976D8;
        memcpy(msg.data, D_00585E90, sizeof(msg.data));
        MediusSendPlayerReport(&msg);
    }
    if (!D_00584231) {
        return -6;
    }
    if (D_00584240 && now >= D_005842D0 + 15000) {
        D_005842D0 = now;
        if (NetGetValidClientCount(&status, D_00584520) == 0 && status >= 0) {
            D_00584390 = status;
            D_0058438E = 1;
            NetGetTime(&tmp);
            ret = MGCLSendServerReport(D_00584378);
            if (ret) {
                return ret;
            }
        }
    }
    if (update && D_00584240) {
        unsigned char* dirty = &SFOLobby_g_ThisLobby->dirty;
        if (*dirty || now >= D_005842D8 + 15000) {
            D_005842D8 = now;
            *dirty = 0;
            if (NetGetValidClientCount(&status, D_00584520)) {
                status = 1;
            }
            D_005843B0 = status;
            Libc_Strcpy(D_00584398, D_00584220);
            D_005843AC = D_004976D8;
            D_00584514 = SFOLibInit_AllowPlayer_Thunk() ? 1 : 3;
            D_00584508 = *(volatile int*)&D_00584514;
            memcpy(D_005843F4, D_00585E70, 0x18);
            MediusSendWorldReport(D_00584398);
        }
    }
    ret = MGCLUpdate();
#if REGION_KOR
    if (KOR_00542800 == 0) {
        KOR_00542800 = now + D_00497928;
    }
    if (ret == 0) {
        if (!update) {
            SFOLobby_Intel(SFOLobby_g_ThisLobby);
        }
        KOR_00542800 = now + D_00497928;
    } else if ((unsigned char)SFOLobby_Headset_PortStatus2_453F30(2) == 0 || KOR_00542800 <= now) {
        D_005723B8 = 1;
    }
#else
#if REGION_PAL
    if (*(int*)(D_00584220 + 0x20) == 0) {
        *(int*)(D_00584220 + 0x20) = now + D_00497928;
    }
    if (ret == 0) {
        if (!update) {
            SFOLobby_Intel(SFOLobby_g_ThisLobby);
        }
        *(int*)(D_00584220 + 0x20) = now + D_00497928;
    } else if ((unsigned char)SFOLobby_Headset_PortStatus2_453F30(2) == 0 || *(int*)(D_00584220 + 0x20) <= now) {
        D_005723B8 = 1;
    }
#else
    if (ret == 0) {
        if (!update) {
            SFOLobby_Intel(SFOLobby_g_ThisLobby);
        }
    } else if (SFOLobby_Headset_PortStatus2_453F30(2) == 0) {
        D_005723B8 = 1;
    }
#endif
#endif
    return ret;
}
#undef D_004976D8 /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_004446E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004446E0 */

/* merge_units: begin func_004449C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_common_subs off

typedef struct Conn9C0 {
    char pad0[0x38];
    char sub[0x40];
    char pad78[0x9C - 0x78];
    int wait;
} Conn9C0;
typedef struct Req9C0A {
    char kind[0x15];
    char pad15[0x18 - 0x15];
    int id;
    int ver;
    int mode;
    char pad24[0x38 - 0x24];
} Req9C0A;
typedef struct Req9C0B {
    char kind[0x15];
    char pad15[0x18 - 0x15];
    int one;
    char pad1C[0x4C - 0x1C];
} Req9C0B;

extern "C" {
#if 0 /* merge_units */
void Libc_Strcpy(char*, const char*);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (char *)(a1))) /* merge_units */



void MGCLSetDefaultConnectParams(Conn9C0*);
int atoi(const char*);
void MGCLSetAuthConnectParams(Conn9C0*, int, int, int, void*);
void KM_GetMediusPublicKey(char*);
int Medius_ConnectServer(Conn9C0*, int*);
int MGCLSessionBegin(Req9C0A*, void*);
int MGCLAuthenticationSend(Req9C0B*, void*);
int KM_GetSoftwareID(void);
int MGCLDisconnect(void);
#if 0 /* merge_units */
int SFOMGCL_Update(int);
#endif /* merge_units */
#define SFOMGCL_Update(a0) (SFOMGCL_Update((a0))) /* merge_units */



void SFOLobby_GuiCallback(char*, int, int);
#if 0 /* merge_units */
void Callback_MGCLAuthConnect(void);
#endif /* merge_units */
void Callback_MGCLAuthConnect(int d0, int arg1); /* merge_units */

void Callback_MGCLServerSessionBegin(int, int, int, char*);
#if 0 /* merge_units */
void Callback_MGCLServerAuthentication(void);
#endif /* merge_units */
void Callback_MGCLServerAuthentication(int unused0, int unused1, int unused2, const LobbyPayloadResult* result); /* merge_units */

extern unsigned char D_00584232;
extern unsigned char D_00584233;
extern unsigned char D_00584235;
extern unsigned char D_00584236;
extern unsigned char D_00584239;
extern unsigned char D_0058423A;
extern int _mgcl_BusyStartTime;
#if 0 /* merge_units */
extern char* SFOLobby_g_ThisLobby;
#endif /* merge_units */
#define SFOLobby_g_ThisLobby (*(char **)&SFOLobby_g_ThisLobby) /* merge_units */



extern char D_004C0B38[];
int SFOMGCL_Connect_MAS(int a, char* b);
}

static inline bool Poll(void) {
    int now = 0;
    NetGetLocalTime(&now);
    if (now - _mgcl_BusyStartTime > 30000) return false;
    SFOLobby_GuiCallback(SFOLobby_g_ThisLobby, 0, 0);
    return true;
}

static inline int Busy(void) {
    int r = MGCLDisconnect();
    if (r) return r;
    return 0;
}

int SFOMGCL_Connect_MAS(int a, char* b) {
    Conn9C0 conn;
    int x;
    Req9C0A req;
    Req9C0B join;
    int r;
    memset(&conn, 0, sizeof(conn));
    memset(&x, 0, sizeof(x));
    memset(&req, 0, sizeof(req));
    memset(&join, 0, sizeof(join));
    MGCLSetDefaultConnectParams(&conn);
    MGCLSetAuthConnectParams(&conn, a, atoi(b), 1, (void*)Callback_MGCLAuthConnect);
    if (((unsigned char*)SFOLobby_g_ThisLobby)[0x23D6] == 0)
        KM_GetMediusPublicKey(conn.sub);
    else
        memset(conn.sub, 0, sizeof(conn.sub));
    r = Medius_ConnectServer(&conn, &x);
    if (r) return r;
    if (conn.wait) {
        _mgcl_BusyStartTime = 0;
        NetGetLocalTime(&_mgcl_BusyStartTime);
        SFOLobby_GuiCallback(SFOLobby_g_ThisLobby, 2, 1);
        while (D_00584232 == 0) {
            if (!Poll()) return -1000;
            if (SFOMGCL_Update(0)) return -12;
        }
        if (!D_00584233) return -12;
    }
    Libc_Strcpy(req.kind, D_004C0B38);
    req.id = *(int*)(SFOLobby_g_ThisLobby + 0x1F38);
    req.ver = KM_GetSoftwareID();
    req.mode = 2;
    r = MGCLSessionBegin(&req, (void*)Callback_MGCLServerSessionBegin);
    if (r) return r;
    _mgcl_BusyStartTime = 0;
    NetGetLocalTime(&_mgcl_BusyStartTime);
    SFOLobby_GuiCallback(SFOLobby_g_ThisLobby, 2, 1);
    while (D_00584235 == 0) {
        if (!Poll()) return -1000;
        if (SFOMGCL_Update(0)) return -12;
    }
    if (!D_00584236) return -12;
    Libc_Strcpy(join.kind, D_004C0B38);
    join.one = 1;
    r = MGCLAuthenticationSend(&join, (void*)Callback_MGCLServerAuthentication);
    if (r) return r;
    _mgcl_BusyStartTime = 0;
    NetGetLocalTime(&_mgcl_BusyStartTime);
    SFOLobby_GuiCallback(SFOLobby_g_ThisLobby, 2, 1);
    while (D_00584239 == 0) {
        if (!Poll()) return -1000;
        if (SFOMGCL_Update(0)) return -12;
    }
    if (!D_0058423A) return -12;
    return Busy();
}
#undef Libc_Strcpy /* merge_units */
#undef SFOMGCL_Update /* merge_units */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_004449C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004449C0 */

/* merge_units: begin Callback_MGCLAuthConnect */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern signed char D_00584232;
#endif /* merge_units */
#define D_00584232 (*(signed char*)&D_00584232) /* merge_units */

#if 0 /* merge_units */
extern signed char D_00584233;
#endif /* merge_units */
#define D_00584233 (*(signed char*)&D_00584233) /* merge_units */

void Callback_MGCLAuthConnect(int d0, int arg1) {
    switch (arg1) {
    case 0:
        D_00584233 = 1;
        break;
    default:
        D_00584233 = 0;
        break;
    }
    D_00584232 = 1;
}
#undef D_00584232 /* merge_units */
#undef D_00584233 /* merge_units */
static inline void merge_flush_func_00444DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Callback_MGCLAuthConnect */

/* merge_units: begin func_00444E10 */
#pragma push /* merge_units */
extern char D_005842DC[0x9C];

/* Save a successful callback's payload and record its completion status. */
void Callback_MGCLServerAuthentication(int unused0, int unused1, int unused2, const LobbyPayloadResult* result)
{
    D_00584239 = 1;
    if (result->status) {
        D_0058423A = 0;
    } else {
        memcpy(D_005842DC, result->payload, sizeof(D_005842DC));
        D_0058423A = 1;
    }
}
static inline void merge_flush_func_00444E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00444E10 */

/* merge_units: begin func_00444E70 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int MGCLClose();                                
extern unsigned char g_MGCL_API_Initialized;

int SFOMGCL_Close_API(void) {
    int temp_v0;

    if (g_MGCL_API_Initialized == 0) {
        return 0;
    }
    temp_v0 = MGCLClose();
    if (temp_v0 == 0) {
        g_MGCL_API_Initialized = 0;
    }
    return temp_v0;
}
static inline void merge_flush_func_00444E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00444E70 */

/* merge_units: begin func_00444EC0 */
#pragma push /* merge_units */
#define NULL 0
#pragma mpwc_relax on
int Libc_Strcpy(char *, char *);                            
int MGCLInitialize(int *, int *);                    
int NetGetMyIpAddress(char *);                               
#if 0 /* merge_units */
int KM_GetSoftwareID();
#endif /* merge_units */
#define KM_GetSoftwareID() (KM_GetSoftwareID()) /* merge_units */
                                
#if 0 /* merge_units */
int memset(int *, int, int);
#endif /* merge_units */
#define memset(a0, a1, a2) ((int)memset((void *)(a0), (a1), (unsigned int)(a2))) /* merge_units */
                              
#if 0 /* merge_units */
extern signed char D_00584231;
#endif /* merge_units */
#define D_00584231 (*(signed char*)&D_00584231) /* merge_units */

extern char D_00584242;
extern char D_00584262;
extern char D_00584282;
extern char D_005842A2;
extern int D_005842C4;
void Callback_ServerEndGame(int, int, int, int);
int Callback_ServerJoinGame(int, int, int, char*);

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_dead_assignments off
int SFOMGCL_Initialize_API(void) {
    struct { int f20[4]; int f30; int f34; int f38; char * f3C; char * f40; int f44; int f48; int f4C[4]; int f5C; } sl;
    int temp_v0;
    int keep;

    if (g_MGCL_API_Initialized != 0) {
        D_00584231 = 1;
        return 0;
    }
    memset(&sl.f30, 0, 0x20);
    memset(&sl.f5C, 0, 4);
    sl.f30 = 0;
    sl.f34 = 0;
    sl.f3C = (char*)&Callback_ServerJoinGame;
    sl.f38 = 0;
    sl.f44 = 0;
    sl.f40 = (char*)&Callback_ServerEndGame;
    sl.f48 = 0x20;
    sl.f4C[0] = KM_GetSoftwareID();
    keep = temp_v0 = MGCLInitialize(&sl.f30, &sl.f5C);
    if (temp_v0 != 0) {
        return keep;
    }
    
    D_00584231 = 1;
    NetGetMyIpAddress(sl.f20);
    Libc_Strcpy(&D_00584242, sl.f20);
    Libc_Strcpy(&D_00584262, "2002");
    Libc_Strcpy(&D_00584282, sl.f20);
    Libc_Strcpy(&D_005842A2, "2002");
    g_MGCL_API_Initialized = (D_005842C4 = 1); 
    return temp_v0;
}
#pragma pop
#undef KM_GetSoftwareID /* merge_units */
#undef memset /* merge_units */
#undef D_00584231 /* merge_units */
static inline void merge_flush_func_00444EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00444EC0 */

/* merge_units: begin func_00444FF0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
                            
#if 0 /* merge_units */
int memset(char *, int, int);
#endif /* merge_units */
#define memset(a0, a1, a2) ((int)memset((void *)(a0), (a1), (unsigned int)(a2))) /* merge_units */

                                
static const unsigned int dat_004C0B48[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
extern char D_00584220;
#endif /* merge_units */
#define D_00584220 (*(char*)&D_00584220) /* merge_units */

extern signed char D_00584234;
#if 0 /* merge_units */
extern signed char D_00584235;
#endif /* merge_units */
#define D_00584235 (*(signed char*)&D_00584235) /* merge_units */

#if 0 /* merge_units */
extern signed char D_00584236;
#endif /* merge_units */
#define D_00584236 (*(signed char*)&D_00584236) /* merge_units */

extern signed char D_00584237;
extern signed char D_00584238;
#if 0 /* merge_units */
extern signed char D_00584239;
#endif /* merge_units */
#define D_00584239 (*(signed char*)&D_00584239) /* merge_units */


#if 0 /* merge_units */
extern signed char D_0058423A;
#endif /* merge_units */
#define D_0058423A (*(signed char*)&D_0058423A) /* merge_units */


extern signed char D_0058423B;
#if 0 /* merge_units */
extern signed char D_00584240;
#endif /* merge_units */
#define D_00584240 (*(signed char*)&D_00584240) /* merge_units */

extern signed char D_00584241;
#if 0 /* merge_units */
extern signed char D_00584242;
#endif /* merge_units */
#define D_00584242 (*(signed char*)&D_00584242) /* merge_units */


#if 0 /* merge_units */
extern signed char D_00584262;
#endif /* merge_units */
#define D_00584262 (*(signed char*)&D_00584262) /* merge_units */


#if 0 /* merge_units */
extern signed char D_00584282;
#endif /* merge_units */
#define D_00584282 (*(signed char*)&D_00584282) /* merge_units */


#if 0 /* merge_units */
extern signed char D_005842A2;
#endif /* merge_units */
#define D_005842A2 (*(signed char*)&D_005842A2) /* merge_units */


#if 0 /* merge_units */
extern signed char D_005842C8;
#endif /* merge_units */
#define D_005842C8 (*(signed char*)&D_005842C8) /* merge_units */

#if 0 /* merge_units */
extern signed char D_00584378;
#endif /* merge_units */
#define D_00584378 (*(signed char*)&D_00584378) /* merge_units */

extern short D_0058438A;
extern short D_0058438C;

#if REGION_KOR
extern int KOR_00542800;
#endif
int SFOMGCL_Initialize_Module(short arg0, short arg1, short arg2, short arg3) {
    memset(&D_00584220, 0, REGION_KSEL(REGION_SEL(0x2F8, 0x2FC), 0x2FC));
    Libc_Strcpy(&D_00584220, &(*(char*)dat_004C0B48));
    D_0058438A = arg0;
    D_005842C4 = -1;
    D_0058438C = arg1;
    D_0058438E = arg2;
    D_00584390 = arg3;
    D_00584231 = 0;
    D_00584232 = 0;
    D_00584233 = 0;
    D_00584234 = 0;
    D_00584235 = 0;
    D_00584236 = 0;
    D_00584237 = 0;
    D_00584238 = 0;
    D_00584239 = 0;
    D_0058423A = 0;
    D_0058423B = 0;
    D_00584240 = 0;
    D_00584241 = 0;
    D_0058423C = 0;
#if REGION_PAL
    *(int*)(&D_00584220 + 0x20) = 0;
#elif REGION_KOR
    KOR_00542800 = 0;
#endif
    D_00584242 = 0;
    D_00584262 = 0;
    D_00584282 = 0;
    D_005842A2 = 0;
    D_005842C8 = 0;
    D_00584378 = 0;
    return 1;
}
#undef memset /* merge_units */
#undef D_00584220 /* merge_units */
#undef D_00584235 /* merge_units */
#undef D_00584236 /* merge_units */
#undef D_00584239 /* merge_units */
#undef D_0058423A /* merge_units */
#undef D_00584240 /* merge_units */
#undef D_00584242 /* merge_units */
#undef D_00584262 /* merge_units */
#undef D_00584282 /* merge_units */
#undef D_005842A2 /* merge_units */
#undef D_005842C8 /* merge_units */
#undef D_00584378 /* merge_units */
static inline void merge_flush_func_00444FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00444FF0 */

/* merge_units: begin func_00445130 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on

int MGCLEndGameResponse(char *);

extern short D_0058438E;

void Callback_ServerEndGame(int d0, int d1, int d2, int arg3) {
    struct { int f20[5]; char pad34[1]; signed char f35[11]; } sl;

    memset(sl.f20, 0, 0x16);
    if (D_0058438E > 0) {
        sl.f35[0] = 0;
        Libc_Strcpy((char*)sl.f20, (char*)arg3);
    } else {
        sl.f35[0] = -0xC;
        Libc_Strcpy((char*)sl.f20, (char*)arg3);
    }
    MGCLEndGameResponse(sl.f20);
}
static inline void merge_flush_func_00445130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445130 */

/* merge_units: begin func_004451B0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
int MGCLJoinGameResponse(void *);
int DME_GameHasRoom_Thunk(void);
#if 0 /* merge_units */
int memset(void *, int, int);
#endif /* merge_units */
namespace mu_func_004451B0 { extern "C" int memset(void *, int, int); } /* merge_units */
#define memset mu_func_004451B0::memset /* merge_units */

int strncpy(void *, char *, int);
}
typedef struct Req445 { char name[0x15]; signed char f15; signed char f16; char pad[0x51]; } Req445;
#pragma bool off
static inline int nz445(int x) { return x != 0; }
extern "C" int Callback_ServerJoinGame(int d0, int d1, int d2, char *arg3) {
    Req445 r;
    memset(&r, 0, 0x68);
    strncpy(r.name, arg3, 0x15);
    r.f15 = nz445(DME_GameHasRoom_Thunk()) ^ 1;
    r.f16 = 0;
    /* barrier: empty asm keeps the branchy return (b + delay slot) shape */
    int v; if (MGCLJoinGameResponse(&r) != 0) { v = -0xC; asm { .set reorder } } else v = 0; return v;
}
#pragma bool reset
#undef memset /* merge_units */
static inline void merge_flush_func_004451B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004451B0 */

/* merge_units: begin Callback_MGCLSessionEnd */
#pragma push /* merge_units */
#include "SFOLobby_Callback_types.h"

/* Record callback completion separately from its success status. */
void Callback_MGCLSessionEnd(int unused0, int unused1, int unused2, LobbyStatusResult* result)
{
    D_00584237 = 1;
    if (!result->status)
        D_00584238 = 1;
    else
        D_00584238 = 0;
}
static inline void merge_flush_Callback_MGCLSessionEnd(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Callback_MGCLSessionEnd */

/* merge_units: begin func_00445260 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Libc_Strcpy(char *, char *);
#endif /* merge_units */

extern unsigned char D_00584235;
extern unsigned char D_00584236;

void Callback_MGCLServerSessionBegin(int d0, int d1, int d2, char * arg3) { extern int Libc_Strcpy(char *, char *); /* merge_units */
    D_00584235 = 1;
    if (F_(arg3, 0x15, signed char) == 0) {
        Libc_Strcpy(D_00584220, arg3 + 0x90);
        Libc_Strcpy(D_00584378, D_00584220);
        D_00584236 = 1;
        return;
    }
    D_00584236 = 0;
}
static inline void merge_flush_func_00445260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00445260 */
