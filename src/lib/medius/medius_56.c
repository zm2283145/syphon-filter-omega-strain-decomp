/*
 * lib/medius: 9 files, 004688D8-00468CD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_4688D8 */
unsigned int D_00497CD0[5] = { 0x0, 0x0, 0x0, 0x0, 0x0 };
extern unsigned int strlen(const char *);
extern char *strncpy(char *, const char *, unsigned int);
int MediusGetMySessionKey(char *dst)
{
    if (((char*)D_00497CD0)[0] == 0) return -0xB;
    strncpy(dst, ((char*)D_00497CD0), strlen(((char*)D_00497CD0)) + 1);
    return 0;
}
/* merge_units: end medius_4688D8 */

/* merge_units: begin func_00468938 */
extern void *memset(void *, int, unsigned int);
#if 0 /* merge_units */
extern char D_00497CD0[];
#endif /* merge_units */
#define D_00497CD0 ((char*)&D_00497CD0) /* merge_units */


extern short D_00497CC0;
extern int D_00497CC4;
#if 0 /* merge_units */
extern void MediusDisconnect(void);
#endif /* merge_units */
int MediusDisconnect(); /* merge_units */

extern int NetClose(void);
int MediusClose(void)
{
    memset(D_00497CD0, 0, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 >= 0) MediusDisconnect();
    if (NetClose()) return -4;
    D_00497CC0 = 0;
    return 0;
}
#undef D_00497CD0 /* merge_units */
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
extern int D_00497CD0;
#endif /* merge_units */
#define D_00497CD0 (*(int*)&D_00497CD0) /* merge_units */




int MediusCloseBare(void) {
    int var_v0;

    memset(&D_00497CD0, 0, 0x11);
    if (!(D_00497CC0 == 1)) return -0xF;
    D_00497CC0 = 0;
    return 0;
}
#undef memset /* merge_units */
#undef D_00497CD0 /* merge_units */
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
extern int D_00497CF0;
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

    if (D_00497CC0 != 1) {
        out->err = -15;
        out->id = -1;
        return -15;
    }
    if (D_00497CC4 >= 0) {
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
        D_00497CF0 = ret;
        out->id = r.id;
        out->err = -2;
        MediusClearClientConnectCallback(-2, ret);
        return -2;
    }
    if (!req->cb) D_00497CC4 = r.id;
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
    if (D_00497CC0 != 1) return -0xF;
    {
        int *pc = &D_00497CC4;
        if (*pc < 0) return -0x10;
        r = NetDisconnect(*pc);
        *pc = -1;
    }
    return r ? -3 : 0;
}
/* merge_units: end func_00468CD0 */

/* merge_units: begin func_00468D38 */
extern unsigned int D_00497CC8;
extern int D_00497CCC;
#if 0 /* merge_units */
extern signed char D_00497CD0;
#endif /* merge_units */
#define D_00497CD0 (*(signed char*)&D_00497CD0) /* merge_units */

extern int NetGetLocalTime(int *);
extern int MediusCheckRequestQueue(void);
extern int NetUpdate(void);
int MediusUpdate(void)
{
    int t = 0;
    int r, e;
    NetGetLocalTime(&t);
    if (D_00497CC0 != 1) return -15;
    r = MediusCheckRequestQueue();
    if (r != 0) return r;
    if ((unsigned int)(t - D_00497CCC) > D_00497CC8 && D_00497CD0 != 0 && D_00497CC4 >= 0)
        D_00497CCC = t;
    e = NetUpdate();
    if (e == 0) return 0;
    D_00497CF0 = e;
    return -10;
}
#undef D_00497CD0 /* merge_units */
/* merge_units: end func_00468D38 */

/* merge_units: begin func_00468DD8 */
#define D_00497CD0 (*(signed char*)&D_00497CD0) /* merge_units */
int D_00497CE4 = 0;
int D_00497CE8 = 0;
int D_00497CEC = 0;
int MediusUpdateUniverseInformation(void)
{
    int t = 0;
    int r, e;
    NetGetLocalTime(&t);
    if (D_00497CC0 != 1) return -15;
    r = MediusCheckRequestQueue();
    if (r != 0) return r;
    if ((unsigned int)(t - D_00497CCC) > D_00497CC8 && D_00497CD0 != 0 && D_00497CC4 >= 0)
        D_00497CCC = t;
    e = NetUpdate();
    if (D_00497CEC == 1 && D_00497CE4 == D_00497CE8) {
        D_00497CEC = 0;
        D_00497CE4 = 0;
        D_00497CE8 = 0;
        r = NetDisconnect(D_00497CC4);
        D_00497CC4 = -1;
        return r != 0 ? -3 : 0;
    }
    if (e == 0) return 0;
    D_00497CF0 = e;
    return -10;
}
#undef D_00497CD0 /* merge_units */
/* merge_units: end func_00468DD8 */

/* merge_units: begin func_00468EF0 */
#define D_00497CD0 (*(signed char*)&D_00497CD0) /* merge_units */
int MediusUpdateBare(void)
{
    int t = 0;
    int r;
    NetGetLocalTime(&t);
    if (D_00497CC0 != 1) return -15;
    r = MediusCheckRequestQueue();
    if (r != 0) return r;
    if ((unsigned int)(t - D_00497CCC) > D_00497CC8 && D_00497CD0 != 0 && D_00497CC4 >= 0)
        D_00497CCC = t;
    return 0;
}
#undef D_00497CD0 /* merge_units */
/* merge_units: end func_00468EF0 */

/* merge_units: begin func_00468F78 */
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);extern int D_00598638;
int MediusUpdateClientState(char *a)
{
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    iTerminateString_void_2(a, 0x11);
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598638, 0x18, a) ? -5 : 0;
}
/* merge_units: end func_00468F78 */
