// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d2f870, Table: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "GPtr.h"

// A map from a number to an object that the script collector watches.
struct HashTypes_d2f870
{
    using Table = GHashUncached<std::uint32_t, GPtr<CollectedObject>, GFixedSizeHash<std::uint32_t>,
                                AutoHashAllocator<0x2>>;
};
