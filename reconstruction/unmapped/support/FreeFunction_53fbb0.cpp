// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53fbb0 Function53fbb0
// Adapted bodies: none.
#include "FreeFunction_53fbb0.h"

// Return the stored value or the fallback after dropping the temporary reference.
void* Function53fbb0(Store_53fbb0* store, const void* key)
{
    Handle_53fbb0 handle;
// NOTE: A successful lookup requires a live record owned by the store.
    void* value = nullptr;
    if (Lookup_53fbb0(store->index, key, &handle.record))
        value = handle.record->value;
    return value ? value : store->fallback;
}
