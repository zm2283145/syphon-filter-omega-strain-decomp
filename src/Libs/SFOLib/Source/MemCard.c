/*
 * main/GobjMan: 8 files, 0040CFF0-0040D580
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0040CFF0 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tree_insert_v8.h"

extern "C" { char D_004BECC0[] = "tree::insert length error\n"; }
extern "C" { char D_004BECE0[] = "allocator.hh"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_cObjectId_value_compare_insert_node_at, TIValueII, D_004BECC0, D_004BECE0, 0x5C, std_red_black_tree_1_balance_insert)
#pragma pop /* merge_units */
/* merge_units: end func_0040CFF0 */

/* merge_units: begin func_0040D160 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
DEFINE_GUARDED_RELEASE(opDelete_nodeP_int_bool_charP_etc_10)
#pragma pop /* merge_units */
/* merge_units: end func_0040D160 */

/* merge_units: begin func_0040D210 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" { extern char D_004BECF0[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
extern "C" void cAllocator_node_deallocate_nodeP_uint_11(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004BECF0, 0x64);
    }
}
#pragma pop /* merge_units */
/* merge_units: end func_0040D210 */

/* merge_units: begin func_0040D2B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* std_tree_pair_cObjectId_value_compare_node_alloc(char* self) {
    return self + 4;
}

void cAllocator_pair_cObjectId_destroy(void) {
}

void* std_tree_pair_cObjectId_value_compare_alloc(void* self) {
    return self;
}

Map* std_tree_pair_cObjectId_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
#pragma pop /* merge_units */
/* merge_units: end func_0040D2B0 */

/* merge_units: begin func_0040D300 */
#pragma push /* merge_units */
typedef struct TD300 { int m0; void* m4; } TD300;
extern void std_tree_pair_cObjectId_value_compare_destroy(TD300* t, void* n);
extern void operator_delete(void* p);
/* Deleting destructor of a tree owner: erase the root, then delete. */
TD300* std_tree_pair_cObjectId_value_compare_dtor(TD300* t, short del)
{
    if (t) {
        if (t->m4)
            std_tree_pair_cObjectId_value_compare_destroy(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#pragma pop /* merge_units */
/* merge_units: end func_0040D300 */

/* merge_units: begin func_0040D360 */
#pragma push /* merge_units */
typedef struct TD360 { int m0; void* m4; } TD360;
typedef struct OD360 { TD360 tree; } OD360;
#if 0 /* merge_units */
extern void std_tree_pair_cObjectId_value_compare_dtor(TD360* t, short del);
#endif /* merge_units */
#define std_tree_pair_cObjectId_value_compare_dtor(a0, a1) ((void)std_tree_pair_cObjectId_value_compare_dtor((TD300 *)(a0), (a1))) /* merge_units */

/* Deleting destructor of a tree wrapper. */
OD360* cAssocArray_cObjectId_cSystemPtr_dtor(OD360* o, short del)
{
    if (o) {
        TD360* t = &o->tree;
        if (t)
            std_tree_pair_cObjectId_value_compare_dtor(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
#undef std_tree_pair_cObjectId_value_compare_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D360 */

#if REGION_PAL || REGION_KOR
#pragma push
typedef struct EIcon { char pad[0x1C]; char item[0x1C]; } EIcon;
/* Korean: the entry count and the config bytes sit 4 higher */
typedef struct PIcon { EIcon e[(0x560) / 0x38]; char pad[REGION_KSEL(0x560, 0x564) - (0x560 / 0x38) * 0x38]; int count; char pad564[0x59F - 0x564]; unsigned char ready; } PIcon;
typedef struct OIcon { PIcon* p; } OIcon;
extern char D_004BED48[];
int WildcardCompare(char* pat, char* str);

static inline int icon_find(PIcon* p, char* key) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!((WildcardCompare(key, p->e[i].item) != 0) ^ 1))
            return i;
    }
    return -1;
}
static inline int icon_exists(OIcon* o) {
    int ok = o->p->ready;
    if (ok)
        ok = icon_find(o->p, D_004BED48) >= 0;
    return ok;
}
/* PAL only: whether the card is ready and holds an icon.sys. */
int cMemCard_IconExists(OIcon* o) {
    int ok = o->p->ready;
    if (ok)
        ok = icon_find(o->p, D_004BED48) >= 0;
    return ok;
}
#pragma pop
#endif

/* merge_units: begin func_0040D3C0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ctx_D3C0 {
    char pad0[REGION_KSEL(0x5A0, 0x5A4)];
    unsigned char f5A0;
};

struct Pump_D3C0 {
    Ctx_D3C0* ctx;
    bool ok;
    char pad5[3];
    void (*cb)();
    bool err;
};

extern "C" int MemCard_MemCardMain(Ctx_D3C0* ctx);

static inline bool Step(Pump_D3C0* s)
{
    s->ok = MemCard_MemCardMain(s->ctx) != 0;
    if (!s->ok) s->err = 0;
    if (s->cb) s->cb();
    return !s->ok;
}

static inline void Wait(Pump_D3C0* s)
{
    while (!Step(s) || !s->ctx->f5A0) {
    }
}

extern "C" void cMemCard_FullCheck(Pump_D3C0* s)
{
    Wait(s);
    s->ctx->f5A0 = 0;
    Wait(s);
    s->ctx->f5A0 = 0;
    Wait(s);
    s->ctx->f5A0 = 0;
    Wait(s);
}
#pragma pop /* merge_units */
/* merge_units: end func_0040D3C0 */

/* merge_units: begin func_0040D580 */
#pragma push /* merge_units */
typedef struct CD580 { char pad[0x59F]; unsigned char flag; } CD580;
typedef struct OD580 { CD580* cfg; } OD580;
/* Number of 1 KB blocks needed for a payload, plus overhead. */
int cMemCard_GetClustersNeeded(OD580* o, int bytes) {
    int n = (bytes + 0x3FF) / 1024 + 1;
#if REGION_PAL || REGION_KOR
    /* PAL: the icon.sys check of cMemCard_IconExists, and more overhead */
    if (!icon_exists((OIcon*)o))
        n += 0x31;
    else if (bytes == 0)
        n = 0;
#else
    if (!o->cfg->flag)
        n += 0x2E;
    else if (bytes == 0)
        n = 0;
#endif
    return n;
}
#pragma pop /* merge_units */
/* merge_units: end func_0040D580 */
