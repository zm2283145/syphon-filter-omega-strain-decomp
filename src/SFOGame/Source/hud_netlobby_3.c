/*
 * SFOGame/Source/hud_netlobby: 6 files, 0027B4E0-0027B690
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0027B4E0 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))

void std_list_deleter_voidPtr_begin_void(void* out, void* list);
void std_list_GameInfoPtr_generic_iterator_ctor(void* out, void* in);
void cLListIterator_GameInfoPtr_ctor(void* out, void* in);
void std_list_GameInfoPtr_end(void* out, void* list);
void cAnimator_AnimateTo(int h, float a);
void cAnimator_StartAnimation(int h, int b, float a, float c);

#pragma opt_loop_invariants off
void cHudNetLobby_SetActive(char* arg0) {
    int sp5C;
    char* sp58;
    int sp54;
    int sp50;
    int arr[2];

    if (F_(arg0, 0x56, unsigned char) != 0) return;
    if (F_(arg0, 0x3C, int) == 0) {
        int i;
        int* q;
        __clear((char*)arr, 8);
        arr[0] = F_(arg0, 0x10, int);
        arr[1] = F_(arg0, 0x8, int);
        for (i = 0, q = arr; i < 2; i++, q++) {
            if (i == F_(arg0, 0x38, int)) {
                cAnimator_StartAnimation(*q, 1, 0.0f, 8.0f);
            } else {
                cAnimator_AnimateTo(*q, 0.0f);
            }
        }
    } else if (F_(arg0, 0x3C, int) == 1) {
        int j = 0;
        char* n;
        std_list_deleter_voidPtr_begin_void(&sp54, arg0 + 0x2C);
        std_list_GameInfoPtr_generic_iterator_ctor(&sp58, &sp54);
        n = sp58;
        std_list_GameInfoPtr_end(&sp50, arg0 + 0x2C);
        cLListIterator_GameInfoPtr_ctor(&sp5C, &sp50);
        if ((int)n != sp5C) {
            do {
                if (j == F_(arg0, 0x38, int)) {
                    cAnimator_StartAnimation(F_(F_(n, 0x8, int), 0x14, int), 1, 0.0f, 8.0f);
                } else {
                    cAnimator_AnimateTo(F_(F_(n, 0x8, int), 0x14, int), 0.0f);
                }
                n = F_(n, 0x4, char*);
                j++;
                std_list_GameInfoPtr_end(&sp50, arg0 + 0x2C);
                cLListIterator_GameInfoPtr_ctor(&sp5C, &sp50);
            } while ((int)n != sp5C);
        }
    }
}
static inline void merge_flush_func_0027B4E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B4E0 */

/* merge_units: begin func_0027B680 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud_netlobby.cc. Functions are named by address
 * until real names are known.
 */


void func_0027B680(void) {
}
static inline void merge_flush_func_0027B680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B680 */

/* merge_units: begin func_0027B690 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct Raw_B690 { int p; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
#if 0 /* merge_units */
Raw_B690 std_list_deleter_voidPtr_begin_void(void*);
#endif /* merge_units */
namespace mu_func_0027B690 { extern "C" Raw_B690 std_list_deleter_voidPtr_begin_void(void*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0027B690::std_list_deleter_voidPtr_begin_void /* merge_units */

#if 0 /* merge_units */
Raw_B690 std_list_GameInfoPtr_end(void*);
#endif /* merge_units */
namespace mu_func_0027B690 { extern "C" Raw_B690 std_list_GameInfoPtr_end(void*); } /* merge_units */
#define std_list_GameInfoPtr_end mu_func_0027B690::std_list_GameInfoPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_GameInfoPtr_generic_iterator_ctor(char**, const Raw_B690&);
#endif /* merge_units */
namespace mu_func_0027B690 { extern "C" void std_list_GameInfoPtr_generic_iterator_ctor(char**, const Raw_B690&); } /* merge_units */
#define std_list_GameInfoPtr_generic_iterator_ctor mu_func_0027B690::std_list_GameInfoPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_GameInfoPtr_ctor(char**, const Raw_B690&);
#endif /* merge_units */
namespace mu_func_0027B690 { extern "C" void cLListIterator_GameInfoPtr_ctor(char**, const Raw_B690&); } /* merge_units */
#define cLListIterator_GameInfoPtr_ctor mu_func_0027B690::cLListIterator_GameInfoPtr_ctor /* merge_units */

void cInterfaceElement_Destroy(void*);
void cInterface_dtor(void*, int);
#if 0 /* merge_units */
void std_list_GameInfoPtr_dtor(void*, int);
#endif /* merge_units */
void* std_list_GameInfoPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0027B690 { extern "C" void std_list_GameInfoPtr_dtor(void*, int); } /* merge_units */
#define std_list_GameInfoPtr_dtor mu_func_0027B690::std_list_GameInfoPtr_dtor /* merge_units */


void operator_delete(void*);
extern char D_004A9270;
}
extern "C" char* cHudNetLobby_dtor(char* self, short flag) {
    if (self) {
        char* end;
        {
            char* e;
            char* n;
            char* it;
            std_list_GameInfoPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(self + 0x2C));
            n = it;
            while ((cLListIterator_GameInfoPtr_ctor(&end, std_list_GameInfoPtr_end(self + 0x2C)), n != end)) {
                e = F_(n, 0x8, char*);
                {
                    AllocGuard g;
                    if (e) { if (F_(e, 0x14, void*)) cInterfaceElement_Destroy(F_(e, 0x14, void*)); }
                    cMemMan_Deallocate(0, e, &D_004A9270, 0x68);
                }
                n = F_(n, 0x4, char*);
            }
        }
        {
            char* p = F_(self, 0x0, char*);
            AllocGuard g;
            cInterface_dtor(p, -1);
            cMemMan_Deallocate(0, p, &D_004A9270, 0x6A);
        }
        if (self + 0x2C) std_list_GameInfoPtr_dtor(self + 0x2C, 0);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GameInfoPtr_end /* merge_units */
#undef std_list_GameInfoPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_GameInfoPtr_ctor /* merge_units */
#undef std_list_GameInfoPtr_dtor /* merge_units */
static inline void merge_flush_func_0027B690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B690 */

/* merge_units: begin func_0027B880 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_GameInfoPtr_dtor)
static inline void merge_flush_func_0027B880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B880 */

/* merge_units: begin func_0027B900 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern char D_00504040;
extern int D_00504058;
extern void std_list_deleter_voidPtr_ctor_void(ScalarCollection*);
extern int* LoadInterface_charP_cHogFileR(int, int);
extern int cInterfaceModel_Activate(int, int, int);

/* Constructor: init embedded collection, acquire a handle and clear all fields. */
Unk27B900* cHudNetLobby_ctor(Unk27B900* self, int a1, int a2) {
    std_list_deleter_voidPtr_ctor_void(&self->list);
    self->unk50 = 3658;
    self->handle = LoadInterface_charP_cHogFileR(a2, a1);
    cInterfaceModel_Activate(*self->handle, 0, 1);
    self->unk38 = 0;
    self->unk3C = 0;
    self->unk04 = 0;
    self->unk0C = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk14 = 0;
    self->unk28 = 0;
    self->unk54 = 0;
    self->unk55 = 0;
    self->unk56 = 0;
    D_00504040 = 0;
    return self;
}

int cNetTaserMsg_GetMsgId(void) {
    return D_00504058;
}
static inline void merge_flush_func_0027B900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B900 */

/* merge_units: begin func_0027B9C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"
#include "v4_asm_copy.h"

/* Clone a network message (payload ends with a 16-byte vector at 0x40). */
#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
extern "C" { char D_004A92A8[] = "netTaserMsg.hh"; }
DEFINE_NET_MSG_CLONE(cNetTaserMsg_Clone, 0x50, D_004A92A8, 0x22, D_004DCDA0,
                     NMC_B(0x24); NMC_W(0x28); NMC_W(0x2C); NMC_UB(0x30); NMC_W(0x34);
                     { char* d = (char*)p + 0x40; char* s = (char*)self + 0x40; V4Copy(d, s); })
static inline void merge_flush_func_0027B9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B9C0 */
