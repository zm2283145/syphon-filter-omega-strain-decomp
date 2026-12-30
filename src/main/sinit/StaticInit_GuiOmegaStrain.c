#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DEE50;
extern void* GuiOmegaStrain_mClassRep;
extern void* D_00533230;
void StaticInit_GuiOmegaStrain(void) {
    D_00533230 = &D_004DEE50;
    GuiOmegaStrain_mClassRep = "GuiOmegaStrain";
    AbstractWidgetClassRep_AddClassRep(&GuiOmegaStrain_mClassRep);
}
