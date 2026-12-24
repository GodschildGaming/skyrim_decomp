// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1176010 Function1176010
// Adapted bodies: none.
#include "FreeFunction_1176010.h"

// Release both handles and publish the returned pool entry with bounded yielding.
void Function1176010(Pool1176010* pool, Entry1176010* entry)
{
    if (!entry || entry < pool->entries || entry >= pool->entries + 64) {
        return;
    }
    Drop1176010(&entry->second);
    Drop1176010(&entry->first);
    unsigned retries = 0;
// Reserve a unique return slot.
    unsigned index = _InterlockedExchangeAdd(&pool->next, 1);
// Publish only into an empty slot.
    while (_InterlockedCompareExchangePointer(&pool->slots[index], entry, nullptr)) {
        if (retries < 10000) {
            ++retries;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
// Order subsequent accesses after publication.
    _mm_mfence();
}
