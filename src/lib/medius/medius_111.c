/*
 * lib/medius: 4 files, 004684F0-00468630
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_4684F0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_00497E2C[];

int MediusGetSystemMessageCallback(void) {
    int tmp0;

    tmp0 = *(int*)D_00497E2C;
    return tmp0;
}
/* merge_units: end medius_4684F0 */

/* merge_units: begin medius_468500 */
typedef struct P00468500 { int x0, x4, x8, xC, x10; int (*x14)(void); int x18, x1C; } P00468500;
extern short GlobalInitFlag;
unsigned int ChatFwdMessageCallbackFunctionPtr[1] = { 0x0 };
extern int AddToBuddyListFwdConfirmationRequestCallbackFunctionPtr;
extern int ErrorMessageCallbackFunctionPtr;
extern int MediusReassignGameMediusWorldIDCallbackFunctionPtr;
extern int KeepAliveInterval;
extern int KeepAliveTimestamp;
extern int MediusSetProcessingState(int);
extern int NetSetDefaultInitializeParams(P00468500 *);
extern void MediusSetSystemMessageCallback(int);
extern int MediusLocalSystemMessageCallback(void);
extern int NetInitialize(P00468500 *, char *);
extern int NetGetLocalTime(int *);
extern int RegisterPackets(void);
int MediusInitialize(int *cfg, int *out)
{
    P00468500 p;
    char buf[0x20];
    if (GlobalInitFlag == 1) {
        *out = -1;
        return -0x12;
    }
    MediusSetProcessingState(0);
    NetSetDefaultInitializeParams(&p);
    p.x8 = cfg[0];
    if (cfg[5]) {
        MediusSetSystemMessageCallback(cfg[5]);
        p.x18 = cfg[6];
    } else {
        MediusSetSystemMessageCallback(0);
    }
    p.x14 = MediusLocalSystemMessageCallback;
    if (NetInitialize(&p, buf)) {
        *out = -1;
        return -1;
    }
    (*(int*)ChatFwdMessageCallbackFunctionPtr) = cfg[1];
    AddToBuddyListFwdConfirmationRequestCallbackFunctionPtr = cfg[2];
    ErrorMessageCallbackFunctionPtr = cfg[3];
    MediusReassignGameMediusWorldIDCallbackFunctionPtr = cfg[4];
    KeepAliveInterval = cfg[7];
    NetGetLocalTime(&KeepAliveTimestamp);
    if (RegisterPackets()) {
        *out = -1;
        return -1;
    }
    GlobalInitFlag = 1;
    *out = 0;
    return 0;
}
/* merge_units: end medius_468500 */

/* merge_units: begin func_00468630 */
#if 0 /* merge_units */
extern int ChatFwdMessageCallbackFunctionPtr;
#endif /* merge_units */
#define ChatFwdMessageCallbackFunctionPtr (*(int*)&ChatFwdMessageCallbackFunctionPtr) /* merge_units */

#if 0 /* merge_units */
extern void MediusSetProcessingState(int);
#endif /* merge_units */
#define MediusSetProcessingState(a0) ((void)MediusSetProcessingState((a0))) /* merge_units */

#if 0 /* merge_units */
extern void NetGetLocalTime(int *);
#endif /* merge_units */
#define NetGetLocalTime(a0) ((void)NetGetLocalTime((a0))) /* merge_units */

int MediusInitializeBare(int *cfg, int *out)
{
    if (GlobalInitFlag == 1) {
        *out = -1;
        return -0x13;
    }
    MediusSetProcessingState(0);
    ChatFwdMessageCallbackFunctionPtr = cfg[0];
    AddToBuddyListFwdConfirmationRequestCallbackFunctionPtr = cfg[1];
    ErrorMessageCallbackFunctionPtr = cfg[2];
    MediusReassignGameMediusWorldIDCallbackFunctionPtr = cfg[3];
    KeepAliveInterval = cfg[4];
    NetGetLocalTime(&KeepAliveTimestamp);
    if (RegisterPackets()) {
        *out = -1;
        return -1;
    }
    GlobalInitFlag = 1;
    *out = 0;
    return 0;
}
#undef ChatFwdMessageCallbackFunctionPtr /* merge_units */
#undef MediusSetProcessingState /* merge_units */
#undef NetGetLocalTime /* merge_units */
/* merge_units: end func_00468630 */

/* merge_units: begin func_00468708 */
typedef struct M00468708 { char c[0x26]; } M00468708;
static const M00468708 months_init = { "JanFebMarAprMayJunJulAugSepOctNovDec" };
extern int sprintf(char *, const char *, ...);
extern char *strstr(const char *, const char *);
extern int atoi(const char *);
int MediusGetBuildTimeStamp(char *out)
{
    M00468708 months = months_init;
    char mon[16];
    int n;
    char *date = "Nov 25 2003";
    char *tm = "16:13:50";
    sprintf(mon, "%.3s", date);
    n = (strstr(months.c, mon) - months.c) / 3 + 1;
    sprintf(out, "%.2d.%.2d.%.4s.%.2s.%.2s.%.2s", n, atoi(date + 4), date + 7, tm, tm + 3, tm + 6);
    return 0;
}
/* merge_units: end func_00468708 */
