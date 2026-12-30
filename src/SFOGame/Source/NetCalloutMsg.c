/*
 * SFOGame/Source/NetCalloutMsg: 5 files, 002C5270-002C5590
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiEquipmentModify_2C5270 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Cfg5270 {
    unsigned char a, b, c;
    int d;
    int e;
    int f;
    int g;
    int h;
} Cfg5270;
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* f);
extern int NetMessageField(void* f, void* buf, int size, int count);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int D_0051EE40;
extern void cNetCalloutMsg_NetCalloutMsgCallback(void);
/* Registers the cNetCalloutMsg net message fields. */
unsigned char cNetCalloutMsg_InitNet(void)
{
    struct { long long file; Cfg5270 cfg; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart() == 0 && cMessage_RegisterFields(&L.file) &&
        NetMessageField(&L.file, &L.cfg.a, 1, 1) == 0 &&
        NetMessageField(&L.file, &L.cfg.e, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.cfg.f, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.cfg.h, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.cfg.g, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.cfg.b, 1, 1) == 0 &&
        NetMessageField(&L.file, &L.cfg.c, 1, 1) == 0 &&
        NetMessageField(&L.file, &L.cfg.d, 4, 1) == 0 &&
        NetRegisterMessage(&D_0051EE40, 2, cNetCalloutMsg_NetCalloutMsgCallback) == 0)
        ok = 1;
    return ok;
}
static inline void merge_flush_GuiEquipmentModify_2C5270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEquipmentModify_2C5270 */

/* merge_units: begin func_002C53A0 */
#pragma push /* merge_units */
#include "message_pack.h"
#define MP_F(p, off) (*(float*)((char*)(p) + (off)))
extern int nGlobalization_GetStringIndex(void* key);
#define PACK_BODY(e, b) MP_U(b, 0x8) = MP_U(e, 0x24); MP_I(b, 0x10) = MP_I(e, 0x28); MP_F(b, 0x14) = MP_F(e, 0x2C); MP_F(b, 0x18) = MP_F(e, 0x30); MP_I(b, 0x1C) = MP_I(e, 0x44); MP_U(b, 0x9) = MP_U(e, 0x48); MP_U(b, 0xA) = MP_U(e, 0x49); MP_I(b, 0xC) = nGlobalization_GetStringIndex((char*)(e) + 0x34);
/* Serializes a cNetCalloutMsg message into the network buffer. */
DEFINE_MESSAGE_PACK(cNetCalloutMsg_Pack, 0x20, D_0051EE40, PACK_BODY)
static inline void merge_flush_func_002C53A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C53A0 */

/* merge_units: begin func_002C5460 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Base destructor for cNetCopyMsg. */
DEFINE_VTABLE_BASE_DTOR(cNetCopyMsg_dtor, cNetCopyMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_002C5460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5460 */

/* merge_units: begin func_002C54C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cMessage_ctor_cMessageR(void* self, void* src);
void* cNetworkTransferNpc_ctor_cNetworkTransferNpcR(void* dst, void* src);
extern char cNetCopyMsg_vtable[];
}
struct Msg54C0 { void* vtable; char pad[0x20]; int value; char pad2[8]; char payload[0x10]; };
/* Clones a cNetCopyMsg message. */
extern "C" Msg54C0* cNetCopyMsg_Clone(Msg54C0* src)
{
    Msg54C0* p;
    {
        AllocGuard guard;
        p = (Msg54C0*)cMemMan_Allocate(0, 0x310, "NetCopyMsg.hh", 0x16);
    }
    if (p) {
        cMessage_ctor_cMessageR(p, src);
        p->vtable = cNetCopyMsg_vtable;
        p->value = src->value;
        cNetworkTransferNpc_ctor_cNetworkTransferNpcR(p->payload, src->payload);
    }
    return p;
}
static inline void merge_flush_func_002C54C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C54C0 */

/* merge_units: begin func_002C5590 */
#pragma push /* merge_units */
/*
 * cNetworkTransferNpc_ctor_cNetworkTransferNpcR: member-wise copy-assignment of the 0x2E0-byte message payload
 * copied by cNetCopyMsg_Clone (field types follow the retail loads).
 */
#include "loose02_types.h"
/* 16-byte member copy (lq/sq through address registers, as in AnimToken_Handle). */
static inline void V4CopyG(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
typedef struct V4 { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Q16 { int w[4]; } __attribute__((aligned(16))) Q16;
extern Mat3Words* cBitArray_256_ctor(Mat3Words* dst, Mat3Words* src);
extern Word* cNpcTransfer_cStateID_ctor(Word* dst, Word* src);
extern V4* cVector_ctor_cVectorR(V4* dst, V4* src);
typedef struct Payload2C5590 {
    float f000;
    int i004;
    int i008;
    float f00C;
    float f010;
    float f014;
    float f018;
    float f01C;
    float f020;
    float f024;
    float f028;
    float f02C;
    float f030;
    float f034;
    float f038;
    int i03C;
    int i040;
    int i044;
    int i048;
    int i04C;
    int i050;
    int i054;
    float f058;
    Mat3Words o05C;
    int i080;
    int i084;
    int i088;
    int i08C;
    int i090;
    int i094;
    char pad098[0x8];
    V4 o0A0;
    Word o0B0;
    int i0B4;
    int i0B8;
    int i0BC;
    int i0C0;
    int i0C4;
    float f0C8;
    int i0CC;
    int i0D0;
    int i0D4;
    int i0D8;
    signed char c0DC;
    signed char c0DD;
    signed char c0DE;
    signed char c0DF;
    signed char c0E0;
    unsigned char b0E1;
    char pad0E2[0x2];
    float f0E4;
    char pad0E8[0x8];
    int i0F0;
    int i0F4;
    int i0F8;
    unsigned char b0FC;
    char pad0FD[0x3];
    int i100;
    char pad104[0xC];
    Q16 q110;
    float f120;
    float f124;
    int i128;
    int i12C;
    unsigned char b130;
    unsigned char b131;
    char pad132[0xE];
    V4 o140;
    V4 o150;
    V4 o160;
    V4 o170;
    float f180;
    float f184;
    int i188;
    int i18C;
    int i190;
    int i194;
    int i198;
    int i19C;
    unsigned char b1A0;
    char pad1A1[0xF];
    Q16 q1B0;
    int i1C0;
    int i1C4;
    int i1C8;
    char pad1CC[0x4];
    int i1D0;
    char pad1D4[0xC];
    int i1E0;
    int i1E4;
    int i1E8;
    char pad1EC[0x4];
    Q16 q1F0;
    signed char c200;
    char pad201[0x3];
    float f204;
    float f208;
    float f20C;
    float f210;
    float f214;
    unsigned char b218;
    unsigned char b219;
    unsigned char b21A;
    unsigned char b21B;
    unsigned char b21C;
    char pad21D[0x3];
    int i220;
    int i224;
    int i228;
    char pad22C[0x4];
    Q16 q230;
    signed char c240;
    char pad241[0x3];
    float f244;
    float f248;
    float f24C;
    float f250;
    float f254;
    unsigned char b258;
    unsigned char b259;
    unsigned char b25A;
    unsigned char b25B;
    unsigned char b25C;
    char pad25D[0x3];
    int i260;
    int i264;
    int i268;
    char pad26C[0x4];
    Q16 q270;
    signed char c280;
    char pad281[0x3];
    float f284;
    float f288;
    float f28C;
    float f290;
    float f294;
    unsigned char b298;
    unsigned char b299;
    unsigned char b29A;
    unsigned char b29B;
    unsigned char b29C;
    char pad29D[0x3];
    int i2A0;
    int i2A4;
    int i2A8;
    char pad2AC[0x4];
    Q16 q2B0;
    signed char c2C0;
    char pad2C1[0x3];
    float f2C4;
    float f2C8;
    float f2CC;
    float f2D0;
    float f2D4;
    unsigned char b2D8;
    unsigned char b2D9;
    unsigned char b2DA;
    unsigned char b2DB;
    unsigned char b2DC;
    char pad2DD[0x3];
} Payload2C5590;
/* Copy constructor for cNetworkTransferNpc. */
void* cNetworkTransferNpc_ctor_cNetworkTransferNpcR(void* dst, void* src) {
    Payload2C5590* d = (Payload2C5590*)dst;
    Payload2C5590* s = (Payload2C5590*)src;
    d->f000 = s->f000;
    d->i004 = s->i004;
    d->i008 = s->i008;
    d->f00C = s->f00C;
    d->f010 = s->f010;
    d->f014 = s->f014;
    d->f018 = s->f018;
    d->f01C = s->f01C;
    d->f020 = s->f020;
    d->f024 = s->f024;
    d->f028 = s->f028;
    d->f02C = s->f02C;
    d->f030 = s->f030;
    d->f034 = s->f034;
    d->f038 = s->f038;
    d->i03C = s->i03C;
    d->i040 = s->i040;
    d->i044 = s->i044;
    d->i048 = s->i048;
    d->i04C = s->i04C;
    d->i050 = s->i050;
    d->i054 = s->i054;
    d->f058 = s->f058;
    cBitArray_256_ctor(&d->o05C, &s->o05C);
    d->i080 = s->i080;
    d->i084 = s->i084;
    d->i088 = s->i088;
    d->i08C = s->i08C;
    d->i090 = s->i090;
    d->i094 = s->i094;
    cVector_ctor_cVectorR(&d->o0A0, &s->o0A0);
    cNpcTransfer_cStateID_ctor(&d->o0B0, &s->o0B0);
    d->i0B4 = s->i0B4;
    d->i0B8 = s->i0B8;
    d->i0BC = s->i0BC;
    d->i0C0 = s->i0C0;
    d->i0C4 = s->i0C4;
    d->f0C8 = s->f0C8;
    d->i0CC = s->i0CC;
    d->i0D0 = s->i0D0;
    d->i0D4 = s->i0D4;
    d->i0D8 = s->i0D8;
    d->c0DC = s->c0DC;
    d->c0DD = s->c0DD;
    d->c0DE = s->c0DE;
    d->c0DF = s->c0DF;
    d->c0E0 = s->c0E0;
    d->b0E1 = s->b0E1;
    d->f0E4 = s->f0E4;
    d->i0F0 = s->i0F0;
    d->i0F4 = s->i0F4;
    d->i0F8 = s->i0F8;
    d->b0FC = s->b0FC;
    d->i100 = s->i100;
    V4CopyG(&d->q110, &s->q110);
    d->f120 = s->f120;
    d->f124 = s->f124;
    d->i128 = s->i128;
    d->i12C = s->i12C;
    d->b130 = s->b130;
    d->b131 = s->b131;
    cVector_ctor_cVectorR(&d->o140, &s->o140);
    cVector_ctor_cVectorR(&d->o150, &s->o150);
    cVector_ctor_cVectorR(&d->o160, &s->o160);
    cVector_ctor_cVectorR(&d->o170, &s->o170);
    d->f180 = s->f180;
    d->f184 = s->f184;
    d->i188 = s->i188;
    d->i18C = s->i18C;
    d->i190 = s->i190;
    d->i194 = s->i194;
    d->i198 = s->i198;
    d->i19C = s->i19C;
    d->b1A0 = s->b1A0;
    V4CopyG(&d->q1B0, &s->q1B0);
    d->i1C0 = s->i1C0;
    d->i1C4 = s->i1C4;
    d->i1C8 = s->i1C8;
    d->i1D0 = s->i1D0;
    d->i1E0 = s->i1E0;
    d->i1E4 = s->i1E4;
    d->i1E8 = s->i1E8;
    V4CopyG(&d->q1F0, &s->q1F0);
    d->c200 = s->c200;
    d->f204 = s->f204;
    d->f208 = s->f208;
    d->f20C = s->f20C;
    d->f210 = s->f210;
    d->f214 = s->f214;
    d->b218 = s->b218;
    d->b219 = s->b219;
    d->b21A = s->b21A;
    d->b21B = s->b21B;
    d->b21C = s->b21C;
    d->i220 = s->i220;
    d->i224 = s->i224;
    d->i228 = s->i228;
    V4CopyG(&d->q230, &s->q230);
    d->c240 = s->c240;
    d->f244 = s->f244;
    d->f248 = s->f248;
    d->f24C = s->f24C;
    d->f250 = s->f250;
    d->f254 = s->f254;
    d->b258 = s->b258;
    d->b259 = s->b259;
    d->b25A = s->b25A;
    d->b25B = s->b25B;
    d->b25C = s->b25C;
    d->i260 = s->i260;
    d->i264 = s->i264;
    d->i268 = s->i268;
    V4CopyG(&d->q270, &s->q270);
    d->c280 = s->c280;
    d->f284 = s->f284;
    d->f288 = s->f288;
    d->f28C = s->f28C;
    d->f290 = s->f290;
    d->f294 = s->f294;
    d->b298 = s->b298;
    d->b299 = s->b299;
    d->b29A = s->b29A;
    d->b29B = s->b29B;
    d->b29C = s->b29C;
    d->i2A0 = s->i2A0;
    d->i2A4 = s->i2A4;
    d->i2A8 = s->i2A8;
    V4CopyG(&d->q2B0, &s->q2B0);
    d->c2C0 = s->c2C0;
    d->f2C4 = s->f2C4;
    d->f2C8 = s->f2C8;
    d->f2CC = s->f2CC;
    d->f2D0 = s->f2D0;
    d->f2D4 = s->f2D4;
    d->b2D8 = s->b2D8;
    d->b2D9 = s->b2D9;
    d->b2DA = s->b2DA;
    d->b2DB = s->b2DB;
    d->b2DC = s->b2DC;
    return d;
}
static inline void merge_flush_func_002C5590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5590 */
