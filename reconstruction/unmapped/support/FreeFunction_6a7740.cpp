// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6a7740 Function6a7740
// Adapted bodies: none
#include "FreeFunction_6a7740.h"

// Maps input codes 1 through 7 to their corresponding category identifiers, returning 0 otherwise.
std::uint32_t Function6a7740(std::int32_t code)
{
    std::uint32_t result = 0u;
    switch (code)
    {
    case 1:
        result = 1u;
        break;
    case 2:
        result = 7u;
        break;
    case 3:
        result = 2u;
        break;
    case 4:
        result = 4u;
        break;
    case 5:
        result = 3u;
        break;
    case 6:
        result = 5u;
        break;
    case 7:
        result = 6u;
        break;
    default:
        break;
    }
    return result;
}
