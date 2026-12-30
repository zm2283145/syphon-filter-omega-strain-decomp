extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeCreateGameRequest;
unsigned int CreateGameCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusCreateGame(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x38, 0x40);
    iTerminateString_void_2(a + 0x78, 0x20);
    iTerminateString_void_2(a + 0x98, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)CreateGameCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeCreateGameRequest, 0xD0, a) ? -5 : 0;
}
