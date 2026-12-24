// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ade0 Function11ade0
// Adapted bodies: none.
#include "FreeFunction_11ade0.h"

// Write the midpoint of the two corners to the supplied point.
Point_11ade0* Function11ade0(const Bounds_11ade0* bounds, Point_11ade0* result)
{
    result->x = (bounds->high.x + bounds->low.x) * 0.5f;
    result->y = (bounds->high.y + bounds->low.y) * 0.5f;
    return result;
}
