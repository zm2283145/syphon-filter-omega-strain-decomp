#include "types.h"

extern int _sceMcpReadUserClustOnCache(int, int, int);

int _sceMcpReadUserClust(int a0, int a1, int a2) {
    return _sceMcpReadUserClustOnCache(a0, a1, a2);
}
