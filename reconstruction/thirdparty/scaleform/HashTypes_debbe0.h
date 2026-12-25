// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_debbe0, Table, Key, unk00, unk08, unk0C: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from an address and a number to a word. The merged GHashSetBase_de66e0.h holds the insert of the same table and
// declares the same key; the two headers declare the table class differently and cannot be included together.
struct HashTypes_debbe0
{
    // Hashed byte by byte, all sixteen bytes of it. The lookup at 0xdeac90 compares only unk00 and unk08.
    // NOTE: original quirk, that lookup leaves unk0C unset although the hash reads it. It may be padding.
    struct Key
    {
        void*         unk00;  // 00
        std::uint32_t unk08;  // 08
        std::uint32_t unk0C;  // 0C
    };
    static_assert(sizeof(Key) == 0x10, "Key size");

    using Table = GHash<Key, std::uint64_t, GFixedSizeHash<Key>, AutoHashAllocator<0x2>>;
};
