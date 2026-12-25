// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_613a40, Part_613a40, Value_613a40, pObject, unk00, part: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The part of the value whose copy starts out empty.
struct Part_613a40
{
    // NOTE: a quirk of the original. The pointer is cleared and then overwritten at once, as in a class whose copy
    // constructor starts from an empty object and leaves the rest to the assignment.
    Part_613a40(const Part_613a40& arOther) : pObject(nullptr)
    {
        *this = arOther;
    }

    // The pointer is copied as it is.
    Part_613a40& operator=(const Part_613a40& arOther) = default;

    void* pObject;  // 00
};

// The stored value. What it means is not known.
struct Value_613a40
{
    std::uint32_t unk00;  // 00
    Part_613a40 part;    // 08
};
static_assert(sizeof(Value_613a40) == 0x10, "Value_613a40 size");

// The table of 0x613a40: from a 32-bit number to a value of 16 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_613a40
{
    typedef std::uint32_t KeyType;
    typedef Value_613a40 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
