/*
 * SFOGame/Source/netTaserMsg: 5 files, 0027BB00-0027BD30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0027BB00 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Visitor { void* vtable; char data[0x20]; unsigned char mode; char pad[3]; int unk28; char pad2[0x24]; } Visitor;

extern char cNetTaserMsg_m_Name[];
extern char cNetTaserMsg_vtable[];
extern char cNetMsg_vtable[];
extern void cMessage_ctor_cMessageNameR(Visitor* v, void* arg);
extern void cNetTaserMsg_UnpackAndProcess(void* v, void* target);
extern void* cMessage_dtor(void* v, short flags);

/* Constructs a temporary visitor (mode 2) on the stack, applies it to self and destroys it. */
void cNetTaserMsg_NetReceive(void* self)
{
    Visitor v;
    cMessage_ctor_cMessageNameR(&v, cNetTaserMsg_m_Name);
    v.vtable = cNetTaserMsg_vtable;
    v.mode = 2;
    v.unk28 = 0;
    cNetTaserMsg_UnpackAndProcess(&v, self);
    v.vtable = cNetMsg_vtable;
    cMessage_dtor(&v, 0);
}
static inline void merge_flush_func_0027BB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027BB00 */

/* merge_units: begin func_0027BB70 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef int u128_t __attribute__((mode(TI))); struct Vec4_27BB70 { float x, y, z, w; Vec4_27BB70() {} Vec4_27BB70(const Vec4_27BB70& o) { u128_t q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); } } __attribute__((aligned(16)));
typedef struct cNetTaserMsg {
    char pad[0x24];
    unsigned char mode;
    char pad2[3];
    int target;
    int a;
    unsigned char b;
    char pad3[3];
    int c;
    char pad4[8];
    Vec4_27BB70 pos;
} cNetTaserMsg;
typedef struct T_0027BB70 { char pad[0x4C]; int kind; char pad2[0x3524 - 0x50]; int* held; } T_0027BB70;
extern unsigned char* cNetMsg_sBuffPtr;
extern int cHuman_mSubclassId[];
extern "C" void cNetMsg_GetGOBJ(int* out);
extern "C" float cNetMsg_GetFloat_void(void);
extern "C" void cAirTaser_Release(int h);
extern "C" void cAirTaser_BeginShocking_cHumanP_int_cVector(int h, int target, int a, Vec4_27BB70 v);
extern "C" void cAirTaser_Shoot_cGOBJP_bool_int_cVector(int h, int target, unsigned char b, int c, Vec4_27BB70 v);

/* Returns the human actor class key. */
static inline int Key0() { int* p = cHuman_mSubclassId; return *p; }
/* Returns the held value of the taser. */
static inline int Held(T_0027BB70* t) { int* h = t->held; return *h; }
/* Reads a signed byte from the network stream. */
static inline signed char ReadS8(void)
{
    /* Packet fields are signed bytes even though the shared cursor is unsigned. */
    signed char v = *(signed char*)cNetMsg_sBuffPtr;
    cNetMsg_sBuffPtr++;
    return v;
}

/* Network receive handler: unpacks a taser message and releases, shocks or shoots with the air taser. */
extern "C" void cNetTaserMsg_UnpackAndProcess(void* message, void* target)
{
    cNetTaserMsg* self = (cNetTaserMsg*)message;
    T_0027BB70* t = (T_0027BB70*)target;
    self->mode = ReadS8();
    if (self->mode != 2) {
        cNetMsg_GetGOBJ(&self->target);
        self->pos.x = cNetMsg_GetFloat_void();
        self->pos.y = cNetMsg_GetFloat_void();
        self->pos.z = cNetMsg_GetFloat_void();
        self->pos.w = 1.0f;
        self->a = ReadS8();
        self->b = ReadS8() != 0;
        self->c = ReadS8();
    }
    if (t && t->kind == Key0()) {
        if (self->mode == 2) {
            cAirTaser_Release(*t->held);
        } else if (self->mode == 1) {
            if (self->target == 0) {
                cAirTaser_Release(*t->held);
            } else {
                cAirTaser_BeginShocking_cHumanP_int_cVector(Held(t), self->target, self->a, self->pos);
            }
        } else if (self->mode == 0) {
            cAirTaser_Shoot_cGOBJP_bool_int_cVector(Held(t), self->target, self->b, self->c, self->pos);
        }
    }
}
static inline void merge_flush_func_0027BB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027BB70 */

/* merge_units: begin func_0027BD30 */
#pragma push /* merge_units */
/* Reads a little-endian 16-bit value from the cursor. */
static inline short ReadShort(void) {
    unsigned char lo = *cNetMsg_sBuffPtr++;
    unsigned char hi = *cNetMsg_sBuffPtr++;
    return lo + (hi << 8);
}

/* Reads a 32-bit float (as two 16-bit halves) from the cursor. */
float cNetMsg_GetFloat_void(void) {
    unsigned int bits;
    unsigned short low = ReadShort();
    unsigned short high = ReadShort();
    bits = low + (high << 16);
    return *(float*)&bits;
}
static inline void merge_flush_func_0027BD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027BD30 */

/* merge_units: begin func_0027BDE0 */
#pragma push /* merge_units */
#pragma opt_dead_assignments off

typedef struct cNetTaserMsg_0027BDE0 {
    char pad[0x24];
    unsigned char mode;
    char pad2[3];
    void* target;
    int a;
    unsigned char b;
    char pad3[3];
    int c;
    char pad4[8];
    float x, y, z;
} cNetTaserMsg_0027BDE0;
extern void cNetMsg_PutGOBJ(void* target);
extern void cNetMsg_PutFloat(float f);

/* Writes a byte to the network stream. */
static inline void WriteU8(unsigned char v)
{
    *cNetMsg_sBuffPtr = v;
    cNetMsg_sBuffPtr++;
}

/* cNetTaserMsg virtual 4: writes the mode; unless mode 2, also the target, position and three parameters. */
void cNetTaserMsg_Pack(cNetTaserMsg_0027BDE0* self)
{
    WriteU8(self->mode);
    if (self->mode != 2) {
        cNetMsg_PutGOBJ(self->target);
        cNetMsg_PutFloat(self->x);
        cNetMsg_PutFloat(self->y);
        cNetMsg_PutFloat(self->z);
        WriteU8(self->a);
        WriteU8(self->b);
        WriteU8(self->c);
    }
}
static inline void merge_flush_func_0027BDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027BDE0 */

/* merge_units: begin func_0027BEC0 */
#pragma push /* merge_units */
extern int D_00504070;

/* Returns the cNetGrenadeMsg message id. */
int cNetGrenadeMsg_GetMsgId(void) {
    return D_00504070;
}
static inline void merge_flush_func_0027BEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027BEC0 */
