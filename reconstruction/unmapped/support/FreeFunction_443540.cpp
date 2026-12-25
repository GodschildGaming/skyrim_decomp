// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x443540 Function443540
// Adapted bodies: none.
#include "FreeFunction_443540.h"

// Maps integer range buckets of a_value to codes 0, 1, 2, or 5.
std::uint32_t Function443540(std::uint32_t a_value)
{
    if (a_value >= 0x18u && a_value <= 0x26u) {
        return 0u;
    }
    if (a_value >= 0x06u && a_value <= 0x17u) {
        return 1u;
    }
    return (a_value <= 5u) ? 2u : 5u;
}
