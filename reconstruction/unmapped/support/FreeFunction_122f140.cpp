// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122f140 Function122f140
// Adapted bodies: none.
#include "FreeFunction_122f140.h"

// Return the indexed entry from inline or external storage, treating zero as empty.
Entry_122f140** Function122f140(Storage_122f140* storage, Entry_122f140** result)
{
    unsigned index = storage->index;
    if (!index) {
        *result = nullptr;
        return result;
    }

    Entry_122f140* entries = storage->flags < 0 ? storage->local : storage->external;
    *result = entries + index;
    return result;
}
