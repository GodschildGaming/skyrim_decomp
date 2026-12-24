// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd0070 Functiondd0070
// Adapted bodies: none.
#include "FreeFunction_dd0070.h"

// Destroy the subobjects and optionally release storage through the selected allocator.
Objectdd0070* Functiondd0070(Objectdd0070* object, unsigned flags)
{
    object->primary = deriveddd0070;
    object->secondary = seconddd0070;
    object->tail = tailTabledd0070;
    destroyTaildd0070(&object->tail);
    object->primary = basedd0070;
    object->secondary = baseSeconddd0070;
    destroyMemberdd0070(object->member);
    destroyBasedd0070(object);
    if (flags & 1) {
        if (!(flags & 4))
            pooldd0070->table->release(pooldd0070, object);
        else
            freeSizeddd0070(object, sizeof(*object));
    }
    return object;
}
