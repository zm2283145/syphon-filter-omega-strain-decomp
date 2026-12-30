/*
 * lib/medius: 2 files, 0046A2D0-0046A378
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046A2D0 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeFindWorldByNameRequest;
unsigned int FindWorldByNameCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusFindWorldByName(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x26, 0x40);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)FindWorldByNameCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeFindWorldByNameRequest, 0x6C, a) ? -5 : 0;
}
/* merge_units: end func_0046A2D0 */

/* merge_units: begin func_0046A378 */
extern int PacketTypeChatMessage;
int MediusSendChatMessage(char *a)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x30, 0x40);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeChatMessage, 0x70, a) ? -5 : 0;
}
/* merge_units: end func_0046A378 */
