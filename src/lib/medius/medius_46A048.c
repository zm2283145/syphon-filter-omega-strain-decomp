extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypePlayerInfoRequest;
int PlayerInfoCallbackFunctionPtr = 0;
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusGetPlayerInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    PlayerInfoCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypePlayerInfoRequest, 0x2C, a) ? -5 : 0;
}