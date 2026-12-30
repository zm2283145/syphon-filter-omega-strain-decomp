/*
 * lib/medius: 13 files, 0046C0B0-0046C710
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046C0B0 */
typedef struct P { char pad[0x18]; int f18; } P;
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int uiCurInfoType;
extern int iUniverseRequestMade;
extern int uiRequestInfoType;
extern int MediusUniverseNewsCallbackFunctionPtr;
int MediusUniverseStatusList_ExtraInfoCallbackFunctionPtr = 0;
extern int PacketTypeGetUniverse_ExtraInfoRequest;
#if 0 /* merge_units */
extern int iTerminateString_void_2(P *, int);
#endif /* merge_units */
int iTerminateString_void_2(char*, int); /* merge_units */
#define iTerminateString_void_2(a0, a1) (iTerminateString_void_2((char *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetSendMessage(int, int, int, int, int, int, P *);
#endif /* merge_units */
int NetSendMessage(int, int, int, int, int, int, void*); /* merge_units */
#define NetSendMessage(a0, a1, a2, a3, a4, a5, a6) (NetSendMessage((a0), (a1), (a2), (a3), (a4), (a5), (void *)(a6))) /* merge_units */

int MediusGetUniverse_ExtraInfo(P *p, int b, int c)
{
    iTerminateString_void_2(p, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    uiCurInfoType = 0;
    uiRequestInfoType = p->f18;
    iUniverseRequestMade = GlobalInitFlag;
    MediusUniverseNewsCallbackFunctionPtr = b;
    MediusUniverseStatusList_ExtraInfoCallbackFunctionPtr = c;
    if (NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 4, PacketTypeGetUniverse_ExtraInfoRequest, 0x24, p)) return -5;
    return 0;
}
#undef iTerminateString_void_2 /* merge_units */
#undef NetSendMessage /* merge_units */
/* merge_units: end func_0046C0B0 */

/* merge_units: begin func_0046C170 */
extern int PacketTypeGetBuddyList_ExtraInfoRequest;
int MediusGetBuddyList_ExtraInfoCallbackFunctionPtr = 0;
extern int iTerminateString_void_2(char *, int);

extern int NetSendMessage(int, int, int, int, int, int, void *);

int MediusGetBuddyList_ExtraInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    MediusGetBuddyList_ExtraInfoCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetBuddyList_ExtraInfoRequest, 0x15, a) ? -5 : 0;
}
/* merge_units: end func_0046C170 */

/* merge_units: begin func_0046C200 */
extern int PacketTypeGetTotalRankingsRequest;
unsigned int MediusGetTotalRankingsCallbackFunctionPtr[1] = { 0x0 };

int MediusGetTotalRankings(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)MediusGetTotalRankingsCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetTotalRankingsRequest, 0x1C, a) ? -5 : 0;
}
/* merge_units: end func_0046C200 */

/* merge_units: begin func_0046C290 */
extern int PacketTypeGetLobbyPlayerNames_ExtraInfoRequest;
int MediusGetLobbyPlayerNames_ExtraInfoCallbackFunctionPtr = 0;

int MediusGetLobbyPlayerNames_ExtraInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    MediusGetLobbyPlayerNames_ExtraInfoCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetLobbyPlayerNames_ExtraInfoRequest, 0x1C, a) ? -5 : 0;
}
/* merge_units: end func_0046C290 */

/* merge_units: begin func_0046C320 */
extern int PacketTypeGameList_ExtraInfoRequest;
unsigned int GameList_ExtraInfoCallbackFunctionPtr[1] = { 0x0 };

int MediusGetGames_ExtraInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)GameList_ExtraInfoCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGameList_ExtraInfoRequest, 0x1A, a) ? -5 : 0;
}
/* merge_units: end func_0046C320 */

/* merge_units: begin func_0046C3B0 */
extern int PacketTypeChannelList_ExtraInfoRequest;
int ChannelList_ExtraInfoCallbackFunctionPtr = 0;

int MediusGetChannels_ExtraInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    ChannelList_ExtraInfoCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeChannelList_ExtraInfoRequest, 0x1A, a) ? -5 : 0;
}
/* merge_units: end func_0046C3B0 */

/* merge_units: begin func_0046C440 */
extern int PacketTypeLadderList_ExtraInfoRequest;
unsigned int MediusLadderList_ExtraInfoCallbackFunctionPtr[1] = { 0x0 };

int MediusLadderList_ExtraInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)MediusLadderList_ExtraInfoCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 0x4, PacketTypeLadderList_ExtraInfoRequest, 0x28, a) ? -5 : 0;
}
/* merge_units: end func_0046C440 */

/* merge_units: begin func_0046C4D0 */
extern int PacketTypeLadderPosition_ExtraInfoRequest;
int MediusLadderPosition_ExtraInfoCallbackFunctionPtr = 0;

int MediusLadderPosition_ExtraInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    MediusLadderPosition_ExtraInfoCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeLadderPosition_ExtraInfoRequest, 0x24, a) ? -5 : 0;
}
/* merge_units: end func_0046C4D0 */

/* merge_units: begin func_0046C560 */
extern int PacketTypeUpdateLadderStatsRequest;
unsigned int UpdateLadderStatsCallbackFunctionPtr[1] = { 0x0 };

int MediusUpdateLadderStats(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)UpdateLadderStatsCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeUpdateLadderStatsRequest, 0x58, a) ? -5 : 0;
}
/* merge_units: end func_0046C560 */

/* merge_units: begin func_0046C5F0 */
extern int PacketTypeUpdateLadderStatsWideRequest;
#if 0 /* merge_units */
extern int UpdateLadderStatsCallbackFunctionPtr;
#endif /* merge_units */
#define UpdateLadderStatsCallbackFunctionPtr (*(int*)&UpdateLadderStatsCallbackFunctionPtr) /* merge_units */

int MediusUpdateLadderStatsWide(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    UpdateLadderStatsCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 0x4, PacketTypeUpdateLadderStatsWideRequest, 0x1AC, a) ? -5 : 0;
}
#undef UpdateLadderStatsCallbackFunctionPtr /* merge_units */
/* merge_units: end func_0046C5F0 */

/* merge_units: begin func_0046C680 */
extern int PacketTypeGetLadderStatsRequest;
int GetLadderStatsCallbackFunctionPtr = 0;
int MediusGetLadderStats(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetLadderStatsCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetLadderStatsRequest, 0x1C, a) ? -5 : 0;
}
/* merge_units: end func_0046C680 */

/* merge_units: begin func_0046C710 */
extern int PacketTypeGetLadderStatsWideRequest;
unsigned int GetLadderStatsWideCallbackFunctionPtr[1] = { 0x0 };
int MediusGetLadderStatsWide(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)GetLadderStatsWideCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 0x4, PacketTypeGetLadderStatsWideRequest, 0x20, a) ? -5 : 0;
}
/* merge_units: end func_0046C710 */

/* merge_units: begin func_0046C7A0 */
extern int PacketTypeGetBuddyInvitationsRequest;
int GetBuddyInvitationsCallbackFunctionPtr = 0;
int MediusGetBuddyInvitations(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetBuddyInvitationsCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 0x4, PacketTypeGetBuddyInvitationsRequest, 0x15, a) ? -5 : 0;
}
/* merge_units: end func_0046C7A0 */
