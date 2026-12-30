#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DD4C0;
extern char D_004DD4D0;
extern void* GuiAgentLoad_mClassRep;
extern void* D_005063A0;
extern void* GuiAgentSave_mClassRep;
extern void* D_005063B0;
void StaticInit_GuiAgentLoad(void) {
    D_005063A0 = &D_004DD4D0;
    GuiAgentLoad_mClassRep = "GuiAgentLoad";
    AbstractWidgetClassRep_AddClassRep(&GuiAgentLoad_mClassRep);
    D_005063B0 = &D_004DD4C0;
    GuiAgentSave_mClassRep = "GuiAgentSave";
    AbstractWidgetClassRep_AddClassRep(&GuiAgentSave_mClassRep);
}
