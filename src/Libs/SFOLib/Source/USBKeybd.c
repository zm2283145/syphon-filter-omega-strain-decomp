/*
 * Libs/SFOLib/Source/USBKeybd: 11 files, 003D1400-003D1770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D1400 */
#pragma push /* merge_units */
#include "types.h"
extern char D_004BD328[];
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);
/* Frees a list node through the memory manager. */
void cAllocator_node_deallocate_nodeP_uint_6(void* self, void* p)
{
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004BD328, 100);
        cTimerDisable_dtor(g, -1);
    }
}
static inline void merge_flush_func_003D1400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1400 */

/* merge_units: begin func_003D1460 */
#pragma push /* merge_units */
/* Returns the allocator capacity (1). */
int alloc_ptr_node_cAllocator_node_capacity_void_2(void) {
    return 1;
}

/* Returns the stored allocator. */
int alloc_ptr_node_cAllocator_node_allocator_void_2(Word* self) {
    return self[0].value;
}

/* Returns the stored pointer. */
int alloc_ptr_node_cAllocator_node_get_void_2(Word* self) {
    return self[1].value;
}
static inline void merge_flush_func_003D1460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1460 */

/* merge_units: begin func_003D1490 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_int_pair_copy_ctor.h"
struct SF6_3D1490 { ShortStr first; int second; float a, b, c, d, e, f; };
/* Copy constructor for cText: copies the string and the text attributes. */
extern "C" SF6_3D1490* cText_ctor(SF6_3D1490* self, const SF6_3D1490* src)
{
    if (!ShortStr_IsLong(&src->first)) {
        self->first = src->first;
    } else {
        self->first.u.l.word = 0;
        self->first.u.l.length = 0;
        self->first.u.l.data = 0;
        std_basic_string_char_char_traits_char_reserve(&self->first, src->first.u.l.length);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(&self->first, 0, 0, src->first.u.l.data,
                       src->first.u.l.data + src->first.u.l.length, tag);
    }
    self->second = src->second;
    self->a = src->a;
    self->b = src->b;
    self->c = src->c;
    self->d = src->d;
    self->e = src->e;
    self->f = src->f;
    return self;
}
static inline void merge_flush_func_003D1490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1490 */

/* merge_units: begin func_003D1560 */
#pragma push /* merge_units */
/* Constructs an empty list of cText. */
List* std_list_deleter_cText_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_003D1560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1560 */

/* merge_units: begin func_003D1580 */
#pragma push /* merge_units */
static unsigned char D_00493800[] = "abcdefghijklmnopqrstuvwxyz1234567890\nE\b\t -=[]?\\;'?,./";
static unsigned char D_00493840[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ!@#$%^&*()\nE\b\t _+{}?|:\"?<>?";
/* Converts a USB key code to ASCII, using the shifted table when shift is held. */
unsigned char cUSBKeybd_KeyToAscii(unsigned char c, int flags)
{
    int v = c;
    if (v >= 0x42 || v < 4) return 0;
    if (v >= 0x3A && v < 0x42) return v + 0x46;
    return ((flags & 2) || (flags & 0x20)) ? D_00493840[v - 4] : D_00493800[v - 4];
}
static inline void merge_flush_func_003D1580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1580 */

/* merge_units: begin func_003D1610 */
#pragma push /* merge_units */
typedef struct T1610 { char pad[0x98]; int m98; unsigned short m9C; } T1610;
/* Returns the ASCII code of the last key read, or 0 when none is available. */
unsigned char cUSBKeybd_GetAsciiKey(T1610* p)
{
    unsigned char r = 0;
    if (p->m98) {
        unsigned short f = p->m9C;
        if (f & 0x8000) {
            r = 0;
        } else if (f & 0x4000) {
            r = f & ~0x4000;
        } else {
            r = f;
        }
    }
    return r;
}
static inline void merge_flush_func_003D1610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1610 */

/* merge_units: begin func_003D1660 */
#pragma push /* merge_units */
typedef struct T1660 { unsigned char m0; unsigned char m1; char pad[0x8E]; char data[8]; int m98; } T1660;
extern int sceUsbKbRead(unsigned int no, void* data);
extern int sceUsbKbSync(int mode, int* result);
#if 0 /* merge_units */
extern void cUSBKeybd_Init(T1660* kb);
#endif /* merge_units */
void cUSBKeybd_Init(); /* merge_units */

/* Reads pending keyboard data; on failure (or when not connected) re-initializes the keyboard if flag is set. */
int cUSBKeybd_Read(T1660* kb, int flag)
{
    int v;
    if (kb->m1) {
        int r = sceUsbKbRead(0, kb->data);
        sceUsbKbSync(0, &r);
        if (r) {
            kb->m1 = 0;
            if (flag)
                cUSBKeybd_Init(kb);
        }
    } else if (flag) {
        cUSBKeybd_Init(kb);
    }
    v = kb->m1 ? kb->m98 : 0;
    return v != 0;
}
static inline void merge_flush_func_003D1660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1660 */

/* merge_units: begin func_003D1700 */
#pragma push /* merge_units */
#include "loose04_types.h"

extern int sceUsbKbSetCodeType(int, unsigned int);

/* Switches the keyboard to ASCII code mode. */
int cUSBKeybd_SetAsciiMode(Unk3D1700* self) {
    int ret = sceUsbKbSetCodeType(0, 1);

    self->unk02 = 0;
    return ret;
}

/* Switches the keyboard to raw key code mode. */
int cUSBKeybd_SetKeyMode(Unk3D1700* self) {
    int ret = sceUsbKbSetCodeType(0, 0);

    self->unk02 = 1;
    return ret;
}
static inline void merge_flush_func_003D1700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1700 */

/* merge_units: begin func_003D1770 */
#pragma push /* merge_units */
typedef struct T1770 { unsigned char m0; unsigned char m1; unsigned char m2; char pad3; char f4[4]; char info[8]; unsigned char m10; } T1770;
extern int sceUsbKbInit(void* p);
extern int sceUsbKbGetInfo(void* info);
extern int sceUsbKbSetLEDStatus(int no, int s);
extern int sceUsbKbSetLEDMode(int no, int m);
extern int sceUsbKbSetRepeat(int i, int a, int b);
extern int sceUsbKbClearRbuf(int i);
#if 0 /* merge_units */
extern int sceUsbKbSetCodeType(int i, unsigned int v);
#endif /* merge_units */
#define sceUsbKbSetCodeType(a0, a1) (sceUsbKbSetCodeType((a0), (int)(a1))) /* merge_units */

extern int sceUsbKbSetArrangement(int a, int b);
extern int sceUsbKbSetReadMode(int a, int b);
/* Initializes the USB keyboard library and configures LEDs, repeat, code type and layout. */
void cUSBKeybd_Init(T1770* kb)
{
    int r;
    int i = kb->m0 ? 49999 : 0;
    if (!kb->m0) {
        r = sceUsbKbInit(kb->f4);
        if (r == 0)
            kb->m0 = 1;
        else
            kb->m0 = 0;
    }
    do {
        r = sceUsbKbGetInfo(kb->info);
        sceUsbKbSync(0, &r);
    } while (!kb->m10 && ++i < 50000);
    if (kb->m10 && i < 50000) {
        r = sceUsbKbSetLEDStatus(0, 1);
        sceUsbKbSync(0, &r);
        r = sceUsbKbSetLEDMode(0, 1);
        sceUsbKbSync(0, &r);
        sceUsbKbSetRepeat(0, 30, 2);
        sceUsbKbClearRbuf(0);
        if (kb->m2 == 1)
            sceUsbKbSetCodeType(0, 0);
        else
            sceUsbKbSetCodeType(0, 1);
        sceUsbKbSetArrangement(0, 0);
        sceUsbKbSetReadMode(0, 0);
        kb->m1 = 1;
    } else {
        kb->m1 = 0;
    }
}
#undef sceUsbKbSetCodeType /* merge_units */
static inline void merge_flush_func_003D1770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1770 */

/* merge_units: begin func_003D18D0 */
#pragma push /* merge_units */
/* Constructor for cUSBKeybd: clears its state bytes. */
L4Bytes3* cUSBKeybd_ctor(L4Bytes3* self) {
    self->unk00 = 0;
    self->unk01 = 0;
    self->unk02 = 0;
    return self;
}
static inline void merge_flush_func_003D18D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D18D0 */

/* merge_units: begin func_003D18F0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void operator_delete(void* allocation);
extern "C" void cCellAnimTexture_Reset();
extern "C" void cCellAnimTexture_Update();
extern void * const cCellAnimTexture_vtable[];
extern const unsigned int cAnimTexture_vtable[];
struct VC_003D18F0 { char pad[0x10]; void* vtable; };
/* Deleting destructor for cCellAnimTexture. */
extern "C" VC_003D18F0* cCellAnimTexture_dtor(VC_003D18F0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cCellAnimTexture_vtable);
        if (self)
            self->vtable = ((char*)cAnimTexture_vtable);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cCellAnimTexture_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cCellAnimTexture_Update, (void*)cCellAnimTexture_Reset, (void*)cCellAnimTexture_dtor, (void*)0x0, (void*)0x0, (void*)0x0 };
const unsigned int cAnimTexture_vtable[4] = { 0x0, 0x0, 0x0, 0x0 };
static inline void merge_flush_func_003D18F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D18F0 */
