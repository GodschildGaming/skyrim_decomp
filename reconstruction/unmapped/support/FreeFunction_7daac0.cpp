// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7daac0 Function7daac0

#include "FreeFunction_7daac0.h"

// Populates a temporary array via g_mgr1_31e09f8 and forwards it to g_mgr2_31e0b30, returning false if either manager is null.
bool Function7daac0(void* a_p1, void* a_p2, std::uint32_t a_p3, void* a_p4)
{
    if (g_mgr1_31e09f8 == nullptr || g_mgr2_31e0b30 == nullptr) {
        return false;
    }

    ScrapArr_7daac0 arr;
    Call543cd0(g_mgr1_31e09f8, a_p2, a_p1, &arr);
    return Callbe77e0(g_mgr2_31e0b30, a_p3, &arr, a_p4);
}
