// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6f4c0 Functione6f4c0
// Adapted bodies: none.

#include "FreeFunction_e6f4c0.h"

// Acquires the manager lock, forwards parameters to Inner_e6f4c0, releases the lock, and returns the result.
void* Functione6f4c0(
    Manager_e6f4c0* a_mgr,
    void* a_arg2,
    std::uint32_t a_arg3,
    std::uint32_t a_arg4,
    bool a_flag5,
    bool a_flag6,
    float a_val7,
    float a_val8,
    std::uint32_t a_arg9,
    void* a_arg10)
{
    // NOTE: original dereferences a_mgr without null check.
    LockGuard_e6f4c0 guard(&a_mgr->lockEB0);
    return Inner_e6f4c0(a_mgr, a_arg2, a_arg3, a_arg4, a_flag5, a_flag6, a_val7, a_val8, a_arg9, a_arg10);
}
