// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4433a0 Function4433a0
// Adapted bodies: none
#include "FreeFunction_4433a0.h"

// Converts a bucket index and signed relative offset back to its flat identifier.
std::int32_t Function4433a0(std::int32_t a_bucket, std::int8_t a_rel)
{
    switch (a_bucket)
    {
    case 0:
        return a_rel + 0x18;
    case 1:
        return a_rel + 0x06;
    case 2:
        return a_rel;
    case 3:
        return a_rel + 0x27;
    case 4:
        return a_rel + 0x2E;
    case 5:
        return a_rel + 0x35;
    default:
        return 0;
    }
}
