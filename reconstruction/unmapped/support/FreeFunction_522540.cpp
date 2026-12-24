// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the class layout and body follow the twin 0x522510 (reconstruction/unmapped/support/FreeFunction_522510.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x522540 Function522540
// Adapted bodies: the compared body, from its twin 0x522510 (reconstruction/unmapped/support/FreeFunction_522510.cpp, same change)
#include "FreeFunction_522540.h"

// Orders two records by one value, smallest first; returns 1, -1 or 0 as a sort callback does.
std::int32_t Function522540(const Record522540* a_lhs, const Record522540* a_rhs)
{
    const float lhs = a_lhs->value04;
    const float rhs = a_rhs->value04;
    if (lhs > rhs) {
        return 1;
    }
    return rhs > lhs ? -1 : 0;
}
