// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138d00 Function138d00
// Adapted bodies: none
#include "FreeFunction_138d00.h"

// Allocates a_count 8-byte elements via Function10ec50, saturating on multiplication overflow.
void* Function138d00(void* a_unused, std::size_t a_count)
{
    (void)a_unused;
    const std::size_t maxCount = 0x1FFFFFFFFFFFFFFFull;
    std::size_t bytes = a_count * 8;
    if (a_count > maxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return Function10ec50(bytes);
}
