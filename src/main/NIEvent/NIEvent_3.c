/*
 * main/NIEvent: 7 files, 0023FF50-00240390
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0023FF50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "message_clone.h"

extern "C" char D_004DC2D0[];

struct Msg_0023FF50 : ClonedMessageBase {
    char b24;
};

#define CLONE_BODY(p, s) p->vtable = D_004DC2D0; p->b24 = s->b24;

extern "C" { char D_004A71B8[] = "NIEvent.hh"; }
DEFINE_MESSAGE_CLONE(cNICameraMsg_Clone, Msg_0023FF50, 40, D_004A71B8, 105, CLONE_BODY)
static inline void merge_flush_func_0023FF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023FF50 */

/* merge_units: begin func_00240050 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone_inline28.h"

extern "C" { char D_004A71C8[] = "NIEvent.hh"; }
DEFINE_MSG_CLONE_INLINE28(cNIShuttle_Clone, 0x28, D_004A71C8, 0x47, D_004DFD80, D_004DC2F0)
static inline void merge_flush_func_00240050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240050 */

/* merge_units: begin func_00240150 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"
DEFINE_RESIZE_ELEMENT(Elem16_0150, 16)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_FloatKey_resize, Elem16_0150, std_vector_imp_FloatKey_insert, std_vector_imp_FloatKey_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00240150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240150 */

/* merge_units: begin func_002401C0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem64_01C0, 64)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_VectorKey_resize, Elem64_01C0, std_vector_imp_VectorKey_insert, std_vector_imp_VectorKey_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_002401C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002401C0 */

/* merge_units: begin func_00240230 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem8_0230, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_VisKey_resize, Elem8_0230, std_vector_imp_VisKey_insert, std_vector_imp_VisKey_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00240230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240230 */

/* merge_units: begin func_002402A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004A7198[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_FloatKey_dtor, std_vector_deleter_FloatKey_clear, D_004A7198)
static inline void merge_flush_func_002402A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002402A0 */

/* merge_units: begin func_00240390 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004A7188[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_VectorKey_dtor, std_vector_deleter_VectorKey_clear, D_004A7188)
static inline void merge_flush_func_00240390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240390 */
