#include "region.h"
#include "types.h"
extern void AbstractWidgetClassRep_AddClassRep(void*);
extern char D_004DF620;
#if REGION_PAL
#define D_00533850 D_pal_0058ED90
#define D_00533858 D_pal_0058ED98
#endif
extern void* D_00533850;
extern void* D_00533858;
void StaticInit_GuiObjectivesFactory(void) {
    D_00533858 = &D_004DF620;
    D_00533850 = "GuiObjectives";
    AbstractWidgetClassRep_AddClassRep(&D_00533850);
}
