// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x609d60 Function609d60
// Adapted bodies: none.
#include "FreeFunction_609d60.h"

// Invokes Call1_609d60 and Call2_609d60 on a_p2, then maps Call1_609d60's
// result through a six-case switch returning 1..6 or 0 otherwise.
std::int32_t Function609d60(void* a_p1, void* a_p2, void* a_p3, void* a_p4)
{
    (void)a_p1;
    std::int32_t res = Call1_609d60(a_p2, a_p3, a_p4);
    Call2_609d60(a_p2);

    std::int32_t out = 0;
    switch (res) {
    case 1:
        out = 1;
        break;
    case 2:
        out = 2;
        break;
    case 3:
        out = 3;
        break;
    case 4:
        out = 4;
        break;
    case 5:
        out = 5;
        break;
    case 6:
        out = 6;
        break;
    default:
        break;
    }
    return out;
}
