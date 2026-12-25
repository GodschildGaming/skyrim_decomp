// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_27a9e0, Value_27a9e0, text: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value: a struct that holds one pooled string.
struct Value_27a9e0
{
    BSFixedString text;  // 00
};
static_assert(sizeof(Value_27a9e0) == 0x8, "Value_27a9e0 size");

// The table of 0x27a9e0: from a 32-bit number to a struct that holds a pooled string. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_27a9e0
{
    typedef std::uint32_t KeyType;
    typedef Value_27a9e0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
