#include "types.h"
extern void __fixunssfdi(float);
void TimerFreq2BusClock(float hz)
{
    __fixunssfdi(147456000.0f / hz);
    __asm__ __volatile__("");
}