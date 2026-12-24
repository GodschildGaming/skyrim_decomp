// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12e5d0 Function12e5d0
// Adapted bodies: none.
#include "FreeFunction_12e5d0.h"

// Order the two endpoints independently on each axis.
void Function12e5d0(Bounds_12e5d0* bounds)
{
    if (bounds->minX > bounds->maxX) {
        float x = bounds->minX;
        bounds->minX = bounds->maxX;
        bounds->maxX = x;
    }
    if (bounds->minY > bounds->maxY) {
        float y = bounds->minY;
        bounds->minY = bounds->maxY;
        bounds->maxY = y;
    }
}
