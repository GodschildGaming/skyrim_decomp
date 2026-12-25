// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e82200, Table, Key, KeyHash, a_key, unk00, unk08: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A set of keys that carry their hash.
struct HashTypes_e82200
{
    // A word and the hash stored next to it.
    struct Key
    {
        std::uint64_t unk00;  // 00
        std::uint32_t unk08;  // 08
    };

    // Returns the stored hash.
    struct KeyHash
    {
        UPInt operator()(const Key& a_key) const { return a_key.unk08; }
    };

    using Table = GHashSet<Key, KeyHash, GlobalHashAllocator<0x105>>;
};
