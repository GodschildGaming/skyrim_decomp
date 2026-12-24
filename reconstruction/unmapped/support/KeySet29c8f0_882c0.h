// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// KeySet29c8f0, Entry, key, next, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low); a chained table of 32-bit keys without values, original name unknown
// g_keySet20b31d8: GUESS(low); named after its address, what the keys mean is not worked out here
// BSTArrayMemberCtors_02_ns, g_sentinel_207b758: GUESS(low); as in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/BSTArrayMemberCtors_02.h"

// The merged table template keeps a value beside each key; the entries of this one hold a key and a link only.
struct KeySet29c8f0
{
    struct Entry
    {
        std::uint32_t key;  // 00
        Entry* next;        // 08
    };

    ~KeySet29c8f0();  // callee at 0x29c8f0, declared only: frees the storage

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};
static_assert(sizeof(KeySet29c8f0::Entry) == 0x10, "KeySet29c8f0::Entry size");
static_assert(offsetof(KeySet29c8f0, sentinel) == 0x10, "KeySet29c8f0::sentinel offset");
static_assert(offsetof(KeySet29c8f0, entries) == 0x20, "KeySet29c8f0::entries offset");

// The functions at 0x4c3b90, 0x4c4160 and 0x4c59f0 use this set.
// The merged StaticObjectWrappers.h names the same address StaticData20b31d8, as storage without a type.
extern KeySet29c8f0 g_keySet20b31d8;
