// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1601c00 Function1601c00
// Adapted bodies: none.
#include "FreeFunction_1601c00.h"

// Record the first child hit by a point within the group bounds.
bool Function1601c00(Group1601c00* group, const Point1601c00* point, Result1601c00* result)
{
    if (point->x > group->maximum.x || !(point->x >= group->minimum.x) ||
        point->y > group->maximum.y || !(point->y >= group->minimum.y))
        return false;

    for (unsigned i = 0; i < group->count; ++i) {
        if (group->children[i]->test(point, result)) {
            result->index = i;
            return true;
        }
    }
    return false;
}
