// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15891c0 Function15891c0
// Adapted bodies: none
#include "FreeFunction_15891c0.h"

// Maps a format code and packed flag bits to a small mode value via a switch table.
std::uint32_t Function15891c0(std::uint32_t a_code, std::uint32_t a_flags)
{
    std::uint32_t result = 1u;
    if (a_code == 1u || a_code == 2u) {
        result = (a_flags >> 3u) & 7u;
    }

    switch (a_code) {
    case 5u:
        return 3u;
    case 6u:
        return 0u;
    case 16u:
        return 0u;
    case 17u:
        return 0u;
    case 18u:
        return 0u;
    case 19u:
        return 0u;
    case 20u:
        return 0u;
    case 21u:
        return 0u;
    case 22u:
        return 0u;
    case 23u:
        return 0u;
    case 24u:
        return 0u;
    case 25u:
        return 0u;
    case 26u:
        return 0u;
    case 27u:
        return 0u;
    case 28u:
        return 0u;
    case 29u:
        return 0u;
    case 30u:
        return 0u;
    case 31u:
        return 0u;
    case 32u:
        return 0u;
    case 33u:
        return 0u;
    case 34u:
        return 0u;
    case 35u:
        return 0u;
    default:
        return result;
    }
}
