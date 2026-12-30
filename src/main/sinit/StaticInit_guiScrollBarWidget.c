#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004E0FA0;
extern void* GuiScrollBarWidget_mClassRep;
extern void* D_00583930;
void StaticInit_guiScrollBarWidget(void) {
    D_00583930 = &D_004E0FA0;
    GuiScrollBarWidget_mClassRep = "GuiScrollBarWidget";
    AbstractWidgetClassRep_AddClassRep(&GuiScrollBarWidget_mClassRep);
}
