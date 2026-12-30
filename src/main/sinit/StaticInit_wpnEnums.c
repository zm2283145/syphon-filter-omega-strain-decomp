#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_registerEnum(char *, char *, int);                     
extern char D_004975A0;
extern char D_00497660;
extern int WDB_eWpnDamageType_SOBJ_classId;
extern int WDB_eHitLocation_SOBJ_classId;

void StaticInit_wpnEnums(void) {
    WDB_eWpnDamageType_SOBJ_classId = cScriptBase_registerEnum("eWpnDamageType", &D_004975A0, 0x10);
    WDB_eHitLocation_SOBJ_classId = cScriptBase_registerEnum("eHitLocation", &D_00497660, 5);
}
