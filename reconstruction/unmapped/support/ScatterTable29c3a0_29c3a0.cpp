// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the merged unit for 0x15641a0 (unmapped/support/Function_15641a0), with a value of two 32-bit words; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x29c3a0 ScatterTable29c3a0::Function29c3a0
// CI hash: 0x29c3a0 ?Function29c3a0@ScatterTable29c3a0@@QEAA_NAEBIAEBUValue29c3a0@@PEA_N@Z
// Adapted bodies: Function_15641a0::Function15641a0, from unmapped/support/Function_15641a0.cpp
// keyHash, hash, table, bucket, cursor, freeSlot, bucketHash, home, prev: GUESS(low)
#include "ScatterTable29c3a0_29c3a0.h"

// Stores the value under the key, replacing the value of an entry that has the key; a full table is made larger first.
// Always returns true. The callers pass a fourth argument, a pointer, which is not read here; bool is a guess for its type.
bool ScatterTable29c3a0::Function29c3a0(const std::uint32_t& a_key, const Value29c3a0& a_value, bool*)
{
    std::uint32_t keyHash;
    CRC32Calculator::SizeOf32(keyHash, a_key);
    const std::uint32_t hash = keyHash;
    for (;;) {
        Entry29c3a0* table = entries;
        if (table != nullptr) {
            Entry29c3a0* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry29c3a0* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry29c3a0* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                std::uint32_t bucketHash;
                CRC32Calculator::SizeOf32(bucketHash, bucket->key);
                Entry29c3a0* home = &table[bucketHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry29c3a0* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    new (freeSlot) Entry29c3a0(*bucket);
                    prev->next = freeSlot;
                    SetEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Function29d9f0();
    }
}
