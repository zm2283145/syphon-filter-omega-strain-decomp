#ifndef GUARDED_ALLOCATE_H
#define GUARDED_ALLOCATE_H

/*
 * Allocator allocate(size, pool, file, line): cMemMan_Allocate under the
 * allocator guard. C++ only (#pragma cplusplus on before including).
 */
#include "alloc_guard.h"
#include "memman_allocate.h"

#define DEFINE_GUARDED_ALLOCATE(name)                                         \
    extern "C" void* name(unsigned int size, int pool, char* file, int line)  \
    {                                                                         \
        AllocGuard guard;                                                     \
        return cMemMan_Allocate(pool, size, file, line);                             \
    }

#endif /* GUARDED_ALLOCATE_H */