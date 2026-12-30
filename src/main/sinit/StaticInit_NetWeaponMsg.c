#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *nMSGGAME_cNetWeaponMsg_m_Name;

void StaticInit_NetWeaponMsg(void) {
    nMSGGAME_cNetWeaponMsg_m_Name = "MSGGAME_NET_WEAPON_MESSAGE";
}
