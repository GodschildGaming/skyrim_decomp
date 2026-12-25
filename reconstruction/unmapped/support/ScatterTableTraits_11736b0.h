// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_11736b0, Object_11736b0, Reference_11736b0, Value_11736b0, uiRefCount, pObject, object, unk00, unk08, unk10: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The object the value points to; only its count is seen here.
struct Object_11736b0
{
    std::uint64_t unk00;  // 00
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 08
};

// One owner of such an object. Unlike CountedReference, it stores the pointer after it has taken the reference.
struct Reference_11736b0
{
    // Takes one more reference to the other pointer's object.
    Reference_11736b0(const Reference_11736b0& arOther)
    {
        if (arOther.pObject) {
            // the count is shared between threads
            _InterlockedExchangeAdd(&arOther.pObject->uiRefCount, 1);
        }
        pObject = arOther.pObject;
    }

    Object_11736b0* pObject;  // 00
};

// The stored value: a counted pointer and two numbers.
struct Value_11736b0
{
    // Copies one member after the other.
    Value_11736b0(const Value_11736b0& arOther) : object(arOther.object), unk08(arOther.unk08), unk10(arOther.unk10)
    {
    }

    Value_11736b0& operator=(const Value_11736b0& arOther);  // callee at 0x11739e0, declared only

    Reference_11736b0 object;  // 00
    std::uint64_t unk08;       // 08
    std::uint32_t unk10;       // 10
};
static_assert(sizeof(Value_11736b0) == 0x18, "Value_11736b0 size");

// The table of 0x11736b0: from a 32-bit number to a counted pointer with two numbers. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_11736b0
{
    typedef std::uint32_t KeyType;
    typedef Value_11736b0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
