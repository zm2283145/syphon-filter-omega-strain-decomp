#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004E0940;
extern void* GuiCanvas_mClassRep;
extern void* D_00571FD0;
void StaticInit_guiCanvas(void) {
    D_00571FD0 = &D_004E0940;
    GuiCanvas_mClassRep = "GuiCanvas";
    AbstractWidgetClassRep_AddClassRep(&GuiCanvas_mClassRep);
}
