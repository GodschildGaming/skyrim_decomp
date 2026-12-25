// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through ValueArrayd36f90_d36f90.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d2ff80, Table, Key, KeyHash, Values, kHasNumber, a_key, a_src, unk00, unk04, unk08, unk0C: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "ValueArrayd36f90_d36f90.h"

// A map from a small key to an array of values.
struct HashTypes_d2ff80
{
    // A flag word and a number that counts only when the flag is set.
    struct Key
    {
        // Set when unk08 is part of the hash.
        static constexpr std::uint32_t kHasNumber = 0x20000;

        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        std::int16_t  unk08;  // 08
        std::uint32_t unk0C;  // 0C
    };

    // The flag word, mixed with the number if there is one.
    struct KeyHash
    {
        UPInt operator()(const Key& a_key) const
        {
            UPInt hash = a_key.unk00;
            if (a_key.unk00 & Key::kHasNumber) {
                hash ^= static_cast<SPInt>(a_key.unk08);
            }
            return hash;
        }
    };

    // The growing array of script values: the storage, the number of values and the room for them. The copy at 0xd30250 fills
    // it with the merged Resize of ValueArrayd36f90, and the merged function at 0xd30610 is the destructor.
    struct Values : ValueArrayd36f90
    {
        Values(const Values& a_src);             // callee at 0xd30250, declared only
        ~Values();                               // callee at 0xd30610, declared only
        Values& operator=(const Values& a_src);  // callee at 0xd30b60, declared only
    };
    static_assert(sizeof(Values) == 0x18, "Values size");

    using Table = GHash<Key, Values, KeyHash, AutoHashAllocator<0x143>>;
};
