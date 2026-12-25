// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_dec410, Table: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "GPtr.h"
#include "GRefCountImpl.h"

// A map from a word to a counted object. HashTypes_dec190 and HashTypes_e62250 have the same table type: the image
// has the functions three times, and what tells the original types apart is not known.
struct HashTypes_dec410
{
    using Table = GHash<std::uint64_t, GPtr<GRefCountImpl>, GFixedSizeHash<std::uint64_t>, AutoHashAllocator<0x2>>;
};
