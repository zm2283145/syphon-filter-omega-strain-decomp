#include "types.h"
#include "vu0_ops.h"
extern char cInterfaceModel_mPerspectiveMatrix[];
void StaticInit_interface_model(void) {
    VU0_UnitMatrix(cInterfaceModel_mPerspectiveMatrix);
}
