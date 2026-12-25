// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_14c5a40, Object_14c5a40, uiRefCount, Part_14c5a40, text, part, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// A part of the object below with a destructor of its own.
struct Part_14c5a40
{
    ~Part_14c5a40();  // callee at 0x14c6d50, declared only

    std::uint64_t unk00[3];  // 00
};

// The object the value points to.
struct Object_14c5a40
{
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
    BSFixedString text;        // 08
    Part_14c5a40 part;         // 10
};
static_assert(sizeof(Object_14c5a40) == 0x28, "the size the release gives");

// The table of 0x14c5a40: from a pooled string to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_14c5a40
{
    typedef BSFixedString KeyType;
    typedef CountedReference<Object_14c5a40> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
