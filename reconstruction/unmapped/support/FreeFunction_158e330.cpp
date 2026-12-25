// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x158e330 Function158e330
// Adapted bodies: none
#include "FreeFunction_158e330.h"

// Map a shader technique kind and feature bitmask to a slot count.
std::uint32_t Function158e330(std::uint32_t kind, std::uint32_t flags)
{
    if (kind == 6u && (flags & 0x200000u) != 0u)
    {
        return 9u;
    }

    switch (kind)
    {
    case 5u:
        return 12u;
    case 6u:
        return 4u;
    case 0u:
    case 2u:
    case 3u:
    case 4u:
    case 7u:
    case 8u:
    case 9u:
    case 10u:
    case 11u:
    case 12u:
    case 13u:
        return 1u;
    default:
        return 0u;
    }
}
