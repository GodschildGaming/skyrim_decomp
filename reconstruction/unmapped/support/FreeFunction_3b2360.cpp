// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b2360 Function3b2360
// Adapted bodies: none
#include "FreeFunction_3b2360.h"

// Return a pointer to items50[a_index] when a_index is below count48, or null otherwise.
Entry3b2360* Function3b2360(const Owner3b2360* a_owner, std::uint32_t a_index)
{
    if (a_index < a_owner->count48) {
        return &a_owner->items50[a_index];
    }
    return nullptr;
}
