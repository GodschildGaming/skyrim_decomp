// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d2f690, Table: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include "GASStringKey.h"
#include "GHashSetBase.h"
#include "StoredGASValue.h"

// A map from a script string to a script value.
struct HashTypes_d2f690
{
    using Table = GHashUncached<GASStringKey, StoredGASValue, GASStringKey::HashF, AutoHashAllocator<0x143>>;
};
