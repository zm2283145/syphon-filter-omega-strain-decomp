#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *nMSGGAME_cSwitchBodiesMsg_m_Name;

void StaticInit_SwitchBodies(void) {
    nMSGGAME_cSwitchBodiesMsg_m_Name = "MSGGAME_SWITCH_BODIES_REQUEST";
}
