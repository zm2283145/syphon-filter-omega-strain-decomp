#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cNetSetGobjMsg_m_Name;

void StaticInit_NetSetGobjMsg(void) {
    cNetSetGobjMsg_m_Name = "NetSetGobjMsg";
}
