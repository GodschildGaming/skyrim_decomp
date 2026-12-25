// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_766670, Value_766670, unk00, unk02, unk04, unk06: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_766670
{
    // Copies one field after the other.
    Value_766670(const Value_766670& arOther) : unk00(arOther.unk00), unk02(arOther.unk02), unk04(arOther.unk04), unk06(arOther.unk06)
    {
    }

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
    std::uint16_t unk06;  // 06
};
static_assert(sizeof(Value_766670) == 0x8, "Value_766670 size");

// The table of 0x766670: from a 64-bit number to a value of 8 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_766670
{
    typedef std::uint64_t KeyType;
    typedef Value_766670 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
