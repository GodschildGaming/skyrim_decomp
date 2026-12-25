// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x25a2f0 Function25a2f0
// Adapted bodies: none.
#include "FreeFunction_25a2f0.h"

// Move an existing point to an unoccupied position and extend the bounds.
bool Function25a2f0(Bounds25a2f0* bounds, const Point25a2f0* from, const Point25a2f0* to, float fromRadius, float toRadius)
{
    if (!from || !to || FindPoint25a2f0(bounds, to, toRadius))
        return false;

    auto* point = FindPoint25a2f0(bounds, from, fromRadius);
    if (!point)
        return false;

    point->x = to->x;
    point->y = to->y;
    if (!(point->x >= bounds->minX))
        bounds->minX = point->x;
    if (!(point->y >= bounds->minY))
        bounds->minY = point->y;
    if (point->x > bounds->maxX)
        bounds->maxX = point->x;
    if (point->y > bounds->maxY)
        bounds->maxY = point->y;
    return true;
}
