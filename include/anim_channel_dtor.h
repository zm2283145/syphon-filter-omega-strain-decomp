#ifndef ANIM_CHANNEL_DTOR_H
#define ANIM_CHANNEL_DTOR_H

/*
 * Deleting destructors of a class (vtable cSplinedMotion_Scalar0To1_vtable) derived from
 * AnimChannelBase (vtable cSplinedMotion_float_vtable) with nothing to destroy: restore
 * each vtable in turn, then delete when deleteFlag > 0.
 *   DEFINE_ANIM_CHANNEL_DTOR(name)       one inlined null test on self
 *   DEFINE_ANIM_CHANNEL_DTOR_DEEP(name)  an extra inlined null test
 * Define ANIM_CHANNEL_VTABLE_PV first in units of the module that defines
 * cSplinedMotion_Scalar0To1_vtable as `void* const []`.
 * C++ only (#pragma cplusplus on before including).
 */
extern "C" {
#ifdef ANIM_CHANNEL_VTABLE_PV
extern void* const cSplinedMotion_Scalar0To1_vtable[];
#else
extern char cSplinedMotion_Scalar0To1_vtable[];
#endif
extern char cSplinedMotion_float_vtable[];
void operator_delete(void* allocation);
}

struct AnimChannelObj {
    void* vtable;
};

#define DEFINE_ANIM_CHANNEL_DTOR(name)                                        \
    extern "C" void* name(void* self, short deleteFlag)                       \
    {                                                                         \
        if (self) {                                                           \
            ((AnimChannelObj*)self)->vtable = (void*)cSplinedMotion_Scalar0To1_vtable;              \
            if (self)                                                         \
                ((AnimChannelObj*)self)->vtable = cSplinedMotion_float_vtable;                 \
            if (deleteFlag > 0)                                               \
                operator_delete(self);                                        \
        }                                                                     \
        return self;                                                          \
    }

#define DEFINE_ANIM_CHANNEL_DTOR_DEEP(name)                                   \
    extern "C" void* name(void* self, short deleteFlag)                       \
    {                                                                         \
        if (self) {                                                           \
            if (self) {                                                       \
                ((AnimChannelObj*)self)->vtable = (void*)cSplinedMotion_Scalar0To1_vtable;          \
                if (self)                                                     \
                    ((AnimChannelObj*)self)->vtable = cSplinedMotion_float_vtable;             \
            }                                                                 \
            if (deleteFlag > 0)                                               \
                operator_delete(self);                                        \
        }                                                                     \
        return self;                                                          \
    }

#endif /* ANIM_CHANNEL_DTOR_H */