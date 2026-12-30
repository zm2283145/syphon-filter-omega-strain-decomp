/*
 * lib/medius: 2 files, 00469F08-00469FA8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00469F08 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeLobbyWorldPlayerListRequest;
unsigned int LobbyWorldPlayerListCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusGetLobbyPlayers(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)LobbyWorldPlayerListCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeLobbyWorldPlayerListRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_00469F08 */

/* merge_units: begin func_00469FA8 */
extern int PacketTypeGameWorldPlayerListRequest;
int GameWorldPlayerListCallbackFunctionPtr = 0;
int MediusGetGamePlayers(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GameWorldPlayerListCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGameWorldPlayerListRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_00469FA8 */
