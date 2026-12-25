// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa85fc0 Functiona85fc0
// Adapted bodies: none
#include "FreeFunction_a85fc0.h"

// Reads and advances cur80 by one byte while it differs from end78, returning 0 at end.
std::uint8_t Functiona85fc0(ReaderA85fc0* a_self)
{
    const std::uint8_t* cur = a_self->cur80;
    if (cur == a_self->end78) {
        return 0u;
    }
    const std::uint8_t value = *cur;
    a_self->cur80 = cur + 1;
    return value;
}
