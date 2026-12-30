#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DF090;
extern void* GuiPersonnelMenu_mClassRep;
extern void* D_005335A8;
void StaticInit_GuiPersonnelMenu(void) {
    D_005335A8 = &D_004DF090;
    GuiPersonnelMenu_mClassRep = "GuiPersonnelMenu";
    AbstractWidgetClassRep_AddClassRep(&GuiPersonnelMenu_mClassRep);
}
