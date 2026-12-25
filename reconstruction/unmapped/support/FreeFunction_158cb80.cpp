// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x158cb80 Function158cb80
// Adapted bodies: none.
#include "FreeFunction_158cb80.h"

// Maps enum values 0..2 to 4 and 3..11 to 1, returning 0 for out-of-range values.
std::uint32_t Function158cb80(std::uint32_t a_kind)
{
    switch (a_kind) {
    case 0u:
        return 4u;
    case 1u:
        return 4u;
    case 2u:
        return 4u;
    case 3u:
        return 1u;
    case 4u:
        return 1u;
    case 5u:
        return 1u;
    case 6u:
        return 1u;
    case 7u:
        return 1u;
    case 8u:
        return 1u;
    case 9u:
        return 1u;
    case 10u:
        return 1u;
    case 11u:
        return 1u;
    default:
        return 0u;
    }
}
