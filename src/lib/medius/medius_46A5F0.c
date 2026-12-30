/*
 * lib/medius: 2 files, 0046A5F0-0046A690
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046A5F0 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeAddToBuddyListConfirmationRequest;
int BuddyGetPermissionCallbackFunctionPtr = 0;
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusBuddyGetPermission(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    BuddyGetPermissionCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 0x4, PacketTypeAddToBuddyListConfirmationRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_0046A5F0 */

/* merge_units: begin func_0046A690 */
extern int PacketTypeAddToBuddyListFwdConfirmationResponse;
int MediusBuddyAddConfirmation(char *a)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x1C, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 0x4, PacketTypeAddToBuddyListFwdConfirmationResponse, 0x38, a) ? -5 : 0;
}
/* merge_units: end func_0046A690 */
