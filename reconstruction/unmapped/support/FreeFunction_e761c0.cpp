// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe761c0 Functione761c0
// CI hash: 0xe761c0 ?Functione761c0@@YAPEAURecord_e761c0@@PEAUIndex_e761c0@@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_e761c0.h"

// Locate the insertion point using the signed difference of wrapping keys.
static inline std::int64_t LowerBound_e761c0(const Index_e761c0* index, unsigned key)
{
    std::int64_t first = 0;
    auto remaining = index->count;
    while (remaining > 0) {
        const auto half = remaining >> 1;
        const auto middle = first + half;
        if (static_cast<int>(index->entries[middle].key - key) < 0) {
            first = middle + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}

// Insert a new key in sorted order and return its location, rejecting duplicates.
Record_e761c0* Functione761c0(Index_e761c0* index, const Record_e761c0* record)
{
    index->flags[0] = false;
    index->flags[1] = false;
    const unsigned key = record->key;
    if (!Find_e761c0(index, key)) {
        const auto first = LowerBound_e761c0(index, key);
        Insert_e761c0(index, first, record);
        return &index->entries[first];
    }
    return nullptr;
}
