// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_9c2810, Value_9c2810, unk00, object: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The stored value: a number and a counted pointer.
struct Value_9c2810
{
    std::uint32_t unk00;                                // 00
    CountedReference<VirtualCountedObject> object;  // 08
};
static_assert(sizeof(Value_9c2810) == 0x10, "Value_9c2810 size");

// The table of 0x9c2810: from a 32-bit number to a number with a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_9c2810
{
    typedef std::uint32_t KeyType;
    typedef Value_9c2810 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
