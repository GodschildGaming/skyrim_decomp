// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5afc0 Functiond5afc0
// Adapted bodies: none.
#include "FreeFunction_d5afc0.h"

// Resize the destination, initialize new entries and copy each element.
Array_d5afc0* Functiond5afc0(Array_d5afc0* dest, const Array_d5afc0* source)
{
    const auto count = source->size;
    const auto oldSize = dest->size;
    Resize_d5afc0(dest, dest, count);
    if (count > oldSize) {
        auto* entry = dest->data + oldSize;
        for (auto remaining = count - oldSize; remaining; --remaining)
            (entry++)->tag = 0;
    }
    for (std::size_t i = 0; i < dest->size; ++i)
        Copy_d5afc0(&dest->data[i], &source->data[i]);
    return dest;
}
