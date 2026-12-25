// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10eed0 Function10eed0
// Adapted bodies: none
#include "FreeFunction_10eed0.h"

// Allocates a_count 8-byte elements via Function10ec50, saturating on multiplication overflow.
void* Function10eed0(void* a_unused, std::size_t a_count)
{
    (void)a_unused;
    const std::size_t maxCount = 0x1FFFFFFFFFFFFFFFull;
    std::size_t bytes = a_count * 8;
    if (a_count > maxCount)
    {
        bytes = static_cast<std::size_t>(-1);
    }
    return Function10ec50(bytes);
}
