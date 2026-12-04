/*
 * SFOGame/Source/hotbox: 3 files, 0016FC70-0016FD00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016FC70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cDisableMsg_dtor, D_004E0860, cMessage_dtor)
static inline void merge_flush_func_0016FC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FC70 */

/* merge_units: begin func_0016FCD0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on
#include "types.h"

typedef union ScriptArg { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg;

/* Virtual-call view of cHotbox: only the slots used here are named (vtable offset in comments). */
struct cHotbox {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int who); /* +0x64 */
};

/* Script native: cHotbox::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cHotbox_Enable(ScriptArg* args)
{
    cHotbox* obj = (cHotbox*)args[0].p;
    obj->Enable(-1);
    return 0;
}
static inline void merge_flush_func_0016FCD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FCD0 */

/* merge_units: begin func_0016FD00 */
#pragma push /* merge_units */
#include "event_toggle_send.h"

/* Post the "on" event and set the state flag. */
extern char g_cEnableMsgClass[];
extern void cEnableMsg_dtor();
extern void cEnableMsg_Clone();
extern void cEnableMsg_Pack();
extern void cEnableMsg_getSOBJClassId();
void * const D_004E0880[8] = { (void*)0x0, (void*)0x0, (void*)cEnableMsg_dtor, (void*)cEnableMsg_Clone, (void*)cEnableMsg_Pack, (void*)cEnableMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
void cEnableMsg_SendEnabled(ToggleEventMsg* msg, int id);
void cHotbox_Enable(ToggleSender* self)
{
    if (g_IsMultiplayer) {
        ToggleEventMsg msg;
        cMessage_ctor_cMessageNameR(&msg, g_cEnableMsgClass);
        msg.vtable = ((char*)D_004E0880);
        msg.target = -1;
        msg.size = 0x40;
        cEnableMsg_SendEnabled(&msg, self->id);
        msg.vtable = ((char*)D_004E0880);
        cMessage_dtor(&msg, 0);
    }
    self->state = (1);
}
static inline void merge_flush_func_0016FD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FD00 */
