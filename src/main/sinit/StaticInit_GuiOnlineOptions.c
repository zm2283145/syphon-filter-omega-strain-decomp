#include "region.h"
#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DDDC0;
extern void* GuiOnlineOptions_mClassRep;
extern void* D_005065F0;
void StaticInit_GuiOnlineOptions(void) {
    D_005065F0 = &D_004DDDC0;
    GuiOnlineOptions_mClassRep = REGION_KSEL("GuiNetAgencyCell", "GuiOnlineOptions");
    AbstractWidgetClassRep_AddClassRep(&GuiOnlineOptions_mClassRep);
}
