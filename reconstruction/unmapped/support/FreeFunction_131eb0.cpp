// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x10f100.
// SPDX-License-Identifier: CC0-1.0
// 0x131eb0 Function131eb0
// CI hash: 0x131eb0 ?Function131eb0@@YAPEAXPEAX_K@Z
// Adapted bodies: the compared body, from its twin 0x10f100 (reconstruction/unmapped/support/FreeFunction_10f100.cpp).
#include "FreeFunction_131eb0.h"

// Obtains storage for a_count 64-byte elements, asking for the largest size when the byte count would overflow.
void* Function131eb0(void*, std::size_t a_count)
{
    const std::size_t kMaxCount = static_cast<std::size_t>(-1) / 64;
    std::size_t bytes = a_count * 64;
    if (a_count > kMaxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return GetBuffer10EC50(bytes);
}
