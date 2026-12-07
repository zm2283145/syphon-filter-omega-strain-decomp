/*
 * SFOGame/Source/humanLadder: 5 files, 00475EE0-00476120
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00475EE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#pragma always_inline on
#pragma inline_depth(8)
/* cHuman_CalculateClosestLadderRungToStopAt: the root position snapped to the rung pitch. The climb distance is rounded to
 * a whole number of rung pairs and clamped to the ladder's travel; when i == 0 the travel limits
 * themselves are snapped inward to the pitch. Without a valid rung it returns the root position.
 * Types follow cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary (cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary.c). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { Q16(this, &o); }
    V& operator=(const V& o) { Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
struct Rung { char pad[0x980]; V base; float f990; float f994; float f998; };
struct Ladder { char pad[0x3298]; void* root; char pad2[0x3310 - 0x329C]; Rung* rung; };
extern float D_004A0410;
extern float D_004A0418;
struct H1Actor;
extern "C" {
V cHuman_CalculateClosestLadderRungToStopAt(Ladder* l, int i);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
#if 0 /* merge_units */
V* cQuatVec_Translation(void*);
#endif /* merge_units */
void* cQuatVec_Translation(void*); /* merge_units */
#define cQuatVec_Translation(a0) ((V *)cQuatVec_Translation((a0))) /* merge_units */

#if 0 /* merge_units */
float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(struct H1Actor* l, int i);
#endif /* merge_units */
struct H1Actor; /* merge_units */
float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(H1Actor* self, int unused); /* merge_units */
#define cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(a0, a1) (cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs((H1Actor *)(a0), (a1))) /* merge_units */

float Libc_Floorf(float x);
float Libc_Ceilf(float x);
}
/* the accessor inlines (and the inner pos assignment) give retail's float register colouring */
static inline float Rung_Lo(Rung* r) { return r->f998 + D_004A0410; }
static inline float Rung_Hi(Rung* r) { return r->f990; }
static inline float Pitch() { return D_004A0418; }
static inline bool Rung_Valid(Rung* r) { return r->f990 > -3.4028235e38f && r->f998 < 3.4028235e38f; }

V cHuman_CalculateClosestLadderRungToStopAt(Ladder* l, int i)
{
    if (l->rung && Rung_Valid(l->rung)) {
        float pos = cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs((struct H1Actor*)l, 0);
        pos = Libc_Floorf(0.5f + (pos = pos / 2.0f));
        pos = pos * 2.0f;
        V base = l->rung->base;
        float z = base.z;
        float lo = Rung_Lo(l->rung) - z;
        float hi = Rung_Hi(l->rung) - z;
        if (!i) {
            lo = lo - 0.5f * Pitch();
            lo = lo / 2.0f;
            lo = Libc_Ceilf(lo);
            lo = lo * 2.0f;
            hi = hi + 0.5f * Pitch();
            hi = hi / 2.0f;
            hi = Libc_Floorf(hi);
            hi = hi * 2.0f;
        }
        if (lo <= hi) {
            if (pos < lo)
                pos = lo;
            else if (pos > hi)
                pos = hi;
        }
        V r = base;
        r.z += pos;
        return r;
    }
    return *cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(l->root));
}
#undef cQuatVec_Translation /* merge_units */
#undef cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs /* merge_units */
static inline void merge_flush_func_00475EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00475EE0 */

/* merge_units: begin func_00476120 */
#pragma push /* merge_units */
typedef struct H1Actor6120 {
    char pad0000[0x3248];
    int flags;               /* 0x3248 */
    char pad324C[0x3310 - 0x324C];
    void* phys;              /* 0x3310 */
} H1Actor6120;
struct H1Actor;
#if 0 /* merge_units */
extern float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(struct H1Actor* self, int unused);
#endif /* merge_units */
#define cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(a0, a1) (cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs((void *)(a0), (a1))) /* merge_units */


extern float Libc_Floorf(float x);
extern float Libc_Fmodf(float x, float y);
static inline float h1_fabs(float x) { asm { abs.s x, x } return x; }

static inline unsigned char h1_aligning(H1Actor6120* s) { unsigned char r = 1; if (!((s->flags >> 25) & 1) && !((s->flags >> 26) & 1)) r = 0; return r; }
/* Hand parity on the ladder (left hand when true), optionally inverted while aligning. */
int cHuman_ShouldLeftHandBeGraspingTheHigherRung(H1Actor6120* self, int invert) {
    if (self->phys != 0) {
        int r = (unsigned char)(Libc_Fmodf(Libc_Floorf(0.5f + h1_fabs(cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs((struct H1Actor*)self, 0)) / (2.0f * D_004A0418)), 2.0f) < 0.999f);
        unsigned char flip = 0;
        if (invert) {
            if (h1_aligning(self)) flip = 1;
        }
        if (flip) r = !r;
        return r;
    }
    return 1;
}
#undef cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs /* merge_units */
static inline void merge_flush_func_00476120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476120 */

/* merge_units: begin func_00476230 */
#pragma push /* merge_units */
typedef struct H1Phys { char pad000[0x980]; Vec4 ladderRef; } H1Phys;
typedef struct H1Actor {
    char pad0000[0x3298];
    void* laddRoot;
    char pad329C[0x3310 - 0x329C];
    H1Phys* phys;
} H1Actor;
#if 0 /* merge_units */
extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* root);
#endif /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a0) (cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace((a0))) /* merge_units */

#if 0 /* merge_units */
extern Vec4* cQuatVec_Translation(void* placement);
#endif /* merge_units */
#define cQuatVec_Translation(a0) ((Vec4 *)cQuatVec_Translation((a0))) /* merge_units */

static inline void h1_cp(Vec4* d, const Vec4* s) { *d = *s; }
#pragma peephole off
#pragma opt_propagation off
float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(H1Actor* self, int unused) {
    H1Actor* s = self;
    if (self->phys != 0) {
        float z = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(s->laddRoot))->z;
        Vec4 ref;
        h1_cp(&ref, &s->phys->ladderRef);
        return z - ref.z;
    }
    return 0.0f;
}
#pragma opt_propagation reset
#pragma peephole reset
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cQuatVec_Translation /* merge_units */
static inline void merge_flush_func_00476230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476230 */

/* merge_units: begin func_004762A0 */
#pragma push /* merge_units */
typedef struct H1LadPhys {
    char pad000[0x99C];
    unsigned char blockTop;      /* 0x99C */
    unsigned char blockBottom;   /* 0x99D */
    unsigned char pad99E;
    unsigned char snapped;       /* 0x99F */
} H1LadPhys;
typedef struct H1Actor62A0 {
    char pad0000[0x31B5];
    unsigned char slideHeld;     /* 0x31B5 */
    unsigned char exitHeld;      /* 0x31B6 */
    char pad31B7[0x31C8 - 0x31B7];
    float stickY;                /* 0x31C8 */
    char pad31CC[0x31D8 - 0x31CC];
    float slideAmount;           /* 0x31D8 */
    char pad31DC[0x3210 - 0x31DC];
    int padFlags;                /* 0x3210 */
    char pad3214[0x3310 - 0x3214];
    H1LadPhys* phys;             /* 0x3310 */
} H1Actor62A0;

/* Climb intent: slide / up / down, plus the three requested values. */
void cHuman_GetLadderMotionRequests(H1Actor62A0* self, unsigned char* outSlide, unsigned char* outUp, unsigned char* outDown,
                   unsigned char* slide, unsigned char* up, unsigned char* down) {
    H1LadPhys* p = self->phys;
    unsigned char centered;
    unsigned char blockTop;
    unsigned char blockBottom;
    unsigned char onRung;
    unsigned char aligned;
    blockTop = 0;
    if (p != 0 && p->blockTop) blockTop = 1;
    blockBottom = 0;
    if (p != 0 && p->blockBottom) blockBottom = 1;
    onRung = p != 0 && p->snapped;
    aligned = onRung; if (aligned) aligned = ((self->padFlags >> 13) & 1) != 0;
    centered = aligned; if (aligned) centered = h1_fabs(self->stickY) < 0.5f;    *slide = (self->slideHeld || self->slideAmount > 0.75f) && !self->exitHeld;
    *up = !*slide && self->stickY > 0.0f && !centered && !self->exitHeld;
    *down = !*slide && self->stickY < 0.0f && !centered && !self->exitHeld;
    *outSlide = *slide && !blockTop;
    *outUp = *up && !blockBottom;
    *outDown = *down && !blockTop;
}
static inline void merge_flush_func_004762A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004762A0 */

/* merge_units: begin func_00476490 */
#pragma push /* merge_units */
typedef struct NavDirMsg_h5 {
    void* vtable;
    char base[0x1C];
    unsigned char b20;  /* 0x20 */
    char pad21[3];
    int action;         /* 0x24 */
    unsigned char b28;  /* 0x28 */
} NavDirMsg_h5;
extern char g_ActorActionMsgClass[];
extern char D_004E0840[];
extern void cMessage_ctor_cMessageNameR(NavDirMsg_h5* msg, void* name);
extern void QueueMessage_cMessageR_cSystemP_int(NavDirMsg_h5* msg, void* target, int flags);
extern void* cMessage_dtor(void* msg, short flags);

static inline float h5_fabs(float x) { float r; asm { abs.s r, x } return r; }
int cHuman_TriggerGetOffLadderRequest(void* actor, float* dir)
{
    float x = dir[0];
    signed char action = -1;
    if (h5_fabs(x) < 0.5f) {
        if (dir[2] < 0.0f) {
            action = 0x1F;
        } else if (!(dir[2] <= 0.0f)) {
            action = 0x20;
        }
    } else if (x < 0.0f) {
        action = 0x21;
    } else {
        action = 0x22;
    }
    if (action != -1) {
        NavDirMsg_h5 msg;
        cMessage_ctor_cMessageNameR(&msg, g_ActorActionMsgClass);
        msg.vtable = D_004E0840;
        msg.action = action;
        msg.b20 = 1;
        msg.b28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&msg, actor, 1);
        msg.vtable = D_004E0840;
        cMessage_dtor(&msg, 0);
        return 1;
    }
    return 0;
}
static inline void merge_flush_func_00476490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476490 */
