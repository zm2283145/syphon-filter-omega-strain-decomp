/*
 * Libs/SFOLib/Source/joystick: 9 files, 00369980-00369A10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00369980 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

typedef struct Vec2 { float x, y; } Vec2;
typedef struct Pad { char pad[REGION_KSEL(REGION_SEL(0x12C, 0x130), 0x130)]; char left[8]; char right[8]; } Pad;
#if 0 /* merge_units */
extern void cJoyPad_ApplyDeadZone(Vec2* out, Pad* pad, void* stick, int deadzone);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct cJoyXYVector; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct cJoyPad; /* merge_units */
#pragma pop /* merge_units */
void cJoyPad_ApplyDeadZone(struct cJoyXYVector* out, const struct cJoyPad* self, const struct cJoyXYVector* vec, unsigned char deadZoneType); /* merge_units */


/* Reads both analog sticks of the pad into *left and *right. */
void cJoyPad_GetStickPosition(Pad* self, Vec2* left, Vec2* right, int deadzone)
{ extern void cJoyPad_ApplyDeadZone(Vec2* out, Pad* pad, void* stick, int deadzone); /* merge_units */
    Vec2 l;
    Vec2 r;
    cJoyPad_ApplyDeadZone(&l, self, self->left, deadzone);
    left->x = l.x;
    left->y = l.y;
    cJoyPad_ApplyDeadZone(&r, self, self->right, deadzone);
    right->x = r.x;
    right->y = r.y;
}
static inline void merge_flush_func_00369980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00369980 */

/* merge_units: begin func_00369A10 */
#pragma push /* merge_units */
/* cJoyPad_ApplyDeadZone (proto cJoyPad::ApplyDeadZone(const cJoyXYVector&, eDeadZoneType) const):
 * applies the pad's dead zone to an analog stick vector, either per axis (type 0) or radially
 * on the vector length (type 1), rescales by the dead-zone multiplier and clamps to +-127.5. */
#pragma cplusplus on
#pragma always_inline on

typedef struct cJoyXYVector {
    float jx;
    float jy;
} cJoyXYVector;
typedef struct cVector {
    float x, y, z, w;
} __attribute__((aligned(16))) cVector;
typedef struct cJoyPad {
    char pad0[REGION_KSEL(REGION_SEL(0x11C, 0x120), 0x120)];
    float deadZone[2];
    float deadZoneMultiplier[2];
} cJoyPad;

static inline void SetV(cVector* v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
/* VU0 length of the xyz part (vsqrt through Q). */
static inline float Length(cVector* v)
{
    float len;
    int t;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2 %1, $vf4; mtc1 %1, %0" : "=f"(len), "=&r"(t) : "r"(v) : "memory");
    return len;
}
/* VU0 scale of all four components. noreorder: retail has no hazard nop between the mfc1 and the qmtc2. */
static inline void Scale(cVector* v, float s)
{
    int t;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %2; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(v), "f"(s) : "memory");
}
/* max.s/min.s: C has no expression that emits these. */
static inline float Clamp(float v)
{
    float r;
    float lo = -127.5f;
    float hi = 127.5f;
    asm {
        max.s r, v, lo
        min.s r, r, hi
    }
    return r;
}
static inline float Axis(const cJoyPad* self, const float& vr, int i, float z)
{
    float r = z;
    float v = vr;
    if (v < r) {
        if (v < -self->deadZone[i])
            r = self->deadZoneMultiplier[i] * (v + self->deadZone[i]);
    } else if (!(v <= self->deadZone[i])) {
        r = self->deadZoneMultiplier[i] * (v - self->deadZone[i]);
    }
    return Clamp(r);
}

extern "C" void cJoyPad_ApplyDeadZone(cJoyXYVector* out, const cJoyPad* self, const cJoyXYVector* vec, unsigned char deadZoneType)
{
    float zero = 0.0f; /* one zero register shared by the radial path (retail keeps it across the VU0 asm) */
    cJoyXYVector resultVec;
    resultVec.jx = 0.0f;
    resultVec.jy = 0.0f;
    switch (deadZoneType) {
    case 0:
        resultVec.jx = Axis(self, vec->jx, 0, 0.0f);
        resultVec.jy = Axis(self, vec->jy, 0, 0.0f);
        break;
    case 1: {
        cVector vector;
        float length;
        SetV(&vector, vec->jx, vec->jy, zero, zero);
        cVector* pv = &vector;
        length = Length(pv);
        if (zero != length) {
            Scale(pv, 1.0f / length);
            length = Axis(self, length, 1, zero);
            Scale(&vector, length);
            resultVec.jx = vector.x;
            resultVec.jy = vector.y;
        }
    } break;
    }
    *out = resultVec;
}
static inline void merge_flush_func_00369A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00369A10 */

/* merge_units: begin func_00369C50 */
#pragma push /* merge_units */
typedef struct PadRaw369C50 {
    unsigned char hi;
    unsigned char lo;
    unsigned char rx;
    unsigned char ry;
    unsigned char lx;
    unsigned char ly;
    unsigned char pr[12];
    char pad[0x2C - 0x12];
} PadRaw369C50;
typedef struct Pad369C50 {
    char pad0[0x100];
    int port;
    unsigned int held;
    int pressed;
    int cur;
    int x110;
    int x114;
    int prev;
#if REGION_PAL || REGION_KOR
    int raw;
#endif
    char pad11C[0x10];
    float stick[4];
    float delta[4];
    int pr[12];
    int prDelta[12];
    int state;
    unsigned char connected;
} Pad369C50;
int scePad2Read(int, PadRaw369C50*);
void scePad2GetButtonProfile(int, unsigned char*);
int scePad2GetState(int);
extern int D_004BBE20[];

static inline float PadAxis_369C50(unsigned int v)
{
    return (float)v - 127.5f;
}

void cJoyPad_Read(Pad369C50* p)
{
    PadRaw369C50 b;
    if (!p->connected) {
        unsigned char st[4];
        scePad2GetButtonProfile(p->port, st);
        if (st[2] != 0xFF) {
            p->state = 0;
            return;
        }
        p->connected = 1;
    }
    p->state = scePad2GetState(p->port);
    if (p->state == 0) {
        p->connected = 0;
        return;
    }
    if (p->state == 1) {
        if (scePad2Read(p->port, &b) == 0x12) {
            int bits;
            float lx, ly, rx, ry;
            int i;
            p->prev = p->cur;
            bits = (b.hi << 8) | b.lo;
            p->held |= bits;
            bits ^= 0xFFFF;
#if REGION_PAL || REGION_KOR
            p->raw = bits;
#endif
            bits &= p->held;
            p->pressed = bits & ~p->cur;
            p->cur = bits;
            p->x110 |= p->cur;
            p->x114 ^= p->pressed;
            lx = PadAxis_369C50(b.lx);
            ly = PadAxis_369C50(b.ly);
            rx = PadAxis_369C50(b.rx);
            ry = PadAxis_369C50(b.ry);
            p->delta[0] = lx - p->stick[0];
            p->delta[1] = ly - p->stick[1];
            p->delta[2] = rx - p->stick[2];
            p->delta[3] = ry - p->stick[3];
            p->stick[0] = lx;
            p->stick[1] = ly;
            p->stick[2] = rx;
            p->stick[3] = ry;
            for (i = 0; i < 12; i++) {
                int v = b.pr[i];
                if (!(p->held & D_004BBE20[i]))
                    v = 0;
                p->prDelta[i] = v - p->pr[i];
                p->pr[i] = v;
            }
        }
    }
}
static inline void merge_flush_func_00369C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00369C50 */

/* merge_units: begin func_00369EE0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
void cJoyPad_Clear(char * arg0, int arg1) {
    int var_a2;
    char * var_a0;
    int temp_a1;

    var_a0 = arg0;
    F_(var_a0, 0x12C + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
    temp_a1 = ~arg1;
    F_(var_a0, 0x130 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
    var_a2 = 0;
    F_(var_a0, 0x134 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
    F_(var_a0, 0x138 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
    F_(var_a0, 0x13C + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
    F_(var_a0, 0x140 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
    F_(var_a0, 0x144 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
    F_(var_a0, 0x148 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
    F_(var_a0, 0x10C, int) = (int) (F_(var_a0, 0x10C, int) & temp_a1);
    F_(var_a0, 0x110, int) = (int) (F_(var_a0, 0x110, int) & temp_a1);
    F_(var_a0, 0x114, int) = (int) (F_(var_a0, 0x114, int) & temp_a1);
    F_(var_a0, 0x118, int) = (int) (F_(var_a0, 0x118, int) & temp_a1);
    F_(var_a0, 0x104, int) = (int) (F_(var_a0, 0x104, int) & temp_a1);
#if REGION_KOR || REGION_PAL
    F_(var_a0, 0x11C, int) = (int) (F_(var_a0, 0x11C, int) & temp_a1);
#endif
    do {
        F_(var_a0, 0x17C + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x14C + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        var_a2 += 6;
        F_(var_a0, 0x180 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x150 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x184 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x154 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x188 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x158 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x18C + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x15C + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x190 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        F_(var_a0, 0x160 + REGION_KSEL(REGION_SEL(0, 4), 4), int) = 0;
        var_a0 += 0x18;
    } while (var_a2 < 0xC);
}
static inline void merge_flush_func_00369EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00369EE0 */

/* merge_units: begin func_00369F90 */
#pragma push /* merge_units */
typedef struct PadEntry {
    char pad0[0x40];
    char state[0x14C - 0x40];
    int busy;
    char pad150[0x16C - 0x150 + REGION_KSEL(REGION_SEL(0, 4), 4)];
    char stickL[8];
    char stickR[8];
    char pad17C[0x1C0 - 0x17C - REGION_KSEL(REGION_SEL(0, 4), 4)];
} PadEntry;
typedef struct PadSet { int a0; int count; } PadSet;
#if 0 /* merge_units */
extern void cJoyPad_ApplyDeadZone(float* out, void* state, void* stick, int flag);
#endif /* merge_units */



int cJoystick_IsDormant(PadSet* self) { extern void cJoyPad_ApplyDeadZone(float* out, void* state, void* stick, int flag); /* merge_units */
    unsigned char active = 0;
    int i;
    for (i = 0; i < self->count; i++) {
        PadEntry* p = (PadEntry*)self + i;
        active = (active | p->busy) != 0;
        if (!active) {
            float l[2];
            float r[2];
            float lx, ly, rx, ry;
            cJoyPad_ApplyDeadZone(l, p->state, p->stickL, 0);
            lx = l[0]; ly = l[1];
            cJoyPad_ApplyDeadZone(r, p->state, p->stickR, 0);
            rx = r[0]; ry = r[1];
            { float z = 0.0f; active = lx != z || ly != z || rx != z || ry != z; }
        }
    }
    return !active;
}
static inline void merge_flush_func_00369F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00369F90 */

/* merge_units: begin func_0036A0F0 */
#pragma push /* merge_units */
typedef struct E36A { char pad[0x40]; char item[0x1C0]; } E36A;
typedef struct H36A { int a; int count; char pad[0x38]; char items[1][0x1C0]; } H36A;
#if 0 /* merge_units */
extern void cJoyPad_Read(void* p);
#endif /* merge_units */



void cJoystick_Poll(H36A* h)
{ extern void cJoyPad_Read(void* p); /* merge_units */
    int i;
    for (i = 0; i < h->count; i++) {
        cJoyPad_Read(h->items[i]);
    }
}
static inline void merge_flush_func_0036A0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036A0F0 */

/* merge_units: begin func_0036A160 */
#pragma push /* merge_units */
typedef struct Pad_0036A160 {
    char pad[0x100];
    int handle;
    char pad104[REGION_KSEL(REGION_SEL(0x18, 0x1C), 0x1C)];
    float deadzoneX;
    float deadzoneY;
    float scaleX;
    float scaleY;
    char pad12C[0x80];
    int state;
    unsigned char active;
    char pad1B1[REGION_KSEL(REGION_SEL(0xF, 0xB), 0xB)];
} Pad_0036A160;
typedef struct PadMgr { char pad[4]; int count; char pad8[0x38]; Pad_0036A160 pads[1]; } PadMgr;
typedef struct PadDesc { int type; int analog; int flags; int reserved[2]; } PadDesc;
#if 0 /* merge_units */
extern void cJoyPad_Clear(Pad_0036A160* pad, int port);
#endif /* merge_units */



extern int scePad2CreateSocket(PadDesc* desc, Pad_0036A160* pad);

/* Adds a pad to the manager with the given analog dead zone. */
void cJoystick_AddPad(PadMgr* mgr, int analog, int unused, int deadzone)
{ extern void cJoyPad_Clear(Pad_0036A160* pad, int port); /* merge_units */
    PadDesc desc;
    Pad_0036A160* pad = &mgr->pads[mgr->count];
    cJoyPad_Clear(pad, -1);
    pad->deadzoneX = deadzone;
    pad->deadzoneY = deadzone;
    pad->scaleX = 127.5f / (127.5f - pad->deadzoneX);
    pad->scaleY = 127.5f / (127.5f - pad->deadzoneY);
    desc.type = 2;
    desc.analog = analog != 0;
    desc.flags = 0;
    pad->state = 3;
    pad->active = 0;
    pad->handle = scePad2CreateSocket(&desc, pad);
    mgr->count++;
}
static inline void merge_flush_func_0036A160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036A160 */

/* merge_units: begin func_0036A240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cJoyPad_Clear(void*, int);
#endif /* merge_units */



typedef struct G6E36A { char d[0x1C0]; } G6E36A;
typedef struct G6C36A { int a; int n; char pad[0x38]; G6E36A e[2]; int cur; } G6C36A;
void cJoystick_Debounce(G6C36A* p)
{ extern void cJoyPad_Clear(void*, int); /* merge_units */
    int i;
    for (i = 0; i < p->n; i++)
        cJoyPad_Clear(&p->e[i], p->cur);
    p->cur = -1;
}
static inline void merge_flush_func_0036A240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036A240 */

/* merge_units: begin func_0036A2B0 */
#pragma push /* merge_units */
extern void sceDbcInit(void);
extern void scePad2Init(int a);

typedef struct Obj { int state; int unk4; char pad[0x3B8]; int unk3C0; } Obj;

/* Initialises the controller subsystem and resets state. */
void cJoystick_Init(Obj* self)
{
    sceDbcInit();
    scePad2Init(0);
    self->state = 2;
    self->unk4 = 0;
    self->unk3C0 = -1;
}
static inline void merge_flush_func_0036A2B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036A2B0 */
