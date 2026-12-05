/*
 * lib/libmpeg: 2 files, 0010B558-0010B5B8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010B558 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int sceMpegSetImageBuff(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 64);
    *(int*)((char*)tmp0 + 240) = a1;
    return 1;
}

int sceMpegDispWidth(int a0) {
    int tmp0;
    int tmp1;

    tmp0 = *(int*)((char*)a0 + 64);
    tmp1 = *(int*)((char*)tmp0 + 228);
    return tmp1;
}

int sceMpegDispHeight(int a0) {
    int tmp0;
    int tmp1;

    tmp0 = *(int*)((char*)a0 + 64);
    tmp1 = *(int*)((char*)tmp0 + 232);
    return tmp1;
}

int sceMpegDispCenterOffX(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 64);
    return (tmp0 + 204);
}

int sceMpegDispCenterOffY(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 64);
    return (tmp0 + 204);
}

int sceSetBrokenLink(int a0, int a1) {
    int tmp0;
    int tmp1;

    tmp0 = *(int*)((char*)a0 + 64);
    tmp1 = *(int*)((char*)tmp0 + 256);
    *(int*)((char*)tmp0 + 256) = a1;
    return tmp1;
}
/* merge_units: end func_0010B558 */

/* merge_units: begin func_0010B5B8 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct Packet { char pad[0x108]; unsigned long data; int valid; } Packet;
typedef struct Ctx { char pad[0x40]; Packet* packet; } Ctx;

/* Stores a 64-bit value into the context packet, marks it valid and returns 1. */
int sceSetPtm(Ctx* ctx, unsigned long data)
{
    Packet* p = ctx->packet;
    p->data = data;
    p->valid = 1;
    return 1;
}
/* merge_units: end func_0010B5B8 */
