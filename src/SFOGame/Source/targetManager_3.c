/*
 * SFOGame/Source/targetManager: 3 files, 0022D1F0-0022D3C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0022D1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
typedef struct TargetSlot_D1F0 { int unk0; int unk4; int unk8; unsigned char unkC; unsigned char unkD; } TargetSlot_D1F0;

struct Name_D1F0 { int id; bool operator==(const Name_D1F0& o) const { return id == o.id; } };
struct Msg_D1F0 {
    char p0[0x30];
    unsigned char hit;
    char p31[0xB4 - 0x31];
    int* pB4;
    char pB8[0xC0 - 0xB8];
    int reqId;
};
struct ReqElem_D1F0 { TargetSlot_D1F0* elem; int id; int p8; int pC; };
struct Node_D1F0 { Node_D1F0* prev; Node_D1F0* next; ReqElem_D1F0 v; };
struct List_D1F0 { int size; Node_D1F0* sentPrev; Node_D1F0* first; };
struct It_D1F0 { Node_D1F0* p; };
struct EqualTo_D1F0 { };

struct Binder_D1F0 {
    EqualTo_D1F0 op;
    const ReqElem_D1F0* value;
    Binder_D1F0(const EqualTo_D1F0& x, const ReqElem_D1F0& y) : op(x), value(&y) {}
};
static inline Binder_D1F0 Bind2nd_D1F0(const EqualTo_D1F0& op, const ReqElem_D1F0& x) { return Binder_D1F0(op, x); }
static inline void SetMin_D1F0(int& a, const int& b) { if (b < a) a = b; }
struct TM_D1F0 { char p0[0x110]; List_D1F0 pending; };

extern "C" {
Name_D1F0* cMessage_Name(Msg_D1F0* m);
extern Name_D1F0 g_LosResultMsgClass;
extern int g_FrameCounter;
Node_D1F0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self);
Node_D1F0* std_list_deleter_LosReqElem_tail(List_D1F0* self);
It_D1F0* std_list_deleter_LosReqElem_generic_iterator_ctor(It_D1F0* self, Node_D1F0* value);
void std_list_imp_LosReqElem_remove_if(List_D1F0* self, Binder_D1F0 pred);
}

static inline Node_D1F0* End_D1F0(List_D1F0* l) { It_D1F0 e; std_list_deleter_LosReqElem_generic_iterator_ctor(&e, std_list_deleter_LosReqElem_tail(l)); return e.p; }
extern "C" unsigned char cTargetManager_HandleMessage(TM_D1F0* self, Msg_D1F0* m) {
    if (*cMessage_Name(m) == g_LosResultMsgClass) {
        Msg_D1F0* msg = m;
        int id = msg->reqId;
        Node_D1F0* n;
        for (n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(&self->pending.sentPrev)->next; n != End_D1F0(&self->pending); n = n->next) {
            if (id == n->v.id) {
                int frame = g_FrameCounter;
                n->v.elem->unk0 = frame + 40;
                n->v.elem->unkC = msg->hit == 0;
                n->v.elem->unkD = 0;
                {
                    TargetSlot_D1F0* s = n->v.elem;
                    s->unk8 = s->unkC ? 0 : *msg->pB4;
                }
                {
                    TargetSlot_D1F0* s = n->v.elem;
                    if (s->unkC) {
                        s->unk4 = s->unk0;
                    } else {
                        SetMin_D1F0(n->v.elem->unk4, frame);
                    }
                }
                EqualTo_D1F0 eq;
                std_list_imp_LosReqElem_remove_if(&self->pending, Bind2nd_D1F0(eq, n->v));
                break;
            }
        }
    } else {
        return 0;
    }
    return 1;
}
static inline void merge_flush_func_0022D1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D1F0 */

/* merge_units: begin func_0022D380 */
#pragma push /* merge_units */
typedef struct S22D380 { char pad[0x98]; int a[30]; } S22D380;
int cTargetManager_FindGobj(S22D380* s, int v) {
    int i;
    for (i = 0; i < 30; i++) {
        if (s->a[i] == v) return i;
    }
    return -1;
}
static inline void merge_flush_func_0022D380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D380 */

/* merge_units: begin func_0022D3C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "targetManager_types.h"

struct LIt_D3C0 { void* p; LIt_D3C0() {} LIt_D3C0(void* q) : p(q) {} };
struct LList_D3C0 { int alloc; void* prev; void* next; };

extern "C" {
LIt_D3C0 std_list_deleter_LosReqElem_erase(LList_D3C0* l, const LIt_D3C0& first, const LIt_D3C0& last);
LIt_D3C0 std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(LList_D3C0* l, const LIt_D3C0& first, const LIt_D3C0& last);
}

struct TM_D3C0 {
    char p0[0x20];
    struct LosElem* rows[30];
    void* sparseGobjs[30];
    LList_D3C0 pending;
    LList_D3C0 gobjs;
};

/* memset(p, 0, n) expansion (16-byte sq loop or byte loop) as an inline asm macro */
static inline void MemClear_D3C0(void* d0, int n0) { int n = n0; void* dst = d0;
    __asm__ volatile(
        ".set noreorder\n"
        "blez %1, mc_done\n"
        "nop\n"
        "andi $a0, %0, 0xF\n"
        "andi $v1, %1, 0xF\n"
        "or $a0, $a0, $v1\n"
        "nop\n"
        "bgtz $a0, mc_bytes\n"
        "srl $v1, %1, 4\n"
        "nop\n"
        "blez $v1, mc_bytes\n"
        "nop\n"
        "nop\n"
        "mc_quads:\n"
        "addi $v1, $v1, -1\n"
        "sq $zero, 0(%0)\n"
        "bgtz $v1, mc_quads\n"
        "addiu %0, %0, 0x10\n"
        "b mc_done\n"
        "nop\n"
        "mc_bytes:\n"
        "addi %1, %1, -1\n"
        "sb $zero, 0(%0)\n"
        "bgtz %1, mc_bytes\n"
        "addiu %0, %0, 1\n"
        "mc_done:\n"
        ".set reorder\n"
        : "+r"(dst), "+r"(n) : : "a0", "v1", "memory");
}
static inline LIt_D3C0 Begin_D3C0(LList_D3C0* l) { return LIt_D3C0(l->next); }
static inline LIt_D3C0 End_D3C0(LList_D3C0* l) { return LIt_D3C0(&l->prev); }

struct LosElem { int expirationFrame; int lastLosFrame; void* blockingGobj; unsigned char hasLos; unsigned char pending;
  void Init() { lastLosFrame = 0; expirationFrame = 0; hasLos = 0; pending = 0; }
};

extern "C" void cTargetManager_Reset(TM_D3C0* self) {
    int i;
    int j;
    MemClear_D3C0(self->sparseGobjs, 0x78);
    std_list_deleter_LosReqElem_erase(&self->pending, Begin_D3C0(&self->pending), End_D3C0(&self->pending));
    std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&self->gobjs, Begin_D3C0(&self->gobjs), End_D3C0(&self->gobjs));
    for (i = 0; i < 29; i++) {
        for (j = 0; j < 29 - i; j++) {
            self->rows[i][j].Init();
        }
    }
}
static inline void merge_flush_func_0022D3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D3C0 */
