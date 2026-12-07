/*
 * SFOGame/Source/scriptUtils: 5 files, 00267690-00267860
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00267690 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Str_7690 { int a[3]; } Str_7690;
typedef struct Mat_7690 { Str_7690 name; int fc; int f10; Str_7690 s14; Str_7690 s20; int f2c; float f30; unsigned char b34; } Mat_7690;
extern Mat_7690* cMaterialProperties_MatPropInfo_ctor_charP_int_charP_charP_etc(Mat_7690* o, char* a, int b, char* c, char* d, float f, unsigned char g);
extern unsigned char cMaterialPropertiesTable_AddPropertyInfo(void* reg, int a, int b, Mat_7690* m);
extern void* String_Dtor(void* s, short f);
extern char D_0053BB90[];
static inline void Dt_7690(Str_7690* p) { if (p) String_Dtor(p, 0); }
unsigned char Global_AddMaterialProperties(int p0, int p1, char* a, signed char b, char* c, char* d, float f, unsigned char g)
{
    Mat_7690 m;
    unsigned char r;
    cMaterialProperties_MatPropInfo_ctor_charP_int_charP_charP_etc(&m, a, b, c, d, f, g);
    r = cMaterialPropertiesTable_AddPropertyInfo(D_0053BB90, p0, p1, &m);
    Dt_7690(&m.s20);
    Dt_7690(&m.s14);
    String_Dtor(&m.name, 0);
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267690 */

/* merge_units: begin func_00267740 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#if 0 /* merge_units */
int String_Dtor(int, int);
#endif /* merge_units */
#define String_Dtor(a0, a1) ((int)String_Dtor((void *)(a0), (short)(a1))) /* merge_units */

                            
int operator_delete(int);                             

int cMaterialProperties_MatPropInfo_dtor(int arg0, long long arg1) {
    int temp_a0;
    int temp_a0_2;

    if (arg0 != 0) {
        temp_a0 = arg0 + 0x20;
        if (temp_a0 != 0) {
            String_Dtor(temp_a0, 0);
        }
        temp_a0_2 = arg0 + 0x14;
        if (temp_a0_2 != 0) {
            String_Dtor(temp_a0_2, 0);
        }
        if (arg0 != 0) {
            String_Dtor(arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_00267740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267740 */

/* merge_units: begin func_002677D0 */
#pragma push /* merge_units */
#include "scriptUtils_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void* cGOBJ_SOBJ_convert(void* obj);
#if 0 /* merge_units */
extern int Global_SetPersonalTimer(void* obj, int a1, float time);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj_7860; /* merge_units */
#pragma pop /* merge_units */
int Global_SetPersonalTimer(struct Obj_7860* obj, char* text, float time); /* merge_units */
#define Global_SetPersonalTimer(a0, a1, a2) (Global_SetPersonalTimer((void *)(a0), (char *)(a1), (a2))) /* merge_units */


/* Script native: SetPersonalTimer(obj = args[0], time = args[1]).
 * volatile mirrors the original stack temporary. */
int Script_SetPersonalTimer_2(ScriptArg* args) {
    volatile int bits = args[1].i;
    Global_SetPersonalTimer(cGOBJ_SOBJ_convert(args[0].p), 0, *(float*)&bits);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Global_SetPersonalTimer /* merge_units */
static inline void merge_flush_func_002677D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002677D0 */

/* merge_units: begin func_00267810 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cGOBJ_SOBJ_convert(void*);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) (cGOBJ_SOBJ_convert((a0))) /* merge_units */


#if 0 /* merge_units */
extern int Global_SetPersonalTimer(void*, int, float);
#endif /* merge_units */
#define Global_SetPersonalTimer(a0, a1, a2) (Global_SetPersonalTimer((void *)(a0), (char *)(a1), (a2))) /* merge_units */



/* Script: SetPersonalTimer(owner, time, id); arguments are staged through the stack. */
int Script_SetPersonalTimer(ScriptArg* args) {
    int time[1];
    int id[1];
    int idValue;
    void* owner;
    id[0] = args[2].i;
    time[0] = args[1].i;
    idValue = *(int*)id;
    owner = cGOBJ_SOBJ_convert(args[0].p);
    Global_SetPersonalTimer(owner, idValue, *(float*)time);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef Global_SetPersonalTimer /* merge_units */
static inline void merge_flush_func_00267810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267810 */

/* merge_units: begin func_00267860 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "cmessage.h"
class Net_7860 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsActive();
};
struct Obj_7860 { char pad[0x14]; unsigned char local; char pad15[0x58 - 0x15]; Net_7860* net; };
struct TimerMsg_7860 { CMSG_HEADER; float secs; int key; };
extern "C" {
extern char D_004F8580[];
extern char D_004DCB90[];
extern char D_004DCF10[];
extern char* g_Hud;
char* nGlobalization_GetString_charP(char* s);
int nGlobalization_GetStringIndex(const char* s);
void cHud_cHudTimer_ScheduleExpiration(char* t, char* text, float time);
}
#pragma opt_propagation off
extern "C" int Global_SetPersonalTimer(Obj_7860* obj, char* text, float time)
{
    unsigned char net = 0;
    if (obj->net && obj->net->IsActive()) net = 1;
    if (net) {
        if (obj->local) {
            cHud_cHudTimer_ScheduleExpiration(g_Hud + 0x6AC, text ? nGlobalization_GetString_charP(text) : 0, time + *(float*)(g_Hud + 0x6DC));
        } else {
            TimerMsg_7860 m;
            TimerMsg_7860* p = &m;
            cMessage_ctor_cMessageNameR(p, D_004F8580);
            m.vtable = D_004DCB90;
            m.secs = time;
            p->key = nGlobalization_GetStringIndex(text);
            m.kind = 8;
            m.flags = 0x40;
            QueueMessage_cMessageR_cSystemP_int(p, obj, 0);
            m.vtable = D_004DCF10;
            cMessage_dtor(p, 0);
        }
    }
}
static inline void merge_flush_func_00267860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267860 */
