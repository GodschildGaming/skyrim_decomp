// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf202a0 Functionf202a0
// Adapted bodies: none.
#include "FreeFunction_f202a0.h"

// Collapse the bounds of this node and each child to the supplied point.
void Functionf202a0(Nodef202a0* node, const Vectorf202a0* point)
{
    if (auto* bounds = node->bounds) {
        bounds->minimum.x = point->x;
        bounds->minimum.y = point->y;
        bounds->minimum.z = point->z;
        bounds->maximum.x = point->x;
        bounds->maximum.y = point->y;
        bounds->maximum.z = point->z;
    }
    if (node->table->asGroup(node)) {
        const auto count = node->count;
        for (unsigned short i = 0; i < count; ++i) {
            if (auto* child = node->children[i])
                Functionf202a0(child, point);
        }
    }
}
