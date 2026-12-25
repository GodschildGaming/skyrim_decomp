// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e15110, Table, Object: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include "GHashSetBase.h"

// A set of objects by address.
struct HashTypes_e15110
{
    // What the set points at is not known.
    struct Object;

    using Table = GHashSet<Object*, PointerHash<Object>, GlobalHashAllocator<0x2>>;
};
