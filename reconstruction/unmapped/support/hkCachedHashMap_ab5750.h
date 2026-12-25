// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included header unmapped/support/hkbCharacterSetup_afffe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkCachedHashMap_ab5750: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of hkCachedHashMap (bshavok/FreeFunction_ab59d0.h), which is no template there and lacks the hash of a slot and the lookup; CrashLogger gives the class for 0xab59d0 and 0xab5fe0; that this function belongs to it is a guess from 0xac24c0, which uses one object with all three
// hkStringMapOperations, hkContainerHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkCachedHashMap_ab5750::Entry, hkCachedHashMap_ab5750::FindSlot, Entry::hash, Entry::key, Entry::unk10, entries, unk08, mask, kEmptyHash, kHashMask, kHashFactor, Operations, Allocator, a_key, keyHash, i, index: GUESS(low) STANDIN; a hash table of text keys and the lookup in it
// hkString, hkString::strCmp: from unmapped/support/hkbCharacterSetup_afffe0.h, labelled there
#pragma once

#include <cstdint>

#include "hkbCharacterSetup_afffe0.h"

struct hkStringMapOperations;
struct hkContainerHeapAllocator;

// A partial view of the map: the slots and the mask that wraps an index around.
template <class Operations, class Allocator>
class hkCachedHashMap_ab5750
{
public:
    static constexpr std::uint64_t kEmptyHash = 0xFFFFFFFFFFFFFFFF;  // the hash of a slot without a key
    static constexpr std::uint64_t kHashMask = 0x7FFFFFFFFFFFFFFF;   // keeps a key's hash different from kEmptyHash
    static constexpr std::uint64_t kHashFactor = 31;

    // One slot: the hash of its key, the key text and one more word.
    struct Entry
    {
        std::uint64_t hash;   // 00
        const char*   key;    // 08
        std::uint64_t unk10;  // 10
    };

    // Hashes the key text, then looks through the slots from the one the hash selects, wrapping around at the end. Returns
    // the index of the slot whose hash and text equal the key's, or mask + 1 when it meets an empty slot first.
    std::int64_t FindSlot(const char* a_key) const;

    Entry*       entries;  // 00
    std::int32_t unk08;    // 08
    std::int32_t mask;     // 0C
};

// Hashes the key text, then looks through the slots from the one the hash selects, wrapping around at the end. Returns
// the index of the slot whose hash and text equal the key's, or mask + 1 when it meets an empty slot first.
template <class Operations, class Allocator>
std::int64_t hkCachedHashMap_ab5750<Operations, Allocator>::FindSlot(const char* a_key) const
{
    std::uint64_t keyHash = 0;
    for (std::int32_t i = 0; a_key[i] != 0; ++i) {
        keyHash = keyHash * kHashFactor + a_key[i];
    }
    keyHash &= kHashMask;

    std::int64_t index = keyHash & mask;
    while (entries[index].hash != kEmptyHash) {
        if (entries[index].hash == keyHash && hkString::strCmp(a_key, entries[index].key) == 0) {
            return index;
        }
        index = (index + 1) & mask;
    }
    return mask + 1;
}
