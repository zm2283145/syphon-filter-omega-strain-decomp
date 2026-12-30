#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DD690;
extern void* GuiOnlineConnect_mClassRep;
extern void* D_00506470;
void StaticInit_GuiOnlineConnect(void) {
    D_00506470 = &D_004DD690;
    GuiOnlineConnect_mClassRep = "GuiOnlineConnect";
    AbstractWidgetClassRep_AddClassRep(&GuiOnlineConnect_mClassRep);
}
