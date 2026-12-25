// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa86b30 Functiona86b30
// Adapted bodies: none
#include "FreeFunction_a86b30.h"

// Return true when items10 and items10[a_index] are both non-null.
bool Functiona86b30(const OwnerA86b30* a_owner, std::int32_t a_index)
{
    void* const* items = a_owner->items10;
    if (items != nullptr && items[a_index] != nullptr) {
        return true;
    }
    return false;
}
