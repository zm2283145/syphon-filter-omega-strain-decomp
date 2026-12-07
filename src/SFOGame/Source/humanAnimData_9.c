/*
 * SFOGame/Source/humanAnimData: 6 files, 00201DC0-00201E90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00201DC0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Obj { int unk0; int unk4; int unk8; } Obj;
#if 0 /* merge_units */
extern void compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_cAllocatorR_uint(Obj* self, int a, int b);
#endif /* merge_units */
Word * compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_cAllocatorR_uint(); /* merge_units */



/* Constructor: base init then clears +4/+8. */
Obj* std_vector_deleter_cSkaBlendSequenceItem_ctor_cAllocatorR(Obj* self, int a)
{
    compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_cAllocatorR_uint(self, a, 0);
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}
static inline void merge_flush_func_00201DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201DC0 */

/* merge_units: begin func_00201E00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern Word* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_cAllocatorR_uint(Word*, int, int);
#if 0 /* merge_units */
extern Word* cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(Word*);
#endif /* merge_units */
void * cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(); /* merge_units */



Word* compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_cAllocatorR_uint(Word* self, int unused, int value) {
    details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_cAllocatorR_uint(self, unused, value);
    return self;
}

Word* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_cAllocatorR_uint(Word* self, int unused, int value) {
    cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(self);
    self->value = value;
    return self;
}
static inline void merge_flush_func_00201E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201E00 */

/* merge_units: begin func_00201E70 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void(void*);
#endif /* merge_units */
void * details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void(); /* merge_units */


void* cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(void* self) {
    return self;
}

int std_vector_deleter_cSkaBlendSequenceItem_alloc_void(void* a0) {
    return (int)details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void(a0);
}
static inline void merge_flush_func_00201E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201E70 */

/* merge_units: begin func_00201E90 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void(void* self) {
    return self;
}
static inline void merge_flush_func_00201E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201E90 */

/* merge_units: begin func_00201EA0 */
#pragma push /* merge_units */
typedef struct MotionNode_00201EA0 { void* vtable; char kind; char pad[11]; Vec4 rot; } MotionNode_00201EA0;
extern void* const D_004DFC50[];
extern void cQuaternion_GetRotated(Vec4* out, Vec4* a, Vec4* b);
extern void cQuaternion_ctor_cQuaternionR(Vec4* dst, Vec4* src);

/* Base copy-constructor: sets the vtable, copies the kind byte and the composed rotation. */
MotionNode_00201EA0* cSkaNode_ctor_cSkaNodeR_cQuaternionR(MotionNode_00201EA0* self, MotionNode_00201EA0* src, Vec4* offset)
{
    Vec4 q;
    self->vtable = ((char*)D_004DFC50);
    self->kind = src->kind;
    cQuaternion_GetRotated(&q, &src->rot, offset);
    cQuaternion_ctor_cQuaternionR(&self->rot, &q);
    return self;
}
static inline void merge_flush_func_00201EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201EA0 */

/* merge_units: begin func_00201EF0 */
#pragma push /* merge_units */
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Quat { float x, y, z, w; } Quat;
extern float COS(float);
extern float SIN(float);

Quat* cQuaternion_ctor_cEulerAngleTR(Quat* q, Vec3* e) {
    float hx = 0.5f * e->x;
    float hy = 0.5f * e->y;
    float hz = 0.5f * e->z;
    float cx = COS(hx);
    float cy = COS(hy);
    float cz = COS(hz);
    float sx = SIN(hx);
    float sy = SIN(hy);
    float sz = SIN(hz);
    float cycz = cy * cz;
    float sysz = sy * sz;
    float sycz = sy * cz;
    float cysz = cy * sz;
    q->w = cx * cycz - sx * sysz;
    q->x = sx * cycz - cx * sysz;
    q->y = cx * sycz + sx * cysz;
    q->z = cx * cysz + sx * sycz;
    return q;
}
static inline void merge_flush_func_00201EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201EF0 */
