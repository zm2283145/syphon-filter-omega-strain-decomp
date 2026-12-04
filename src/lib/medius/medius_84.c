/*
 * lib/medius: 8 files, 0046B1E0-0046B5B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046B1E0 */
extern short D_00497CC0;
extern int D_00497CC4;
extern int D_00598748;
unsigned int D_00497DA8[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusGetLocations(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    (*(int*)D_00497DA8) = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598748, 0x26, a) ? -5 : 0;
}
/* merge_units: end func_0046B1E0 */

/* merge_units: begin func_0046B280 */
extern int D_00598750;
int D_00497DAC = 0;
int MediusPickLocation(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    D_00497DAC = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598750, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046B280 */

/* merge_units: begin medius_46B320 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_00497CF0[];

int MediusGetLastNetUpdateError(void) {
    int tmp0;

    tmp0 = *(int*)D_00497CF0;
    return tmp0;
}
/* merge_units: end medius_46B320 */

/* merge_units: begin func_0046B330 */
extern int D_00598760;
unsigned int D_00497DB0[1] = { 0x0 };
int MediusLadderPosition(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    (*(int*)D_00497DB0) = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598760, 0x38, a) ? -5 : 0;
}
/* merge_units: end func_0046B330 */

/* merge_units: begin func_0046B3D0 */
extern int D_00598768;
int D_00497DB4 = 0;
int MediusLadderPositionFast(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    D_00497DB4 = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598768, 0x30, a) ? -5 : 0;
}
/* merge_units: end func_0046B3D0 */

/* merge_units: begin func_0046B470 */
extern int D_00598770;
unsigned int D_00497DB8[1] = { 0x0 };
int MediusLadderList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    (*(int*)D_00497DB8) = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598770, 0x3C, a) ? -5 : 0;
}
/* merge_units: end func_0046B470 */

/* merge_units: begin func_0046B510 */
extern int D_00598778;
int D_00497DBC = 0;
int MediusChatToggleFilter(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    D_00497DBC = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598778, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046B510 */

/* merge_units: begin medius_46B5B0 */
/* MediusCallbackStatus -> name */
const char* MediusGetCallbackStatusString(int status)
{
    switch (status) {
    case -1000: return "MediusBeginSessionFailed";
    case -999: return "MediusAccountAlreadyExists";
    case -998: return "MediusAccountNotFound";
    case -997: return "MediusAccountLoggedIn";
    case -996: return "MediusEndSessionFailed";
    case -995: return "MediusLoginFailed";
    case -994: return "MediusRegistrationFailed";
    case -993: return "MediusIncorrectLoginStep";
    case -992: return "MediusAlreadyLeaderOfClan";
    case -991: return "MediusWMError";
    case -990: return "MediusNotClanLeader";
    case -989: return "MediusPlayerNotPrivileged";
    case -988: return "MediusDBError";
    case -987: return "MediusDMEError";
    case -986: return "MediusExceedsMaxWorlds";
    case -985: return "MediusRequestDenied";
    case -984: return "MediusSetGameListFilterFailed";
    case -983: return "MediusClearGameListFilterFailed";
    case -982: return "MediusGetGameListFilterFailed";
    case -981: return "MediusNumFiltersAtMax";
    case -980: return "MediusFilterNotFound";
    case -979: return "MediusInvalidRequestMsg";
    case -978: return "MediusInvalidPassword";
    case -977: return "MediusGameNotFound";
    case -976: return "MediusChannelNotFound";
    case -975: return "MediusGameNameExists";
    case -974: return "MediusChannelNameExists";
    case -973: return "MediusGameNameNotFound";
    case -972: return "MediusPlayerBanned";
    case -971: return "MediusClanNotFound";
    case -970: return "MediusClanNameInUse";
    case -969: return "MediusSessionKeyInvalid";
    case -968: return "MediusTextStringInvalid";
    case -967: return "MediusFilterFailed";
    case -966: return "MediusFail";
    case 0: return "MediusSuccess";
    case 1: return "MediusNoResult";
    case 2: return "MediusRequestAccepted";
    case 3: return "MediusWorldCreatedSizeReduced";
    case 4: return "MediusPass";
    default: return "UNKNOWN MEDIUSCALLBACKSTATUS";
    }
}
/* merge_units: end medius_46B5B0 */
