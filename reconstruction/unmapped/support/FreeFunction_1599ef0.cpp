// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1599ef0 Function1599ef0
// Adapted bodies: none
#include "FreeFunction_1599ef0.h"

// Return items440[a_index] when items440 is non-null and a_index is below count448, else null.
void* Function1599ef0(const Owner1599ef0* a_owner, std::uint32_t a_index)
{
    void** items = a_owner->items440;
    if (items != nullptr && a_index < a_owner->count448) {
        return items[a_index];
    }
    return nullptr;
}
