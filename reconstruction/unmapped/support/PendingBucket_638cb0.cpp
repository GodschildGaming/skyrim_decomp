// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PendingBucket_638cb0::Flush.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x638cb0 PendingBucket_638cb0::Flush
// CI hash: 0x638cb0 ?Flush@PendingBucket_638cb0@@SAXPEAU1@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_o2.cpp:844
// Adapted bodies: PendingBucket_638cb0::Flush.
#include "PendingBucket_638cb0.h"

// Walks the entries once; a bucket without entries is reset to empty.
void PendingBucket_638cb0::Flush(PendingBucket_638cb0* a_buckets, std::int32_t a_bucket)
{
    std::int32_t bucket = a_bucket;
    PendingBucket_638cb0* const slot = &a_buckets[a_bucket];
    PendingEntry_638cb0* entry = slot->entries;
    if (entry) {
        for (std::uint32_t remaining = slot->count; remaining != 0;) {
            --remaining;
            if (entry->pending) {
                FlushEntry_638cb0(&bucket, entry->first, entry->second);
                entry->pending = nullptr;
            }
            ++entry;
        }
    } else {
        slot->count = 0;
    }
    slot->flushed = slot->count;
    slot->total = slot->count;
}
