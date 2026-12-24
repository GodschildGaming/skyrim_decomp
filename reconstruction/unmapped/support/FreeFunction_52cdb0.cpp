// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x52cdb0 Function52cdb0
// Adapted bodies: none.
#include "FreeFunction_52cdb0.h"

// Find the first entry with the same key and four components within tolerance.
Entry52cdb0* Function52cdb0(const Table52cdb0* table, const Values52cdb0* query, void* key)
{
    for (unsigned i = 0; i < table->count; ++i) {
        auto* entry = table->entries[i];
        if (std::abs(entry->values.x - query->x) > 0.01f ||
            std::abs(entry->values.y - query->y) > 0.01f ||
            std::abs(entry->values.z - query->z) > 0.01f ||
            std::abs(entry->values.w - query->w) > 0.01f)
            continue;
        if (entry->key == key)
            return entry;
    }
    return nullptr;
}
