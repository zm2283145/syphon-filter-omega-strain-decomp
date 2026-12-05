#include "types.h"

extern int _sceMcpWriteUserClustOnCache(int, int, int);

int _sceMcpWriteUserClust(int a0, int a1, int a2) {
    return _sceMcpWriteUserClustOnCache(a0, a1, a2);
}
