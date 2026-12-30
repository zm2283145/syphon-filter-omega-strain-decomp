#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *nMSGLIB_cNetActivateAndControlMsg_m_Name;

void StaticInit_NetActivateAndControlMsg(void) {
    nMSGLIB_cNetActivateAndControlMsg_m_Name = "MSGGAME_NET_ACTIVATEANDCONTROL_REQUEST";
}
