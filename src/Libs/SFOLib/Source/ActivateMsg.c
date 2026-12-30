/*
 * Libs/SFOLib/Source/ActivateMsg: 13 files, 00428250-004289C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_14 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Alloc0041BCE0 { char unused; } Alloc0041BCE0; /* empty allocator object passed by value */
typedef struct Short0041BCE0 { unsigned long long isLong : 1; unsigned long long size : 7; } Short0041BCE0;
typedef union Str0041BCE0 { unsigned int flags; Short0041BCE0 s; struct { int f0; int length; char* data; } l; } Str0041BCE0;
extern void std_basic_string_char_char_traits_char_do_replace(Str0041BCE0* str, int pos, int count, int a, int b, Alloc0041BCE0 alloc);
/* Forward (0, size) of the string to std_basic_string_char_char_traits_char_do_replace. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_14(Str0041BCE0* s, int a, int b)
{
    Alloc0041BCE0 alloc;
    int len;
    if (s->flags & 1) {
        len = s->l.length;
    } else {
        len = (unsigned char)s->s.size;
    }
    std_basic_string_char_char_traits_char_do_replace(s, 0, len, a, b, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_14(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_14 */

/* merge_units: begin func_004282A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "guiTextArrayWidget_types.h"

extern "C" {
TextArrayCell* std_msl_copy_tTextElement_copy(TextArrayCell* first, TextArrayCell* last,
                            TextArrayCell* destination);
void GuiTextArrayWidget_tTextElement_dtor(TextArrayCell* cell, int flags);
}

/* Compact surviving cells, destroy the vacated tail and update the live count. */
extern "C" TextArrayCell* std_vector_imp_tTextElement_erase(TextArrayRow* self, TextArrayCell* first,
                                     TextArrayCell* last)
{
    if (first == last)
        return first;
    TextArrayCell* end = self->data + self->count;
    int tailCount = end - last;
    if (tailCount)
        std_msl_copy_tTextElement_copy(last, end, first);
    TextArrayCell* tail = first + tailCount;
    while (tail < end) {
        GuiTextArrayWidget_tTextElement_dtor(tail, -1);
        ++tail;
    }
    self->count -= last - first;
    return first;
}

/* Copy cells forward with string ownership and aligned color assignment. */
extern "C" TextArrayCell* std_msl_copy_tTextElement_copy(TextArrayCell* first, TextArrayCell* last,
                                     TextArrayCell* destination)
{
    while (first < last) {
        copy_text_array_cell(destination, first);
        ++first;
        ++destination;
    }
    return destination;
}
static inline void merge_flush_func_004282A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004282A0 */

/* merge_units: begin func_00428450 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

extern "C" {
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s);
extern char D_004BF830[];
extern char D_004BF878[];
void std_fill_n_tTextElement_int_fill_n(TextArrayCell* d, unsigned int n, const TextArrayCell* v);
TextArrayCell* std_copy_backward_tTextElement_copy_backward(TextArrayCell* f, TextArrayCell* l, TextArrayCell* d);
}

typedef struct CellVec {
    unsigned int cap;
    unsigned int count;
    TextArrayCell* data;
} CellVec;

extern "C" {
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_51(CellVec* a, CellVec* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_51(PtrVec* a, PtrVec* b); /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_51(a0, a1) (std_swap_vectordeleterR_vectordeleterR_51((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */

void std_vector_deleter_tTextElement_dtor(CellVec* v, int flag);
}

/* Copy-constructs a text array cell in place. */
static inline void construct(TextArrayCell* p, const TextArrayCell* v)
{
    if (p) {
        std_basic_string_char_char_traits_char_ctor_basicstringR(p, v);
        p->flags = v->flags;
        p->attribute = *(const signed char*)&v->attribute;
        p->text = v->text;
        p->color.x = v->color.x;
        p->color.y = v->color.y;
        p->color.z = v->color.z;
        p->color.w = v->color.w;
    }
}

#define T TextArrayCell
/* vector<TextArrayCell>::insert(pos, n, value) */
extern "C" void std_vector_imp_tTextElement_insert(CellVec* v, T* pos, unsigned int n, const T* value)
{
    if (n == 0)
        return;
    if (n > 0x200000 || v->count > 0x200000 - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004BF830);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        T* p; T* q; T* src; T* dst; T* end;
        end = v->data + v->count;
        unsigned int after = end - pos;
        if (after < n) {
            p = end;
            for (; after < n; n--) {
                construct(p, value);
                p++;
                v->count++;
            }
            for (q = pos; q < end; q++, p++) {
                construct(p, q);
                v->count++;
            }
        } else {
            src = end - n;
            dst = end;
            for (; src < end; src++, dst++) {
                construct(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            std_copy_backward_tTextElement_copy_backward(pos, pos + (after - n), end);
        }
        std_fill_n_tTextElement_int_fill_n(pos, n, value);
    } else {
        CellVec tmp;
        T* dst;
        unsigned int newCap;
        T** tdata;
        T* src;
        unsigned int* tcount;
        T* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x100000)
                newCap *= 2;
            else
                newCap = 0x200000;
        }
        *tdata = (T*)TStr_Alloc(newCap * sizeof(T), D_004BF878, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            construct(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_51(&tmp, v);
        std_vector_deleter_tTextElement_dtor(&tmp, -1);
    }
}
#undef std_swap_vectordeleterR_vectordeleterR_51 /* merge_units */
static inline void merge_flush_func_00428450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428450 */

/* merge_units: begin func_004289C0 */
#pragma push /* merge_units */
/* Swaps two vectors. */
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
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_ctor_basicstringR_2 /* merge_units */
#include "short_string_copy_ctor.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) (std_basic_string_char_char_traits_char_do_replace((Str0041BCE0 *)(a0), (int)(a1), (int)(a2), (int)(a3), (int)(a4), (*(Alloc0041BCE0 *)&(a5)))) /* merge_units */

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_2)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_basicstringR_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_basicstringR_2 */

/* merge_units: begin func_00428C20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004BF868[] = "guiWidget.hh"; }
/* Widget factory for GuiTextArrayWidget. */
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
extern char cActivateMsg_vtable[];
extern int cActivateMsg_m_uiMsgID;
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
int NetRegisterMessageStart(void);
#if 0 /* merge_units */
int cMessage_RegisterFields(NetworkValuePacket* packet);
#endif /* merge_units */
int cMessage_RegisterFields(int*); /* merge_units */
#define cMessage_RegisterFields(a0) (cMessage_RegisterFields((int *)(a0))) /* merge_units */


int NetMessageField(NetworkValuePacket* packet, void* destination, int size, int count);
#if 0 /* merge_units */
int NetRegisterApplicationMessage(int* type, NetworkValueHandler callback);
#endif /* merge_units */
int NetRegisterApplicationMessage(void*, void*); /* merge_units */
#define NetRegisterApplicationMessage(a0, a1) (NetRegisterApplicationMessage((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
int Event_PackHeader(NetworkValueEvent* self, int first, int* type, int third,
                      int fourth, unsigned int capacity, NetworkValuePacket* packet);
#endif /* merge_units */
int Event_PackHeader(void*, int, int*, int, int, unsigned int, void*); /* merge_units */
#define Event_PackHeader(a0, a1, a2, a3, a4, a5, a6) (Event_PackHeader((void *)(a0), (a1), (a2), (a3), (a4), (a5), (void *)(a6))) /* merge_units */


#if 0 /* merge_units */
int cActivateMsg_ActivateCallback(int first, int second, int third, const NetworkValuePacket* packet);
#endif /* merge_units */
struct Pk428EF0; /* merge_units */
int cActivateMsg_ActivateCallback(int a0, int a1, int a2, Pk428EF0* arg); /* merge_units */
#define cActivateMsg_ActivateCallback(a0, a1, a2, a3) (cActivateMsg_ActivateCallback((a0), (a1), (a2), (Pk428EF0 *)(a3))) /* merge_units */


}

/* Copies the base header of a network value event. */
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
        result->vtable = cActivateMsg_vtable;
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
        !NetRegisterApplicationMessage(&cActivateMsg_m_uiMsgID, cActivateMsg_ActivateCallback))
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
            *type = cActivateMsg_m_uiMsgID;
            result = 16;
        }
    }
    return result;
}
#undef cMessage_RegisterFields /* merge_units */
#undef NetRegisterApplicationMessage /* merge_units */
#undef Event_PackHeader /* merge_units */
#undef cActivateMsg_ActivateCallback /* merge_units */
static inline void merge_flush_guiTextArrayWidget_428CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiTextArrayWidget_428CD0 */

/* merge_units: begin func_00428EF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
#include "vslot_pad.h"
struct Obj428EF0 { VPAD4(a) VPAD2(b) virtual void Reset(); char pad[0xC]; void* f10; unsigned char f14; };
typedef struct Pk428EF0 { int kind; int id; int val; } Pk428EF0;
extern "C" {
extern unsigned char cDME_m_bNetSync;
Obj428EF0** cNetObj_GetNetSystem(int);
void* nGobjManager_LookupGOBJ_cObjectIdR(int*);
void cNetObj_SetOwner(void*, int);
}
#pragma push
#pragma opt_propagation off
/* Network receive handler: resets the target object and, if an owner is given, assigns it. */
extern "C" int cActivateMsg_ActivateCallback(int a0, int a1, int a2, Pk428EF0* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Pk428EF0* p = arg;
        Obj428EF0** e = cNetObj_GetNetSystem(p->id);
        Obj428EF0* o;
        if (!e) { int id = p->id; o = (Obj428EF0*)nGobjManager_LookupGOBJ_cObjectIdR(&id); } else o = *e;
        if (o) {
            if (p->val > -1) { o->Reset(); cNetObj_SetOwner(o->f10, p->val); o->f14 = 0; } else o->Reset();
        }
    }
    return 0x10;
}
#pragma pop
static inline void merge_flush_func_00428EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428EF0 */

/* merge_units: begin func_00428FD0 */
#pragma push /* merge_units */
#include "loose04_types.h"

extern int cNetObj_SendMessage_int_cMessageR_int_int(int, int, int, int);

/* Sends with the first two arguments swapped and -1 for the rest. */
int cActivateMsg_SendActivated(int a0, int a1) {
    return cNetObj_SendMessage_int_cMessageR_int_int(a1, a0, -1, -1);
}
static inline void merge_flush_func_00428FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428FD0 */

/* merge_units: begin func_00428FF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_clone.h"

extern "C" char cDeactivateMsg_vtable[];

struct Msg_0022ED30 : ClonedMessageBase {
};

#define CLONE_BODY(p, s) p->vtable = cDeactivateMsg_vtable;

extern "C" { char D_004BF970[] = "DeactivateMsg.hh"; }
/* Clones a cDeactivateMsg message. */
DEFINE_MESSAGE_CLONE(cDeactivateMsg_Clone, Msg_0022ED30, 0x24, D_004BF970, 0x13, CLONE_BODY)
static inline void merge_flush_func_00428FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428FF0 */

/* merge_units: begin func_004290F0 */
#pragma push /* merge_units */
extern int cDeactivateMsg_m_uiMsgID;
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(int*);
extern int NetRegisterApplicationMessage(void*, void*);
extern void cDeactivateMsg_DeactivateCallback(void);

/* Registers the cDeactivateMsg_DeactivateCallback handler when the preconditions hold; returns 1 on success. */
unsigned char cDeactivateMsg_InitNet(void) {
    unsigned char ok = 0;
    int tmp[2];
    if (NetRegisterMessageStart() == 0 && cMessage_RegisterFields(tmp) != 0 &&
        NetRegisterApplicationMessage(&cDeactivateMsg_m_uiMsgID, cDeactivateMsg_DeactivateCallback) == 0) {
        ok = 1;
    }
    return ok;
}
static inline void merge_flush_func_004290F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004290F0 */

/* merge_units: begin func_00429150 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int Event_PackHeader(void* msg, int a1, int* outType, int a3, int a4, int a5, L4EventBuf* buf);
#endif /* merge_units */
#define Event_PackHeader(a0, a1, a2, a3, a4, a5, a6) (Event_PackHeader((a0), (a1), (a2), (a3), (a4), (unsigned int)(a5), (void *)(a6))) /* merge_units */



/* Serializer for a message with no payload: header plus type id, 8 bytes. */
int cDeactivateMsg_Pack(void* msg, int a1, int* outType, int a3, int a4, int a5, L4EventBuf* buf) {
    Event_PackHeader(msg, a1, outType, a3, a4, a5, buf);
    *outType = cDeactivateMsg_m_uiMsgID;
    return 8;
}
#undef Event_PackHeader /* merge_units */
static inline void merge_flush_func_00429150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429150 */
