/*
 * SFOGame/Source/NetAimWeapon: 8 files, 002C4530-002C4F80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin String_Replace_2C4530 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004AC6F0[] = "basic_string: out_of_range"; }
extern "C" { char D_004AC710[] = "basic_string: length_error"; }
/* Replaces a range of a string with the characters [first, last). */
DEFINE_STRING_REPLACE_RANGE(String_Replace_2C4530, D_004AC6F0, D_004AC710, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048C0B0, D_0048C0B8, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_002C4530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_2C4530 */

/* merge_units: begin func_002C4A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004AC730[] = "basic_string::reserve length_error"; }
/* Reserves capacity in a string. */
DEFINE_STRING_RESERVE(String_Reserve_2C4A20, D_004AC730, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_002C4A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C4A20 */

/* merge_units: begin String_Dtor_9 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_9)
static inline void merge_flush_func_002C4D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_9 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_6 */
#pragma push /* merge_units */
typedef struct SsoString {
    union {
        unsigned int word;          /* 0x00, bit 0 = long mode */
        struct {
            unsigned char isLong : 1;
            unsigned char shortLen : 7;
        } bits;
    } mode;
    int longLen;                /* 0x04 */
    char* longData;             /* 0x08 */
} SsoString;

extern void std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, signed char tag);

/* Assigns the range [first, last) to the string, replacing its whole contents. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_6(SsoString* str, const char* first, const char* last) {
    volatile signed char tag[4]; /* empty tag argument, never initialized */
    int len;
    if (str->mode.word & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->mode.bits.shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, tag[0]);
}
static inline void merge_flush_func_002C4E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_6 */

/* merge_units: begin func_002C4EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V2C4EA0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual unsigned char v32(); };
struct T2C4EA0 { V2C4EA0 v; char pad[0x44]; int x48; char pad4C[0x1E4 - 0x4C]; int x1E4; };
struct S2C4EA0 { char pad[0x58]; T2C4EA0* p58; };
/* Stores val into the creation field of the aim weapon's owner, chosen by its type. */
extern "C" void cAimWeapon_Creation(int val, S2C4EA0* s)
{
    if (s->p58) {
        unsigned char t = s->p58->v.v32();
        switch (t) {
        case 2:
            s->p58->x1E4 = val;
            break;
        case 4:
            s->p58->x48 = val;
            break;
        }
    }
}
static inline void merge_flush_func_002C4EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C4EA0 */

/* merge_units: begin GuiEquipmentModify_2C4F20 */
#pragma push /* merge_units */
static unsigned int dat_0048C0C0[2] = { 0x1, 0x0 };
typedef struct Ctr4F20 { unsigned short max; unsigned short cur; } Ctr4F20;
/* Returns whether another shot may be fired this round, counting shots up to the maximum. */
unsigned char cAimWeapon_GetFireWeapon(Ctr4F20* c)
{
    unsigned char r;
    if ((*(unsigned char*)dat_0048C0C0)) {
        c->cur = 0;
        (*(unsigned char*)dat_0048C0C0) = 0;
    }
    if (c->cur < c->max) { c->cur++; r = 1; } else { r = 0; } return r;
}
static inline void merge_flush_GuiEquipmentModify_2C4F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEquipmentModify_2C4F20 */

/* merge_units: begin func_002C4F80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
typedef struct N2C4 { char c[16]; } N2C4;
typedef struct M2C4 { void* vt; int f4, f8, fc, f10, f14, f18, f1c; signed char b20; char p21[3]; signed char b24; char p25[3]; int f28; float f2c; float f30; N2C4 name; int f44; unsigned char b48; unsigned char b49; char p4a[2]; } M2C4;
extern "C" {
#if 0 /* merge_units */
extern void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

extern char D_004DFD80[];
extern char cNetCalloutMsg_vtable[];
}
/* Clones a callout message. */
extern "C" M2C4* cNetCalloutMsg_Clone(M2C4* src) {
    M2C4* m;
    {
        AllocGuard g;
        m = (M2C4*)cMemMan_Allocate(0, 0x4C, "NetCalloutMsg.hh", 0x26);
    }
    if (m) {
        m->vt = D_004DFD80;
        m->f4 = src->f4;
        m->f8 = src->f8;
        m->fc = src->fc;
        m->f10 = src->f10;
        m->f14 = src->f14;
        m->f18 = src->f18;
        m->f1c = src->f1c;
        m->b20 = src->b20;
        m->vt = cNetCalloutMsg_vtable;
        m->b24 = src->b24;
        m->f28 = src->f28;
        m->f2c = src->f2c;
        m->f30 = src->f30;
        m->name = src->name;
        m->f44 = src->f44;
        m->b48 = src->b48;
        m->b49 = src->b49;
    }
    return m;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_002C4F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C4F80 */

/* merge_units: begin func_002C50E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
typedef struct Pk2C50E0 { int f0; int f4; signed char f8; unsigned char f9; unsigned char fA; char pB; int fC; int f10; float f14; float f18; int f1C; } Pk2C50E0;
typedef struct Msg2C50E0 { void* vt; char p4[0x24]; int f28; float f2C; float f30; char name[16]; int f44; unsigned char b48; unsigned char b49; char p4A[2]; } Msg2C50E0;
extern "C" {
extern unsigned char cDME_m_bNetSync;
extern char D_0051EE48[], cNetCalloutMsg_vtable[];
extern void *g_Hud;
extern void cMessage_ctor_cMessageNameR(Msg2C50E0* e, void* type);
extern char *nGlobalization_GetStringTag(int);
extern char *strncpy(char *, const char *, unsigned int);
extern void cHud_SetCalloutLabel(void *, int *, char *, int, float, float, unsigned char, unsigned char, int);
extern void cHud_ClearCallout(void *, int *, int, unsigned char, int);
extern void* cMessage_dtor(void*, short);
}
#pragma push
#pragma opt_propagation off
/* Network receive handler: sets or clears the HUD callout label from the packet. */
extern "C" int cNetCalloutMsg_NetCalloutMsgCallback(int a0, int a1, int a2, Pk2C50E0* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Msg2C50E0 msg;
        Pk2C50E0* p = arg;
        Msg2C50E0* m = &msg;
        cMessage_ctor_cMessageNameR(m, D_0051EE48);
        msg.vt = cNetCalloutMsg_vtable;
        msg.f28 = -1;
        msg.f28 = p->f10;
        msg.f2C = p->f14;
        msg.f30 = p->f18;
        msg.f44 = p->f1C;
        msg.b48 = p->f9;
        msg.b49 = p->fA;
        strncpy(m->name, nGlobalization_GetStringTag(p->fC), 0x10);
        if (p->f8 == 0) {
            cHud_SetCalloutLabel(g_Hud, &msg.f28, msg.name, msg.f44, msg.f2C, msg.f30, msg.b48, msg.b49, 0);
        } else {
            cHud_ClearCallout(g_Hud, &msg.f28, msg.f44, msg.b48, 0);
        }
        msg.vt = cNetCalloutMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    return 0x20;
}
#pragma pop
static inline void merge_flush_func_002C50E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C50E0 */
