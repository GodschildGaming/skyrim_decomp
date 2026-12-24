// Source exposure: mixed (the pinned image listing; the merged hkBool header, whose declarations come from sibling projects).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkMapStorage_aa6e80, entries, countAndFlags, hashMask, kNotOwned: GUESS(low) STANDIN; a hash map's storage as its neighbours use it, the entry type is not modelled
// HkMap_aa6e80, OwnsEntries: GUESS(low) STANDIN; the map class is not identified
#pragma once

#include <cstdint>

#include "hkBool.h"

// guess: what the open-addressing hash maps of this library keep. The table size is a power of two.
struct HkMapStorage_aa6e80
{
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);  // set in countAndFlags when the entries are not the map's own

    void*        entries;        // 00
    std::int32_t countAndFlags;  // 08
    std::int32_t hashMask;       // 0C, table size minus one
};
static_assert(sizeof(HkMapStorage_aa6e80) == 0x10, "HkMapStorage_aa6e80 size");

class HkMap_aa6e80 : public HkMapStorage_aa6e80
{
public:
    hkBool OwnsEntries() const;
};
