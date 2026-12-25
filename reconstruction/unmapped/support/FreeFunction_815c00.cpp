// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x815c00 Function815c00
// Adapted bodies: none.
#include "FreeFunction_815c00.h"

// Test nearby points until one passes the secondary check.
bool Function815c00(Point815c00* origin, Points815c00* points)
{
    constexpr float threshold = 2048.0f * 2048.0f;
    bool found = false;
    for (unsigned i = 0; i < points->count; ++i) {
        Point815c00* point = &points->data[i];
        float dx = point->x - origin->x;
        float dy = point->y - origin->y;
        float dz = point->z - origin->z;
        if (!(dx * dx + dy * dy + dz * dz >= threshold) && accept815c00(origin, point)) {
            found = true;
            break;
        }
    }
    return found;
}
