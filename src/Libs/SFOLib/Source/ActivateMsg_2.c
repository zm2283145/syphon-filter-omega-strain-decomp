/*
 * Libs/SFOLib/Source/ActivateMsg: 5 files, 004289C0-00428CD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004289C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_51(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_004289C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004289C0 */

/* merge_units: begin func_00428A00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "guiTextArrayWidget_types.h"

extern "C" void GuiTextArrayWidget_tTextElement_dtor(TextArrayCell* cell, int flags);

/* Fill an existing cell range with independently owned string values. */
extern "C" void std_fill_n_tTextElement_int_fill_n(TextArrayCell* destination, unsigned int count,
                            const TextArrayCell* value)
{
    while (count) {
        copy_text_array_cell(destination, value);
        --count;
        ++destination;
    }
}

/* Copy cells backward to preserve overlapping source ranges. */
extern "C" TextArrayCell* std_copy_backward_tTextElement_copy_backward(TextArrayCell* first, TextArrayCell* last,
                                     TextArrayCell* destinationEnd)
{
    while (first < last) {
        --last;
        --destinationEnd;
        copy_text_array_cell(destinationEnd, last);
    }
    return destinationEnd;
}

/* Destroy live cells in reverse order, then reset the count. */
extern "C" void std_vector_deleter_tTextElement_clear(TextArrayRow* self)
{
    TextArrayCell* first = self->data;
    TextArrayCell* end = first + self->count;
    while (first < end) {
        --end;
        GuiTextArrayWidget_tTextElement_dtor(end, -1);
    }
    self->count = 0;
}
static inline void merge_flush_func_00428A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428A00 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_basicstringR_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_copy_ctor.h"

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_2)
static inline void merge_flush_func_00428B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_basicstringR_2 */

/* merge_units: begin func_00428C20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004BF868[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiTextArrayWidget_Create, 0xC0, D_004BF868, GuiTextArrayWidget_ctor)
static inline void merge_flush_func_00428C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428C20 */

/* merge_units: begin guiTextArrayWidget_428CD0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "network_value_event_types.h"
#include "alloc_guard.h"

extern "C" {
extern char D_004DFD80[];
extern char D_004E0E60[];
extern int D_00572190;
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
int NetRegisterMessageStart(void);
int cMessage_RegisterFields(NetworkValuePacket* packet);
int NetMessageField(NetworkValuePacket* packet, void* destination, int size, int count);
int NetRegisterApplicationMessage(int* type, NetworkValueHandler callback);
int Event_PackHeader(NetworkValueEvent* self, int first, int* type, int third,
                      int fourth, unsigned int capacity, NetworkValuePacket* packet);
int cActivateMsg_ActivateCallback(int first, int second, int third, const NetworkValuePacket* packet);
}

static inline void copy_event_base(NetworkValueEvent* destination, const NetworkValueEvent* source)
{
    destination->vtable = D_004DFD80;
    destination->header[0] = source->header[0];
    destination->header[1] = source->header[1];
    destination->header[2] = source->header[2];
    destination->header[3] = source->header[3];
    destination->header[4] = source->header[4];
    destination->header[5] = source->header[5];
    destination->header[6] = source->header[6];
    destination->baseState = source->baseState;
}

/* Allocate an event clone and preserve its base header and value payload. */
extern "C" NetworkValueEvent* cActivateMsg_Clone(const NetworkValueEvent* source)
{
    NetworkValueEvent* result;
    {
        AllocGuard guard;
        result = (NetworkValueEvent*)cMemMan_Allocate(0, sizeof(NetworkValueEvent), "ActivateMsg.hh", 0x18);
    }
    if (result) {
        copy_event_base(result, source);
        result->vtable = D_004E0E60;
        result->value = source->value;
        result->state = source->state;
    }
    return result;
}

/* Register the value-event payload fields and its receive callback. */
extern "C" bool cActivateMsg_InitNet(void)
{
    bool success = false;
    NetworkValuePacket packet;
    if (!NetRegisterMessageStart() && cMessage_RegisterFields(&packet) &&
        !NetMessageField(&packet, &packet.value, 4, 1) &&
        !NetMessageField(&packet, &packet.state, 1, 1) &&
        !NetRegisterApplicationMessage(&D_00572190, cActivateMsg_ActivateCallback))
        success = true;
    return success;
}

/* Pack the payload when the retail capacity and output-type requirements hold. */
extern "C" int cActivateMsg_Pack(NetworkValueEvent* self, int first, int* type, int third,
                            int fourth, unsigned int capacity, NetworkValuePacket* packet)
{
    Event_PackHeader(self, first, type, third, fourth, capacity, packet);
    int result = -1;
    if (capacity > 16) {
        packet->value = self->value;
        packet->state = self->state;
        if (type) {
            *type = D_00572190;
            result = 16;
        }
    }
    return result;
}
static inline void merge_flush_guiTextArrayWidget_428CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiTextArrayWidget_428CD0 */
