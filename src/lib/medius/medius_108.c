/*
 * lib/medius: 32 files, 00466A28-00467D90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00466A28 */
int GlobalInitFlag = 0;
int MyConnectionIndex = -1;
extern int PacketTypeCreateClanRequest;
extern int CreateClanCallbackFunctionPtr;
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusCreateClan(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    CreateClanCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeCreateClanRequest, 0x4C, a) ? -5 : 0;
}
/* merge_units: end func_00466A28 */

/* merge_units: begin func_00466AD0 */
extern int GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeDisbandClanRequest;
extern int DisbandClanCallbackFunctionPtr;
int MediusDisbandClan(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    DisbandClanCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeDisbandClanRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_00466AD0 */

/* merge_units: begin func_00466B70 */
extern int PacketTypeGetClanByNameRequest;
extern int GetClanByNameCallbackFunctionPtr;
int MediusGetClanByName(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetClanByNameCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetClanByNameRequest, 0x4C, a) ? -5 : 0;
}
/* merge_units: end func_00466B70 */

/* merge_units: begin func_00466C18 */
extern int PacketTypeGetClanByIDRequest;
extern int GetClanByIDCallbackFunctionPtr;
int MediusGetClanByID(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetClanByIDCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetClanByIDRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_00466C18 */

/* merge_units: begin func_00466CB8 */
extern int PacketTypeTransferClanLeadershipRequest;
extern int TransferClanLeadershipCallbackFunctionPtr;
int MediusTransferClanLeadership(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    TransferClanLeadershipCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeTransferClanLeadershipRequest, 0x4C, a) ? -5 : 0;
}
/* merge_units: end func_00466CB8 */

/* merge_units: begin func_00466D60 */
extern int PacketTypeAddPlayerToClanRequest;
extern int AddPlayerToClanCallbackFunctionPtr;
int MediusAddPlayerToClan(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0xC8);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    AddPlayerToClanCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeAddPlayerToClanRequest, 0xF4, a) ? -5 : 0;
}
/* merge_units: end func_00466D60 */

/* merge_units: begin func_00466E08 */
extern int PacketTypeRemovePlayerFromClanRequest;
extern int RemovePlayerFromClanCallbackFunctionPtr;
int MediusRemovePlayerFromClan(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    RemovePlayerFromClanCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeRemovePlayerFromClanRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_00466E08 */

/* merge_units: begin func_00466EA8 */
extern int PacketTypeInvitePlayerToClanRequest;
extern int InvitePlayerToClanCallbackFunctionPtr;
int MediusInvitePlayerToClan(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0xC8);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    InvitePlayerToClanCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeInvitePlayerToClanRequest, 0xF4, a) ? -5 : 0;
}
/* merge_units: end func_00466EA8 */

/* merge_units: begin func_00466F50 */
extern int PacketTypeCheckMyClanInvitationsRequest;
extern int CheckMyClanInvitationsCallbackFunctionPtr;
int MediusCheckMyClanInvitations(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    CheckMyClanInvitationsCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeCheckMyClanInvitationsRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_00466F50 */

/* merge_units: begin func_00466FF0 */
extern int PacketTypeGetClanInvitationsSentRequest;
extern int GetClanInvitationsSentCallbackFunctionPtr;
int MediusGetClanInvitationsSent(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetClanInvitationsSentCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetClanInvitationsSentRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_00466FF0 */

/* merge_units: begin func_00467090 */
extern int PacketTypeRespondToClanInvitationRequest;
extern int RespondToClanInvitationCallbackFunctionPtr;
int MediusRespondToClanInvitation(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x30, 0xC8);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    RespondToClanInvitationCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeRespondToClanInvitationRequest, 0xF8, a) ? -5 : 0;
}
/* merge_units: end func_00467090 */

/* merge_units: begin func_00467138 */
extern int PacketTypeRevokeClanInvitationRequest;
extern int RevokeClanInvitationCallbackFunctionPtr;
int MediusRevokeClanInvitation(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    RevokeClanInvitationCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeRevokeClanInvitationRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_00467138 */

/* merge_units: begin func_004671D8 */
extern int PacketTypeGetMyClanMessagesRequest;
extern int GetMyClanMessagesCallbackFunctionPtr;
int MediusGetMyClanMessages(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetMyClanMessagesCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetMyClanMessagesRequest, 0x34, a) ? -5 : 0;
}
/* merge_units: end func_004671D8 */

/* merge_units: begin func_00467278 */
extern int PacketTypeSendClanMessageRequest;
extern int SendClanMessageCallbackFunctionPtr;
int MediusSendClanMessage(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x26, 0xC8);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    SendClanMessageCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeSendClanMessageRequest, 0xEE, a) ? -5 : 0;
}
/* merge_units: end func_00467278 */

/* merge_units: begin func_00467320 */
extern int PacketTypeModifyClanMessageRequest;
extern int ModifyClanMessageCallbackFunctionPtr;
int MediusModifyClanMessage(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0xC8);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    ModifyClanMessageCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeModifyClanMessageRequest, 0xF4, a) ? -5 : 0;
}
/* merge_units: end func_00467320 */

/* merge_units: begin func_004673C8 */
extern int PacketTypeDeleteClanMessageRequest;
extern int DeleteClanMessageCallbackFunctionPtr;
int MediusDeleteClanMessage(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    DeleteClanMessageCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeDeleteClanMessageRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_004673C8 */

/* merge_units: begin func_00467468 */
extern int PacketTypeRequestClanTeamChallengeRequest;
extern int RequestClanTeamChallengeCallbackFunctionPtr;
int MediusRequestClanTeamChallenge(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0xC8);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    RequestClanTeamChallengeCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeRequestClanTeamChallengeRequest, 0xF4, a) ? -5 : 0;
}
/* merge_units: end func_00467468 */

/* merge_units: begin func_00467510 */
extern int PacketTypeRespondToClanTeamChallengeRequest;
extern int RespondToClanTeamChallengeCallbackFunctionPtr;
int MediusRespondToClanTeamChallenge(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x30, 0xC8);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    RespondToClanTeamChallengeCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeRespondToClanTeamChallengeRequest, 0xF8, a) ? -5 : 0;
}
/* merge_units: end func_00467510 */

/* merge_units: begin func_004675B8 */
extern int PacketTypeRevokeClanTeamChallengeRequest;
extern int RevokeClanTeamChallengeCallbackFunctionPtr;
int MediusRevokeClanTeamChallenge(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    RevokeClanTeamChallengeCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeRevokeClanTeamChallengeRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_004675B8 */

/* merge_units: begin func_00467658 */
extern int PacketTypeGetClanTeamChallengesRequest;
extern int GetClanTeamChallengesCallbackFunctionPtr;
int MediusGetClanTeamChallenges(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetClanTeamChallengesCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetClanTeamChallengesRequest, 0x3C, a) ? -5 : 0;
}
/* merge_units: end func_00467658 */

/* merge_units: begin func_004676F8 */
extern int PacketTypeGetMyClansRequest;
extern int GetMyClansCallbackFunctionPtr;
int MediusGetMyClans(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetMyClansCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetMyClansRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_004676F8 */

/* merge_units: begin func_00467798 */
extern int PacketTypeConfirmClanTeamChallengeRequest;
extern int ConfirmClanTeamChallengeCallbackFunctionPtr;
int MediusConfirmClanTeamChallenge(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    ConfirmClanTeamChallengeCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeConfirmClanTeamChallengeRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_00467798 */

/* merge_units: begin func_00467838 */
extern int PacketTypeGetAllClanMessagesRequest;
extern int GetAllClanMessagesCallbackFunctionPtr;
int MediusGetAllClanMessages(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetAllClanMessagesCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetAllClanMessagesRequest, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_00467838 */

/* merge_units: begin func_004678D8 */
extern int PacketTypeGetClanTeamChallengeHistoryRequest;
extern int GetClanTeamChallengeHistoryCallbackFunctionPtr;
int MediusGetClanTeamChallengeHistory(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetClanTeamChallengeHistoryCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetClanTeamChallengeHistoryRequest, 0x38, a) ? -5 : 0;
}
/* merge_units: end func_004678D8 */

/* merge_units: begin func_00467978 */
extern int PacketTypeUpdateClanStatsRequest;
extern int UpdateClanStatsCallbackFunctionPtr;
int MediusUpdateClanStats(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    iTerminateString_void_2(a + 0x2C, 0x100);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    UpdateClanStatsCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeUpdateClanStatsRequest, 0x12C, a) ? -5 : 0;
}
/* merge_units: end func_00467978 */

/* merge_units: begin func_00467A20 */
extern int PacketTypeGetClanMemberListRequest;
extern int GetClanMemberListCallbackFunctionPtr;
int MediusGetClanMemberList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetClanMemberListCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetClanMemberListRequest, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_00467A20 */

/* merge_units: begin func_00467AC0 */
extern int PacketTypeClanLadderListRequest;
extern int ClanLadderListCallbackFunctionPtr;
int MediusClanLadderList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    ClanLadderListCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeClanLadderListRequest, 0x28, a) ? -5 : 0;
}
/* merge_units: end func_00467AC0 */

/* merge_units: begin func_00467B50 */
extern int PacketTypeClanLadderPositionRequest;
extern int ClanLadderPositionCallbackFunctionPtr;
int MediusClanLadderPosition(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    ClanLadderPositionCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeClanLadderPositionRequest, 0x24, a) ? -5 : 0;
}
/* merge_units: end func_00467B50 */

/* merge_units: begin func_00467BE0 */
extern int PacketTypeGetClanMemberList_ExtraInfoRequest;
extern int GetClanMemberList_ExtraInfoCallbackFunctionPtr;
int MediusGetClanMemberList_ExtraInfo(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    GetClanMemberList_ExtraInfoCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeGetClanMemberList_ExtraInfoRequest, 0x24, a) ? -5 : 0;
}
/* merge_units: end func_00467BE0 */

/* merge_units: begin func_00467C70 */
extern int PacketTypeInvitePlayerToClan_ByNameRequest;
int MediusInvitePlayerToClan_ByName(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x35, 0xC8);
    iTerminateString_void_2(a + 0x15, 0x20);
    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    InvitePlayerToClanCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeInvitePlayerToClan_ByNameRequest, 0xFD, a) ? -5 : 0;
}
/* merge_units: end func_00467C70 */

/* merge_units: begin func_00467D18 */
typedef struct B467D18 { unsigned char b[24]; } B467D18;
extern B467D18 D_00587DC0;
void MediusSetNatServiceAddress(B467D18 x) { D_00587DC0 = x; }
/* merge_units: end func_00467D18 */

/* merge_units: begin medius_467D90 */
typedef struct S7D90 { int w[6]; } S7D90;
#if 0 /* merge_units */
extern S7D90 D_00587DC0;
#endif /* merge_units */
#define D_00587DC0 (*(S7D90*)&D_00587DC0) /* merge_units */

void MediusGetNatServiceAddress(S7D90* d)
{
    *d = D_00587DC0;
}
#undef D_00587DC0 /* merge_units */
/* merge_units: end medius_467D90 */
