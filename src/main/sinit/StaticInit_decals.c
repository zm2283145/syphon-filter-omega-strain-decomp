#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *cLosManager_cCollisionModelList_Game_mSystemName;
extern signed char D_004EA0C8;

void StaticInit_decals(void) {
    if (D_004EA0C8 == 0) {
        cLosManager_cCollisionModelList_Game_mSystemName = "LOS Manager";
        D_004EA0C8 = 1;
    }
}
