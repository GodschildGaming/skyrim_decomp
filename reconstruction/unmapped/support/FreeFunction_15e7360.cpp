// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e7360 Function15e7360
// Adapted bodies: none
#include "FreeFunction_15e7360.h"

// Find the element pointer matching a_id in [begin38, end40), or return null.
Elem15e7360* Function15e7360(const Owner15e7360* a_owner, std::uint32_t a_id)
{
    Elem15e7360** const begin = a_owner->begin38;
    const std::size_t count = static_cast<std::size_t>(a_owner->end40 - begin);
    for (std::int32_t i = 0; static_cast<std::size_t>(i) < count; ++i) {
        if (begin[i]->id28 == a_id) {
            return a_owner->begin38[i];
        }
    }
    return nullptr;
}
