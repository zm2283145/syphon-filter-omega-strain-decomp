#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *nMSGGAME_cNetGeneratorDeleteMsg_m_Name;

void StaticInit_NetGeneratorDelete(void) {
    nMSGGAME_cNetGeneratorDeleteMsg_m_Name = "MSGGAME_NET_GENERATORDELETE_REQUEST";
}
