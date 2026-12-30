/*
 * lib/medius: 4 files, 00469000-004691D8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00469000 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);extern int PacketTypeSessionBeginRequest;
unsigned int SessionBeginCallbackFunctionPtr[1] = { 0x0 };
int MediusSessionBegin(char *a, int b)
{
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    iTerminateString_void_2(a, 0x15);
    (*(int*)SessionBeginCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeSessionBeginRequest, 0x1C, a) ? -5 : 0;
}
/* merge_units: end func_00469000 */

/* merge_units: begin func_004690A0 */
extern int PacketTypeSessionEndRequest;
int SessionEndCallbackFunctionPtr = 0;
int MediusSessionEnd(char *a, int b)
{
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a, 0x15);
    SessionEndCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeSessionEndRequest, 0x26, a) ? -5 : 0;
}
/* merge_units: end func_004690A0 */

/* merge_units: begin func_00469150 */
extern int PacketTypeMachineSignaturePost;
int MediusMachineSignature(char *a)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeMachineSignaturePost, 0xA6, a) ? -5 : 0;
}
/* merge_units: end func_00469150 */

/* merge_units: begin func_004691D8 */
extern int PacketTypeDnasSignaturePost;
int MediusDnasSignature(char *a)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 0x4, PacketTypeDnasSignaturePost, 0x50, a) ? -5 : 0;
}
/* merge_units: end func_004691D8 */
