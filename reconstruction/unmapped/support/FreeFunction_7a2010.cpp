// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a2010 Function7a2010
// Adapted bodies: none.
#include "FreeFunction_7a2010.h"

// Reserve an array slot and copy the record into inline or heap storage.
unsigned Function7a2010(Array_7a2010* array, const Record_7a2010* source)
{
    unsigned index;
    {
        Adapter_7a2010 adapter(array);
        index = grow_7a2010(&array->size, &adapter, array->capacity & 0x7fffffff, sizeof(Record_7a2010));
    }
    auto* storage = (array->capacity & 0x80000000) ? array->local : array->heap;
    new (storage + index) Record_7a2010(*source);
    return index;
}
