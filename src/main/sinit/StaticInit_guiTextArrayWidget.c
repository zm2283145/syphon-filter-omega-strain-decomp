#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004E0E38;
extern void* GuiTextArrayWidget_mClassRep;
extern void* D_00572180;
void StaticInit_guiTextArrayWidget(void) {
    D_00572180 = &D_004E0E38;
    GuiTextArrayWidget_mClassRep = "GuiTextArrayWidget";
    AbstractWidgetClassRep_AddClassRep(&GuiTextArrayWidget_mClassRep);
}
