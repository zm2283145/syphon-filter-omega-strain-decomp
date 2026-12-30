extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeTextFilterRequest;
unsigned int MediusTextFilterCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusTextFilter(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0x40);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)MediusTextFilterCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeTextFilterRequest, 0x6C, a) ? -5 : 0;
}
