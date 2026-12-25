// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10fb20 Function10fb20
// Adapted bodies: none
#include "FreeFunction_10fb20.h"

// Computes count * 8, saturating to SIZE_MAX on overflow.
std::size_t Function10fb20(std::size_t count)
{
    constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / 8u;
    std::size_t bytes = count * 8u;
    if (count > kMaxCount)
    {
        bytes = static_cast<std::size_t>(-1);
    }
    return bytes;
}
