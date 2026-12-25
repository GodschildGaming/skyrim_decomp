// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e37b00, Table, Key, KeyHash, a_key, unk00, unk08, unk10: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "HeapString.h"

// A map from a string with a stored hash to a word.
struct HashTypes_e37b00
{
    // A number, a string and a stored hash. How the hash is computed is not known.
    struct Key
    {
        std::uint32_t   unk00;  // 00
        LocalHeapString unk08;  // 08
        UPInt           unk10;  // 10
    };

    // Returns the stored hash.
    struct KeyHash
    {
        UPInt operator()(const Key& a_key) const { return a_key.unk10; }
    };

    using Table = GHashUncached<Key, std::uint64_t, KeyHash, AutoHashAllocator<0x144>>;
};
