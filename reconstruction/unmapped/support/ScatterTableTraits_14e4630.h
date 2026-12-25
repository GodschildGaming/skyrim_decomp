// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_14e4630, Value_14e4630, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. This function moves it as a block, so only its size is known.
struct Value_14e4630
{
    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(Value_14e4630) == 0x40, "Value_14e4630 size");

// The table of 0x14e4630: from a pooled string to a value of 64 bytes. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_14e4630
{
    typedef BSFixedString KeyType;
    typedef Value_14e4630 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
