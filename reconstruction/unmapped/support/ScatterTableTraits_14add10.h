// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_14add10, Object_14add10, uiRefCount: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The object the value points to; it starts with its count, and what follows is not seen here.
struct Object_14add10
{
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
};

// The table of 0x14add10: from a pooled string to a counted pointer. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_14add10
{
    typedef BSFixedString KeyType;
    typedef CountedReference<Object_14add10> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
