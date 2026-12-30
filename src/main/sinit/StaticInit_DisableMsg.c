#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_addClass(char *, char *, int, int);            
extern char *nMSGLIB_cDisableMsg_mName;
extern int nMSGLIB_cDisableMsg_SOBJ_classId;
extern int nMSGLIB_cDisableMsg_SOBJClassId;
extern char cDisableMsg_SOBJ_init;

void StaticInit_DisableMsg(void) {
    nMSGLIB_cDisableMsg_mName = "MSGLIB_NET_DISABLE_REQUEST";
    nMSGLIB_cDisableMsg_SOBJ_classId = cScriptBase_addClass("cDisableMsg", &cDisableMsg_SOBJ_init, 1, 0);
    nMSGLIB_cDisableMsg_SOBJClassId = nMSGLIB_cDisableMsg_SOBJ_classId;
}
