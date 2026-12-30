/*
 * SFOGame/Source/SpecFxDefs: 4 files, 00230470-00230610
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00230470 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cNetSpawnLightMsg_Clone();
#endif /* merge_units */
struct NetMsgHeader; /* merge_units */
NetMsgHeader* cNetSpawnLightMsg_Clone(NetMsgHeader* self); /* merge_units */
#define cNetSpawnLightMsg_Clone(a0) ((void)cNetSpawnLightMsg_Clone((NetMsgHeader *)(a0))) /* merge_units */


extern "C" void cNetSpawnLightMsg_Pack();
#if 0 /* merge_units */
extern "C" void cNetSpawnLightMsg_GetMsgId();
#endif /* merge_units */
int cNetSpawnLightMsg_GetMsgId(void); /* merge_units */
#define cNetSpawnLightMsg_GetMsgId() ((void)cNetSpawnLightMsg_GetMsgId()) /* merge_units */


extern "C" void cNetMsg_Pack();
extern void * const cNetSpawnLightMsg___vt[];
extern char cNetMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* cNetSpawnLightMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cNetSpawnLightMsg___vt);
        if (self) {
            self->vtable = cNetMsg_vtable;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cNetSpawnLightMsg___vt[8] = { (void*)0x0, (void*)0x0, (void*)cNetSpawnLightMsg_dtor, (void*)cNetSpawnLightMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetSpawnLightMsg_Pack, (void*)cNetSpawnLightMsg_GetMsgId };
#undef cNetSpawnLightMsg_Clone /* merge_units */
#undef cNetSpawnLightMsg_GetMsgId /* merge_units */
static inline void merge_flush_func_00230470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230470 */

/* merge_units: begin func_002304E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cNetSpawnLightMsg class type accessor.
 */

#include "types.h"

extern int D_004F7C08;   /* cNetSpawnLightMsg class type id */

int cNetSpawnLightMsg_GetMsgId(void) {
    return D_004F7C08;
}
static inline void merge_flush_func_002304E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002304E0 */

/* merge_units: begin func_002304F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"
#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
#define NMC_F(off) (*(float*)((char*)p + (off)) = *(float*)((char*)self + (off)))
extern "C" { char D_004A6E38[] = "SpecFxDefs.cc"; }
DEFINE_NET_MSG_CLONE_PV(cNetSpawnLightMsg_Clone, 0x30, D_004A6E38, REGION_KSEL(0x6D7, 0x6fa), cNetSpawnLightMsg___vt, NMC_W(0x24); NMC_F(0x28); NMC_F(0x2C))
static inline void merge_flush_func_002304F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002304F0 */

/* merge_units: begin func_00230610 */
#pragma push /* merge_units */
typedef union ScriptArg {
    int i;
    float f;
    void* p;
} ScriptArg;

extern void* cGOBJ_SOBJ_convert(void*);
extern void Global_SpawnLight(void*, int, float, float);

/* Script: SpawnLight(owner, a, b); arguments are staged through the stack. */
int Script_SpawnLight(ScriptArg* args) {
    int a[1];
    int b[1];
    float bValue;
    void* owner;
    b[0] = args[2].i;
    a[0] = args[1].i;
    bValue = *(float*)b;
    owner = cGOBJ_SOBJ_convert(args[0].p);
    Global_SpawnLight(owner, 1, *(float*)a, bValue);
    return 0;
}
static inline void merge_flush_func_00230610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230610 */
