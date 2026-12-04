/*
 * Libs/SFOLib/Source/gameobj: 8 files, 00392F50-00393380
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00392F50 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cSkaTransPlaybackPtr_dtor)
static inline void merge_flush_func_00392F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392F50 */

/* merge_units: begin func_00392FD0 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

Word* cLListIterator_cSkaTransPlaybackPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cSkaTransPlaybackPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00392FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392FD0 */

/* merge_units: begin func_00393000 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"

/* Deleting destructor: unlink from the owner, orphan all children, free the list. */
typedef struct { int w[1]; } It_3963B0;
typedef struct Node_3963B0 { unsigned char pad[4]; struct Node_3963B0* owner; int children; } Node_3963B0;

extern "C" {
void cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(void* vec, Node_3963B0** value);
#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(It_3963B0* out, void* vec);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(char*, char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(a0, a1) ((void)cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void((char *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_End_void(It_3963B0* out, void* vec);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_End_void(char*, char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_End_void(a0, a1) ((void)cArray_cTreeNode_cSkaSystemPtrPtr_End_void((char *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
bool cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(It_3963B0* a, It_3963B0* b);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(char*, char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(a0, a1) ((bool)cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe((char *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
Node_3963B0** cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(It_3963B0* it);
#endif /* merge_units */
void** cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(a0) ((Node_3963B0 * *)cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(It_3963B0* it);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(char*); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(a0) ((void)cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Clear(void* vec);
#endif /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Clear(PtrVec* v); /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Clear(a0) (cArray_cTreeNode_cSkaSystemPtrPtr_Clear((PtrVec *)(a0))) /* merge_units */


void* std_vector_cTreeNode_cSkaSystemPtrPtr_dtor(void* vec, short deleteFlag);
void operator_delete(void* allocation);
}

extern "C" Node_3963B0* cTreeNode_cSkaSystemPtr_dtor(Node_3963B0* self, short deleteFlag)
{
    if (self) {
        Node_3963B0* me = self;
        It_3963B0 it;
        It_3963B0 end;
        if (self->owner) {
            cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(&self->owner->children, &me);
            me->owner = 0;
        }
        cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(&it, &self->children);
        cArray_cTreeNode_cSkaSystemPtrPtr_End_void(&end, &self->children);
        for (; cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&it, &end); cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(&it))
            (*cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(&it))->owner = 0;
        cArray_cTreeNode_cSkaSystemPtrPtr_Clear(&self->children);
        {
            void* v = &self->children;
            if (v)
                std_vector_cTreeNode_cSkaSystemPtrPtr_dtor(v, -1);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_End_void /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Clear /* merge_units */
static inline void merge_flush_func_00393000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393000 */

/* merge_units: begin func_003930F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cTreeNode_cSkaSystemPtrPtr_dtor)
static inline void merge_flush_func_003930F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003930F0 */

/* merge_units: begin func_003931E0 */
#pragma push /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_003931E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003931E0 */

/* merge_units: begin func_003931F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
typedef struct { int pad0; int count; } Vec_3932F0;
typedef struct { unsigned char pad[0xB0]; Vec_3932F0 vec; } Obj_3932F0;
extern "C" void cSkaSystem_DetachParentAnchors_All(Obj_3932F0* o); /* gsynth: defined below */
#pragma pop
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int *cTreeNode_cSkaSystemPtr_Data(char * );                      
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(char *, char *);                        
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(char *);                               
void **cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(char *);                          
int cArray_cTreeNode_cSkaSystemPtrPtr_End_void(char *, char *);                          
int cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(char *, char *);                          
char *cMatrix_GetYAxis(char *);                             
#if 0 /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Clear(char *);
#endif /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Clear(a0) (cArray_cTreeNode_cSkaSystemPtrPtr_Clear((PtrVec *)(a0))) /* merge_units */
                               
#if 0 /* merge_units */
int cSkaSystem_DetachParentAnchors_All(int);
#endif /* merge_units */
#define cSkaSystem_DetachParentAnchors_All(a0) (cSkaSystem_DetachParentAnchors_All((Obj_3932F0 *)(a0))) /* merge_units */

                               

void cSkaSystem_DetachChildren(char *arg0) {
    int sp2C;
    int sp28;
    int sp24;
    int sp20;

    cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(&sp2C, cMatrix_GetYAxis(arg0 + 0x100));
    cArray_cTreeNode_cSkaSystemPtrPtr_End_void(&sp28, cMatrix_GetYAxis(arg0 + 0x100));
    if (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&sp2C, &sp28) != 0) {
        do {
            cSkaSystem_DetachParentAnchors_All(*cTreeNode_cSkaSystemPtr_Data(*cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(&sp2C)));
            cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(&sp2C);
        } while (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&sp2C, &sp28) != 0);
    }
    cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(&sp24, arg0 + 0x108);
    cArray_cTreeNode_cSkaSystemPtrPtr_End_void(&sp20, arg0 + 0x108);
    if (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&sp24, &sp20) != 0) {
        do {
            F_((*cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(&sp24)), 0x4, int) = 0;
            cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(&sp24);
        } while (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&sp24, &sp20) != 0);
    }
    cArray_cTreeNode_cSkaSystemPtrPtr_Clear(arg0 + 0x108);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Clear /* merge_units */
#undef cSkaSystem_DetachParentAnchors_All /* merge_units */
static inline void merge_flush_func_003931F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003931F0 */

/* merge_units: begin func_003932F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Run the per-element cleanup over a vector of 0x180-byte entries. */
typedef struct { unsigned char pad[0x10]; unsigned char sub[0x170]; } Elem_3932F0;



extern "C" {
Elem_3932F0** std_vector_deleter_cSkaAnimAnchorListEntry_data(Vec_3932F0* v);
#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_DetachParent(void* p);
#endif /* merge_units */
struct Root; /* merge_units */
void cSkaAnimAnchor_TreeNode_DetachParent(Root* self); /* merge_units */
#define cSkaAnimAnchor_TreeNode_DetachParent(a0) (cSkaAnimAnchor_TreeNode_DetachParent((Root *)(a0))) /* merge_units */

}

static inline bool Ne_3932F0(Elem_3932F0* a, Elem_3932F0* b) { return !(a == b); }

extern "C" void cSkaSystem_DetachParentAnchors_All(Obj_3932F0* o)
{
    Elem_3932F0* it;
    Vec_3932F0* v = &o->vec;
    Elem_3932F0* end;
    it = *std_vector_deleter_cSkaAnimAnchorListEntry_data(v);
    end = *std_vector_deleter_cSkaAnimAnchorListEntry_data(v) + v->count;
    for (; Ne_3932F0(it, end); it++) {
        cSkaAnimAnchor_TreeNode_DetachParent(it->sub);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimAnchor_TreeNode_DetachParent /* merge_units */
static inline void merge_flush_func_003932F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003932F0 */

/* merge_units: begin func_00393380 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V {
    float x, y, z, w;
    V() {}
    /* xx: dead on purpose, retail keeps the duplicate address addiu of the copy target */
    V(const V& o) { void* xx = this; __int128 q; V* pd = this; const V* ps = &o; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
} __attribute__((aligned(16)));
struct Plc { V rot; V pos; };
struct Ident { char pad[0x50]; Plc orient; V pos; Plc pose; unsigned char d160; unsigned char d161; unsigned char d162; };
struct Root { char pad[0xB0]; Root* owner; char children[4]; };

extern "C" {
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Root* r);
void cSkaAnimAnchor_TreeNode_UpdateTransform(Root* r);
char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Root* r);
void cSkaAnimAnchor_TreeNode_UpdateDeltaPos(Root* r);
void cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(Root* r);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved(void* vec, Root** value);
Ident* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r);
void cQuatVec_opAssign(Plc* d, Plc* s);
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(Root* r);
void cQuatVec_ctor_void(Plc* p);
Plc* cSkaAnimAnchor_TreeNode_GetParentInverseTransform(Root* r, Plc* tmp);
void cQuatVec_Transform(Plc* d, Plc* s);
void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(Root* r);
void cVector_opAssign(V* d, V* s);
void cQuaternion_ctor_void(V* q);
V* cSkaAnimAnchor_TreeNode_GetParentInverseRotation(Root* r, V* out);
void cVector_Rotate_cQuaternionR(V* a, V* b);
}

static inline Plc* WorldOrient(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        return (Plc*)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
    }
    return (Plc*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x50);
}
static inline V* WorldPos(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateDeltaPos(r);
        return (V*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x20);
    }
    return (V*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x70);
}
static inline Plc* WorldPose(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(r);
        return (Plc*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x30);
    }
    return (Plc*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x80);
}
static inline void Detach(Root* self)
{
    Root* me = self;
    if (me->owner) {
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved(me->owner->children, &me);
        me->owner = 0;
    }
}
static inline void SetOrient(Root* self, Plc* o)
{
    cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->orient, o);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
        Plc tmp;
        cQuatVec_ctor_void(&tmp);
        cQuatVec_Transform(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->orient, cSkaAnimAnchor_TreeNode_GetParentInverseTransform(self, &tmp));
    }
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->d160 = 1;
    cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(self);
}
static inline void SetPos(Root* self, V* p)
{
    cVector_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->pos, p);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
        V q;
        cQuaternion_ctor_void(&q);
        cVector_Rotate_cQuaternionR(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->pos, cSkaAnimAnchor_TreeNode_GetParentInverseRotation(self, &q));
    }
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->d161 = 1;
}
static inline void SetPose(Root* self, Plc* o)
{
    cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->pose, o);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
        Plc tmp;
        cQuatVec_ctor_void(&tmp);
        cQuatVec_Transform(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->pose, cSkaAnimAnchor_TreeNode_GetParentInverseTransform(self, &tmp));
    }
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->d162 = 1;
}

extern "C" void cSkaAnimAnchor_TreeNode_DetachParent(Root* self)
{
    if (self->owner) {
        Plc o = *WorldOrient(self);
        V p = *WorldPos(self);
        Plc q = *WorldPose(self);
        Detach(self);
        SetOrient(self, &o);
        SetPos(self, &p);
        SetPose(self, &q);
    }
}
static inline void merge_flush_func_00393380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393380 */
