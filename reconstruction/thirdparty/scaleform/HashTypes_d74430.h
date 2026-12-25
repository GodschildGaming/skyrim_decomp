// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d74430, Table, Value, a_src, unk00, unk08: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from a number to two words.
struct HashTypes_d74430
{
    // Two words. The copy is written out because the image copies them one at a time.
    struct Value
    {
        Value(const Value& a_src) :
            unk00(a_src.unk00),
            unk08(a_src.unk08)
        {}

        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    using Table = GHash<std::uint32_t, Value, GFixedSizeHash<std::uint32_t>, GlobalHashAllocator<0x2>>;
};
