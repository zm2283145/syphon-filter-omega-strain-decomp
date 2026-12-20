#include "types.h"

typedef struct QPair { Q a; Q b; } QPair;

#pragma peephole off
/* Copies a pair of quadwords and returns the destination (unit built with the peephole pass off). */
QPair* cBox_ctor_cBoxR(QPair* dst, QPair* src)
{
    dst->a = src->a;
    dst->b = src->b;
    return dst;
}
#pragma peephole reset
