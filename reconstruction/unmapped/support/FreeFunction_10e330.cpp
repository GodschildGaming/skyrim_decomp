// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10e330 Function10e330
// Adapted bodies: none.
#include "FreeFunction_10e330.h"

// Reserve an array slot and construct its entry only if allocation succeeds.
unsigned Function10e330(Array10e330* array, const void* source)
{
    unsigned index;
    {
        Adapter10e330 adapter{Active10e330, array};
        index = Reserve10e330(&array->size, &adapter, array->capacity, sizeof(Entry10e330));
    }
    if (index != ~0u)
        new (&array->entries[index]) Entry10e330(source);
    return index;
}
