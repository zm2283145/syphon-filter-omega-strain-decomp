#include "types.h"
#include "vu0_ops.h"
extern char cMatrix_sUnitMatrix[];
void StaticInit_sfomath(void) {
    VU0_UnitMatrix(cMatrix_sUnitMatrix);
}
