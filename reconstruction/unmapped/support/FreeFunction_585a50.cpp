// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x585a50 Function585a50
// Adapted bodies: none.
#include "FreeFunction_585a50.h"

// Reserve an array slot and populate it when allocation succeeds.
unsigned Function585a50(Array585a50* array, const Entry585a50* source)
{
    unsigned index;
    {
        Adapter585a50 adapter(array);
        index = reserve585a50(&array->state, &adapter, array->count, sizeof(Entry585a50));
    }
    if (index != ~0u)
        copy585a50(&array->entries[index], source);
    return index;
}
