// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e736a0, Table, Key, KeyHash, a_key, address, unk00, unk08, unk0A, unk0B, unk0C: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from an address and four small numbers to a word.
struct HashTypes_e736a0
{
    // An address and four small numbers.
    struct Key
    {
        void*         unk00;  // 00
        std::uint16_t unk08;  // 08
        std::uint8_t  unk0A;  // 0A
        std::uint8_t  unk0B;  // 0B
        std::uint8_t  unk0C;  // 0C
    };

    // Mixes the address and all four numbers.
    struct KeyHash
    {
        UPInt operator()(const Key& a_key) const
        {
            const UPInt address = reinterpret_cast<UPInt>(a_key.unk00);
            return (address >> 6) ^ address ^ a_key.unk08 ^ a_key.unk0A ^ a_key.unk0B ^ a_key.unk0C;
        }
    };

    using Table = GHash<Key, std::uint64_t, KeyHash, AutoHashAllocator<0xC4>>;
};
