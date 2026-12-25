// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c970 Function12c970
// Adapted bodies: none
#include "FreeFunction_12c970.h"

// Computes a_count * sizeof(void*) with overflow saturation to SIZE_MAX and forwards to AllocBytes_10ec50.
void* Function12c970(void* a_unused, std::size_t a_count)
{
    (void)a_unused;
    const std::size_t maxCount = static_cast<std::size_t>(-1) / sizeof(void*);
    std::size_t bytes = a_count * sizeof(void*);
    if (a_count > maxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return AllocBytes_10ec50(bytes);
}
