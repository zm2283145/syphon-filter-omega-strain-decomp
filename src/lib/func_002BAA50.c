#include "types.h"

extern int _sceMcCoreCheckNewCard(int);

int _sceMcpCheckNewCard(int a0) {
    return _sceMcCoreCheckNewCard(a0);
}
