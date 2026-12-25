// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2e5020 Function2e5020
// Adapted bodies: none
#include "FreeFunction_2e5020.h"

// Returns true when a_obj is non-null, lacks flags 0x4020, and matches g_expected2e5020.
bool Function2e5020(const Obj2e5020* a_obj)
{
    bool result = false;
    if (a_obj != nullptr && (a_obj->flags10 & 0x4020u) == 0u) {
        if (a_obj->ref40 == g_expected2e5020) {
            result = true;
        }
    }
    return result;
}
