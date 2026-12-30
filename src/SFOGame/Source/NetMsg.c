/*
 * SFOGame/Source/NetMsg: 11 files, 00281C80-002821A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00281C80 */
#pragma push /* merge_units */
#include "types.h"
extern unsigned char* cNetMsg_sBuffPtr;
extern int strlen(const char* s);
static inline void W16_00281C80(int v) { short s = v; *cNetMsg_sBuffPtr++ = s; *cNetMsg_sBuffPtr++ = s >> 8; }
void cNetMsg_PutString(char* str) {
    int n = strlen(str) + 1;
    int i;
    W16_00281C80(n);
    for (i = 0; i < n; i++) *cNetMsg_sBuffPtr++ = str[i];
}
static inline void merge_flush_func_00281C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281C80 */

/* merge_units: begin func_00281E90 */
#pragma push /* merge_units */
static inline short R16_00281E90(void) { unsigned char lo = *(char*)cNetMsg_sBuffPtr++; unsigned char hi = *(char*)cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline char R8_00281E90(void) { return *(char*)cNetMsg_sBuffPtr++; }
void cNetMsg_GetString(char* str) {
    int n = R16_00281E90();
    int i;
    for (i = 0; i < n; i++) str[i] = R8_00281E90();
}
static inline void merge_flush_func_00281E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281E90 */

/* merge_units: begin func_00282020 */
#pragma push /* merge_units */
static inline void W16_00282020(int v) { short s = v; *(char*)cNetMsg_sBuffPtr++ = s; *(char*)cNetMsg_sBuffPtr++ = s >> 8; }
static inline void W32_00282020(int v) { W16_00282020((unsigned short)v); W16_00282020(v >> 16); }
typedef struct O_00282020 { char pad[0xC]; int id; } O_00282020;
void cNetMsg_PutGOBJ(O_00282020* o) {
    if (o) {
        W32_00282020(o->id);
    } else {
        W32_00282020(-1);
    }
}
static inline void merge_flush_func_00282020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282020 */

/* merge_units: begin func_00282160 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cNetMsg_GetID(int* handle);
#endif /* merge_units */
void cNetMsg_GetID(); /* merge_units */

extern int nGobjManager_LookupGOBJ_cObjectIdR(int* handle);
/* Look up a handle and store the result in *out. */
void cNetMsg_GetGOBJ(int* out)
{
    int handle = -1;
    cNetMsg_GetID(&handle);
    *out = nGobjManager_LookupGOBJ_cObjectIdR(&handle);
}
static inline void merge_flush_func_00282160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282160 */

/* merge_units: begin func_002821A0 */
#pragma push /* merge_units */
/* Reads a little-endian 16-bit value from the cursor. */
static inline short ReadShort(void) {
    unsigned char lo = *cNetMsg_sBuffPtr++;
    unsigned char hi = *cNetMsg_sBuffPtr++;
    return lo + (hi << 8);
}

/* Reads two 16-bit halves from the cursor and stores them as one 32-bit word. */
void cNetMsg_GetID(unsigned int* out) {
    unsigned short low = ReadShort();
    unsigned short high = ReadShort();
    *out = low + (high << 16);
}
static inline void merge_flush_func_002821A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002821A0 */

/* merge_units: begin cPlaySoundMsg_InitNet_void_2 */
#pragma push /* merge_units */
#include "net_register_type.h"

typedef struct Proto_00282240 { short a; short b; char c[0x100]; } Proto_00282240;
extern char D_005061C8[];
#if 0 /* merge_units */
extern void cNetMsg_Callback(void);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pk2822F0; /* merge_units */
#pragma pop /* merge_units */
int cNetMsg_Callback(int a0, int a1, int a2, struct Pk2822F0* arg); /* merge_units */
#define cNetMsg_Callback(a0, a1, a2, a3) ((void)cNetMsg_Callback((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */




NETREG_BEGIN(cPlaySoundMsg_InitNet_void_2, Proto_00282240)
NETREG_FIELD(b, 2, 1)
NETREG_FIELD(a, 2, 1)
NETREG_FIELD(c, 1, 0x100)
NETREG_END(D_005061C8, cNetMsg_Callback)
#undef cNetMsg_Callback /* merge_units */
static inline void merge_flush_cPlaySoundMsg_InitNet_void_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_InitNet_void_2 */

/* merge_units: begin func_002822F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
typedef struct Pk2822F0 { int kind; int id; short len; short idx; unsigned char data[1]; } Pk2822F0;
typedef void (*Fn2822F0)(void*);
typedef struct Vec2822F0 { int a; int b; Fn2822F0* data; } Vec2822F0;
extern "C" {
extern unsigned char cDME_m_bNetSync;
extern int cNetMsg_sNumFuncs;
void** cNetObj_GetNetSystem(int);
#if 0 /* merge_units */
Vec2822F0* cNetMsg_GetFuncList(void);
#endif /* merge_units */
int* cNetMsg_GetFuncList(void); /* merge_units */
#define cNetMsg_GetFuncList() ((Vec2822F0 *)cNetMsg_GetFuncList()) /* merge_units */




}
#pragma push
#pragma opt_propagation off
extern "C" int cNetMsg_Callback(int a0, int a1, int a2, Pk2822F0* arg) {
    NetRecvGuard g;
    Pk2822F0* p = arg;
    if (cDME_m_bNetSync) {
        void** e = cNetObj_GetNetSystem(p->id);
        void* obj;
        short idx;
        obj = 0; if (e) obj = *e;
        idx = p->idx;
        if (idx < cNetMsg_sNumFuncs && idx >= 0) {
            Fn2822F0 fn = cNetMsg_GetFuncList()->data[(short)idx];
            unsigned char* save = cNetMsg_sBuffPtr;
            cNetMsg_sBuffPtr = p->data;
            fn(obj);
            cNetMsg_sBuffPtr = save;
        }
    }
    return p->len + 0xC;
}
#pragma pop
#undef cNetMsg_GetFuncList /* merge_units */
static inline void merge_flush_func_002822F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002822F0 */

/* merge_units: begin func_002823E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct Msg2823E0 {
    VPAD4(a) virtual void Write(); virtual short Kind();
};
typedef struct Buf2823E0 { char pad[8]; short len; short kind; unsigned char data[1]; } Buf2823E0;
extern "C" {
#if 0 /* merge_units */
extern int D_005061C8;
#endif /* merge_units */
extern char D_005061C8 []; /* merge_units */
#define D_005061C8 (*(int*)&D_005061C8) /* merge_units */



void Event_PackHeader(Msg2823E0* e, int a1, int* type, int a3, int a4, unsigned int size, void* buf);
void printf(char* format, ...);
}
#pragma push
#pragma opt_propagation off
extern "C" int cNetMsg_Pack(Msg2823E0* e, int a1, int* type, int a3, int a4, unsigned int size, void* buf) {
    int r = -1;
    if (size >= 0x10C && buf) {
        Buf2823E0* b = (Buf2823E0*)buf;
        unsigned char* save;
        int n;
        Event_PackHeader(e, a1, type, a3, a4, size, buf);
        b->kind = e->Kind();
        save = cNetMsg_sBuffPtr;
        cNetMsg_sBuffPtr = b->data;
        e->Write();
        n = cNetMsg_sBuffPtr - b->data;
        cNetMsg_sBuffPtr = save;
b->len = n;
        if (type) {
            r = n + 0xC;
            *type = D_005061C8;
        }
    }
    if ((unsigned int)r > 0x10C) printf("size = %d\n", r);
    return r;
}
#pragma pop
#undef D_005061C8 /* merge_units */
static inline void merge_flush_func_002823E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002823E0 */

/* merge_units: begin func_002824D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern int std_vector_pod_int_insert(PtrVec*, int*, int, int*);
extern int std_vector_void_cSystem_push_back(PtrVec*, int*);
#if 0 /* merge_units */
extern PtrVec* cNetMsg_GetFuncList(void);
#endif /* merge_units */
#define cNetMsg_GetFuncList() ((PtrVec *)cNetMsg_GetFuncList()) /* merge_units */






/* Appends a value to the list from cNetMsg_GetFuncList and hands out the next id from cNetMsg_sNumFuncs. */
int cNetMsg_RegisterMsg(int value, int* outId) {
    int tmp;

    tmp = value;
    std_vector_void_cSystem_push_back(cNetMsg_GetFuncList(), &tmp);
    *outId = cNetMsg_sNumFuncs;
    cNetMsg_sNumFuncs = cNetMsg_sNumFuncs + 1;
    return *outId;
}

/* push_back */
int std_vector_void_cSystem_push_back(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
#undef cNetMsg_GetFuncList /* merge_units */
static inline void merge_flush_func_002824D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002824D0 */

/* merge_units: begin tank_282550 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int __register_global_object(int *, int *, int *);          
int std_vector_void_cSystem_ctor(int *);                               
extern signed char D_005061E0;
extern int D_005061E8;
extern int D_00506200;
extern signed char D_0050620C;
extern void* cArray_void_cSystem_dtor(void*, short);

int *cNetMsg_GetFuncList(void) {
    if (D_005061E0 == 0) {
        std_vector_void_cSystem_ctor(&D_00506200);
        D_0050620C = 1;
        __register_global_object(&D_00506200, (int *)&cArray_void_cSystem_dtor, &D_005061E8);
        D_005061E0 = 1;
    }
    return &D_00506200;
}
static inline void merge_flush_tank_282550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tank_282550 */

/* merge_units: begin tank_2825C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

/* Deleting destructor around an out-of-line base destructor. */
DEFINE_NESTED_NULL_DTOR2(cArray_void_cSystem_dtor, std_vector_imp_void_cSystem_1_dtor)
static inline void merge_flush_tank_2825C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tank_2825C0 */
