#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cNetPlayGameMsg_m_Name;

void StaticInit_NetPlayGameMsg(void) {
    cNetPlayGameMsg_m_Name = "NetPlayGameMsg";
}
