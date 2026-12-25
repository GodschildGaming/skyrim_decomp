// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x194480 Function194480
// Adapted bodies: none
#include "FreeFunction_194480.h"

#include <cstring>

// Returns true when flag2D8 is clear and either the cached length or the string length is non-zero.
bool Function194480(const Owner_194480* a_owner)
{
    if (a_owner->flag2D8 == 0) {
        const std::uint32_t len = (a_owner->cachedLen1A0 == 0xFFFFu)
            ? static_cast<std::uint32_t>(std::strlen(a_owner->text198))
            : static_cast<std::uint32_t>(a_owner->cachedLen1A0);
        if (len != 0) {
            return true;
        }
    }
    return false;
}
