// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x10f100.
// SPDX-License-Identifier: CC0-1.0
// 0x117fd0 Function117fd0
// CI hash: 0x117fd0 ?Function117fd0@@YAPEAXPEAX_K@Z
// Adapted bodies: the compared body, from its twin 0x10f100 (reconstruction/unmapped/support/FreeFunction_10f100.cpp).
#include "FreeFunction_117fd0.h"

// Obtains storage for a_count 16-byte elements, asking for the largest size when the byte count would overflow.
void* Function117fd0(void*, std::size_t a_count)
{
    const std::size_t kMaxCount = static_cast<std::size_t>(-1) / 16;
    std::size_t bytes = a_count * 16;
    if (a_count > kMaxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return GetBuffer10EC50(bytes);
}
