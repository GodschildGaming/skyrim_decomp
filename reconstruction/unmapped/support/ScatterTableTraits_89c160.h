// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_89c160, Value_89c160, unk00, unk01: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_89c160
{
    // Copies one field after the other.
    Value_89c160(const Value_89c160& arOther) : unk00(arOther.unk00), unk01(arOther.unk01)
    {
    }

    // Assigns one field after the other.
    Value_89c160& operator=(const Value_89c160& arOther)
    {
        unk00 = arOther.unk00;
        unk01 = arOther.unk01;
        return *this;
    }

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
};
static_assert(sizeof(Value_89c160) == 0x2, "Value_89c160 size");

// The table of 0x89c160: from a 32-bit number to a value of 2 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_89c160
{
    typedef std::uint32_t KeyType;
    typedef Value_89c160 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
