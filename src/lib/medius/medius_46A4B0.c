/*
 * lib/medius: 2 files, 0046A4B0-0046A550
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046A4B0 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeAddToBuddyListRequest;
unsigned int AddToBuddyListCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusAddToBuddyList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)AddToBuddyListCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAddToBuddyListRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A4B0 */

/* merge_units: begin func_0046A550 */
extern int PacketTypeRemoveFromBuddyListRequest;
int RemoveFromBuddyListCallbackFunctionPtr = 0;
int MediusRemoveFromBuddyList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    RemoveFromBuddyListCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeRemoveFromBuddyListRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A550 */
