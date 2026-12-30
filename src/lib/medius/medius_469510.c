extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeAccountUpdatePasswordRequest;
int AccountUpdatePasswordCallbackFunctionPtr = 0;
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusAccountUpdatePassword(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x26, 0x20);
    iTerminateString_void_2(a + 0x46, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    AccountUpdatePasswordCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAccountUpdatePasswordRequest, 0x1B0, a) ? -5 : 0;
}
