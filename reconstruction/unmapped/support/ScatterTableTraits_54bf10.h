// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_54bf10, Value_54bf10, unk00, unk04: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_54bf10
{
    // Copies one field after the other.
    Value_54bf10(const Value_54bf10& arOther) : unk00(arOther.unk00), unk04(arOther.unk04)
    {
    }

    // Assigns one field after the other.
    Value_54bf10& operator=(const Value_54bf10& arOther)
    {
        unk00 = arOther.unk00;
        unk04 = arOther.unk04;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Value_54bf10) == 0x8, "Value_54bf10 size");

// The table of 0x54bf10: from a 64-bit number to a value of 8 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_54bf10
{
    typedef std::uint64_t KeyType;
    typedef Value_54bf10 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
