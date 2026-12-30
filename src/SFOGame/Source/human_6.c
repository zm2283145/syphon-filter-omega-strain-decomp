/*
 * SFOGame/Source/human: 15 files, 00189E80-0018A660
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00189E80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop
#include "types.h"

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cCharEventMsg_dtor, D_004DA950, cMessage_dtor)
static inline void merge_flush_func_00189E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00189E80 */

/* merge_units: begin func_00189EE0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNotifyCheckpointMsg_dtor, cNotifyCheckpointMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00189EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00189EE0 */

/* merge_units: begin func_00189F40 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* self, short deleteFlag);

#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */



void std_vector_deleter_cTimedEvent_dtor(void* p, short f);

}
struct In3_189F40 { int x; };
static inline void D3_189F40(void* p) { if (p) std_vector_deleter_cTimedEvent_dtor(p, 0); }
static inline void D2_189F40(void* p) { if (p) D3_189F40(p); }
static inline void D1_189F40(void* p) { if (p) D2_189F40(p); }
struct O_189F40 { int vt; char arr[0x38]; char m[4]; };
extern "C" void* cSkaAnimCheckpoints_dtor(O_189F40* self, short deleteFlag)
{
    if (self) {
        D1_189F40(self->m);
        if (self->arr) __destroy_array(self->arr, (void*)cSkaAnimEvent_dtor, 8, 7);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00189F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00189F40 */

/* merge_units: begin cArray_cTimedEvent_dtor */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "nested_null_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR3(cArray_cTimedEvent_dtor, std_vector_deleter_cTimedEvent_dtor)
static inline void merge_flush_cArray_cTimedEvent_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cTimedEvent_dtor */

/* merge_units: begin func_0018A040 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {

#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */



}
extern "C" void* cArray_FixedSize_cSkaAnimEvent_7_dtor(void* self, short deleteFlag)
{
    if (self) {
        __destroy_array(self, (void*)cSkaAnimEvent_dtor, 8, 7);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_0018A040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A040 */

/* merge_units: begin func_0018A0A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void ActionFlags_Clear(int* pair) {
    pair[0] = 0;
    pair[1] = 0;
}
static inline void merge_flush_func_0018A0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A0A0 */

/* merge_units: begin func_0018A0B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

typedef struct Bits_18A0B0 { int top; int cur[2]; int dirty[2]; } Bits_18A0B0;
static inline unsigned char Get_18A0B0(int* a, int bit) { return ((a[bit/32] >> (bit&31)) & 1) != 0; }
static inline void Set_18A0B0(int* a, int bit) { a[bit/32] |= 1 << (bit&31); }
void ActionPriority_Reset(Bits_18A0B0* b, int bit)
{
    int old[2];
    int i;
    unsigned int j;
    old[0] = b->cur[0];
    old[1] = b->cur[1];
    b->cur[0] = 0;
    b->cur[1] = 0;
    Set_18A0B0(b->cur, bit);
    for (i = 31; i >= 0 && !Get_18A0B0(b->cur, i); i--) {
    }
    if (!Get_18A0B0(b->cur, i)) b->top = -1; else b->top = i;
    for (j = 0; j < 32; j++) {
        if (Get_18A0B0(b->cur, j) != Get_18A0B0(old, j)) Set_18A0B0(b->dirty, j);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0018A0B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A0B0 */

/* merge_units: begin cSkaAnimEvent_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaAnimEvent_dtor)
static inline void merge_flush_cSkaAnimEvent_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaAnimEvent_dtor */

/* merge_units: begin func_0018A260 */
#pragma push /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */
#pragma cplusplus on

extern "C" {
extern "C" void Event_PackHeader();
extern "C" void cMessage_getSOBJClassId();
extern "C" void cSkaAnimEndedMessage_Clone();
extern void * const cSkaAnimEndedMessage_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cSkaAnimEndedMessage_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)cSkaAnimEndedMessage_vtable));
        cMessage_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cSkaAnimEndedMessage_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cSkaAnimEndedMessage_dtor, (void*)cSkaAnimEndedMessage_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_0018A260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A260 */

/* merge_units: begin func_0018A2C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "human_types.h"







extern char cSkaAnimEndedMessage_mName[];   /* AnimEvent message type */
extern Message* cMessage_ctor_cMessageNameR(Message*, void*);

float GetFloat9C_18A2C0(char* self) {
    return *(float*)(self + 156);
}

float cSkaRequestStream_AnimationPacket_GetDuration(char* self) {
    return *(float*)(self + 152);
}

void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(char* self) {
    return self + 76;
}

signed char cSkaRequestStream_AnimationPacket_GetInstruction(signed char* self) {
    return self[72];
}

AnimEvent* cSkaAnimEndedMessage_ctor_void(AnimEvent* self) {
    cMessage_ctor_cMessageNameR(&self->base, cSkaAnimEndedMessage_mName);
    self->base.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk34 = 0.0f;
    return self;
}

Vec4* cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(Vec4* dst, Vec4* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
    return dst;
}
static inline void merge_flush_func_0018A2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A2C0 */

/* merge_units: begin func_0018A380 */
#pragma push /* merge_units */
typedef struct AnimRate { float a, b, c, d; } AnimRate;
static inline float b4inv(float r) { return (r != 0.0f) ? 1.0f / r : 3.4028235e38f; }
AnimRate* cSkaCrossFadeDuration_ctor_float(AnimRate* p, float r) {
    p->a = r;
    p->b = r;
    p->c = b4inv(r);
    p->d = b4inv(r);
    return p;
}
static inline void merge_flush_func_0018A380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A380 */

/* merge_units: begin func_0018A410 */
#pragma push /* merge_units */
float cSkaAnimationSet_DefaultCrossFadeDuration(char* self) {
    return *(float*)(self + 0);
}
static inline void merge_flush_func_0018A410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A410 */

/* merge_units: begin func_0018A420 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

class cSkaAnim;
class cSkaNode;

class cSkaPlaybackGroupId {
public:
    cSkaAnim* animId;
    int syncGroupId;
    cSkaPlaybackGroupId() : animId(0), syncGroupId(-1) {}
    cSkaPlaybackGroupId(const cSkaNode* anim);
    cSkaPlaybackGroupId(const cSkaPlaybackGroupId& o) : animId(o.animId), syncGroupId(o.syncGroupId) {}

};

class cSkaNode {
public:
    int pad00;
    unsigned char type;
    char pad05[0x40 - 0x05];
    int mSyncGroupId;
    const int& GetSyncGroupId() const { return mSyncGroupId; }
    bool IsAnim() const { bool r = true; if (type != 0 && type != 1) r = false; return r; }
    cSkaPlaybackGroupId GetPlaybackGroupId() const {
        return IsAnim() ? cSkaPlaybackGroupId(this) : cSkaPlaybackGroupId();
    }
};

/* cSkaAnimationBlend: +0 animation node, +4 playback group id */
struct cSkaAnimationBlend {
    cSkaNode* node;
    cSkaPlaybackGroupId id;
};

class cArray_cSkaNodePtr {
public:
    char pad[0x10];
};

class cSkaAnimationSet {
public:
    char pad00[0x34];
    cArray_cSkaNodePtr nodeLookupTable_ByIndex;
};

class cSkaRequestStream_AnimationPacket {
public:
    unsigned char mAnimSpecifier;
    char pad01[0x0F];
    char mName[0x30];
    int mId;
    cSkaAnimationBlend* mAnimationBlend;
};

extern "C" {
#if 0 /* merge_units */
int cSkaAnimationSet_GetNodeId(const cSkaAnimationSet* set, const char* name);
#endif /* merge_units */
struct Map_18A670; /* merge_units */
int cSkaAnimationSet_GetNodeId(Map_18A670* m, int key); /* merge_units */
#define cSkaAnimationSet_GetNodeId(a0, a1) (cSkaAnimationSet_GetNodeId((Map_18A670 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
cSkaNode* const* cArray_cSkaNodePtr_opIndex(const cArray_cSkaNodePtr* a, int i);
#endif /* merge_units */
int* cArray_cSkaNodePtr_opIndex(PtrVec* v, int i); /* merge_units */
#define cArray_cSkaNodePtr_opIndex(a0, a1) ((cSkaNode * const *)cArray_cSkaNodePtr_opIndex((PtrVec *)(a0), (a1))) /* merge_units */

}

inline cSkaPlaybackGroupId::cSkaPlaybackGroupId(const cSkaNode* anim)
{
    const int& s = anim->GetSyncGroupId();
    animId = s == -1 ? (cSkaAnim*)anim : 0;
    syncGroupId = s;
}


extern "C" void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(const cSkaRequestStream_AnimationPacket* self, const cSkaNode*& animation, cSkaPlaybackGroupId& playbackGroupId, const cSkaAnimationSet& animationSet)
{
    switch (self->mAnimSpecifier) {
    case 0:
        animation = *cArray_cSkaNodePtr_opIndex(&animationSet.nodeLookupTable_ByIndex, cSkaAnimationSet_GetNodeId(&animationSet, self->mName));
        {
            const cSkaNode* n = animation;
            playbackGroupId = n ? n->GetPlaybackGroupId() : cSkaPlaybackGroupId();
        }
        break;
    case 1:
        animation = *cArray_cSkaNodePtr_opIndex(&animationSet.nodeLookupTable_ByIndex, self->mId);
        {
            const cSkaNode* n = animation;
            playbackGroupId = n ? n->GetPlaybackGroupId() : cSkaPlaybackGroupId();
        }
        break;
    case 2:
        animation = self->mAnimationBlend->node;
        playbackGroupId = self->mAnimationBlend->id;
        break;
    default:
        animation = 0;
        playbackGroupId = cSkaPlaybackGroupId();
        break;
    }
}
#undef cSkaAnimationSet_GetNodeId /* merge_units */
#undef cArray_cSkaNodePtr_opIndex /* merge_units */
static inline void merge_flush_func_0018A420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A420 */

/* merge_units: begin func_0018A660 */
#pragma push /* merge_units */
int* cArray_cSkaNodePtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_0018A660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A660 */

/* merge_units: begin func_0018A670 */
#pragma push /* merge_units */
typedef struct Node_18A670 { char pad[0x40]; int value; } Node_18A670;
typedef struct It_18A670 { Node_18A670* n; } It_18A670;
typedef struct Map_18A670 { char pad[0x24]; int tree; } Map_18A670;
extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR(It_18A670* out, int* tree, int key);
extern void std_map_cString16N_3_int_cAllocator_pair_end_void(It_18A670* out, int* tree);
extern void cAssocArray_cString16N_3_int_ConstIterator_ctor(It_18A670* out, It_18A670* in);
int cSkaAnimationSet_GetNodeId(Map_18A670* m, int key)
{
    It_18A670 c;
    It_18A670 f;
    It_18A670 e;
    Node_18A670* n;
    std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR(&f, &m->tree, key);
    n = f.n;
    std_map_cString16N_3_int_cAllocator_pair_end_void(&e, &m->tree);
    cAssocArray_cString16N_3_int_ConstIterator_ctor(&c, &e);
    if (n == c.n) return 0;
    return n->value;
}
static inline void merge_flush_func_0018A670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A670 */
