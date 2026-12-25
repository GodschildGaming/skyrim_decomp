// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1366b0 Function1366b0
// Adapted bodies: none.
#include "FreeFunction_1366b0.h"

// Allocates a_count 4-byte elements via Helper10EC50, saturating byte size on overflow.
void* Function1366b0(void* a_unused, std::size_t a_count)
{
    (void)a_unused;
    constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(std::uint32_t);
    std::size_t bytes = a_count * sizeof(std::uint32_t);
    if (a_count > kMaxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return Helper10EC50(bytes);
}
