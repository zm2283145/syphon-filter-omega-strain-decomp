#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *nMSGLIB_cNextFrameMsg_mName;

void StaticInit_lib_msg(void) {
    nMSGLIB_cNextFrameMsg_mName = "MSGLIB_NEXTFRAME";
}
