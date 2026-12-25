// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x421490 Function421490
// Adapted bodies: none.
#include "FreeFunction_421490.h"

// Computes static_cast<int32_t>(gBase_421490) - a_sub + a_add, clamped to [0, 100].
std::int32_t Function421490(std::int32_t a_add, std::int32_t a_sub)
{
    const std::int32_t value = static_cast<std::int32_t>(gBase_421490) - a_sub + a_add;
    const std::int32_t capped = (value < 100) ? value : 100;
    return (capped > 0) ? capped : 0;
}
