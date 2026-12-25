// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_dcea60, Table: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from a word to a word; the key is its own hash.
struct HashTypes_dcea60
{
    using Table = GHashUncached<UPInt, std::uint64_t, IdentityHash<UPInt>, GlobalHashAllocator<0x2>>;
};
