// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e2e1c0, Table, Key, KeyHash, a_key, address, unk00, unk08, unk10: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from an address and two numbers to a number.
struct HashTypes_e2e1c0
{
    // An address and two numbers.
    struct Key
    {
        void*         unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint32_t unk10;  // 10
    };

    // Mixes the address and the last number; the number at 08 is left out.
    struct KeyHash
    {
        UPInt operator()(const Key& a_key) const
        {
            const UPInt address = reinterpret_cast<UPInt>(a_key.unk00);
            return (address >> 6) ^ address ^ a_key.unk10;
        }
    };

    using Table = GHash<Key, std::uint32_t, KeyHash, AutoHashAllocator<0x2>>;
};
