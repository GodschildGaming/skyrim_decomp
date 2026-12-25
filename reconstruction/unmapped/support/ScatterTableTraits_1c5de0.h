// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_1c5de0, Object_1c5de0, Value_1c5de0, AddRef, kOneReference, lRefBits, pObject, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include <intrin.h>

#include <cstdint>

// The object the value points to; only its count is seen here. The count is kept in the upper bits: one owner adds 0x1000.
struct Object_1c5de0
{
    static const long kOneReference = 0x1000;

    // Takes one more reference.
    void AddRef()
    {
        long lCount = lRefBits;
        long lSeen;
        do {
            lSeen = lCount;
            // the count is shared between threads: the new value is stored only if nobody changed the old one
            lCount = _InterlockedCompareExchange(&lRefBits, lSeen + kOneReference, lSeen);
        } while (lCount != lSeen);
    }

    std::uint64_t unk00[2];  // 00
    // volatile: changed only through the interlocked intrinsics
    volatile long lRefBits;  // 10
};

// The stored value: one owner of such an object.
struct Value_1c5de0
{
    // Takes one more reference to the other pointer's object.
    Value_1c5de0(const Value_1c5de0& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            arOther.pObject->AddRef();
        }
    }

    // The accepted unit of 0x1c6ab0 (Obj1c6ab0.cpp) has the assignment's body.
    Value_1c5de0& operator=(const Value_1c5de0& arOther);  // callee at 0x1c6ab0, declared only

    Object_1c5de0* pObject;  // 00
};
static_assert(sizeof(Value_1c5de0) == 0x8, "Value_1c5de0 size");

// The table of 0x1c5de0: from a pooled string to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_1c5de0
{
    typedef BSFixedString KeyType;
    typedef Value_1c5de0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
