// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_116bfb0, Object_116bfb0, Reference_116bfb0, Value_116bfb0, AddRef, Release, pObject, object, unk08: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The object the value points to.
class Object_116bfb0
{
public:
    // The accepted unit thirdparty/scaleform/GRefCountImpl.cpp has the bodies of both.
    void AddRef();   // callee at 0xcf31e0, declared only
    void Release();  // callee at 0xcf3250, declared only
};

// One owner of such an object.
struct Reference_116bfb0
{
    // Takes one more reference to the other pointer's object.
    Reference_116bfb0(const Reference_116bfb0& arOther)
    {
        if (arOther.pObject) {
            arOther.pObject->AddRef();
        }
        pObject = arOther.pObject;
    }

    // Gives the reference back. Declared only: the compared function never runs it, and its address is not known here.
    ~Reference_116bfb0();

    // Takes the new reference before it gives the old one back.
    Reference_116bfb0& operator=(const Reference_116bfb0& arOther)
    {
        if (arOther.pObject) {
            arOther.pObject->AddRef();
        }
        if (pObject) {
            pObject->Release();
        }
        pObject = arOther.pObject;
        return *this;
    }

    Object_116bfb0* pObject;  // 00
};

// The stored value: a counted pointer and a number.
struct Value_116bfb0
{
    // Copies one field after the other.
    Value_116bfb0(const Value_116bfb0& arOther) : object(arOther.object), unk08(arOther.unk08)
    {
    }

    // Assigns one field after the other.
    Value_116bfb0& operator=(const Value_116bfb0& arOther)
    {
        object = arOther.object;
        unk08 = arOther.unk08;
        return *this;
    }

    Reference_116bfb0 object;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Value_116bfb0) == 0x10, "Value_116bfb0 size");

// The table of 0x116bfb0: from a pooled string to a counted pointer with a number. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_116bfb0
{
    typedef BSFixedString KeyType;
    typedef Value_116bfb0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
