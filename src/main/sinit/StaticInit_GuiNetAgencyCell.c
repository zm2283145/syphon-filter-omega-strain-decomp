#include "region.h"
#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DDCC0;
extern void* GuiNetAgencyCell_mClassRep;
extern void* D_005065E0;
void StaticInit_GuiNetAgencyCell(void) {
    D_005065E0 = &D_004DDCC0;
    GuiNetAgencyCell_mClassRep = REGION_KSEL("GuiChatWindow", "GuiNetAgencyCell");
    AbstractWidgetClassRep_AddClassRep(&GuiNetAgencyCell_mClassRep);
}
