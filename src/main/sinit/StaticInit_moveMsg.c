#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
extern char *nMSGLIB_cMoveMsg_Template_mName;
extern char *nMSGLIB_cMoveMsg_Template_1_mName;
extern signed char D_0055D4E8;
extern signed char D_0055D4F0;

void StaticInit_moveMsg(void) {
    if (D_0055D4E8 == 0) {
        nMSGLIB_cMoveMsg_Template_mName = "Move Message";
        D_0055D4E8 = 1;
    }
    if (D_0055D4F0 == 0) {
        nMSGLIB_cMoveMsg_Template_1_mName = "Teleport Message";
        D_0055D4F0 = 1;
    }
}
