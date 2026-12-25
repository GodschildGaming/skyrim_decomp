// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138240 Function138240
// Adapted bodies: none
#include "FreeFunction_138240.h"

// Requests storage for a_count 8-byte elements, saturating to SIZE_MAX on multiplication overflow.
void* Function138240(void* a_unused, std::size_t a_count)
{
    (void)a_unused;
    constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(std::uint64_t);
    std::size_t bytes = a_count * sizeof(std::uint64_t);
    if (a_count > kMaxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return Reserve10ec50(bytes);
}
