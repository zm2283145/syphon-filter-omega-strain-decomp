#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004E1020;
extern void* GuiBitmapWidget_mClassRep;
extern void* D_00583940;
void StaticInit_guiBitmapWidget(void) {
    D_00583940 = &D_004E1020;
    GuiBitmapWidget_mClassRep = "GuiBitmapWidget";
    AbstractWidgetClassRep_AddClassRep(&GuiBitmapWidget_mClassRep);
}
