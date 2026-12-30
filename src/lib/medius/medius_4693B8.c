extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeAccountGetProfileRequest;
int AccountGetProfileCallbackFunctionPtr = 0;
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusAccountGetProfile(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    AccountGetProfileCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAccountGetProfileRequest, 0x26, a) ? -5 : 0;
}