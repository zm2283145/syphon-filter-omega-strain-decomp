/*
 * Libs/SFOLib/Source/scriptManager: 6 files, 003E1520-003E1680
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E1520 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_00559FA0[];

void* cScriptInterpreter_SOBJ_convert(void* self) {
    return self;
}

int cScriptInterpreter_SOBJ_getClassId(void) {
    return (int)D_00559FA0;
}
static inline void merge_flush_func_003E1520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1520 */

/* merge_units: begin func_003E1540 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

extern char D_00559F20[];
extern char* strrchr(const char* s, int c);
extern char* strchr(const char* s, int c);
char* stripPathAndExt(const char* path)
{
    const char* s = strrchr(path, '\\');
    char* d;
    path = s ? s + 1 : path;
    Libc_Strcpy(D_00559F20, path);
    d = strchr(D_00559F20, '.');
    if (d)
        *d = 0;
    return D_00559F20;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1540 */

/* merge_units: begin func_003E15B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int cScriptInterpreter_LoadScript(int, int, int);
#endif /* merge_units */
int cScriptInterpreter_LoadScript(); /* merge_units */
                
char * cScriptInterpreter_findScriptObj();                        
unsigned int D_004938D0[2] = { 0x1, 0x0 };

int cScriptInterpreter_FindScriptObj(int arg0, int arg1, int *arg2, int *arg3) {
    char * var_s0;

    if ((*(unsigned char*)D_004938D0) != 0) {
        var_s0 = cScriptInterpreter_findScriptObj();
        if (var_s0 != NULL) {
            *arg2 = F_(var_s0, 0x38, int);
            *arg3 = F_(var_s0, 0x48, int);
        } else if (cScriptInterpreter_LoadScript(arg0, arg1, 0) != 0) {
            var_s0 = cScriptInterpreter_findScriptObj(arg0, arg1);
            if (var_s0 != NULL) {
                *arg2 = F_(var_s0, 0x38, int);
                *arg3 = F_(var_s0, 0x48, int);
            }
        }
        return var_s0 != NULL;
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E15B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E15B0 */

/* merge_units: begin func_003E1680 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cScriptInterpreter_SymbolTable_loadScript(int, int, int);                       
int cScriptBase_sm_printf(char *, int);                          
int cScriptInterpreter_scriptFileName(char *, int, char *, int);                          
int cScriptInterpreter_findContext(char * , int);                     

int cScriptInterpreter_ReloadScript(char * arg0, int arg1) {
    int temp_v0;
    int temp_v0_2;
    int var_s0;

    temp_v0 = cScriptInterpreter_scriptFileName(arg0, arg1, "so", 0);
    cScriptBase_sm_printf("reloading %s...", temp_v0);
    var_s0 = 0;
    temp_v0_2 = cScriptInterpreter_findContext(arg0, temp_v0);
    if (temp_v0_2 != 0) {
        var_s0 = cScriptInterpreter_SymbolTable_loadScript(temp_v0_2, F_(arg0, 0x4E90, int), 0) & 0xFF;
    }
    if (var_s0 != 0) {
        F_(arg0, 0x4EA0, int) = (int) (F_(arg0, 0x4EA0, int) + 1);
    }
    return var_s0 & 0xFF;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1680 */

/* merge_units: begin func_003E1720 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int Alloc_Lock(int);                                    
int EnableIntc(int);                                  
char * cMemMan_Allocate(int, int, char *, int);                      
#if 0 /* merge_units */
int cScriptInterpreter_SymbolTable_loadScript(char * , int, int);
#endif /* merge_units */

                  
int cArray_charPtr_ctor(char * );                            
int cArray_intPtr_ctor(char * );                          
int cArray_int_ctor(char * );               
#if 0 /* merge_units */
int cScriptInterpreter_findContext();
#endif /* merge_units */
                                
int std_list_SymbolTablePtr_push_back(char * , void **);                   
int cArray_SubScriptPtr_ctor(char * );                            
int cArray_FuncDefPtr_ctor(char * );                            
int cArray_VarDefPtr_ctor(char * );                            
extern char D_004BD4C0;
extern char D_004BD890;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

int cScriptInterpreter_LoadScript(char * arg0, int arg1, int arg2) { extern int cScriptInterpreter_SymbolTable_loadScript(char * , int, int); extern int cScriptInterpreter_findContext(); /* merge_units */
    char * sp5C;
    int temp_s0;
    unsigned char var_s2;
    char * temp_s2;

    var_s2 = 1;
    if (cScriptInterpreter_findContext() == 0) {
        temp_s0 = cScriptInterpreter_scriptFileName(arg0, arg1, &D_004BD890, arg2);
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s2 = cMemMan_Allocate(0, 0x90, &D_004BD4C0, 0x144);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s2 != NULL) {
            cArray_VarDefPtr_ctor(temp_s2);
            cArray_FuncDefPtr_ctor(temp_s2 + 0x10);
            cArray_intPtr_ctor(temp_s2 + 0x20);
            cArray_int_ctor(temp_s2 + 0x30);
            cArray_int_ctor(temp_s2 + 0x40);
            cArray_SubScriptPtr_ctor(temp_s2 + 0x50);
            cArray_charPtr_ctor(temp_s2 + 0x60);
            cArray_charPtr_ctor(temp_s2 + 0x70);
            F_(temp_s2, 0x88, int) = 0;
            F_(temp_s2, 0x84, int) = 0;
        }
        sp5C = temp_s2;
        var_s2 = cScriptInterpreter_SymbolTable_loadScript(temp_s2, F_(arg0, 0x4E90, int), temp_s0);
        std_list_SymbolTablePtr_push_back(arg0 + 0xC, &sp5C);
        if (var_s2) cScriptBase_sm_printf("loaded %s...", temp_s0); else cScriptBase_sm_printf("couldn't load script %s...", temp_s0);
    }
    return var_s2;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1720 */

/* merge_units: begin func_003E18A0 */
#pragma push /* merge_units */
extern void std_vector_imp_FuncDefPtr_1_dtor(void* self, short del);
extern void operator_delete(void* p);
void* cArray_FuncDefPtr_dtor(void* self, short del)
{
    if (self) {
        if (self)
            std_vector_imp_FuncDefPtr_1_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E18A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E18A0 */
