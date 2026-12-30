#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cNetTerrainActivation_mName;

void StaticInit_NetTerrainActivation(void) {
    cNetTerrainActivation_mName = "NetTerrainActivationMsg";
}
