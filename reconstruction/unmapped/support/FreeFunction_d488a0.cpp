// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd488a0 Functiond488a0
// Adapted bodies: none.
#include "FreeFunction_d488a0.h"

// Count present items that pass the exclusion test and have zero state.
unsigned Functiond488a0(const Table_d488a0* table)
{
    unsigned total = 0;
    for (unsigned long long i = 0; i < table->count; ++i) {
        Item_d488a0* item = table->entries[i].item;
        if (item && !item->methods->excluded(item) && !table->entries[i].item->state)
            ++total;
    }
    return total;
}
