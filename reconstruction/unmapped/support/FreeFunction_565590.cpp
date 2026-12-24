// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x565590 Function565590
// Adapted bodies: none.
#include "FreeFunction_565590.h"

// Return the squared distance between two points.
float Function565590(const Point565590& a, const Point565590& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dy * dy + dx * dx + dz * dz;
}
