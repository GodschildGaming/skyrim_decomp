// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15bb460 Function15bb460
// Adapted bodies: none.
#include "FreeFunction_15bb460.h"

// Notify each matching listener and forward the event to its optional target.
void Function15bb460(unsigned key, void* data, unsigned flags)
{
    for (unsigned i = 0; i < g_registry_15bb460.count; ++i) {
        auto entry = g_registry_15bb460.entries[i];
        if (key != entry->key)
            continue;
        if (entry->listener) {
            unsigned localFlags = flags;
            unsigned localKey = key;
            entry->listener->notify(&localKey, data, &localFlags);
        }
        if (entry->target)
            dispatch_15bb460(entry->target, key, data, flags);
    }
}
