// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x71f9c0 Function71f9c0
// Adapted bodies: none.
#include "FreeFunction_71f9c0.h"

// Store a slot handle and refresh the owner for special items.
void Function71f9c0(Slots71f9c0* slots, int index, Item71f9c0* item)
{
    const bool special = item && (item->kind == 0x3e ? item : nullptr);
    slots->special[index] = special;
    unsigned handle;
    if (item && !(item->flags & 0x3ff))
        handle = g_default71f9c0;
    else {
        unsigned resolved;
        Resolve71f9c0(&resolved, item);
        handle = resolved;
    }
    slots->handles[index] = handle;
    if (special)
        Refresh71f9c0(slots);
}
