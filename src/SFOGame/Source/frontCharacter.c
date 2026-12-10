/*
 * SFOGame/Source/frontCharacter: 8 files, 00229EB0-0022A360
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00229EB0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
void cMemMan_Deallocate(int pool, void* memory, char* file, int line);

#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
int cHuman_UnInitStatics(...);                                  
int cHogFile_CloseHog(...);                            
int cSkaAnimationSet_dtor(...);                            
int Monster_dtor(...);                            
extern char* D_004F77A0;
extern unsigned char g_ProfileLockEnabled;
extern char g_AgentPartCache;
extern int D_005712F0;
extern int D_005712F4;
}
#pragma opt_common_subs off
extern "C" void CCI_Screen_ScreenCleanup(char * arg0) {
    char* temp_s0;
    char * temp_a0;
    char * temp_a0_2;
    char * temp_a0_3;
    char * temp_a0_4;
    char * temp_a0_5;

    Monster_dtor(&g_AgentPartCache, -1);
    D_005712F0 = 0;
    D_005712F4 = 0;
    temp_a0 = (char *)(F_(arg0, 0x4, int));
    if ((temp_a0 != NULL) && (F_(temp_a0, 0x14C, unsigned char) != 0)) {
        cHogFile_CloseHog(temp_a0);
    }
    temp_a0_2 = (char *)(F_(arg0, 0x8, int));
    if ((temp_a0_2 != NULL) && (F_(temp_a0_2, 0x14C, unsigned char) != 0)) {
        cHogFile_CloseHog(temp_a0_2);
    }
    temp_a0_3 = (char *)(F_(arg0, 0xC, int));
    if ((temp_a0_3 != NULL) && (F_(temp_a0_3, 0x14C, unsigned char) != 0)) {
        cHogFile_CloseHog(temp_a0_3);
    }
    temp_a0_4 = (char *)(F_(arg0, 0x10, int));
    if ((temp_a0_4 != NULL) && (F_(temp_a0_4, 0x14C, unsigned char) != 0)) {
        cHogFile_CloseHog(temp_a0_4);
    }
    temp_a0_5 = (char *)(F_(arg0, 0x14, int));
    if ((temp_a0_5 != NULL) && (F_(temp_a0_5, 0x14C, unsigned char) != 0)) {
        cHogFile_CloseHog(temp_a0_5);
    }
    F_(arg0, 0x4, int) = NULL;
    F_(arg0, 0x8, int) = NULL;
    F_(arg0, 0xC, int) = NULL;
    F_(arg0, 0x10, int) = NULL;
    F_(arg0, 0x14, int) = NULL;
    temp_s0 = D_004F77A0;
    {
        AllocGuard g;
    cSkaAnimationSet_dtor(temp_s0, -1);
    cMemMan_Deallocate(0, temp_s0, "frontCharacter.cc", 0x8F);
    }
    D_004F77A0 = 0;
    cHuman_UnInitStatics();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00229EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00229EB0 */

/* merge_units: begin func_0022A040 */
#pragma push /* merge_units */
#include "fileman_entry.h"
#if 0 /* merge_units */
void LoadIdleAnim(void); /* gsynth: defined below */
#endif /* merge_units */
int LoadIdleAnim(void); /* merge_units */

#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_0022A040 { extern "C" char * cMemMan_Allocate(int, int, char *, int); } /* merge_units */
#define cMemMan_Allocate mu_func_0022A040::cMemMan_Allocate /* merge_units */
                      
int cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor(char * );                            
int cArray_cSkaNodePtr_ctor(char * );                            
int cAssocArray_cString16N_3_int_ctor(char * );                            
int cArray_charPtr_ctor(char * );                            
int cArray_cString4_ctor(char * );                            
int LoadIdleAnim();

                                  
#if 0 /* merge_units */
int CCI_Screen_myTexWads(int, int);
#endif /* merge_units */
struct PS0_0022A220; /* merge_units */
int CCI_Screen_myTexWads(PS0_0022A220* arg0, int arg1); /* merge_units */
namespace mu_func_0022A040 { extern "C" int CCI_Screen_myTexWads(int, int); } /* merge_units */
#define CCI_Screen_myTexWads mu_func_0022A040::CCI_Screen_myTexWads /* merge_units */

                            
extern char D_004A6320;


}
extern "C" void CCI_Screen_ScreenInit(int arg0, int arg1) {
    char * temp_s2;

    {
        AllocGuard g;
    temp_s2 = cMemMan_Allocate(0, 0x5C, &D_004A6320, 0x70);
    }
    if (temp_s2 != NULL) {
        F_(temp_s2, 0x0, int) = 0;
        cArray_cString4_ctor(temp_s2 + 4);
        cArray_charPtr_ctor(temp_s2 + 0x14);
        cAssocArray_cString16N_3_int_ctor(temp_s2 + 0x24);
        cArray_cSkaNodePtr_ctor(temp_s2 + 0x34);
        cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor(temp_s2 + 0x44);
        F_(temp_s2, 0x54, int) = 0;
        F_(temp_s2, 0x58, int) = 0;
    }
    D_004F77A0 = temp_s2;
    LoadIdleAnim();
    CCI_Screen_myTexWads(arg0, arg1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef CCI_Screen_myTexWads /* merge_units */
static inline void merge_flush_func_0022A040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A040 */

/* merge_units: begin func_0022A140 */
#pragma push /* merge_units */
extern void cHuman_InitStatics(void);
extern int cFileMan_EncodeFilename_charP_cFileIOP_bool(void* h, const char* name, int arg, int opt);
extern void cSkaAnimationSet_AddAnimation_cFileManR(void* a, void* e);
#if 0 /* merge_units */
extern int cArray_cString4_PushBackActual(void* v, void* value);
#endif /* merge_units */
int cArray_cString4_PushBackActual(); /* merge_units */


extern char D_004A6340[];
extern char D_004A6360[];



/* Loads the front-end idle animation and pushes an empty 4-char tag onto the character list. */
int LoadIdleAnim(void)
{
    char tag[4];
    FileManEntry e;
    unsigned char done;
    unsigned int i;
    const char* s;
    cHuman_InitStatics();
    cFileMan_ctor_void(&e);
    cFileMan_EncodeFilename_charP_cFileIOP_bool(&e, D_004A6340, 0, 0);
    cSkaAnimationSet_AddAnimation_cFileManR(D_004F77A0, &e);
    done = 0;
    for (i = 0, s = D_004A6360; i < 4; i++) {
        char c = *s;
        if (c == 0)
            done = 1;
        tag[i] = done ? 0 : c;
        s++;
    }
    cArray_cString4_PushBackActual(D_004F77A0 + 4, tag);
    cFileMan_dtor(&e, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022A140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A140 */

/* merge_units: begin func_0022A200 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "frontCharacter_types.h"

#if 0 /* merge_units */
extern int std_vector_imp_cString4_insert(FcVec* v, int* pos, int n, int value);  /* vector insert */
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct std_vector_imp_cString4_insert_V; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E_0022A360; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cString4_insert(struct std_vector_imp_cString4_insert_V* v, struct E_0022A360* pos, unsigned int n, const struct E_0022A360* value); /* merge_units */


/* push_back(v, value) */
int cArray_cString4_PushBackActual(FcVec* v, int value) { extern int std_vector_imp_cString4_insert(FcVec* v, int* pos, int n, int value); /* merge_units */
    return std_vector_imp_cString4_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_0022A200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A200 */

/* merge_units: begin func_0022A220 */
#pragma push /* merge_units */
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
char * cHogList_Open();                   
int cMan_ManInit();                                
int Monster_LoadFaceHog(char *, char * );                        
int cMan_LipSyncLoad(char * , char *);                       
int Monster_LoadSwapRules(char *, char *);                          
int Monster_LoadTexHog(char *, char * );                       
int Monster_LoadParts(char *, char * );

typedef struct PS0_0022A220 { char p0[4]; int f4; int f8; int fC; int f10; int f14; } PS0_0022A220;
int CCI_Screen_myTexWads(PS0_0022A220 *arg0, int arg1) {
    char * temp_a0;
    char * temp_a1;
    char * temp_a1_2;
    char * temp_a1_3;

    arg0->f4 = NULL;
    arg0->f8 = NULL;
    arg0->fC = NULL;
    arg0->f10 = 0;
    arg0->f14 = NULL;
    Monster_LoadSwapRules(&g_AgentPartCache, "GAMEDATA\\FRONTEND\\SWAPIT.TBL");
    arg0->f14 = (int)(cHogList_Open(arg1, "GAMEDATA\\FRONTEND\\MANTEX.HOG", 0, 0));
    temp_a1 = (char *)(arg0->f14);
    if (F_(temp_a1, 0x14C, unsigned char) != 0) {
        Monster_LoadTexHog(&g_AgentPartCache, temp_a1);
    }
    arg0->f4 = (int)(cHogList_Open(arg1, "GAMEDATA\\FRONTEND\\MORPH.HOG", 0, 0));
    temp_a1_2 = (char *)(arg0->f4);
    if (F_(temp_a1_2, 0x14C, unsigned char) != 0) {
        Monster_LoadFaceHog(&g_AgentPartCache, temp_a1_2);
    }
    arg0->f8 = (int)(cHogList_Open(arg1, "GAMEDATA\\FRONTEND\\MANSKM.HOG", 0, 0));
    temp_a1_3 = (char *)(arg0->f8);
    if (F_(temp_a1_3, 0x14C, unsigned char) != 0) {
        Monster_LoadParts(&g_AgentPartCache, temp_a1_3);
    }
    cMan_ManInit();
    arg0->fC = (int)(cHogList_Open(arg1, "GAMEDATA\\FRONTEND\\LIPS.HOG", 0, 0));
    temp_a0 = (char *)(arg0->fC);
    if (F_(temp_a0, 0x14C, unsigned char) != 0) {
        cMan_LipSyncLoad(temp_a0, "cdrom0:GAMEDATA\\FRONTEND\\LIPS.BNK");
    }
}
static inline void merge_flush_func_0022A220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A220 */

/* merge_units: begin frontCharacter_22A360 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cse.h"
#define VIFC_ASSIGN(d, s) (*(d) = *(s))
#define VIFC_COPY(d, s) (*(d) = *(s))
struct E_0022A360 { int f0; };
static char D_004A6440[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cString4_insert, E_0022A360, 0x1800000, 0xC00000, D_004A6440, D_004A6460, 0x5C, std_swap_vectordeleterR_vectordeleterR_18, void std_vector_deleter_cString4_dtor(std_vector_imp_cString4_insert_V* v, int flags);, std_vector_deleter_cString4_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_frontCharacter_22A360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end frontCharacter_22A360 */

/* merge_units: begin func_0022A770 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Declared by DEFINE_VECTOR_INSERT_FILL_* with the vector type of std_vector_imp_cString4_insert. */
struct std_vector_imp_cString4_insert_V;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0022A770 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_18(struct std_vector_imp_cString4_insert_V* av, struct std_vector_imp_cString4_insert_V* bv) {
    PtrVec* a = (PtrVec*)av;
    PtrVec* b = (PtrVec*)bv;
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
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_18 mu_func_0022A770::std_swap_vectordeleterR_vectordeleterR_18 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_18 /* merge_units */
static inline void merge_flush_func_0022A770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A770 */

/* merge_units: begin func_0022A7B0 */
#pragma push /* merge_units */
extern void cSystem_ScriptGetObjectId();
extern void cSystem_ScriptGetRealObj();
extern void cSystem_SendCreated();
extern void cSystem_NetActivate();
extern void cSystem_NetDeactivate();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cSystem_IsNetworked();
extern void cTargetManager_HandleMessage();
extern void cSystem_getSOBJClassId();
extern void cSystem_ScriptHandleMessage();
extern void * const D_004DB850[];
extern void std_list_cSafePtr_cGOBJ_dtor(void* p, int flag);
extern void std_list_LosReqElem_dtor(void* p, int flag);
extern void* cSystem_dtor(void* self, short flag);
extern void operator_delete(void* p);
typedef struct S_D170 { void* vt; } S_D170;
S_D170* cTargetManager_dtor(S_D170* self, short flag)
{
    if (self) {
        void* m;
        self->vt = ((char*)D_004DB850);
        m = (char*)self + 0x11C;
        if (m)
            std_list_cSafePtr_cGOBJ_dtor(m, 0);
        m = (char*)self + 0x110;
        if (m)
            std_list_LosReqElem_dtor(m, 0);
        cSystem_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DB850[16] = { (void*)0x0, (void*)0x0, (void*)cTargetManager_dtor, (void*)cTargetManager_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
static inline void merge_flush_func_0022A7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A7B0 */
