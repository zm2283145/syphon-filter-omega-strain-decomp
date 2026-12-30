/*
 * lib/medius: 2 files, 0046A0E8-0046A188
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046A0E8 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeGameInfoRequest;
unsigned int GameInfoCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusGetGameInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)GameInfoCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGameInfoRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A0E8 */

/* merge_units: begin func_0046A188 */
extern int PacketTypeChannelInfoRequest;
int ChannelInfoCallbackFunctionPtr = 0;
int MediusGetChannelInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    ChannelInfoCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeChannelInfoRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A188 */
