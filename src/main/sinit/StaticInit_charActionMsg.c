#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *nMSGLIB_cCharActionMsg_mName;

void StaticInit_charActionMsg(void) {
    nMSGLIB_cCharActionMsg_mName = "CAS_ACTION";
}
