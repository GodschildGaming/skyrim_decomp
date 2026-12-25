// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x3df830 (reconstruction/bssystem/UIntMap3df830_3df830.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UIntPairMap613cc0, UIntPairMap613cc0::Find, UIntPairMapEntry613cc0, PairValue613cc0, first, second, key, unk04, value, next, unk00, unk08, capacity, unk10, sentinel, unk20, entries, a_key, a_valueOut: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIntMap3df830_3df830.h"

// The sixteen bytes a key stands for.
struct PairValue613cc0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct UIntPairMapEntry613cc0
{
    std::uint32_t           key;    // 00
    std::uint32_t           unk04;  // 04
    PairValue613cc0         value;  // 08
    UIntPairMapEntry613cc0* next;   // 18
};
static_assert(sizeof(UIntPairMapEntry613cc0) == 0x20, "entry stride");

// A chained hash table from a 32 bit word to a sixteen byte value.
class UIntPairMap613cc0
{
public:
    // Looks the key up and copies its value out; returns whether it was present.
    bool Find(const std::uint32_t& a_key, PairValue613cc0* a_valueOut) const;  // compared: 0x613cc0

    std::uint64_t           unk00;     // 00
    std::uint32_t           unk08;     // 08
    std::uint32_t           capacity;  // 0C
    std::uint64_t           unk10;     // 10
    UIntPairMapEntry613cc0* sentinel;  // 18
    std::uint64_t           unk20;     // 20
    UIntPairMapEntry613cc0* entries;   // 28
};
static_assert(offsetof(UIntPairMap613cc0, entries) == 0x28, "UIntPairMap613cc0::entries offset");
