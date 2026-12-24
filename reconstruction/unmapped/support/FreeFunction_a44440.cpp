// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa44440 Functiona44440
// CI hash: 0xa44440 ?Functiona44440@@YA_NPEAURecord_a44440@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_a44440.h"

// Read two fields and refresh the shared object even if loading fails.
bool Functiona44440(Record_a44440* record, void* input)
{
    const bool loaded = Load_a44440(record, input) &&
        Read_a44440(input, &record->first) && Read_a44440(input, &record->second);
    auto* next = g_registry_a44440->current;
    auto* old = record->object;
    if (next != old) {
        if (next) {
// Retain the shared replacement atomically.
            _InterlockedIncrement(&next->references);
        }
        record->object = next;
        if (old) {
// Release the previous reference atomically.
            const long previous = _InterlockedExchangeAdd(&old->references, -1);
            if (previous == 1)
                old->release(previous);
        }
    }
    return loaded;
}
