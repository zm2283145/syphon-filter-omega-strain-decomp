#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cActivateMsg_mName;

void StaticInit_ActivateMsg(void) {
    cActivateMsg_mName = "MSGLIB_NET_ACTIVATE_REQUEST";
}
