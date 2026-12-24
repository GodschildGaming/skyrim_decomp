// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x577600 Function577600
// Adapted bodies: none.
#include "FreeFunction_577600.h"

// Release the callback and shared object before destroying both keys.
void Function577600(Record577600* record)
{
    record->slot.clear();

    Block577600* block = record->block;
// Only the final strong owner disposes of the object.
    if (block && _InterlockedExchangeAdd(&block->strong, -1) == 1) {
        block->dispose();
// Drop the implicit weak reference after disposal.
        if (_InterlockedExchangeAdd(&block->weak, -1) == 1)
            block->release();
    }
    Destroy577600(&record->second);
    Destroy577600(&record->first);
}
