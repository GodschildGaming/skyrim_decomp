// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1270060 Function1270060
// Adapted bodies: none.
#include "FreeFunction_1270060.h"

// Append a shared entry and retain its control block on success.
unsigned Function1270060(Array1270060* array, const Entry1270060* source)
{
    Allocator1270060 allocator{g_operations1270060, array};
    unsigned index = Append1270060(&array->count, &allocator, array->capacity, sizeof(Entry1270060));
    if (index != ~0u) {
        Entry1270060& entry = array->entries[index];
        entry.data = nullptr;
        entry.control = nullptr;
        if (source->control) {
// Retain the shared control block atomically.
            _InterlockedIncrement(&source->control->references);
        }
        entry.data = source->data;
        entry.control = source->control;
    }
    return index;
}
