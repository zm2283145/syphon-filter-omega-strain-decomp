/*
 * Matched functions (byte-identical with the retail executable).
 * Runtime support: global destructor chain registration.
 */

#include "types.h"
#include "loose00_types.h"

extern DestructorChain* __global_destructor_chain; /* head of the global destructor chain */

/* Register a global object for destruction at exit (Metrowerks runtime
 * __register_global_object pattern): link node, store destructor and object. */
void* __register_global_object(void* object, void* destructor, DestructorChain* node) {
    DestructorChain* head;

    head = __global_destructor_chain;
    node->next = head;
    node->destructor = destructor;
    node->object = object;
    __global_destructor_chain = node;
    return object;
}
