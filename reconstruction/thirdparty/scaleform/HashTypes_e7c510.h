// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e7c510, Table: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A set of half words.
struct HashTypes_e7c510
{
    using Table = GHashSet<std::uint16_t, GFixedSizeHash<std::uint16_t>, GlobalHashAllocator<0x2>>;
};
