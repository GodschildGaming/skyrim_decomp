// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_17ae00: GUESS(low)
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The table of 0x17ae00: from a 32-bit number to a flag. Its entries lie inside the table itself.
struct ScatterTableTraits_17ae00
{
    typedef std::uint32_t KeyType;
    typedef bool ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, 0x100> StorageType;
};
