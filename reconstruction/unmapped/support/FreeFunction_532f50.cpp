// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x532f50 Function532f50
// Adapted bodies: none.
#include "FreeFunction_532f50.h"

// Return the first entry matching the key, or null if absent.
Entry532f50* Function532f50(Owner532f50* owner, std::uint32_t key)
{
    Entry532f50* found = nullptr;
    auto* table = owner->table;
    if (table) {
        for (std::uint32_t i = 0; i < table->count; ++i) {
            auto* entry = &table->entries[i];
            if (entry->key == key) {
                found = entry;
                break;
            }
        }
    }
    return found;
}
