// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa68f30 Functiona68f30
// Adapted bodies: none.
#include "FreeFunction_a68f30.h"

// Search both local indexes before falling back to the parent.
void* Functiona68f30(Tablea68f30* table, Keya68f30 key)
{
    auto* entry = Lookupa68f30(key, &table->first);
    if (!entry)
        entry = Lookupa68f30(key, &table->second);
    if (entry)
        return entry->value;
    return Fallbacka68f30(table->parent, key);
}
