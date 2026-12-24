// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd11640 Functiond11640
// Adapted bodies: none.
#include "FreeFunction_d11640.h"

// Release occupied entries and free the table's storage.
void Functiond11640(Table_d11640* table)
{
    if (!table->block)
        return;

    const auto mask = table->block->mask;
    for (uint64_t i = 0; i <= mask; ++i) {
        auto& entry = table->block->entries[i];
        if (entry.marker != -2) {
            auto* key = entry.key;
            if (--key->refs == 0)
                DestroyKey_d11640(key);
            DestroyValue_d11640(&entry.value);
            entry.marker = -2;
        }
    }
    g_allocator_d11640->ops->release(g_allocator_d11640, table->block);
    table->block = nullptr;
}
