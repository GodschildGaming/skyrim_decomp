// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x174760 Function174760
// CI hash: 0x174760 ?Function174760@@YAXPEAUOwner_174760@@PEAUPoint_174760@@@Z
// Adapted bodies: none.
#include "FreeFunction_174760.h"

// Read the point under a lock, falling back to the default coordinates.
void Function174760(Owner_174760* owner, Point_174760* result)
{
    Guard_174760 guard(&owner->sync);
    if (auto record = lookup_174760(owner, 0xab)) {
        result->x = record->point.x;
        result->y = record->point.y;
        result->z = record->point.z;
    } else {
        result->x = fallback_174760.x;
        result->y = fallback_174760.y;
        result->z = fallback_174760.z;
    }
}
