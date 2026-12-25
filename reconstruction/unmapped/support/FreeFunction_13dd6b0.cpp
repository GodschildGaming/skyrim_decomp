// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13dd6b0 Owner13dd6b0::Function13dd6b0
// Adapted bodies: none
#include "FreeFunction_13dd6b0.h"

// Acquires lock1A0, creates a shared target bound to this and field190, stores a weak reference in weak150, and returns it.
std::shared_ptr<Target13dd6b0> Owner13dd6b0::Function13dd6b0(void* a_arg)
{
    Guard13dd6b0 guard(&lock1A0, 1, 0x178);
    Alloc13dd6b0 alloc;
    void* field = field190;
    Owner13dd6b0* self = this;
    std::shared_ptr<Target13dd6b0> result = AllocateShared13dc4e0(alloc, self, a_arg, field);
    weak150 = result;
    return result;
}
