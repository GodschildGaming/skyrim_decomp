// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd30b60 Functiond30b60
// Adapted bodies: none.
#include "FreeFunction_d30b60.h"

// Resize the destination, initialize new entries and copy each source entry.
Listd30b60* Functiond30b60(Listd30b60* dest, const Listd30b60* source)
{
    const auto count = source->count;
    const auto previous = dest->count;
    Resized30b60(dest, dest, count);
    if (count > previous) {
        auto* entry = dest->entries + previous;
        for (auto remaining = count - previous; remaining; --remaining)
            (entry++)->state = 0;
    }
    for (std::size_t i = 0; i < dest->count; ++i)
        CopyEntryd30b60(&dest->entries[i], &source->entries[i]);
    return dest;
}
