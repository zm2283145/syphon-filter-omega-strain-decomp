/*
 * Libs/SFOLib/Source/DME: 8 files, 0042B4E0-0042B770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin DME_42B4E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "network_admission.h"

/* Report whether any retry slot has a valid deadline at or beyond the threshold. */
extern "C" bool func_0042B4E0(void)
{
    bool unavailable = true;
    unsigned int threshold = retry_threshold();
    if ((D_00572428 >= 0x0FFFFFFE || D_00572428 < threshold) &&
        (D_0057242C >= 0x0FFFFFFE || D_0057242C < threshold) &&
        (D_00572430 >= 0x0FFFFFFE || D_00572430 < threshold))
        unavailable = false;
    return unavailable;
}
static inline void merge_flush_DME_42B4E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end DME_42B4E0 */

/* merge_units: begin DME_42B5D0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
long long SoftFloat_FloatToDouble(float f);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" long long SoftFloat_FloatToDouble(float f); } /* merge_units */
#define SoftFloat_FloatToDouble mu_DME_42B5D0::SoftFloat_FloatToDouble /* merge_units */

#if 0 /* merge_units */
int SoftFloat_DoubleSub(int a, long long b);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" int SoftFloat_DoubleSub(int a, long long b); } /* merge_units */
#define SoftFloat_DoubleSub mu_DME_42B5D0::SoftFloat_DoubleSub /* merge_units */

#if 0 /* merge_units */
long long SoftFloat_DoubleMultiply(long long a, long long b);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" long long SoftFloat_DoubleMultiply(long long a, long long b); } /* merge_units */
#define SoftFloat_DoubleMultiply mu_DME_42B5D0::SoftFloat_DoubleMultiply /* merge_units */

#if 0 /* merge_units */
int SoftFloat_IntToDouble(int v);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" int SoftFloat_IntToDouble(int v); } /* merge_units */
#define SoftFloat_IntToDouble mu_DME_42B5D0::SoftFloat_IntToDouble /* merge_units */

#if 0 /* merge_units */
unsigned int SoftFloat_DoubleToInt(int v);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" unsigned int SoftFloat_DoubleToInt(int v); } /* merge_units */
#define SoftFloat_DoubleToInt mu_DME_42B5D0::SoftFloat_DoubleToInt /* merge_units */

void NetGetValidClientCount(int* out, int a);
extern int D_00494180;
extern int D_005721A8;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005723F8;
extern unsigned char D_00572400;
extern unsigned int D_00572428;
extern unsigned int D_0057242C;
extern unsigned int D_00572430;
extern int D_00572538;
}

static inline int HostCount_42B5D0(void)
{
    if (g_IsMultiplayer) {
        int n;
        NetGetValidClientCount(&n, D_005721A8);
        return n;
    }
    return 1;
}

static inline unsigned int Now_42B5D0(void)
{
    int v = D_00572538;
    int n = SoftFloat_IntToDouble(v);
    return SoftFloat_DoubleToInt(SoftFloat_DoubleSub(n, SoftFloat_DoubleMultiply((long long)0x3FB00000 << 0x20, SoftFloat_FloatToDouble((float)v))));
}

static inline bool HasRoom_42B5D0(void)
{
    int max = D_00494180;
    return HostCount_42B5D0() < max;
}

extern "C" bool DME_GameHasRoom(void)
{
    bool ok = !D_00572400 && !D_005723F8 && HasRoom_42B5D0();
    if (ok) {
        unsigned int t = Now_42B5D0();
        if (D_00572428 < 0xFFFFFFE && D_00572428 < t)
            D_00572428 = t + 45000;
        else if (D_0057242C < 0xFFFFFFE && D_0057242C < t)
            D_0057242C = t + 45000;
        else if (D_00572430 < 0xFFFFFFE && D_00572430 < t)
            D_00572430 = t + 45000;
        else
            ok = 0;
    }
    return ok;
}
#undef SoftFloat_FloatToDouble /* merge_units */
#undef SoftFloat_DoubleSub /* merge_units */
#undef SoftFloat_DoubleMultiply /* merge_units */
#undef SoftFloat_IntToDouble /* merge_units */
#undef SoftFloat_DoubleToInt /* merge_units */
static inline void merge_flush_DME_42B5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end DME_42B5D0 */

/* merge_units: begin func_0042B770 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Test admission flags and the current player count without reserving a slot. */
extern "C" unsigned char SFOLibInit_AllowPlayer(void)
{
    return room_available();
}
static inline void merge_flush_func_0042B770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B770 */

/* merge_units: begin func_0042B800 */
#pragma push /* merge_units */
extern void operator_delete(void* allocation);

/* Empty deleting destructor; the object's concrete type is not yet known. */
void* cDME_dtor(void* self, short deleteFlag) {
    if (self != 0 && deleteFlag > 0) {
        operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_0042B800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B800 */

/* merge_units: begin func_0042B850 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies between DME.cc (ends 0x0042ACD0) and nellymoser_wrapper.c.
 */

#include "types.h"

extern char D_005721B0;
extern char D_005724B8[];
extern int NetGetLocalTime(void* obj);

void* cDME_ctor(void* self) {
    D_005721B0 = 0;
    NetGetLocalTime(D_005724B8);
    return self;
}
static inline void merge_flush_func_0042B850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B850 */

/* merge_units: begin func_0042B890 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_tServerPtr_dtor, std_vector_imp_tServerPtr_1_dtor)
static inline void merge_flush_func_0042B890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B890 */

/* merge_units: begin func_0042B8F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_tServerPtr_1_dtor)
static inline void merge_flush_func_0042B8F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B8F0 */

/* merge_units: begin func_0042B9E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after DME.cc (ends 0x0042ACD0),
 * before nellymoser_wrapper.c (starts 0x0042C1E0).
 */


Rel* std_vector_tServerPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0042B9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B9E0 */
