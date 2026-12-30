#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cNetRemoveHudObjectiveMsg_m_Name;

void StaticInit_NetRemoveHudObjectiveMsg(void) {
    cNetRemoveHudObjectiveMsg_m_Name = "NetRemoveHudObjectiveMsg";
}
