// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139b980 Function139b980
// Adapted bodies: none.
#include "FreeFunction_139b980.h"

// Clear the populated range or the inline items and reset the count.
void Function139b980(Storage_139b980* storage)
{
    if (storage->first == storage->last) {
        for (std::size_t i = 0; i < storage->count; ++i)
            Clear_139b980(storage->local[i].payload);
    } else {
        auto end = storage->last;
        for (auto begin = storage->first; begin != end; ++begin) {
            if (begin)
                Clear_139b980(begin->payload);
        }
        storage->last = storage->first;
    }
    storage->count = 0;
}
