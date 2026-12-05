/*
 * SFOGame/Source/GameGOBJ: 3 files, 002104B0-002105C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002104B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "message_clone.h"

extern "C" void Event_PackHeader();
extern "C" void cPathedNotice_getSOBJClassId();
extern "C" void* cPathedNotice_dtor(void* self, short deleteFlag);
extern void * const D_004DAE90[];

struct Msg_002104B0 : ClonedMessageBase {
    int a24;
    int a28;
};

#define CLONE_BODY(p, s) p->vtable = ((char*)D_004DAE90); p->a24 = s->a24; p->a28 = s->a28;

DEFINE_MESSAGE_CLONE(cPathedNotice_Clone, Msg_002104B0, 44, D_004A4A48, 75, CLONE_BODY)
void * const D_004DAE90[8] = { (void*)0x0, (void*)0x0, (void*)cPathedNotice_dtor, (void*)cPathedNotice_Clone, (void*)Event_PackHeader, (void*)cPathedNotice_getSOBJClassId, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_002104B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002104B0 */

/* merge_units: begin func_002105C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

extern "C" void* cMessage_dtor(void* self, short deleteFlag);
extern "C" void* cPathedNotice_dtor(void* self, short deleteFlag)
{
    if (self) {
        ((VtableObject*)self)->vtable = (void*)D_004DAE90;
        cMessage_dtor(((VtableObject*)self), 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_002105C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002105C0 */

/* merge_units: begin tGimmeTheElevatorMenu_UpdateCallback */
#pragma push /* merge_units */
#define LOCALID_(X) { int ld_a = D_005721A8; /* read before the flag test: retail loads it ahead of the branch */ if (g_IsMultiplayer) { if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, ld_a); X = D_00494178; } else X = 0; }
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cElevatorGOBJ_SeekFloor(int, int, int, int);
int nGobjManager_LookupGOBJ_cObjectIdR(int *, int);
int NetGetObject(void **);
int NetGetMyClientIndex(int *, int);
extern int D_00494178;
extern int D_005721A8;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005723C8;

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void tGimmeTheElevatorMenu_UpdateCallback(void) {
    struct { char pad[4]; int f14; char* f18; } sl;
    int temp_v0;
    int var_a1;
    char* o;

    if (D_005723C8 == 0) {
        D_005723C8 = 1;
    }
    if (NetGetObject(&sl.f18) == 0) {
        LOCALID_(var_a1)
        o = sl.f18;
        if (F_(o, 0x4, int) == var_a1) {
            sl.f14 = *F_(o, 0x1C, int*);
            temp_v0 = nGobjManager_LookupGOBJ_cObjectIdR(&sl.f14, var_a1);
            if (temp_v0 != 0) {
                { int k = 1; cElevatorGOBJ_SeekFloor(temp_v0, -1, k, k); }
            }
        }
    }
    D_005723C8 = 0;
}

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00210620(void) {}
#pragma pop /* merge_units */
/* merge_units: end tGimmeTheElevatorMenu_UpdateCallback */
