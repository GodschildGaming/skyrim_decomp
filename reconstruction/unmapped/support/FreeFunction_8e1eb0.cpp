// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e1eb0 Function8e1eb0
// Adapted bodies: none.
#include "FreeFunction_8e1eb0.h"

// Fall back to a chained lookup by source and index when the primary lookup fails.
void* Function8e1eb0(Table8e1eb0* table, Key8e1eb0* key, void* first, void* second, float scale)
{
    if (auto result = table->Find(key, first, second, scale))
        return result;

    unsigned long long packed = key->index | (key->source->Id() << 16);
    void* value = nullptr;
    unsigned hash;
    Hash8e1eb0(&hash, packed);
    if (table->entries) {
        auto entry = &table->entries[hash & (table->capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == packed) {
                    value = entry->value;
                    break;
                }
                entry = entry->next;
            } while (entry != table->end);
        }
    }
    return value;
}
