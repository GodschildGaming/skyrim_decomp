// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x36deb0 Function36deb0
// Adapted bodies: none.
#include "FreeFunction_36deb0.h"

// Return the end of the active array, or null for empty storage.
void*** Function36deb0(Storage36deb0* storage, void*** result)
{
    if (!storage->count) {
        *result = nullptr;
        return result;
    }

    auto begin = storage->mode < 0 ? storage->entries.local : storage->entries.heap;
    *result = begin + storage->count;
    return result;
}
