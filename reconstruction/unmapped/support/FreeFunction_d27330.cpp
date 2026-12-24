// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd27330 Functiond27330
// CI hash: 0xd27330 ?Functiond27330@@YAPEA_KPEBQEAUTable_d27330@@PEBQEAUKey_d27330@@@Z
// Adapted bodies: none.
#include "FreeFunction_d27330.h"

// Find the value for a key in the chain rooted at its hash bucket.
unsigned long long* Functiond27330(Table_d27330* const* source, Key_d27330* const* query)
{
    auto table = *source;
    Pair_d27330* result;
    if (table) {
        auto key = *query;
        auto bucket = key->hash & table->mask;
        long long index = bucket;
// NOTE: The allocation extends the trailing slot array to the table capacity.
        auto slot = &table->slots[index];
        if (slot->next != -2 && (slot->pair.key->hash & table->mask) == bucket) {
            while ((slot->pair.key->hash & table->mask) != bucket || slot->pair.key != key) {
                index = slot->next;
                if (index == -1)
                    goto missing;
                slot = &table->slots[index];
            }
            if (index >= 0) {
                result = &table->slots[index].pair;
                goto found;
            }
        }
    }
missing:
    result = nullptr;
found:
    return result ? result->value : nullptr;
}
