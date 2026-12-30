/*
 * lib/medius: 2 files, 004697A0-00469818
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004697A0 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeAccountDeleteRequest;
unsigned int AccountDeleteCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusAccountDelete(char *a, int b)
{

    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)AccountDeleteCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAccountDeleteRequest, 0x46, a) ? -5 : 0;
}
/* merge_units: end func_004697A0 */

/* merge_units: begin func_00469818 */
extern int PacketTypeAnonymousLoginRequest;
int AnonymousLoginCallbackFunctionPtr = 0;
int MediusAnonymousLogin(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x26, 0x20);
    iTerminateString_void_2(a + 0x46, 0x100);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    AnonymousLoginCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAnonymousLoginRequest, 0x146, a) ? -5 : 0;
}
/* merge_units: end func_00469818 */
