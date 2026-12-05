#include "types.h"

extern int sceMc2Sync2(int, int, int);

int sceMc2CheckAsync(int a0, int a1) {
    return sceMc2Sync2(1, a0, a1);
}
