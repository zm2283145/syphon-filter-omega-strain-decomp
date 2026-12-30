#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *nMSGGAME_cNetPathMsg_mName;

void StaticInit_NetPathMsg(void) {
    nMSGGAME_cNetPathMsg_mName = "MSGGAME_NET_PATH_REQUEST";
}
