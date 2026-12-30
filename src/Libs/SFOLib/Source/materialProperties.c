/*
 * Libs/SFOLib/Source/materialProperties: 38 files, 004084D0-00409EC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin manUtils_4084D0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct S4D0Str { int a; int b; int c; } S4D0Str;
typedef struct S4D0Node { char pad[0x18]; unsigned char val; } S4D0Node;
typedef struct S4D0It { S4D0Node* n; } S4D0It;
typedef struct S4D0Obj { void* map; int b; unsigned char ready; } S4D0Obj;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(S4D0Str* s, const char* c);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(char* s, char* c); /* merge_units */



extern void* String_Dtor(void* s, short del);
#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_find_cStringR_3(S4D0It* out, void* map, S4D0Str* key);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TreeFindIter; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TreeFindTree; /* merge_units */
#pragma pop /* merge_units */
struct TreeFindIter std_tree_pair_cString_value_compare_find_cStringR_3(struct TreeFindTree* tree, const void* key); /* merge_units */


#if 0 /* merge_units */
extern void std_map_cString_char_end(S4D0It* out, void* map);
#endif /* merge_units */
void std_map_cString_char_end(); /* merge_units */





#if 0 /* merge_units */
extern void cAssocArray_cString_char_Iterator_ctor(S4D0It* out, S4D0It* in);
#endif /* merge_units */
Word * cAssocArray_cString_char_Iterator_ctor(); /* merge_units */





/* Looks up name in the object's map and returns its byte value. */
int cMaterialPropertiesTable_Lookup_charP_ucharR(S4D0Obj* o, const char* name, unsigned char* out) { extern void std_basic_string_char_char_traits_char_ctor_charP(S4D0Str* s, const char* c); extern void std_tree_pair_cString_value_compare_find_cStringR_3(S4D0It* out, void* map, S4D0Str* key); /* merge_units */
    S4D0It e2;
    S4D0It it;
    S4D0It e1;
    S4D0Str s;
    S4D0Node* n;
    if (!o->ready)
        return 0;
    std_basic_string_char_char_traits_char_ctor_charP(&s, name);
    std_tree_pair_cString_value_compare_find_cStringR_3(&it, o->map, &s);
    n = it.n;
    String_Dtor(&s, 0);
    std_map_cString_char_end(&e1, o->map);
    cAssocArray_cString_char_Iterator_ctor(&e2, &e1);
    if (n == e2.n)
        return 0;
    *out = n->val;
    return 1;
}
static inline void merge_flush_manUtils_4084D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end manUtils_4084D0 */

/* merge_units: begin func_00408580 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cAssocArray_cString_char_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cString_char_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_00408580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408580 */

/* merge_units: begin func_004085A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct MStr { int a; int b; int c; };
extern "C" {
void cString_ctor_void(MStr* s);
void* String_Dtor(void* s, short flag);

#if 0 /* merge_units */
void cMaterialProperties_MatPropInfo_ctor_void(void);
#endif /* merge_units */
struct Unk409750; /* merge_units */
Unk409750* cMaterialProperties_MatPropInfo_ctor_void(Unk409750* self); /* merge_units */
namespace mu_func_004085A0 { extern "C" void cMaterialProperties_MatPropInfo_ctor_void(void); } /* merge_units */
#define cMaterialProperties_MatPropInfo_ctor_void mu_func_004085A0::cMaterialProperties_MatPropInfo_ctor_void /* merge_units */


#if 0 /* merge_units */
void cMaterialProperties_MatPropInfo_dtor(void);
#endif /* merge_units */
void* cMaterialProperties_MatPropInfo_dtor(void* self, short del); /* merge_units */
namespace mu_func_004085A0 { extern "C" void cMaterialProperties_MatPropInfo_dtor(void); } /* merge_units */
#define cMaterialProperties_MatPropInfo_dtor mu_func_004085A0::cMaterialProperties_MatPropInfo_dtor /* merge_units */



void __construct_array(void* arr, void* ctor, void* dtor, int size, int count);
void __destroy_array(void* arr, void* dtor, int size, int count);
}
struct CStr { int a; int b; int c;
    CStr() { cString_ctor_void((MStr*)this); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~CStr() { String_Dtor(this, 0); }
};
struct MatPropInfo {
    MStr mParticleName;
    int mParticleID;
    int mSoundBankID;
    MStr mSoundName;
    MStr mDecalName;
    int mDecalID;
    float mDecalSize;
    signed char mDecalBlendMode;
    MatPropInfo& operator=(const MatPropInfo& s);
};
struct Material {
    CStr name;
    MatPropInfo props[5];
    Material() { __construct_array(props, cMaterialProperties_MatPropInfo_ctor_void, cMaterialProperties_MatPropInfo_dtor, 0x38, 5); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Material() { __destroy_array(props, cMaterialProperties_MatPropInfo_dtor, 0x38, 5); }
};struct MatRaw { MStr name; MatPropInfo props[5]; };
struct MVec { int a; int count; Material* data; };
struct MNode { char pad[0x18]; unsigned char val; };
struct MProps { void* map; MVec* vec; unsigned char inited; };
struct MIt { MNode* p; };
struct MPair { MStr key; unsigned char val; };
struct MRes { void* it; unsigned char ok; };

extern "C" {
#if 0 /* merge_units */
void cMaterialPropertiesTable_Init_void(MProps* s);
#endif /* merge_units */
struct MProps_00409020; /* merge_units */
void cMaterialPropertiesTable_Init_void(MProps_00409020* s); /* merge_units */
namespace mu_func_004085A0 { extern "C" void cMaterialPropertiesTable_Init_void(MProps* s); } /* merge_units */
#define cMaterialPropertiesTable_Init_void mu_func_004085A0::cMaterialPropertiesTable_Init_void /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(MStr* s, const char* c);
#endif /* merge_units */
namespace mu_func_004085A0 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(MStr* s, const char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_004085A0::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */




#if 0 /* merge_units */
void std_tree_pair_cString_value_compare_find_cStringR_3(MIt* out, void* map, MStr* key);
#endif /* merge_units */
struct TreeFindIter; /* merge_units */
struct TreeFindTree; /* merge_units */
namespace mu_func_004085A0 { extern "C" void std_tree_pair_cString_value_compare_find_cStringR_3(MIt* out, void* map, MStr* key); } /* merge_units */
#define std_tree_pair_cString_value_compare_find_cStringR_3 mu_func_004085A0::std_tree_pair_cString_value_compare_find_cStringR_3 /* merge_units */




void* String_Dtor_138350(void* s, short flag);
#if 0 /* merge_units */
void std_map_cString_char_end(MIt* out, void* map);
#endif /* merge_units */
namespace mu_func_004085A0 { extern "C" void std_map_cString_char_end(MIt* out, void* map); } /* merge_units */
#define std_map_cString_char_end mu_func_004085A0::std_map_cString_char_end /* merge_units */




#if 0 /* merge_units */
void cAssocArray_cString_char_Iterator_ctor(MIt* out, MIt* src);
#endif /* merge_units */
namespace mu_func_004085A0 { extern "C" void cAssocArray_cString_char_Iterator_ctor(MIt* out, MIt* src); } /* merge_units */
#define cAssocArray_cString_char_Iterator_ctor mu_func_004085A0::cAssocArray_cString_char_Iterator_ctor /* merge_units */




#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(MStr* d, const MStr* s);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_assign_basicstringR(void* d, char* s); /* merge_units */
namespace mu_func_004085A0 { extern "C" void std_basic_string_char_char_traits_char_assign_basicstringR(MStr* d, const MStr* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR mu_func_004085A0::std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */



void cString_ctor_charP(MStr* s, const char* c);
#if 0 /* merge_units */
void cString_opAssign(MStr* d, MStr* s);
#endif /* merge_units */
void cString_opAssign(void*, void*); /* merge_units */
namespace mu_func_004085A0 { extern "C" void cString_opAssign(MStr* d, MStr* s); } /* merge_units */
#define cString_opAssign mu_func_004085A0::cString_opAssign /* merge_units */


#if 0 /* merge_units */
void std_vector_imp_cMaterialProperties_insert(MVec* v, Material* pos, int n, Material* value);
#endif /* merge_units */
struct std_vector_imp_cMaterialProperties_insert_V; /* merge_units */
struct std_vector_imp_cMaterialProperties_insert_E; /* merge_units */
void std_vector_imp_cMaterialProperties_insert(std_vector_imp_cMaterialProperties_insert_V* v, std_vector_imp_cMaterialProperties_insert_E* pos, unsigned int n, const std_vector_imp_cMaterialProperties_insert_E* value); /* merge_units */
namespace mu_func_004085A0 { extern "C" void std_vector_imp_cMaterialProperties_insert(MVec* v, Material* pos, int n, Material* value); } /* merge_units */
#define std_vector_imp_cMaterialProperties_insert mu_func_004085A0::std_vector_imp_cMaterialProperties_insert /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_basicstringR(MStr* d, const MStr* s);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_ctor_basicstringR(MStr* d, const MStr* s); /* merge_units */



#if 0 /* merge_units */
void std_make_pair_cString_uchar(MPair* out, MStr* key, unsigned char val);
#endif /* merge_units */
struct L4FlagVec; /* merge_units */
int std_make_pair_cString_uchar(L4FlagVec* v, int a1, int flag); /* merge_units */
namespace mu_func_004085A0 { extern "C" void std_make_pair_cString_uchar(MPair* out, MStr* key, unsigned char val); } /* merge_units */
#define std_make_pair_cString_uchar mu_func_004085A0::std_make_pair_cString_uchar /* merge_units */



#if 0 /* merge_units */
void std_tree_pair_cString_value_compare_insert_one_pairR_3(MRes* out, void* map, MPair* p);
#endif /* merge_units */
struct R1C4770; /* merge_units */
struct T1C4770; /* merge_units */
struct K1C4770; /* merge_units */
void std_tree_pair_cString_value_compare_insert_one_pairR_3(R1C4770* out, T1C4770* t, const K1C4770* k); /* merge_units */
namespace mu_func_004085A0 { extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_3(MRes* out, void* map, MPair* p); } /* merge_units */
#define std_tree_pair_cString_value_compare_insert_one_pairR_3 mu_func_004085A0::std_tree_pair_cString_value_compare_insert_one_pairR_3 /* merge_units */



}

inline MatPropInfo& MatPropInfo::operator=(const MatPropInfo& s0)
{
    std_basic_string_char_char_traits_char_assign_basicstringR(&mParticleName, &s0.mParticleName);
    mParticleID = s0.mParticleID;
    mSoundBankID = s0.mSoundBankID;
    std_basic_string_char_char_traits_char_assign_basicstringR(&mSoundName, &s0.mSoundName);
    std_basic_string_char_char_traits_char_assign_basicstringR(&mDecalName, &s0.mDecalName);
    mDecalID = s0.mDecalID;
    mDecalSize = s0.mDecalSize;
    mDecalBlendMode = s0.mDecalBlendMode;
    return *this;
}

static inline void Find(MIt* out, void* map, MStr* key)
{
    MIt tmp;
    std_tree_pair_cString_value_compare_find_cStringR_3(&tmp, map, key);
    out->p = tmp.p;
}

static inline void End(MIt* out, void* map)
{
    MIt tmp;
    std_map_cString_char_end(&tmp, map);
    cAssocArray_cString_char_Iterator_ctor(out, &tmp);
}

static inline bool Ne(MIt* a, MIt* b) { return !(a->p == b->p); }
static inline unsigned char* Deref(MIt* it) { return &it->p->val; }
static inline Material* At(MVec* v, int i) { return &v->data[i]; }
static inline int Size(MVec* v) { return v->count; }
static inline Material* Back(MVec* v) { return &v->data[v->count] - 1; }

static inline void SetName(Material* m, const char* name)
{
            MStr t;
            cString_ctor_charP(&t, name);
            cString_opAssign((MStr*)&m->name, &t);
            String_Dtor_138350(&t, -1);
}
static inline unsigned char AddMap(void* map, const MStr* name, unsigned char val)
{
    MRes r;
    MStr k;
    MPair p1;
    MPair p2;
    std_basic_string_char_char_traits_char_ctor_basicstringR(&k, name);
    std_make_pair_cString_uchar(&p1, &k, val);
    std_basic_string_char_char_traits_char_ctor_basicstringR(&p2.key, &p1.key);
    p2.val = p1.val;
    std_tree_pair_cString_value_compare_insert_one_pairR_3(&r, map, &p2);
    String_Dtor(&p2.key, 0);
    String_Dtor(&p1.key, 0);
    String_Dtor(&k, 0);
    return r.ok;
}

extern "C" unsigned char cMaterialPropertiesTable_AddPropertyInfo(MProps* s, const char* name, int propName, MatPropInfo& info)
{
    MIt it;
    Material* pp;

    if (!s->inited) cMaterialPropertiesTable_Init_void(s);
    {
        MStr key;
        std_basic_string_char_char_traits_char_ctor_charP(&key, name);
        Find(&it, s->map, &key);
        String_Dtor(&key, 0);
    }
    {
        MIt e;
        End(&e, s->map);
        if (Ne(&it, &e)) {
            unsigned int i9 = *Deref(&it) * 9;
            unsigned int i = *Deref(&it);
            ((Material*)((char*)s->vec->data + ((i9 << 3) + i) * 4))->props[(unsigned char)propName] = info;
            return 1;
        }
    }
    if (Size(s->vec) >= 0x80) return 0;
    {
        Material properties;
        
        SetName(&properties, name);
        properties.props[(unsigned char)propName] = info;
        std_vector_imp_cMaterialProperties_insert(s->vec, s->vec->data + s->vec->count, 1, &properties);
        {
            void* map = s->map;
            unsigned char val = (signed char)(unsigned char)(Size(s->vec) - 1);
            MStr* nm = (MStr*)&(&s->vec->data[*(volatile int*)&s->vec->count] - 1)->name;
            MRes r;
            MStr k;
            MPair p1;
            MPair p2;
            std_basic_string_char_char_traits_char_ctor_basicstringR(&k, nm);
            std_make_pair_cString_uchar(&p1, &k, val);
            std_basic_string_char_char_traits_char_ctor_basicstringR(&p2.key, &p1.key);
            p2.val = p1.val;
            std_tree_pair_cString_value_compare_insert_one_pairR_3(&r, map, &p2);
            String_Dtor(&p2.key, 0);
            String_Dtor(&p1.key, 0);
            String_Dtor(&k, 0);
        }

    }
    return 1;
}
#undef cMaterialProperties_MatPropInfo_ctor_void /* merge_units */
#undef cMaterialProperties_MatPropInfo_dtor /* merge_units */
#undef cMaterialPropertiesTable_Init_void /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_tree_pair_cString_value_compare_find_cStringR_3 /* merge_units */
#undef std_map_cString_char_end /* merge_units */
#undef cAssocArray_cString_char_Iterator_ctor /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef cString_opAssign /* merge_units */
#undef std_vector_imp_cMaterialProperties_insert /* merge_units */
#undef std_make_pair_cString_uchar /* merge_units */
#undef std_tree_pair_cString_value_compare_insert_one_pairR_3 /* merge_units */
static inline void merge_flush_func_004085A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004085A0 */

/* merge_units: begin func_004088D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_pair_cString_char_dtor, String_Dtor)
static inline void merge_flush_func_004088D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004088D0 */

/* merge_units: begin func_00408930 */
#pragma push /* merge_units */
extern void operator_delete(void* p);
extern void __destroy_array(void* arr, void* dtor, int size, int n);
extern void* cMaterialProperties_MatPropInfo_dtor(void* self, short del);
extern void* String_Dtor(void* self, short del);
/* Deleting destructor: destroys 5 members at +0xC, then the base. */
void* cMaterialProperties_dtor(void* self, short deleteFlag)
{
    if (self) {
        __destroy_array((char*)self + 0xC, (void*)cMaterialProperties_MatPropInfo_dtor, 0x38, 5);
        if (self)
            String_Dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00408930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408930 */

/* merge_units: begin func_004089B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_ctor_basicstringR(L4FlagVec*, int);
#endif /* merge_units */




int std_make_pair_cString_uchar(L4FlagVec* v, int a1, int flag) { extern int std_basic_string_char_char_traits_char_ctor_basicstringR(L4FlagVec*, int); /* merge_units */
    int ret = std_basic_string_char_char_traits_char_ctor_basicstringR(v, a1);

    v->unk0C = flag;
    return ret;
}
static inline void merge_flush_func_004089B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004089B0 */

/* merge_units: begin func_004089F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cMaterialPropertiesTable_Init_cHogFileR: for every property slot of every material, request its particle
 * effect and resolve its texture name to a texture id (loading each distinct texture once through a
 * local name -> id map), then clear both names. */

struct MStr_004089F0 { unsigned int word; unsigned int length; char* data; };
struct MProp { MStr_004089F0 name; int fx; int f10; MStr_004089F0 s14; MStr_004089F0 tex; int texId; float f30; signed char b34; char pad35[3]; };
struct Material_004089F0 { MStr_004089F0 name; MProp props[5]; };
struct MVec_004089F0 { int a; int count; Material_004089F0* data; unsigned char owned; };
struct MProps_004089F0 { void* map; MVec_004089F0* vec; unsigned char inited; };
struct TNode { char pad[0x18]; int id; };
struct TIt { TNode* n; };
struct MIt_004089F0 { Material_004089F0* p; };
struct TMap { char c[0x10]; };
struct TPair { MStr_004089F0 key; int val; };
struct TIns { void* node; unsigned char inserted; };
struct Res { char c[0xA0]; };
struct Alloc { char c; };
struct Cmp { char c; };

extern "C" {
extern char gParticleSystem[];
extern char D_004BEB78[];
extern void* g_TextureMgr;
#if 0 /* merge_units */
void cMaterialPropertiesTable_Init_void(MProps_004089F0* s);
#endif /* merge_units */
struct MProps_00409020; /* merge_units */
namespace mu_func_004089F0 { extern "C" void cMaterialPropertiesTable_Init_void(MProps_004089F0* s); } /* merge_units */
#define cMaterialPropertiesTable_Init_void mu_func_004089F0::cMaterialPropertiesTable_Init_void /* merge_units */



void std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_4(TMap* m, Cmp* c, Alloc* a);
#if 0 /* merge_units */
void std_map_cString_int_dtor(TMap* m, int f);
#endif /* merge_units */
struct T8D80; /* merge_units */
T8D80* std_map_cString_int_dtor(T8D80* t, short del); /* merge_units */
namespace mu_func_004089F0 { extern "C" void std_map_cString_int_dtor(TMap* m, int f); } /* merge_units */
#define std_map_cString_int_dtor mu_func_004089F0::std_map_cString_int_dtor /* merge_units */



#if 0 /* merge_units */
Material_004089F0** std_vector_deleter_cMaterialProperties_data(MVec_004089F0* v);
#endif /* merge_units */
void* std_vector_deleter_cMaterialProperties_data(char* self); /* merge_units */
namespace mu_func_004089F0 { extern "C" Material_004089F0** std_vector_deleter_cMaterialProperties_data(MVec_004089F0* v); } /* merge_units */
#define std_vector_deleter_cMaterialProperties_data mu_func_004089F0::std_vector_deleter_cMaterialProperties_data /* merge_units */



#if 0 /* merge_units */
Material_004089F0* std_vector_imp_cMaterialProperties_end(MVec_004089F0* v);
#endif /* merge_units */
L4Elem124* std_vector_imp_cMaterialProperties_end(L4Elem124Vec* v); /* merge_units */
namespace mu_func_004089F0 { extern "C" Material_004089F0* std_vector_imp_cMaterialProperties_end(MVec_004089F0* v); } /* merge_units */
#define std_vector_imp_cMaterialProperties_end mu_func_004089F0::std_vector_imp_cMaterialProperties_end /* merge_units */



#if 0 /* merge_units */
void std_vector_cMaterialProperties_pointer2iterator(MIt_004089F0* out, MVec_004089F0* v, Material_004089F0** p);
#endif /* merge_units */
void std_vector_cMaterialProperties_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_004089F0 { extern "C" void std_vector_cMaterialProperties_pointer2iterator(MIt_004089F0* out, MVec_004089F0* v, Material_004089F0** p); } /* merge_units */
#define std_vector_cMaterialProperties_pointer2iterator mu_func_004089F0::std_vector_cMaterialProperties_pointer2iterator /* merge_units */



int cString_Length(MStr_004089F0* s);
char* std_basic_string_char_char_traits_char_c_str(MStr_004089F0* s);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_do_replace(MStr_004089F0* s, int pos, int n, const char* a, const char* b, Alloc al);
#endif /* merge_units */
struct ShortStr; /* merge_units */
struct ShortStrIterTag; /* merge_units */
ShortStr* std_basic_string_char_char_traits_char_do_replace(ShortStr* self, unsigned int pos, unsigned int n, const char* first, const char* last, ShortStrIterTag tag); /* merge_units */
namespace mu_func_004089F0 { extern "C" void std_basic_string_char_char_traits_char_do_replace(MStr_004089F0* s, int pos, int n, const char* a, const char* b, Alloc al); } /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace mu_func_004089F0::std_basic_string_char_char_traits_char_do_replace /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_basicstringR(MStr_004089F0* d, MStr_004089F0* s);
#endif /* merge_units */
namespace mu_func_004089F0 { extern "C" void std_basic_string_char_char_traits_char_ctor_basicstringR(MStr_004089F0* d, MStr_004089F0* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_basicstringR mu_func_004089F0::std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */



void* String_Dtor(void* s, short f);
void Libc_Strcpy(char* d, const char* s);
char* strstr(const char* a, const char* b);
void Libc_Strcat(char* d, const char* s);
void cParticleSystem_RequestEffectLoad(void* lib, char* name, int* out);
#if 0 /* merge_units */
void std_tree_pair_cString_value_compare_find_cStringR_4(TIt* out, TMap* m, MStr_004089F0* key);
#endif /* merge_units */
struct TreeFindIter; /* merge_units */
struct TreeFindTree; /* merge_units */
TreeFindIter std_tree_pair_cString_value_compare_find_cStringR_4(TreeFindTree* tree, const void* key); /* merge_units */
namespace mu_func_004089F0 { extern "C" void std_tree_pair_cString_value_compare_find_cStringR_4(TIt* out, TMap* m, MStr_004089F0* key); } /* merge_units */
#define std_tree_pair_cString_value_compare_find_cStringR_4 mu_func_004089F0::std_tree_pair_cString_value_compare_find_cStringR_4 /* merge_units */


#if 0 /* merge_units */
void std_map_cString_int_end(TIt* out, TMap* m);
#endif /* merge_units */
void std_map_cString_int_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_004089F0 { extern "C" void std_map_cString_int_end(TIt* out, TMap* m); } /* merge_units */
#define std_map_cString_int_end mu_func_004089F0::std_map_cString_int_end /* merge_units */



#if 0 /* merge_units */
void cAssocArray_cString_int_Iterator_ctor(TIt* out, TIt* in);
#endif /* merge_units */
Word* cAssocArray_cString_int_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_004089F0 { extern "C" void cAssocArray_cString_int_Iterator_ctor(TIt* out, TIt* in); } /* merge_units */
#define cAssocArray_cString_int_Iterator_ctor mu_func_004089F0::cAssocArray_cString_int_Iterator_ctor /* merge_units */



#if 0 /* merge_units */
void std_make_pair_cString_int(TPair* out, MStr_004089F0* k, int v);
#endif /* merge_units */
int std_make_pair_cString_int(L4Elem124Vec* v, int a1, int value); /* merge_units */
namespace mu_func_004089F0 { extern "C" void std_make_pair_cString_int(TPair* out, MStr_004089F0* k, int v); } /* merge_units */
#define std_make_pair_cString_int mu_func_004089F0::std_make_pair_cString_int /* merge_units */



void std_tree_pair_cString_value_compare_insert_one_pairR_4(TIns* out, TMap* m, TPair* p);
void cFileMan_ctor_void(Res* r);
void cFileMan_EncodeFilename_charP_cHogFileR_bool(Res* r, char* name, int a, int b);
int cTexMan_AddTextureFromFile_cFileManR(void* mgr, Res* r);
void* cFileMan_dtor(void* r, short f);
void cMaterialPropertiesTable_Init_cHogFileR(MProps_004089F0* s, int arc);
}

static inline char First(MStr_004089F0* s) { return ((s->word & 1) ? s->data : (char*)s + 1)[0]; }
/* vector end() iterator; one inline level below NotEnd so the temp gets the lowest slot */
static inline void VecEnd(MIt_004089F0* e, MVec_004089F0* v)
{
    Material_004089F0* t = std_vector_imp_cMaterialProperties_end(v);
    std_vector_cMaterialProperties_pointer2iterator(e, v, &t);
}
static inline bool NotEnd(Material_004089F0* m, MVec_004089F0* v, MIt_004089F0* e)
{
    VecEnd(e, v);
    return (m == e->p) ^ 1;
}
static inline void TexEnd0(TIt* out, TMap* m)
{
    TIt e1;
    std_map_cString_int_end(&e1, m);
    cAssocArray_cString_int_Iterator_ctor(out, &e1);
}
/* the extra inline level puts e1 below the Clear allocators (retail's slot order) */
static inline void TexEnd(TIt* out, TMap* m) { TexEnd0(out, m); }
static inline void Clear(MStr_004089F0* s) { Alloc a; std_basic_string_char_char_traits_char_do_replace(s, 0, -1, 0, 0, a); }

void cMaterialPropertiesTable_Init_cHogFileR(MProps_004089F0* s, int arc)
{
    TMap texs;
    Material_004089F0* m;
    TIt e2;
    TIt f;
    Cmp c;
    Alloc a;
    MIt_004089F0 e;
    if (!s->inited) cMaterialPropertiesTable_Init_void(s);
    std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_4(&texs, &c, &a);
    for (m = *std_vector_deleter_cMaterialProperties_data(s->vec); NotEnd(m, s->vec, &e); m++) {
        int i;
        for (i = 0; i < 5; i++) {
            MProp* pr = &m->props[i];
            if (cString_Length(&pr->name) && First(&pr->name)) {
                cParticleSystem_RequestEffectLoad(gParticleSystem, std_basic_string_char_char_traits_char_c_str(&pr->name), &pr->fx);
                Clear(&pr->name);
            }
            if (cString_Length(&pr->tex) && First(&pr->tex)) {
                TNode* n;
                std_tree_pair_cString_value_compare_find_cStringR_4(&f, &texs, &pr->tex);
                n = f.n;
                TexEnd(&e2, &texs);
                if ((n == e2.n) ^ 1) {
                    pr->texId = n->id;
                } else {
                    char buf[0x40];
                    Res r;
                    int id;
                    Libc_Strcpy(buf, std_basic_string_char_char_traits_char_c_str(&pr->tex));
                    if (!strstr(buf, D_004BEB78)) Libc_Strcat(buf, D_004BEB78);
                    cFileMan_ctor_void(&r);
                    cFileMan_EncodeFilename_charP_cHogFileR_bool(&r, buf, arc, 0);
                    id = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, &r);
                    pr->texId = id;
                    {
                        TIns ins;
                        MStr_004089F0 k;
                        TPair pa;
                        TPair pb;
                        std_basic_string_char_char_traits_char_ctor_basicstringR(&k, &pr->tex);
                        std_make_pair_cString_int(&pa, &k, id);
                        std_basic_string_char_char_traits_char_ctor_basicstringR(&pb.key, &pa.key);
                        pb.val = pa.val;
                        std_tree_pair_cString_value_compare_insert_one_pairR_4(&ins, &texs, &pb);
                        String_Dtor(&pb, 0);
                        String_Dtor(&pa, 0);
                        String_Dtor(&k, 0);
                    }
                    cFileMan_dtor(&r, -1);
                }
                Clear(&pr->tex);
            }
        }
    }
    std_map_cString_int_dtor(&texs, -1);
}
#undef cMaterialPropertiesTable_Init_void /* merge_units */
#undef std_map_cString_int_dtor /* merge_units */
#undef std_vector_deleter_cMaterialProperties_data /* merge_units */
#undef std_vector_imp_cMaterialProperties_end /* merge_units */
#undef std_vector_cMaterialProperties_pointer2iterator /* merge_units */
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
#undef std_tree_pair_cString_value_compare_find_cStringR_4 /* merge_units */
#undef std_map_cString_int_end /* merge_units */
#undef cAssocArray_cString_int_Iterator_ctor /* merge_units */
#undef std_make_pair_cString_int /* merge_units */
static inline void merge_flush_func_004089F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004089F0 */

/* merge_units: begin func_00408D20 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_pair_cString_int_dtor, String_Dtor)
static inline void merge_flush_func_00408D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408D20 */

/* merge_units: begin func_00408D80 */
#pragma push /* merge_units */
typedef struct T8D80 { int m0; void* m4; } T8D80;
#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_destroy_nodeP_4(T8D80* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TSNode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_cString_value_compare_destroy_nodeP_4(void* t, struct TSNode* x); /* merge_units */



/* Deleting destructor of a tree owner: erase the root, then delete. */
T8D80* std_map_cString_int_dtor(T8D80* t, short del)
{ extern void std_tree_pair_cString_value_compare_destroy_nodeP_4(T8D80* t, void* n); /* merge_units */
    if (t) {
        if (t) {
            if (t->m4)
                std_tree_pair_cString_value_compare_destroy_nodeP_4(t, t->m4);
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
static inline void merge_flush_func_00408D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408D80 */

/* merge_units: begin func_00408DF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_ctor_basicstringR(L4Elem124Vec*, int);
#endif /* merge_units */




void std_vector_cMaterialProperties_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* end() of the element vector. */
L4Elem124* std_vector_imp_cMaterialProperties_end(L4Elem124Vec* v) {
    return v->data + v->count;
}

int std_make_pair_cString_int(L4Elem124Vec* v, int a1, int value) { extern int std_basic_string_char_char_traits_char_ctor_basicstringR(L4Elem124Vec*, int); /* merge_units */
    int ret = std_basic_string_char_char_traits_char_ctor_basicstringR(v, a1);

    v->unk0C = value;
    return ret;
}

Word* cAssocArray_cString_int_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cString_int_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

void* std_vector_deleter_cMaterialProperties_data(char* self) {
    return self + 8;
}
static inline void merge_flush_func_00408DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408DF0 */

/* merge_units: begin func_00408EA0 */
#pragma push /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
typedef struct T8FB0 { int m0; void* m4; } T8FB0;
T8FB0* cAssocArray_cString_char_dtor(T8FB0* t, short del); /* gsynth: defined below */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */



                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */



                                  
int cTimerDisable_dtor(char *, int);                            
int cTimerDisable_ctor(char *);                               
#if 0 /* merge_units */
int cAssocArray_cString_char_dtor(int, int);
#endif /* merge_units */
T8FB0* cAssocArray_cString_char_dtor(T8FB0* t, short del); /* merge_units */






                            
void* std_vector_deleter_cMaterialProperties_dtor(void* self, short deleteFlag);
                            
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

typedef struct PS0_00408EA0 { int f0; int f4; unsigned char f8; } PS0_00408EA0;
void cMaterialPropertiesTable_Reset(PS0_00408EA0 *arg0) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern int cAssocArray_cString_char_dtor(int, int); /* merge_units */
    int sp38[2];
    int temp_s1;
    int temp_s1_2;

    if (arg0->f8 != 0) {
        temp_s1 = arg0->f0;
        cTimerDisable_ctor(sp38);
        cAssocArray_cString_char_dtor(temp_s1, -1);
        cMemMan_Deallocate(0, temp_s1, "materialProperties.cc", 0x75);
        cTimerDisable_dtor(sp38, -1);
        arg0->f0 = 0;
        temp_s1_2 = arg0->f4;
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        if ((temp_s1_2 != 0) && (temp_s1_2 != 0) && (temp_s1_2 != 0)) {
            std_vector_deleter_cMaterialProperties_dtor((void*)temp_s1_2, 0);
        }
        cMemMan_Deallocate(0, temp_s1_2, "materialProperties.cc", 0x78);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        arg0->f4 = 0;
        arg0->f8 = 0U;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00408EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408EA0 */

/* merge_units: begin func_00408FB0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_destroy_nodeP_3(T8FB0* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TSNode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_cString_value_compare_destroy_nodeP_3(void* t, struct TSNode* x); /* merge_units */

/* Deleting destructor of a nested tree owner: erase the root, then delete. */
T8FB0* cAssocArray_cString_char_dtor(T8FB0* t, short del)
{ extern void std_tree_pair_cString_value_compare_destroy_nodeP_3(T8FB0* t, void* n); /* merge_units */
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_cString_value_compare_destroy_nodeP_3(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00408FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408FB0 */

/* merge_units: begin func_00409020 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cMaterialPropertiesTable_Init_void: build the material table once (a vector of materials and a name -> index
 * map) and register the default material. */

struct MVec_00409020 { int a; int b; int c; unsigned char owned; };
struct MProps_00409020 { void* map; MVec_00409020* vec; unsigned char inited; };
struct Material_00409020 { char name[0xC]; char props[5][0x38]; };
struct It { int p; };

extern "C" {
extern char D_004BEB80[];
extern char D_004BEB98[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00409020 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00409020::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
void details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor(MVec_00409020* v, int n);
#endif /* merge_units */
int* details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor(int* self, int value); /* merge_units */
namespace mu_func_00409020 { extern "C" void details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor(MVec_00409020* v, int n); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor mu_func_00409020::details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor /* merge_units */



#if 0 /* merge_units */
void std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3(void* m, void* cmp, void* alloc);
#endif /* merge_units */
Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3(Map* m, unsigned char* cmp); /* merge_units */
namespace mu_func_00409020 { extern "C" void std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3(void* m, void* cmp, void* alloc); } /* merge_units */
#define std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3 mu_func_00409020::std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3 /* merge_units */

void cAllocator_char_ctor(Material_00409020* m);
int* details_compressed_pair_imp_rep_s_2_first_void_2(Material_00409020* m);
#if 0 /* merge_units */
void cMaterialProperties_MatPropInfo_dtor(void);
#endif /* merge_units */
namespace mu_func_00409020 { extern "C" void cMaterialProperties_MatPropInfo_dtor(void); } /* merge_units */
#define cMaterialProperties_MatPropInfo_dtor mu_func_00409020::cMaterialProperties_MatPropInfo_dtor /* merge_units */



void std_basic_string_char_char_traits_char_ctor_charP(char* s, char* c);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void* d, char* s);
#endif /* merge_units */
namespace mu_func_00409020 { extern "C" void std_basic_string_char_char_traits_char_assign_basicstringR(void* d, char* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR mu_func_00409020::std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */




#if 0 /* merge_units */
void cAssocArray_cString_char_Find(It* out, void* map, Material_00409020* key);
#endif /* merge_units */
struct MatIter; /* merge_units */
void cAssocArray_cString_char_Find(MatIter* out, int a1, int a2); /* merge_units */
namespace mu_func_00409020 { extern "C" void cAssocArray_cString_char_Find(It* out, void* map, Material_00409020* key); } /* merge_units */
#define cAssocArray_cString_char_Find mu_func_00409020::cAssocArray_cString_char_Find /* merge_units */



#if 0 /* merge_units */
void cAssocArray_cString_char_End(It* out, void* map);
#endif /* merge_units */
void cAssocArray_cString_char_End(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00409020 { extern "C" void cAssocArray_cString_char_End(It* out, void* map); } /* merge_units */
#define cAssocArray_cString_char_End mu_func_00409020::cAssocArray_cString_char_End /* merge_units */



#if 0 /* merge_units */
int cAssocArray_cString_char_Iterator_opNe(It* a, It* b);
#endif /* merge_units */
int cAssocArray_cString_char_Iterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_00409020 { extern "C" int cAssocArray_cString_char_Iterator_opNe(It* a, It* b); } /* merge_units */
#define cAssocArray_cString_char_Iterator_opNe mu_func_00409020::cAssocArray_cString_char_Iterator_opNe /* merge_units */



#if 0 /* merge_units */
unsigned char* cAssocArray_cString_char_Iterator_opMul(It* it);
#endif /* merge_units */
struct MatIter; /* merge_units */
int* cAssocArray_cString_char_Iterator_opMul(MatIter* it); /* merge_units */
namespace mu_func_00409020 { extern "C" unsigned char* cAssocArray_cString_char_Iterator_opMul(It* it); } /* merge_units */
#define cAssocArray_cString_char_Iterator_opMul mu_func_00409020::cAssocArray_cString_char_Iterator_opMul /* merge_units */



#if 0 /* merge_units */
Material_00409020* cArray_cMaterialProperties_opIndex(MVec_00409020* v, int i);
#endif /* merge_units */
struct MaterialProps; /* merge_units */
struct MaterialVec; /* merge_units */
MaterialProps* cArray_cMaterialProperties_opIndex(MaterialVec* v, int i); /* merge_units */
namespace mu_func_00409020 { extern "C" Material_00409020* cArray_cMaterialProperties_opIndex(MVec_00409020* v, int i); } /* merge_units */
#define cArray_cMaterialProperties_opIndex mu_func_00409020::cArray_cMaterialProperties_opIndex /* merge_units */



#if 0 /* merge_units */
void cMaterialProperties_opAssign(Material_00409020* d, Material_00409020* s);
#endif /* merge_units */
int cMaterialProperties_opAssign(int arg0, int arg1); /* merge_units */
namespace mu_func_00409020 { extern "C" void cMaterialProperties_opAssign(Material_00409020* d, Material_00409020* s); } /* merge_units */
#define cMaterialProperties_opAssign mu_func_00409020::cMaterialProperties_opAssign /* merge_units */



#if 0 /* merge_units */
int cArray_cMaterialProperties_Size(MVec_00409020* v);
#endif /* merge_units */
struct MaterialVec; /* merge_units */
int cArray_cMaterialProperties_Size(MaterialVec* v); /* merge_units */
namespace mu_func_00409020 { extern "C" int cArray_cMaterialProperties_Size(MVec_00409020* v); } /* merge_units */
#define cArray_cMaterialProperties_Size mu_func_00409020::cArray_cMaterialProperties_Size /* merge_units */



#if 0 /* merge_units */
void cArray_cMaterialProperties_PushBackActual(MVec_00409020* v, Material_00409020* m);
#endif /* merge_units */
struct MaterialVec; /* merge_units */
int cArray_cMaterialProperties_PushBackActual(MaterialVec* v, int value); /* merge_units */
namespace mu_func_00409020 { extern "C" void cArray_cMaterialProperties_PushBackActual(MVec_00409020* v, Material_00409020* m); } /* merge_units */
#define cArray_cMaterialProperties_PushBackActual mu_func_00409020::cArray_cMaterialProperties_PushBackActual /* merge_units */



#if 0 /* merge_units */
Material_00409020* cArray_cMaterialProperties_Back(MVec_00409020* v);
#endif /* merge_units */
struct MaterialProps; /* merge_units */
struct MaterialVec; /* merge_units */
MaterialProps* cArray_cMaterialProperties_Back(MaterialVec* v); /* merge_units */
namespace mu_func_00409020 { extern "C" Material_00409020* cArray_cMaterialProperties_Back(MVec_00409020* v); } /* merge_units */
#define cArray_cMaterialProperties_Back mu_func_00409020::cArray_cMaterialProperties_Back /* merge_units */



#if 0 /* merge_units */
void cAssocArray_cString_char_Add(void* map, Material_00409020* m, signed char* idx);
#endif /* merge_units */
struct S92Str; /* merge_units */
unsigned char cAssocArray_cString_char_Add(void* map, const S92Str* name, unsigned char* val); /* merge_units */
namespace mu_func_00409020 { extern "C" void cAssocArray_cString_char_Add(void* map, Material_00409020* m, signed char* idx); } /* merge_units */
#define cAssocArray_cString_char_Add mu_func_00409020::cAssocArray_cString_char_Add /* merge_units */



void cMaterialPropertiesTable_Init_void(MProps_00409020* s);
}

static inline void Add(MProps_00409020* s, Material_00409020* m)
{
    It it;
    It end;
    signed char idx;
    if (!s->inited) cMaterialPropertiesTable_Init_void(s);
    cAssocArray_cString_char_Find(&it, s->map, m);
    cAssocArray_cString_char_End(&end, s->map);
    if (cAssocArray_cString_char_Iterator_opNe(&it, &end)) {
        cMaterialProperties_opAssign(cArray_cMaterialProperties_opIndex(s->vec, *cAssocArray_cString_char_Iterator_opMul(&it)), m);
    } else if (cArray_cMaterialProperties_Size(s->vec) < 0x80) {
        cArray_cMaterialProperties_PushBackActual(s->vec, m);
        idx = cArray_cMaterialProperties_Size(s->vec) - 1;
        cAssocArray_cString_char_Add(s->map, cArray_cMaterialProperties_Back(s->vec), &idx);
    }
}

void cMaterialPropertiesTable_Init_void(MProps_00409020* s)
{
    if (s->inited) return;
    s->inited = 1;
    {
        MVec_00409020* v;
        {
            AllocGuard g;
            v = (MVec_00409020*)cMemMan_Allocate(0, 0x10, D_004BEB80, 0x64);
        }
        if (v) {
            details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor(v, 0);
            v->b = 0;
            v->c = 0;
            v->owned = 1;
        }
        s->vec = v;
    }
    {
        void* m;
        {
            AllocGuard g;
            m = cMemMan_Allocate(0, 0x10, D_004BEB80, 0x65);
        }
        if (m) {
            char cmp[4];   /* empty comparator / allocator temporaries */
            char alloc[4];
            std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3(m, cmp, alloc);
        }
        s->map = m;
    }
    {
        Material_00409020 mat;
        int* z;
        /* the constructor's this pointer stays in s1 (the int round trip stops MW folding it) */
        Material_00409020* pm = (Material_00409020*)(int)&mat;
        cAllocator_char_ctor(pm);
        z = details_compressed_pair_imp_rep_s_2_first_void_2(pm);
        z[0] = 0;
        z[1] = 0;
        z[2] = 0;
        __construct_array(pm->props, cMaterialProperties_MatPropInfo_ctor_void, cMaterialProperties_MatPropInfo_dtor, 0x38, 5);
        {
            char t[0xC];
            std_basic_string_char_char_traits_char_ctor_charP(t, D_004BEB98);
            std_basic_string_char_char_traits_char_assign_basicstringR(pm, t);
            String_Dtor(t, 0);
        }
        Add(s, &mat);
        __destroy_array(mat.props, cMaterialProperties_MatPropInfo_dtor, 0x38, 5);
        String_Dtor(&mat, 0);
    }
}
#undef cMemMan_Allocate /* merge_units */
#undef details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor /* merge_units */
#undef std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3 /* merge_units */
#undef cMaterialProperties_MatPropInfo_dtor /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef cAssocArray_cString_char_Find /* merge_units */
#undef cAssocArray_cString_char_End /* merge_units */
#undef cAssocArray_cString_char_Iterator_opNe /* merge_units */
#undef cAssocArray_cString_char_Iterator_opMul /* merge_units */
#undef cArray_cMaterialProperties_opIndex /* merge_units */
#undef cMaterialProperties_opAssign /* merge_units */
#undef cArray_cMaterialProperties_Size /* merge_units */
#undef cArray_cMaterialProperties_PushBackActual /* merge_units */
#undef cArray_cMaterialProperties_Back /* merge_units */
#undef cAssocArray_cString_char_Add /* merge_units */
static inline void merge_flush_func_00409020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409020 */

/* merge_units: begin func_004092D0 */
#pragma push /* merge_units */
typedef struct S92Str { int a; int b; int c; } S92Str;
typedef struct S92Pair { S92Str key; unsigned char val; } S92Pair;
typedef struct S92Res { void* it; unsigned char ok; } S92Res;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_basicstringR(S92Str* dst, const S92Str* src);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_make_pair_cString_uchar(S92Pair* out, S92Str* key, unsigned char val);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_insert_one_pairR_3(S92Res* out, void* map, S92Pair* p);
#endif /* merge_units */



/* Inserts (name, value) into the map; returns whether it was inserted. */
unsigned char cAssocArray_cString_char_Add(void* map, const S92Str* name, unsigned char* val) { extern void std_basic_string_char_char_traits_char_ctor_basicstringR(S92Str* dst, const S92Str* src); extern void std_make_pair_cString_uchar(S92Pair* out, S92Str* key, unsigned char val); extern void std_tree_pair_cString_value_compare_insert_one_pairR_3(S92Res* out, void* map, S92Pair* p); /* merge_units */
    S92Res r;
    S92Str k;
    S92Pair p1;
    S92Pair p2;
    unsigned char ok;
    std_basic_string_char_char_traits_char_ctor_basicstringR(&k, name);
    std_make_pair_cString_uchar(&p1, &k, *val);
    std_basic_string_char_char_traits_char_ctor_basicstringR(&p2.key, &p1.key);
    p2.val = p1.val;
    std_tree_pair_cString_value_compare_insert_one_pairR_3(&r, map, &p2);
    ok = r.ok;
    String_Dtor(&p2.key, 0);
    String_Dtor(&p1.key, 0);
    String_Dtor(&k, 0);
    return ok;
}
static inline void merge_flush_func_004092D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004092D0 */

/* merge_units: begin func_00409370 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "materialProperties_types.h"

#if 0 /* merge_units */
extern int std_vector_imp_cMaterialProperties_insert(MaterialVec* v, MaterialProps* pos, int n, int value);   /* insert */
#endif /* merge_units */




/* back() */
MaterialProps* cArray_cMaterialProperties_Back(MaterialVec* v) {
    return &v->data[v->count] - 1;
}

/* push_back(v, value) */
int cArray_cMaterialProperties_PushBackActual(MaterialVec* v, int value) { extern int std_vector_imp_cMaterialProperties_insert(MaterialVec* v, MaterialProps* pos, int n, int value); /* merge_units */
    return std_vector_imp_cMaterialProperties_insert(v, v->data + v->count, 1, value);
}

/* size() */
int cArray_cMaterialProperties_Size(MaterialVec* v) {
    return v->count;
}
static inline void merge_flush_func_00409370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409370 */

/* merge_units: begin cMaterialProperties_opAssign */
#pragma push /* merge_units */
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_assign_basicstringR();
#endif /* merge_units */


                    

int cMaterialProperties_opAssign(int arg0, int arg1) { extern int std_basic_string_char_char_traits_char_assign_basicstringR(); /* merge_units */
    char * var_s2;
    char * var_s1;

    std_basic_string_char_char_traits_char_assign_basicstringR();
    var_s1 = (char *)(arg1 + 0xC);
    var_s2 = (char *)(arg0 + 0xC);
    do {
        std_basic_string_char_char_traits_char_assign_basicstringR(var_s2, var_s1);
        F_(var_s2, 0xC, int) = F_(var_s1, 0xC, int);
        F_(var_s2, 0x10, int) = F_(var_s1, 0x10, int);
        std_basic_string_char_char_traits_char_assign_basicstringR(var_s2 + 0x14, var_s1 + 0x14);
        std_basic_string_char_char_traits_char_assign_basicstringR(var_s2 + 0x20, var_s1 + 0x20);
        F_(var_s2, 0x2C, int) = F_(var_s1, 0x2C, int);
        F_(var_s2, 0x30, float) = F_(var_s1, 0x30, float);
        F_(var_s2, 0x34, signed char) = F_(var_s1, 0x34, signed char);
        var_s2 += 0x38;
        var_s1 += 0x38;
    } while ((void *)(var_s2) != (void *)((arg0 + 0x124)));
    return arg0;
}
static inline void merge_flush_cMaterialProperties_opAssign(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cMaterialProperties_opAssign */

/* merge_units: begin func_00409480 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_find_cStringR_3(MatIter* out, int a1, int a2);
#endif /* merge_units */




/* &v->data[i] */
MaterialProps* cArray_cMaterialProperties_opIndex(MaterialVec* v, int i) {
    return &v->data[i];
}

/* Iterator dereference. */
int* cAssocArray_cString_char_Iterator_opMul(MatIter* it) {
    return &it->node->value;
}

int cAssocArray_cString_char_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

void cAssocArray_cString_char_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Forwards to std_tree_pair_cString_value_compare_find_cStringR_3 through a temporary iterator. */
void cAssocArray_cString_char_Find(MatIter* out, int a1, int a2) { extern void std_tree_pair_cString_value_compare_find_cStringR_3(MatIter* out, int a1, int a2); /* merge_units */
    MatIter tmp;

    std_tree_pair_cString_value_compare_find_cStringR_3(&tmp, a1, a2);
    out->node = tmp.node;
}

int* details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor(int* self, int value) {
    *self = value;
    return self;
}
static inline void merge_flush_func_00409480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409480 */

/* merge_units: begin func_00409520 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cMaterialPropertiesTable_Reset(void* self);
#endif /* merge_units */


/* Deleting destructor: run the member destructor, then delete. */
void* cMaterialPropertiesTable_dtor(void* self, short del)
{ extern void cMaterialPropertiesTable_Reset(void* self); /* merge_units */
    if (self) {
        cMaterialPropertiesTable_Reset(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00409520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409520 */

/* merge_units: begin func_00409580 */
#pragma push /* merge_units */
Unk409580* cMaterialPropertiesTable_ctor(Unk409580* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk08 = 0;
    return self;
}
static inline void merge_flush_func_00409580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409580 */

/* merge_units: begin func_004095A0 */
#pragma push /* merge_units */
typedef struct S409 { int a[4]; } S409;
typedef struct O409 { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c; float f30; unsigned char b34; } O409;
extern int String_CompareNoCase(const char*, const char*);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(S409*, char*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(void*, S409*);
#endif /* merge_units */


extern void* String_Dtor(void*, short);
O409* cMaterialProperties_MatPropInfo_ctor_charP_int_charP_charP_etc(O409* o, char* a, int b, char* c, char* d, float f, unsigned char g) { extern void std_basic_string_char_char_traits_char_ctor_charP(S409*, char*); extern void std_basic_string_char_char_traits_char_assign_basicstringR(void*, S409*); /* merge_units */
    S409 s1;
    S409 s2;
    S409 s3;
    o->f0 = 0;
    o->f4 = 0;
    o->f8 = 0;
    o->f14 = 0;
    o->f18 = 0;
    o->f1c = 0;
    o->f20 = 0;
    o->f24 = 0;
    o->f28 = 0;
    o->f30 = f;
    o->b34 = g;
    if (a && !String_CompareNoCase(a, "none")) {
        o->fc = -2;
    } else {
        std_basic_string_char_char_traits_char_ctor_charP(&s1, a);
        std_basic_string_char_char_traits_char_assign_basicstringR(o, &s1);
        String_Dtor(&s1, 0);
        o->fc = -1;
    }
    if (c && !String_CompareNoCase(c, "none")) {
        o->f10 = -2;
    } else if (!c || !*c) {
        o->f10 = -1;
    } else {
        o->f10 = b;
        std_basic_string_char_char_traits_char_ctor_charP(&s2, c);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->f14, &s2);
        String_Dtor(&s2, 0);
    }
    if (d && !String_CompareNoCase(d, "none")) {
        o->f2c = -2;
    } else {
        std_basic_string_char_char_traits_char_ctor_charP(&s3, d);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->f20, &s3);
        String_Dtor(&s3, 0);
        o->f2c = -1;
    }
    return o;
}
static inline void merge_flush_func_004095A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004095A0 */

/* merge_units: begin func_00409750 */
#pragma push /* merge_units */
Unk409750* cMaterialProperties_MatPropInfo_ctor_void(Unk409750* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk08 = 0;
    self->unk0C = -1;
    self->unk10 = -1;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = -1;
    self->unk30 = 0.2f;
    self->unk34 = 0;
    return self;
}
static inline void merge_flush_func_00409750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409750 */

/* merge_units: begin func_004097A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_find.h"

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_3, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_func_004097A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004097A0 */

/* merge_units: begin func_00409870 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_4, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_func_00409870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409870 */

/* merge_units: begin func_00409940 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004BEBB0[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cMaterialProperties_insert, 0x124, 0x542A1, 0x2A150, D_004BEBB0, D_004BEC98, 0x5C, opNew_uint_voidP, cMaterialProperties_ctor, std_copy_backward_cMaterialProperties_copy_backward, std_fill_n_cMaterialProperties_int_fill_n, std_swap_vectordeleterR_vectordeleterR_47, std_vector_deleter_cMaterialProperties_dtor)
static inline void merge_flush_func_00409940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409940 */

/* merge_units: begin func_00409DF0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00409DF0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_47(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_47 mu_func_00409DF0::std_swap_vectordeleterR_vectordeleterR_47 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_47 /* merge_units */
static inline void merge_flush_func_00409DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409DF0 */

/* merge_units: begin func_00409E30 */
#pragma push /* merge_units */
typedef struct E124 { char d[0x38]; } E124;
typedef struct T124 { char base[0xC]; E124 e[5]; } T124;
#if 0 /* merge_units */
extern void cString_opAssign(T124* d, const T124* s);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cMaterialProperties_MatPropInfo_opAssign(E124* d, const E124* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E409EC0; /* merge_units */
#pragma pop /* merge_units */
struct E409EC0* cMaterialProperties_MatPropInfo_opAssign(struct E409EC0* self, const struct E409EC0* src); /* merge_units */

static inline void t124_assign(T124* d, const T124* s) { extern void cString_opAssign(T124* d, const T124* s); extern void cMaterialProperties_MatPropInfo_opAssign(E124* d, const E124* s); /* merge_units */
    E124* a;
    const E124* b;
    cString_opAssign(d, s);
    a = d->e;
    b = s->e;
    do {
        cMaterialProperties_MatPropInfo_opAssign(a, b);
        a++;
        b++;
    } while (a != d->e + 5);
}/* Fills n records with a copy of v. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00409E30 { extern "C" /* merge_units */
void std_fill_n_cMaterialProperties_int_fill_n(T124* d, unsigned int n, const T124* v) {
    for (; n != 0; n--, d++)
        t124_assign(d, v);
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_cMaterialProperties_int_fill_n mu_func_00409E30::std_fill_n_cMaterialProperties_int_fill_n /* merge_units */
#undef std_fill_n_cMaterialProperties_int_fill_n /* merge_units */
static inline void merge_flush_func_00409E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409E30 */

/* merge_units: begin materialProperties_409EC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"
struct E409EC0 { ShortStr a; int b; int c; ShortStr d; ShortStr e; int f; float g; char h; };
static inline void Assign409EC0(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(self, 0, selfLong ? self->u.l.length : ShortStr_ShortLen(self), src);
    }
}
extern "C" E409EC0* cMaterialProperties_MatPropInfo_opAssign(E409EC0* self, const E409EC0* src)
{
    Assign409EC0(&self->a, &src->a);
    self->b = src->b;
    self->c = src->c;
    Assign409EC0(&self->d, &src->d);
    Assign409EC0(&self->e, &src->e);
    self->f = src->f;
    self->g = src->g;
    self->h = src->h;
    return self;
}
static inline void merge_flush_materialProperties_409EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_409EC0 */

/* merge_units: begin func_0040A070 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cString_opAssign(T124* d, const T124* s);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMaterialProperties_MatPropInfo_opAssign(E124* d, const E124* s);
#endif /* merge_units */




static inline void t124_assign_0040A070(T124* d, const T124* s) { extern void cString_opAssign(T124* d, const T124* s); extern void cMaterialProperties_MatPropInfo_opAssign(E124* d, const E124* s); /* merge_units */
    E124* a;
    const E124* b;
    cString_opAssign(d, s);
    a = d->e;
    b = s->e;
    do {
        cMaterialProperties_MatPropInfo_opAssign(a, b);
        a++;
        b++;
    } while (a != d->e + 5);
}/* Copies [first, last) backward so it ends at result. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A070 { extern "C" /* merge_units */
T124* std_copy_backward_cMaterialProperties_copy_backward(T124* first, T124* last, T124* result) {
    while (first < last) {
        --last;
        --result;
        t124_assign_0040A070(result, last);
    }
    return result;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_copy_backward_cMaterialProperties_copy_backward mu_func_0040A070::std_copy_backward_cMaterialProperties_copy_backward /* merge_units */
#undef std_copy_backward_cMaterialProperties_copy_backward /* merge_units */
static inline void merge_flush_func_0040A070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A070 */

/* merge_units: begin func_0040A110 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"
extern "C" void std_basic_string_char_char_traits_char_reserve(ShortStr* self, unsigned int n);
struct V40A110 { int a, b, c; };
extern "C" V40A110* cString_ctor_cStringR(V40A110* dst, const V40A110* src);
struct E40A110 { V40A110 a; int b; int c; V40A110 d; V40A110 e; int f; float g; char h; };
struct S40A110 { ShortStr s; E40A110 e[5]; };
namespace mu_func_0040A110 { extern "C" /* merge_units */
S40A110* cMaterialProperties_ctor(S40A110* self, const S40A110* src)
{
    E40A110* d;
    const E40A110* s;
    if (!ShortStr_IsLong(&src->s)) {
        self->s = src->s;
    } else {
        self->s.u.l.word = 0;
        self->s.u.l.length = 0;
        self->s.u.l.data = 0;
        std_basic_string_char_char_traits_char_reserve(&self->s, src->s.u.l.length);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(&self->s, 0, 0, src->s.u.l.data, src->s.u.l.data + src->s.u.l.length, tag);
    }
    d = self->e;
    s = src->e;
    do {
        cString_ctor_cStringR(&d->a, &s->a);
        d->b = s->b;
        d->c = s->c;
        cString_ctor_cStringR(&d->d, &s->d);
        cString_ctor_cStringR(&d->e, &s->e);
        d->f = s->f;
        d->g = s->g;
        d->h = s->h;
        d++;
        s++;
    } while (d != self->e + 5);
    return self;
}
} /* merge_units */
#define cMaterialProperties_ctor mu_func_0040A110::cMaterialProperties_ctor /* merge_units */
#undef cMaterialProperties_ctor /* merge_units */
static inline void merge_flush_func_0040A110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A110 */

/* merge_units: begin func_0040A210 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_004BEC88[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cMaterialProperties_dtor, std_vector_deleter_cMaterialProperties_clear, opDelete_cMaterialPropertiesP_int_bool_charP_etc, D_004BEC88)
static inline void merge_flush_func_0040A210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A210 */

/* merge_units: begin func_0040A290 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void __destroy_array(void* p, void* dtor, int size, int n);
#if 0 /* merge_units */
void cMaterialProperties_MatPropInfo_dtor(void);
#endif /* merge_units */
namespace mu_func_0040A290 { extern "C" void cMaterialProperties_MatPropInfo_dtor(void); } /* merge_units */
#define cMaterialProperties_MatPropInfo_dtor mu_func_0040A290::cMaterialProperties_MatPropInfo_dtor /* merge_units */

void* String_Dtor_138350(void* self, short flags);
}
namespace mu_func_0040A290 { extern "C" /* merge_units */
void opDelete_cMaterialPropertiesP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation) {
            __destroy_array((char*)allocation + 0xC, (void*)cMaterialProperties_MatPropInfo_dtor, 0x38, 5);
            String_Dtor_138350(allocation, -1);
        }
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_cMaterialPropertiesP_int_bool_charP_etc mu_func_0040A290::opDelete_cMaterialPropertiesP_int_bool_charP_etc /* merge_units */
#undef cMaterialProperties_MatPropInfo_dtor /* merge_units */
#undef opDelete_cMaterialPropertiesP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_0040A290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A290 */

/* merge_units: begin materialProperties_40A380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3_strval.h"

extern "C" { char D_004BEC78[] = "allocator.hh"; }
DEFINE_TREE_ERASE3_STRVAL(std_tree_pair_cString_value_compare_destroy_nodeP_3, std_tree_pair_cString_value_compare_alloc_void, std_tree_pair_cString_value_compare_node_alloc_void, cAllocator_pair_cString_destroy_pairP, cAllocator_node_deallocate_nodeP_uint_9, opDelete_nodeP_int_bool_charP_etc_8, D_004BEC78, std_pair_cString_char_dtor, details_compressed_pair_imp_rep_s_2_first_void, std_basic_string_char_char_traits_char_long_cap, std_basic_string_char_char_traits_char_long_pointer, std_basic_string_char_char_traits_char_alloc, opDelete_charP_int_bool_charP_etc, D_0049AE90)
static inline void merge_flush_materialProperties_40A380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_40A380 */

/* merge_units: begin func_0040A6F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
#if 0 /* merge_units */
void* std_pair_cString_char_dtor(void* self, short flags);
#endif /* merge_units */
namespace mu_func_0040A6F0 { extern "C" void* std_pair_cString_char_dtor(void* self, short flags); } /* merge_units */
#define std_pair_cString_char_dtor mu_func_0040A6F0::std_pair_cString_char_dtor /* merge_units */


#if 0 /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_8(void* allocation, int pool, int destroy, char* file, int line);
#endif /* merge_units */
namespace mu_func_0040A6F0 { extern "C" void opDelete_nodeP_int_bool_charP_etc_8(void* allocation, int pool, int destroy, char* file, int line); } /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_8 mu_func_0040A6F0::opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */


}
#undef opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */
namespace mu_func_0040A6F0 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_8(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            std_pair_cString_char_dtor((char*)allocation + 12, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_8 mu_func_0040A6F0::opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */
#undef std_pair_cString_char_dtor /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_8 /* merge_units */
static inline void merge_flush_func_0040A6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A6F0 */

/* merge_units: begin func_0040A7D0 */
#pragma push /* merge_units */
extern char D_004BEC78[];
#if 0 /* merge_units */
extern void cTimerDisable_ctor(int* g);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cTimerDisable_dtor(int* g, int del);
#endif /* merge_units */

extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A7D0 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_9(void* self, void* p)
{ extern void cTimerDisable_ctor(int* g); extern void cTimerDisable_dtor(int* g, int del); /* merge_units */
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004BEC78, 100);
        cTimerDisable_dtor(g, -1);
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_9 mu_func_0040A7D0::cAllocator_node_deallocate_nodeP_uint_9 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_9 /* merge_units */
static inline void merge_flush_func_0040A7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A7D0 */

/* merge_units: begin func_0040A830 */
#pragma push /* merge_units */
extern void* String_Dtor_138350(void* obj, short flags);

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A830 { extern "C" /* merge_units */
void* std_tree_pair_cString_value_compare_node_alloc_void(char* self) {
    return self + 4;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_cString_value_compare_node_alloc_void mu_func_0040A830::std_tree_pair_cString_value_compare_node_alloc_void /* merge_units */



/* Destroys obj (flags -1) when it is non-null. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A830 { extern "C" /* merge_units */
void cAllocator_pair_cString_destroy_pairP(void* self, void* obj) {
    if (obj != 0) {
        String_Dtor_138350(obj, -1);
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAllocator_pair_cString_destroy_pairP mu_func_0040A830::cAllocator_pair_cString_destroy_pairP /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0040A830 { extern "C" /* merge_units */
void* std_tree_pair_cString_value_compare_alloc_void(void* self) {
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_cString_value_compare_alloc_void mu_func_0040A830::std_tree_pair_cString_value_compare_alloc_void /* merge_units */
#undef std_tree_pair_cString_value_compare_node_alloc_void /* merge_units */
#undef cAllocator_pair_cString_destroy_pairP /* merge_units */
#undef std_tree_pair_cString_value_compare_alloc_void /* merge_units */
static inline void merge_flush_func_0040A830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A830 */

/* merge_units: begin func_0040A880 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1C4770 { int w[4]; };
struct N1C4770 { N1C4770* left; N1C4770* right; int color; K1C4770 key; };
struct T1C4770 { int count; N1C4770* root; };
struct R1C4770 { N1C4770* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_00493C18[2] = { 0x1, 0x0 };
static const unsigned int dat_00493C20[2] = { 0 };
#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b);
#endif /* merge_units */
namespace mu_func_0040A880 { extern "C" int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b); } /* merge_units */
#define std_basic_string_char_char_traits_char_compare_basicstringR mu_func_0040A880::std_basic_string_char_char_traits_char_compare_basicstringR /* merge_units */

N1C4770* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_3(T1C4770* t, N1C4770* parent, bool left, bool leftmost, const K1C4770* k); }
static inline int K1C4770_less(const K1C4770* a, const K1C4770* b) { int r = std_basic_string_char_char_traits_char_compare_basicstringR(a, b) < 0; return r; }
extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_3(R1C4770* out, T1C4770* t, const K1C4770* k)
{
    N1C4770* j;
    N1C4770* y;
    N1C4770* x;
    bool left;
    bool leftmost;
    left = true;
    leftmost = left;
    j = 0;
    y = (N1C4770*)&t->root;
    x = t->root;

    while (x) {
        y = x;
        if (K1C4770_less(k, &x->key)) {
            x = x->left;
            left = true;
        } else {
            j = x;
            x = x->right;
            left = false;
            leftmost = false;
        }
    }
    if (j == 0 || K1C4770_less(&j->key, k)) {
        out->node = std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_3(t, y, left, leftmost, k);
        out->inserted = (*(unsigned char*)dat_00493C18);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_00493C20);
    }
}
#undef std_basic_string_char_char_traits_char_compare_basicstringR /* merge_units */
static inline void merge_flush_func_0040A880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A880 */

/* merge_units: begin func_0040A9A0 */
#pragma push /* merge_units */
Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0040A9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040A9A0 */

/* merge_units: begin materialProperties_40A9C0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BEC68[] = "allocator.hh"; }
DEFINE_TREE_ERASE3_STRVAL(std_tree_pair_cString_value_compare_destroy_nodeP_4, std_tree_pair_cString_value_compare_alloc_void_2, std_tree_pair_cString_value_compare_node_alloc_void_2, cAllocator_pair_cString_destroy_pairP_2, cAllocator_node_deallocate_nodeP_uint_10, opDelete_nodeP_int_bool_charP_etc_9, D_004BEC68, std_pair_cString_int_dtor, details_compressed_pair_imp_rep_s_2_first_void, std_basic_string_char_char_traits_char_long_cap, std_basic_string_char_char_traits_char_long_pointer, std_basic_string_char_char_traits_char_alloc, opDelete_charP_int_bool_charP_etc, D_0049AE90)
static inline void merge_flush_materialProperties_40A9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_40A9C0 */
