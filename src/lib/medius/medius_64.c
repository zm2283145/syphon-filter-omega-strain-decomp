/*
 * lib/medius: 6 files, 00302130-003023D8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00302130 */
extern void ScrambleSeed(unsigned int *key);
extern void seedMTUsingArray(unsigned int *key, int n);
static __inline__ long rd(unsigned int a) { return *(volatile unsigned int *)a; }
void setNewSeed_platform(long seed)
{
    unsigned int key[64];
    ScrambleSeed(key);
    key[13] = seed;
    key[14] = rd(0x10000000);
    key[15] = rd(0x10000800);
    key[16] = rd(0x10001000);
    key[17] = rd(0x10001800);
    seedMTUsingArray(key, 0x40);
}
/* merge_units: end func_00302130 */

/* merge_units: begin func_003021D0 */
typedef struct ScfSem_1D0 { unsigned char ok; int f4; int f8; } ScfSem_1D0;
extern int rt_mutex_platform_create(ScfSem_1D0 *o);
int rt_mutex_create(ScfSem_1D0 *o)
{
    int ret = 2;
    if (o == 0) return ret;
    o->ok = 0;
    o->f4 = 0;
    o->f8 = 0;
    ret = rt_mutex_platform_create(o);
    if (ret != 0) return ret;
    o->ok = 1;
    return ret;
}
/* merge_units: end func_003021D0 */

/* merge_units: begin func_00302218 */
typedef struct ScfSem_218 { unsigned char ok; int f4; int f8; } ScfSem_218;
extern int rt_mutex_platform_destroy(ScfSem_218 *o);
int rt_mutex_destroy(ScfSem_218 *o)
{
    int ret = 2;
    if (o == 0) return ret;
    if (o->ok != 1) return ret;
    ret = rt_mutex_platform_destroy(o);
    if (ret == 0) o->ok = 0;
    return ret;
}
/* merge_units: end func_00302218 */

/* merge_units: begin func_00302260 */
typedef struct RecursiveLock {
    unsigned char init;
    char pad[3];
    int count;
    int owner;
} RecursiveLock;

extern int rt_mutex_platform_get_thread_id(int *);
extern int rt_mutex_platform_lock(RecursiveLock *);

int rt_mutex_lock(RecursiveLock *l, int *out)
{
    int self;
    int r;
    if (l == 0) return 2;
    if (l->init != 1) return 2;
    r = rt_mutex_platform_get_thread_id(&self);
    if (r != 0) return r;
    if (l->count != 0 && self == l->owner) {
        l->count++;
    } else {
        r = rt_mutex_platform_lock(l);
        if (r != 0) return r;
        r = rt_mutex_platform_get_thread_id(&l->owner);
        if (r != 0) return r;
        l->count++;
    }
    if (out != 0) *out = l->count;
    return 0;
}
/* merge_units: end func_00302260 */

/* merge_units: begin func_00302308 */
extern int rt_mutex_platform_lock_no_block(RecursiveLock *, unsigned char *);

int rt_mutex_lock_no_block(RecursiveLock *l, int *out)
{
    unsigned char got = 0;
    int self;
    int r;
    if (l == 0) return 2;
    if (l->init != 1) return 2;
    if (out == 0) return 2;
    *out = 0;
    r = rt_mutex_platform_get_thread_id(&self);
    if (r != 0) return r;
    if (l->count != 0 && self == l->owner) {
        *out = ++l->count;
    } else {
        r = rt_mutex_platform_lock_no_block(l, &got);
        if (r != 0) return r;
        if (got == 1) {
            r = rt_mutex_platform_get_thread_id(&l->owner);
            if (r != 0) return r;
            *out = ++l->count;
        }
    }
    return 0;
}
/* merge_units: end func_00302308 */

/* merge_units: begin medius_3023D8 */
typedef struct Lock23D8 { unsigned char init; char pad[3]; int count; int owner; } Lock23D8;
extern int rt_mutex_platform_get_thread_id(int *tid);
extern int rt_mutex_platform_unlock(Lock23D8 *l);
int rt_mutex_unlock(Lock23D8 *l, int *left)
{
    int tid;
    int r;
    if (l == 0) return 2;
    if (l->init != 1) return 2;
    r = rt_mutex_platform_get_thread_id(&tid);
    if (r != 0) return r;
    if (tid != l->owner) return 4;
    if (l->count == 0) return 5;
    l->count--;
    if (left) *left = l->count;
    if (l->count == 0) {
        l->owner = 0;
        r = rt_mutex_platform_unlock(l);
        if (r != 0) return r;
    }
    return 0;
}
/* merge_units: end medius_3023D8 */
