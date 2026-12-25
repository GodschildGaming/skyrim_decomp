// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe065d0 Functione065d0
// Adapted bodies: none.
#include "FreeFunction_e065d0.h"

// Resize the entry table to newCount, preserving up to min(count, newCount) existing entries and freeing the old buffer.
bool Functione065d0(Table_e065d0* table, std::uint16_t newCount)
{
    if (newCount == table->count) {
        return true;
    }

    Entry_e065d0* newEntries = nullptr;
    if (newCount != 0) {
        newEntries = static_cast<Entry_e065d0*>(gHeap_e065d0->Alloc(static_cast<std::size_t>(newCount) * sizeof(Entry_e065d0), 0));
        if (newEntries == nullptr) {
            return false;
        }
    }

    if (table->entries != nullptr) {
        std::uint16_t copyCount = newCount < table->count ? newCount : table->count;
        for (std::uint16_t i = 0; i < copyCount; ++i) {
            newEntries[i] = table->entries[i];
        }
        gHeap_e065d0->Free(table->entries);
    }

    table->entries = newEntries;
    table->count = newCount;
    return true;
}
