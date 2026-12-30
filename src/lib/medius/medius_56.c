/*
 * lib/medius: 9 files, 004688D8-00468CD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_4688D8 */
unsigned int CurrentSessionKey[5] = { 0x0, 0x0, 0x0, 0x0, 0x0 };
extern unsigned int strlen(const char *);
extern char *strncpy(char *, const char *, unsigned int);
int MediusGetMySessionKey(char *dst)
{
    if (((char*)CurrentSessionKey)[0] == 0) return -0xB;
    strncpy(dst, ((char*)CurrentSessionKey), strlen(((char*)CurrentSessionKey)) + 1);
    return 0;
}
/* merge_units: end medius_4688D8 */

/* merge_units: begin func_00468938 */
extern void *memset(void *, int, unsigned int);
#if 0 /* merge_units */
extern char CurrentSessionKey[];
#endif /* merge_units */
#define CurrentSessionKey ((char*)&CurrentSessionKey) /* merge_units */


extern short GlobalInitFlag;
extern int MyConnectionIndex;
#if 0 /* merge_units */
extern void MediusDisconnect(void);
#endif /* merge_units */
int MediusDisconnect(); /* merge_units */

extern int NetClose(void);
int MediusClose(void)
{
    memset(CurrentSessionKey, 0, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex >= 0) MediusDisconnect();
    if (NetClose()) return -4;
    GlobalInitFlag = 0;
    return 0;
}
#undef CurrentSessionKey /* merge_units */
/* merge_units: end func_00468938 */

/* merge_units: begin func_004689B0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int memset(int , int, int);
#endif /* merge_units */
#define memset(a0, a1, a2) ((int)memset((void *)(a0), (a1), (unsigned int)(a2))) /* merge_units */



#if 0 /* merge_units */
extern int CurrentSessionKey;
#endif /* merge_units */
#define CurrentSessionKey (*(int*)&CurrentSessionKey) /* merge_units */




int MediusCloseBare(void) {
    int var_v0;

    memset(&CurrentSessionKey, 0, 0x11);
    if (!(GlobalInitFlag == 1)) return -0xF;
    GlobalInitFlag = 0;
    return 0;
}
#undef memset /* merge_units */
#undef CurrentSessionKey /* merge_units */
/* merge_units: end func_004689B0 */

/* merge_units: begin func_004689F8 */
typedef struct BlkA { int d[0x27]; } BlkA;
typedef struct BlkB { int d[0x15]; } BlkB;
typedef struct ConnReq {
    BlkA a;
    BlkB b;
    int arg;
    int cb;
    int f8;
    int fc;
} ConnReq;
typedef struct ConnParam {
    int pad0;
    int arg;
    BlkA a;
    void (*cb)(void);
    int padA8[3];
    int f8;
    int padB8;
    int fc;
    int padC0[3];
    BlkB b;
    int pad120[4];
} ConnParam;
typedef struct ConnResult { int pad[2]; int id; int pad2; } ConnResult;
typedef struct ConnOut { int id; int err; } ConnOut;
extern int LastDMENetError;
void NetSetDefaultConnectParams(ConnParam*);
int NetConnect(ConnParam*, ConnResult*);
void MediusSetClientConnectCallback(int);
void MediusLocalConnectCallback(void);
void MediusClearClientConnectCallback(int, int);

int MediusConnect(ConnReq* req, ConnOut* out)
{
    ConnParam p;
    ConnResult r;
    int ret;

    if (GlobalInitFlag != 1) {
        out->err = -15;
        out->id = -1;
        return -15;
    }
    if (MyConnectionIndex >= 0) {
        out->err = -17;
        out->id = -1;
        return -17;
    }
    NetSetDefaultConnectParams(&p);
    p.a = req->a;
    p.arg = req->arg;
    if (req->cb) {
        MediusSetClientConnectCallback(req->cb);
        p.cb = MediusLocalConnectCallback;
    } else {
        MediusSetClientConnectCallback(0);
    }
    p.f8 = req->f8;
    p.fc = req->fc;
    p.b = req->b;
    ret = NetConnect(&p, &r);
    if (ret) {
        LastDMENetError = ret;
        out->id = r.id;
        out->err = -2;
        MediusClearClientConnectCallback(-2, ret);
        return -2;
    }
    if (!req->cb) MyConnectionIndex = r.id;
    out->id = r.id;
    out->err = 0;
    return ret;
}
/* merge_units: end func_004689F8 */

/* merge_units: begin func_00468CD0 */
extern int NetDisconnect(int);
int MediusDisconnect(void)
{
    int r;
    if (GlobalInitFlag != 1) return -0xF;
    {
        int *pc = &MyConnectionIndex;
        if (*pc < 0) return -0x10;
        r = NetDisconnect(*pc);
        *pc = -1;
    }
    return r ? -3 : 0;
}
/* merge_units: end func_00468CD0 */

/* merge_units: begin func_00468D38 */
extern unsigned int KeepAliveInterval;
extern int KeepAliveTimestamp;
#if 0 /* merge_units */
extern signed char CurrentSessionKey;
#endif /* merge_units */
#define CurrentSessionKey (*(signed char*)&CurrentSessionKey) /* merge_units */

extern int NetGetLocalTime(int *);
extern int MediusCheckRequestQueue(void);
extern int NetUpdate(void);
int MediusUpdate(void)
{
    int t = 0;
    int r, e;
    NetGetLocalTime(&t);
    if (GlobalInitFlag != 1) return -15;
    r = MediusCheckRequestQueue();
    if (r != 0) return r;
    if ((unsigned int)(t - KeepAliveTimestamp) > KeepAliveInterval && CurrentSessionKey != 0 && MyConnectionIndex >= 0)
        KeepAliveTimestamp = t;
    e = NetUpdate();
    if (e == 0) return 0;
    LastDMENetError = e;
    return -10;
}
#undef CurrentSessionKey /* merge_units */
/* merge_units: end func_00468D38 */

/* merge_units: begin func_00468DD8 */
#define CurrentSessionKey (*(signed char*)&CurrentSessionKey) /* merge_units */
int uiRequestInfoType = 0;
int uiCurInfoType = 0;
int iUniverseRequestMade = 0;
int MediusUpdateUniverseInformation(void)
{
    int t = 0;
    int r, e;
    NetGetLocalTime(&t);
    if (GlobalInitFlag != 1) return -15;
    r = MediusCheckRequestQueue();
    if (r != 0) return r;
    if ((unsigned int)(t - KeepAliveTimestamp) > KeepAliveInterval && CurrentSessionKey != 0 && MyConnectionIndex >= 0)
        KeepAliveTimestamp = t;
    e = NetUpdate();
    if (iUniverseRequestMade == 1 && uiRequestInfoType == uiCurInfoType) {
        iUniverseRequestMade = 0;
        uiRequestInfoType = 0;
        uiCurInfoType = 0;
        r = NetDisconnect(MyConnectionIndex);
        MyConnectionIndex = -1;
        return r != 0 ? -3 : 0;
    }
    if (e == 0) return 0;
    LastDMENetError = e;
    return -10;
}
#undef CurrentSessionKey /* merge_units */
/* merge_units: end func_00468DD8 */

/* merge_units: begin func_00468EF0 */
#define CurrentSessionKey (*(signed char*)&CurrentSessionKey) /* merge_units */
int MediusUpdateBare(void)
{
    int t = 0;
    int r;
    NetGetLocalTime(&t);
    if (GlobalInitFlag != 1) return -15;
    r = MediusCheckRequestQueue();
    if (r != 0) return r;
    if ((unsigned int)(t - KeepAliveTimestamp) > KeepAliveInterval && CurrentSessionKey != 0 && MyConnectionIndex >= 0)
        KeepAliveTimestamp = t;
    return 0;
}
#undef CurrentSessionKey /* merge_units */
/* merge_units: end func_00468EF0 */

/* merge_units: begin func_00468F78 */
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);extern int PacketTypeUpdateUserState;
int MediusUpdateClientState(char *a)
{
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    iTerminateString_void_2(a, 0x11);
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeUpdateUserState, 0x18, a) ? -5 : 0;
}
/* merge_units: end func_00468F78 */
