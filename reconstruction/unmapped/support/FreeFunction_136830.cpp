// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x136830 Function136830
// Adapted bodies: none
#include "FreeFunction_136830.h"

// Allocates count eight-byte elements, saturating the byte size to SIZE_MAX on overflow.
void* Function136830(std::size_t unused, std::size_t count)
{
    (void)unused;
    constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / 8u;
    std::size_t bytes = count * 8u;
    if (count > kMaxCount)
    {
        bytes = static_cast<std::size_t>(-1);
    }
    return Helper136830(bytes);
}
