#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DE770;
extern void* GuiSlideShow_mClassRep;
extern void* D_0052AF40;
void StaticInit_GuiSlideShow(void) {
    D_0052AF40 = &D_004DE770;
    GuiSlideShow_mClassRep = "GuiSlideShow";
    AbstractWidgetClassRep_AddClassRep(&GuiSlideShow_mClassRep);
}
