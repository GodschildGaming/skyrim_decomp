// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe92990 Functione92990
// Adapted bodies: none.
#include "FreeFunction_e92990.h"

// Copy the item pointers and restore both sets of indices to identity order.
void Functione92990(Ownere92990* owner)
{
    Arraye92990& source = owner->source;
    Arraye92990& copy = owner->copy;
    if (&source != &copy) {
        const auto count = source.size;
        Resizee92990(&copy, count, 0);
        copy.size = count;
        if (count)
            std::memcpy(copy.data, source.data, count * sizeof(Iteme92990*));
    }

    for (unsigned i = 0; i < owner->source.size; ++i) {
        source.data[i]->index = i;
        owner->indices[i] = i;
    }
}
