#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004E0C60;
extern void* GuiButtonWidget_mClassRep;
extern void* D_00572150;
void StaticInit_guiButtonWidget(void) {
    D_00572150 = &D_004E0C60;
    GuiButtonWidget_mClassRep = "GuiButtonWidget";
    AbstractWidgetClassRep_AddClassRep(&GuiButtonWidget_mClassRep);
}
