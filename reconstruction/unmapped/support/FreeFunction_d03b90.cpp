// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd03b90 Functiond03b90
// Adapted bodies: none.
#include "FreeFunction_d03b90.h"

// Interpolate the two bounds on each axis.
void Functiond03b90(Bounds_d03b90* result, const Bounds_d03b90* start, const Bounds_d03b90* end, float weight)
{
    for (unsigned i = 0; i < 3; ++i) {
        result->low[i] = (end->low[i] - start->low[i]) * weight + start->low[i];
        result->high[i] = (end->high[i] - start->high[i]) * weight + start->high[i];
    }
}
