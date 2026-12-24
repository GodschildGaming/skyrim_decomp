// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a390 Function12a390
// Adapted bodies: none.
#include "FreeFunction_12a390.h"

// Notify both listeners of each matching record and report whether any record matched.
unsigned Function12a390(unsigned id, void* payload, unsigned value)
{
    bool found = false;
    for (unsigned i = 0; i < g_count12a390; ++i) {
        auto* record = g_records12a390[i];
        if (id != record->id)
            continue;
        if (record->listener) {
            unsigned localValue = value;
            unsigned localId = id;
            record->listener->Notify(&localId, payload, &localValue);
        }
        if (record->secondary)
            Dispatch12a390(record->secondary, id, payload, value);
        found = true;
    }
    return found;
}
