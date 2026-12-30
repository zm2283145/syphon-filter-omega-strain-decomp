#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DD7A0;
extern void* GuiMissionSetup_mClassRep;
extern void* D_005064A0;
void StaticInit_GuiMissionSetup(void) {
    D_005064A0 = &D_004DD7A0;
    GuiMissionSetup_mClassRep = "GuiMissionSetup";
    AbstractWidgetClassRep_AddClassRep(&GuiMissionSetup_mClassRep);
}
