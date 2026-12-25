// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x517380 Function517380
// Adapted bodies: none.
#include "FreeFunction_517380.h"

// Destroy the allocated entries and release the storage back to the heap.
void Function517380(Storage_517380* storage)
{
    Entry_517380* entry = storage->begin;
    if (!entry)
        return;

    Entry_517380* limit = storage->limit;
    do {
        Destroy_517380(entry);
    } while (++entry < limit);

    Entry_517380* entries = storage->begin;
    if (state_517380 != 2)
        Initialize_517380(&heap_517380, &state_517380);
    Free_517380(&heap_517380, entries, 0);
    storage->end = nullptr;
    storage->limit = nullptr;
    storage->begin = nullptr;
    storage->count = 0;
}
