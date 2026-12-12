/* Alignment between sceIpuInit and the 64-byte-aligned kernel stubs. */
#include "region.h"

const unsigned int D_0010CD28[REGION_KOR ? 10 : 6] __attribute__((aligned(8))) = { 0 };
