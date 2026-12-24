// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf1150 Functioncf1150
// Adapted bodies: none.
#include "FreeFunction_cf1150.h"

// Copy the first entry with the requested key from the selected bucket.
bool Functioncf1150(const Tablecf1150* table, const Keycf1150* key, int row, int column, Entrycf1150* result)
{
    const auto* buckets = table->rows[row];
    if (!buckets)
        return false;

    const auto& bucket = buckets[column];
    for (auto* entry = !bucket.count ? nullptr : bucket.entries;
         entry != (!bucket.count ? nullptr : bucket.entries + bucket.count); ++entry) {
        if (entry->key.value == key->value) {
            CopyKeycf1150(&result->key, &entry->key);
            result->id = entry->id;
            result->first = entry->first;
            result->second = entry->second;
            result->third = entry->third;
            result->flags = entry->flags;
            return true;
        }
    }
    return false;
}
