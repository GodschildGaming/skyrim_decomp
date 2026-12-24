// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5192c0 Function5192c0
// Adapted bodies: none.
#include "FreeFunction_5192c0.h"

// Return the squared distance from a point to an axis-aligned square.
float Function5192c0(const Point5192c0* center, float size, const Point5192c0* point)
{
    Point5192c0 origin = *center;
    float left = origin.x - size * 0.5f;
    float bottom = origin.y - size * 0.5f;
    float dx, dy;
    dx = dy = 0.0f;
    if (point->x > left) {
        left += size;
        if (point->x > left)
            dx = point->x - left;
    } else {
        dx = left - point->x;
    }
    if (point->y > bottom) {
        bottom += size;
        if (point->y > bottom)
            dy = point->y - bottom;
    } else {
        dy = bottom - point->y;
    }
    return dy * dy + dx * dx;
}
