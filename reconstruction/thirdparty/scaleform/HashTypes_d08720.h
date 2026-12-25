// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d08720, Table, Name, NameHash, a_name, unk00, unk08: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A set of resource names: a kind number and an object that hashes itself. The insert of this set (0xd06700) has a
// merged unit that sees the same table under other names.
struct HashTypes_d08720
{
    // The sixteen bytes that name a resource, guessed from how the hash function reads them.
    struct Name
    {
        std::int32_t unk00;  // 00
        void*        unk08;  // 08
    };

    // The hash of a name.
    struct NameHash
    {
        UPInt operator()(const Name& a_name) const;  // callee at 0xd07010, declared only
    };

    using Table = GHashSet<Name, NameHash, GlobalHashAllocator<0x2>>;
};
