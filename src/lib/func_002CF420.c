extern short MGCLGlobalInitFlag;
extern int G_MGCL_uiMaxClients;
extern int MediusReportConnectionIndex;
extern char D_004AD2B8[];
extern int printf(const char *, ...);
extern void NetSetDefaultConnectParams(void *msg);
extern void MGCLSetClientConnectCallback(void *cb);
extern int NetConnect(void *msg, void *resp);
extern void MGCLLocalConnectCallback(void);

typedef struct ConnInfo {
    char hdr[8];
    char name[0x10];
    int f18;
    char pad1C[0x18];
    int f34;
    char pad38[0x64];
} ConnInfo;

typedef struct ConnReq {
    ConnInfo info;
    void *cb;
} ConnReq;

typedef struct ConnMsg {
    int f0;
    int f4;
    ConnInfo info;
    void *cb;
    char pad[0x130 - 0xA8];
} ConnMsg;

typedef struct ConnResp {
    int f0;
    int f4;
    int f8;
    int fC;
} ConnResp;

int Medius_ConnectServer(ConnReq *req, int *status)
{
    ConnMsg msg;
    ConnResp resp;
    int r;

    if (MGCLGlobalInitFlag != 1) return -0xC;
    NetSetDefaultConnectParams(&msg);
    msg.info = req->info;
    msg.f4 = G_MGCL_uiMaxClients;
    if (req->cb) {
        MGCLSetClientConnectCallback(req->cb);
        msg.cb = MGCLLocalConnectCallback;
    } else {
        MGCLSetClientConnectCallback(0);
    }
    r = NetConnect(&msg, &resp);
    if (r) {
        printf(D_004AD2B8, req->info.name, req->info.f18, req->info.f34, r);
        *status = -2;
        return -2;
    }
    if (req->cb == 0) {
        MediusReportConnectionIndex = resp.f8;
        *status = 0;
    }
    return 0;
}
