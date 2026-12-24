// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1c96c0 Function1c96c0
// Adapted bodies: none.
#include "FreeFunction_1c96c0.h"

// Grow the array as needed and track occupied slots when replacing an entry.
unsigned Function1c96c0(Slots_1c96c0* slots, unsigned index, void* const* value)
{
    if (index >= slots->capacity)
        Grow_1c96c0(slots, index + slots->growth);

    if (index >= slots->length) {
        slots->length = static_cast<unsigned short>(index + 1);
        if (*value)
            ++slots->used;
    } else if (*value) {
        if (!slots->entries[index])
            ++slots->used;
    } else if (slots->entries[index]) {
        --slots->used;
    }
    slots->entries[index] = *value;
    return index;
}
