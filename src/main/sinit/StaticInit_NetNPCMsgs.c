#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cNetNPCMsgs_m_Name;

void StaticInit_NetNPCMsgs(void) {
    cNetNPCMsgs_m_Name = "NET_NPCMSGS_REQUEST";
}
