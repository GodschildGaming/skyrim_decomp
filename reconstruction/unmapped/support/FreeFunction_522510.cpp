// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x522510 Function522510
// Adapted bodies: none
#include "FreeFunction_522510.h"

// Orders two records by one value, smallest first; returns 1, -1 or 0 as a sort callback does.
std::int32_t Function522510(const Record522510* a_lhs, const Record522510* a_rhs)
{
    const float lhs = a_lhs->value00;
    const float rhs = a_rhs->value00;
    if (lhs > rhs) {
        return 1;
    }
    return rhs > lhs ? -1 : 0;
}
