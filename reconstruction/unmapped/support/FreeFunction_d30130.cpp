// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd30130 Functiond30130
// Adapted bodies: none.
#include "FreeFunction_d30130.h"

static inline unsigned long long findIndex_d30130(const Table_d30130* table, const Key_d30130* key)
{
    const unsigned detailFlag = 1u << 17;
    unsigned long long hash = key->code_d30130;
    if (key->code_d30130 & detailFlag) {
        hash ^= key->detail_d30130;
    }
    const auto bucket = table->mask_d30130 & hash;
    auto index = bucket;
// NOTE: The allocation extends the trailing array to hold the full table.
    const auto* entry = &table->entries_d30130[index];
    if (entry->next_d30130 == ~1ULL || entry->bucket_d30130 != bucket) {
        return static_cast<unsigned long long>(-1);
    }
    for (;;) {
        if (entry->bucket_d30130 == bucket && entry->key_d30130.code_d30130 == key->code_d30130 &&
            (!(entry->key_d30130.code_d30130 & detailFlag) || entry->key_d30130.detail_d30130 == key->detail_d30130)) {
            return index;
        }
        index = entry->next_d30130;
        if (index == ~0ULL) {
            return ~0ULL;
        }
        entry = &table->entries_d30130[index];
    }
}

// Find the matching entry in the bucket chain, including the optional detail key.
unsigned long long Functiond30130(const Table_d30130* const* source, const Key_d30130* key)
{
    const auto* table = *source;
    if (!table) {
        return ~0ULL;
    }
    return findIndex_d30130(table, key);
}
