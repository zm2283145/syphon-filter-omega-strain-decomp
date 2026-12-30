#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DEDC0;
extern void* GuiRanks_mClassRep;
extern void* D_00533220;
void StaticInit_GuiRanks(void) {
    D_00533220 = &D_004DEDC0;
    GuiRanks_mClassRep = "GuiRanks";
    AbstractWidgetClassRep_AddClassRep(&GuiRanks_mClassRep);
}
