#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DD710;
extern void* GuiOnlineOfflineSelect_mClassRep;
extern void* D_00506480;
void StaticInit_GuiOnlineOfflineSelect(void) {
    D_00506480 = &D_004DD710;
    GuiOnlineOfflineSelect_mClassRep = "GuiOnlineOfflineSelect";
    AbstractWidgetClassRep_AddClassRep(&GuiOnlineOfflineSelect_mClassRep);
}
