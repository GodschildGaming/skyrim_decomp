// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_9ebc00, Object_9ebc00, uiRefCount, Part_9ebc00, first, second, unk00, unk08, unk38: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// One of two parts of the object below with a destructor of its own.
struct Part_9ebc00
{
    ~Part_9ebc00();  // callee at 0x29c8f0, declared only

    std::uint64_t unk00[5];  // 00
};

// The object the value points to.
struct Object_9ebc00
{
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
    std::uint64_t unk08;       // 08
    Part_9ebc00 first;         // 10
    std::uint64_t unk38;       // 38
    Part_9ebc00 second;        // 40
};
static_assert(sizeof(Object_9ebc00) == 0x68, "the size the release gives");

// The table of 0x9ebc00: from a 64-bit number to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_9ebc00
{
    typedef std::uint64_t KeyType;
    typedef CountedReference<Object_9ebc00> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
