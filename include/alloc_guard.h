#ifndef ALLOC_GUARD_H
#define ALLOC_GUARD_H

/*
 * AllocGuard: the scoped allocator lock used around cMemMan_Allocate/cMemMan_Deallocate.
 *
 * The original code wraps allocator calls in a small C++ object whose
 * constructor takes the allocator lock and whose destructor releases it.
 * Because the destructor is non-trivial, every function that uses it gets
 * a 16-byte stack slot for the object, which C cannot reproduce.
 *
 * The destructor is inlined into each user. CodeWarrior also emits an
 * out-of-line copy per translation unit; the original link merged them into
 * the single copy at 0x0012F530 (cTimerDisable_dtor). Here each per-unit copy is
 * weak and placed in ".dtors_drop", which the link script discards, so the
 * users stay byte-identical and no extra code reaches the image. (The unit
 * that owns the real copy at 0x0012F530 should define it without these
 * attributes once it is matched.)
 *
 * Include from C++ sources only (#pragma cplusplus on before including).
 */
#ifdef __cplusplus

extern "C" {
extern unsigned char cTimerDisable_m_bEnable; /* allocator locking enabled */
extern int g_ProfileLockDepth;           /* allocator lock depth */
void Alloc_Lock(int id);
void EnableIntc(int id);
}

#pragma define_section ALLOC_GUARD_DTOR ".dtors_drop" far_absolute RX

struct AllocGuard {
    AllocGuard() {
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
    }
    /* order matters: weak first, then the section */
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~AllocGuard() {
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
    }
};

#endif /* __cplusplus */
#endif /* ALLOC_GUARD_H */
