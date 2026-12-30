#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cNetScoreMsg_m_Name;

void StaticInit_NetScoreMsg(void) {
    cNetScoreMsg_m_Name = "NetScoreMsg";
}
