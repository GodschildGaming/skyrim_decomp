// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7c3c0 Functiona7c3c0
// Adapted bodies: none.
#include "FreeFunction_a7c3c0.h"

#include <memory>

// Destroy the live entries and release the entire allocated range.
void Functiona7c3c0(Rangea7c3c0* range)
{
    if (range->first) {
        DestroyRangea7c3c0(range->first, range->last, range);
        std::allocator<Entrya7c3c0>().deallocate(range->first, range->limit - range->first);
        range->first = nullptr;
        range->last = nullptr;
        range->limit = nullptr;
    }
}
