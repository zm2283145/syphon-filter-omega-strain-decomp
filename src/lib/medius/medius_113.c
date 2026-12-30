/*
 * lib/medius: 12 files, 0046A718-0046AD18
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046A718 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeGetIgnoreListRequest;
unsigned int GetIgnoreListCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusGetIgnoreList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)GetIgnoreListCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetIgnoreListRequest, 0x26, a) ? -5 : 0;
}
/* merge_units: end func_0046A718 */

/* merge_units: begin func_0046A7B8 */
extern int PacketTypeAddToIgnoreListRequest;
int AddToIgnoreListCallbackFunctionPtr = 0;
int MediusAddToIgnoreList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    AddToIgnoreListCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAddToIgnoreListRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A7B8 */

/* merge_units: begin func_0046A858 */
extern int PacketTypeRemoveFromIgnoreListRequest;
unsigned int RemoveFromIgnoreListCallbackFunctionPtr[1] = { 0x0 };
int MediusRemoveFromIgnoreList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)RemoveFromIgnoreListCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeRemoveFromIgnoreListRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A858 */

/* merge_units: begin func_0046A8F8 */
extern int PacketTypePolicyRequest;
int GetPolicyCallbackFunctionPtr = 0;
int MediusGetPolicy(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetPolicyCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypePolicyRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A8F8 */

/* merge_units: begin func_0046A998 */
extern int PacketTypePlayerReport;
int MediusSendPlayerReport(char *a)
{
    iTerminateString_void_2(a, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypePlayerReport, 0x118, a) ? -5 : 0;
}
/* merge_units: end func_0046A998 */

/* merge_units: begin func_0046AA18 */
extern int PacketTypeWorldReport;
int MediusSendWorldReport(char *a)
{
    iTerminateString_void_2(a, 0x11);
    iTerminateString_void_2(a + 0x1C, 0x40);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeWorldReport, 0x180, a) ? -5 : 0;
}
/* merge_units: end func_0046AA18 */

/* merge_units: begin func_0046AAA0 */
extern int PacketTypeEndGameReport;
int MediusSendEndGameReport(char *a)
{
    iTerminateString_void_2(a, 0x11);
    iTerminateString_void_2(a + 0x18, 0x40);
    iTerminateString_void_2(a + 0x58, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeEndGameReport, 0x7C, a) ? -5 : 0;
}
/* merge_units: end func_0046AAA0 */

/* merge_units: begin func_0046AB38 */
extern int PacketTypeGetAnnouncementsRequest;
unsigned int GetAnnouncementsCallbackFunctionPtr[1] = { 0x0 };
int MediusGetAnnouncements(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)GetAnnouncementsCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetAnnouncementsRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046AB38 */

/* merge_units: begin func_0046ABD8 */
extern int PacketTypeGetAllAnnouncementsRequest;
#if 0 /* merge_units */
extern int GetAnnouncementsCallbackFunctionPtr;
#endif /* merge_units */
#define GetAnnouncementsCallbackFunctionPtr (*(int*)&GetAnnouncementsCallbackFunctionPtr) /* merge_units */

int MediusGetAllAnnouncements(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetAnnouncementsCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetAllAnnouncementsRequest, 0x2C, a) ? -5 : 0;
}
#undef GetAnnouncementsCallbackFunctionPtr /* merge_units */
/* merge_units: end func_0046ABD8 */

/* merge_units: begin func_0046AC78 */
extern int PacketTypeSetGameListFilterRequest;
int SetGameListFilterCallbackFunctionPtr = 0;
int MediusSetGameListFilter(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    SetGameListFilterCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeSetGameListFilterRequest, 0x34, a) ? -5 : 0;
}
/* merge_units: end func_0046AC78 */

/* merge_units: begin func_0046AD18 */
extern int PacketTypeClearGameListFilterRequest;
unsigned int ClearGameListFilterCallbackFunctionPtr[1] = { 0x0 };
int MediusClearGameListFilter(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)ClearGameListFilterCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeClearGameListFilterRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046AD18 */

/* merge_units: begin func_0046ADB8 */
extern int PacketTypeGetGameListFilterRequest;
int GetGameListFilterCallbackFunctionPtr = 0;
int MediusGetGameListFilter(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetGameListFilterCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetGameListFilterRequest, 0x26, a) ? -5 : 0;
}
/* merge_units: end func_0046ADB8 */
