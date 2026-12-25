// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x158d200 Function158d200
// Adapted bodies: none.
#include "FreeFunction_158d200.h"

// Maps a_kind enum values 0..6 to their corresponding category code, returning 0 otherwise.
std::uint32_t Function158d200(std::uint32_t a_kind)
{
    switch (a_kind) {
    case 0u:
        return 4u;
    case 1u:
        return 4u;
    case 2u:
        return 4u;
    case 3u:
        return 3u;
    case 4u:
        return 1u;
    case 5u:
        return 1u;
    case 6u:
        return 1u;
    default:
        return 0u;
    }
}
