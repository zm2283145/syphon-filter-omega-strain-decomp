extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeAccountRegistrationRequest;
int AccountRegistrationCallbackFunctionPtr = 0;
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusAccountRegistration(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0x20);
    iTerminateString_void_2(a + 0x4C, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    AccountRegistrationCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAccountRegistrationRequest, 0x6C, a) ? -5 : 0;
}
