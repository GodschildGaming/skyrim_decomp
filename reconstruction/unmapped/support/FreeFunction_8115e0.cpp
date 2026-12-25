// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8115e0 Function8115e0
// Adapted bodies: none
#include "FreeFunction_8115e0.h"

// Returns the signed distance of a_value outside [min08, max0C], or 0 when within the range.
float Function8115e0(const Range_8115e0* a_range, float a_value)
{
    if (a_value > a_range->max0C) {
        return a_value - a_range->max0C;
    }
    if (!(a_value >= a_range->min08)) {
        return a_range->min08 - a_value;
    }
    return 0.0f;
}
