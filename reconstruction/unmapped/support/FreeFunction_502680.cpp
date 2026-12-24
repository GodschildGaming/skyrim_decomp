// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x502680 Function502680
// Adapted bodies: none.
#include "FreeFunction_502680.h"

// Read the transformed position for the special kind and copy the stored position otherwise.
void Function502680(Object_502680* const* source, Point_502680* output)
{
    if (auto* object = *source) {
        auto* special = object->kind == 0x3e ? object : nullptr;
        if (special)
            ReadPosition_502680(&special->transform, output);
        else {
            output->x = object->position.x;
            output->y = object->position.y;
            output->z = object->position.z;
        }
    }
}
