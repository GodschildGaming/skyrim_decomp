// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_892ea0, Value_892ea0, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. This function moves it as a block, so only its size is known.
struct Value_892ea0
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Value_892ea0) == 0x20, "Value_892ea0 size");

// The table of 0x892ea0: from a 32-bit number to a value of 32 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_892ea0
{
    typedef std::uint32_t KeyType;
    typedef Value_892ea0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
