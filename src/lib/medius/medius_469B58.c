/*
 * lib/medius: 5 files, 00469B58-00469E68
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00469B58 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeCreateChannelRequest;
unsigned int CreateChannelCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusCreateChannel(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x30, 0x40);
    iTerminateString_void_2(a + 0x70, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)CreateChannelCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 0x4, PacketTypeCreateChannelRequest, 0x94, a) ? -5 : 0;
}
/* merge_units: end func_00469B58 */

/* merge_units: begin func_00469C10 */
int JoinGameCallbackFunctionPtr = 0;
extern int PacketTypeJoinGameRequest;
extern int NetSetDefaultResolveAddrParams(char *);
extern void MediusGetNatServiceAddress(char *);
extern void MediusResolveAddrCallback(void);
extern void MediusSetProcessingState(int);
extern void MediusSetQueuedRequest(int, char *);
extern int NetResolveAddr(char *, char *);
int MediusJoinGame(char *a, int b)
{
    char buf[0x20];
    char buf2[0x10];
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x30, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    JoinGameCallbackFunctionPtr = b;
    if (*(int *)(a + 0x50) == 2) {
        if (NetSetDefaultResolveAddrParams(buf)) return -2;
        MediusGetNatServiceAddress(buf + 8);
        *(void (**)(void))(buf + 4) = MediusResolveAddrCallback;
        MediusSetProcessingState(3);
        MediusSetQueuedRequest(0x2C, a);
        if (NetResolveAddr(buf, buf2)) {
            MediusSetProcessingState(0);
            return -2;
        }
        return 0;
    }
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeJoinGameRequest, 0xC4, a) ? -5 : 0;
}
/* merge_units: end func_00469C10 */

/* merge_units: begin func_00469D20 */
extern int PacketTypeJoinChannelRequest;
unsigned int JoinChannelCallbackFunctionPtr[1] = { 0x0 };
int MediusJoinChannel(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)JoinChannelCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeJoinChannelRequest, 0x4C, a) ? -5 : 0;
}
/* merge_units: end func_00469D20 */

/* merge_units: begin func_00469DC8 */
extern int PacketTypeGameListRequest;
int GameListCallbackFunctionPtr = 0;
int MediusGetGames(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GameListCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGameListRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_00469DC8 */

/* merge_units: begin func_00469E68 */
extern int PacketTypeChannelListRequest;
unsigned int ChannelListCallbackFunctionPtr[1] = { 0x0 };
int MediusGetChannels(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)ChannelListCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeChannelListRequest, 0x2A, a) ? -5 : 0;
}
/* merge_units: end func_00469E68 */
