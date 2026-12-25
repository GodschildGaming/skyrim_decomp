// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d0ad50, Table, NodeHash, a_node: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include "ASConstString_d36040.h"
#include "GHashSetBase.h"

// A set of script string nodes, by the hash that each node keeps.
struct HashTypes_d0ad50
{
    // Returns the word that holds the hash and the flag bits.
    struct NodeHash
    {
        UPInt operator()(const GASStringNode* a_node) const { return a_node->flagsAndHash; }
    };

    using Table = GHashSetUncached<GASStringNode*, NodeHash, AutoHashAllocator<0x143>>;
};
