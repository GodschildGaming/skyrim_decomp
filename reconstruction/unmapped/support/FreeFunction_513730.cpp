// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x513730 Function513730
// Adapted bodies: none.
#include "FreeFunction_513730.h"

// Release entry resources and return the entry to its pool with increasing wait times.
void Function513730(Pool_513730* pool, Entry_513730* entry)
{
    if (!entry || entry < pool->entries || entry >= pool->entries + 512)
        return;

    clearName_513730(&entry->name);
    release_513730(entry->second);
    release_513730(entry->first);
    unsigned retries = 0;
// NOTE: The pool must have a free slot within its 512-entry return array.
// Reserve a unique return slot.
    unsigned index = _InterlockedExchangeAdd(&pool->next, 1);
// Publish only into an empty slot.
    while (_InterlockedCompareExchangePointer(
        &pool->slots[index], entry, nullptr)) {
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
