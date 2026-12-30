#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004E0CF8;
extern void* GuiTextListWidget_mClassRep;
extern void* D_00572160;
void StaticInit_guiTextListWidget(void) {
    D_00572160 = &D_004E0CF8;
    GuiTextListWidget_mClassRep = "GuiTextListWidget";
    AbstractWidgetClassRep_AddClassRep(&GuiTextListWidget_mClassRep);
}
