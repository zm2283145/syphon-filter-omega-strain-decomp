#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004E0B20;
extern void* GuiTextWidget_mClassRep;
extern void* D_00572110;
void StaticInit_guiTextWidget(void) {
    D_00572110 = &D_004E0B20;
    GuiTextWidget_mClassRep = "GuiTextWidget";
    AbstractWidgetClassRep_AddClassRep(&GuiTextWidget_mClassRep);
}
