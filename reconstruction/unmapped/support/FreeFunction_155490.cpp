// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x155490 Function155490
// Adapted bodies: none
#include "FreeFunction_155490.h"

// Returns true when stateC8 is not 2, 3, or 11.
bool Function155490(const Obj155490* a_obj)
{
    const std::uint32_t state = a_obj->stateC8;
    bool result = true;
    switch (state) {
    case 2u:
    case 3u:
    case 11u:
        result = false;
        break;
    default:
        break;
    }
    return result;
}
