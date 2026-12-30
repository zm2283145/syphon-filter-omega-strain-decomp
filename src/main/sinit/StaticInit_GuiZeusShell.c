#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DDE40;
extern void* GuiZeusShell_mClassRep;
extern void* D_00506600;
void StaticInit_GuiZeusShell(void) {
    D_00506600 = &D_004DDE40;
    GuiZeusShell_mClassRep = "GuiZeusShell";
    AbstractWidgetClassRep_AddClassRep(&GuiZeusShell_mClassRep);
}
