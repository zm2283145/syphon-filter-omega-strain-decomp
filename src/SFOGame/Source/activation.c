/*
 * SFOGame/Source/activation: 2 files, 002240E0-00224140
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002240E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
class Obj002240E0 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void on(int arg);
    virtual void off(int arg);
    char pad[0x2A];
    char b2E;
};
extern "C" void cGOBJActivationMan_StreamCB(void* unused, Obj002240E0* o, int enable)
{
    if (enable) {
        o->on(0);
        o->b2E = 0;
    } else {
        o->off(0);
    }
}
static inline void merge_flush_func_002240E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002240E0 */

/* merge_units: begin func_00224140 */
#pragma push /* merge_units */
typedef struct Container { int unk0; int unk4; int unk8; } Container;

extern void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, Container* self, int* value, int** where);

/* Calls std_list_deleter_voidPtr_erase_listdeleter_listdeleter with the container's +8 value and a pointer to its +4 field. */
void cGOBJActivationMan_Clear(Container* self)
{
    int result;
    int value;
    int* where;
    where = &self->unk4;
    value = self->unk8;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&result, self, &value, &where);
}
static inline void merge_flush_func_00224140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00224140 */
