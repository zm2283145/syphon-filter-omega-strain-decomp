#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_addClass(char *, char *, int, int);            
extern char *nMSGLIB_cEnableMsg_mName;
extern int nMSGLIB_cEnableMsg_SOBJ_classId;
extern int nMSGLIB_cEnableMsg_SOBJClassId;
extern char cEnableMsg_SOBJ_init;

void StaticInit_EnableMsg(void) {
    nMSGLIB_cEnableMsg_mName = "MSGLIB_NET_DISABLE_REQUEST";
    nMSGLIB_cEnableMsg_SOBJ_classId = cScriptBase_addClass("cEnableMsg", &cEnableMsg_SOBJ_init, 1, 0);
    nMSGLIB_cEnableMsg_SOBJClassId = nMSGLIB_cEnableMsg_SOBJ_classId;
}
