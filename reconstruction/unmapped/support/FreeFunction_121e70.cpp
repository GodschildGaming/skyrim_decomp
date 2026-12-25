// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x121e70 Function121e70
// Adapted bodies: none
#include "FreeFunction_121e70.h"

// Computes a_count * 8 with overflow saturation to SIZE_MAX and forwards to Helper10ec50.
void* Function121e70(void* a_unused, std::size_t a_count)
{
    (void)a_unused;
    constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / 8u;
    std::size_t bytes = a_count * 8u;
    if (a_count > kMaxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return Helper10ec50(bytes);
}
