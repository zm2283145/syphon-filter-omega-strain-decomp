#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DDA30;
extern void* GuiMessageBox_mClassRep;
extern void* D_00506588;
void StaticInit_GuiMessageBox(void) {
    D_00506588 = &D_004DDA30;
    GuiMessageBox_mClassRep = "GuiMessageBox";
    AbstractWidgetClassRep_AddClassRep(&GuiMessageBox_mClassRep);
}
