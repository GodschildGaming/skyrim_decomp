// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x36cb20 Function36cb20
// Adapted bodies: none.
#include "FreeFunction_36cb20.h"

// Find a slot and populate the selected entry when one is available.
unsigned Function36cb20(List36cb20* list, void* value, float weight, unsigned flags)
{
    unsigned slot;
    {
        Visitor36cb20 visitor(list);
        slot = Find36cb20(&list->index, &visitor, list->count, sizeof(Entry36cb20));
    }
    if (slot != ~0u)
        Assign36cb20(&list->entries[slot], value, weight, flags, 0);
    return slot;
}
