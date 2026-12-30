/*
 * lib/libc: 4 files, 001261B0-00126328
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001261B0 */
int __malloc_lock_owner = -1;
int call_count = 0;
extern int __sce_sema_id;
extern int GetThreadId(void);
extern void WaitSema(int);
void Newlib_MallocLock(void)
{
    int self = GetThreadId();
    if (__malloc_lock_owner == self) {
        call_count++;
        return;
    }
    WaitSema(__sce_sema_id);
    __malloc_lock_owner = self;
    call_count++;
}
/* merge_units: end func_001261B0 */

/* merge_units: begin func_00126230 */
extern int call_count;
extern int __malloc_lock_owner;
extern void SignalSema(int);
void Newlib_MallocUnlock(void)
{
    if (--call_count == 0) {
        __malloc_lock_owner = -1;
        SignalSema(__sce_sema_id);
    }
}
/* merge_units: end func_00126230 */

/* merge_units: begin func_00126280 */
typedef struct B00126280 { struct B00126280 *_next; int _k, _maxwds, _sign, _wds; unsigned int _x[1]; } B00126280;
typedef struct R00126280 { char p[0x4C]; B00126280 **_freelist; } R00126280;
extern void *Newlib_CallocR(R00126280 *, int, int);
B00126280 *Newlib_Balloc(R00126280 *ptr, int k)
{
    int x;
    B00126280 *rv;
    if (ptr->_freelist == 0) {
        ptr->_freelist = (B00126280 **)Newlib_CallocR(ptr, sizeof(B00126280 *), 16);
        if (ptr->_freelist == 0) return 0;
    }
    if ((rv = ptr->_freelist[k]) != 0) {
        ptr->_freelist[k] = rv->_next;
    } else {
        x = 1 << k;
        rv = (B00126280 *)Newlib_CallocR(ptr, 1, sizeof(B00126280) + (x - 1) * sizeof(int));
        if (rv == 0) return 0;
        rv->_k = k;
        rv->_maxwds = x;
    }
    rv->_sign = rv->_wds = 0;
    return rv;
}
/* merge_units: end func_00126280 */

/* merge_units: begin libc_126328 */
#include "types.h"

/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct BNode { struct BNode* next; int bucket; } BNode;
typedef struct Table { char pad[0x4C]; BNode** buckets; } Table;

/* Pushes a node onto the head of its bucket list. */
void Newlib_Bfree(Table* table, BNode* node)
{
    if (node != 0) {
        BNode** buckets = table->buckets;
        int b = node->bucket;
        node->next = buckets[b];
        buckets[b] = node;
    }
}
/* merge_units: end libc_126328 */
