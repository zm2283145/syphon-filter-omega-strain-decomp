/*
 * lib/medius: 3 files, 002CF648-002D0620
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2CF648 */
extern int NetRegisterMessage(int *, int, void *);
extern int NetRegisterMessageStart(void);
extern int NetMessageField(void *, void *, int, int);
extern int NetSetDefaultInitializeParams(void *);
extern int NetInitialize(void *, void *, int);
extern void MGCLSetProcessingState(int);
extern int printf(const char *, ...);
extern int PacketTypeServerReport;
extern int PacketTypeServerAuthenticationRequest;
extern int D_0048C388;
extern int PacketTypeServerSessionBeginRequest;
extern int D_0048C390;
extern int PacketTypeServerSessionEndRequest;
extern int D_0048C398;
extern int D_0048C39C;
extern int PacketTypeServerCreateGameResponse;
extern int D_0048C3A4;
extern int PacketTypeServerJoinGameResponse;
extern int D_0048C3AC;
extern int PacketTypeServerEndGameResponse;
extern int D_0048C3B4;
extern int PacketTypeServerCreateGameOnMeRequest;
extern int D_0048C3C0;
extern int PacketTypeServerEndGameOnMeRequest;
extern int D_0048C3C8;
extern int PacketTypeWorldReportOnMe;
extern int PacketTypeServerMoveGameWorldOnMeRequest;
extern int D_0048C3D4;
extern void GlobalMediusTypeServerCreateGameCallback(void);
extern void GlobalMediusTypeServerCreateGameOnMeCallback(void);
extern void GlobalMediusTypeServerEndGameOnMeCallback(void);
extern void GlobalMediusTypeServerWorldStatusCallback(void);
extern void GlobalMediusTypeServerJoinGameCallback(void);
extern void GlobalMediusTypeServerEndGameCallback(void);
extern void GlobalMediusTypeServerAuthenticationCallback(void);
extern void GlobalMediusTypeServerSessionBeginCallback(void);
extern void GlobalMediusTypeServerSessionEndCallback(void);
extern void GlobalMediusTypeServerMoveGameWorldOnMeCallback(void);
extern short MGCLGlobalInitFlag;
extern int G_MGCL_uiMaxClients; extern int MGCL_DMEInitializationStatus; extern int LocalServerCreateGameCallbackFunctionPtr; extern int LocalServerJoinGameCallbackFunctionPtr; extern int LocalServerEndGameCallbackFunctionPtr; extern int LocalServerWorldStatusCallbackFunctionPtr;
typedef struct InitParams { int x0, x4, x8, xC, x10, x14, x18, x1C; } InitParams;
typedef struct DmeCfg { int x0, x4, x8, xC, x10, x14, x18; } DmeCfg;
typedef struct DmeRes { int r[8]; } DmeRes;
typedef struct Msg00 { char f0[18]; short f12; short f14; short f16; short f18; int f1C; } Msg00;
typedef struct Msg01 { char f0[24]; int f18; int f1C; char f20[16]; int f30; int f34; char f38[16]; int f48; } Msg01;
typedef struct Msg02 { char f0[21]; char f15[3]; int f18; int f1C; char f20[16]; int f30; int f34; char f38[16]; int f48; int f4C; int f50[16]; char f90[17]; char fA1[17]; } Msg02;
typedef struct Msg03 { char f0[24]; int f18; int f1C; int f20; char f24[16]; int f34; } Msg03;
typedef struct Msg04 { char f0[21]; char f15[3]; int f18; int f1C; char f20[16]; int f30; int f34; char f38[16]; int f48; int f4C; int f50[16]; char f90[17]; char fA1[17]; } Msg04;
typedef struct Msg05 { char f0[21]; } Msg05;
typedef struct Msg06 { char f0[21]; char f15; } Msg06;
typedef struct Msg07 { char f0[24]; int f18; int f1C; } Msg07;
typedef struct Msg08 { char f0[21]; char f15[3]; int f18; } Msg08;
typedef struct Msg09 { char f0[24]; int f18; int f1C; char f20[16]; int f30; int f34; char f38[16]; int f48; int f4C; int f50[16]; char f90[17]; char fA1[17]; } Msg09;
typedef struct Msg10 { char f0[21]; char f15; char f16[18]; int f28[16]; } Msg10;
typedef struct Msg11 { char f0[24]; int f18; char f1C; } Msg11;
typedef struct Msg12 { char f0[21]; char f15; } Msg12;
typedef struct Msg13 { char f0[24]; int f18; } Msg13;
typedef struct Msg14 { char f0[24]; int f18; int f1C; int f20; char f24; } Msg14;
typedef struct Msg15 { char f0[21]; char f15[64]; char f55[256]; char f155[35]; int f178; int f17C; int f180; int f184; int f188; int f18C; int f190; int f194; int f198; int f19C; int f1A0; char f1A4[16]; int f1B4; int f1B8; char f1BC[16]; int f1CC; int f1D0; } Msg15;
typedef struct Msg16 { char f0[21]; char f15[3]; int f18; } Msg16;
typedef struct Msg17 { char f0[24]; int f18; } Msg17;
typedef struct Msg18 { char f0[21]; char f15; } Msg18;
typedef struct Msg19 { char f0[21]; char f15[64]; char f55[256]; char f155[35]; int f178; int f17C; int f180; int f184; int f188; int f18C; int f190; int f194; int f198; int f19C; int f1A0; int f1A4; } Msg19;
typedef struct Msg20 { char f0[24]; int f18; int f1C; int f20; char f24[16]; int f34; int f38; char f3C[16]; int f4C; } Msg20;
typedef struct Msg21 { char f0[21]; char f15[3]; int f18; } Msg21;

int MGCLInitialize(InitParams *p, int *err)
{
    Msg00 m00;
    Msg01 m01;
    Msg02 m02;
    Msg03 m03;
    Msg04 m04;
    Msg05 m05;
    Msg06 m06;
    Msg07 m07;
    Msg08 m08;
    Msg09 m09;
    Msg10 m10;
    Msg11 m11;
    Msg12 m12;
    Msg13 m13;
    Msg14 m14;
    Msg15 m15;
    Msg16 m16;
    Msg17 m17;
    Msg18 m18;
    Msg19 m19;
    Msg20 m20;
    Msg21 m21;
    DmeCfg cfg;
    DmeRes res;
    int rc = 0;
    int rc2 = 0;
    register int mode asm("a2");

    if (MGCLGlobalInitFlag == 1) {
        *err = -6;
        return -0x12;
    }
    NetSetDefaultInitializeParams(&cfg);
    cfg.x8 = p->x0;
    G_MGCL_uiMaxClients = p->x18;
    cfg.x4 = p->x1C;
    mode = p->x4;
    if (mode == 1) {
        __asm__("" : "+r"(mode)); /* empty barrier: hide mode==1 from cse */
        MGCL_DMEInitializationStatus = mode;
        rc2 = NetInitialize(&cfg, &res, mode);
    } else {
        MGCL_DMEInitializationStatus = 0;
    }
    MGCLSetProcessingState(0);
    if (rc2 == 0) {
        NetRegisterMessageStart();
        NetMessageField(&m00, &m00, 17, 17);
        NetMessageField(&m00, &m00.f12, 2, 1);
        NetMessageField(&m00, &m00.f14, 2, 1);
        NetMessageField(&m00, &m00.f16, 2, 1);
        NetMessageField(&m00, &m00.f18, 2, 1);
        NetMessageField(&m00, &m00.f1C, 4, 1);
        NetRegisterMessage(&PacketTypeServerReport, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m01, &m01, 1, 21);
        NetMessageField(&m01, &m01.f18, 4, 1);
        NetMessageField(&m01, &m01.f1C, 4, 1);
        NetMessageField(&m01, &m01.f20, 16, 16);
        NetMessageField(&m01, &m01.f30, 4, 1);
        NetMessageField(&m01, &m01.f34, 4, 1);
        NetMessageField(&m01, &m01.f38, 16, 16);
        NetMessageField(&m01, &m01.f48, 4, 1);
        NetRegisterMessage(&PacketTypeServerAuthenticationRequest, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m02, &m02, 1, 21);
        NetMessageField(&m02, &m02.f18, 4, 1);
        NetMessageField(&m02, &m02.f1C, 4, 1);
        NetMessageField(&m02, &m02.f20, 16, 16);
        NetMessageField(&m02, &m02.f30, 4, 1);
        NetMessageField(&m02, &m02.f34, 4, 1);
        NetMessageField(&m02, &m02.f38, 16, 16);
        NetMessageField(&m02, &m02.f48, 4, 1);
        NetMessageField(&m02, &m02.f4C, 4, 1);
        NetMessageField(&m02, &m02.f50, 4, 16);
        NetMessageField(&m02, &m02.f90, 1, 17);
        NetMessageField(&m02, &m02.fA1, 1, 17);
        NetMessageField(&m02, &m02.f15, 1, 1);
        NetRegisterMessage(&D_0048C388, 3, GlobalMediusTypeServerAuthenticationCallback);
        NetRegisterMessageStart();
        NetMessageField(&m03, &m03, 1, 21);
        NetMessageField(&m03, &m03.f18, 4, 1);
        NetMessageField(&m03, &m03.f1C, 4, 1);
        NetMessageField(&m03, &m03.f20, 4, 1);
        NetMessageField(&m03, &m03.f24, 1, 16);
        NetMessageField(&m03, &m03.f34, 4, 1);
        NetRegisterMessage(&PacketTypeServerSessionBeginRequest, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m04, &m04, 1, 21);
        NetMessageField(&m04, &m04.f18, 4, 1);
        NetMessageField(&m04, &m04.f1C, 4, 1);
        NetMessageField(&m04, &m04.f20, 16, 16);
        NetMessageField(&m04, &m04.f30, 4, 1);
        NetMessageField(&m04, &m04.f34, 4, 1);
        NetMessageField(&m04, &m04.f38, 16, 16);
        NetMessageField(&m04, &m04.f48, 4, 1);
        NetMessageField(&m04, &m04.f4C, 4, 1);
        NetMessageField(&m04, &m04.f50, 4, 16);
        NetMessageField(&m04, &m04.f90, 1, 17);
        NetMessageField(&m04, &m04.fA1, 1, 17);
        NetMessageField(&m04, &m04.f15, 1, 1);
        NetRegisterMessage(&D_0048C390, 3, GlobalMediusTypeServerSessionBeginCallback);
        NetRegisterMessageStart();
        NetMessageField(&m05, &m05, 1, 21);
        NetRegisterMessage(&PacketTypeServerSessionEndRequest, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m06, &m06, 1, 21);
        NetMessageField(&m06, &m06.f15, 1, 1);
        NetRegisterMessage(&D_0048C398, 3, GlobalMediusTypeServerSessionEndCallback);
        NetRegisterMessageStart();
        NetMessageField(&m07, &m07, 1, 21);
        NetMessageField(&m07, &m07.f18, 4, 1);
        NetMessageField(&m07, &m07.f1C, 4, 1);
        NetRegisterMessage(&D_0048C39C, 3, GlobalMediusTypeServerCreateGameCallback);
        NetRegisterMessageStart();
        NetMessageField(&m08, &m08, 1, 21);
        NetMessageField(&m08, &m08.f15, 1, 1);
        NetMessageField(&m08, &m08.f18, 4, 1);
        NetRegisterMessage(&PacketTypeServerCreateGameResponse, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m09, &m09, 1, 21);
        NetMessageField(&m09, &m09.f18, 4, 1);
        NetMessageField(&m09, &m09.f1C, 4, 1);
        NetMessageField(&m09, &m09.f20, 16, 16);
        NetMessageField(&m09, &m09.f30, 4, 1);
        NetMessageField(&m09, &m09.f34, 4, 1);
        NetMessageField(&m09, &m09.f38, 16, 16);
        NetMessageField(&m09, &m09.f48, 4, 1);
        NetMessageField(&m09, &m09.f4C, 4, 1);
        NetMessageField(&m09, &m09.f50, 4, 16);
        NetMessageField(&m09, &m09.f90, 1, 17);
        NetMessageField(&m09, &m09.fA1, 1, 17);
        NetRegisterMessage(&D_0048C3A4, 3, GlobalMediusTypeServerJoinGameCallback);
        NetRegisterMessageStart();
        NetMessageField(&m10, &m10, 1, 21);
        NetMessageField(&m10, &m10.f15, 1, 1);
        NetMessageField(&m10, &m10.f16, 1, 17);
        NetMessageField(&m10, &m10.f28, 4, 16);
        NetRegisterMessage(&PacketTypeServerJoinGameResponse, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m11, &m11, 1, 21);
        NetMessageField(&m11, &m11.f18, 4, 1);
        NetMessageField(&m11, &m11.f1C, 1, 1);
        NetRegisterMessage(&D_0048C3AC, 3, GlobalMediusTypeServerEndGameCallback);
        NetRegisterMessageStart();
        NetMessageField(&m12, &m12, 1, 21);
        NetMessageField(&m12, &m12.f15, 1, 1);
        NetRegisterMessage(&PacketTypeServerEndGameResponse, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m13, &m13, 1, 21);
        NetMessageField(&m13, &m13.f18, 4, 1);
        NetRegisterMessage(&D_0048C3B4, 3, GlobalMediusTypeServerWorldStatusCallback);
        NetRegisterMessageStart();
        NetMessageField(&m14, &m14, 1, 21);
        NetMessageField(&m14, &m14.f18, 4, 1);
        NetMessageField(&m14, &m14.f1C, 4, 1);
        NetMessageField(&m14, &m14.f20, 4, 1);
        NetMessageField(&m14, &m14.f24, 1, 1);
        NetRegisterMessage(&D_0048C3B4, 3, GlobalMediusTypeServerWorldStatusCallback);
        NetRegisterMessageStart();
        NetMessageField(&m15, &m15, 1, 21);
        NetMessageField(&m15, &m15.f15, 1, 64);
        NetMessageField(&m15, &m15.f55, 1, 256);
        NetMessageField(&m15, &m15.f155, 32, 32);
        NetMessageField(&m15, &m15.f178, 4, 1);
        NetMessageField(&m15, &m15.f17C, 4, 1);
        NetMessageField(&m15, &m15.f180, 4, 1);
        NetMessageField(&m15, &m15.f184, 4, 1);
        NetMessageField(&m15, &m15.f188, 4, 1);
        NetMessageField(&m15, &m15.f18C, 4, 1);
        NetMessageField(&m15, &m15.f190, 4, 1);
        NetMessageField(&m15, &m15.f194, 4, 1);
        NetMessageField(&m15, &m15.f198, 4, 1);
        NetMessageField(&m15, &m15.f19C, 4, 1);
        NetMessageField(&m15, &m15.f1A0, 4, 1);
        NetMessageField(&m15, &m15.f1A4, 16, 16);
        NetMessageField(&m15, &m15.f1B4, 4, 1);
        NetMessageField(&m15, &m15.f1B8, 4, 1);
        NetMessageField(&m15, &m15.f1BC, 16, 16);
        NetMessageField(&m15, &m15.f1CC, 4, 1);
        NetMessageField(&m15, &m15.f1D0, 4, 1);
        NetRegisterMessage(&PacketTypeServerCreateGameOnMeRequest, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m16, &m16, 1, 21);
        NetMessageField(&m16, &m16.f15, 1, 1);
        NetMessageField(&m16, &m16.f18, 4, 1);
        NetRegisterMessage(&D_0048C3C0, 3, GlobalMediusTypeServerCreateGameOnMeCallback);
        NetRegisterMessageStart();
        NetMessageField(&m17, &m17, 1, 21);
        NetMessageField(&m17, &m17.f18, 4, 1);
        NetRegisterMessage(&PacketTypeServerEndGameOnMeRequest, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m18, &m18, 1, 21);
        NetMessageField(&m18, &m18.f15, 1, 1);
        NetRegisterMessage(&D_0048C3C8, 3, GlobalMediusTypeServerEndGameOnMeCallback);
        NetRegisterMessageStart();
        NetMessageField(&m19, &m19, 1, 21);
        NetMessageField(&m19, &m19.f15, 1, 64);
        NetMessageField(&m19, &m19.f55, 1, 256);
        NetMessageField(&m19, &m19.f155, 32, 32);
        NetMessageField(&m19, &m19.f178, 4, 1);
        NetMessageField(&m19, &m19.f17C, 4, 1);
        NetMessageField(&m19, &m19.f180, 4, 1);
        NetMessageField(&m19, &m19.f184, 4, 1);
        NetMessageField(&m19, &m19.f188, 4, 1);
        NetMessageField(&m19, &m19.f18C, 4, 1);
        NetMessageField(&m19, &m19.f190, 4, 1);
        NetMessageField(&m19, &m19.f194, 4, 1);
        NetMessageField(&m19, &m19.f198, 4, 1);
        NetMessageField(&m19, &m19.f19C, 4, 1);
        NetMessageField(&m19, &m19.f1A0, 4, 1);
        NetMessageField(&m19, &m19.f1A4, 4, 1);
        NetRegisterMessage(&PacketTypeWorldReportOnMe, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m20, &m20, 1, 21);
        NetMessageField(&m20, &m20.f18, 4, 1);
        NetMessageField(&m20, &m20.f1C, 4, 1);
        NetMessageField(&m20, &m20.f20, 4, 1);
        NetMessageField(&m20, &m20.f24, 16, 16);
        NetMessageField(&m20, &m20.f34, 4, 1);
        NetMessageField(&m20, &m20.f38, 4, 1);
        NetMessageField(&m20, &m20.f3C, 16, 16);
        NetMessageField(&m20, &m20.f4C, 4, 1);
        NetRegisterMessage(&PacketTypeServerMoveGameWorldOnMeRequest, 3, 0);
        NetRegisterMessageStart();
        NetMessageField(&m21, &m21, 1, 21);
        NetMessageField(&m21, &m21.f15, 1, 1);
        NetMessageField(&m21, &m21.f18, 4, 1);
        rc = NetRegisterMessage(&D_0048C3D4, 3, GlobalMediusTypeServerMoveGameWorldOnMeCallback);
    }
    LocalServerCreateGameCallbackFunctionPtr = p->x8;
    LocalServerJoinGameCallbackFunctionPtr = p->xC;
    LocalServerEndGameCallbackFunctionPtr = p->x10;
    LocalServerWorldStatusCallbackFunctionPtr = p->x14;
    if (rc == 0 && rc2 == 0) {
        *err = 0;
        MGCLGlobalInitFlag = 1;
        return 0;
    }
    printf("Error Initializing Medius Communication Library --- DME Error %d.\n", 0);
    *err = -6;
    return -6;
}
/* merge_units: end medius_2CF648 */

/* merge_units: begin medius_2D0560 */
extern int MediusReportConnectionIndex;
extern char D_004AD398[];
extern void MGCLGetServerSessionKey(char *);
#if 0 /* merge_units */
extern void printf(char *, ...);
#endif /* merge_units */

extern int NetSendMessage(int, int, int, int, int, int, void *);
int MGCLSendServerReport(char *a)
{
    int r;
    if (*(short *)(a + 0x16) < 0) return -0xC;
    if (*(short *)(a + 0x12) < 0) return -0xC;
    if (*(short *)(a + 0x18) < 0) return -0xC;
    if (*(short *)(a + 0x14) < 0) return -0xC;
    if (*(unsigned int *)(a + 0x1C) >= 4) *(int *)(a + 0x1C) = 0;
    if (MGCLGlobalInitFlag != 1) return -0xC;
    MGCLGetServerSessionKey(a);
    r = NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerReport, 0x20, a);
    if (r) {
        printf(D_004AD398, r);
        return -5;
    }
    return 0;
}
/* merge_units: end medius_2D0560 */

/* merge_units: begin medius_2D0620 */
#include "types.h"

extern int NetGetLocalTime(int);

int MGCLGetServerTimestamp(int a0) {
    int s0, v0;

    s0 = a0;
    v0 = NetGetLocalTime(a0);
    if (v0 == 0) {
    goto L002D0648;
    }
    *(int*)(char*)s0 = 0;
    v0 = 0 + -17;
L002D0648:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2D0620 */
