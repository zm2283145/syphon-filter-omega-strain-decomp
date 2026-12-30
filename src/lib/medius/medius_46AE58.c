/*
 * lib/medius: 4 files, 0046AE58-0046AF38
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046AE58 */
int D_00497E34 = 0;
extern int iTerminateString_void_2(char *, int);
extern int iCreateAndAllocateMessageID(char *, int, int, char *);
int MediusCreateMessageID(char *a, int b, char *c)
{
    iTerminateString_void_2(a, 0x11);
    iTerminateString_void_2(c, 0x15);
    iCreateAndAllocateMessageID(a, D_00497E34, b, c);
    if (D_00497E34 >= 0x3E7) D_00497E34 = 0;
    else D_00497E34 = D_00497E34 + 1;
    return 0;
}
/* merge_units: end func_0046AE58 */

/* merge_units: begin func_0046AEE8 */
extern short GlobalInitFlag;
extern int ChatFwdMessageCallbackFunctionPtr;
int MediusReassignCallbackChatFwdMessageCallback(int a)
{
    if (GlobalInitFlag != 1)
        return -15;
    ChatFwdMessageCallbackFunctionPtr = a;
    return 0;
}
/* merge_units: end func_0046AEE8 */

/* merge_units: begin func_0046AF10 */
extern int AddToBuddyListFwdConfirmationRequestCallbackFunctionPtr;
int MediusReassignCallbackAddToBuddyListFwdConfirmationRequestCallback(int a)
{
    if (GlobalInitFlag != 1)
        return -15;
    AddToBuddyListFwdConfirmationRequestCallbackFunctionPtr = a;
    return 0;
}
/* merge_units: end func_0046AF10 */

/* merge_units: begin func_0046AF38 */
extern int ErrorMessageCallbackFunctionPtr;
int MediusReassignCallbackErrorMessageCallback(int a)
{
    if (GlobalInitFlag != 1)
        return -15;
    ErrorMessageCallbackFunctionPtr = a;
    return 0;
}
/* merge_units: end func_0046AF38 */
