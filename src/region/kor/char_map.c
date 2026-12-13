#pragma cplusplus on
#include "alloc_guard.h"

struct CharMap {
    unsigned char owned;
    int capacity, count;
    void *source;
};

extern "C" {
extern char KOR_004CFAB8[];
void cMemMan_Deallocate(int, void *, char *, int);
void operator_delete(void *);

CharMap *CharMap_dtor(CharMap *map, short flags)
{
    if (map) {
        void *source = map->source;
        if (source && map->owned) {
            AllocGuard guard;
            cMemMan_Deallocate(0, source, KOR_004CFAB8, 77);
        }
        if (flags > 0)
            operator_delete(map);
    }
    return map;
}
}
