// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2ad0b0 Function2ad0b0
// Adapted bodies: none
#include "FreeFunction_2ad0b0.h"

// Returns ptr40->value49BC when set, otherwise queries ptr30 via Function2bc640 or returns 0.
std::uint32_t Function2ad0b0(const Obj2ad0b0* a_obj)
{
    if (a_obj->ptr40 != nullptr) {
        return a_obj->ptr40->value49BC;
    }
    if (a_obj->ptr30 != nullptr) {
        return Function2bc640(a_obj->ptr30);
    }
    return 0u;
}
