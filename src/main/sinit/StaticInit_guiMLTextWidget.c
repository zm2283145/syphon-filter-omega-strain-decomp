#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern int kDefaultColor;
extern int D_004C0104;
extern int D_004C0108;
extern int D_004C010C;
extern char D_004E10A0;
extern void* GuiMLTextWidget_mClassRep;
extern void* D_00583950;
void StaticInit_guiMLTextWidget(void) {
    kDefaultColor = 1065353216;
    D_00583950 = &D_004E10A0;
    GuiMLTextWidget_mClassRep = "GuiMLTextWidget";
    D_004C0104 = 1065353216;
    D_004C0108 = 1065353216;
    D_004C010C = 1065353216;
    AbstractWidgetClassRep_AddClassRep(&GuiMLTextWidget_mClassRep);
}
