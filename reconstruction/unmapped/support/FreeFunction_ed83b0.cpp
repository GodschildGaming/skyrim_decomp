// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed83b0 Functioned83b0
// Adapted bodies: none
#include "FreeFunction_ed83b0.h"

// Return true when count28 is non-zero and a_key equals key20.
bool Functioned83b0(const OwnerEd83b0* a_owner, const void* a_key)
{
    std::uint32_t count = a_owner->count28;
    const void* key = a_owner->key20;
    bool found = false;
    while (count != 0U) {
        --count;
        if (found) {
            break;
        }
        found = (a_key == key);
    }
    return found;
}
