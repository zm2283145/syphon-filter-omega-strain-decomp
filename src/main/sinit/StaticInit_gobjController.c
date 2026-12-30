#include "types.h"
extern char float_SOBJ_classId;
extern char D_00493988;
extern char *cGobjController_mSystemName;
extern int D_0055A848;
int cScriptBase_registerGlobalVar(char *, int, char *);
void StaticInit_gobjController(void) {
    cGobjController_mSystemName = "Gobj Controller";
    D_0055A848 = cScriptBase_registerGlobalVar("NpcDmgAimThresh", (int)&D_00493988, &float_SOBJ_classId);
}
