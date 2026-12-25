// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e4a90 Function15e4a90
// Adapted bodies: none.
#include "FreeFunction_15e4a90.h"

// Notify both registered handlers for every entry with the requested ID.
void Function15e4a90(unsigned id, void* data, unsigned value)
{
    for (unsigned i = 0; i < g_count_15e4a90; ++i) {
        auto* entry = g_entries_15e4a90[i];
        if (id != entry->id)
            continue;
        if (entry->listener) {
            unsigned localValue = value;
            unsigned localId = id;
            entry->listener->dispatch(&localId, data, &localValue);
        }
        if (entry->receiver)
            Notify_15e4a90(entry->receiver, id, data, value);
    }
}
