// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1306e0 Function1306e0
// Adapted bodies: none
#include "FreeFunction_1306e0.h"

// Multiplies a_count by 4, saturating to SIZE_MAX on overflow.
std::size_t Function1306e0(std::size_t a_count)
{
    const std::size_t maxCount = 0x3FFFFFFFFFFFFFFFull;
    std::size_t bytes = a_count * 4;
    if (a_count > maxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return bytes;
}
