#include "region.h"
#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DDCA0;
extern void* GuiChatWindow_mClassRep;
extern void* D_005065D0;
void StaticInit_GuiChatWindow(void) {
    D_005065D0 = &D_004DDCA0;
    GuiChatWindow_mClassRep = REGION_KSEL("GuiNetContacts", "GuiChatWindow");
    AbstractWidgetClassRep_AddClassRep(&GuiChatWindow_mClassRep);
}
