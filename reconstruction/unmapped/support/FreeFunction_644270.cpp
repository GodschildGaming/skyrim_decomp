// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x644270 Function644270
// Adapted bodies: none.
#include "FreeFunction_644270.h"

// Initialize and position the target before starting it.
bool Function644270(void* target, Source_644270* source, Point_644270* point, void* parent, bool fullLevel)
{
    if (!source || !Resolve_644270(source, point)) {
        return false;
    }

    Load_644270(Manager_644270(), target, source->data, 16);
    if (parent) {
        Attach_644270(target, parent);
    }
    Position_644270(target, point->x, point->y, point->z);
    if (fullLevel) {
        SetLevel_644270(target, 255);
    }
    return Start_644270(target);
}
