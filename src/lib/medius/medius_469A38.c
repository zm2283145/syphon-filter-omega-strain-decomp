typedef struct P { char pad[0xB8]; int fB8; } P;
typedef struct S { int f0; void (*f4)(void); char f8[0x18]; } S;
extern short GlobalInitFlag;
extern int MyConnectionIndex;
int CreateGameOnSelfCallbackFunctionPtr = 0;
extern int PacketTypeCreateGameOnSelfRequest;
extern int iTerminateString_void_2(void *, int);
extern int NetSetDefaultResolveAddrParams(S *);
extern void MediusGetNatServiceAddress(void *);
extern void MediusResolveAddrCallback(void);
extern int MediusSetProcessingState(int);
extern int MediusSetQueuedRequest(int, P *);
extern int NetResolveAddr(S *, int *);
extern int NetSendMessage(int, int, int, int, int, int, P *);
int MediusCreateGameOnSelf(P *p, int b)
{
    S s;
    int x[4];
    iTerminateString_void_2(p, 0x15);
    iTerminateString_void_2((char *)p + 0x15, 0x11);
    iTerminateString_void_2((char *)p + 0x40, 0x40);
    iTerminateString_void_2((char *)p + 0x80, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    CreateGameOnSelfCallbackFunctionPtr = b;
    if (p->fB8 == 2) {
        if (NetSetDefaultResolveAddrParams(&s)) return -2;
        MediusGetNatServiceAddress(s.f8);
        s.f4 = MediusResolveAddrCallback;
        MediusSetProcessingState(3);
        MediusSetQueuedRequest(0x12, p);
        if (NetResolveAddr(&s, x) == 0) return 0;
        MediusSetProcessingState(0);
        return -2;
    }
    if (NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeCreateGameOnSelfRequest, 0xEC, p)) return -5;
    return 0;
}

