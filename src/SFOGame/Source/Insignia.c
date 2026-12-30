/*
 * SFOGame/Source/Insignia: 8 files, 00266BA0-00267230
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00266BA0 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#pragma inline_depth(8)
/* Placement new. */
inline void* operator new(unsigned int, void* p) { return p; }
#include "tstr_types.h"
struct Q_266BA0 {
    int a[4];
    Q_266BA0(const Q_266BA0& o) { Q_266BA0* d = this; const Q_266BA0* s = &o; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); }
    Q_266BA0& operator=(const Q_266BA0& o)
    {
        Q_266BA0* d = this; const Q_266BA0* s = &o; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
struct F4_266BA0 {
    float x, y, z, w;
    F4_266BA0(const F4_266BA0& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    F4_266BA0& operator=(const F4_266BA0& o) { const F4_266BA0* s = &o; F4_266BA0* d = this; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
};
struct E_00266BA0 {
    Q_266BA0 a, b, c;
    F4_266BA0 d;
    E_00266BA0(const E_00266BA0& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
    E_00266BA0& operator=(const E_00266BA0& o)
    {
        a = o.a; b = o.b; c = o.c; d = o.d;
        return *this;
    }
};

struct V_00266BA0 { unsigned int cap; unsigned int count; E_00266BA0* data; };
/* Copy-constructs an element in place. */
static inline void Construct_266BA0(E_00266BA0* p, const E_00266BA0* src)
{
    new (p) E_00266BA0(*src);
}

extern "C" {
extern char D_004A8220[];
extern char D_004A8250[];
extern char D_004A8260[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_24(V_00266BA0* a, V_00266BA0* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_24(PtrVec* a, PtrVec* b); /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_24(a0, a1) (std_swap_vectordeleterR_vectordeleterR_24((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */

}
/* Inserts n copies of value at pos, growing the vector if needed. */
extern "C" void std_vector_imp_TaserPoint_insert(V_00266BA0* v, E_00266BA0* pos, unsigned int n, const E_00266BA0* value)
{
    unsigned int maxN;
    if (n == 0)
        return;
    maxN = 0x180000;
    if (n > maxN || v->count > maxN - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004A8220);
        Libc_Abort();
    }
    unsigned int cap = v->cap; unsigned int cnt_ = v->count;
    if (cnt_ + n <= cap) {
        E_00266BA0* end = v->data + cnt_;
        unsigned int after = end - pos;
        if (after < n) {
            E_00266BA0* p = end;
            for (; n > after; n--) {
                Construct_266BA0(p, value);
                p++;
                v->count++;
            }
            for (E_00266BA0* q = pos; q < end; q++, p++) {
                Construct_266BA0(p, q);
                v->count++;
            }
        } else {
            E_00266BA0* src = end - n;
            E_00266BA0* dst = end;
            for (; src < end; src++, dst++) {
                Construct_266BA0(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            E_00266BA0* last = pos + (after - n);
            E_00266BA0* d = end;
            while (last > pos) {
                --last;
                --d;
                *d = *last;
            }
        }
        {
            const E_00266BA0& x = *value;
            while (n) {
                *pos = x;
                --n;
                ++pos;
            }
        }
    } else {
        V_00266BA0 tmp;
        E_00266BA0* dst;
        unsigned int newCap;
        E_00266BA0* src;
        unsigned int* tcap;
        E_00266BA0* srcEnd;
        unsigned int need;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < maxN / 2)
                newCap *= 2;
            else
                newCap = maxN;
        }
        tmp.data = (E_00266BA0*)TStr_Alloc(newCap * sizeof(E_00266BA0), D_004A8260, 0x5C);
        tcap = &tmp.cap;
        *tcap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = tmp.data;
        for (; src < pos; src++, dst++) {
            Construct_266BA0(dst, src);
            tmp.count++;
        }
        for (; n; dst++, n--) {
            Construct_266BA0(dst, value);
            tmp.count++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct_266BA0(dst, src);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_24(&tmp, v);
        {
            E_00266BA0* e;
            E_00266BA0* b = tmp.data;
            e = b + tmp.count;
            while (e > b)
                --e;
        }
        tmp.count = 0;
        {
            E_00266BA0* fp_ = tmp.data;
            if (fp_) {
                if (fp_)
                    TStr_Free((char*)fp_, D_004A8250, 0x64);
            }
        }
    }
}
#undef std_swap_vectordeleterR_vectordeleterR_24 /* merge_units */
static inline void merge_flush_func_00266BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266BA0 */

/* merge_units: begin func_00267230 */
#pragma push /* merge_units */
/* Swaps two vectors. */
void std_swap_vectordeleterR_vectordeleterR_24(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_00267230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267230 */

/* merge_units: begin func_00267270 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

#if 0 /* merge_units */
extern "C" char D_004A8250[];
#endif /* merge_units */
#define D_004A8250 ((char*)&D_004A8250) /* merge_units */

/* Deleting destructor for the vector: frees its buffer, optionally frees itself. */
extern "C" GuardedBuffer* std_vector_deleter_TaserPoint_dtor(GuardedBuffer* self, short deleteFlag)
{
    if (self) {
        self->count = 0;
        GUARDED_BUFFER_FREE(self, D_004A8250)
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef D_004A8250 /* merge_units */
static inline void merge_flush_func_00267270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267270 */

/* merge_units: begin func_00267360 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Base destructor chain for cArray of cAirTaser pointers. */
DEFINE_BASE_DTOR_CHAIN(cArray_cAirTaserPtr_dtor, std_vector_imp_cAirTaserPtr_1_dtor)
static inline void merge_flush_func_00267360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267360 */

/* merge_units: begin func_002673C0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cAirTaserPtr_1_dtor)
static inline void merge_flush_func_002673C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002673C0 */

/* merge_units: begin func_002674B0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_reserve(int, int);

/* Reserves capacity in the pointer vector. */
int std_vector_cAirTaserPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

/* Constructs an empty pointer vector. */
Rel* std_vector_cAirTaserPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_002674B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002674B0 */

/* merge_units: begin func_002674E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

extern "C" {
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_NextFrame();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
extern "C" void cNodeList_v0B();
extern "C" void cNodeList_ScriptHandleMessage();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetBBox();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_Render();
extern "C" void cGOBJ_Load();
extern "C" void cGOBJ_Init();
extern "C" void cGOBJ_ProcessMessage();
extern "C" void cGOBJ_HandleMessage();
extern void * const D_004DCA80[];
void* cGOBJ_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for cNodeList: runs the cGOBJ destructor, optionally frees. */
extern "C" VtableObject* cNodeList_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DCA80);
        cGOBJ_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DCA80[68] = { (void*)0x0, (void*)0x0, (void*)cNodeList_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cNodeList_v0B, (void*)cNodeList_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002674E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002674E0 */

/* merge_units: begin func_00267540 */
#pragma push /* merge_units */
typedef union ScriptArg {
    int i;
    float f;
    void* p;
    unsigned char uc;
    signed char c;
} ScriptArg;
extern int Global_AddMaterialProperties(int, unsigned char, int, signed char, int, int, unsigned char, float);
/* Script command: adds material properties. */
unsigned char Script_AddMaterialProperties_3(ScriptArg* args) {
    int id[1];
    int a[1];
    int b[1];
    int c[1];
    int scale[1];
    unsigned char x;
    signed char kind;
    unsigned char flag;
    x = args[7].uc;
    scale[0] = args[6].i;
    c[0] = args[5].i;
    b[0] = args[4].i;
    kind = args[3].c;
    a[0] = args[2].i;
    flag = args[1].uc;
    id[0] = args[0].i;
    return Global_AddMaterialProperties(*(int*)id, flag, *(int*)a, kind, *(int*)b, *(int*)c, x, *(float*)scale);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267540(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00267540 */
