// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_636460, Part_636460, Value_636460, pObject, unk00, part: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The part of the value whose copy starts out empty.
struct Part_636460
{
    // NOTE: a quirk of the original. The pointer is cleared and then overwritten at once, as in a class whose copy
    // constructor starts from an empty object and leaves the rest to the assignment.
    Part_636460(const Part_636460& arOther) : pObject(nullptr)
    {
        *this = arOther;
    }

    // The pointer is copied as it is.
    Part_636460& operator=(const Part_636460& arOther) = default;

    void* pObject;  // 00
};

// The stored value. What it means is not known.
struct Value_636460
{
    std::uint32_t unk00;  // 00
    Part_636460 part;    // 08
};
static_assert(sizeof(Value_636460) == 0x10, "Value_636460 size");

// The table of 0x636460: from a 32-bit number to a value of 16 bytes. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_636460
{
    typedef std::uint32_t KeyType;
    typedef Value_636460 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
