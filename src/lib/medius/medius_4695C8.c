extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeAccountUpdateStatsRequest;
unsigned int AccountUpdateStatsCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusAccountUpdateStats(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x26, 0x100);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)AccountUpdateStatsCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAccountUpdateStatsRequest, 0x126, a) ? -5 : 0;
}
