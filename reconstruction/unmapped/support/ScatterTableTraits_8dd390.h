// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_8dd390, Object_8dd390, Value_8dd390, uiRefCount, first, second, third: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// An object that starts with its count; what follows is not seen here.
struct Object_8dd390
{
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
};

// The stored value: three counted pointers.
struct Value_8dd390
{
    // Copies one pointer after the other.
    Value_8dd390(const Value_8dd390& arOther) : first(arOther.first), second(arOther.second), third(arOther.third)
    {
    }

    Value_8dd390& operator=(const Value_8dd390& arOther);  // callee at 0x8dd840, declared only

    CountedReference<Object_8dd390> first;          // 00
    CountedReference<VirtualCountedObject> second;  // 08
    CountedReference<Object_8dd390> third;          // 10
};
static_assert(sizeof(Value_8dd390) == 0x18, "Value_8dd390 size");

// The table of 0x8dd390: from a 64-bit number to three counted pointers. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_8dd390
{
    typedef std::uint64_t KeyType;
    typedef Value_8dd390 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
