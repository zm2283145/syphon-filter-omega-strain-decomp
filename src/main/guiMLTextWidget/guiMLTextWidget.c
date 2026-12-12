/*
 * main/guiMLTextWidget: 9 files, 0043FE20-00440370
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin guiMLTextWidget_43FE20 */
#pragma push /* merge_units */
#include "types.h"
#include "region.h"
#if REGION_KOR
#pragma cplusplus on
#include "alloc_guard.h"
struct S43F { unsigned char owned; int capacity; int n; unsigned short* v; };
extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
void cMemMan_Deallocate(int, void*, char*, int);
extern char D_004C02A0[];
extern int Libc_Sscanf(const char*, const char*, ...);
extern char* strchr(const char*, int);
int CharMap_Parse(S43F* s, char* text) {
    int ver[1];
    int n[1];
    int v[1];
    int i;
    unsigned short* buf;
    int count;
    s->n = 0;
    if (Libc_Sscanf(text, D_004C02A0, ver, n) != 2) return 0;
    if (ver[0] != 1 || n[0] == 0) return 0;
    count = n[0];
    if (s->capacity < count && s->owned) {
        buf = s->v;
        if (buf) {
            AllocGuard guard;
            cMemMan_Deallocate(0, buf, "char_util.cc", 0x5C);
        }
        unsigned short* result;
        {
            AllocGuard guard;
            result = (unsigned short*)cMemMan_Allocate(0, count * 2, "char_util.cc", 0x5E);
        }
        s->v = result;
        s->capacity = count;
    }
    for (i = 0; i < n[0]; i++) {
        text = strchr(text + 1, '\n');
        if (!text) return 0;
        if (Libc_Sscanf(text + 1, "%x", v) != 1) return 0;
        if (v[0] & 0xFFFF0000) return 0;
        s->v[i] = v[0];
        s->n++;
    }
    return 1;
}
}
#else
typedef struct S43F { int n; unsigned short v[1]; } S43F;
extern char D_004C02A0[];
extern int Libc_Sscanf(const char*, const char*, ...);
extern char* strchr(const char*, int);
int CharMap_Parse(S43F* s, char* text) {
    int ver[1];
    int n[1];
    int v[1];
    int i;
    s->n = 0;
    if (Libc_Sscanf(text, D_004C02A0, ver, n) != 2) return 0;
    if (ver[0] != 1 || n[0] >= 0xDF || n[0] == 0) return 0;
    for (i = 0; i < n[0]; i++) {
        text = strchr(text + 1, '\n');
        if (!text) return 0;
        if (Libc_Sscanf(text + 1, "%x", v) != 1) return 0;
        if (v[0] & 0xFFFF0000) return 0;
        s->v[i] = v[0];
        s->n++;
    }
    return s->v[0] == 0x20;
}
#endif
static inline void merge_flush_guiMLTextWidget_43FE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_43FE20 */

/* merge_units: begin func_0043FF70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004DFD80[];
extern char D_004E1160[];
}
struct M1EEDC0 { void* vtable; int w4, w8, wC, w10, w14, w18, w1C; char b20; int w24; };
extern "C" M1EEDC0* cNetTransferRecvMsg_v01(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "NetTransferRecvMsg.hh", 0x14);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004E1160;
        p->w24 = self->w24;
    }
    return p;
}
static inline void merge_flush_func_0043FF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043FF70 */

/* merge_units: begin func_00440070 */
#pragma push /* merge_units */
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* p);
extern int NetMessageField(void* a, void* b, int c, int d);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int D_00583988;
#if 0 /* merge_units */
extern int cNetTransferRecvMsg_NetReceive();
#endif /* merge_units */
int cNetTransferRecvMsg_NetReceive(); /* merge_units */

unsigned char cNetTransferRecvMsg_NetRegister(void) {
    int a[2];
    int buf[2];
    int busy;
    unsigned char r = 0;
    busy = NetRegisterMessageStart();
    if (!busy && cMessage_RegisterFields(buf) && !busy && NetMessageField(buf, a, 4, 1) == 0 && NetRegisterMessage(&D_00583988, 2, cNetTransferRecvMsg_NetReceive) == 0) {
        r = 1;
    }
    return r;
}
static inline void merge_flush_func_00440070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440070 */

/* merge_units: begin func_00440100 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int NetObjectMgr_RemoveTransferTimer_42D300(int *);                             
extern unsigned char D_005721D0;
extern unsigned char D_005723C8;

int cNetTransferRecvMsg_NetReceive(int d0, int d1, int d2, char * arg3) {
    int sp18[2];

    if (D_005723C8 == 0) {
        D_005723C8 = 1;
    }
    if (D_005721D0 != 0) {
        sp18[0] = F_(arg3, 0x8, int);
        NetObjectMgr_RemoveTransferTimer_42D300(sp18);
    }
    D_005723C8 = 0;
    return 0xC;
}
static inline void merge_flush_func_00440100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440100 */

/* merge_units: begin func_00440160 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_PRE(e)
#define PACK_BODY(e, b) MP_I(b, 8) = MP_I(e, 0x24);

DEFINE_MESSAGE_PACK_PRE(cNetTransferRecvMsg_v02, 12, D_00583988, PACK_PRE, PACK_BODY)
static inline void merge_flush_func_00440160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440160 */

/* merge_units: begin func_004401E0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004E1180[];
}
extern "C" M1EEDC0* cNetLevelInfoMsg_v01(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "NetLevelInfoMsg.hh", 0x14);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004E1180;
        p->w24 = self->w24;
    }
    return p;
}
static inline void merge_flush_func_004401E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004401E0 */

/* merge_units: begin func_004402E0 */
#pragma push /* merge_units */
extern int D_00583998;
#if 0 /* merge_units */
extern int cNetLevelInfoMsg_NetReceive();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E440; /* merge_units */
#pragma pop /* merge_units */
int cNetLevelInfoMsg_NetReceive(int a0, int a1, int a2, struct E440* ev); /* merge_units */
#define cNetLevelInfoMsg_NetReceive(a0, a1, a2, a3) (cNetLevelInfoMsg_NetReceive((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */

unsigned char cNetMsg_InitNet(void) {
    int a[2];
    int buf[2];
    int busy;
    unsigned char r = 0;
    busy = NetRegisterMessageStart();
    if (!busy && cMessage_RegisterFields(buf) && !busy && NetMessageField(buf, a, 4, 1) == 0 && NetRegisterMessage(&D_00583998, 2, cNetLevelInfoMsg_NetReceive) == 0) {
        r = 1;
    }
    return r;
}
#undef cNetLevelInfoMsg_NetReceive /* merge_units */
static inline void merge_flush_func_004402E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004402E0 */

/* merge_units: begin func_00440370 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" unsigned char D_005723C8;
#endif /* merge_units */
#define D_005723C8 (*(unsigned char*)&D_005723C8) /* merge_units */

#pragma define_section REENT_DTOR ".dtors_drop" far_absolute RX
struct ReentGuard {
    ReentGuard() { if (!D_005723C8) D_005723C8 = 1; }
    __declspec(weak) __declspec(REENT_DTOR) ~ReentGuard() { D_005723C8 = 0; }
};typedef struct E440 { int a, b, f8; } E440;
extern "C" {
extern int D_00494198;
extern int Gui_Canvas(void);
extern void GuiWidget_SendMessage(int, int, int, int, int);
}
extern "C" int cNetLevelInfoMsg_NetReceive(int a0, int a1, int a2, E440* ev) {
    ReentGuard g;
    if (ev->f8 == D_00494198) {
        if (Gui_Canvas()) GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 1, 0);
    } else {
        if (Gui_Canvas()) GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 0, (int)"F_TO_CONNECT");
    }
    return 12;
}
#undef D_005723C8 /* merge_units */
static inline void merge_flush_func_00440370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440370 */

/* merge_units: begin func_00440450 */
#pragma push /* merge_units */
extern void printf(char* s);
int NetLevelInfoMsg_Send(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf)
{
    int r = -1;
    if (sz >= 12 && buf) {
        char* b = (char*)buf;
        Event_PackHeader(e, a1, type, a3, a4, sz, buf);
        MP_I(b, 8) = MP_I(e, 0x24);
        if (type) {
            r = 12;
            *type = D_00583998;
        }
    }
    printf("\n\n*** cNetLevelInfoMsg: sending\n");
    return r;
}
static inline void merge_flush_func_00440450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440450 */
