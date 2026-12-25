// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x438910 Function438910
// Adapted bodies: none
#include "FreeFunction_438910.h"

// Replaces a_self->items18 with a newly zero-initialized array of count20 items, or null when count20 is zero.
void Function438910(Self_438910* a_self)
{
    // NOTE: original function does not check a_self for null.
    if (a_self->count20 != 0u) {
        a_self->items18 = new Item_438910[a_self->count20];
    } else {
        a_self->items18 = nullptr;
    }
}
