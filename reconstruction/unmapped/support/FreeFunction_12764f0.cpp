// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12764f0 Function12764f0
// Adapted bodies: none.
#include "FreeFunction_12764f0.h"

// Returns *data168 when count178 is non-zero, otherwise 0.
std::uint32_t Function12764f0(const Obj12764f0* a_obj)
{
    // NOTE: original function does not check a_obj or data168 for null when count178 is non-zero.
    if (a_obj->count178 > 0u) {
        return *a_obj->data168;
    }
    return 0u;
}
