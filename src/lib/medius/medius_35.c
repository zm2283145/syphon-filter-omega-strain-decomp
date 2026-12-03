/*
 * lib/medius: 5 files, 002ED898-002ED900
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2ED898 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int GridGetNext(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 4);
    return tmp0;
}
/* merge_units: end medius_2ED898 */

/* merge_units: begin medius_2ED8A0 */
typedef struct N2ED8A0 { int a; struct N2ED8A0* next; int b; int key; } N2ED8A0;
N2ED8A0* GridGetByChannel(N2ED8A0* head, int key)
{
    N2ED8A0* p = head;
    while (p) {
        if (p->key == key) break;
        p = p->next;
        if (p == head) { p = 0; break; }
    }
    return p;
}
/* merge_units: end medius_2ED8A0 */

/* merge_units: begin func_002ED8D8 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct LNode { struct LNode* next; struct LNode* prev; } LNode;

/* Unlinks a node from a doubly-linked list. */
void GridRemoveGrid(LNode* n)
{
    n->next->prev = n->prev;
    n->prev->next = n->next;
}
/* merge_units: end func_002ED8D8 */

/* merge_units: begin func_002ED8F8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int GridGetFirstPlayerRef(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 84);
    return tmp0;
}
/* merge_units: end func_002ED8F8 */

/* merge_units: begin medius_2ED900 */
extern char *strncpy(char *, const char *, unsigned int);
void GridSetName(char *p, const char *src)
{
    strncpy(p + 0x10, src, 0x40);
    p[0x4F] = 0;
}
/* merge_units: end medius_2ED900 */
