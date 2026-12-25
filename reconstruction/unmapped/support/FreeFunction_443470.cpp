// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x443470 Function443470
#include "FreeFunction_443470.h"

// Maps an input category index in [0, 5] to its corresponding code value.
std::uint32_t Function443470(std::int32_t a_kind)
{
    switch (a_kind) {
        case 1:
            return 18;
        case 2:
            return 6;
        case 3:
        case 4:
            return 7;
        case 0:
        case 5:
            return 15;
        default:
            return 0;
    }
}
