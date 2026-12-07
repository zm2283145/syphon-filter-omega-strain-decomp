/*
 * Libs/SFOLib/Source/xlib: 5 files, 0037B2C0-0037B770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0037B2C0 */
#pragma push /* merge_units */
#include "types.h"
#include "xlib_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * xlib.cc
 */


/* Construct from a single word. */
XlibWord* std_list_deleter_tDataDelRec_generic_iterator_ctor(XlibWord* self, int value) {
    self->value = value;
    return self;
}

/* Address of the payload following the header word. */
void* std_list_deleter_tDataDelRec_tail(XlibWord* self) {
    return self->data;
}

/* Identity accessor. */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(void* self) {
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0037B2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B2C0 */

/* merge_units: begin func_0037B2F0 */
#pragma push /* merge_units */
typedef struct Request3 { int a; int b; int kind; } Request3;
extern void std_list_deleter_tDataDelRec_insert(int* out, void* list, void** slot, Request3* req);

/* Builds a kind-2 request (a, b) and submits it to the list at +0x1108 with slot +0x110C. */
void XLib_RequestDeleteDmaData(char* self, int a, int b)
{
    int result;
    void* slot;
    Request3 req;
    req.a = a;
    req.b = b;
    req.kind = 2;
    slot = self + 0x110C;
    std_list_deleter_tDataDelRec_insert(&result, self + 0x1108, &slot, &req);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0037B2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B2F0 */

/* merge_units: begin func_0037B330 */
#pragma push /* merge_units */
/* 0037B330 XLib_DisplayBlendedLastFrame - xlib.cc */
#pragma cplusplus on
typedef unsigned long u_long64;
struct BTexHdr { char p0[4]; unsigned short width; unsigned short height; char p8[2]; unsigned short psm; };
struct BTex { char p0[0x44]; BTexHdr* hdr; char p48[8]; u_long64 tex0; };
struct BTexMan { char p0[8]; BTex** tex; };
struct XLib {
    unsigned int displayFlags;
    char p4[0x10 - 4];
    int width, height, depth, buffWidth, buffHeight, buffDepth, buffZDepth, psm;
    char p30[0x64 - 0x30];
    unsigned char ishalf;
    char p65[0x12C - 0x65];
    int frameBuffAddr[2];
    int zBuffAddr, frameFxBuffAddr, txtrBuffAddr, currFrameBuf;
    char p144[0x1058 - 0x144];
    BTexMan* texMan;
    char p105C[0x1100 - 0x105C];
    int scrBlendTID;
    int scrBlendAlpha;
};
static inline u_long64 SetDispFB(int fbp, int fbw, int psm)
{ return (u_long64)fbp | ((u_long64)fbw << 9) | ((u_long64)psm << 15); }
static inline u_long64 SetDisplay(unsigned int dx, unsigned int dy, unsigned int magh, unsigned int magv, unsigned int dw, unsigned int dh)
{ return (u_long64)dx | ((u_long64)dy << 12) | ((u_long64)magh << 23) | ((u_long64)magv << 27) | ((u_long64)dw << 32) | ((u_long64)dh << 44); }
static inline int Max(int a, int b) { return a > b ? a : b; }
extern "C" void XLib_DisplayBlendedLastFrame(const XLib* o)
{
    int dispBuffAddr;
    unsigned char isInterlace;
    unsigned char isPal;
    int magh;
    BTex* tex; u_long64 pm; unsigned int dx; int tw; int th; int ps; unsigned int ta;
    dispBuffAddr = o->frameBuffAddr[!o->currFrameBuf];
    tex = o->texMan->tex[o->scrBlendTID];
    isInterlace = !((o->displayFlags & 4) != 0);
    isPal = (o->displayFlags & 2) != 0;
    pm = ((u_long64)o->scrBlendAlpha << 8) | 0x63;
    ta = (unsigned int)(tex->tex0 & 0x3fff);
    tw = tex->hdr->width;
    th = tex->hdr->height;
    ps = tex->hdr->psm;
    *(volatile u_long64*)0x12000000 = pm;
    dx = isPal ? 656 : 636;
    *(volatile u_long64*)0x12000020 = (u_long64)isInterlace | ((u_long64)o->ishalf << 1);
    *(volatile u_long64*)0x12000070 = SetDispFB(dispBuffAddr, o->buffWidth >> 6, o->psm);
    *(volatile u_long64*)0x12000090 = SetDispFB(ta >> 5, tw >> 6, ps);
    magh = (o->width + 2559) / o->width - 1;
    *(volatile u_long64*)0x12000080 = SetDisplay(dx, isPal ? (isInterlace ? 72 : 36) : (isInterlace ? 50 : 25), magh, 0, o->width * 4 - 1, o->height - 1);
    {
    int magh2 = Max(0, o->width * 4 / tw - 1);
    int magv = Max(0, o->height / th - 1);
    int dh = o->height - 1;
    int dw = o->width * 4 - 1;
    unsigned int dx2 = isPal ? 656 : 636;
    *(volatile u_long64*)0x120000A0 = SetDisplay(dx2, isPal ? (isInterlace ? 72 : 36) : (isInterlace ? 50 : 25), magh2, magv, dw, dh);
    }
}
static inline void merge_flush_func_0037B330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B330 */

/* merge_units: begin xlib_12 */
#pragma push /* merge_units */
/* XLib::DisplayLastFrame() const (prototype name), retail 0x37B5C0, 428 bytes, mwccps2 3.0b38.
 * Plain source: no pragmas beyond cplusplus, no volatile reads, no asm, no fixed registers.
 * Two source choices decide the match (see notes.md):
 *  - the progressive-scan override of kMagH is a conditional expression, not an if statement
 *    (an if statement puts an alignment directive on the join label, which shifts the first
 *    scheduling pass by one slot and loads the 656 constant before the multiply);
 *  - the display extents are declared in the order they are computed (dh, dw, dx, dy). */
#pragma cplusplus on

struct XLib_12 {
    unsigned int displayFlags;
    char p4[0x10 - 4];
    int width, height, depth, buffWidth, buffHeight, buffDepth, buffZDepth, psm;
    char p30[0x64 - 0x30];
    unsigned char ishalf;
    char p65[0x12C - 0x65];
    int frameBuffAddr[2];
    int zBuffAddr, frameFxBuffAddr, txtrBuffAddr, currFrameBuf;
    char p144[0x1100 - 0x144];
    int scrBlendTID;
};
/* GS privileged registers */
#define GS_PMODE    (*(volatile u_long64*)0x12000000)
#define GS_SMODE2   (*(volatile u_long64*)0x12000020)
#define GS_DISPFB1  (*(volatile u_long64*)0x12000070)
#define GS_DISPLAY1 (*(volatile u_long64*)0x12000080)

#if 0 /* merge_units */
extern "C" void XLib_DisplayBlendedLastFrame(const XLib_12* o);
#endif /* merge_units */
#define XLib_DisplayBlendedLastFrame(a0) (XLib_DisplayBlendedLastFrame((const XLib *)(a0))) /* merge_units */


extern "C" void XLib_DisplayLastFrame(const XLib_12* o);
void XLib_DisplayLastFrame(const XLib_12* o)
{
    if (o->scrBlendTID != -1) {
        XLib_DisplayBlendedLastFrame(o);
    } else {
        int dispBuffAddr;
        unsigned char isInterlace, isPal, isPscan;
        int kPScanOffX;
        int xpos, ypos;
        int kMagH;
        dispBuffAddr = o->frameBuffAddr[!o->currFrameBuf];
        isInterlace = !((o->displayFlags & 4) != 0);
        isPscan = (o->displayFlags & 4) != 0;
        isPal = (o->displayFlags & 2) != 0;
        GS_PMODE = 0xFF61;
        GS_SMODE2 = (u_long64)isInterlace | ((u_long64)o->ishalf << 1);
        GS_DISPFB1 = SetDispFB(dispBuffAddr, o->buffWidth >> 6, o->psm);
        kPScanOffX = -o->width / 2;
        xpos = 0;
        ypos = 0;
        if (isPscan) xpos += kPScanOffX;
        else if (isPal) ypos += 4;
        kMagH = (o->width + 2559) / o->width - 1;
        kMagH = isPscan ? 1 : kMagH;
        {
            unsigned int dh, dw, dx, dy;
            dh = o->height - 1;
            dw = o->width * (kMagH + 1) - 1;
            dx = isPal ? 656 : 636;
            dy = isPal ? (isInterlace ? 72 : 36) : (isInterlace ? 50 : 25);
            GS_DISPLAY1 = SetDisplay(dx + xpos, dy + ypos, kMagH, 0, dw, dh);
        }
    }
}
#undef XLib_DisplayBlendedLastFrame /* merge_units */
static inline void merge_flush_xlib_12(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end xlib_12 */

/* merge_units: begin func_0037B770 */
#pragma push /* merge_units */
typedef struct Sub10CC {
    int unk0;
    int unk4;
    int unk8;
} Sub10CC;

typedef struct Obj10CC {
    char pad[0x10CC];
    Sub10CC sub;
} Obj10CC;

typedef struct Rgba {
    int r, g, b, a;
} Rgba;

extern void XLib_FrameBuffToUserEnv(Obj10CC*, int);
extern int cUserFrameEnv_GetVramAddr(Sub10CC*);
extern int cUserFrameEnv_GetWidth(Sub10CC*);
extern int cUserFrameEnv_GetHeight(Sub10CC*);
extern void XLib_FullScreenSprite(Obj10CC*, Rgba*, int, int, int, int, int);

/* Redraws with a neutral grey (0x80) color using the sub-object's geometry. */
void XLib_ScreenBlur(Obj10CC* o) {
    Rgba color;
    Sub10CC* sub;
    int extra;
    int a;
    int b;
    sub = &o->sub;
    XLib_FrameBuffToUserEnv(o, 0);
    extra = sub->unk8;
    color.r = 0x80;
    color.g = 0x80;
    color.b = 0x80;
    color.a = 0x80;
    a = cUserFrameEnv_GetVramAddr(sub);
    b = cUserFrameEnv_GetWidth(sub);
    XLib_FullScreenSprite(o, &color, a, b, cUserFrameEnv_GetHeight(sub), extra, 0);
}
static inline void merge_flush_func_0037B770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B770 */
