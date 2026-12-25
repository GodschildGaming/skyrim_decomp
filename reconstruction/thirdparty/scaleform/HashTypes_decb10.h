// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_decb10, Table: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "HeapString.h"

// A map from a string to a number. HashTypes_d59ac0 has the same table type; what tells the original types apart is
// not known.
struct HashTypes_decb10
{
    using Table = GHash<LocalHeapString, std::uint32_t, HeapString::NoCaseHashFunctor, AutoHashAllocator<0x2>>;
};
