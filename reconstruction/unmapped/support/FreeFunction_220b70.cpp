// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x220b70 Function220b70
// Adapted bodies: none
#include "FreeFunction_220b70.h"

// Returns true if any entry in entries20[0..count18) has key08 equal to a_key.
bool Function220b70(const Obj220b70* a_obj, const void* a_key)
{
    for (std::uint32_t i = 0u; i < a_obj->count18; ++i) {
        if (a_obj->entries20[i].key08 == a_key) {
            return true;
        }
    }
    return false;
}
