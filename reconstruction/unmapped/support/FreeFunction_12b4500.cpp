// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b4500 Function12b4500
// Adapted bodies: none.
#include "FreeFunction_12b4500.h"

// Maps values 2, 3, and 5 to 2, 1, and 4 respectively; all other values map to 0.
std::uint32_t Function12b4500(std::uint32_t a_value)
{
    switch (a_value) {
    case 2u:
        return 2u;
    case 3u:
        return 1u;
    case 4u:
        return 0u;
    case 5u:
        return 4u;
    default:
        return 0u;
    }
}
