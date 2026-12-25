// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_9ca680, Object_9ca680, uiRefCount, FirstPart_9ca680, SecondPart_9ca680, first, second, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// A part of the object below with a destructor of its own.
struct FirstPart_9ca680
{
    ~FirstPart_9ca680();  // callee at 0x9cad00, declared only

    std::uint64_t unk00[4];  // 00
};

// A part of the object below with a destructor of its own.
struct SecondPart_9ca680
{
    ~SecondPart_9ca680();  // callee at 0x1c6630, declared only

    std::uint64_t unk00[6];  // 00
};

// The object the value points to. Box9cafb0 in reconstruction/bscore/BoxPointer_42a650.h has the same layout and the same callees.
struct Object_9ca680
{
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
    FirstPart_9ca680 first;    // 08
    SecondPart_9ca680 second;  // 28
};
static_assert(sizeof(Object_9ca680) == 0x58, "the size the release gives");

// The table of 0x9ca680: from a 32-bit number to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_9ca680
{
    typedef std::uint32_t KeyType;
    typedef CountedReference<Object_9ca680> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
