#include "region.h"
#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DDB60;
extern void* GuiMissionList_mClassRep;
extern void* D_005065A8;
void StaticInit_GuiMissionList(void) {
    D_005065A8 = &D_004DDB60;
    GuiMissionList_mClassRep = REGION_KSEL("GuiOnlineOptions", "GuiMissionList");
    AbstractWidgetClassRep_AddClassRep(&GuiMissionList_mClassRep);
}
