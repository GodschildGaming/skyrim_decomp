// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd91790 Functiond91790
// Adapted bodies: none.
#include "FreeFunction_d91790.h"

// Return the next entry only if it has the same key.
Entryd91790* Functiond91790(const Tabled91790* table, const Entryd91790* current)
{
    const auto index = current - table->entries;
    if (index + 1 < table->count && table->entries[index + 1].key == current->key)
        return table->entries + index + 1;
    return nullptr;
}
