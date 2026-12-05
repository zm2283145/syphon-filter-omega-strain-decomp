/*
 * SFOGame/Source/NetShatterMsg: 1 file, 00316900
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00316900 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg { char pad[0x24]; int a; int b; } Msg;
typedef struct Buf { int h0, h1; int a; int b; } Buf;
extern int D_0052ACB8;
extern int Event_PackHeader(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf);
/* Serialises the message's two fields into buf; returns the size written (16) or -1. */
int cNetShatterMsg_Pack(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf)
{
    Buf* out;
    int result = -1;
    if (size >= 16 && (out = (Buf*)buf) != 0) {
        Event_PackHeader(m, p1, type, p3, p4, size, buf);
        out->a = m->a;
        out->b = m->b;
        if (type) {
            result = 16;
            *type = D_0052ACB8;
        }
    }
    return result;
}
static inline void merge_flush_func_00316900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00316900 */
