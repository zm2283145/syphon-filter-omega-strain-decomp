#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cDeactivateMsg_mName;

void StaticInit_DeactivateMsg(void) {
    cDeactivateMsg_mName = "MSGLIB_NET_DEACTIVATE_REQUEST";
}
