#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DE7F0;
extern void* GuiKeyboard_mClassRep;
extern void* D_0052AF50;
void StaticInit_GuiKeyboard(void) {
    D_0052AF50 = &D_004DE7F0;
    GuiKeyboard_mClassRep = "GuiKeyboard";
    AbstractWidgetClassRep_AddClassRep(&GuiKeyboard_mClassRep);
}
