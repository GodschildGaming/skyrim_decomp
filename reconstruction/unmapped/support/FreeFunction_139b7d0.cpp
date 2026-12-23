// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139b7d0 Function139b7d0
// Adapted bodies: none.
#include "FreeFunction_139b7d0.h"

// Clean both fields of each record and release the backing storage.
void Function139b7d0(Range_139b7d0* range)
{
    if (!range->begin_139b7d0)
        return;

    Record_139b7d0* end = range->end_139b7d0;
    Record_139b7d0* storage = range->begin_139b7d0;
    if (storage != end) {
        do {
            if (storage) {
                cleanup_139b7d0(storage->second_139b7d0);
                cleanup_139b7d0(storage->first_139b7d0);
            }
        } while (++storage != end);
        storage = range->begin_139b7d0;
    }
    if (allocator_139b7d0 && release_139b7d0)
        release_139b7d0(storage);
    range->begin_139b7d0 = nullptr;
    range->end_139b7d0 = nullptr;
    range->limit_139b7d0 = nullptr;
}
