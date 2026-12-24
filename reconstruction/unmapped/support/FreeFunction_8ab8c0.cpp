// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8ab8c0 Function8ab8c0
// Adapted bodies: none.
#include "FreeFunction_8ab8c0.h"

// Test whether the position lies strictly inside the circle.
bool Function8ab8c0(const Range_8ab8c0* range, const Location_8ab8c0* location, const Point_8ab8c0* center)
{
    const Point_8ab8c0 delta{location->position.x - center->x, location->position.y - center->y};
    return delta.squaredLength() < range->radius * range->radius;
}
