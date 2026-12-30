typedef struct P { char pad[0x18]; int f18; } P;
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int uiCurInfoType;
extern int iUniverseRequestMade;
extern int uiRequestInfoType;
int MediusUniverseNewsCallbackFunctionPtr = 0;
int MediusUniverseStatusListCallbackFunctionPtr = 0;
extern int PacketTypeGetUniverseInformationRequest;
extern int iTerminateString_void_2(P *, int);
extern int NetSendMessage(int, int, int, int, int, int, P *);
int MediusGetUniverseInformation(P *p, int b, int c)
{
    iTerminateString_void_2(p, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    uiCurInfoType = 0;
    uiRequestInfoType = p->f18;
    iUniverseRequestMade = GlobalInitFlag;
    MediusUniverseNewsCallbackFunctionPtr = b;
    MediusUniverseStatusListCallbackFunctionPtr = c;
    if (NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetUniverseInformationRequest, 0x24, p)) return -5;
    return 0;
}
