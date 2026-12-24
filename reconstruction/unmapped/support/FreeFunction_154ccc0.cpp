// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154ccc0 Function154ccc0
// Adapted bodies: none.
#include "FreeFunction_154ccc0.h"

// Update the selected resource and flag changes to its binding and range.
void Function154ccc0(unsigned slot, Source154ccc0* source, unsigned index)
{
    auto** items = source->count > 0 ? source->items : nullptr;
// NOTE: The caller must supply a nonempty source and a valid item index.
    auto* resource = g_records154ccc0[items[index]->descriptor->index].resource;
    if (g_bindings154ccc0.resources[slot] != resource) {
        g_bindings154ccc0.resources[slot] = resource;
        g_bindings154ccc0.resourceMask |= 1u << slot;
    }
    if (g_bindings154ccc0.offsets[slot]) {
        g_bindings154ccc0.offsets[slot] = 0;
        g_bindings154ccc0.rangeMask |= 1u << slot;
    }
    if (g_bindings154ccc0.strides[slot]) {
        g_bindings154ccc0.strides[slot] = 0;
        g_bindings154ccc0.rangeMask |= 1u << slot;
    }
}
