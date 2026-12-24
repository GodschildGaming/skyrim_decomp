// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x507c50 Function507c50
// Adapted bodies: none.
#include "FreeFunction_507c50.h"

// Release a pool entry's resources and wait for its return slot to open.
void Function507c50(Pool507c50* pool, Entry507c50* entry)
{
    if (!entry || entry < pool->entries || entry >= pool->entries + 512)
        return;

    ClearName507c50(&entry->name);
    Release507c50(entry->second);
    Release507c50(entry->first);

    unsigned retries = 0;
// Reserve a unique return slot across producers.
    unsigned index = _InterlockedExchangeAdd(&pool->next, 1);
// Publish only when the previous entry has been consumed.
    while (_InterlockedCompareExchangePointer(&pool->available[index], entry, nullptr)) {
        if (retries < 10000) {
            ++retries;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
// Complete publication before returning to the caller.
    _mm_mfence();
}
