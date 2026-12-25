// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f76a0 Function12f76a0
// Adapted bodies: none
#include "FreeFunction_12f76a0.h"

// Maps a_code in 1..7 to category 1 (1, 2, 3, 6, 7) or 2 (4, 5), returning 0 otherwise.
std::int32_t Function12f76a0(std::int32_t a_code)
{
    switch (a_code) {
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
        return 1;
    case 4:
    case 5:
        return 2;
    default:
        return 0;
    }
}
