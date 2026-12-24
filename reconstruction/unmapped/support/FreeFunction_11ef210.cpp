// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ef210 Function11ef210
// Adapted bodies: none.
#include "FreeFunction_11ef210.h"

// Remove an existing pointer by filling its slot from the end of the array.
void Function11ef210(Array11ef210* array, void* value)
{
    unsigned found = ~0u;
    for (unsigned i = 0; i < array->count && found == ~0u; ++i) {
        if (array->entries[i] == value)
            found = i;
    }

    const unsigned remaining = array->count - found - 1;
    const unsigned moved = remaining < 1 ? remaining : 1;
    MoveRange11ef210(&array->count, array->entries, found, array->count - moved,
                moved, sizeof(void*));
    --array->count;
}
