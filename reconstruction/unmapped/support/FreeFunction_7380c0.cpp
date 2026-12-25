// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7380c0 Function7380c0
// Adapted bodies: none.
#include "FreeFunction_7380c0.h"

// Returns values48[min(a_index, 1u)].
float Function7380c0(const Obj7380c0* a_obj, std::uint32_t a_index)
{
    // NOTE: original function does not check a_obj for null.
    if (a_index > 1u) {
        a_index = 1u;
    }
    return a_obj->values48[a_index];
}
