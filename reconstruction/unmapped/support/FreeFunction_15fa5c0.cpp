// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15fa5c0 Function15fa5c0
// Adapted bodies: none.
#include "FreeFunction_15fa5c0.h"

// Return the fixed span or sum the measurements of included items.
float Function15fa5c0(Range_15fa5c0* range)
{
    if (range->fixed_15fa5c0 || range->mode_15fa5c0 == 1)
        return range->end_15fa5c0 - range->start_15fa5c0;

    float total = 0;
    for (std::size_t i = 0; i < range->items_15fa5c0.size_15fa5c0(); ++i) {
        auto item = range->items_15fa5c0.first_15fa5c0[i];
        if (item->excluded_15fa5c0())
            continue;
        total += measure_15fa5c0(item);
    }
    return total;
}
