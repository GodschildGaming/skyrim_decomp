// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe670e0 Functione670e0
// Adapted bodies: none.
#include "FreeFunction_e670e0.h"

// Total the word storage, optional extra words and fixed-width blocks.
unsigned long long Functione670e0(const Layoute670e0* layout)
{
    auto size = 2 * (layout->words + 2 * layout->pairs);
    if (layout->extra) {
        size += 2 * layout->extra->words;
    }
    return size + layout->count * layout->block->width;
}
