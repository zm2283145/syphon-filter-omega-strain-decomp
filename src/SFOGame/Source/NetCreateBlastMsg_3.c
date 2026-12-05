/*
 * SFOGame/Source/NetCreateBlastMsg: 1 file, 002C65E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002C65E0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg { char pad[0x24]; int a; int b; float x; float y; float z; int c; int d; } Msg;
typedef struct Buf { int h0, h1; int a; int b; float x; float y; float z; int c; int d; } Buf;
extern int D_0051EE60;
extern int Event_PackHeader(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf);
/* Serialises the message's fields into buf; returns the size written (0x24) or -1. */
int cNetCreateBlastMsg_Pack(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf)
{
    Buf* out;
    int result = -1;
    if (size >= 0x24 && (out = (Buf*)buf) != 0) {
        Event_PackHeader(m, p1, type, p3, p4, size, buf);
        out->a = m->a;
        out->b = m->b;
        out->x = m->x;
        out->y = m->y;
        out->z = m->z;
        out->c = m->c;
        out->d = m->d;
        if (type) {
            result = 0x24;
            *type = D_0051EE60;
        }
    }
    return result;
}
static inline void merge_flush_func_002C65E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C65E0 */
