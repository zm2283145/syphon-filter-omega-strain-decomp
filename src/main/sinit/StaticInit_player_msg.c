#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cNetMsg_RegisterMsg(char *, char *, char *);                   
extern char *D_004F53F0;
extern char *cMaxActiveNpcCountMsg_m_Name;
extern char D_004F5400;
extern int D_004F5408;
extern char *D_004F5410;
extern char D_004F5418;
extern int D_004F5420;
extern char cAtmosphericEffectMsg_NetReceive;
extern char cMaxActiveNpcCountMsg_NetReceive;

void StaticInit_player_msg(void) {
    D_004F53F0 = "MSGGAME_PLAYER_TOGGLE_RIGHT_STICK";
    cMaxActiveNpcCountMsg_m_Name = "cMaxActiveNpcCountMsg";
    D_004F5408 = cNetMsg_RegisterMsg(&cMaxActiveNpcCountMsg_NetReceive, &D_004F5400, "cMaxActiveNpcCountMsg");
    D_004F5410 = "cAtmosphericEffectMsg";
    D_004F5420 = cNetMsg_RegisterMsg(&cAtmosphericEffectMsg_NetReceive, &D_004F5418, "cAtmosphericEffectMsg");
}
