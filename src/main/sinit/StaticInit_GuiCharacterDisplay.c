#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DE6D0;
extern void* GuiCharacterDisplay_mClassRep;
extern void* D_0052AF08;
void StaticInit_GuiCharacterDisplay(void) {
    D_0052AF08 = &D_004DE6D0;
    GuiCharacterDisplay_mClassRep = "GuiCharacterDisplay";
    AbstractWidgetClassRep_AddClassRep(&GuiCharacterDisplay_mClassRep);
}
