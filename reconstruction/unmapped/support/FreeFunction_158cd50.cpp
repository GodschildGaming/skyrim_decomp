// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x158cd50 Function158cd50
// Adapted bodies: none.

#include "FreeFunction_158cd50.h"

// Returns the byte width for a compact type enum code, or zero for unsupported values.
std::uint32_t Function158cd50(std::uint32_t a_type)
{
    switch (a_type) {
    case 0u:
        return 4u;
    case 17u:
    case 18u:
        return 8u;
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 7u:
    case 8u:
    case 9u:
    case 10u:
    case 11u:
    case 12u:
    case 13u:
    case 14u:
    case 15u:
    case 16u:
    case 19u:
    case 20u:
    case 21u:
    case 22u:
    case 23u:
    case 24u:
        return 1u;
    default:
        return 0u;
    }
}
