// Source exposure: mixed (the pinned image listing; the merged unit 0x533200).
// Code origin: Stamped as a twin of 0x533200 (skyrim_shared/quest/BGSStoryEventManager_533200): statement order copied; the layout, the entry type and the result are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// KeyTable_55b740, KeyTable_55b740::Contains, KeyTable_55b740::capacity, KeyTable_55b740::freeCount, KeyTable_55b740::lastFree, KeyTable_55b740::sentinel, KeyTable_55b740::entries, KeyTable_55b740::unk00, KeyTable_55b740::unk20: GUESS(low)
// KeyEntry_55b740, KeyEntry_55b740::key, KeyEntry_55b740::unk04, KeyEntry_55b740::next, HashKeyce2570, a_hashOut, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One slot of the table; what lies between the key and the chain link is not read here.
struct KeyEntry_55b740
{
    std::uint32_t    key;          // 00
    std::uint8_t     unk04[0x14];  // 04
    KeyEntry_55b740* next;         // 18
};
static_assert(offsetof(KeyEntry_55b740, next) == 0x18, "KeyEntry_55b740::next offset");
static_assert(sizeof(KeyEntry_55b740) == 0x20, "KeyEntry_55b740 size");

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);  // callee at 0xce2570

// A chained hash table with 32 bit keys.
class KeyTable_55b740
{
public:
    bool Contains(std::uint32_t a_key) const;  // compared: 0x55b740

    std::uint8_t     unk00[0xC];  // 00
    std::uint32_t    capacity;    // 0C
    std::uint32_t    freeCount;   // 10
    std::uint32_t    lastFree;    // 14
    KeyEntry_55b740* sentinel;    // 18
    std::uint64_t    unk20;       // 20
    KeyEntry_55b740* entries;     // 28
};
static_assert(offsetof(KeyTable_55b740, capacity) == 0x0C, "KeyTable_55b740::capacity offset");
static_assert(offsetof(KeyTable_55b740, sentinel) == 0x18, "KeyTable_55b740::sentinel offset");
static_assert(offsetof(KeyTable_55b740, entries) == 0x28, "KeyTable_55b740::entries offset");
