/*
 * lib/medius: 2 files, 0046B000-0046B0A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046B000 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeGetWorldSecurityLevelRequest;
unsigned int GetWorldSecurityLevelCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusGetWorldSecurityLevel(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)GetWorldSecurityLevelCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetWorldSecurityLevelRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_0046B000 */

/* merge_units: begin func_0046B0A0 */
extern int PacketTypeBanPlayerRequest;
int BanPlayerCallbackFunctionPtr = 0;
int MediusBanPlayer(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    BanPlayerCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeBanPlayerRequest, 0x38, a) ? -5 : 0;
}
/* merge_units: end func_0046B0A0 */
