// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139050 Function139050
// Adapted bodies: none
#include "FreeFunction_139050.h"

// Expands a_range symmetrically by subtracting a_delta from min00 and adding it to max08.
// NOTE: assumes a_range is non-null.
Range139050* Function139050(Range139050* a_range, float a_delta)
{
    a_range->min00 -= a_delta;
    a_range->max08 += a_delta;
    return a_range;
}
