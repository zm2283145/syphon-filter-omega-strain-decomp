#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DDAD0;
extern void* GuiNetJoinMission_mClassRep;
extern void* D_00506598;
void StaticInit_GuiNetJoinMission(void) {
    D_00506598 = &D_004DDAD0;
    GuiNetJoinMission_mClassRep = "GuiNetJoinMission";
    AbstractWidgetClassRep_AddClassRep(&GuiNetJoinMission_mClassRep);
}
