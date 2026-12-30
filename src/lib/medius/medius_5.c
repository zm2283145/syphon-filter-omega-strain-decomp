/*
 * lib/medius: 15 files, 002D0658-002D0878
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002D0658 */
extern void *memset(void *, int, unsigned int);
extern char *strncpy(char *, const char *, unsigned int);
extern char *strstr(const char*, const char*);
extern int atoi(const char *);
extern char D_004AD3C8[];
extern char D_004AD3D0[];
int MGCLIPStringToBinary(unsigned char *out, const char *s)
{
    char buf[16];
    char *p;
    int i = 0;
    buf[0] = D_004AD3C8[0];
    memset(buf + 1, 0, 15);
    p = buf;
    if (s != 0 && out != 0) {
        strncpy(buf, s, 16);
        for (; i < 3; i++) {
            char *q = strstr(p, D_004AD3D0);
            *q = 0;
            out[i] = atoi(p);
            p = q + 1;
        }
        out[3] = atoi(p);
        return 0;
    }
    return -6;
}
/* merge_units: end func_002D0658 */

/* merge_units: begin func_002D0728 */
typedef struct M00468708 { char c[0x26]; } M00468708;
static const M00468708 months_init = { "JanFebMarAprMayJunJulAugSepOctNovDec" };
extern int sprintf(char *, const char *, ...);
#if 0 /* merge_units */
extern char *strstr(const char *, const char *);
#endif /* merge_units */
#define strstr(a0, a1) (strstr((char *)(a0), (a1))) /* merge_units */



int MGCLGetMGCLBuildTimeStamp(char *out)
{
    M00468708 months = months_init;
    char mon[16];
    int n;
    char *date = "Nov 25 2003";
    char *tm = "16:14:00";
    sprintf(mon, "%.3s", date);
    n = (strstr(months.c, mon) - months.c) / 3 + 1;
    sprintf(out, "%.2d.%.2d.%.4s.%.2s.%.2s.%.2s", n, atoi(date + 4), date + 7, tm, tm + 3, tm + 6);
    return 0;
}
#undef strstr /* merge_units */
/* merge_units: end func_002D0728 */

/* merge_units: begin medius_2D0850 */
#include "types.h"
#if 0 /* merge_units */
extern char* strncpy(char*, const char*, unsigned int);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (unsigned int)(a2))) /* merge_units */


int MGCLGetMGCLVersion(char* dst) {
    strncpy(dst, "Medius Game Communication Library Version 1.50.0000", 0x40);
    return 0;
}
#undef strncpy /* merge_units */
/* merge_units: end medius_2D0850 */

/* merge_units: begin func_002D0878 */
extern short MGCLGlobalInitFlag;
extern int MediusReportConnectionIndex;
#if 0 /* merge_units */
extern int iTerminateString_void(char *, int);
#endif /* merge_units */
int iTerminateString_void(); /* merge_units */

extern int NetSendMessage(int, int, int, int, int, int, void *);extern int PacketTypeServerCreateGameResponse;
int MGCLCreateGameResponse(char *a)
{
    iTerminateString_void(a, 0x15);
    return NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerCreateGameResponse, 0x1C, a) ? -5 : 0;
}
/* merge_units: end func_002D0878 */

/* merge_units: begin func_002D08D8 */
extern int PacketTypeServerJoinGameResponse;
int MGCLJoinGameResponse(char *a)
{
    iTerminateString_void(a, 0x15);
    iTerminateString_void(a + 0x16, 0x11);
    if (MGCLGlobalInitFlag != 1) return -0xC;
    return NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerJoinGameResponse, 0x68, a) ? -5 : 0;
}
/* merge_units: end func_002D08D8 */

/* merge_units: begin func_002D0958 */
extern int PacketTypeServerEndGameResponse;
int MGCLEndGameResponse(char *a)
{
    iTerminateString_void(a, 0x15);
    return NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerEndGameResponse, 0x16, a) ? -5 : 0;
}
/* merge_units: end func_002D0958 */

/* merge_units: begin func_002D09B8 */
int D_0048C3B8 = 0;
int MGCLWorldStatusResponse(char *a)
{
    iTerminateString_void(a, 0x15);
    if (*(int *)(a + 0x20) < 0) return -0xC;
    if (MGCLGlobalInitFlag != 1) return -0xC;
    return NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, D_0048C3B8, 0x28, a) ? -5 : 0;
}
/* merge_units: end func_002D09B8 */

/* merge_units: begin func_002D0A38 */
typedef struct Msg_0A38 { char pad[0x19C]; int f19C; int f1A0; char pad1a4[0x14]; int f1B8; } Msg_0A38;
extern int PacketTypeServerCreateGameOnMeRequest;
extern int LocalServerCreateGameOnMeCallbackFunctionPtr;
#if 0 /* merge_units */
extern int iTerminateString_void(void *, int);
#endif /* merge_units */
int iTerminateString_void(); /* merge_units */


extern int MGCLGetServerType(void);
extern void MGCLGetClientAddrList(int *);
int MGCLCreateGameOnMeRequest(Msg_0A38 *a, int b)
{
    int r;
    iTerminateString_void(a, 0x15);
    iTerminateString_void((char *)a + 0x15, 0x40);
    iTerminateString_void((char *)a + 0x155, 0x20);
    iTerminateString_void((char *)a + 0x55, 0x100);
    a->f19C = MGCLGetServerType();
    if (MGCLGlobalInitFlag != 1) return -0xC;
    if (MGCLGetServerType() == 1 || MGCLGetServerType() == 2) {
        MGCLGetClientAddrList(&a->f1A0);
    } else if (MGCLGetServerType() == 0 || MGCLGetServerType() == 4) {
        a->f1A0 = 0;
        a->f1B8 = 0;
    } else {
        return -0xD;
    }
    r = NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerCreateGameOnMeRequest, 0x1D4, a);
    LocalServerCreateGameOnMeCallbackFunctionPtr = b;
    return r ? -5 : 0;
}
/* merge_units: end func_002D0A38 */

/* merge_units: begin func_002D0B58 */
extern int PacketTypeServerEndGameOnMeRequest;
extern int LocalServerEndGameOnMeCallbackFunctionPtr;
int MGCLEndGameOnMeRequest(char *a, int b)
{
    int r;
    iTerminateString_void(a, 0x15);
    if (MGCLGlobalInitFlag != 1) return -0xC;
    r = NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerEndGameOnMeRequest, 0x1C, a);
    LocalServerEndGameOnMeCallbackFunctionPtr = b;
    return r ? -5 : 0;
}
/* merge_units: end func_002D0B58 */

/* merge_units: begin func_002D0BE0 */
extern int PacketTypeWorldReportOnMe;
int MGCLSendWorldReportOnMe(char *a)
{
    iTerminateString_void(a, 0x15);
    iTerminateString_void(a + 0x15, 0x40);
    iTerminateString_void(a + 0x155, 0x20);
    iTerminateString_void(a + 0x55, 0x100);
    if (MGCLGlobalInitFlag != 1) return -0xC;
    return NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeWorldReportOnMe, 0x1A8, a) ? -5 : 0;
}
/* merge_units: end func_002D0BE0 */

/* merge_units: begin func_002D0C78 */
extern int PacketTypeServerMoveGameWorldOnMeRequest;
extern int LocalServerMoveGameWorldOnMeCallbackFunctionPtr;
#if 0 /* merge_units */
extern void MGCLGetClientAddrList(char *);
#endif /* merge_units */
#define MGCLGetClientAddrList(a0) (MGCLGetClientAddrList((int *)(a0))) /* merge_units */


int MGCLMoveGameWorldOnMe(char *a, int b)
{
    int r;
    iTerminateString_void(a, 0x15);
    if (*(int *)(a + 0x1C) < 0) return -0xD;
    if (MGCLGlobalInitFlag != 1) return -0xC;
    if (MGCLGetServerType() == 1 || MGCLGetServerType() == 2) {
        MGCLGetClientAddrList(a + 0x20);
    } else if (MGCLGetServerType() == 0 || MGCLGetServerType() == 4) {
        *(int *)(a + 0x20) = 0;
        *(int *)(a + 0x38) = 0;
    } else {
        return -0xD;
    }
    r = NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerMoveGameWorldOnMeRequest, 0x50, a);
    LocalServerMoveGameWorldOnMeCallbackFunctionPtr = b;
    return r ? -5 : 0;
}
#undef MGCLGetClientAddrList /* merge_units */
/* merge_units: end func_002D0C78 */

/* merge_units: begin func_002D0D70 */
int MGCLSetDefaultConnectParams(int *p)
{
    if (p == 0) return -0xD;
    memset(p, 0, 0xA0);
    p[0] = 0;
    p[0x27] = 0;
    return 0;
}
/* merge_units: end func_002D0D70 */

/* merge_units: begin func_002D0DB0 */
typedef struct Rec0DB0 { int a; int b; char name[0x10]; int x18; char pad[0x18]; int x34; char pad2[0x64]; int x9C; } Rec0DB0;
#if 0 /* merge_units */
extern char* strncpy(char* d, const char* s, unsigned int n);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (unsigned int)(a2))) /* merge_units */

int MGCLSetAuthConnectParams(Rec0DB0* r, const char* name, int x18, int x34, int x9C)
{
    if (!r)
        return -13;
    r->a = 1;
    r->b = 1;
    strncpy(r->name, name, 0x14);
    r->x18 = x18;
    r->x34 = x34;
    if (x9C)
        r->x9C = x9C;
    return 0;
}
#undef strncpy /* merge_units */
/* merge_units: end func_002D0DB0 */

/* merge_units: begin func_002D0E28 */
typedef void (*CB0E28)(int, int);
typedef struct A0E28 { int f0; int f4; int f8; int fC; } A0E28;
extern char D_004AD480[];
extern void printf(char *, ...);
extern CB0E28 MGCLGetClientConnectCallback(void);
void MGCLLocalConnectCallback(A0E28 *a)
{
    int r;
    if (a->f4 == 1) {
        MediusReportConnectionIndex = a->f0;
        r = 0;
    } else {
        MediusReportConnectionIndex = a->f0;
        r = -2;
        printf(D_004AD480, a->fC, a->f8);
    }
    if (MGCLGetClientConnectCallback() != 0) MGCLGetClientConnectCallback()(MediusReportConnectionIndex, r);
}
/* merge_units: end func_002D0E28 */

/* merge_units: begin func_002D0EB8 */
int iTerminateString_void(char *s, int n)
{
    if (s == 0) return -1;
    if (n > 0) s[n - 1] = 0;
    else *s = 0;
    return 0;
}
/* merge_units: end func_002D0EB8 */
