/*
 * SFOGame/Source/hudTargets: 9 files, 00273570-002740F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00273570 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on

union It8 { char* p; long long ll; };
union It { char* p; float f; };
struct Str { char* p; int a, b; };

class Obs {
public:
    virtual void v0();
    virtual void v1();
    virtual void OnAdd(char* rec);
};

extern "C" {
int cMemMan_Allocate(...);
void* String_Dtor(void* self, short deleteFlag);
int cLListIterator_cHudTargetsObserverPtr_ctor(...);
int std_list_cHudTargetsObserverPtr_end(...);
int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...);
int std_list_cHudTargetInfoPtr_end_void_2(...);
int cLListIterator_cHudTargetInfoPtr_ctor_listR(...);
int std_list_cHudTargetInfoPtr_begin_void_2(...);
int std_list_deleter_voidPtr_begin_void(...);
int std_basic_string_char_char_traits_char_assign_basicstringR(...);
int cInterfaceElement_SetFilterColor(...);
int std_basic_string_char_char_traits_char_ctor_charP(...);
int cHudTargetInfo_SetModel(...);
char* cHudTargetInfo_ctor(...);
int std_list_cHudTargetInfoPtr_push_back(...);
extern char D_004A8F60;
extern char D_004A8F70;
extern char D_004FFDA0;
}

struct Hnd { char* obj; int id; };
struct MRec { int id; char* icon0; char* icon1; int pad0C; int kind; Hnd h; };
class OObj { public: int x; virtual void v0(); virtual void OnAdd(MRec* r); };
static inline bool IsMapKind(MRec* r) { return r->kind == 1 || r->kind == 2; }
static inline void beg0(It* o, char* l) { It r; std_list_cHudTargetInfoPtr_begin_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end0(It* o, char* l) { It r; std_list_cHudTargetInfoPtr_end_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end1(It* o, char* l) { It r; std_list_cHudTargetsObserverPtr_end(&r, l); cLListIterator_cHudTargetsObserverPtr_ctor(o, &r); }
static inline void beg2(It* o, char* l) { It r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cHudTargetsObserverPtr_generic_iterator_ctor(o, &r); }
static inline bool ne(It* a, It* b) { return a->p != b->p; }
static inline void adv(It* a) { a->p = F_(a->p, 4, char*); }
static inline MRec* deref(It* a) { return F_(a->p, 8, MRec*); }

extern "C" int cHudTargetManager_AddObjective_cObjectIdR_charP_charP(char* mgr, int* id, char* name, char* text) {
    It it;
    MRec* rec;
    It b;
    It e;
    It e1;
    It e2;
    beg0(&b, mgr + 0xC);
    it = b;
    while ((end0(&e, mgr + 0xC), ne(&it, &e))) {
        MRec* r = deref(&it);
        if (r->id == *id && IsMapKind(r)) break;
        adv(&it);
    }
    end0(&e1, mgr + 0xC);
    if (!ne(&it, &e1)) {
        {
            MRec* p;
            {
                AllocGuard g;
                p = (MRec*)cMemMan_Allocate(0, 0x34, &D_004A8F60, 0x1F5);
            }
            if (p != NULL) p = (MRec*)cHudTargetInfo_ctor(p);
            rec = p;
        }
        It b2;
        rec->id = *id;
        rec->kind = 2;
        {
            Str s;
            std_basic_string_char_char_traits_char_ctor_charP(&s, name);
            std_basic_string_char_char_traits_char_assign_basicstringR((char*)rec + 0x1C, &s);
            String_Dtor(&s, 0);
        }
        cHudTargetInfo_SetModel(rec, 0);
        {
            MRec* r = rec;
            cInterfaceElement_SetFilterColor(F_(r->icon1, 0x60, int), &D_004FFDA0);
            cInterfaceElement_SetFilterColor(F_(r->icon0, 0x60, int), &D_004FFDA0);
        }
        {
            Str s;
            Str* ps = &s;
            std_basic_string_char_char_traits_char_ctor_charP(ps, text ? text : (text = &D_004A8F70));
            std_basic_string_char_char_traits_char_assign_basicstringR((char*)rec + 0x28, &s);
            String_Dtor(&s, 0);
        }
        {
            beg2(&b2, mgr);
            char* n = b2.p;
            for (; (end1(&e2, mgr), n != e2.p); n = F_(n, 4, char*)) {
                OObj* o = F_(n, 8, OObj*);
                o->OnAdd(rec);
            }
        }
        std_list_cHudTargetInfoPtr_push_back(mgr + 0xC, &rec);
        return 1;
    }
    return 0;
}
static inline void merge_flush_func_00273570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273570 */

/* merge_units: begin func_00273890 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
char* nGobjManager_LookupGOBJ_cObjectIdR(...);
int cGOBJ_Enemy(...);
extern char* g_LocalPlayer;
}
static inline void HSet(Hnd* h, char* o, int& def) { int* p; h->obj = o; if (o) p = (int*)(o + 0xC); else { def = -1; p = &def; } h->id = *p; }

extern "C" int cHudTargetManager_Add(char* mgr, int* id, int force) {
    It it;
    MRec* rec;
    It b;
    It e;
    It e1;
    It e2;
    beg0(&b, mgr + 0xC);
    it = b;
    while ((end0(&e, mgr + 0xC), ne(&it, &e))) {
        MRec* r = deref(&it);
        if (r->id == *id && r->kind == 0) break;
        adv(&it);
    }
    end0(&e1, mgr + 0xC);
    if (!ne(&it, &e1)) {
        char* obj = nGobjManager_LookupGOBJ_cObjectIdR(id);
        if (obj != NULL && (force || F_(obj, 0x58, int) != 0)) {
            int en = (unsigned char) cGOBJ_Enemy(F_(g_LocalPlayer, 0x30, int), obj);
            {
                MRec* p;
                {
                    AllocGuard g;
                    p = (MRec*)cMemMan_Allocate(0, 0x34, &D_004A8F60, 0x1D6);
                }
                if (p != NULL) p = (MRec*)cHudTargetInfo_ctor(p);
                rec = p;
            }
            It b2;
            rec->id = *id;
            rec->kind = 0;
            cHudTargetInfo_SetModel(rec, en);
            {
                beg2(&b2, mgr);
                char* n = b2.p;
                for (; (end1(&e2, mgr), n != e2.p); n = F_(n, 4, char*)) {
                    OObj* o = F_(n, 8, OObj*);
                    o->OnAdd(rec);
                }
            }
            std_list_cHudTargetInfoPtr_push_back(mgr + 0xC, &rec);
            return 1;
        }
    }
    return 0;
}
static inline void merge_flush_func_00273890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273890 */

/* merge_units: begin func_00273B40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on
#pragma inline_depth(10)

struct L { int sz; char* s0; char* first; };
struct Mgr { L obs; L recs; L l18; L l24; float range; int p34; int p38; char* sel; };

class OObj_00273B40 { public: int x; virtual void Update(int a); };

extern "C" {
int cMemMan_Deallocate(...);
#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_generic_iterator_ctor(...);
#endif /* merge_units */
Word* std_list_cHudTargetInfoPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00273B40 { extern "C" int std_list_cHudTargetInfoPtr_generic_iterator_ctor(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_generic_iterator_ctor mu_func_00273B40::std_list_cHudTargetInfoPtr_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_generic_iterator_opCast(...);
#endif /* merge_units */
int std_list_cHudTargetInfoPtr_generic_iterator_opCast(int* dst, int* src); /* merge_units */
namespace mu_func_00273B40 { extern "C" int std_list_cHudTargetInfoPtr_generic_iterator_opCast(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_generic_iterator_opCast mu_func_00273B40::std_list_cHudTargetInfoPtr_generic_iterator_opCast /* merge_units */


int std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(...);
int std_list_deleter_voidPtr_erase_listdeleter(...);
int cHudRadar_SetDanger(float, char*, int);
int cIE_GOBJ_AnimateOff(...);
int std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(...);
int std_list_deleter_voidPtr_erase_listdeleter_listdeleter(...);
#if 0 /* merge_units */
int cHudTargetInfo_Update(float, char*, char*, char*, float*);
#endif /* merge_units */
struct MRec_00274260; /* merge_units */
unsigned char cHudTargetInfo_Update(MRec_00274260* rec, char* list, char* hlist, float* best, float scale); /* merge_units */
namespace mu_func_00273B40 { extern "C" int cHudTargetInfo_Update(float, char*, char*, char*, float*); } /* merge_units */
#define cHudTargetInfo_Update mu_func_00273B40::cHudTargetInfo_Update /* merge_units */

extern unsigned char D_0048B308;
extern char* g_Hud;
void cHudTargetManager_Update(Mgr* mgr, int arg);
}

static inline void beg0_00273B40(It* o, char* l) { It r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cHudTargetInfoPtr_generic_iterator_ctor(o, &r); }
static inline void clr18(char* a) { int r; char* f; char* l; l = a + 0x1C; f = F_(a, 0x20, char*); std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&r, a + 0x18, &f, &l); }
static inline void clr24(char* a) { int r; char* f; char* l; l = a + 0x28; f = F_(a, 0x2C, char*); std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, a + 0x24, &f, &l); }
static inline void er2(char* l, It* a, It* o) { It c; It b; std_list_cHudTargetInfoPtr_generic_iterator_opCast(&b, a); std_list_deleter_voidPtr_erase_listdeleter(&c, l, &b); std_list_cHudTargetInfoPtr_generic_iterator_ctor(o, &c); }
static inline void er(char* l, It* it, It* out) { It o; It a; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&a, it); er2(l, &a, &o); out->p = o.p; }
static inline void Beg0(It* o, char* l) { beg0_00273B40(o, l); }
static inline void End0(It* o, char* l) { end0(o, l); }
static inline void Beg2(It* o, char* l) { beg2(o, l); }
static inline void End1(It* o, char* l) { end1(o, l); }

void cHudTargetManager_Update(Mgr* mgr, int arg)
{
    It it;
    float dist;
    It t;
    It e;
    It e2;
    It e3;
    It b1;
    clr18((char*)mgr);
    clr24((char*)mgr);
    Beg0(&b1, (char*)&mgr->recs);
    dist = 0.0f;
    it.p = b1.p;
    while ((End0(&e, (char*)&mgr->recs), it.p != e.p)) {
        char* rec = F_(it.p, 8, char*);
        if (cHudTargetInfo_Update(mgr->range, rec, (char*)&mgr->l24, (char*)&mgr->l18, &dist) == 0) {
            if (rec == mgr->sel) mgr->sel = 0;
            {
                AllocGuard g;
                if (rec != NULL) {
                    if (D_0048B308 != 0) {
                        cIE_GOBJ_AnimateOff(F_(rec, 8, int));
                        cIE_GOBJ_AnimateOff(F_(rec, 4, int));
                    }
                    char* s;
                    s = rec + 0x28;
                    if (s != NULL) String_Dtor(s, 0);
                    s = rec + 0x1C;
                    if (s != NULL) String_Dtor(s, 0);
                }
                cMemMan_Deallocate(0, rec, &D_004A8F60, 0x193);
            }
            {
                It r;
                er((char*)&mgr->recs, &it, &r);
                t.p = r.p;
                it = t;
            }
        } else {
            it.p = F_(it.p, 4, char*);
        }
    }
    if (mgr->sel != 0) {
        bool found = false;
        It b2;
        Beg0(&b2, (char*)&mgr->l24);
        char* n = b2.p;
        for (; (End0(&e2, (char*)&mgr->l24), n != e2.p); n = F_(n, 4, char*)) {
            if (F_(n, 8, char*) == mgr->sel) { found = true; break; }
        }
        if (!found) mgr->sel = 0;
    }
    cHudRadar_SetDanger(dist, g_Hud + 0xD0, 0);
    {
        It b3;
        Beg2(&b3, (char*)mgr);
        char* n = b3.p;
        for (; (End1(&e3, (char*)mgr), n != e3.p); n = F_(n, 4, char*)) {
            F_(n, 8, OObj_00273B40*)->Update(arg);
        }
    }
}
#undef std_list_cHudTargetInfoPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cHudTargetInfoPtr_generic_iterator_opCast /* merge_units */
#undef cHudTargetInfo_Update /* merge_units */
static inline void merge_flush_func_00273B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273B40 */

/* merge_units: begin func_00273EE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hudTargets.cc. Functions are named by address
 * until real names are known.
 */

#include "hudTargets_types.h"

int std_list_cHudTargetInfoPtr_generic_iterator_opCast(int* dst, int* src) {
    *dst = *src;
}

Word* std_list_cHudTargetInfoPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00273EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273EE0 */

/* merge_units: begin func_00273F00 */
#pragma push /* merge_units */
#pragma cplusplus on
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
/*fc*/
                         
int std_list_cSafePtr_cGOBJ_dtor(...);                          
#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_dtor(...);
#endif /* merge_units */
void* std_list_cHudTargetsObserverPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00273F00 { extern "C" int std_list_cHudTargetsObserverPtr_dtor(...); } /* merge_units */
#define std_list_cHudTargetsObserverPtr_dtor mu_func_00273F00::std_list_cHudTargetsObserverPtr_dtor /* merge_units */
                            
#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_dtor(...);
#endif /* merge_units */
void* std_list_cHudTargetInfoPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00273F00 { extern "C" int std_list_cHudTargetInfoPtr_dtor(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_dtor mu_func_00273F00::std_list_cHudTargetInfoPtr_dtor /* merge_units */
                               
#if 0 /* merge_units */
int operator_delete(...);
#endif /* merge_units */
void operator_delete(void* allocation); /* merge_units */
namespace mu_func_00273F00 { extern "C" int operator_delete(...); } /* merge_units */
#define operator_delete mu_func_00273F00::operator_delete /* merge_units */

extern unsigned char g_ProfileLockEnabled;
}
#pragma inline_depth(10)
static inline void beg0_00273F00(char **o, char *l) { int r; std_list_cHudTargetInfoPtr_begin_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end0_00273F00(char **o, char *l) { int r; std_list_cHudTargetInfoPtr_end_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void beg1(char **o, char *l) { beg0_00273F00(o, l); }
static inline void end1_00273F00(char **o, char *l) { end0_00273F00(o, l); }
static inline void beg2_00273F00(char **o, char *l) { beg1(o, l); }
static inline void end2(char **o, char *l) { end1_00273F00(o, l); }
static inline void end3(char **o, char *l) { end2(o, l); }
extern "C" int cHudTargetManager_dtor(char *arg0, long long arg1) {
    char * sp6C;
    char * temp_s1;
    char * sp68;
    int temp_a0_4;
    char * temp_a0;
    char * var_s0;
    int temp_a0_5;
    int temp_a0_3;
    int sp5C;
    char * temp_a0_2;
    int sp60;

    if (arg0 != 0) {
        D_0048B308 = 0;
        beg0_00273F00(&sp6C, arg0 + 0xC);
        var_s0 = sp6C;
        for (; end0_00273F00(&sp68, arg0 + 0xC), var_s0 != sp68; ) {
                temp_s1 = (char *)(F_(var_s0, 0x8, int));
                {
                    AllocGuard g;
                if (temp_s1 != NULL) {
                    if (D_0048B308 != 0) {
                        cIE_GOBJ_AnimateOff(F_(temp_s1, 0x8, int));
                        cIE_GOBJ_AnimateOff(F_(temp_s1, 0x4, int));
                    }
                    temp_a0 = temp_s1 + 0x28;
                    if (temp_a0 != NULL) {
                        String_Dtor(temp_a0, 0);
                    }
                    temp_a0_2 = temp_s1 + 0x1C;
                    if (temp_a0_2 != NULL) {
                        String_Dtor(temp_a0_2, 0);
                    }
                }
                cMemMan_Deallocate(0, temp_s1, &D_004A8F60, 0x17E);
                }
                var_s0 = (char *)(F_(var_s0, 0x4, int));
        }
        temp_a0_3 = (int)(arg0 + 0x24);
        if (temp_a0_3 != 0) {
            std_list_cHudTargetInfoPtr_dtor(temp_a0_3, 0);
        }
        temp_a0_4 = (int)(arg0 + 0x18);
        if (temp_a0_4 != 0) {
            std_list_cSafePtr_cGOBJ_dtor(temp_a0_4, 0);
        }
        temp_a0_5 = (int)(arg0 + 0xC);
        if (temp_a0_5 != 0) {
            std_list_cHudTargetInfoPtr_dtor(temp_a0_5, 0);
        }
        if (arg0 != 0) {
            std_list_cHudTargetsObserverPtr_dtor(arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return (int)(arg0);
}
#undef std_list_cHudTargetsObserverPtr_dtor /* merge_units */
#undef std_list_cHudTargetInfoPtr_dtor /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00273F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273F00 */

/* merge_units: begin func_002740F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_voidPtr_erase_listdeleter_listdeleter__mu_func_002740F0 /* merge_units */
#include "obj_list_dtor.h"
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) ((void)std_list_deleter_voidPtr_erase_listdeleter_listdeleter((ObjListNode * *)(a0), (ObjList *)(a1), (ObjListNode * *)(a2), (ObjListNode * *)(a3))) /* merge_units */
#pragma pop

#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cHudTargetsObserverPtr_dtor)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_002740F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002740F0 */

/* merge_units: begin func_00274170 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cHudTargetInfoPtr_dtor)
static inline void merge_flush_func_00274170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274170 */

/* merge_units: begin func_002741F0 */
#pragma push /* merge_units */
extern MarkerList* std_list_deleter_voidPtr_ctor_void(MarkerList* list);
extern void* std_list_deleter_cSafePtr_cGOBJ_ctor(void* p);

/* Objective marker manager constructor. */
ObjMarkerMgr* cHudTargetManager_ctor(ObjMarkerMgr* self) {
    std_list_deleter_voidPtr_ctor_void(&self->unk00);
    std_list_deleter_voidPtr_ctor_void(&self->records);
    std_list_deleter_cSafePtr_cGOBJ_ctor(self->unk18);
    std_list_deleter_voidPtr_ctor_void(&self->secondary);
    self->unk30 = 1.0f;
    self->unk38 = -2;
    self->unk34 = 0;
    self->selected = 0;
    D_0048B308 = 1;
    return self;
}
static inline void merge_flush_func_002741F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002741F0 */

/* merge_units: begin func_00274260 */
#pragma push /* merge_units */
/* cHudTargetInfo_Update: per-frame check of one HUD target marker: returns 0 when the marker should
 * go (object gone, handle stale, target dead), otherwise refreshes its colours by team, visibility and
 * lock progress and records the object in the tracked-handle list. */
#pragma cplusplus on

class VObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsActive();          /* 0x54 */
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46();
    virtual int Kind();              /* 0xC4 */
    char pad4[0x0C - 4];
    int serial;                      /* 0x0C */
    char pad10[0x14 - 0x10];
    unsigned char b14;
    char pad15[0x20 - 0x15];
    float f20;
    char pad24[0x2C - 0x24];
    unsigned char b2C, b2D, b2E;
    char pad2F[0x58 - 0x2F];
    VObj* x58;
};

struct Hnd_00274260 { VObj* obj; int id; };
struct MRec_00274260 { int id; char* icon0; char* icon1; unsigned char team; char pad0D[3]; int kind; Hnd_00274260 h; };

extern "C" {
#if 0 /* merge_units */
VObj* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" VObj* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00274260::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_push_back(char* list, MRec_00274260** rec);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" int std_list_cHudTargetInfoPtr_push_back(char* list, MRec_00274260** rec); } /* merge_units */
#define std_list_cHudTargetInfoPtr_push_back mu_func_00274260::std_list_cHudTargetInfoPtr_push_back /* merge_units */

#if 0 /* merge_units */
void cInterfaceElement_SetFilterColor(char* e, float* c);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" void cInterfaceElement_SetFilterColor(char* e, float* c); } /* merge_units */
#define cInterfaceElement_SetFilterColor mu_func_00274260::cInterfaceElement_SetFilterColor /* merge_units */

#if 0 /* merge_units */
int cGOBJ_Enemy(int a, int b);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" int cGOBJ_Enemy(int a, int b); } /* merge_units */
#define cGOBJ_Enemy mu_func_00274260::cGOBJ_Enemy /* merge_units */

#if 0 /* merge_units */
void cIE_GOBJ_AnimateOff(char* t);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" void cIE_GOBJ_AnimateOff(char* t); } /* merge_units */
#define cIE_GOBJ_AnimateOff mu_func_00274260::cIE_GOBJ_AnimateOff /* merge_units */

#if 0 /* merge_units */
void cHudTargetInfo_SetModel(MRec_00274260* rec, unsigned char enemy);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" void cHudTargetInfo_SetModel(MRec_00274260* rec, unsigned char enemy); } /* merge_units */
#define cHudTargetInfo_SetModel mu_func_00274260::cHudTargetInfo_SetModel /* merge_units */

int cTargetManager_IsLosBlocked(char* a, int b, VObj* c, int d, int e);
VObj* cGobjController_GetTarget(VObj* c);
void std_list_deleter_cSafePtr_cGOBJ_insert(int* res, char* list, char** pos, Hnd_00274260* h);
extern char g_TargetVisMgr[];
extern float D_004FFDB0[4];
extern float g_HudPlayerMarkerColour[4];
extern float D_004FFDD0[4];
extern float D_004FFDE0[4];
extern float D_004FFDF0[4];
extern float D_0048B310;
}

static inline bool Alive(VObj* o) { return o->b2D && o->b2C && !o->b2E; }
#define SetBoth(r, c) (cInterfaceElement_SetFilterColor(F_((r)->icon1, 0x60, char*), (c)), cInterfaceElement_SetFilterColor(F_((r)->icon0, 0x60, char*), (c)))

#pragma bool off
static inline int Hidden(int a, VObj* o) { return !(cTargetManager_IsLosBlocked(g_TargetVisMgr, a, o, 0, 0) != 0); }
#pragma bool reset
extern "C" unsigned char cHudTargetInfo_Update(MRec_00274260* rec, char* list, char* hlist, float* best, float scale)
{
    VObj* obj;
    unsigned char keep;
    obj = nGobjManager_LookupGOBJ_cObjectIdR((int*)(rec->icon1 + 0x68));
    keep = 1;
    if (!obj)
        return 0;
    if (rec->kind == 1) {
        unsigned char ok = keep;
        VObj* o = rec->h.obj;
        bool isNull = !o;
        if (!isNull && o->serial != rec->h.id) ok = 0;
        o = ok ? o : 0;
        if (o) std_list_cHudTargetInfoPtr_push_back(list, &rec);
        else keep = 0;
    } else if (rec->kind == 2) {
        std_list_cHudTargetInfoPtr_push_back(list, &rec);
    } else if (F_(obj, 0x58, int) != 0) {
        if (!Alive(obj)) {
            keep = 0;
        } else {
            unsigned char act = 0; /* reused below for the enemy flag (retail keeps both in s0) */
            VObj* c = obj->x58;
            if (c && c->IsActive()) act = 1;
            if (act) {
                SetBoth(rec, g_HudPlayerMarkerColour);
            } else {
                char* pl = g_LocalPlayer;
                int e = cGOBJ_Enemy(F_(pl, 0x30, int), (int)obj) != 0;
                if (!e) e = cGOBJ_Enemy((int)obj, F_(pl, 0x30, int)) != 0;
                act = e;
                if (act != rec->team) {
                    cIE_GOBJ_AnimateOff(rec->icon1);
                    cIE_GOBJ_AnimateOff(rec->icon0);
                    rec->icon1 = 0;
                    rec->icon0 = 0;
                    cHudTargetInfo_SetModel(rec, act);
                }
                if (!act) {
                    SetBoth(rec, D_004FFDB0);
                } else {
                    if (!Hidden(F_(pl, 0x30, int), obj)) {
                        SetBoth(rec, D_004FFDE0);
                    } else {
                        float t = 0.0f;
                        float col[4];
                        if (Alive(obj) && (unsigned char)obj->Kind() == 2) {
                            VObj* ctl = obj->x58;
                            if (ctl && cGobjController_GetTarget(ctl)) {
                                VObj* tg = cGobjController_GetTarget(ctl)->x58;
                                if (tg && tg->IsActive() && tg->b14)
                                    t = obj->x58->f20;
                            }
                        }
                        if (!(t <= *best)) *best = t;
                        if (!(t * D_0048B310 <= 0.98f)) t = t * scale;
                        col[0] = D_004FFDD0[0] * (1.0f - t) + D_004FFDF0[0] * t;
                        col[1] = D_004FFDD0[1] * (1.0f - t) + D_004FFDF0[1] * t;
                        col[2] = D_004FFDD0[2] * (1.0f - t) + D_004FFDF0[2] * t;
                        col[3] = D_004FFDD0[3] * (1.0f - t) + D_004FFDF0[3] * t;
                        SetBoth(rec, col);
                    }
                    {
                        Hnd_00274260 h;
                        int res;
                        int* p;
                        char* pos;
                        int def;
                        h.id = -1;
                        h.obj = obj;
                        if (obj) p = &obj->serial; else { def = -1; p = &def; }
                        h.id = *p;
                        pos = hlist + 4;
                        std_list_deleter_cSafePtr_cGOBJ_insert(&res, hlist, &pos, &h);
                    }
                }
            }
        }
    }
    return keep;
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef std_list_cHudTargetInfoPtr_push_back /* merge_units */
#undef cInterfaceElement_SetFilterColor /* merge_units */
#undef cGOBJ_Enemy /* merge_units */
#undef cIE_GOBJ_AnimateOff /* merge_units */
#undef cHudTargetInfo_SetModel /* merge_units */
static inline void merge_flush_func_00274260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274260 */
