// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_148c900, Value_148c900, first, second: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The stored value: two counted pointers.
struct Value_148c900
{
    SharedReference630200 first;   // 00
    SharedReference630200 second;  // 08
};
static_assert(sizeof(Value_148c900) == 0x10, "Value_148c900 size");

// The table of 0x148c900: from a pooled string to two counted pointers. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_148c900
{
    typedef BSFixedString KeyType;
    typedef Value_148c900 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
