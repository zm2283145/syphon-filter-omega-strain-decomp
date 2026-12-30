#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DECA0;
extern void* GuiDossiers_mClassRep;
extern void* D_00533200;
void StaticInit_GuiDossiers(void) {
    D_00533200 = &D_004DECA0;
    GuiDossiers_mClassRep = "GuiDossiers";
    AbstractWidgetClassRep_AddClassRep(&GuiDossiers_mClassRep);
}
