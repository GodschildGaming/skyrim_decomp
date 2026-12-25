// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1295800 Function1295800
// Adapted bodies: none
#include "FreeFunction_1295800.h"

// Populates a temporary array for target when non-null and returns whether it contains more than 9 entries.
bool Function1295800(void* target)
{
    bool result;
    if (target != nullptr) {
        Array_1295800 items;
        Populate_a70300(target, g_tag_1ad3e34, &items, true);
        result = items.count.value > 9;
    } else {
        result = false;
    }

    return result;
}
