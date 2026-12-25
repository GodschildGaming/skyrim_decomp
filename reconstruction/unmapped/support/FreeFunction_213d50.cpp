// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x213d50 Function213d50
// Adapted bodies: none.
#include "FreeFunction_213d50.h"

// Returns values08[a_index] when 0 <= a_index <= 15, otherwise 0.
std::uint32_t Function213d50(const Obj213d50* a_obj, std::int32_t a_index)
{
    // NOTE: original function does not check a_obj for null when a_index is in [0, 15].
    if (a_index < 0 || a_index > 15) {
        return 0u;
    }
    return a_obj->values08[a_index];
}
