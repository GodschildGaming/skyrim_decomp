// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14968b0 Function14968b0
// Adapted bodies: none.
#include "FreeFunction_14968b0.h"

// Search the sorted entries selected by the table flags.
Entry_14968b0* Function14968b0(Table_14968b0* table, const char* key)
{
    unsigned flags = table->flags;
    auto* entries = reinterpret_cast<Entry_14968b0*>(table->slots + ((flags >> 2) & 63));
    unsigned high = (flags >> 8) & 1023;
    Entry_14968b0* found = nullptr;
    if (high) {
        unsigned low = 0;
        do {
            unsigned mid = (low + high) / 2;
            auto* entry = &entries[mid];
            int order = Compare_14968b0(key, entry->key);
            if (order < 0)
                high = mid;
            else if (order > 0)
                low = mid + 1;
            else
                found = entry;
        } while (low < high && !found);
    }
    return found;
}
