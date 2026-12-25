// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e74a50, Table, Value, a_src, unk00, unk08, unk0C, unk10, unk14: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "HeapString.h"

// A map from a string to a string with four numbers.
struct HashTypes_e74a50
{
    // A string and four numbers. The assignment is written out because it takes the last number before the two in the
    // middle.
    struct Value
    {
        void operator=(const Value& a_src)
        {
            unk00 = a_src.unk00;
            unk08 = a_src.unk08;
            unk14 = a_src.unk14;
            unk0C = a_src.unk0C;
            unk10 = a_src.unk10;
        }

        HeapString   unk00;  // 00
        std::int32_t unk08;  // 08
        std::int32_t unk0C;  // 0C
        std::int32_t unk10;  // 10
        std::int32_t unk14;  // 14
    };

    using Table = GHash<LocalHeapString, Value, HeapString::NoCaseHashFunctor, AutoHashAllocator<0x2>>;
};
