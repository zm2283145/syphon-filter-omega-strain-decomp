/*
 * SFOGame/Source/game: 18 files, 001359D0-00135F50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001359D0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "two_member_dtor.h"
#pragma pop

#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void, D_004DAE30)
static inline void merge_flush_func_001359D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001359D0 */

/* merge_units: begin func_00135A60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destructor: destroy two members, optionally delete. */
DEFINE_TWO_MEMBER_DTOR(cString_dtor, cFileMan_dtor, 0x48, 0xE4)
static inline void merge_flush_func_00135A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135A60 */

/* merge_units: begin func_00135AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O_00135AD0 { void* vt; char pad[0x1C]; char m20[0x10]; char m30[0xC]; char m3C[4]; };
extern "C" {
extern "C" void cLosManager_cCollisionModelList_Game_HandleMessage();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cSystem_IsNetworked();
extern "C" void cSystem_getSOBJClassId();
extern "C" void cSystem_ScriptHandleMessage();
extern void * const D_004D90A0[];
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_dtor(void* m, short f);
#endif /* merge_units */
void* std_basic_string_char_char_traits_char_dtor(void* self, short deleteFlag); /* merge_units */
#define std_basic_string_char_char_traits_char_dtor(a0, a1) ((void)std_basic_string_char_char_traits_char_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(void* m, short f);
#endif /* merge_units */
void* std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(a0, a1) ((void)std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2((a0), (a1))) /* merge_units */

void* cSystem_dtor(void* p, short f);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


}
extern "C" O_00135AD0* cLosManager_cCollisionModelList_Game_dtor(O_00135AD0* self, short del)
{
    if (self) {
        self->vt = ((char*)((char*)D_004D90A0));
        if (self->m3C) std_basic_string_char_char_traits_char_dtor(self->m3C, 0);
        if (self->m30) std_basic_string_char_char_traits_char_dtor(self->m30, 0);
        if (self->m20) { if (self->m20) { if (self->m20) std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(self->m20, 0); } }
        cSystem_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
void * const D_004D90A0[16] = { (void*)0x0, (void*)0x0, (void*)cLosManager_cCollisionModelList_Game_dtor, (void*)cLosManager_cCollisionModelList_Game_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
#undef std_basic_string_char_char_traits_char_dtor /* merge_units */
#undef std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2 /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00135AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135AD0 */

/* merge_units: begin func_00135B90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "obj_list_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "obj_list_dtor_mid.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "obj_list_dtor_shallow.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_basic_string_char_char_traits_char_dtor)
static inline void merge_flush_func_00135B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135B90 */

/* merge_units: begin std_list_cTremorObjPtr_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cTremorObjPtr_dtor)
static inline void merge_flush_func_00135C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_cTremorObjPtr_dtor */

/* merge_units: begin cLList_voidPtr_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_MID(cLList_voidPtr_dtor)
static inline void merge_flush_func_00135C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cLList_voidPtr_dtor */

/* merge_units: begin func_00135D10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_SHALLOW(std_vector_deleter_cArray_int_dtor)
static inline void merge_flush_func_00135D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135D10 */

/* merge_units: begin func_00135D80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_int_dtor)
static inline void merge_flush_func_00135D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135D80 */

/* merge_units: begin func_00135E70 */
#pragma push /* merge_units */
typedef struct LosVec_f3 { float v[4]; } LosVec_f3;
typedef struct LosQuery_f3 {
    LosVec_f3 from;
    LosVec_f3 to;
    unsigned char active; char pad21[3];
    int count;
    void* data;
    char pad2C[4];
    char buf[0xA0];
    int f110; int f114; int f118; int cap;
} LosQuery_f3;
typedef struct LosSub_f3 { char pad[0xC]; unsigned char ready; } LosSub_f3;
typedef struct LosReceiver_f3 {
    void* vtable; char pad4[0x1C];
    LosSub_f3 sub; char pad2D[3];
    char coll30[0xC];
    char coll3C[0xC];
    int f48;
} LosReceiver_f3;
extern char g_LosCheckService[];
#if 0 /* merge_units */
extern void* const D_004D90A0[];
#endif /* merge_units */
#define D_004D90A0 ((char*)&D_004D90A0) /* merge_units */


extern void cSystem_ctor(LosReceiver_f3* r, void* type);
#if 0 /* merge_units */
extern LosVec_f3* cVector_GetZero(void);
#endif /* merge_units */
int cVector_GetZero(); /* merge_units */

#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(LosVec_f3* d, LosVec_f3* s);
#endif /* merge_units */
void cVector_ctor_cVectorR(void*, void*); /* merge_units */
#define cVector_ctor_cVectorR(a0, a1) (cVector_ctor_cVectorR((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cLosResult_ctor_void(void* buf);
#endif /* merge_units */
char * cLosResult_ctor_void(); /* merge_units */

#if 0 /* merge_units */
extern void std_vector_imp_cLosRequest_cCollisionModelList_Game_ctor(LosSub_f3* sub, int arg, LosQuery_f3* q);
#endif /* merge_units */
Rel * std_vector_imp_cLosRequest_cCollisionModelList_Game_ctor(); /* merge_units */

extern void std_list_deleter_voidPtr_ctor_void(void* c);
LosReceiver_f3* LosReceiver_Construct(LosReceiver_f3* self, int arg)
{
    LosQuery_f3 q;
    LosSub_f3* sub;
    cSystem_ctor(self, g_LosCheckService);
    self->vtable = ((char*)D_004D90A0);
    cVector_ctor_cVectorR(&q.from, cVector_GetZero());
    cVector_ctor_cVectorR(&q.to, cVector_GetZero());
    q.active = 0;
    q.data = q.buf;
    q.count = 0;
    cLosResult_ctor_void(q.buf);
    q.cap = 4;
    q.f110 = 0;
    q.f114 = 0;
    q.f118 = 0;
    sub = &self->sub;
    std_vector_imp_cLosRequest_cCollisionModelList_Game_ctor(sub, arg, &q);
    sub->ready = 1;
    q.active = 0;
    std_list_deleter_voidPtr_ctor_void(self->coll30);
    std_list_deleter_voidPtr_ctor_void(self->coll3C);
    self->f48 = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004D90A0 /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
static inline void merge_flush_func_00135E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135E70 */

/* merge_units: begin func_00135F50 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "base_dtor_chain.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "member_dtor_chain.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_00135F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135F50 */

/* merge_units: begin std_vector_cLosRequest_cCollisionModelList_Game_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(std_vector_cLosRequest_cCollisionModelList_Game_dtor, std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2)
static inline void merge_flush_func_00135FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cLosRequest_cCollisionModelList_Game_dtor */

/* merge_units: begin func_00136020 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_imp_cLosRequest_cCollisionModelList_Game_init(Rel*, int, int);

/* Zeroes the three words, then initializes from (a1, a2) via std_vector_imp_cLosRequest_cCollisionModelList_Game_init. */
Rel* std_vector_imp_cLosRequest_cCollisionModelList_Game_ctor(Rel* r, int a1, int a2) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    std_vector_imp_cLosRequest_cCollisionModelList_Game_init(r, a1, a2);
    return r;
}

/* Clears bytes +0x60, +0x62 and words +0x80, +0x84. */
char* cLosResult_ctor_void(char* self) {
    self[96] = 0;
    self[98] = 0;
    *(int*)(self + 128) = 0;
    *(int*)(self + 132) = 0;
    return self;
}
static inline void merge_flush_func_00136020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136020 */

/* merge_units: begin func_00136080 */
#pragma push /* merge_units */
extern char D_004E1D88[];
extern char D_004E1D90[];
extern char D_004E1D94[];
extern char D_004E1D98[];
extern char D_004E1D9C[];

int cVector_GetZero(void) {
    int v0;
    int cond;

    v0 = *(signed char*)(char*)D_004E1D88;
    cond = v0 != 0;
    if (cond) goto L001360B8;
    v0 = 0 + 1;
    *(int*)(char*)D_004E1D90 = 0;
    *(char*)(char*)D_004E1D88 = v0;
    *(int*)(char*)D_004E1D94 = 0;
    *(int*)(char*)D_004E1D98 = 0;
    *(int*)(char*)D_004E1D9C = 0;
L001360B8:;
    v0 = (int)D_004E1D90;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00136080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136080 */

/* merge_units: begin func_001360D0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */
                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */
                                  
int cMemMan_Allocate(int, int, int *, int);                      
#if 0 /* merge_units */
int std_vector_cCollisionFace_reserve(int , int);
#endif /* merge_units */
int std_vector_cCollisionFace_reserve(); /* merge_units */

                       
#if 0 /* merge_units */
int cArrayCapacity_Int(int *);
#endif /* merge_units */
int cArrayCapacity_Int(); /* merge_units */

                           
#if 0 /* merge_units */
int std_vector_cCollisionFace_ctor(int );
#endif /* merge_units */
Rel * std_vector_cCollisionFace_ctor(); /* merge_units */

                            
int std_vector_imp_cCollisionFace_reserve(int , int);                       
extern int D_004EA0C0;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

void cCollisionSystem_cBox_InitStatics(int arg0) {
    int sp3C;
    int temp_s1;

    if (D_004EA0C0 == NULL) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s1 = cMemMan_Allocate(0, 0x10, ((int*)"collision.hh"), 0xAE6);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s1 != NULL) {
            sp3C = arg0;
            std_vector_cCollisionFace_ctor(temp_s1);
            std_vector_cCollisionFace_reserve(temp_s1, cArrayCapacity_Int(&sp3C));
            F_(temp_s1, 0xC, signed char) = 1;
        }
        D_004EA0C0 = temp_s1;
        return;
    }
    std_vector_imp_cCollisionFace_reserve(D_004EA0C0, arg0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_001360D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001360D0 */

/* merge_units: begin func_001361C0 */
#pragma push /* merge_units */
extern int std_vector_imp_cCollisionFace_reserve(int, int);

int std_vector_cCollisionFace_reserve(int a0, int a1) {
    return std_vector_imp_cCollisionFace_reserve(a0, a1);
}

int cArrayCapacity_Int(char* self) {
    return *(int*)(self + 0);
}

Rel* std_vector_cCollisionFace_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_001361C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001361C0 */

/* merge_units: begin func_00136200 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

typedef struct F1Los136 { void* vt; char pad4[0x1C]; int x20; char pad24[0xC]; Vec4 v30; char st40[0x20]; int x60; char pad64[0xC]; } F1Los136;
extern F1Los136* D_004EA0B8;
extern char D_004DA2F0[];
#if 0 /* merge_units */
extern void Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */


#if 0 /* merge_units */
extern void EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */


#if 0 /* merge_units */
extern void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((a0), (a1), (int *)(a2), (a3))) /* merge_units */


extern void cCollisionModelList_ctor(F1Los136* p, int* a, int* b);
#if 0 /* merge_units */
extern Vec4* cVector_GetZero(void);
#endif /* merge_units */
#define cVector_GetZero() ((Vec4 *)cVector_GetZero()) /* merge_units */


#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(Vec4* d, Vec4* s);
#endif /* merge_units */
#define cVector_ctor_cVectorR(a0, a1) (cVector_ctor_cVectorR((void *)(a0), (void *)(a1))) /* merge_units */

extern void cActivationTracker_ctor(void* p);
static inline void* f1_Alloc136(int size, char* file, int line)
{
    void* p;
    if (g_ProfileLockEnabled) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, size, file, line);
    if (g_ProfileLockEnabled) EnableIntc(9);
    g_ProfileLockDepth--;
    return p;
}
void cLosRequest_cCollisionModelList_Game_InitStatics(int arg)
{
    if (D_004EA0B8 == 0) {
        F1Los136* p = f1_Alloc136(0x70, "los.hh", 0xAE);
        if (p) {
            int b[1];
            int a[1];
            b[0] = 2;
            a[0] = arg;
            cCollisionModelList_ctor(p, a, b);
            p->vt = D_004DA2F0;
            p->x20 = 0;
            cVector_ctor_cVectorR(&p->v30, cVector_GetZero());
            cActivationTracker_ctor(p->st40);
            p->x60 = 0;
        }
        D_004EA0B8 = p;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cVector_GetZero /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
static inline void merge_flush_func_00136200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136200 */

/* merge_units: begin func_00136300 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cActivationTracker_dtor)
static inline void merge_flush_func_00136300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136300 */

/* merge_units: begin func_00136350 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O_00136350 { void* vt; char m[4]; };
extern "C" {
extern void* const D_004D9140[];
void std_vector_cGOBJPtr_dtor(void* m, short f);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */



}
extern "C" O_00136350* cCollisionModelList_dtor(O_00136350* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004D9140);
        if (self->m) std_vector_cGOBJPtr_dtor(self->m, -1);
        if (del > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00136350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136350 */
