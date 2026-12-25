// Source exposure: mixed (community headers through the twin; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Function_539290.cpp (0x539290), checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x539420 ScatterTable539420::SetAt
// CI hash: 0x539420 ?SetAt@ScatterTable539420@@QEAA_NAEB_KAEBMPEA_N@Z
// Adapted bodies: the compared body, from its twin 0x539290 (reconstruction/unmapped/support/Function_539290.cpp)
#include "ScatterTable539420.h"

// Stores a value under a key: replaces the one there, or adds an entry and grows the table when it is full.
bool ScatterTable539420::SetAt(const std::uint64_t& a_key, const float& a_value, bool*)
{
    BSCRC32_64 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry539420* table = entries;
        if (table != nullptr) {
            Entry539420* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry539420* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry539420* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32_64 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry539420* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry539420* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}
