// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_1563360, Object_1563360, Entry_1563360, Entry_1563360::Value, Entry_1563360::pNext, uiID: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The object the value points to; only the number that identifies it is seen here.
struct Object_1563360
{
    std::uint32_t uiID;  // 00
};

// One place of the table. It keeps no key: the key is the number in the object.
struct Entry_1563360
{
    // The key argument is not needed.
    Entry_1563360(Entry_1563360* apNext, const std::uint32_t&, Object_1563360* const& arValue) : Value(arValue), pNext(apNext)
    {
    }

    // The key of the object this place holds.
    const std::uint32_t& GetKey() const
    {
        return Value->uiID;
    }

    // Replaces the value of a key that is already stored.
    void Assign(Object_1563360* const& arValue)
    {
        Value = arValue;
    }

    Object_1563360* Value;  // 00
    Entry_1563360* pNext;   // 08
};
static_assert(sizeof(Entry_1563360) == 0x10, "Entry_1563360 size");

// The table of 0x1563360: from a 32-bit number to a pointer to a numbered object. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_1563360
{
    typedef std::uint32_t KeyType;
    typedef Object_1563360* ValueType;
    typedef Entry_1563360 EntryType;
    typedef ScatterTableIdentityHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
