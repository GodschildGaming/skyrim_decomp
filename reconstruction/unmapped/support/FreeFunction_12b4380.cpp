// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b4380 Function12b4380
// Adapted bodies: none.
#include "FreeFunction_12b4380.h"

// Maps enum values 0, 1, 2, 4 to 4, 3, 2, 5 respectively, defaulting to 4.
std::uint32_t Function12b4380(std::uint32_t a_value)
{
    std::uint32_t result = 4u;
    switch (a_value) {
    case 0u:
        result = 4u;
        break;
    case 1u:
        result = 3u;
        break;
    case 2u:
        result = 2u;
        break;
    case 4u:
        result = 5u;
        break;
    default:
        result = 4u;
        break;
    }
    return result;
}
