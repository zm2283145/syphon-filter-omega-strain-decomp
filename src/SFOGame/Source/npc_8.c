/*
 * SFOGame/Source/npc: 4 files, 001488F0-001489D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001488F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
struct P2_88F0 { float x; float y; };
struct Act_88F0 { char pad[0xC]; int id; };
struct Npc_88F0 { VPAD32(a) virtual unsigned char IsAuthority(); char pad4[0x2C]; void* net; char pad34[0x10]; char ai[0xB0]; int targetId; char padF8[8]; float px; float py; int x108; int x10C; };
extern "C" {
void cNetNPCMsgs_SendMessage(void*, int, int, int, int, int, int);
void cStateMachine_ChangeState(void*, int, int);
extern unsigned char g_IsMultiplayer;
}
/* request mode 9 toward a target (networked: broadcast event 0x32 first) */
#pragma push
#pragma opt_propagation off
extern "C" void cNPC_Follow_cGOBJP_float_float(Npc_88F0* self, Act_88F0* t, float x, float y)
{
    if (g_IsMultiplayer && self->IsAuthority() == 1) { int id = t ? t->id : -1; int ix = *(int*)&x; int iy = *(int*)&y; cNetNPCMsgs_SendMessage(self->net, 0x32, 4, id, ix, iy, 0); }
    if (t) {
        self->targetId = t->id;
        self->px = x;
        self->py = y;
        self->x108 = 0;
        self->x10C = 0;
        cStateMachine_ChangeState(self->ai, 9, 100);
    }
}
#pragma pop
static inline void merge_flush_func_001488F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001488F0 */

/* merge_units: begin func_001489C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */

#include "npc_types.h"

/* vtable slot 0x20. */
int cNPC_GetControllerType(void) {
    return 1;
}
static inline void merge_flush_func_001489C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001489C0 */

/* merge_units: begin func_001489D0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on
static inline void QCopy_89D0(void* dst, void* src, int n0)
{
    int n;
    int t;
    int m;
    char* s;
    n = n0;
    s = (char*)src;

    asm {
        .set noreorder
        blez n, done
        andi m, s, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
    quads:
        lq t, 0(s)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu s, s, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(s)
        addiu dst, dst, 1
        addi n, n, -1
        addiu s, s, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
typedef struct Sub_89D0 { char pad[0x74]; void* obj; int arg; } Sub_89D0;
typedef struct Src_89D0 { char pad[0x1AC]; int id; Sub_89D0* sub; } Src_89D0;
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cAiTransfer_Put(void* dst, Src_89D0* obj);
void cAiTargetTransfer_Put(void* a, int id, void* b, void* c);
void cPathNavigatorTransfer_Put(void* dst, Sub_89D0* s);
void* cPath_ctor(void* p, int arg);
void cPathTransfer_Put(void* dst, void* obj);
}
extern "C" void cNetworkTransferNpc_Put(char* self, Src_89D0* obj)
{
    char* d = (char*)obj;
    Sub_89D0* s;
    if (d)
        d += 0x60;
    QCopy_89D0(d, self, 0xF0);
    cAiTransfer_Put(self + 0xF0, obj);
    cAiTargetTransfer_Put(self + 0x110, obj->id, self + 0x1D0, self + 0x1E0);
    cPathNavigatorTransfer_Put(self + 0x140, obj->sub);
    s = obj->sub;
    if (!s->obj) {
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0x30, "path.hh", 0x1CC);
        }
        if (p)
            p = cPath_ctor(p, s->arg);
        s->obj = p;
    }
    cPathTransfer_Put(self + 0x1B0, s->obj);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001489D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_001489D0 */

/* merge_units: begin func_00148B50 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void QCopy_8B50(void* dst, void* src, int n0)
{
    int n;
    int t;
    int m;
    char* d;
    n = n0;
    d = (char*)dst;

    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, d, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
    quads:
        lq t, 0(src)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(d)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu d, d, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(d)
    done:
        .set reorder
    }
}
typedef struct Sub_8B50 { char pad[0x74]; void* obj; int arg; } Sub_8B50;
typedef struct Src_8B50 { char pad[0x1AC]; int id; Sub_8B50* sub; } Src_8B50;
extern "C" {
extern char D_0049C080[];
void cAiTransfer_Get(void* dst, Src_8B50* obj);
void cAiTargetTransfer_Get(void* a, int id, void* b, void* c);
void cPathNavigatorTransfer_Get(void* dst, Sub_8B50* s);
void cPathTransfer_Get(void* dst, void* obj);
}
extern "C" void cNetworkTransferNpc_Get(char* self, Src_8B50* obj)
{
    char* d = (char*)obj;
    Sub_8B50* s;
    if (d)
        d += 0x60;
    QCopy_8B50(self, d, 0xF0);
    cAiTransfer_Get(self + 0xF0, obj);
    cAiTargetTransfer_Get(self + 0x110, obj->id, self + 0x1D0, self + 0x1E0);
    cPathNavigatorTransfer_Get(self + 0x140, obj->sub);
    s = obj->sub;
    if (!s->obj) {
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0x30, D_0049C080, 0x1CC);
        }
        if (p)
            p = cPath_ctor(p, s->arg);
        s->obj = p;
    }
    cPathTransfer_Get(self + 0x1B0, s->obj);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148B50(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00148B50 */
