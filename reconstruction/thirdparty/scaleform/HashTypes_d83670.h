// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d83670, Table, NumberHash, a_number: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "ResourceReference.h"

// A map from a number to a resource.
struct HashTypes_d83670
{
    // Mixes a number with its upper bytes.
    struct NumberHash
    {
        UPInt operator()(const std::uint32_t& a_number) const { return a_number ^ (a_number >> 8); }
    };

    using Table = GHashUncached<std::uint32_t, ResourceReference, NumberHash, AutoHashAllocator<0x2>>;
};
