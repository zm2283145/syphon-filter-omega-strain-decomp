#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DEAF0;
extern void* GuiAgentModify_mClassRep;
extern void* D_005331C8;
void StaticInit_GuiAgentModify(void) {
    D_005331C8 = &D_004DEAF0;
    GuiAgentModify_mClassRep = "GuiAgentModify";
    AbstractWidgetClassRep_AddClassRep(&GuiAgentModify_mClassRep);
}
