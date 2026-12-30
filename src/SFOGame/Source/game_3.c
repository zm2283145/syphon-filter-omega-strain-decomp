/*
 * SFOGame/Source/game: 32 files, 001376D0-001387C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001376D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "obj_list_dtor_mid.h"

#if 0 /* merge_units */
extern "C" void std_list_deleter_cHogFile_erase_listdeleter_listdeleter(ObjListNode**, ObjList*, ObjListNode**, ObjListNode**);
#endif /* merge_units */
struct LN_9090; /* merge_units */
struct L_9090; /* merge_units */
extern "C" void std_list_deleter_cHogFile_erase_listdeleter_listdeleter(LN_9090** result, L_9090* list, LN_9090** first, LN_9090** last); /* merge_units */
namespace mu_func_001376D0 { extern "C" void std_list_deleter_cHogFile_erase_listdeleter_listdeleter(ObjListNode**, ObjList*, ObjListNode**, ObjListNode**); } /* merge_units */
#define std_list_deleter_cHogFile_erase_listdeleter_listdeleter mu_func_001376D0::std_list_deleter_cHogFile_erase_listdeleter_listdeleter /* merge_units */

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_cHogFile_erase_listdeleter_listdeleter
/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_MID(std_list_imp_cHogFile_dtor)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter
#undef std_list_deleter_cHogFile_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_001376D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001376D0 */

/* merge_units: begin func_00137750 */
#pragma push /* merge_units */
#include "region.h"
#pragma push
#pragma cplusplus on
#include "tree_node_free.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "obj_list_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "base_dtor_chain.h"
#pragma pop

#pragma cplusplus on
DEFINE_TREE_ROOT_DTOR(std_map_cString_cSkaAnimationSetPtr_dtor, std_tree_pair_cString_value_compare_destroy_nodeP)
static inline void merge_flush_func_00137750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00137750 */

/* merge_units: begin func_001377C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cGOBJPtr_dtor)
static inline void merge_flush_func_001377C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001377C0 */

/* merge_units: begin func_00137840 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cCAMERA_GOBJPtr_dtor)
static inline void merge_flush_func_00137840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00137840 */

/* merge_units: begin func_001378C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cEnvMan_dtor, std_list_cEnvSettingsPtr_dtor)
static inline void merge_flush_func_001378C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001378C0 */

/* merge_units: begin func_00137920 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cEnvSettingsPtr_dtor)
static inline void merge_flush_func_00137920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00137920 */

/* merge_units: begin func_001379A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O_001379A0 { void* vt; char pad[0x24]; char m[4]; };
extern "C" {
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
#if 0 /* merge_units */
extern "C" void cSystem_IsNetworked();
#endif /* merge_units */
int cSystem_IsNetworked(void); /* merge_units */
namespace mu_func_001379A0 { extern "C" void cSystem_IsNetworked(); } /* merge_units */
#define cSystem_IsNetworked mu_func_001379A0::cSystem_IsNetworked /* merge_units */


extern "C" void cHotboxMan_HandleMessage();
extern "C" void cSystem_getSOBJClassId();
extern "C" void cSystem_ScriptHandleMessage();
extern void * const cHotboxMan_vtable[];
#if 0 /* merge_units */
void std_list_cHotboxPtr_dtor(void* m, short f);
#endif /* merge_units */
void* std_list_cHotboxPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_001379A0 { extern "C" void std_list_cHotboxPtr_dtor(void* m, short f); } /* merge_units */
#define std_list_cHotboxPtr_dtor mu_func_001379A0::std_list_cHotboxPtr_dtor /* merge_units */




void* cSystem_dtor(void* p, short f);
void operator_delete(void* p);




}
extern "C" O_001379A0* cHotboxMan_dtor(O_001379A0* self, short del)
{
    if (self) {
        self->vt = ((char*)cHotboxMan_vtable);
        if (self->m) std_list_cHotboxPtr_dtor(self->m, 0);
        cSystem_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
void * const cHotboxMan_vtable[16] = { (void*)0x0, (void*)0x0, (void*)cHotboxMan_dtor, (void*)cHotboxMan_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
#undef cSystem_IsNetworked /* merge_units */
#undef std_list_cHotboxPtr_dtor /* merge_units */
static inline void merge_flush_func_001379A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001379A0 */

/* merge_units: begin func_00137A20 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cHotboxPtr_dtor)
static inline void merge_flush_func_00137A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00137A20 */

/* merge_units: begin func_00137AA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_vector_cNodePtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_00137AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00137AA0 */

/* merge_units: begin func_00137AB0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {


extern char D_004D9060[];
extern char D_0049A890[];
extern char D_0049AB60[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00137AB0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00137AB0::cMemMan_Allocate /* merge_units */


void cSystemContainer_ctor_void(void* p);
#if 0 /* merge_units */
void std_vector_tVUMNamePairPtr_ctor(void* p);
#endif /* merge_units */
Rel* std_vector_tVUMNamePairPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_00137AB0 { extern "C" void std_vector_tVUMNamePairPtr_ctor(void* p); } /* merge_units */
#define std_vector_tVUMNamePairPtr_ctor mu_func_00137AB0::std_vector_tVUMNamePairPtr_ctor /* merge_units */


#if 0 /* merge_units */
void std_list_deleter_cHogFile_ctor(void* p);
#endif /* merge_units */
List* std_list_deleter_cHogFile_ctor(List* l); /* merge_units */
namespace mu_func_00137AB0 { extern "C" void std_list_deleter_cHogFile_ctor(void* p); } /* merge_units */
#define std_list_deleter_cHogFile_ctor mu_func_00137AB0::std_list_deleter_cHogFile_ctor /* merge_units */

void std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR(void* p, void* a, void* b);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_ctor_void(void* p);
#endif /* merge_units */
List* std_list_deleter_voidPtr_ctor_void(List* l); /* merge_units */
namespace mu_func_00137AB0 { extern "C" void std_list_deleter_voidPtr_ctor_void(void* p); } /* merge_units */
#define std_list_deleter_voidPtr_ctor_void mu_func_00137AB0::std_list_deleter_voidPtr_ctor_void /* merge_units */

void Libc_Strcpy(void* s, char* src);
void* cVisionFxMan_ctor(void* p);
void* cWaterFx_ctor(void* p);
void* cPathSystem_ctor(void* p);
void* cGameSound_ctor(void* p);
void* cAISoundSystem_ctor(void* p);
void* cObjectiveMan_ctor(void* p);
void* cHotboxMan_ctor(void* p, int a);
void* cGameOptions_ctor(void* p);
void* cGameFrontEnd_ctor(void* p);
void* cWeaponDB_ctor(void* p);
void cSystemContainer_AddSystem(void* w, void* p);
#if 0 /* merge_units */
void std_vector_pod_int_reserve(void* p, int n);
#endif /* merge_units */
struct PRVec; /* merge_units */
void std_vector_pod_int_reserve(PRVec* v, unsigned int n); /* merge_units */
namespace mu_func_00137AB0 { extern "C" void std_vector_pod_int_reserve(void* p, int n); } /* merge_units */
#define std_vector_pod_int_reserve mu_func_00137AB0::std_vector_pod_int_reserve /* merge_units */

#if REGION_PAL
void* func_pal_0012EFB0(void* p);
#elif REGION_KOR
void* KOR_0012EFB0(void* p);
#endif
}

struct Sub2C_WC { char pad[0xC]; unsigned char bC; };
struct Blk10_WC { int f0; int f4; int f8; unsigned char bC; };
struct Blk14_WC { char pad[0x10]; int f10; };
struct Blk70_WC { char pad[0xC]; int fC; unsigned char b10; };
struct World_WC {
    void* vtbl;
    char pad4[0x10 - 0x4];
    int f10;
    char pad14[0x2C - 0x14];
    Sub2C_WC m2C;
    char pad39[0x3C - 0x39];
#if REGION_PAL
    void* f3C_pal;
#elif REGION_KOR
    void* k3C;
#endif
    char m3C[0x48 - 0x3C];
    int f48;
    int f4C;
    unsigned char b50;
    unsigned char b51;
    char pad52[2];
    int f54;
    int f58;
    int f5C;
    unsigned char b60;
    unsigned char b61;
    unsigned char b62;
    unsigned char b63;
    unsigned char b64;
    unsigned char b65;
    unsigned char b66;
    unsigned char b67;
    unsigned char b68;
    char pad69[3];
    int f6C;
#if REGION_PAL
    int f70_pal;
#elif REGION_KOR
    char k74[4];
#endif
    char m70[0x80 - 0x70];
    void* f80;
    Blk70_WC* f84;
    Blk14_WC* f88;
    void* f8C;
    void* f90;
    char pad94[4];
    void* f98;
    char m9C[0xAC - 0x9C];
    int fAC;
    int fB0;
    void* fB4;
    int fB8;
    char padBC[0xC4 - 0xBC];
    char mC4[0xD8 - 0xC4];
    unsigned char bD8;
    unsigned char bD9;
    char padDA[2];
    int fDC;
    void* fE0;
    void* fE4;
    Blk10_WC* fE8;
    int fEC;
    char padF0[0x140 - 0xF0];
    char s140[0x1C0 - 0x140];
    int f1C0;
    char pad1C4[4];
    int f1C8;
    int f1CC;
    int f1D0;
    int f1D4;
    int f1D8;
    void* f1DC;
    void* f1E0;
    char pad1E4[4];
    long f1E8;
};

#include "alloc_guard.h"
/* allocation under the scoped allocator lock (each guard keeps a 16-byte frame slot) */
static inline void* WcAlloc(int sz, int line) { AllocGuard g; return cMemMan_Allocate(0, sz, D_0049A890, line); }
#define WC_ALLOC(p, T, sz, line) p = (T)WcAlloc(sz, line);

/* map member ctor with comparator/allocator temporaries; two inline levels put them below the guards */
static inline void MapInitB(void* m) { int cmp; int alc; std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR(m, &cmp, &alc); }
static inline void MapInitA(void* m) { MapInitB(m); }

extern "C" World_WC* World_Construct(World_WC* w)
{
    cSystemContainer_ctor_void(w);
    w->vtbl = D_004D9060;
    {
        Sub2C_WC* m = &w->m2C;
        std_vector_tVUMNamePairPtr_ctor(m);
        m->bC = 1;
    }
    std_list_deleter_cHogFile_ctor(w->m3C);
    w->b50 = 0;
    w->b51 = 0;
    w->f54 = 0;
    w->f58 = 0;
    w->f5C = 0;
    w->b60 = 0;
    w->b61 = 0;
    w->b62 = 0;
    w->b63 = 0;
    w->b64 = 0;
    w->b65 = 1;
    MapInitA(w->m70);
    std_list_deleter_voidPtr_ctor_void(w->m9C);
    w->fAC = 0;
    w->fB0 = 0;
    w->fB8 = 0;
    std_list_deleter_voidPtr_ctor_void(w->mC4);
    w->bD9 = 0;
    w->fDC = 0;
    w->fE0 = 0;
    w->fE4 = 0;
    w->fE8 = 0;
    w->fEC = 0;
    w->f1E8 = 0;
    Libc_Strcpy(w->s140, D_0049AB60);
    {
        void* p;
        WC_ALLOC(p, void*, 0x200, 0x93);
        if (p) p = cVisionFxMan_ctor(p);
        w->fE0 = p;
    }
    {
        void* p;
        WC_ALLOC(p, void*, 0x460, 0x94);
        if (p) p = cWaterFx_ctor(p);
        w->fE4 = p;
    }
    {
        Blk10_WC* p;
        WC_ALLOC(p, Blk10_WC*, 0x10, 0x95);
        if (p) {
            p->f0 = 0;
            p->f4 = 0;
            p->f8 = 0;
            p->bC = 0;
        }
        w->fE8 = p;
    }
    {
        void* p;
        WC_ALLOC(p, void*, 0x7C, 0x97);
        if (p) p = cPathSystem_ctor(p);
        cSystemContainer_AddSystem(w, p);
    }
    {
        void* p;
        WC_ALLOC(p, void*, 0x54C0, 0x98);
        if (p) p = cGameSound_ctor(p);
        cSystemContainer_AddSystem(w, p);
    }
    {
        void* p;
        WC_ALLOC(p, void*, 0x20, 0x99);
        if (p) p = cAISoundSystem_ctor(p);
        cSystemContainer_AddSystem(w, p);
    }
    {
        void* p;
        WC_ALLOC(p, void*, 0x11B4, 0x9A);
        if (p) p = cObjectiveMan_ctor(p);
        cSystemContainer_AddSystem(w, p);
    }
    {
        void* p;
        WC_ALLOC(p, void*, 0x34, 0x9C);
        if (p) p = cHotboxMan_ctor(p, 0);
        w->f80 = p;
    }
    {
        Blk14_WC* p;
        WC_ALLOC(p, Blk14_WC*, 0x14, 0x9D);
        if (p) p->f10 = 0;
        w->f88 = p;
    }
    {
        Blk70_WC* p;
        WC_ALLOC(p, Blk70_WC*, 0x70, 0x9E);
        if (p) {
            std_list_deleter_voidPtr_ctor_void(p);
            p->b10 = 0;
            p->fC = 0;
        }
        w->f84 = p;
    }
    w->f8C = 0;
    {
        void* p;
        WC_ALLOC(p, void*, 0x24, 0xA0);
        if (p) p = cGameOptions_ctor(p);
        w->f1DC = p;
    }
    {
        void* p;
        WC_ALLOC(p, void*, 0x318, 0xA3);
        if (p) p = cGameFrontEnd_ctor(p);
        w->fB4 = p;
    }
    cSystemContainer_AddSystem(w, w->fB4);
    std_vector_pod_int_reserve(&w->m2C, 0x100);
    w->f98 = 0;
    w->f90 = 0;
    w->f10 = 0;
    w->f48 = 0;
    w->f4C = 0;
    {
        void* p;
        WC_ALLOC(p, void*, 0xD8, 0xB2);
        if (p) p = cWeaponDB_ctor(p);
        w->f1E0 = p;
    }
    w->f1C8 = 0;
    w->f1CC = 0;
    w->f1D0 = 0;
    w->f1D4 = 0;
    w->f1C0 = 0;
    w->f1D8 = 0;
    w->b66 = 0;
    w->b67 = 0;
    w->b68 = 0;
    w->f6C = -1;
#if REGION_PAL
    {
        void* p;
        WC_ALLOC(p, void*, 0x10, 0xC3);
        if (p) p = func_pal_0012EFB0(p);
        w->f3C_pal = p;
    }
#elif REGION_KOR
    {
        void* p;
        WC_ALLOC(p, void*, 0x10, 0xC3);
        if (p) p = KOR_0012EFB0(p);
        w->k3C = p;
    }
#endif
    return w;
}
#undef cMemMan_Allocate /* merge_units */
#undef std_vector_tVUMNamePairPtr_ctor /* merge_units */
#undef std_list_deleter_cHogFile_ctor /* merge_units */
#undef std_list_deleter_voidPtr_ctor_void /* merge_units */
#undef std_vector_pod_int_reserve /* merge_units */
static inline void merge_flush_func_00137AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00137AB0 */

/* merge_units: begin func_00138350 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(String_Dtor_138350, String_Dtor)
static inline void merge_flush_func_00138350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138350 */

/* merge_units: begin func_001383B0 */
#pragma push /* merge_units */
Rel* std_vector_tVUMNamePairPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int cSystem_IsNetworked(void) {
    return 0;
}
static inline void merge_flush_func_001383B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001383B0 */

/* merge_units: begin cAISoundSystemMessage_Clone_void */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_clone.h"
#pragma pop

#pragma cplusplus on


extern "C" char D_004D90E0[];

struct Msg_0022ED30 : ClonedMessageBase {
};

#define CLONE_BODY(p, s) p->vtable = D_004D90E0;

extern "C" {
char D_0049AEB0[] = "player_msg.hh";
}
DEFINE_MESSAGE_CLONE(cAISoundSystemMessage_Clone_void, Msg_0022ED30, 0x24, D_0049AEB0, 0x23, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001383E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cAISoundSystemMessage_Clone_void */

/* merge_units: begin cLosManager_cCollisionModelList_Game_dtor_1384E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O_001384E0 { void* vt; char pad[0x1C]; char m20[0x10]; char m30[0xC]; char m3C[4]; };
extern "C" {
extern char D_004D9100[];
extern void* const D_004D90A0[];
void std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor(void* m, short f);
void std_vector_cLosRequest_cCollisionModelList_Game_dtor(void* m, short f);

}
extern "C" O_001384E0* cLosManager_cCollisionModelList_Game_dtor_1384E0(O_001384E0* self, short del)
{
    if (self) {
        self->vt = D_004D9100;
        if (self) {
            self->vt = ((char*)D_004D90A0);
            std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor(self->m3C, -1);
            std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor(self->m30, -1);
            std_vector_cLosRequest_cCollisionModelList_Game_dtor(self->m20, -1);
            cSystem_dtor(self, 0);
        }
        if (del > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001384E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cLosManager_cCollisionModelList_Game_dtor_1384E0 */

/* merge_units: begin func_00138580 */
#pragma push /* merge_units */
void* cCollisionModelList_GetList(char* self) {
    return self + 4;
}

void cCollisionModelList_SetCenterOfActivation(void) {
}

void cCollisionModelList_Prepare(void) {
}
static inline void merge_flush_func_00138580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138580 */

/* merge_units: begin func_001385B0 */
#pragma push /* merge_units */
#pragma cplusplus on


extern "C" char nMSGLIB_cNextFrameMsg_vtable[];

struct Msg_0020E560 : ClonedMessageBase {
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = nMSGLIB_cNextFrameMsg_vtable;

extern "C" { char D_0049AEC0[] = "lib_msg.hh"; }
DEFINE_MESSAGE_CLONE(cNextFrameMsg_Clone, Msg_0020E560, 0x24, D_0049AEC0, 0x26, CLONE_BODY)
static inline void merge_flush_func_001385B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001385B0 */

/* merge_units: begin func_001386B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
namespace mu_func_001386B0 { extern "C" char * cMemMan_Allocate(int, int, char *, int); } /* merge_units */
#define cMemMan_Allocate mu_func_001386B0::cMemMan_Allocate /* merge_units */

                      
int cVector_ctor_cVectorR(...);                      
#if 0 /* merge_units */
int cMessage_ctor_cMessageR(...);
#endif /* merge_units */
struct cMessage; /* merge_units */
cMessage* cMessage_ctor_cMessageR(cMessage* self, cMessage* src); /* merge_units */
namespace mu_func_001386B0 { extern "C" int cMessage_ctor_cMessageR(...); } /* merge_units */
#define cMessage_ctor_cMessageR mu_func_001386B0::cMessage_ctor_cMessageR /* merge_units */
                    
extern char cLosRequestMessage_vtable;
extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" char * cLosRequestMessage_Clone(char * arg0) {
    char * temp_s0;

    {
        AllocGuard g;
    temp_s0 = (char *)(cMemMan_Allocate(0, 0x60, "los.hh", 0x181));
    }
    if (temp_s0 != NULL) {
        cMessage_ctor_cMessageR(temp_s0, arg0);
        F_(temp_s0, 0x0, int) = (int)(&cLosRequestMessage_vtable);
        F_(temp_s0, 0x24, int) = F_(arg0, 0x24, int);
        F_(temp_s0, 0x28, int) = F_(arg0, 0x28, int);
        F_(temp_s0, 0x2C, int) = F_(arg0, 0x2C, int);
        cVector_ctor_cVectorR(temp_s0 + 0x30, arg0 + 0x30);
        cVector_ctor_cVectorR(temp_s0 + 0x40, arg0 + 0x40);
        F_(temp_s0, 0x50, int) = F_(arg0, 0x50, int);
        F_(temp_s0, 0x54, int) = F_(arg0, 0x54, int);
        F_(temp_s0, 0x58, int) = F_(arg0, 0x58, int);
        F_(temp_s0, 0x5C, signed char) = F_(arg0, 0x5C, signed char);
    }
    return temp_s0;
}
#undef cMemMan_Allocate /* merge_units */
#undef cMessage_ctor_cMessageR /* merge_units */
static inline void merge_flush_func_001386B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001386B0 */

/* merge_units: begin func_001387C0 */
#pragma push /* merge_units */
#include "game_types.h"

extern char D_004DFD80[]; /* cMessage vtable */

/* Copy constructor: sets the vtable and copies the payload fields from src. */
cMessage* cMessage_ctor_cMessageR(cMessage* self, cMessage* src) {
    self->vtable = D_004DFD80;
    self->args[0] = src->args[0];
    self->args[1] = src->args[1];
    self->args[2] = src->args[2];
    self->args[3] = src->args[3];
    self->args[4] = src->args[4];
    self->args[5] = src->args[5];
    self->args[6] = src->args[6];
    self->flag = src->flag;
    return self;
}
static inline void merge_flush_func_001387C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001387C0 */

/* merge_units: begin func_00138820 */
#pragma push /* merge_units */
#pragma cplusplus on
struct M_00138820 { char pad[0x24]; signed char b24; char pad2[3]; int x28; unsigned char b2C; unsigned char b2D; };
extern "C" { extern char* cNetMsg_sBuffPtr; void cAgentData_NetPackStats(int x); void cAgentData_NetPack(int x); }
static inline void WriteByte(char v) { *cNetMsg_sBuffPtr = v; cNetMsg_sBuffPtr++; }
extern "C" void cNetAgentUpdateMsg_Pack(M_00138820* m)
{
    WriteByte(m->b24);
    WriteByte(m->b2C);
    WriteByte(m->b2D);
    if (m->b2C) cAgentData_NetPackStats(m->x28);
    else cAgentData_NetPack(m->x28);
}
static inline void merge_flush_func_00138820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138820 */

/* merge_units: begin func_001388D0 */
#pragma push /* merge_units */
extern int D_004EA0A0;

/* Returns the value of global D_004EA0A0. */
int cNetAgentUpdateMsg_GetMsgId(void) {
    return D_004EA0A0;
}
static inline void merge_flush_func_001388D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001388D0 */

/* merge_units: begin func_001388E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "net_msg_clone.h"
#pragma pop

#pragma cplusplus on

#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
/* Clone a network message. */
DEFINE_NET_MSG_CLONE(cNetAgentUpdateMsg_Clone, 0x30, D_0049A890, REGION_KSEL(0xC68, 0xca2), D_004D91A0,
                     NMC_B(0x24); NMC_W(0x28); NMC_UB(0x2C); NMC_UB(0x2D))
static inline void merge_flush_func_001388E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001388E0 */

/* merge_units: begin func_00138A10 */
#pragma push /* merge_units */
extern int* cMessage_Name(void*);
extern int cSystem_HandleMessage(void*, void*);
extern int cLosManager_cCollisionModelList_Game_NextFrame(void*);
extern int cLosManager_cCollisionModelList_Game_HandleRequest(void*, void*);
extern int cLosRequestMessage_mName;
extern int nMSGLIB_cNextFrameMsg_mName;
int cLosManager_cCollisionModelList_Game_HandleMessage(void* self, void* event)
{
    int type = *cMessage_Name(event);
    if (type == nMSGLIB_cNextFrameMsg_mName)
        return cLosManager_cCollisionModelList_Game_NextFrame(self);
    type = *cMessage_Name(event);
    if (type == cLosRequestMessage_mName)
        return cLosManager_cCollisionModelList_Game_HandleRequest(self, event);
    return cSystem_HandleMessage(self, event);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00138A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138A10 */

/* merge_units: begin func_00138AB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct ANode { ANode* prev; ANode* next; int val; };
struct APred { int pad; int* p; bool operator()(const int& x) const { return x == *p; } };
struct AIter {
    ANode* n;
    AIter() {}
    AIter(ANode* q) : n(q) {}
    int& operator*() const { return n->val; }
    AIter& operator++() { n = n->next; return *this; }
    bool operator==(const AIter& o) const { return n == o.n; }
    bool operator!=(const AIter& o) const { return n != o.n; }
};
struct AList {
    int size; ANode head;
    AIter begin() { return AIter(head.next); }
    AIter end() { return AIter(&head); }
};
#if 0 /* merge_units */
extern "C" void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(AIter*, AList*, AIter*, AIter*);
#endif /* merge_units */
namespace mu_func_00138AB0 { extern "C" void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(AIter*, AList*, AIter*, AIter*); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter mu_func_00138AB0::std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */




extern "C" void std_list_imp_voidPtr_remove_if(AList* l, APred pred)
{
    AIter e = l->end();
    for (AIter i = l->begin(); i != e;) {
        if (pred(*i)) {
            AIter j = i;
            for (++j; j != e; ++j)
                if (!pred(*j)) break;
            {
                AIter r, a, b;
                a = i; b = j;
                std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, l, &a, &b);
                i = r;
            }
            if (i == e) break;
        }
        ++i;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_00138AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138AB0 */

/* merge_units: begin game_138B70 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"
extern "C" { char D_0049AE90[] = "allocator.hh"; }

/* Destroy a string holder: free heap storage, optionally delete. */
namespace mu_game_138B70 { /* merge_units */
DEFINE_STREAM_STRING_DTOR(String_Dtor)
} /* merge_units */
#define String_Dtor mu_game_138B70::String_Dtor /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_game_138B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_138B70 */

/* merge_units: begin func_00138C60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_range.h"
extern "C" { char D_0049AE80[] = "allocator.hh"; }

/* Erase a range of nodes from a linked list. */
namespace mu_func_00138C60 { /* merge_units */
DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_voidPtr_erase_listdeleter_listdeleter)
} /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter mu_func_00138C60::std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_00138C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138C60 */

/* merge_units: begin func_00138DA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_one.h"

/* Erase one node from a linked list. */
DEFINE_OBJECT_LIST_ERASE_ONE(std_list_deleter_voidPtr_erase_listdeleter)
static inline void merge_flush_func_00138DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00138DA0 */

/* merge_units: begin game_138EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "list_insert_before.h"
extern "C" { char D_0049AE70[] = "allocator.hh"; }

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(std_list_deleter_voidPtr_insert)
static inline void merge_flush_game_138EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_138EA0 */

/* merge_units: begin func_00139060 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00139060 { extern "C" /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void(char* self) {
    return self + 4;
}
} /* merge_units */
#pragma pop /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void mu_func_00139060::details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void /* merge_units */



List* std_list_deleter_voidPtr_ctor_void(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void /* merge_units */
static inline void merge_flush_func_00139060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139060 */

/* merge_units: begin func_00139090 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* cHogFile_dtor(void* p, short flags);
}
struct LN_9090 { LN_9090* prev; LN_9090* next; char val[4]; };
struct L_9090 { int count; };
extern "C" void std_list_deleter_cHogFile_erase_listdeleter_listdeleter(LN_9090** result, L_9090* list, LN_9090** first, LN_9090** last)
{
    LN_9090* f = *first;
    LN_9090* l = *last;
    if (f == l) {
        *result = l;
        return;
    }
    LN_9090* lp = l->prev;
    f->prev->next = lp->next;
    lp->next->prev = f->prev;
    while (*first != *last) {
        cHogFile_dtor((*first)->val, -1);
        LN_9090* n = *first;
        *first = (*first)->next;
        if (n) {
            AllocGuard guard;
            cMemMan_Deallocate(0, n, "allocator.hh", 0x64);
        }
        list->count--;
    }
    *result = *last;
}
static inline void merge_flush_func_00139090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139090 */

/* merge_units: begin func_001391E0 */
#pragma push /* merge_units */
List* std_list_deleter_cHogFile_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_001391E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001391E0 */

/* merge_units: begin func_00139200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_0049AB70[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(std_vector_pod_int_insert, 0x1800000, 0xC00000, D_0049AB70, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00139200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139200 */

/* merge_units: begin func_001396D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_0049AB90[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(std_vector_pod_int_reserve, 0x1800000, D_0049AB90, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_001396D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001396D0 */
