#include "types.h"
#include "vu0_ops.h"
extern char cPROJECTED_GOBJ_mMatrix[];
void StaticInit_interface_gobj(void) {
    VU0_UnitMatrix(cPROJECTED_GOBJ_mMatrix);
}