#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern int kRotateVec;
extern int D_004C0394;
extern int D_004C0398;
extern int D_004C039C;
extern char D_004E1200;
extern void* GuiWeaponDisplay_mClassRep;
extern void* D_005839B0;
void StaticInit_GuiWeaponDisplay(void) {
    kRotateVec = 0;
    D_004C0398 = 0;
    D_004C0394 = 1065353216;
    D_005839B0 = &D_004E1200;
    GuiWeaponDisplay_mClassRep = "GuiWeaponDisplay";
    D_004C039C = 0;
    AbstractWidgetClassRep_AddClassRep(&GuiWeaponDisplay_mClassRep);
}
