/*
 * Libs/SFOLib/Source/scriptManager: 4 files, 003E1A20-003E1CF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E1A20 */
#pragma push /* merge_units */
#include "types.h"

extern unsigned char D_004938D0;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
#if 0 /* merge_units */
extern void cScriptInterpreter_CallFunction(void*, char*, int);
#endif /* merge_units */
int cScriptInterpreter_CallFunction(void* self, char* name, int count, ...); /* merge_units */


static inline int ok3E1(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
void cScriptInterpreter_StartLevel(void* s) {
    if (D_004938D0) {
        cScriptInterpreter_CallFunction(s, "init::ClientStartLevel", 0);
        if (!g_IsMultiplayer || ok3E1()) cScriptInterpreter_CallFunction(s, "init::StartLevel", 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1A20 */

/* merge_units: begin func_003E1AA0 */
#pragma push /* merge_units */
#pragma cplusplus on

class FiltObjE6 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int GetType();
};

typedef struct FiltScratchE6 { int w[16]; } FiltScratchE6;

#if 0 /* merge_units */
extern "C" unsigned char D_004938D0;
#endif /* merge_units */
#define D_004938D0 (*(unsigned char*)&D_004938D0) /* merge_units */



extern "C" unsigned char cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc(void* filter, int type, int arg, FiltScratchE6* scratch, int mode, int pass);

/* Runs both filter passes for an object; true if either accepted it. */
extern "C" unsigned char cScriptInterpreter_CallEvent(void* filter, FiltObjE6* obj, int arg)
{
    unsigned char result = 0;
    if (D_004938D0) {
        FiltScratchE6 scratch;
        result = cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc(filter, obj->GetType(), arg, &scratch, 2, 0);
        if (cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc(filter, obj->GetType(), arg, &scratch, 2, 1)) {
            result = 1;
        }
    }
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004938D0 /* merge_units */
static inline void merge_flush_func_003E1AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1AA0 */

/* merge_units: begin func_003E1B60 */
#pragma push /* merge_units */
int cScriptInterpreter_findFunc_charP_int(void*,char*,int);
#if 0 /* merge_units */
void cScriptBase_sm_printf(char*,char*,int);
#endif /* merge_units */
void cScriptBase_sm_printf(...); /* merge_units */
#define cScriptBase_sm_printf(a0, a1, a2) (cScriptBase_sm_printf((char *)(a0), (char *)(a1), (int)(a2))) /* merge_units */

int cScriptInterpreter_callFunction(void*,int,int*,int);
int cScriptInterpreter_CallFunction(void*self,char*name,int count,...){
 char*ap;int args[20];int fn,i;
 ap=(char*)__builtin_next_arg(count)-(__builtin_args_info(2)>=8?0:(8-__builtin_args_info(2))*8);
 fn=cScriptInterpreter_findFunc_charP_int(self,name,count);
 if(!fn){cScriptBase_sm_printf("error!  function %s with %d params not found!",name,count);return 0;}
 for(i=0;i<count;i++)args[i]=*(int*)((ap+=8)-8);
 return cScriptInterpreter_callFunction(self,fn,args,count);
}
#undef cScriptBase_sm_printf /* merge_units */
static inline void merge_flush_func_003E1B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1B60 */

/* merge_units: begin func_003E1CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma push
#pragma bool off
#pragma inline_depth(12)
struct Item { char* name; int x4; unsigned char defined; char pad[7]; int refs; };
struct Func { char* name; char pad[0x30]; unsigned char defined; char pad35[3]; int refs; };
struct It { Item** p; };
struct Ft { Func** p; };
extern "C" {
#if 0 /* merge_units */
void cScriptBase_sm_printf(char*,char*);
#endif /* merge_units */
#define cScriptBase_sm_printf(a0, a1) (cScriptBase_sm_printf((char *)(a0), (char *)(a1))) /* merge_units */

It std_vector_VarDefPtr_begin(void*);
It std_vector_VarDefPtr_end(void*);
void cArray_VarDefPtr_Iterator_ctor(It*,const It*);
Ft std_vector_FuncDefPtr_begin(void*);
Ft std_vector_FuncDefPtr_end(void*);
void cArray_FuncDefPtr_Iterator_ctor(Ft*,const Ft*);
extern void* D_00554F18;
extern void* D_00554F20;
}
struct IE:It { IE(const It& i) { cArray_VarDefPtr_Iterator_ctor(this,&i); } };
struct FE:Ft { FE(const Ft& i) { cArray_FuncDefPtr_Iterator_ctor(this,&i); } };
static inline IE beginI() { return IE(std_vector_VarDefPtr_begin(D_00554F18)); }
static inline IE endI() { return IE(std_vector_VarDefPtr_end(D_00554F18)); }
static inline FE beginF() { return FE(std_vector_FuncDefPtr_begin(D_00554F20)); }
static inline FE endF() { return FE(std_vector_FuncDefPtr_end(D_00554F20)); }
static inline int neqI(const It& a,const It& b) { return (a.p == b.p)^1; }
static inline int neqF(const Ft& a,const Ft& b) { return (a.p == b.p)^1; }
static inline FE beginF0() { return beginF(); }
extern "C" int cScriptInterpreter_CheckAllReferences() {
    unsigned char bad=0;
    It i=beginI();
    while(neqI(i,endI())) {
        Item* p=*i.p;
        if(p->refs>0 && !p->defined) { cScriptBase_sm_printf("var %s not defined",p->name); bad=1; }
        i.p++;
    }
    Ft f=beginF0();
    while(neqF(f,endF())) {
        Func* p=*f.p;
        if(p->refs>0 && !p->defined) { cScriptBase_sm_printf("func %s not defined",p->name); bad=1; }
        f.p++;
    }
    return !bad;
}
#pragma pop
#undef cScriptBase_sm_printf /* merge_units */
static inline void merge_flush_func_003E1CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1CF0 */
