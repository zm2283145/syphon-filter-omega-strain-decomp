#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DD190;
extern void* GuiAccountLogin_mClassRep;
extern void* D_00506370;
void StaticInit_GuiAccountLogin(void) {
    D_00506370 = &D_004DD190;
    GuiAccountLogin_mClassRep = "GuiAccountLogin";
    AbstractWidgetClassRep_AddClassRep(&GuiAccountLogin_mClassRep);
}
