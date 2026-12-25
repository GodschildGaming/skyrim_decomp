// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_14c5dd0, Object_14c5dd0, uiRefCount: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The object the value points to. Its real size is not known: the release does not give it.
struct Object_14c5dd0
{
    ~Object_14c5dd0();  // callee at 0x149bce0, declared only

    // These objects come from the process allocator.
    static void operator delete(void* apMemory)
    {
        MemoryManager::Instance().Deallocate(apMemory, false);
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
};

// The table of 0x14c5dd0: from a 64-bit number to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_14c5dd0
{
    typedef std::uint64_t KeyType;
    typedef CountedReference<Object_14c5dd0> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
