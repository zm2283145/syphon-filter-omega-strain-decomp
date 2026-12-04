/*
 * SFOGame/Source/frontend: 5 files, 00229B40-00229D30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00229B40 */
#pragma push /* merge_units */
#include "types.h"
#include "frontend.h"

extern char g_skelManager[];
char FrontEndScene_skelHogFmt[] = "%s\\COMMON\\SKEL.HOG";
extern char g_dataRoot[];
extern void cSkeletonDataBank_Clear(void* skelManager);
#if 0 /* merge_units */
extern void sprintf(char* buf, const char* fmt, const char* arg);
#endif /* merge_units */
int sprintf(char* buf, const char* fmt, ...); /* merge_units */

extern void cHogList_Close(void* archives, const char* name);

/* Frees every loaded skeleton and closes COMMON\SKEL.HOG again (undoes cFrontendSystem_LoadSkeletons). */
void cFrontendSystem_DestroySkeletons(FrontEndScene* self, void* archives) {
    char path[128];
    cSkeletonDataBank_Clear(g_skelManager);
    sprintf(path, FrontEndScene_skelHogFmt, g_dataRoot);
    cHogList_Close(archives, path);
}
static inline void merge_flush_func_00229B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00229B40 */

/* merge_units: begin func_00229B90 */
#pragma push /* merge_units */
#pragma opt_common_subs off
extern char D_004A62C8[]; /* "FEMALE.SKEL" */
extern char D_004A62D8[]; /* "MALE.SKEL" */
extern char D_004A62E8[]; /* "" (end of list) */
extern char FrontEndScene_skelHogFmt[];
extern int sprintf(char* buf, const char* fmt, ...);
extern int cHogList_OpenProtected(void* archives, char* path, int b);
extern int cSkeletonDataBank_AddSkeletonData_charP_cHogFileR(int* out, void* skelManager, char* name, int hog);

/* Opens COMMON\SKEL.HOG into `archives` and loads the female and male skeletons
 * from it (the front end's copy of cLoader_LoadSkeletons). */
void cFrontendSystem_LoadSkeletons(FrontEndScene* self, void* archives) {
    char path[128];
    char* names[3] = { D_004A62C8, D_004A62D8, D_004A62E8 };
    int skel;
    int hog;
    char** name;
    sprintf(path, FrontEndScene_skelHogFmt, g_dataRoot);
    hog = cHogList_OpenProtected(archives, path, 0);
    for (name = names; **name != 0; name++) {
        cSkeletonDataBank_AddSkeletonData_charP_cHogFileR(&skel, g_skelManager, *name, hog);
    }
}
static inline void merge_flush_func_00229B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00229B90 */

/* merge_units: begin func_00229C50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cMemMan_Allocate(...);                        
int GetMachine(...);                                  
#if 0 /* merge_units */
int cFrontendSystem_LoadSkeletons(...);
#endif /* merge_units */
                               
int CCI_Screen_ScreenInit(...);                       
int cMotionManager_InitStatics(...);                                  
extern unsigned char g_ProfileLockEnabled;
extern int D_00543790;
extern int D_00543794;
}
#pragma push
#pragma push
#pragma opt_propagation off
/* Second construction stage (called by gameFrontEnd after cFrontendSystem_ctor):
 * loads the front-end skeletons and allocates the character set. */
extern "C" void cFrontendSystem_Init(FrontEndScene* self) {
    int characters;

    cFrontendSystem_LoadSkeletons(self, self->archives);
    cMotionManager_InitStatics();
    D_00543790 = 0;
    D_00543794 = 0;
    GetMachine();
    {
        AllocGuard g;
    characters = cMemMan_Allocate(0, 0x18, ((int*)"frontend.cc"), 0x76);
    }
    /* barrier: empty arm keeps the label (and its padding nop) before the store */
    if (characters == 0) asm { .set reorder } 
    self->characters = (void*)characters;
    CCI_Screen_ScreenInit(self->characters, self->archives);
}
#pragma pop
#pragma pop
static inline void merge_flush_func_00229C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00229C50 */

/* merge_units: begin func_00229D30 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cSystem_IsNetworked();
extern "C" void cSystemContainer_HandleMessage();
extern "C" void cSystem_getSOBJClassId();
extern "C" void cSystem_ScriptHandleMessage();
extern void * const FrontEndScene_vtable[];
extern char D_004A6308[]; /* "frontend.cc" */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void CCI_Screen_ScreenCleanup(void* characters);
void cFrontendSystem_DestroySkeletons(FrontEndScene* self, void* archives);
void cMotionManager_UnInitStatics(void);
void* cLList_cHogFile_dtor(void* p, short f);
void cSystemContainer_dtor(void* p, int f);
void operator_delete(void* p);
}
/* Deleting destructor (FrontEndScene_vtable slot 2). */
extern "C" FrontEndScene* cFrontendSystem_dtor(FrontEndScene* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)FrontEndScene_vtable);
        if (self->characters) {
            CCI_Screen_ScreenCleanup(self->characters);
            {
                void* p = self->characters;
                AllocGuard g;
                cMemMan_Deallocate(0, p, D_004A6308, 0x5C);
            }
            self->characters = 0;
        }
        cFrontendSystem_DestroySkeletons(self, self->archives);
        cMotionManager_UnInitStatics();
        if (self->archives)
            cLList_cHogFile_dtor(self->archives, -1);
        cSystemContainer_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const FrontEndScene_vtable[16] = { (void*)0x0, (void*)0x0, (void*)cFrontendSystem_dtor, (void*)cSystemContainer_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
static inline void merge_flush_func_00229D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00229D30 */

/* merge_units: begin func_00229E60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

#if 0 /* merge_units */
extern void* D_004DB810;
#endif /* merge_units */
#define D_004DB810 (*(void **)&D_004DB810) /* merge_units */


extern int std_list_deleter_cHogFile_ctor(int*);
extern int cSystemContainer_ctor_void(Unk229E60*);
#if 0 /* merge_units */
extern int cMotionManager_InitStatics(void);
#endif /* merge_units */


Unk229E60* cFrontendSystem_ctor(Unk229E60* self) {
    cSystemContainer_ctor_void(self);
    self->vtable = &D_004DB810;
    std_list_deleter_cHogFile_ctor(&self->unk2C);
    cMotionManager_InitStatics();
    return self;
}
#undef D_004DB810 /* merge_units */
static inline void merge_flush_func_00229E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00229E60 */
