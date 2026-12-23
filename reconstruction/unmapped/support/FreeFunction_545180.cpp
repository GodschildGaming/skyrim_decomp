// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x545180 Function545180
// CI hash: 0x545180 ?Function545180@@YAXPEAUStorage545180@@II@Z
// Adapted bodies: none.
#include "FreeFunction_545180.h"

// Destroy a range of entries in local or heap storage.
void Function545180(Storage545180* storage, unsigned first, unsigned count)
{
    auto* entries = storage->mode < 0 ? storage->local : storage->heap;
    auto* current = entries + first;
    for (unsigned i = 0; i < count; ++i, ++current) {
        current->~Entry545180();
    }
}
