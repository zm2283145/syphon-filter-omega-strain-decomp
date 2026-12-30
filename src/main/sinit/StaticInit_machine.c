#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(char *, char *, char *, int, char *);                
int cScriptBase_registerEnum(char *, char *, int);                     
extern char D_0048A070;
extern char void_SOBJ_classId;
extern int eFontType_SOBJ_classId;
extern int D_004EE540;
extern char Script_SetInterfaceFont;

void StaticInit_machine(void) {
    eFontType_SOBJ_classId = cScriptBase_registerEnum("eFontType", &D_0048A070, 2);
    D_004EE540 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(&Script_SetInterfaceFont, &void_SOBJ_classId, "SetInterfaceFont", 1, &eFontType_SOBJ_classId);
}
