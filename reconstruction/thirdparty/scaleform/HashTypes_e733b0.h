// Source exposure: mixed (community headers through GHashSetBase.h; one CrashLogger PDB name; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e733b0, Table, Key, KeyHash, Value, a_key, address, unk00, unk04, unk08, unk10, unk18: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from an address and a number to a run of places. Its user at 0xe71250 (GenerateLineMesh in CrashLogger) counts how
// often each key occurs, gives every key a run of that length and then fills the runs.
struct HashTypes_e733b0
{
    // An address and a number.
    struct Key
    {
        void*         unk00;  // 00
        std::uint32_t unk08;  // 08
    };

    // Mixes the address and the number.
    struct KeyHash
    {
        UPInt operator()(const Key& a_key) const
        {
            const UPInt address = reinterpret_cast<UPInt>(a_key.unk00);
            return (address >> 6) ^ address ^ a_key.unk08;
        }
    };

    // A run of places and what every place in it shares.
    struct Value
    {
        std::uint32_t unk00;  // 00, the first place, the sum of the counts before it
        std::uint32_t unk04;  // 04, how often the key occurs
        std::uint32_t unk08;  // 08, how many places are filled
        void*         unk10;  // 10, the address of the key again
        std::uint32_t unk18;  // 18, a number stored with the first occurrence; its meaning is not known
    };
    static_assert(sizeof(Value) == 0x20, "Value size");

    using Table = GHash<Key, Value, KeyHash, AutoHashAllocator<0xC2>>;
};
