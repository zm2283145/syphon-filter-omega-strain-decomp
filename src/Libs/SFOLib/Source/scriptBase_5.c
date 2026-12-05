/*
 * Libs/SFOLib/Source/scriptBase: 7 files, 003D91F0-003D9470
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D91F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "scriptBase_types.h"

extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);
#if 0 /* merge_units */
extern OwnedVec* std_vector_imp_EnumField_ctor(OwnedVec* v);
#endif /* merge_units */
OwnedVec * std_vector_imp_EnumField_ctor(); /* merge_units */



/* push_back: inserts one value at the end. */
int std_vector_EnumDefPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

OwnedVec* cArray_EnumField_ctor(OwnedVec* v) {
    std_vector_imp_EnumField_ctor(v);
    v->unk0C = 1;
    return v;
}
static inline void merge_flush_func_003D91F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D91F0 */

/* merge_units: begin func_003D9240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_vector_imp_EnumField_init(OwnedVec* v, int a1, int a2);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Vec_9470; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V3_9470; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_EnumField_init(struct Vec_9470* v, unsigned int n, const struct V3_9470* val); /* merge_units */
#define std_vector_imp_EnumField_init(a0, a1, a2) (std_vector_imp_EnumField_init((void *)(a0), (unsigned int)(a1), (void *)(a2))) /* merge_units */


/* Clears the three PtrVec words, then calls std_vector_imp_EnumField_init with the remaining arguments. */
OwnedVec* std_vector_imp_EnumField_ctor(OwnedVec* v, int a1, int a2) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    std_vector_imp_EnumField_init(v, a1, a2);
    return v;
}
#undef std_vector_imp_EnumField_init /* merge_units */
static inline void merge_flush_func_003D9240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9240 */

/* merge_units: begin func_003D9280 */
#pragma push /* merge_units */
extern char D_00499C71[];
extern char D_00554F60[];
extern char D_004BD3D8[];
extern char* strrchr(const char* s, int c);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern char* Libc_Strcat(char* d, const char* s);
char* buildNameWithPrefix(char* path)
{
    char* name;
    char* p = strrchr(path, ':');
    if (p) {
        int len; char* s;
        name = p + 1;
        for (p = p - 2; p > path && *p != ':'; p--) {
        }
        if (p > path) s = p + 1; else s = path;
        if ((*s == 'c' || *s == 'n') && (D_00499C71[s[1]] & 1)) s++;
        len = name - s;
        strncpy(D_00554F60, s, len - 2);
        D_00554F60[len - 2] = 0;
        Libc_Strcat(D_00554F60, D_004BD3D8);
    } else {
        name = path;
        D_00554F60[0] = 0;
    }
    if (*name == 'e' && (D_00499C71[name[1]] & 1)) name++;
    Libc_Strcat(D_00554F60, name);
    return D_00554F60;
}
static inline void merge_flush_func_003D9280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9280 */

/* merge_units: begin func_003D9400 */
#pragma push /* merge_units */
typedef struct TypeTable003D9400 { char pad[8]; char** types; } TypeTable003D9400;
extern TypeTable003D9400* D_00554F28;
extern void std_vector_int_push_back(void* list, int* value);
/* Add an accepted interface to a script type. */
void cScriptBase_declareMsgUse(int type, int iface)
{
    int i = type - 100;
    std_vector_int_push_back(D_00554F28->types[i] + 0x24, &iface);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D9400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9400 */

/* merge_units: begin func_003D9440 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern PtrVec* D_00554F28;  /* global script type table (ScriptType* entries, ids start at 100) */
#endif /* merge_units */
#define D_00554F28 (*(PtrVec **)&D_00554F28) /* merge_units */





/* Sets field +0x40 of script type 'typeId'. */
void cScriptBase_declareParent(int typeId, int value) {
    int i = typeId - 100;
    ScriptType* type = (ScriptType*)D_00554F28->data[i];

    type->unk40 = value;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00554F28 /* merge_units */
static inline void merge_flush_func_003D9440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9440 */

/* merge_units: begin func_003D9470 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#include "tstr_types.h"

struct V3_9470 { float x, y, z; };
struct Vec_9470 { unsigned int cap; unsigned int count; V3_9470* data; };

extern "C" {
extern char D_004BD3E0[];
extern char D_004BD408[];
}

extern "C" void std_vector_imp_EnumField_init(Vec_9470* v, unsigned int n, const V3_9470* val)
{
    if (n) {
        if (n > 0x800000) {
            Libc_Fprintf(D_00489738->stream, D_004BD3E0);
            Libc_Abort();
        }
        V3_9470** pdata = &v->data;
        *pdata = (V3_9470*)TStr_Alloc(n * sizeof(V3_9470), D_004BD408, 0x5C);
        v->cap = n;
        V3_9470* end = v->data + n;
        V3_9470* p = v->data;
        for (; p < end; p++) {
            if (p) {
                float x;
                float y;
                float z;
                x = val->x;
                y = val->y;
                z = val->z;
                p->x = x;
                p->y = y;
                p->z = z;
            }
            v->count++;
        }
    }
}
static inline void merge_flush_func_003D9470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9470 */

/* merge_units: begin func_003D95D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004BD3F8[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_EnumField_dtor, std_vector_deleter_EnumField_clear, D_004BD3F8)
static inline void merge_flush_func_003D95D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D95D0 */
