// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe8bc50 Functione8bc50
// Adapted bodies: none.
#include <new>
#include "FreeFunction_e8bc50.h"

// Append each source byte and advance the destination size.
void Functione8bc50(Buffer_e8bc50* destination, const Buffer_e8bc50* source)
{
    for (std::size_t i = 0; i < source->size; ++i) {
        const auto& value = source->data[i];
        new (destination->data + destination->size++) unsigned char(value);
    }
}
