/*
 * Libs/SFOLib/Source/NPCInfoObject: 8 files, 00434BE0-004355D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin cNPCInfoObject_SetInActiveTerrain */
#pragma push /* merge_units */
#include "types.h"

#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
void Alloc_Lock(int id);
#endif /* merge_units */
void Alloc_Lock(int id); /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

                                    
#if 0 /* merge_units */
void EnableIntc(int id);
#endif /* merge_units */
void EnableIntc(int id); /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

                                  
#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
char* cMemMan_Allocate(...); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */

                      
int std_tree_pair_tNPCInfoPtr_value_compare_insert_one(char *, char *, void **);                 
extern char D_004BFCA0;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern char D_00582B50;

#pragma push
#pragma opt_common_subs off
void cNPCInfoObject_SetInActiveTerrain(int d0, char * arg1, signed char arg2) {
    struct { char pad40[8]; char * f48; signed char f4C[4]; int f50[4]; } sl;
    char * temp_s0;

    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s0 = cMemMan_Allocate(0, 0x14, &D_004BFCA0, 0x300);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (temp_s0 != NULL) {
        F_(temp_s0, 0x4, unsigned char) = F_(arg1, 0x4, unsigned char);
        F_(temp_s0, 0x0, int) = F_(arg1, 0x0, int);
        F_(temp_s0, 0x5, unsigned char) = F_(arg1, 0x5, unsigned char);
        F_(temp_s0, 0x6, unsigned char) = F_(arg1, 0x6, unsigned char);
        F_(temp_s0, 0xA, unsigned char) = F_(arg1, 0xA, unsigned char);
        F_(temp_s0, 0x7, unsigned char) = F_(arg1, 0x7, unsigned char);
        F_(temp_s0, 0xB, unsigned char) = F_(arg1, 0xB, unsigned char);
        F_(temp_s0, 0x8, unsigned char) = F_(arg1, 0x8, unsigned char);
        F_(temp_s0, 0xC, unsigned char) = F_(arg1, 0xC, unsigned char);
        F_(temp_s0, 0x9, unsigned char) = F_(arg1, 0x9, unsigned char);
        F_(temp_s0, 0xD, unsigned char) = F_(arg1, 0xD, unsigned char);
        F_(temp_s0, 0x10, int) = F_(arg1, 0x10, int);
    }
    sl.f48 = temp_s0;
    sl.f4C[0] = arg2;
    std_tree_pair_tNPCInfoPtr_value_compare_insert_one(sl.f50, &D_00582B50, &sl.f48);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_cNPCInfoObject_SetInActiveTerrain(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNPCInfoObject_SetInActiveTerrain */

/* merge_units: begin cNPCInfoObject_AddPendingOwnership */
#pragma push /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma mpwc_relax on
                      
#if 0 /* merge_units */
int std_list_tNPCInfoPtr_push_back(char *, void **);
#endif /* merge_units */
int std_list_tNPCInfoPtr_push_back(...); /* merge_units */
#define std_list_tNPCInfoPtr_push_back(a0, a1) (std_list_tNPCInfoPtr_push_back((char *)(a0), (void * *)(a1))) /* merge_units */


extern char D_00582B10;

void cNPCInfoObject_AddPendingOwnership(int d0, char * arg1) {
    char * sp3C;
    char * temp_s0;

    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s0 = cMemMan_Allocate(0, 0x14, &D_004BFCA0, 0x2F4);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (temp_s0 != NULL) {
        F_(temp_s0, 0x4, unsigned char) = F_(arg1, 0x4, unsigned char);
        F_(temp_s0, 0x0, int) = F_(arg1, 0x0, int);
        F_(temp_s0, 0x5, unsigned char) = F_(arg1, 0x5, unsigned char);
        F_(temp_s0, 0x6, unsigned char) = F_(arg1, 0x6, unsigned char);
        F_(temp_s0, 0xA, unsigned char) = F_(arg1, 0xA, unsigned char);
        F_(temp_s0, 0x7, unsigned char) = F_(arg1, 0x7, unsigned char);
        F_(temp_s0, 0xB, unsigned char) = F_(arg1, 0xB, unsigned char);
        F_(temp_s0, 0x8, unsigned char) = F_(arg1, 0x8, unsigned char);
        F_(temp_s0, 0xC, unsigned char) = F_(arg1, 0xC, unsigned char);
        F_(temp_s0, 0x9, unsigned char) = F_(arg1, 0x9, unsigned char);
        F_(temp_s0, 0xD, unsigned char) = F_(arg1, 0xD, unsigned char);
        F_(temp_s0, 0x10, int) = F_(arg1, 0x10, int);
    }
    sp3C = temp_s0;
    std_list_tNPCInfoPtr_push_back(&D_00582B10, &sp3C);
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef std_list_tNPCInfoPtr_push_back /* merge_units */
static inline void merge_flush_cNPCInfoObject_AddPendingOwnership(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNPCInfoObject_AddPendingOwnership */

/* merge_units: begin func_00434E20 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
char * cMemMan_Allocate(...);                      
int std_list_deleter_voidPtr_erase_listdeleter(...);                     
                          
int std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(...);                      
                        
                          
                      
int std_list_tNPCInfoPtr_push_back(...);
extern char D_00582AB0;
extern char D_00582AD0;
}
struct Raw_4E20 { int p; Raw_4E20() {} };
extern "C" Raw_4E20 std_list_deleter_voidPtr_begin_void(void*);
extern "C" Raw_4E20 std_list_tNPCInfoPtr_end(void*);
extern "C" void std_list_tNPCInfoPtr_generic_iterator_ctor(char**, const Raw_4E20&);
extern "C" void cLListIterator_tNPCInfoPtr_ctor(char**, const Raw_4E20&);
static inline void Begin_4E20(char** out) { std_list_tNPCInfoPtr_generic_iterator_ctor(out, std_list_deleter_voidPtr_begin_void(&D_00582AB0)); }
static inline void End_4E20(char** out) { cLListIterator_tNPCInfoPtr_ctor(out, std_list_tNPCInfoPtr_end(&D_00582AB0)); }


extern "C" void cNPCInfoObject_AddPendingDeactivate(int d0, char * arg1) {
    char * sp7C;
    char * sp78;
    char * temp_s0;
    {
        AllocGuard g;
    temp_s0 = cMemMan_Allocate(0, 0x14, &D_004BFCA0, 0x2D5);
    }
    if (temp_s0 != NULL) {
        F_(temp_s0, 0x4, unsigned char) = F_(arg1, 0x4, unsigned char);
        F_(temp_s0, 0x0, int) = F_(arg1, 0x0, int);
        F_(temp_s0, 0x5, unsigned char) = F_(arg1, 0x5, unsigned char);
        F_(temp_s0, 0x6, unsigned char) = F_(arg1, 0x6, unsigned char);
        F_(temp_s0, 0xA, unsigned char) = F_(arg1, 0xA, unsigned char);
        F_(temp_s0, 0x7, unsigned char) = F_(arg1, 0x7, unsigned char);
        F_(temp_s0, 0xB, unsigned char) = F_(arg1, 0xB, unsigned char);
        F_(temp_s0, 0x8, unsigned char) = F_(arg1, 0x8, unsigned char);
        F_(temp_s0, 0xC, unsigned char) = F_(arg1, 0xC, unsigned char);
        F_(temp_s0, 0x9, unsigned char) = F_(arg1, 0x9, unsigned char);
        F_(temp_s0, 0xD, unsigned char) = F_(arg1, 0xD, unsigned char);
        F_(temp_s0, 0x10, int) = F_(arg1, 0x10, int);
    }
    sp7C = temp_s0;
    std_list_tNPCInfoPtr_push_back(&D_00582AD0, &sp7C);
    {
    char * sp70;
    int * temp_s2;
    char * temp_s0_2;
    char * var_s1;
    Begin_4E20(&sp70);
    var_s1 = sp70;
    while ((End_4E20(&sp78), (int)(var_s1) != (int)(sp78))) {
            temp_s2 = (int *)(F_(var_s1, 0x8, int));
            char * temp_s0_2 = var_s1;
            var_s1 = (char *)(F_(var_s1, 0x4, int));
            if (*temp_s2 == F_(arg1, 0x0, int)) {
                {
                    AllocGuard g;
                cMemMan_Deallocate(0, temp_s2, &D_004BFCA0, 0x2E6);
                }
                {
                char * sp68;
                int sp64;
                int sp60;
                sp68 = temp_s0_2;
                std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&sp60, &sp68);
                std_list_deleter_voidPtr_erase_listdeleter(&sp64, &D_00582AB0, &sp60);
                }
            }
    }

    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00434E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00434E20 */

/* merge_units: begin func_00435070 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
}
static inline void Begin_4E20_00435070(char** out) { std_list_tNPCInfoPtr_generic_iterator_ctor(out, std_list_deleter_voidPtr_begin_void(&D_00582AD0)); }
static inline void End_4E20_00435070(char** out) { cLListIterator_tNPCInfoPtr_ctor(out, std_list_tNPCInfoPtr_end(&D_00582AD0)); }


extern "C" void cNPCInfoObject_AddPendingActivate(int d0, char * arg1) {
    char * sp7C;
    char * sp78;
    char * temp_s0;
    {
        AllocGuard g;
    temp_s0 = cMemMan_Allocate(0, 0x14, &D_004BFCA0, 0x2B5);
    }
    if (temp_s0 != NULL) {
        F_(temp_s0, 0x4, unsigned char) = F_(arg1, 0x4, unsigned char);
        F_(temp_s0, 0x0, int) = F_(arg1, 0x0, int);
        F_(temp_s0, 0x5, unsigned char) = F_(arg1, 0x5, unsigned char);
        F_(temp_s0, 0x6, unsigned char) = F_(arg1, 0x6, unsigned char);
        F_(temp_s0, 0xA, unsigned char) = F_(arg1, 0xA, unsigned char);
        F_(temp_s0, 0x7, unsigned char) = F_(arg1, 0x7, unsigned char);
        F_(temp_s0, 0xB, unsigned char) = F_(arg1, 0xB, unsigned char);
        F_(temp_s0, 0x8, unsigned char) = F_(arg1, 0x8, unsigned char);
        F_(temp_s0, 0xC, unsigned char) = F_(arg1, 0xC, unsigned char);
        F_(temp_s0, 0x9, unsigned char) = F_(arg1, 0x9, unsigned char);
        F_(temp_s0, 0xD, unsigned char) = F_(arg1, 0xD, unsigned char);
        F_(temp_s0, 0x10, int) = F_(arg1, 0x10, int);
    }
    sp7C = temp_s0;
    std_list_tNPCInfoPtr_push_back(&D_00582AB0, &sp7C);
    {
    char * sp70;
    int * temp_s2;
    char * temp_s0_2;
    char * var_s1;
    Begin_4E20_00435070(&sp70);
    var_s1 = sp70;
    while ((End_4E20_00435070(&sp78), (int)(var_s1) != (int)(sp78))) {
            temp_s2 = (int *)(F_(var_s1, 0x8, int));
            char * temp_s0_2 = var_s1;
            var_s1 = (char *)(F_(var_s1, 0x4, int));
            if (*temp_s2 == F_(arg1, 0x0, int)) {
                {
                    AllocGuard g;
                cMemMan_Deallocate(0, temp_s2, &D_004BFCA0, 0x2C6);
                }
                {
                char * sp68;
                int sp64;
                int sp60;
                sp68 = temp_s0_2;
                std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&sp60, &sp68);
                std_list_deleter_voidPtr_erase_listdeleter(&sp64, &D_00582AD0, &sp60);
                }
            }
    }

    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00435070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00435070 */

/* merge_units: begin func_004352C0 */
#pragma push /* merge_units */
#define LOCALID_(X) { int ld_a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */ if (cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, ld_a); X = cDME_m_nClientIndex; } else X = 0; }
#pragma mpwc_relax on
int NetGetObject(void **, int);                      
int NetGetMyClientIndex(int *, int);                        
int NetReleaseObjectPrivateOwnership(int);                               
extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char D_005827A0;
extern unsigned char D_005827A8;
extern unsigned char D_005827B0;
extern unsigned char D_005827B8;
extern unsigned char D_005827C0;
extern int cNPCInfoObject_DMEInstanceID1;
extern int cNPCInfoObject_DMEInstanceID2;
extern int cNPCInfoObject_DMEInstanceID3;
extern int cNPCInfoObject_DMEInstanceID4;
extern int cNPCInfoObject_DMEInstanceID5;

void cNPCInfoObject_CheckForPendingRelease(void) {
    int sp3C;
    int sp38;
    int sp34;
    int sp30;
    int sp2C;
    int temp_s0;
    int temp_s0_2;
    int temp_s0_3;
    int temp_s0_4;
    int temp_s0_5;
    int var_a0;
    int var_a0_2;
    int var_a0_3;
    int var_a0_4;
    int var_a0_5;

    if (D_005827A0 != 0) {
        temp_s0 = cNPCInfoObject_DMEInstanceID1;
        NetGetObject(&sp3C, temp_s0);
        if (sp3C != NULL) {
            LOCALID_(var_a0)
            if (F_(sp3C, 0x4, int) == var_a0) {
                NetReleaseObjectPrivateOwnership(temp_s0);
            }
        }
        D_005827A0 = 0;
    }
    if (D_005827A8 != 0) {
        temp_s0_2 = cNPCInfoObject_DMEInstanceID2;
        NetGetObject(&sp38, temp_s0_2);
        if (sp38 != NULL) {
            LOCALID_(var_a0_2)
            if (F_(sp38, 0x4, int) == var_a0_2) {
                NetReleaseObjectPrivateOwnership(temp_s0_2);
            }
        }
        D_005827A8 = 0;
    }
    if (D_005827B0 != 0) {
        temp_s0_3 = cNPCInfoObject_DMEInstanceID3;
        NetGetObject(&sp34, temp_s0_3);
        if (sp34 != NULL) {
            LOCALID_(var_a0_3)
            if (F_(sp34, 0x4, int) == var_a0_3) {
                NetReleaseObjectPrivateOwnership(temp_s0_3);
            }
        }
        D_005827B0 = 0;
    }
    if (D_005827B8 != 0) {
        temp_s0_4 = cNPCInfoObject_DMEInstanceID4;
        NetGetObject(&sp30, temp_s0_4);
        if (sp30 != NULL) {
            LOCALID_(var_a0_4)
            if (F_(sp30, 0x4, int) == var_a0_4) {
                NetReleaseObjectPrivateOwnership(temp_s0_4);
            }
        }
        D_005827B8 = 0;
    }
    if (D_005827C0 != 0) {
        temp_s0_5 = cNPCInfoObject_DMEInstanceID5;
        NetGetObject(&sp2C, temp_s0_5);
        if (sp2C != NULL) {
            LOCALID_(var_a0_5)
            if (F_(sp2C, 0x4, int) == var_a0_5) {
                NetReleaseObjectPrivateOwnership(temp_s0_5);
            }
        }
        D_005827C0 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004352C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004352C0 */

/* merge_units: begin func_004355D0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "npc_auth.h"
#include "npc_info_rec.h"


#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern char D_004BFCA0[];
#endif /* merge_units */
#define D_004BFCA0 ((char*)&D_004BFCA0) /* merge_units */

extern unsigned char D_005721B8;
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bNetSync;
extern unsigned char cNPCInfoObject_m_bCreated;
extern unsigned char cNPCInfoObject_m_bCreateNetVersion;
#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */

void cNPCInfoObject_CreateNPCInfoStruct(int a);
void cNPCInfoObject_CheckForScheduledRequest(int a);
}
struct E_004355D0 {
    int id;
    unsigned char a, b;
    unsigned char c[4];
    unsigned char d[4];
    char pad[2];
    void Init() { id = -1; a = 0xFF; b = 0xFF; c[0] = 0; d[0] = 1; c[1] = 0; d[1] = 1; c[2] = 0; d[2] = 1; c[3] = 0; d[3] = 1; }
};
extern "C" {
extern E_004355D0* cNPCInfoObject_m_NpcInfo1;
extern E_004355D0* cNPCInfoObject_m_NpcInfo2;
extern E_004355D0* cNPCInfoObject_m_NpcInfo3;
extern E_004355D0* cNPCInfoObject_m_NpcInfo4;
extern E_004355D0* cNPCInfoObject_m_NpcInfo5;
}
inline void* operator new(unsigned int, void* p) { return p; }
static inline void* New_004355D0(int size, int line) { AllocGuard g; return cMemMan_Allocate(0, size, D_004BFCA0, line); }
static inline void Del_004355D0(void* p, int line) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BFCA0, line); } }
#define NEWARR(dst, line) { E_004355D0* p = (E_004355D0*)New_004355D0(sizeof(E_004355D0) * 29, line); if (p) { E_004355D0* q = p; do { q->Init(); q++; } while (q != p + 29); } dst = p; }
extern "C" void cNPCInfoObject_Setup(int arg)
{
    if (D_005721B8) return;
    if (cDME_m_bNetSync) {
        if (cNPCInfoObject_m_bCreated && !cNPCInfoObject_m_bCreateNetVersion) {
            if (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1) {
                E_004355D0* p0 = cNPCInfoObject_m_NpcInfo1;
                E_004355D0* p1 = cNPCInfoObject_m_NpcInfo2;
                E_004355D0* p2 = cNPCInfoObject_m_NpcInfo3;
                E_004355D0* p3 = cNPCInfoObject_m_NpcInfo4;
                E_004355D0* p4 = cNPCInfoObject_m_NpcInfo5;
                cNPCInfoObject_CreateNPCInfoStruct(arg);
                Del_004355D0(p0, 0x24E);
                Del_004355D0(p1, 0x251);
                Del_004355D0(p2, 0x254);
                Del_004355D0(p3, 0x257);
                Del_004355D0(p4, 0x25A);
                cNPCInfoObject_m_bCreateNetVersion = 1;
            }
        }
        cNPCInfoObject_CheckForScheduledRequest(arg);
        return;
    }
    if (!cNPCInfoObject_m_bCreated && cDME_m_bIsMultiplayer) {
        NEWARR(cNPCInfoObject_m_NpcInfo1, 0x269);
        NEWARR(cNPCInfoObject_m_NpcInfo2, 0x26A);
        NEWARR(cNPCInfoObject_m_NpcInfo3, 0x26B);
        NEWARR(cNPCInfoObject_m_NpcInfo4, 0x26C);
        NEWARR(cNPCInfoObject_m_NpcInfo5, 0x26D);
        cNPCInfoObject_m_bCreated = 1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004BFCA0 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_004355D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004355D0 */

/* merge_units: begin func_00435D80 */
#pragma push /* merge_units */
#define D_004BFCA0 ((char*)&D_004BFCA0) /* merge_units */
#if 0 /* merge_units */
void Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */


#if 0 /* merge_units */
void EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */


#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */


#if 0 /* merge_units */
void std_list_tNPCInfoPtr_push_back(char*, NpcInfoMsg**);
#endif /* merge_units */
#define std_list_tNPCInfoPtr_push_back(a0, a1) ((void)std_list_tNPCInfoPtr_push_back((char *)(a0), (NpcInfoMsg * *)(a1))) /* merge_units */

extern char D_00582B30[];

void cNPCInfoObject_DisconnectOwner(int self, int key, unsigned char v)
{
    int h;
    NpcInfoMsg* m;
    NpcInfoRec* r;
    if (NpcAuth_IsLocal()) {
        r = cNPCInfoObject_Find(key, &h);
        if (r) {
            NpcInfoMsg* t;
            if (cTimerDisable_m_bEnable) Alloc_Lock(9);
            g_ProfileLockDepth++;
            t = (NpcInfoMsg*)cMemMan_Allocate(0, 0x14, D_004BFCA0, 0x20E);
            if (cTimerDisable_m_bEnable) EnableIntc(9);
            g_ProfileLockDepth--;
            if (t) NPC_INFO_COPY(*t, r)
            m = t;
            if (m) {
                m->a6[r->b4] = 0;
                m->state = r->b4;
                m->b4 = v;
                m->f10 = h;
                r->a6[r->b4] = 0;
                r->b4 = v;
                std_list_tNPCInfoPtr_push_back(D_00582B30, &m);
                cNPCInfoObject_GetPrivateCopy(self, h);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004BFCA0 /* merge_units */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef std_list_tNPCInfoPtr_push_back /* merge_units */
static inline void merge_flush_func_00435D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00435D80 */

/* merge_units: begin func_00435F30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo1;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo1 (*(NpcInfoRec **)&cNPCInfoObject_m_NpcInfo1) /* merge_units */


#if 0 /* merge_units */
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo2;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo2 (*(NpcInfoRec **)&cNPCInfoObject_m_NpcInfo2) /* merge_units */


#if 0 /* merge_units */
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo3;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo3 (*(NpcInfoRec **)&cNPCInfoObject_m_NpcInfo3) /* merge_units */


#if 0 /* merge_units */
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo4;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo4 (*(NpcInfoRec **)&cNPCInfoObject_m_NpcInfo4) /* merge_units */


#if 0 /* merge_units */
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo5;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo5 (*(NpcInfoRec **)&cNPCInfoObject_m_NpcInfo5) /* merge_units */

void cNPCInfoObject_Setup(int self);
#if 0 /* merge_units */
NpcInfoRec* cNPCInfoObject_Find(int* key, int* out);
#endif /* merge_units */
#define cNPCInfoObject_Find(a0, a1) (cNPCInfoObject_Find((int)(a0), (a1))) /* merge_units */


void cNPCInfoObject_GetPrivateCopy(int self, int h);
void cNPCInfoObject_AddPendingAdd(int self, NpcInfoMsg* m);

void cNPCInfoObject_Add(int self, int* key, unsigned char v)
{
    cNPCInfoObject_Setup(self);
    if (cNPCInfoObject_m_bCreateNetVersion) {
        NpcInfoMsg m;
        int j;
        m.key = -1;
        m.b4 = 0xFF;
        m.state = 0xFF;
        for (j = 0; j < 4; j++) { m.a6[j] = 0; m.aA[j] = 1; }
        m.f10 = 0;
        m.key = *key;
        m.b4 = v;
        cNPCInfoObject_AddPendingAdd(self, &m);
        cNPCInfoObject_GetPrivateCopy(self, cNPCInfoObject_DMEInstanceID1);
        cNPCInfoObject_GetPrivateCopy(self, cNPCInfoObject_DMEInstanceID2);
        cNPCInfoObject_GetPrivateCopy(self, cNPCInfoObject_DMEInstanceID3);
        cNPCInfoObject_GetPrivateCopy(self, cNPCInfoObject_DMEInstanceID4);
        cNPCInfoObject_GetPrivateCopy(self, cNPCInfoObject_DMEInstanceID5);
    } else {
        int i = 0;
        NpcInfoRec* r = cNPCInfoObject_Find(key, 0);
        if (!r) {
            for (i = 0; i != 29; i++) if (cNPCInfoObject_m_NpcInfo1[i].key == -1) { r = &cNPCInfoObject_m_NpcInfo1[i]; break; }
            if (i == 29) {
                for (i = 0; i != 29; i++) if (cNPCInfoObject_m_NpcInfo2[i].key == -1) { r = &cNPCInfoObject_m_NpcInfo2[i]; break; }
                if (i == 29)
                    for (i = 0; i != 29; i++) if (cNPCInfoObject_m_NpcInfo3[i].key == -1) { r = &cNPCInfoObject_m_NpcInfo3[i]; break; }
                if (i == 29)
                    for (i = 0; i != 29; i++) if (cNPCInfoObject_m_NpcInfo4[i].key == -1) { r = &cNPCInfoObject_m_NpcInfo4[i]; break; }
                if (i == 29)
                    for (i = 0; i != 29; i++) if (cNPCInfoObject_m_NpcInfo5[i].key == -1) { r = &cNPCInfoObject_m_NpcInfo5[i]; break; }
            }
        }
        if (i < 29) r->key = *key;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPCInfoObject_m_NpcInfo1 /* merge_units */
#undef cNPCInfoObject_m_NpcInfo2 /* merge_units */
#undef cNPCInfoObject_m_NpcInfo3 /* merge_units */
#undef cNPCInfoObject_m_NpcInfo4 /* merge_units */
#undef cNPCInfoObject_m_NpcInfo5 /* merge_units */
#undef cNPCInfoObject_Find /* merge_units */
static inline void merge_flush_func_00435F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00435F30 */
