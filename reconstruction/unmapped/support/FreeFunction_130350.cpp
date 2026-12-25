// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130350 Function130350
// Adapted bodies: none.
#include "FreeFunction_130350.h"

#include <cstdint>

// Computes a_count * 4 with overflow saturation to SIZE_MAX and forwards to Function10ec50.
void* Function130350(void* a_unused, std::size_t a_count)
{
    (void)a_unused;
    const std::size_t max_count = SIZE_MAX / sizeof(std::uint32_t);
    std::size_t bytes = a_count * sizeof(std::uint32_t);
    if (a_count > max_count) {
        bytes = SIZE_MAX;
    }
    return Function10ec50(bytes);
}
