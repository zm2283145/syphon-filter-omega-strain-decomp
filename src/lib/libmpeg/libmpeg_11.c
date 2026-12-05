/*
 * lib/libmpeg: 3 files, 0010B250-0010B2E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010B250 */
typedef struct X_0010B250 { char pad[0xC8]; int xC8; char pad2[0xF0-0xCC]; unsigned int xF0; int xF4; int xF8; int xFC; } X_0010B250;
typedef struct O_0010B250 { char pad[0x40]; X_0010B250* x; } O_0010B250;
#if 0 /* merge_units */
extern void _getpic(O_0010B250* o);
#endif /* merge_units */
void _getpic(void*); /* merge_units */
#define _getpic(a0) (_getpic((void *)(a0))) /* merge_units */

void sceMpegGetPicture(O_0010B250* o, unsigned int a, int b)
{
    X_0010B250* x = o->x;
    x->xC8 = 1;
    x->xF0 = (a & 0x0FFFFFFF) | 0x20000000;
    x->xFC = b;
    x->xF8 = 0;
    x->xF4 = 0;
    _getpic(o);
}
#undef _getpic /* merge_units */
/* merge_units: end func_0010B250 */

/* merge_units: begin func_0010B298 */
#include "types.h"
typedef struct Packet { char pad[0xC8]; int unkC8; char padCC[0xF0 - 0xCC]; unsigned int addr; int width; int height; int size; } Packet;
typedef struct Ctx { char pad[0x40]; Packet* packet; } Ctx;
#if 0 /* merge_units */
extern void _getpic(Ctx* ctx);
#endif /* merge_units */
#define _getpic(a0) (_getpic((void *)(a0))) /* merge_units */

/* Fills the transfer packet with an address (| 0x20000000) and a size, then submits it. */
void sceMpegGetPictureRAW8(Ctx* ctx, unsigned int addr, int size)
{
    Packet* p = ctx->packet;
    p->size = size;
    p->addr = (addr & 0x0FFFFFFF) | 0x20000000;
    p->unkC8 = 0;
    p->height = 0;
    p->width = 0;
    _getpic(ctx);
}
#undef _getpic /* merge_units */
/* merge_units: end func_0010B298 */

/* merge_units: begin func_0010B2E0 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc), not Metrowerks. */


#if 0 /* merge_units */
extern void _getpic(Ctx* ctx);
#endif /* merge_units */
#define _getpic(a0) (_getpic((void *)(a0))) /* merge_units */


/* Fills the transfer packet (address | 0x20000000, w*16, h*16, w*h) and submits it. */
void sceMpegGetPictureRAW8xy(Ctx* ctx, unsigned int addr, int w, int h)
{
    Packet* p = ctx->packet;
    p->height = h << 4;
    p->addr = (addr & 0x0FFFFFFF) | 0x20000000;
    p->size = w * h;
    p->width = w << 4;
    p->unkC8 = 0;
    _getpic(ctx);
}
#undef _getpic /* merge_units */
/* merge_units: end func_0010B2E0 */
