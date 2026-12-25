// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_9b64f0, Object_9b64f0, uiRefCount, text08, text10: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The object the value points to.
struct Object_9b64f0
{
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
    BSFixedString text08;      // 08
    BSFixedString text10;      // 10
};
static_assert(sizeof(Object_9b64f0) == 0x18, "the size the release gives");

// The table of 0x9b64f0: from a 32-bit number to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_9b64f0
{
    typedef std::uint32_t KeyType;
    typedef CountedReference<Object_9b64f0> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
