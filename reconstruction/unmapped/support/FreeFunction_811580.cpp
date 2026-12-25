// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x811580 Function811580
// Adapted bodies: none
#include "FreeFunction_811580.h"

// Returns true when ptr00 is null and (max0C - min08) >= a_val.
bool Function811580(const Range_811580* a_range, float a_val)
{
    return !a_range->ptr00 && (a_range->max0C - a_range->min08) >= a_val;
}
