/*
 * SFOGame/Source/game: 36 files, 001359D0-001363C0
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
namespace mu_func_00135AD0 { extern "C" void std_basic_string_char_char_traits_char_dtor(void* m, short f); } /* merge_units */
#define std_basic_string_char_char_traits_char_dtor mu_func_00135AD0::std_basic_string_char_char_traits_char_dtor /* merge_units */



#if 0 /* merge_units */
void std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(void* m, short f);
#endif /* merge_units */
void* std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00135AD0 { extern "C" void std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(void* m, short f); } /* merge_units */
#define std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2 mu_func_00135AD0::std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2 /* merge_units */


void* cSystem_dtor(void* p, short f);
void operator_delete(void* p);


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
static inline void merge_flush_std_list_cTremorObjPtr_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_cTremorObjPtr_dtor */

/* merge_units: begin cLList_voidPtr_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_MID(cLList_voidPtr_dtor)
static inline void merge_flush_cLList_voidPtr_dtor(void) {} /* merge_units */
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
extern char cLosManager_cCollisionModelList_Game_mSystemName[];


extern void cSystem_ctor(LosReceiver_f3* r, void* type);
#if 0 /* merge_units */
extern LosVec_f3* cVector_GetZero(void);
#endif /* merge_units */
int cVector_GetZero(); /* merge_units */
#define cVector_GetZero(...) ((LosVec_f3 *)cVector_GetZero(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(LosVec_f3* d, LosVec_f3* s);
#endif /* merge_units */
void cVector_ctor_cVectorR(void*, void*); /* merge_units */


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
{ extern void cVector_ctor_cVectorR(LosVec_f3* d, LosVec_f3* s); /* merge_units */
    LosQuery_f3 q;
    LosSub_f3* sub;
    cSystem_ctor(self, cLosManager_cCollisionModelList_Game_mSystemName);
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
#undef cVector_GetZero /* merge_units */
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
static inline void merge_flush_std_vector_cLosRequest_cCollisionModelList_Game_dtor(void) {} /* merge_units */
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

                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */

                                  
#if 0 /* merge_units */
int cMemMan_Allocate(int, int, int *, int);
#endif /* merge_units */
int cMemMan_Allocate(...); /* merge_units */
                      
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
#define std_vector_cCollisionFace_ctor(...) ((int)std_vector_cCollisionFace_ctor(__VA_ARGS__)) /* merge_units */


                            
int std_vector_imp_cCollisionFace_reserve(int , int);                       
extern int cCollisionSystem_cBox_mFaceCollectionBin;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

void cCollisionSystem_cBox_InitStatics(int arg0) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern int cMemMan_Allocate(int, int, int *, int); /* merge_units */
    int sp3C;
    int temp_s1;

    if (cCollisionSystem_cBox_mFaceCollectionBin == NULL) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s1 = cMemMan_Allocate(0, 0x10, ((int*)"collision.hh"), 0xAE6);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s1 != NULL) {
            sp3C = arg0;
            std_vector_cCollisionFace_ctor(temp_s1);
            std_vector_cCollisionFace_reserve(temp_s1, cArrayCapacity_Int(&sp3C));
            F_(temp_s1, 0xC, signed char) = 1;
        }
        cCollisionSystem_cBox_mFaceCollectionBin = temp_s1;
        return;
    }
    std_vector_imp_cCollisionFace_reserve(cCollisionSystem_cBox_mFaceCollectionBin, arg0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cCollisionFace_ctor /* merge_units */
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



#if 0 /* merge_units */
extern void EnableIntc(int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cCollisionModelList_ctor(F1Los136* p, int* a, int* b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj00136540; /* merge_units */
#pragma pop /* merge_units */
struct Obj00136540* cCollisionModelList_ctor(struct Obj00136540* obj, void* src); /* merge_units */

#if 0 /* merge_units */
extern Vec4* cVector_GetZero(void);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(Vec4* d, Vec4* s);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cActivationTracker_ctor(void* p);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T; /* merge_units */
#pragma pop /* merge_units */
struct T* cActivationTracker_ctor(struct T* d); /* merge_units */

static inline void* f1_Alloc136(int size, char* file, int line)
{ extern void Alloc_Lock(int); extern void EnableIntc(int); extern void* cMemMan_Allocate(int, int, char*, int); /* merge_units */
    void* p;
    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, size, file, line);
    if (cTimerDisable_m_bEnable) EnableIntc(9);
    g_ProfileLockDepth--;
    return p;
}
void cLosRequest_cCollisionModelList_Game_InitStatics(int arg)
{ extern void cCollisionModelList_ctor(F1Los136* p, int* a, int* b); extern Vec4* cVector_GetZero(void); extern void cVector_ctor_cVectorR(Vec4* d, Vec4* s); extern void cActivationTracker_ctor(void* p); /* merge_units */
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
extern void* const cCollisionModelList_vtable[];
#if 0 /* merge_units */
void std_vector_cGOBJPtr_dtor(void* m, short f);
#endif /* merge_units */
void* std_vector_cGOBJPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00136350 { extern "C" void std_vector_cGOBJPtr_dtor(void* m, short f); } /* merge_units */
#define std_vector_cGOBJPtr_dtor mu_func_00136350::std_vector_cGOBJPtr_dtor /* merge_units */




}
extern "C" O_00136350* cCollisionModelList_dtor(O_00136350* self, short del)
{
    if (self) {
        self->vt = ((char*)cCollisionModelList_vtable);
        if (self->m) std_vector_cGOBJPtr_dtor(self->m, -1);
        if (del > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cGOBJPtr_dtor /* merge_units */
static inline void merge_flush_func_00136350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136350 */

/* merge_units: begin func_001363C0 */
#pragma push /* merge_units */
#include "region.h"

#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cGOBJPtr_dtor)
static inline void merge_flush_func_001363C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001363C0 */

/* merge_units: begin func_001364B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma peephole off
typedef struct { int x, y, z, w; } __attribute__((aligned(16))) V4;
struct R { int a, b, c, d; };
struct T { V4 q; int m10; int m14; };
#if 0 /* merge_units */
extern "C" signed char D_004E1D88;
#endif /* merge_units */
extern char D_004E1D88 []; /* merge_units */
#define D_004E1D88 (*(signed char*)&D_004E1D88) /* merge_units */

#if 0 /* merge_units */
extern "C" V4 D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(V4*)&D_004E1D90) /* merge_units */

/* Inlined cVector_GetZero: lazily zeroed shared vector. */
static inline V4* Vec4_Zero(void) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0;
        D_004E1D88 = 1;
        D_004E1D90.y = 0;
        D_004E1D90.z = 0;
        D_004E1D90.w = 0;
    }
    return &D_004E1D90;
}
static inline __int128 GL(const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%1)" : "=&r"(q) : "r"(s) : "memory"); return q; }
/* Inlined getter with a default: the -1 temporary is materialized only in the null arm. */
static inline const int* Id(const R* p) {
    int t;
    const int* r;
    if (p) r = &p->d;
    else { t = -1; r = &t; }
    return r;
}
/* Resets the vector to zero, m10 to 0 and m14 to -1. */
extern "C" T* cActivationTracker_ctor(T* d)
{
    *(__int128*)&d->q = GL(Vec4_Zero());
    d->m14 = -1;
    d->m10 = 0;
    d->m14 = *Id(0);
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_001364B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001364B0 */

/* merge_units: begin func_00136540 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_cGOBJPtr_ctor_void(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_cGOBJPtr_ctor_void(); /* merge_units */


#if 0 /* merge_units */
int std_vector_cGOBJPtr_reserve(int a0, int a1); /* gsynth: defined below */
#endif /* merge_units */
int std_vector_cGOBJPtr_reserve(); /* merge_units */


typedef struct Sub00136540 { char pad[0xC]; unsigned char flag; } Sub00136540;
typedef struct Obj00136540 { void* vtable; Sub00136540 sub; char pad[0x14 - 4 - sizeof(Sub00136540)]; int unk14; } Obj00136540;
#if 0 /* merge_units */
extern void std_vector_cGOBJPtr_ctor_void(Sub00136540* sub);
#endif /* merge_units */
Rel * std_vector_cGOBJPtr_ctor_void(); /* merge_units */




#if 0 /* merge_units */
extern int cArrayCapacity_Int(void* src);
#endif /* merge_units */

#if 0 /* merge_units */
extern int std_vector_cGOBJPtr_reserve(Sub00136540* sub, int value);
#endif /* merge_units */
int std_vector_cGOBJPtr_reserve(); /* merge_units */




/* Constructor. */
Obj00136540* cCollisionModelList_ctor(Obj00136540* obj, void* src)
{ extern int cArrayCapacity_Int(void* src); /* merge_units */
    Sub00136540* sub;
    obj->vtable = ((char*)cCollisionModelList_vtable);
    sub = &obj->sub;
    std_vector_cGOBJPtr_ctor_void(sub);
    std_vector_cGOBJPtr_reserve(sub, cArrayCapacity_Int(src));
    sub->flag = 1;
    obj->unk14 = 0;
    return obj;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00136540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136540 */

/* merge_units: begin func_001365B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_reserve(int, int);

int std_vector_cGOBJPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cGOBJPtr_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

Rel* std_vector_cNodePtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001365B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001365B0 */

/* merge_units: begin func_00136600 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cNodePtr_1_dtor)
static inline void merge_flush_func_00136600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136600 */

/* merge_units: begin func_001366F0 */
#pragma push /* merge_units */
Rel* std_vector_cArray_int_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_001366F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001366F0 */

/* merge_units: begin func_00136710 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
#include "net_local_id.h"
int cAgentData_ctor(...);
int cMemMan_Allocate(...);
int cScriptInterpreter_CallFunction(...);
int cWeaponDB_LoadOnce(...);
int cMemCard_Init(...);
#if 0 /* merge_units */
extern char D_0049A890;
#endif /* merge_units */
extern char D_0049A890 []; /* merge_units */
#define D_0049A890 (*(char*)&D_0049A890) /* merge_units */

extern unsigned char D_004E9FF0;
#if 0 /* merge_units */
extern char gScriptInterpreter;
#endif /* merge_units */
extern char gScriptInterpreter []; /* merge_units */
#define gScriptInterpreter (*(char*)&gScriptInterpreter) /* merge_units */

extern char nDevices_mMemCard;
}

extern "C" void cGameSystem_InitAgentData(char * arg0) {
    int var_s1;
    int var_a2;
    int var_s3;
    char * var_s0;

    if (D_004E9FF0 == 0) {
        D_004E9FF0 = 1;
        cWeaponDB_LoadOnce(F_(arg0, REGION_KSEL(REGION_SEL(0x1E0, 0x1e8), 0x1e8), int));
        cMemCard_Init(&nDevices_mMemCard);
        cScriptInterpreter_CallFunction(&gScriptInterpreter, "awards::init", 0);
        var_s1 = 0;
        var_s0 = arg0;
        do {
            {
                AllocGuard g;
            var_s3 = cMemMan_Allocate(0, 0xB78, &D_0049A890, REGION_KSEL(REGION_SEL(0x186, 0x18c), 0x191));
            }
            if (var_s3 != 0) {
                var_s3 = cAgentData_ctor(var_s3);
            }
            var_s1 += 1;
            F_(var_s0, REGION_KSEL(REGION_SEL(0x1C8, 0x1d0), 0x1d0), int) = var_s3;
            var_s0 += 4;
        } while (var_s1 < 4);
    }
    var_a2 = cDME_m_bIsMultiplayer ? NetLocalId() : 0;
    { int cur = F_(arg0, REGION_KSEL(REGION_SEL(0x1D8, 0x1e0), 0x1e0), int); if (var_a2 != cur) { int* pa = (int*)(arg0 + REGION_KSEL(REGION_SEL(0x1C8, 0x1d0), 0x1d0)) + cur; int* pb = (int*)(arg0 + REGION_KSEL(REGION_SEL(0x1C8, 0x1d0), 0x1d0)) + var_a2; int t = *pa; *pa = *pb; *pb = t; *(int*)(arg0 + REGION_KSEL(REGION_SEL(0x1D8, 0x1e0), 0x1e0)) = var_a2; } }
}
#undef D_0049A890 /* merge_units */
#undef gScriptInterpreter /* merge_units */
static inline void merge_flush_func_00136710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136710 */

/* merge_units: begin func_001368D0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

char D_0049AAF0[] = "%s\\COMMON\\PAR.HOG"; /* format */
extern char gDataPath[];
extern char gParticleSystem[];
extern void* cHogList_Open(void* self, const char* text, int a2, int a3);
extern void cParticleSystem_LoadRequestedEffects(void* list, void* item);
extern void cHogList_Close(void* self, const char* text);
extern int* nSfxLoader_GetHandle(int index);
extern void cMan_SetBloodEffect(int slot, int value);

/* Sets up the title text and copies the four configured values into slots (1, 0, 2, 3). */
void LoadRequestedParticles(void* self)
{
    char buf[0x80];
    sprintf(buf, D_0049AAF0, gDataPath);
    cParticleSystem_LoadRequestedEffects(gParticleSystem, cHogList_Open(self, buf, 1, 0));
    cHogList_Close(self, buf);
    cMan_SetBloodEffect(1, *nSfxLoader_GetHandle(0));
    cMan_SetBloodEffect(0, *nSfxLoader_GetHandle(1));
    cMan_SetBloodEffect(2, *nSfxLoader_GetHandle(2));
    cMan_SetBloodEffect(3, *nSfxLoader_GetHandle(3));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001368D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001368D0 */

/* merge_units: begin func_00136990 */
#pragma push /* merge_units */
char D_0049AB10[] = "%s\\%s\\SCRIPTS.HOG";
char D_0049AB30[] = "%s\\COMMON\\IARCADEN.HOG";
char D_0049AB48[] = "iarcade";
char D_0049AB50[] = "iarcade::init";
extern char g_LevelDirName[];
#if 0 /* merge_units */
extern char gScriptInterpreter[]; /* script interpreter */
#endif /* merge_units */
#define gScriptInterpreter ((char*)&gScriptInterpreter) /* merge_units */


#if 0 /* merge_units */
extern void* cHogList_Open(void* self, char* path, int a, int b);
#endif /* merge_units */






extern void cScriptInterpreter_SetHog(void* interp, void* script);
extern void cScriptInterpreter_LoadScript(void* interp, char* name, int a);
extern int cScriptInterpreter_CheckAllReferences(void* interp);
extern void cScriptInterpreter_ExecuteInitCode(void* interp);
#if 0 /* merge_units */
extern void cScriptInterpreter_CallFunction(void* interp, char* name, int a);
#endif /* merge_units */



/* Loads and starts the arcade script, then loads the second resource. */
void OpenScriptHog(void* self)
{ extern void* cHogList_Open(void* self, char* path, int a, int b); extern void cScriptInterpreter_CallFunction(void* interp, char* name, int a); /* merge_units */
    char path[0x80];
    sprintf(path, D_0049AB30, gDataPath);
    cScriptInterpreter_SetHog(gScriptInterpreter, cHogList_Open(self, path, 0, 0));
    cScriptInterpreter_LoadScript(gScriptInterpreter, D_0049AB48, 0);
    cScriptInterpreter_CheckAllReferences(gScriptInterpreter);
    cScriptInterpreter_ExecuteInitCode(gScriptInterpreter);
    cScriptInterpreter_CallFunction(gScriptInterpreter, D_0049AB50, 0);
    sprintf(path, D_0049AB10, gDataPath, g_LevelDirName);
    cHogList_Open(self, path, 0, 1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef gScriptInterpreter /* merge_units */
static inline void merge_flush_func_00136990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136990 */

/* merge_units: begin func_00136A70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int cWeaponDB_LoadLevelSpecific(int, int, int);

/* Forwards (a1, a2) to cWeaponDB_LoadLevelSpecific on the object at +0x1E0; always returns 1. */
int cGameSystem_LoadWeaponDB(char* self, int a1, int a2) {
    cWeaponDB_LoadLevelSpecific(*(int*)(self + REGION_KSEL(REGION_SEL(0x1E0, 0x1e8), 0x1e8)), a1, a2);
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00136A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136A70 */

/* merge_units: begin func_00136A90 */
#pragma push /* merge_units */
typedef struct G1Ev G1Ev;
typedef struct G1Ob {
    char pad[REGION_KSEL(REGION_SEL(0x50, 0x54), 0x54)]; char state; char prevState; char pad2[0xE8 - 0x52 + REGION_KSEL(REGION_SEL(0, 4), 4)]; void* anim;
    char pad3[0x1C4 - 0xEC]; unsigned char f1C4; unsigned char f1C5; unsigned char f1C6;
} G1Ob;
extern int* cMessage_Name(G1Ev*);
extern int cSystemContainer_HandleMessage(G1Ob*, G1Ev*);
extern int cGameSystem_NextFrame(G1Ob*);
extern void cGameSystem_SendAgentData(G1Ob*, int, int);
extern void cScreenFader_StartFade(void*, int, float);
extern int nMSGLIB_cNextFrameMsg_mName;
extern int nMSGGAME_cEndLevelMsg_mName;
extern unsigned char cDME_m_bIsMultiplayer;
int cGameSystem_HandleMessage(G1Ob* o, G1Ev* e)
{
    int t;
    int handled = (unsigned char)cSystemContainer_HandleMessage(o, e);
    t = *cMessage_Name(e);
    if (t == nMSGLIB_cNextFrameMsg_mName) {
        return cGameSystem_NextFrame(o) != 0 || handled != 0;
    }
    t = *cMessage_Name(e);
    if (t == nMSGGAME_cEndLevelMsg_mName) {
        if ((unsigned char)o->state != 0x13 && (unsigned char)o->state != 0x14) {
            if (cDME_m_bIsMultiplayer) cGameSystem_SendAgentData(o, 0, REGION_KSEL(1, o->f1C5 == 0));
            if (o->f1C4 && o->f1C5 && o->f1C6) {
                o->prevState = o->state;
                o->state = 0x14;
            } else {
                o->prevState = o->state;
                o->state = 0x13;
                cScreenFader_StartFade(o->anim, 2, 1.0f);
            }
            return 1;
        }
    }
    return handled;
}
static inline void merge_flush_func_00136A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136A90 */

/* merge_units: begin func_00136BD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
struct E_00136BD0 { int f0; int f4; int f8; int fC; };
struct L_00136BD0 { int f0; int n; E_00136BD0* arr; };
struct O_00136BD0 { char pad[REGION_KSEL(REGION_SEL(0x98, 0xa0), 0xa0)]; L_00136BD0* l; };
extern "C" { 
#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 ((char*)&D_0049A890) /* merge_units */

void std_vector_deleter_cArray_int_dtor_5(void* p, short f); 
void cMemMan_Deallocate(int pool, void* p, char* file, int line);

}
extern "C" void cGameSystem_ClearNodeGroups(O_00136BD0* o)
{
    if (o->l) {
        int i;
        L_00136BD0* l;
        for (i = 0; i < o->l->n; i++) o->l->arr[i].f4 = 0;
        l = o->l;
        {
            AllocGuard g;
            if (l) { if (l) { if (l) std_vector_deleter_cArray_int_dtor_5(l, 0); } }
            cMemMan_Deallocate(0, l, D_0049A890, REGION_KSEL(REGION_SEL(0x107, 0x10d), 0x10d));
        }
        o->l = 0;
    }
}
#pragma opt_strength_reduction reset
#undef D_0049A890 /* merge_units */
static inline void merge_flush_func_00136BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136BD0 */

/* merge_units: begin func_00136CD0 */
#pragma push /* merge_units */
#define D_0049A890 ((char*)&D_0049A890) /* merge_units */
typedef struct Guard { int unk0; } Guard;
typedef struct Holder90 { char pad[REGION_KSEL(REGION_SEL(0x90, 0x98), 0x98)]; void* resource; } Holder90;
#if 0 /* merge_units */
extern void cTimerDisable_ctor(Guard* g);
#endif /* merge_units */
void * cTimerDisable_ctor(); /* merge_units */




#if 0 /* merge_units */
extern void cArray_cNodePtr_dtor(void* resource, int flags);
#endif /* merge_units */
void* cArray_cNodePtr_dtor(void* self, short deleteFlag); /* merge_units */




#if 0 /* merge_units */
extern void cMemMan_Deallocate(void* a0, void* p, const char* file, int line);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cTimerDisable_dtor(Guard* g, int flags);
#endif /* merge_units */
void cTimerDisable_dtor(void*, int); /* merge_units */





/* Releases the held resource (destroy + free) under a guard and clears the pointer. */
void cGameSystem_ClearNodeList(Holder90* self)
{ extern void cArray_cNodePtr_dtor(void* resource, int flags); extern void cMemMan_Deallocate(void* a0, void* p, const char* file, int line); extern void cTimerDisable_dtor(Guard* g, int flags); /* merge_units */
    void* res = self->resource;
    if (res) {
        Guard g;
        cTimerDisable_ctor(&g);
        cArray_cNodePtr_dtor(res, -1);
        cMemMan_Deallocate(0, res, D_0049A890, REGION_KSEL(REGION_SEL(0xFA, 0x100), 0x100));
        cTimerDisable_dtor(&g, -1);
        self->resource = 0;
    }
}
#undef D_0049A890 /* merge_units */
static inline void merge_flush_func_00136CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136CD0 */

/* merge_units: begin func_00136D40 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cNodePtr_dtor, std_vector_imp_cNodePtr_1_dtor)
static inline void merge_flush_func_00136D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136D40 */

/* merge_units: begin func_00136DA0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
void Alloc_Lock(int id);
#endif /* merge_units */

void* cTimerDisable_ctor(void* self)
{ extern void Alloc_Lock(int id); /* merge_units */
    if (cTimerDisable_m_bEnable)
        Alloc_Lock(9);
    g_ProfileLockDepth++;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00136DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136DA0 */

/* merge_units: begin func_00136DF0 */
#pragma push /* merge_units */
#define D_0049A890 ((char*)&D_0049A890) /* merge_units */
/* cGameSystem_dtor: world destructor - frees the owned subsystems, then destroys the members and the base. */
#pragma cplusplus on
struct VObj_36DF0 { virtual void Destroy(int f); };
typedef struct PtrVec_36DF0 { int unk0; int count; } PtrVec_36DF0;
typedef struct Guard_36DF0 { char d[0x10]; } Guard_36DF0;

typedef struct World_36DF0 {
    void* vt;
    char pad4[0x2C - 0x4];
    char m2C[0x3C - 0x2C];
#if REGION_KOR || REGION_PAL
    void* k3C;
#endif
    char m3C[0x54 - 0x3C];
    char m54[0x70 - 0x54];
#if REGION_KOR || REGION_PAL
    char k74[4];
#endif
    char m70[0x80 - 0x70];
    VObj_36DF0* p80;
    void* p84;
    void* p88;
    void* p8C;
    PtrVec_36DF0* objs;
    char pad94[0x9C - 0x94];
    char m9C[0xC4 - 0x9C];
    char mC4[0xDC - 0xC4];
    void* pDC;
    void* pE0;
    void* pE4;
    void* pE8;
    void* pEC;
    char padF0[0x1C8 - 0xF0];
    void* p1C8[4];
    char pad1D8[0x1E0 - 0x1D8];
    void* p1E0;
} World_36DF0;
#if REGION_KOR || REGION_PAL
typedef struct KGuard_36DF0 { char pad[0xC]; Guard_36DF0 g; } KGuard_36DF0;
#endif

extern "C" {
#if 0 /* merge_units */
void EnableIntc(int id);
#endif /* merge_units */
namespace mu_func_00136DF0 { extern "C" void EnableIntc(int id); } /* merge_units */
#define EnableIntc mu_func_00136DF0::EnableIntc /* merge_units */

extern char D_004D9060[];



VObj_36DF0** std_vector_cNodePtr_opIndex(PtrVec_36DF0* v, int i);
void cHud_dtor(void* p, int f);
void cVisionFxMan_dtor(void* p, int f);
void cWaterFx_dtor(void* p, int f);
void cDecalMan_dtor(void* p, int f);
void cLoader_DeallocateAllAnimationBuffers(void* p);
#if 0 /* merge_units */
void cTimerDisable_ctor(Guard_36DF0* g);
#endif /* merge_units */
namespace mu_func_00136DF0 { extern "C" void cTimerDisable_ctor(Guard_36DF0* g); } /* merge_units */
#define cTimerDisable_ctor mu_func_00136DF0::cTimerDisable_ctor /* merge_units */





void cEnvMan_dtor(void* p, int f);
#if 0 /* merge_units */
void cTimerDisable_dtor(Guard_36DF0* g, int f);
#endif /* merge_units */
namespace mu_func_00136DF0 { extern "C" void cTimerDisable_dtor(Guard_36DF0* g, int f); } /* merge_units */
#define cTimerDisable_dtor mu_func_00136DF0::cTimerDisable_dtor /* merge_units */




void cTremorManager_dtor(void* p, int f);
void cWeaponDB_dtor(void* p, int f);
void cAgentData_dtor(void* p, int f);
#if 0 /* merge_units */
void cGameSystem_ClearNodeList(World_36DF0* w);
#endif /* merge_units */
namespace mu_func_00136DF0 { extern "C" void cGameSystem_ClearNodeList(World_36DF0* w); } /* merge_units */
#define cGameSystem_ClearNodeList mu_func_00136DF0::cGameSystem_ClearNodeList /* merge_units */




#if 0 /* merge_units */
void cGameSystem_ClearNodeGroups(World_36DF0* w);
#endif /* merge_units */
namespace mu_func_00136DF0 { extern "C" void cGameSystem_ClearNodeGroups(World_36DF0* w); } /* merge_units */
#define cGameSystem_ClearNodeGroups mu_func_00136DF0::cGameSystem_ClearNodeGroups /* merge_units */




void cGameSystem_DestroyAnimationSets(World_36DF0* w);
void cGameSystem_DestroySkeletons(World_36DF0* w);
void cGameSystem_DestroyPlayerCameraAndScene(World_36DF0* w);
void std_list_cCAMERA_GOBJPtr_dtor(void* p, int f);
void std_list_cGOBJPtr_dtor(void* p, int f);
void std_map_cString_cSkaAnimationSetPtr_dtor(void* p, int f);
void* String_Dtor(void* p, short f);
void* cLList_cHogFile_dtor(void* p, short f);

void* std_vector_tVUMNamePairPtr_dtor(void* p, short f);

void cSystemContainer_dtor(World_36DF0* w, int f);




}

/* allocator lock taken without a guard object (no stack slot) */
#define LOCKC_36DF0() { if (cTimerDisable_m_bEnable) Alloc_Lock(9); g_ProfileLockDepth++; }
#define UNLOCKC_36DF0() { if (cTimerDisable_m_bEnable) EnableIntc(9); g_ProfileLockDepth--; }
#define DELETE_36DF0(p, dtor, line) \
    { void* q = (p); if (q) { LOCKC_36DF0() dtor(q, -1); cMemMan_Deallocate(0, q, D_0049A890, line); UNLOCKC_36DF0() } }

extern "C" World_36DF0* cGameSystem_dtor(World_36DF0* self, short del)
{
    if (self) {
        self->vt = D_004D9060;
        DELETE_36DF0(self->pDC, cHud_dtor, REGION_KSEL(REGION_SEL(0xCA, 0xCD), 0xCD))
        DELETE_36DF0(self->pE0, cVisionFxMan_dtor, REGION_KSEL(REGION_SEL(0xCD, 0xD0), 0xD0))
        DELETE_36DF0(self->pE4, cWaterFx_dtor, REGION_KSEL(REGION_SEL(0xCF, 0xD2), 0xD2))
        {
            void* q = self->pE8;
            if (q) { AllocGuard g; cMemMan_Deallocate(0, q, D_0049A890, REGION_KSEL(REGION_SEL(0xD1, 0xD4), 0xD4)); }
        }
        DELETE_36DF0(self->pEC, cDecalMan_dtor, REGION_KSEL(REGION_SEL(0xD3, 0xD6), 0xD6))
        if (self->objs) {
            int i;
            for (i = self->objs->count - 1; i >= 0; i--) {
                VObj_36DF0* q = *std_vector_cNodePtr_opIndex(self->objs, i);
                AllocGuard g;
                q->Destroy(-1);
                cMemMan_Deallocate(0, q, D_0049A890, REGION_KSEL(REGION_SEL(0xD7, 0xDA), 0xDA));
            }
        }
        {
            VObj_36DF0* q = self->p80;
            AllocGuard g;
            q->Destroy(-1);
            cMemMan_Deallocate(0, q, D_0049A890, REGION_KSEL(REGION_SEL(0xD9, 0xDC), 0xDC));
        }
        {
            void* q = self->p88;
            AllocGuard g;
            if (q) cLoader_DeallocateAllAnimationBuffers(q);
            cMemMan_Deallocate(0, q, D_0049A890, REGION_KSEL(REGION_SEL(0xDA, 0xDD), 0xDD));
        }
        {
            /* this block's allocator guard was not inlined: explicit calls to its out-of-line ctor/dtor */
#if REGION_KOR || REGION_PAL
            /* Korean: the guard sits 0xC bytes into a 0x1C-byte local */
            KGuard_36DF0 kg;
            void* q = self->p84;
            cTimerDisable_ctor((Guard_36DF0*)((char*)&kg + 0xC));
#else
            Guard_36DF0 g;
            void* q = self->p84;
            cTimerDisable_ctor(&g);
#endif
            cEnvMan_dtor(q, -1);
            cMemMan_Deallocate(0, q, D_0049A890, REGION_KSEL(REGION_SEL(0xDB, 0xDE), 0xDE));
            cTimerDisable_dtor(REGION_KSEL(REGION_SEL(&g, &kg.g), &kg.g), -1);
        }
        DELETE_36DF0(self->p8C, cTremorManager_dtor, REGION_KSEL(REGION_SEL(0xDE, 0xE1), 0xE1))
        {
            void* q = self->p1E0;
            AllocGuard g;
            cWeaponDB_dtor(q, -1);
            cMemMan_Deallocate(0, q, D_0049A890, REGION_KSEL(REGION_SEL(0xE0, 0xE3), 0xE3));
        }
        int i;
        void** pp;
        for (i = 0, pp = (void**)self; i < 4; i++, pp++) {
            void* q = pp[REGION_KSEL(REGION_SEL(0x1C8, 0x1D0), 0x1D0) / 4]; /* self->p1C8[i] */
            if (q) {
                AllocGuard g;
                cAgentData_dtor(q, -1);
                cMemMan_Deallocate(0, q, D_0049A890, REGION_KSEL(REGION_SEL(0xE4, 0xE7), 0xE7));
            }
        }
        cGameSystem_ClearNodeList(self);
        cGameSystem_ClearNodeGroups(self);
        cGameSystem_DestroyAnimationSets(self);
        cGameSystem_DestroySkeletons(self);
        cGameSystem_DestroyPlayerCameraAndScene(self);
#if REGION_KOR || REGION_PAL
        {
            void* q = self->k3C;
            LOCKC_36DF0()
            cMemMan_Deallocate(0, q, D_0049A890, 0xF8);
            UNLOCKC_36DF0()
        }
#endif
        /* member destructors (the null tests are the compiler's this-checks) */
        if (self->mC4) std_list_cCAMERA_GOBJPtr_dtor(self->mC4, 0);
        if (self->m9C) std_list_cGOBJPtr_dtor(self->m9C, 0);
        if (self->m70) std_map_cString_cSkaAnimationSetPtr_dtor(self->m70, -1);
        if (self->m54) String_Dtor(self->m54, 0);
        if (self->m3C) cLList_cHogFile_dtor(self->m3C, -1);
        if (self->m2C) std_vector_tVUMNamePairPtr_dtor(self->m2C, -1);
        cSystemContainer_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef D_0049A890 /* merge_units */
#undef EnableIntc /* merge_units */
#undef cTimerDisable_ctor /* merge_units */
#undef cTimerDisable_dtor /* merge_units */
#undef cGameSystem_ClearNodeList /* merge_units */
#undef cGameSystem_ClearNodeGroups /* merge_units */
static inline void merge_flush_func_00136DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00136DF0 */

/* merge_units: begin func_00137580 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "nested_null_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_tVUMNamePairPtr_dtor)
static inline void merge_flush_func_00137580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00137580 */

/* merge_units: begin func_00137670 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor around an out-of-line base destructor. */
DEFINE_NESTED_NULL_DTOR2(cLList_cHogFile_dtor, std_list_imp_cHogFile_dtor)
static inline void merge_flush_func_00137670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00137670 */
