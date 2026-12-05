/* Retained retail helpers 00451AE0-00451B30; original source owners unconfirmed. */
#include "types.h"
int SFOLobby_GetMillisecs(void);

/* merge_units: begin SFOLobby_ClearError */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#pragma opt_common_subs off
void SFOLobby_ClearError(int arg0) {
    if (F_(arg0, 0x2564, unsigned char) != 5) {
        F_(arg0, 0x2564, unsigned char) = 0U;
    }
}
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_ClearError */

/* merge_units: begin func_00451B00 */
#pragma push /* merge_units */
#pragma opt_common_subs off
void SFOLobby_SetError(int arg0, unsigned char arg1, int arg2, int arg3) {
    if (F_(arg0, 0x2564, unsigned char) != 5) {
        F_(arg0, 0x2564, unsigned char) = arg1;
        F_(arg0, 0x2568, int) = arg2;
        F_(arg0, 0x256C, int) = arg3;
    }
}
#pragma pop /* merge_units */
/* merge_units: end func_00451B00 */

/* merge_units: begin SFOLobby_RefreshOwnAgentStats */
#pragma push /* merge_units */
typedef struct R451B30 { char p0[0xE8]; int fE8; char pEC[0xF4 - 0xEC]; int fF4; char pF8[0x100 - 0xF8]; } R451B30;
typedef struct S451B30 {
    char p0[0xAA4]; char fAA4[0x2C]; R451B30 room;
    char pBD0[0x2480 - 0xBD0]; int f2480; int f2484;
    char p2488[0x2590 - 0x2488]; int f2590;
} S451B30;
extern int D_00497830;
extern R451B30 D_00585E90;
extern unsigned char SFOLobby_GetAgentDetails(S451B30*, int);
extern void SFOLobby_CellRefreshInfo(S451B30*);
extern void SFOLobby_UpdateStats(S451B30*, R451B30*);
extern void SFOLobby_RefreshAgentData(S451B30*, int, char*, int, R451B30*);

void SFOLobby_RefreshOwnAgentStats(S451B30* s)
{
    int dt;
    unsigned char ok;
    R451B30* room;

    dt = SFOLobby_GetMillisecs() - s->f2590;
    if (D_00497830 < dt) {
        ok = SFOLobby_GetAgentDetails(s, s->f2480);
        SFOLobby_CellRefreshInfo(s);
        room = ok ? &s->room : &D_00585E90;
        room->fE8 = s->f2484;
        SFOLobby_UpdateStats(s, room);
        SFOLobby_RefreshAgentData(s, s->f2480, s->fAA4, room->fF4, room);
    }
}
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_RefreshOwnAgentStats */
