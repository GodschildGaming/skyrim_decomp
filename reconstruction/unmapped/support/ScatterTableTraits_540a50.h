// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_540a50, Object_540a50, Value_540a50, uiRefCount: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The object the value points to; it starts with its count, and what follows is not seen here.
struct Object_540a50
{
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
};

// The stored value: one owner of such an object.
struct Value_540a50 : public CountedReference<Object_540a50>
{
    // Takes one more reference to the other pointer's object.
    Value_540a50(const Value_540a50& arOther) : CountedReference<Object_540a50>(arOther)
    {
    }

    // The accepted unit of 0x541300 (FreeFunction_541300.cpp) has the assignment's body.
    Value_540a50& operator=(const Value_540a50& arOther);  // callee at 0x541300, declared only
};
static_assert(sizeof(Value_540a50) == 0x8, "Value_540a50 size");

// The table of 0x540a50: from a pooled string to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_540a50
{
    typedef BSFixedString KeyType;
    typedef Value_540a50 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
