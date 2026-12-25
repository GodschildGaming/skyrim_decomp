// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_1589f40: GUESS(low)
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The table of 0x1589f40: from a 32-bit number to a 64-bit number. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_1589f40
{
    typedef std::uint32_t KeyType;
    typedef std::uint64_t ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableIdentityHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
