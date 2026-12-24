// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1374f40 Function1374f40
// Adapted bodies: none.
#include "FreeFunction_1374f40.h"

// Initialize the base object, clear its entries and install the four dispatch tables.
Object1374f40* Function1374f40(Object1374f40* object, void* first, void* second, void* third, void* context)
{
    initialize1374f40(object, first, second, third, defaults1374f40, context);
    object->mode = 1;
    object->entries[0] = nullptr;
    object->entries[1] = nullptr;
    object->entries[2] = nullptr;
    object->entries[3] = nullptr;
    object->entries[4] = nullptr;
    object->entries[5] = nullptr;
    object->count = 0;
    object->primary = &primary1374f40;
    object->secondary = &secondary1374f40;
    object->third = &third1374f40;
    object->fourth = &fourth1374f40;
    return object;
}
