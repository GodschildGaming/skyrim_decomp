// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14676e0 Function14676e0
// Adapted bodies: none
#include "FreeFunction_14676e0.h"

// Classifies a_value into 0 (<= 0x7D), 1 (0x7E..0xFFFF), or 2 (> 0xFFFF).
std::uint32_t Function14676e0(std::uint64_t a_value)
{
    if (a_value <= 0x7Du) {
        return 0u;
    }
    return a_value > 0xFFFFu ? 2u : 1u;
}
