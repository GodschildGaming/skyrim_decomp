// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_29c200, Value_29c200, unk00, unk04: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_29c200
{
    // Copies one field after the other.
    Value_29c200(const Value_29c200& arOther) : unk00(arOther.unk00), unk04(arOther.unk04)
    {
    }

    // Assigns one field after the other.
    Value_29c200& operator=(const Value_29c200& arOther)
    {
        unk00 = arOther.unk00;
        unk04 = arOther.unk04;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
};
static_assert(sizeof(Value_29c200) == 0x8, "Value_29c200 size");

// The table of 0x29c200: from a 32-bit number to a value of 8 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_29c200
{
    typedef std::uint32_t KeyType;
    typedef Value_29c200 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
