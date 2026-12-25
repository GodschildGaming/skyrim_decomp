// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_11f7210, Object_11f7210, uiRefCount, unk08: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The object the value points to: a virtual destructor in front, its count at the end.
class Object_11f7210
{
public:
    virtual ~Object_11f7210();  // 00

    std::uint64_t unk08[4];  // 08
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 28
};
static_assert(sizeof(Object_11f7210) == 0x30, "Object_11f7210 size");

// The table of 0x11f7210: from a 64-bit number to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_11f7210
{
    typedef std::uint64_t KeyType;
    typedef CountedReference<Object_11f7210> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
